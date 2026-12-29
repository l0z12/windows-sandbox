// Binary: hostnetsvc.dll
// Group:  HNS/Service/Network_Endpoint.c
// Functions: 57

// ==================== 0x180094f38: HNS::Service::Network::Endpoint::GetPolicy(HNS::Service::Policy::PolicyType const &) ====================
_QWORD *__fastcall HNS::Service::Network::Endpoint::GetPolicy(__int64 a1, _QWORD *a2, unsigned __int8 *a3)
{
  __int64 *v3; // r10
  __int64 *v5; // r9
  __int64 *v6; // rcx
  unsigned __int8 v7; // r8
  bool v8; // al
  __int64 v9; // rax

  v3 = *(__int64 **)(a1 + 1008);
  v5 = v3;
  v6 = (__int64 *)v3[1];
  if ( *((_BYTE *)v6 + 25) == 0 )
  {
    v7 = byte_1803214B0[*a3];
    do
    {
      if ( byte_1803214B0[*((unsigned __int8 *)v6 + 32)] >= v7 )
      {
        v5 = v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    while ( *((_BYTE *)v6 + 25) == 0 );
  }
  if ( *((_BYTE *)v5 + 25) != 0 || byte_1803214B0[*a3] < byte_1803214B0[*((unsigned __int8 *)v5 + 32)] )
  {
    v5 = v3;
    v8 = false;
  }
  else
  {
    v8 = v5 != v3;
  }
  *a2 = 0;
  a2[1] = 0;
  if ( v8 )
  {
    v9 = v5[6];
    if ( v9 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    *a2 = v5[5];
    a2[1] = v5[6];
  }
  return a2;
}

// ==================== 0x1800edeb0: HNS::Service::Network::Endpoint::IsInvalidState(void) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall HNS::Service::Network::Endpoint::IsInvalidState(HNS::Service::Network::Endpoint *this)
{
  Property<unsigned long> *v1; // rbx

  v1 = (HNS::Service::Network::Endpoint *)((char *)this + 496);
  return (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496)) == 5
      || (unsigned __int8)Property<unsigned long>::get(v1) == 6;
}

// ==================== 0x18010f2ac: HNS::Service::Network::Endpoint::~Endpoint(void) ====================
void __fastcall HNS::Service::Network::Endpoint::~Endpoint(HNS::Service::Network::Endpoint *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v3; // rcx
  HNSObject *v4; // rcx
  HNSObject *v5; // rcx
  HNSObject *v6; // rcx
  HNSObject *v7; // rcx
  HNSObject *v8; // rcx
  HNSObject *v9; // rcx
  HNSObject *v10; // rcx
  HNSObject *v11; // rcx
  HNSObject *v12; // rcx
  HNSObject *v13; // rcx
  HNSObject *v14; // rcx
  HNSObject *v15; // rcx
  volatile signed __int32 *v16; // rcx
  volatile signed __int32 *v17; // rbx
  HNSObject *v18; // rcx

  v1 = *((volatile signed __int32 **)this + 234);
  if ( v1 != nullptr && _InterlockedDecrement(v1 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedDecrement(v1 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  if ( *((_QWORD *)this + 232) != 0 )
    HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>::operator()((char *)this + 1840);
  v3 = *((volatile signed __int32 **)this + 231);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  v4 = *((HNSObject **)this + 229);
  if ( v4 != nullptr )
    HNSObject::Release(v4);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1776));
  v5 = *((HNSObject **)this + 221);
  if ( v5 != nullptr )
    HNSObject::Release(v5);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1712));
  v6 = *((HNSObject **)this + 213);
  if ( v6 != nullptr )
    HNSObject::Release(v6);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1648));
  v7 = *((HNSObject **)this + 205);
  if ( v7 != nullptr )
    HNSObject::Release(v7);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1584));
  v8 = *((HNSObject **)this + 197);
  if ( v8 != nullptr )
    HNSObject::Release(v8);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1520));
  v9 = *((HNSObject **)this + 189);
  if ( v9 != nullptr )
    HNSObject::Release(v9);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1456));
  v10 = *((HNSObject **)this + 181);
  if ( v10 != nullptr )
    HNSObject::Release(v10);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1392));
  v11 = *((HNSObject **)this + 173);
  if ( v11 != nullptr )
    HNSObject::Release(v11);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1328));
  v12 = *((HNSObject **)this + 165);
  if ( v12 != nullptr )
    HNSObject::Release(v12);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1264));
  v13 = *((HNSObject **)this + 156);
  if ( v13 != nullptr )
    HNSObject::Release(v13);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1192));
  v14 = *((HNSObject **)this + 148);
  if ( v14 != nullptr )
    HNSObject::Release(v14);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1128));
  v15 = *((HNSObject **)this + 140);
  if ( v15 != nullptr )
    HNSObject::Release(v15);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 1064));
  std::vector<std::shared_ptr<HNS::Service::Policy::DependentRuleInfo>>::~vector<std::shared_ptr<HNS::Service::Policy::DependentRuleInfo>>((HNS::Service::Network::Endpoint *)((char *)this + 1040));
  v16 = *((volatile signed __int32 **)this + 129);
  if ( v16 != nullptr && _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
  std::_Tree_val<std::_Tree_simple_types<std::pair<_NET_LUID_LH const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_NET_LUID_LH const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
    (HNS::Service::Network::Endpoint *)((char *)this + 1008),
    (HNS::Service::Network::Endpoint *)((char *)this + 1008),
    *(struct std::_Tree_node<struct std::pair<_NET_LUID_LH const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(*((_QWORD *)this + 126) + 8LL));
  operator delete(*((void **)this + 126), (const std::nothrow_t *)0x38);
  v17 = *((volatile signed __int32 **)this + 123);
  if ( v17 != nullptr && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  }
  v18 = *((HNSObject **)this + 121);
  if ( v18 != nullptr )
    HNSObject::Release(v18);
  std::wstring::~wstring((HNS::Service::Network::Endpoint *)((char *)this + 912));
  HNS::Service::Interface::IResourceable::~IResourceable((HNS::Service::Network::Endpoint *)((char *)this + 816));
  HNS::Service::Interface::IEntity::~IEntity(this);
}

// ==================== 0x180116308: HNS::Service::Network::Endpoint::IsAttached(void) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall HNS::Service::Network::Endpoint::IsAttached(HNS::Service::Network::Endpoint *this)
{
  Property<unsigned long> *v1; // rbx

  v1 = (HNS::Service::Network::Endpoint *)((char *)this + 496);
  return (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496)) == 2
      || (unsigned __int8)Property<unsigned long>::get(v1) == 3;
}

// ==================== 0x18011c8f0: HNS::Service::Network::Endpoint::SetDegraded(void) ====================
void __fastcall HNS::Service::Network::Endpoint::SetDegraded(HNS::Service::Network::Endpoint *this)
{
  _GUID v1; // xmm0
  unsigned int v2; // r9d
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rdx
  HNSObject *v4; // rcx
  _GUID v5; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+50h] [rbp+8h] BYREF

  v1 = *((_GUID *)this + 33);
  v2 = *((_DWORD *)this + 136);
  v3 = (HNS::Service::Network::Endpoint *)((char *)this + 496);
  v6 = 5;
  v4 = *((HNSObject **)this + 69);
  v5 = v1;
  HNSObject::Set<unsigned long>(v4, v3, &v6, v2, &v5);
}

// ==================== 0x180124aa0: HNS::Service::Network::Endpoint::GetPortResource(void) ====================
_QWORD *__fastcall HNS::Service::Network::Endpoint::GetPortResource(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rax
  const char *v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (_QWORD *)(a1 + 1864);
  wil::details::in1diag3::Throw_HrIfNullMsg<std::shared_ptr<HNS::Service::Resource::SwitchResource>,0>(
    retaddr,
    (void *)0x90,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\Endpoint.h",
    (const char *)0x803B0007LL,
    a1 + 1864,
    (const struct std::shared_ptr<HNS::Service::Resource::SwitchResource> *)"Port resource is missing in endpoint",
    v6);
  v4 = v2[1];
  *a2 = 0;
  a2[1] = 0;
  if ( v4 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  *a2 = *v2;
  a2[1] = v2[1];
  return a2;
}

// ==================== 0x180127cac: HNS::Service::Network::Endpoint::GetIpAddress(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HNS::Service::Network::Endpoint::GetIpAddress(__int64 a1, __int64 a2)
{
  _QWORD *i; // rbx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  __m128i v8; // [rsp+30h] [rbp-18h]

  for ( i = *(_QWORD **)(a1 + 1040); ; i += 2 )
  {
    if ( i == *(_QWORD **)(a1 + 1048) )
    {
      v8 = 0;
      v4 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
      v5 = 0;
      goto LABEL_6;
    }
    if ( *(_WORD *)(*i + 248LL) == 2 )
      break;
  }
  v6 = i[1];
  if ( v6 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
  v5 = *i;
  v4 = i[1];
  v8.m128i_i64[1] = v4;
LABEL_6:
  if ( v5 != 0 )
  {
    IpAddress::ToString(v5 + 240, a2);
  }
  else
  {
    *(_OWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 7;
    *(_WORD *)a2 = 0;
  }
  if ( v4 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(__int64))v8.m128i_i64[1])(v8.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8.m128i_i64[1] + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8.m128i_i64[1] + 8LL))(v8.m128i_i64[1]);
  }
  return a2;
}

// ==================== 0x180127db4: HNS::Service::Network::Endpoint::GetIpv6Address(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HNS::Service::Network::Endpoint::GetIpv6Address(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v6; // [rsp+38h] [rbp-10h]

  HNS::Service::Network::IPConfigurationManager::GetFirstIpv6Configuration(a1 + 1024, &v5);
  if ( v5 != 0 )
  {
    IpAddress::ToString(v5 + 240, a2);
  }
  else
  {
    *(_OWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 7;
    *(_WORD *)a2 = 0;
  }
  if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = v6;
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return a2;
}

// ==================== 0x18013bfc8: HNS::Service::Network::Endpoint::GetGnsId(void) ====================
_GUID *__fastcall HNS::Service::Network::Endpoint::GetGnsId(HNSObject **this, _GUID *__return_ptr retstr)
{
  HNSObject **v3; // rbx
  _GUID v5; // [rsp+28h] [rbp-20h] BYREF

  v3 = this + 174;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 181),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 174)) != 0 )
    v5 = GUID_NULL;
  else
    HNSObject::Get<_GUID>(
      v3[7],
      &v5,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  *retstr = v5;
  return retstr;
}

// ==================== 0x180157e58: HNS::Service::Network::Endpoint::AddL2DriverPolicy(void) ====================
// Hidden C++ exception states: #wind=7
void __fastcall HNS::Service::Network::Endpoint::AddL2DriverPolicy(HNS::Service::Network::Endpoint *this)
{
  __int64 v2; // rax
  volatile signed __int32 *v3; // rbx
  HNSObject *v4; // rax
  __int64 v5; // r8
  const char *v6; // rdx
  const char *v7; // rcx
  __int64 v8; // rcx
  const char *v9; // r9
  __int64 v10; // rax
  __int64 v11; // rdx
  const unsigned __int16 *v12; // rcx
  const unsigned __int16 *v13; // rax
  __int64 v14; // rax
  HNSObject *v15; // [rsp+38h] [rbp-D0h] BYREF
  HNSObject *v16[2]; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v17; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v19[2]; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v20; // [rsp+78h] [rbp-90h]
  __m128i v21; // [rsp+88h] [rbp-80h]
  __int64 v22; // [rsp+98h] [rbp-70h]
  __m128i v23; // [rsp+A8h] [rbp-60h]
  __m128i v24; // [rsp+B8h] [rbp-50h]
  _GUID v25; // [rsp+C8h] [rbp-40h] BYREF
  _GUID v26; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v27; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v28; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v29[3]; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v30; // [rsp+138h] [rbp+30h]
  HNSObject *v31; // [rsp+140h] [rbp+38h]
  _QWORD v32[4]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v33[56]; // [rsp+168h] [rbp+60h] BYREF
  HNSObject *v34; // [rsp+1A0h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v22 = -2;
  v2 = *((_QWORD *)this + 1);
  v18 = v2;
  if ( v2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 16));
  if ( (unsigned __int8)HNS::Service::Policy::BasePolicy::ObjectHasPolicyOfType(&v18, L"L2Driver") == 0 )
  {
    HNSObject::Create(&v15);
    v3 = (volatile signed __int32 *)v15;
    v4 = v15;
    v16[0] = v15;
    if ( v15 != nullptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)v15 + 4);
      v3 = (volatile signed __int32 *)v15;
      v4 = v16[0];
    }
    v19[1] = v16;
    v5 = 5;
    v6 = L"Type";
    v7 = nullptr;
    if ( *(_WORD *)L"Type" != 0 )
    {
      while ( v5 != 1 )
      {
        --v5;
        v6 += 2;
        if ( *(_WORD *)v6 == 0 )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      v7 = v6;
    }
    if ( v7 == nullptr || (v8 = (v7 - L"Type") >> 1) == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        L"Type");
    v20.m128i_i64[0] = (__int64)L"Type";
    v20.m128i_i64[1] = v8;
    v29[0] = 0;
    v29[1] = _xmm;
    LOWORD(v29[0]) = 0;
    v31 = nullptr;
    v16[1] = v4;
    if ( v4 != nullptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)v4 + 4);
      v3 = (volatile signed __int32 *)v15;
    }
    v23 = (__m128i)GUID_NULL;
    v24 = v20;
    Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
    if ( v16[0] != nullptr )
      HNSObject::Release(v16[0]);
    v25 = GUID_NULL;
    HNSObject::SetObjectType((HNSObject *)v3, (HNSObjectType)4, &v25);
    memset(v32, 0, sizeof(v32));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
      L"L2Driver",
      8u);
    v26 = (_GUID)v29[2];
    HNSObject::Set<std::wstring>(
      v31,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
      v30,
      &v26);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
    v10 = *((_QWORD *)this + 1);
    v19[0] = v10;
    if ( v10 != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 16));
      v3 = (volatile signed __int32 *)v15;
    }
    v11 = 9;
    v12 = L"Policies";
    v13 = nullptr;
    if ( aPolicies[0] != 0 )
    {
      while ( v11 != 1 )
      {
        --v11;
        if ( *++v12 == 0 )
          goto LABEL_21;
      }
    }
    else
    {
LABEL_21:
      v13 = v12;
    }
    if ( v13 == nullptr || (v14 = v13 - L"Policies") == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        v9);
    v21.m128i_i64[0] = (__int64)L"Policies";
    v21.m128i_i64[1] = v14;
    v27 = (__m128i)GUID_NULL;
    v28 = v21;
    Property<_GUID>::Property<_GUID>(v33, &v28, v19, &v27);
    v17 = v3;
    if ( v3 != nullptr )
    {
      _InterlockedIncrement(v3 + 4);
      v3 = (volatile signed __int32 *)v15;
    }
    Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::AddObject(v33, &v17);
    if ( v34 != nullptr )
      HNSObject::Release(v34);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
    if ( v31 != nullptr )
      HNSObject::Release(v31);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
    if ( v3 != nullptr )
      HNSObject::Release((HNSObject *)v3);
  }
}

// ==================== 0x180158680: HNS::Service::Network::Endpoint::ApplyIovPolicy(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Network::Endpoint::ApplyIovPolicy(HNSObject **this)
{
  HNSObject **v2; // rcx
  _GUID *EndpointPortGuid; // rax
  __m128i v4; // xmm0
  __int64 v5; // rdx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  volatile signed __int32 *v8; // rcx
  __int64 *v9; // rbx
  __int64 *v10; // rcx
  __int64 *v11; // r8
  _BYTE *v12; // rdx
  volatile signed __int32 *v13; // rbx
  wil *v14; // rcx
  unsigned int v15; // ebx
  int v16; // edx
  const struct _tlgWrapperByVal<4> *v17; // rax
  const _GUID *v18; // r8
  const struct _tlgProvider_t *v19; // r9
  unsigned int v20; // eax
  int v21; // [rsp+20h] [rbp-238h]
  unsigned int v22; // [rsp+30h] [rbp-228h] BYREF
  HNSObject **v23; // [rsp+38h] [rbp-220h] BYREF
  __int64 v24; // [rsp+40h] [rbp-218h] BYREF
  volatile signed __int32 *v25; // [rsp+48h] [rbp-210h]
  __int64 *v26; // [rsp+50h] [rbp-208h]
  int v27; // [rsp+5Ch] [rbp-1FCh]
  __int64 *v28; // [rsp+60h] [rbp-1F8h]
  __int64 v29; // [rsp+68h] [rbp-1F0h]
  _GUID v30; // [rsp+70h] [rbp-1E8h] BYREF
  _GUID v31; // [rsp+80h] [rbp-1D8h] BYREF
  _QWORD v32[42]; // [rsp+90h] [rbp-1C8h] BYREF
  __m128i v33[2]; // [rsp+1E0h] [rbp-78h] BYREF
  char v34[32]; // [rsp+200h] [rbp-58h] BYREF
  char v35[32]; // [rsp+220h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v29 = -2;
  v23 = this;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::ApplyIovPolicy", 0x1F8u);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) < 4u
    && ((v2 = (HNSObject **)*(this + 233)) == nullptr
      ? (v30 = GUID_NULL, EndpointPortGuid = &v30)
      : (EndpointPortGuid = HNS::Service::Resource::PortResource::GetEndpointPortGuid(v2, &v30)),
        ((v4 = *(__m128i *)EndpointPortGuid, v33[0] = v4, v4.m128i_i64[0] != 0)
      || _mm_srli_si128(v4, 8).m128i_u64[0] != 0)
     && *((_DWORD *)this + 314) == 2) )
  {
    try
    {
      HNSObject::Get<_GUID>(
        *(this + 101),
        &v31,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
      HNSTraceProvider::EndpointActivity::Start<_GUID,unsigned short const (&)[15]>(
        (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v32,
        (__int64)&v31,
        (const char *)L"ApplyIovPolicy");
      v5 = (__int64)*(this + 37);
      if ( v5 == 0 )
LABEL_36:
        std::_Throw_bad_weak_ptr();
      v6 = *(_DWORD *)(v5 + 8);
      do
      {
        if ( v6 == 0 )
          goto LABEL_36;
        v7 = v6;
        v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 8), v6 + 1, v6);
      }
      while ( v7 != v6 );
      v8 = (volatile signed __int32 *)*(this + 37);
      v24 = (__int64)*(this + 36);
      v25 = v8;
      v9 = (__int64 *)*(this + 126);
      v10 = (__int64 *)v9[1];
      v26 = v10;
      v27 = 0;
      v28 = v9;
      v11 = v9;
      v12 = byte_1803214B0;
      if ( *((_BYTE *)v10 + 25) == 0 )
      {
        do
        {
          if ( byte_1803214B0[*((unsigned __int8 *)v10 + 32)] >= 0xB4u )
          {
            v9 = v10;
            v28 = v10;
            v10 = (__int64 *)*v10;
          }
          else
          {
            v10 = (__int64 *)v10[2];
          }
        }
        while ( *((_BYTE *)v10 + 25) == 0 );
        v11 = (__int64 *)*(this + 126);
      }
      if ( *((_BYTE *)v9 + 25) != 0 || byte_1803214B0[*((unsigned __int8 *)v9 + 32)] > 0xB4u || v9 == v11 )
      {
        if ( *(_DWORD *)qword_1804192D0 > 5u )
          tlgWriteTransfer_EventWriteTransfer(qword_1804192D0, &unk_180383E2D, 0, 0, 2, v35);
      }
      else
      {
        if ( *(_DWORD *)qword_1804192D0 > 5u )
          tlgWriteTransfer_EventWriteTransfer(qword_1804192D0, &unk_180383E4E, 0, 0, 2, v34);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9[5] + 16LL))(v9[5], &v24);
      }
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v32,
        (int)v12);
      v13 = v25;
      if ( v25 != nullptr && _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      }
      v32[0] = &HNSTraceProvider::EndpointActivity::`vftable';
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v32);
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v32);
      HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::ApplyIovPolicy", 0x233u);
    }
    catch ( ... )
    {
      v15 = wil::ResultFromCaughtException(v14);
      v22 = v15;
      HNS::Service::Interface::IDiagnoseable::SetLastErrorCode((HNS::Service::Interface::IDiagnoseable *)(v23 + 7), v15);
      if ( *(_DWORD *)qword_1804192D0 > 5u && (unsigned __int8)tlgKeywordOn(qword_1804192D0, 0) != 0 )
      {
        v17 = (const struct _tlgWrapperByVal<4> *)_tlgWrapAuto<unsigned int>(&v23, &v22);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v19,
          &unk_180383E0B,
          v18,
          (const _GUID *)v19,
          v17);
      }
      v20 = wil::verify_hresult<long>((wil *)v15, v16);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x229,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
        (const char *)v20,
        v21);
    }
  }
  else if ( *(_DWORD *)qword_1804192D0 > 5u )
  {
    tlgWriteTransfer_EventWriteTransfer(qword_1804192D0, &unk_180383E6C, 0, 0, 2, v33);
  }
}

// ==================== 0x18015898c: HNS::Service::Network::Endpoint::ApplyPolicy(HNS::Service::Policy::PolicyApplicationStage) ====================
// Hidden C++ exception states: #wind=15 #try_helpers=1
void __fastcall HNS::Service::Network::Endpoint::ApplyPolicy(
        HNS::Service::Network::Endpoint *this,
        HNS::Service::Policy::PolicyApplicationStage a2)
{
  __int64 v4; // rax
  HNS::Service::Network::BaseNetwork *v5; // rbx
  volatile signed __int32 *v6; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  _GUID *EndpointPortGuid; // rax
  _GUID v9; // xmm0
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  bool v12; // r8
  const unsigned __int16 *v13; // rsi
  const unsigned __int16 *v14; // rdi
  const unsigned __int16 *v15; // rbx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  __int64 v18; // rdx
  signed __int32 v19; // eax
  signed __int32 v20; // ett
  volatile signed __int32 *v21; // rcx
  __int64 *v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 (__fastcall ***v25)(_QWORD, __int64); // rdi
  __int64 v26; // rsi
  int v27; // ecx
  __int64 (__fastcall **v28)(_QWORD, _QWORD); // rax
  __int64 v29; // rdi
  __int64 **v30; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  volatile signed __int32 *v33; // rbx
  volatile signed __int32 *v34; // rbx
  int v35; // [rsp+20h] [rbp-378h]
  int v36; // [rsp+40h] [rbp-358h] BYREF
  int v37; // [rsp+44h] [rbp-354h] BYREF
  HNS::Service::Network::Endpoint *v38; // [rsp+48h] [rbp-350h]
  HNSObject **v39; // [rsp+50h] [rbp-348h]
  volatile signed __int32 *v40; // [rsp+58h] [rbp-340h]
  __int64 v41; // [rsp+60h] [rbp-338h] BYREF
  volatile signed __int32 *v42; // [rsp+68h] [rbp-330h]
  const char *v43; // [rsp+70h] [rbp-328h] BYREF
  HNSObject *v44; // [rsp+78h] [rbp-320h]
  char v45; // [rsp+80h] [rbp-318h]
  __int64 (__fastcall ***v46)(_QWORD, _QWORD); // [rsp+88h] [rbp-310h]
  __int64 v47; // [rsp+90h] [rbp-308h]
  __int64 v48; // [rsp+98h] [rbp-300h]
  __int64 v49; // [rsp+A0h] [rbp-2F8h]
  __int64 v50; // [rsp+A8h] [rbp-2F0h]
  __int64 v51; // [rsp+B0h] [rbp-2E8h]
  _GUID v52; // [rsp+B8h] [rbp-2E0h] BYREF
  _GUID v53; // [rsp+D0h] [rbp-2C8h] BYREF
  _GUID v54; // [rsp+E0h] [rbp-2B8h] BYREF
  _GUID v55; // [rsp+F0h] [rbp-2A8h] BYREF
  unsigned __int16 *v56[2]; // [rsp+100h] [rbp-298h] BYREF
  __m128i v57; // [rsp+110h] [rbp-288h]
  unsigned __int16 *v58[2]; // [rsp+120h] [rbp-278h] BYREF
  __m128i v59; // [rsp+130h] [rbp-268h]
  unsigned __int16 *v60[2]; // [rsp+140h] [rbp-258h] BYREF
  __m128i v61; // [rsp+150h] [rbp-248h]
  __m128i v62; // [rsp+160h] [rbp-238h] BYREF
  _GUID v63; // [rsp+170h] [rbp-228h] BYREF
  _GUID v64; // [rsp+180h] [rbp-218h] BYREF
  _GUID v65; // [rsp+190h] [rbp-208h] BYREF
  _GUID v66; // [rsp+1A0h] [rbp-1F8h] BYREF
  _BYTE v67[32]; // [rsp+1B0h] [rbp-1E8h] BYREF
  _BYTE v68[32]; // [rsp+1D0h] [rbp-1C8h] BYREF
  _BYTE v69[32]; // [rsp+1F0h] [rbp-1A8h] BYREF
  _QWORD v70[42]; // [rsp+210h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+398h] [rbp+0h]

  v48 = -2;
  v38 = this;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::ApplyPolicy", 0x1A4u);
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496)) < 4u )
  {
    v49 = 0;
    v50 = 0;
    v51 = 0;
    *(_OWORD *)v60 = 0;
    v61 = (__m128i)_xmm;
    LOWORD(v60[0]) = 0;
    *(_OWORD *)v58 = 0;
    v59 = (__m128i)_xmm;
    LOWORD(v58[0]) = 0;
    *(_OWORD *)v56 = 0;
    v57 = (__m128i)_xmm;
    LOWORD(v56[0]) = 0;
    if ( *((_QWORD *)this + 122) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3A,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\Endpoint.h",
        (const char *)0x803B0001LL,
        v35);
    v4 = *((_QWORD *)this + 123);
    if ( v4 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v39 = *((HNSObject ***)this + 122);
    v5 = (HNS::Service::Network::BaseNetwork *)v39;
    v40 = *((volatile signed __int32 **)this + 123);
    HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v65, (HNS::Service::Network::Endpoint *)((char *)this + 752));
    HNSObject::Get<_GUID>(
      v39[101],
      &v64,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v39 + 94));
    v6 = *((volatile signed __int32 **)this + 1);
    v44 = (HNSObject *)v6;
    if ( v6 != nullptr )
    {
      _InterlockedIncrement(v6 + 4);
      v5 = (HNS::Service::Network::BaseNetwork *)v39;
    }
    HNS::Service::Network::Endpoint::GetEndpointNicGuid(this, &v55);
    if ( v55.Data1 != 0u || v55.Data2 != 0u || v55.Data3 != 0u || *(_QWORD *)v55.Data4 != 0 )
    {
      v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v67, &v55);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60,
        v7);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v67);
    }
    if ( *((_QWORD *)this + 233) != 0 )
    {
      EndpointPortGuid = HNS::Service::Resource::PortResource::GetEndpointPortGuid(*((HNSObject ***)this + 233), &v66);
    }
    else
    {
      v62 = (__m128i)GUID_NULL;
      EndpointPortGuid = (_GUID *)&v62;
    }
    v9 = *EndpointPortGuid;
    v63 = v9;
    if ( v9.Data1 != 0u || v9.Data2 != 0u || v9.Data3 != 0u || _mm_srli_si128((__m128i)v9, 8).m128i_u64[0] != 0 )
    {
      v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v68, &v63);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58,
        v10);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v68);
    }
    HNS::Service::Network::BaseNetwork::SwitchGuid(v5, &v52);
    v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v69, &v52);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56,
      v11);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v69);
    v13 = (const unsigned __int16 *)v60;
    if ( v61.m128i_i64[1] > 7uLL )
      v13 = v60[0];
    v14 = (const unsigned __int16 *)v58;
    if ( v59.m128i_i64[1] > 7uLL )
      v14 = v58[0];
    v15 = (const unsigned __int16 *)v56;
    if ( v57.m128i_i64[1] > 7uLL )
      v15 = v56[0];
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v70,
      "EndpointApplyPolicy",
      v12);
    v70[0] = &HNSTraceProvider::EndpointApplyPolicy::`vftable';
    v53 = v64;
    v54 = v65;
    HNSTraceProvider::EndpointApplyPolicy::StartActivity(
      (HNSTraceProvider::EndpointApplyPolicy *)v70,
      v15,
      v14,
      v13,
      &v54,
      &v53);
    v18 = *((_QWORD *)this + 37);
    if ( v18 == 0 )
LABEL_63:
      std::_Throw_bad_weak_ptr();
    v19 = *(_DWORD *)(v18 + 8);
    do
    {
      if ( v19 == 0 )
        goto LABEL_63;
      v20 = v19;
      v19 = _InterlockedCompareExchange((volatile signed __int32 *)(v18 + 8), v19 + 1, v19);
    }
    while ( v20 != v19 );
    v21 = *((volatile signed __int32 **)this + 37);
    v41 = *((_QWORD *)this + 36);
    v42 = v21;
    v22 = **((__int64 ***)this + 126);
    while ( *((_BYTE *)v22 + 25) == 0 )
    {
      v23 = *((unsigned __int8 *)v22 + 32);
      v45 = *((_BYTE *)v22 + 32);
      v24 = v22[6];
      if ( v24 != 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v24 + 8));
      v25 = (__int64 (__fastcall ***)(_QWORD, __int64))v22[5];
      v46 = v25;
      v26 = v22[6];
      v47 = v26;
      if ( *(_DWORD *)qword_1804192D0 > 5u )
      {
        v37 = v23;
        v36 = 468;
        v43 = "HNS::Service::Network::Endpoint::ApplyPolicy";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          qword_1804192D0,
          &unk_180383E9B,
          v16,
          v17,
          (const struct _tlgWrapSz<char> *)&v43,
          (const struct _tlgWrapperByVal<4> *)&v36,
          (const struct _tlgWrapperByVal<4> *)&v37);
      }
      LOBYTE(v23) = *((_BYTE *)this + 992) == 0;
      v27 = (**v25)(v25, v23);
      v28 = *v25;
      if ( v27 == a2 )
        ((__int64 (__fastcall **)(_QWORD, __int64 *))v28)[2](v25, &v41);
      else
        ((__int64 (__fastcall **)(_QWORD, __int64 *))v28)[1](v25, &v41);
      if ( v26 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 8), 0xFFFFFFFF) == 1 )
      {
        v29 = v47;
        (**(void (__fastcall ***)(__int64))v47)(v47);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v29 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 8LL))(v47);
      }
      v30 = (__int64 **)v22[2];
      if ( *((_BYTE *)v30 + 25) != 0 )
      {
        for ( i = (__int64 *)v22[1]; *((_BYTE *)i + 25) == 0 && v22 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v22 = i;
        v22 = i;
      }
      else
      {
        v22 = (__int64 *)v22[2];
        for ( j = *v30; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
          v22 = j;
      }
    }
    if ( a2 == 1 )
      HNS::Service::Network::Endpoint::LogOperationTime(this, true, 0);
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v70,
      v18);
    v33 = v42;
    if ( v42 != nullptr && _InterlockedExchangeAdd(v42 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v33)(v33);
      if ( _InterlockedExchangeAdd(v33 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 8LL))(v33);
    }
    v70[0] = &HNSTraceProvider::EndpointApplyPolicy::`vftable';
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v70);
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v70);
    if ( v44 != nullptr )
      HNSObject::Release(v44);
    if ( v40 != nullptr && _InterlockedExchangeAdd(v40 + 2, 0xFFFFFFFF) == 1 )
    {
      v34 = v40;
      (**(void (__fastcall ***)(volatile signed __int32 *))v40)(v40);
      if ( _InterlockedExchangeAdd(v34 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v40 + 8LL))(v40);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60);
    HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::ApplyPolicy", 0x1F2u);
  }
}

// ==================== 0x180159034: HNS::Service::Network::Endpoint::ApplyPolicy(HNS::Service::Policy::PolicyType) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Network::Endpoint::ApplyPolicy(HNSObject **this, HNS::Service::Policy::PolicyType a2)
{
  __int64 v2; // r14
  struct _tlgProvider_t *v4; // rsi
  __int64 v5; // rdx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  volatile signed __int32 *v8; // rcx
  __int64 *v9; // rdx
  __int64 *v10; // rcx
  unsigned __int8 v11; // r9
  __int64 *v12; // rcx
  volatile signed __int32 *v13; // rbx
  int v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  __int64 v16; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v17; // [rsp+48h] [rbp-C0h]
  __int64 *v18; // [rsp+50h] [rbp-B8h]
  __int64 v19; // [rsp+58h] [rbp-B0h]
  __int64 *v20; // [rsp+60h] [rbp-A8h]
  __int64 v21; // [rsp+68h] [rbp-A0h]
  _GUID v22; // [rsp+70h] [rbp-98h] BYREF
  _GUID v23; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v24[42]; // [rsp+98h] [rbp-70h] BYREF
  char v25[32]; // [rsp+1E8h] [rbp+E0h] BYREF
  const char *v26; // [rsp+208h] [rbp+100h]
  int v27; // [rsp+210h] [rbp+108h]
  int v28; // [rsp+214h] [rbp+10Ch]
  int *v29; // [rsp+218h] [rbp+110h]
  int v30; // [rsp+220h] [rbp+118h]
  int v31; // [rsp+224h] [rbp+11Ch]
  int *v32; // [rsp+228h] [rbp+120h]
  int v33; // [rsp+230h] [rbp+128h]
  int v34; // [rsp+234h] [rbp+12Ch]
  _GUID *v35; // [rsp+238h] [rbp+130h]
  int v36; // [rsp+240h] [rbp+138h]
  int v37; // [rsp+244h] [rbp+13Ch]

  v21 = -2;
  v2 = (unsigned __int8)a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::ApplyPolicy", 0x2FBu);
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v22,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  HNSTraceProvider::EndpointActivity::Start<_GUID,unsigned short const (&)[12]>(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    (__int64)&v22,
    (const char *)L"ApplyPolicy");
  v4 = qword_1804192D0;
  if ( *(_DWORD *)qword_1804192D0 > 5u )
  {
    HNSObject::Get<_GUID>(
      *(this + 101),
      &v23,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
    v15 = v2;
    v14 = 773;
    v35 = &v23;
    v36 = 16;
    v37 = 0;
    v32 = &v15;
    v33 = 4;
    v34 = 0;
    v29 = &v14;
    v30 = 4;
    v31 = 0;
    v26 = "HNS::Service::Network::Endpoint::ApplyPolicy";
    v27 = 45;
    v28 = 0;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_180383F82, 0, 0, 6, v25);
  }
  v5 = (__int64)*(this + 37);
  if ( v5 == 0 )
LABEL_25:
    std::_Throw_bad_weak_ptr();
  v6 = *(_DWORD *)(v5 + 8);
  do
  {
    if ( v6 == 0 )
      goto LABEL_25;
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 8), v6 + 1, v6);
  }
  while ( v7 != v6 );
  v8 = (volatile signed __int32 *)*(this + 37);
  v16 = (__int64)*(this + 36);
  v17 = v8;
  v9 = (__int64 *)*(this + 126);
  v10 = (__int64 *)v9[1];
  v18 = v10;
  HIDWORD(v19) = 0;
  v20 = v9;
  if ( *((_BYTE *)v10 + 25) != 0 )
  {
    v12 = v9;
  }
  else
  {
    v11 = byte_1803214B0[v2];
    do
    {
      if ( byte_1803214B0[*((unsigned __int8 *)v10 + 32)] >= v11 )
      {
        v9 = v10;
        v20 = v10;
        v10 = (__int64 *)*v10;
      }
      else
      {
        v10 = (__int64 *)v10[2];
      }
    }
    while ( *((_BYTE *)v10 + 25) == 0 );
    v12 = (__int64 *)*(this + 126);
  }
  if ( *((_BYTE *)v9 + 25) == 0 && byte_1803214B0[v2] >= byte_1803214B0[*((unsigned __int8 *)v9 + 32)] && v9 != v12 )
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9[5] + 16LL))(v9[5], &v16);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    (int)v9);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::ApplyPolicy", 0x312u);
  v13 = v17;
  if ( v17 != nullptr && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
    if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
  }
  v24[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24);
}

// ==================== 0x1801592f4: HNS::Service::Network::Endpoint::ApplyVmNicPolicy(void) ====================
// Hidden C++ exception states: #wind=5
void __fastcall HNS::Service::Network::Endpoint::ApplyVmNicPolicy(HNSObject **this)
{
  int v2; // esi
  bool v3; // r8
  const char *v4; // r9
  __int64 v5; // rdx
  const wchar_t *v6; // rcx
  const wchar_t *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  volatile signed __int32 *v12; // rcx
  __int64 *v13; // rbx
  __int64 *v14; // rcx
  __int64 *v15; // r8
  _BYTE *v16; // rdx
  volatile signed __int32 *v17; // rbx
  wil *v18; // rcx
  unsigned int v19; // ebx
  int v20; // edx
  const struct _tlgWrapperByVal<4> *v21; // rax
  const _GUID *v22; // r8
  const struct _tlgProvider_t *v23; // r9
  unsigned int v24; // eax
  int v25; // [rsp+20h] [rbp-268h]
  unsigned int v26; // [rsp+30h] [rbp-258h] BYREF
  HNSObject *v27; // [rsp+38h] [rbp-250h] BYREF
  HNSObject **v28; // [rsp+40h] [rbp-248h]
  __int64 v29; // [rsp+48h] [rbp-240h] BYREF
  volatile signed __int32 *v30; // [rsp+50h] [rbp-238h]
  __m128i v31; // [rsp+60h] [rbp-228h]
  __int64 *v32; // [rsp+70h] [rbp-218h]
  int v33; // [rsp+7Ch] [rbp-20Ch]
  __int64 *v34; // [rsp+80h] [rbp-208h]
  __int64 v35; // [rsp+88h] [rbp-200h]
  __m128i v36; // [rsp+90h] [rbp-1F8h]
  __m128i v37; // [rsp+A0h] [rbp-1E8h]
  _GUID v38; // [rsp+B0h] [rbp-1D8h] BYREF
  _QWORD v39[42]; // [rsp+C0h] [rbp-1C8h] BYREF
  _QWORD v40[4]; // [rsp+210h] [rbp-78h] BYREF
  char v41[32]; // [rsp+230h] [rbp-58h] BYREF
  char v42[32]; // [rsp+250h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  v35 = -2;
  v28 = this;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::ApplyVmNicPolicy", 0x563u);
  HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(*(this + 156));
  memset(v40, 0, sizeof(v40));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40,
    L"CompartmentGUID",
    0xFu);
  v2 = HNSObject::PropertyExists(
         v27,
         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  if ( v27 != nullptr )
    HNSObject::Release(v27);
  if ( v2 != 0 )
  {
    if ( *(_DWORD *)qword_1804192D0 > 5u )
      tlgWriteTransfer_EventWriteTransfer(qword_1804192D0, &unk_180383D44, 0, 0, 2, v40);
  }
  else
  {
    try
    {
      HNSObject::Get<_GUID>(
        *(this + 101),
        &v38,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v39,
        "EndpointActivity",
        v3);
      v39[0] = &HNSTraceProvider::EndpointActivity::`vftable';
      v5 = 17;
      v6 = L"ApplyVmNicPolicy";
      v7 = nullptr;
      while ( v5 != 1 )
      {
        --v5;
        if ( *++v6 == 0 )
        {
          v7 = v6;
          break;
        }
      }
      if ( v7 == nullptr || (v8 = v7 - L"ApplyVmNicPolicy") == -1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xC9,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
          v4);
      v31.m128i_i64[0] = (__int64)L"ApplyVmNicPolicy";
      v31.m128i_i64[1] = v8;
      v36 = v31;
      v37 = (__m128i)v38;
      HNSTraceProvider::EndpointActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v39);
      v9 = (__int64)*(this + 37);
      if ( v9 == 0 )
LABEL_37:
        std::_Throw_bad_weak_ptr();
      v10 = *(_DWORD *)(v9 + 8);
      do
      {
        if ( v10 == 0 )
          goto LABEL_37;
        v11 = v10;
        v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 8), v10 + 1, v10);
      }
      while ( v11 != v10 );
      v12 = (volatile signed __int32 *)*(this + 37);
      v29 = (__int64)*(this + 36);
      v30 = v12;
      v13 = (__int64 *)*(this + 126);
      v14 = (__int64 *)v13[1];
      v32 = v14;
      v33 = 0;
      v34 = v13;
      v15 = v13;
      v16 = byte_1803214B0;
      if ( *((_BYTE *)v14 + 25) == 0 )
      {
        do
        {
          if ( byte_1803214B0[*((unsigned __int8 *)v14 + 32)] >= 0xE6u )
          {
            v13 = v14;
            v34 = v14;
            v14 = (__int64 *)*v14;
          }
          else
          {
            v14 = (__int64 *)v14[2];
          }
        }
        while ( *((_BYTE *)v14 + 25) == 0 );
        v15 = (__int64 *)*(this + 126);
      }
      if ( *((_BYTE *)v13 + 25) != 0 || byte_1803214B0[*((unsigned __int8 *)v13 + 32)] > 0xE6u || v13 == v15 )
      {
        if ( *(_DWORD *)qword_1804192D0 > 5u )
          tlgWriteTransfer_EventWriteTransfer(qword_1804192D0, &unk_180383D01, 0, 0, 2, v42);
      }
      else
      {
        if ( *(_DWORD *)qword_1804192D0 > 5u )
          tlgWriteTransfer_EventWriteTransfer(qword_1804192D0, &unk_180383D24, 0, 0, 2, v41);
        (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13[5] + 8LL))(v13[5], &v29);
      }
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v39,
        (int)v16);
      v17 = v30;
      if ( v30 != nullptr && _InterlockedExchangeAdd(v30 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
        if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
      }
      v39[0] = &HNSTraceProvider::EndpointActivity::`vftable';
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v39);
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v39);
      HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::ApplyVmNicPolicy", 0x594u);
    }
    catch ( ... )
    {
      v19 = wil::ResultFromCaughtException(v18);
      v26 = v19;
      HNS::Service::Interface::IDiagnoseable::SetLastErrorCode((HNS::Service::Interface::IDiagnoseable *)(v28 + 7), v19);
      if ( *(_DWORD *)qword_1804192D0 > 5u && (unsigned __int8)tlgKeywordOn(qword_1804192D0, 0) != 0 )
      {
        v21 = (const struct _tlgWrapperByVal<4> *)_tlgWrapAuto<unsigned int>(&v27, &v26);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v23,
          &unk_180383CDD,
          v22,
          (const _GUID *)v23,
          v21);
      }
      v24 = wil::verify_hresult<long>((wil *)v19, v20);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x591,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
        (const char *)v24,
        v25);
    }
  }
}

// ==================== 0x1801596c0: HNS::Service::Network::Endpoint::Attach(uint,bool) ====================
// Hidden C++ exception states: #wind=28
void __fastcall HNS::Service::Network::Endpoint::Attach(HNS::Service::Network::Endpoint *this, unsigned int a2)
{
  char v4; // r15
  bool v5; // r8
  int v6; // edi
  char *v7; // r13
  enum HNSObjectType v8; // edx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rax
  int v11; // edx
  _QWORD *Policy; // rbx
  __int64 v13; // rax
  unsigned __int64 v14; // rdi
  volatile signed __int32 *v15; // rbx
  __int64 v16; // rbx
  HNSObject *v17; // rbx
  int v18; // edi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *String; // rax
  __int128 *v20; // rax
  _QWORD *v21; // rax
  __int128 v22; // xmm6
  _GUID v23; // xmm8
  _QWORD *v24; // rax
  __int64 v25; // rax
  unsigned int Integer; // r14d
  _QWORD *v27; // rax
  HNSObject *v28; // rbx
  int v29; // edi
  __int64 v30; // rbx
  _GUID *Activity; // rax
  volatile signed __int32 *v32; // rbx
  HNS::Service::Resource::HostPortResource *v33; // rcx
  volatile signed __int32 *v34; // rbx
  __int64 v35; // rcx
  volatile signed __int32 *v36; // rbx
  __int128 *v37; // rax
  __int128 *v38; // rax
  __int128 *v39; // rax
  bool v40; // al
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v41; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v42; // rdi
  const unsigned __int16 *v43; // rdx
  const _NET_LUID_LH *v44; // r14
  unsigned int v45; // eax
  _GUID v46; // xmm6
  __m128i v47; // xmm6
  HNS::Service::Resource::HostPortResource *v48; // rbx
  __m128i *v49; // rbx
  __m128i v50; // xmm6
  int v51; // edx
  volatile signed __int32 *v52; // rbx
  unsigned int CompartmentId; // eax
  unsigned int v54; // ebx
  const struct _tlgProvider_t *v55; // rdi
  const _GUID *v56; // r8
  const _GUID *v57; // r9
  unsigned int v58; // eax
  int v59; // [rsp+28h] [rbp-100h]
  struct _tlgWrapperByVal<4> *v60; // [rsp+30h] [rbp-F8h]
  int v61; // [rsp+58h] [rbp-D0h]
  int v62; // [rsp+88h] [rbp-A0h]
  int v63; // [rsp+90h] [rbp-98h]
  char v64; // [rsp+A8h] [rbp-80h]
  char DoesOneOrMoreIpConfigurationRequireDHCP; // [rsp+A9h] [rbp-7Fh]
  unsigned __int8 v66[2]; // [rsp+AAh] [rbp-7Eh] BYREF
  int v67; // [rsp+ACh] [rbp-7Ch]
  HNSObject *v68; // [rsp+B0h] [rbp-78h] BYREF
  HNS::Service::Resource::HostPortResource *v69[2]; // [rsp+C8h] [rbp-60h] BYREF
  __m128i v70; // [rsp+D8h] [rbp-50h]
  unsigned int v71; // [rsp+E8h] [rbp-40h] BYREF
  unsigned int v72; // [rsp+ECh] [rbp-3Ch] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v73[2]; // [rsp+F0h] [rbp-38h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v74; // [rsp+100h] [rbp-28h]
  __m128i v75; // [rsp+108h] [rbp-20h]
  __int64 v76; // [rsp+118h] [rbp-10h] BYREF
  _GUID *v77; // [rsp+120h] [rbp-8h] BYREF
  _GUID v78; // [rsp+128h] [rbp+0h] BYREF
  __m128i v79; // [rsp+138h] [rbp+10h] BYREF
  __m128i v80; // [rsp+148h] [rbp+20h] BYREF
  __int128 v81; // [rsp+158h] [rbp+30h]
  __m128i v82; // [rsp+168h] [rbp+40h]
  __m128i v83; // [rsp+178h] [rbp+50h]
  __m128i v84; // [rsp+188h] [rbp+60h]
  __int128 v85; // [rsp+198h] [rbp+70h]
  __int128 v86; // [rsp+1A8h] [rbp+80h]
  HNS::Service::Resource::Activity *v87; // [rsp+1B8h] [rbp+90h] BYREF
  volatile signed __int32 *v88; // [rsp+1C0h] [rbp+98h]
  __m128i v89; // [rsp+1C8h] [rbp+A0h]
  __m128i v90; // [rsp+1D8h] [rbp+B0h]
  __int128 v91; // [rsp+1E8h] [rbp+C0h] BYREF
  __int64 v92; // [rsp+1F8h] [rbp+D0h]
  __int64 v93; // [rsp+200h] [rbp+D8h]
  __int128 v94; // [rsp+208h] [rbp+E0h] BYREF
  __int64 v95; // [rsp+218h] [rbp+F0h]
  __int64 v96; // [rsp+220h] [rbp+F8h]
  __int128 v97; // [rsp+228h] [rbp+100h] BYREF
  __int64 v98; // [rsp+238h] [rbp+110h]
  __int64 v99; // [rsp+240h] [rbp+118h]
  __int128 v100; // [rsp+248h] [rbp+120h] BYREF
  __int64 v101; // [rsp+258h] [rbp+130h]
  __int64 v102; // [rsp+260h] [rbp+138h]
  __m128i v103; // [rsp+268h] [rbp+140h] BYREF
  __m128i v104; // [rsp+278h] [rbp+150h] BYREF
  __int64 v105[2]; // [rsp+288h] [rbp+160h] BYREF
  __int64 v106[2]; // [rsp+298h] [rbp+170h] BYREF
  __int64 v107[2]; // [rsp+2A8h] [rbp+180h] BYREF
  __int64 v108[2]; // [rsp+2B8h] [rbp+190h] BYREF
  int v109[4]; // [rsp+2C8h] [rbp+1A0h] BYREF
  int v110[4]; // [rsp+2D8h] [rbp+1B0h] BYREF
  int v111[4]; // [rsp+2E8h] [rbp+1C0h] BYREF
  __int64 v112; // [rsp+2F8h] [rbp+1D0h] BYREF
  volatile signed __int32 *v113; // [rsp+300h] [rbp+1D8h]
  __m128i v114; // [rsp+308h] [rbp+1E0h]
  __m128i v115; // [rsp+318h] [rbp+1F0h]
  __m128i v116; // [rsp+328h] [rbp+200h]
  __m128i v117; // [rsp+338h] [rbp+210h] BYREF
  __m128i v118; // [rsp+348h] [rbp+220h] BYREF
  __m128i v119; // [rsp+358h] [rbp+230h] BYREF
  __m128i v120; // [rsp+368h] [rbp+240h] BYREF
  _GUID v121; // [rsp+378h] [rbp+250h] BYREF
  __int64 v122; // [rsp+388h] [rbp+260h]
  __int64 v123; // [rsp+390h] [rbp+268h] BYREF
  volatile signed __int32 *v124; // [rsp+398h] [rbp+270h]
  _GUID v125; // [rsp+3A0h] [rbp+278h] BYREF
  _GUID v126; // [rsp+3B8h] [rbp+290h] BYREF
  _GUID v127; // [rsp+3C8h] [rbp+2A0h] BYREF
  _GUID v128; // [rsp+3D8h] [rbp+2B0h] BYREF
  _GUID v129; // [rsp+3E8h] [rbp+2C0h] BYREF
  _GUID v130; // [rsp+3F8h] [rbp+2D0h] BYREF
  _GUID v131; // [rsp+408h] [rbp+2E0h] BYREF
  __int128 v132; // [rsp+418h] [rbp+2F0h] BYREF
  __int64 v133; // [rsp+428h] [rbp+300h]
  unsigned __int64 v134; // [rsp+430h] [rbp+308h]
  __int128 v135; // [rsp+438h] [rbp+310h] BYREF
  __int64 v136; // [rsp+448h] [rbp+320h]
  unsigned __int64 v137; // [rsp+450h] [rbp+328h]
  __int128 v138; // [rsp+458h] [rbp+330h] BYREF
  __int64 v139; // [rsp+468h] [rbp+340h]
  unsigned __int64 v140; // [rsp+470h] [rbp+348h]
  __int128 v141; // [rsp+478h] [rbp+350h] BYREF
  __int64 v142; // [rsp+488h] [rbp+360h]
  unsigned __int64 v143; // [rsp+490h] [rbp+368h]
  _GUID v144; // [rsp+498h] [rbp+370h] BYREF
  void **v145; // [rsp+4A8h] [rbp+380h] BYREF
  __int128 v146; // [rsp+4B0h] [rbp+388h]
  __int64 v147; // [rsp+4C0h] [rbp+398h]
  int v148; // [rsp+4C8h] [rbp+3A0h]
  _QWORD v149[4]; // [rsp+4D0h] [rbp+3A8h] BYREF
  _QWORD v150[4]; // [rsp+4F0h] [rbp+3C8h] BYREF
  _QWORD v151[4]; // [rsp+510h] [rbp+3E8h] BYREF
  _QWORD v152[4]; // [rsp+530h] [rbp+408h] BYREF
  _QWORD v153[4]; // [rsp+550h] [rbp+428h] BYREF
  _QWORD v154[4]; // [rsp+570h] [rbp+448h] BYREF
  _QWORD v155[4]; // [rsp+590h] [rbp+468h] BYREF
  _QWORD v156[4]; // [rsp+5B0h] [rbp+488h] BYREF
  _QWORD v157[4]; // [rsp+5D0h] [rbp+4A8h] BYREF
  __m128i v158; // [rsp+5F0h] [rbp+4C8h] BYREF
  _GUID v159; // [rsp+600h] [rbp+4D8h] BYREF
  _GUID v160; // [rsp+610h] [rbp+4E8h] BYREF
  _BYTE v161[32]; // [rsp+620h] [rbp+4F8h] BYREF
  _BYTE v162[32]; // [rsp+640h] [rbp+518h] BYREF
  _BYTE v163[32]; // [rsp+660h] [rbp+538h] BYREF
  _GUID v164; // [rsp+680h] [rbp+558h] BYREF
  _BYTE v165[40]; // [rsp+690h] [rbp+568h] BYREF
  sockaddr_storage v166; // [rsp+6B8h] [rbp+590h] BYREF
  int v167[4]; // [rsp+738h] [rbp+610h] BYREF
  _BYTE v168[32]; // [rsp+748h] [rbp+620h] BYREF
  _BYTE v169[112]; // [rsp+768h] [rbp+640h] BYREF
  _BYTE v170[32]; // [rsp+7D8h] [rbp+6B0h] BYREF
  _BYTE v171[32]; // [rsp+7F8h] [rbp+6D0h] BYREF
  _BYTE v172[40]; // [rsp+818h] [rbp+6F0h] BYREF
  _BYTE v173[40]; // [rsp+840h] [rbp+718h] BYREF
  _QWORD v174[42]; // [rsp+868h] [rbp+740h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A30h] [rbp+908h]

  v122 = -2;
  v4 = 0;
  v67 = 0;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::Attach", 0x5CFu);
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v144, (HNS::Service::Network::Endpoint *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v174,
    "EndpointAttach",
    v5);
  v174[0] = &HNSTraceProvider::EndpointAttach::`vftable';
  v78 = v144;
  HNSTraceProvider::EndpointAttach::StartActivity((HNSTraceProvider::EndpointAttach *)v174, &v78, a2);
  HNS::Service::Interface::IEntity::ValidateAndThrow(this);
  v6 = 1;
  *((_DWORD *)this + 314) = 1;
  if ( (unsigned int)NetMgmtIsNetworkCompartmentPresent(a2) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5DB,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      (const char *)0x80070490LL,
      v59);
  v7 = (char *)this + 496;
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496)) == 2
    || (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496)) == 3 )
  {
    CompartmentId = HNS::Service::Network::Endpoint::GetCompartmentId(this);
    v54 = CompartmentId;
    v55 = qword_1804192D0;
    if ( *(_DWORD *)qword_1804192D0 > 5u )
    {
      v72 = CompartmentId;
      HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v160, (HNS::Service::Network::Endpoint *)((char *)this + 752));
      v77 = &v160;
      *(_QWORD *)&v78.Data1 = L"AlreadyAttached";
      LODWORD(v68) = 1510;
      *(_QWORD *)&v144.Data1 = "HNS::Service::Network::Endpoint::Attach";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v55,
        &unk_180383DC2,
        v56,
        v57,
        (const struct _tlgWrapSz<char> *)&v144,
        (const struct _tlgWrapperByVal<4> *)&v68,
        (const struct _tlgWrapSz<unsigned short> *)&v78,
        (const struct _tlgWrapperByRef<16> *)&v77,
        (const struct _tlgWrapperByVal<4> *)&v72);
    }
    if ( v54 != a2 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5EC,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
        (const char *)0x803B0014LL,
        v59);
  }
  else
  {
    v9 = *((volatile signed __int32 **)this + 1);
    v68 = (HNSObject *)v9;
    if ( v9 != nullptr )
      _InterlockedAdd(v9 + 4, 1u);
    v141 = 0;
    v142 = 0;
    v143 = 7;
    LOWORD(v141) = 0;
    if ( *((_BYTE *)this + 992) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5F4,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
        (const char *)0x803B000FLL,
        v59);
    if ( (unsigned int)HNSObject::IsEqualType(v68, v8) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5F5,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
        (const char *)0x803B000CLL,
        v59);
    memset(v153, 0, sizeof(v153));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v153,
      L"EnableLowInterfaceMetric",
      0x18u);
    v67 = 1;
    if ( (unsigned int)HNSObject::PropertyExists(
                         v68,
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v153) == 0 )
    {
      memset(v152, 0, sizeof(v152));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v152,
        L"EnableLowInterfaceMetric",
        0x18u);
      v6 = 3;
      v67 = 3;
      if ( HNSObject::GetBoolean(
             v68,
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v152) == 1 )
        v4 = 1;
    }
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      v67 = v6;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v152);
    }
    if ( (v6 & 1) != 0 )
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v153);
    v75 = 0;
    v10 = *((_QWORD *)this + 123);
    if ( v10 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v75 = *((__m128i *)this + 61);
    DoesOneOrMoreIpConfigurationRequireDHCP = HNS::Service::Network::IPConfigurationManager::DoesOneOrMoreIpConfigurationRequireDHCP((HNS::Service::Network::Endpoint *)((char *)this + 1024));
    v64 = 0;
    if ( HNS::Service::Network::Endpoint::IsVmNicPolicyPresent(this) )
    {
      if ( !HNS::Service::Network::Endpoint::IsNamespaceSet(this) )
      {
        v58 = wil::verify_hresult<long>((wil *)0x803B000CLL, v11);
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x605,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
          (const char *)v58,
          (int)"NameSpace should be set at attach stage if VMNicPolicy is present on endpoint",
          (const char *)v60);
      }
      v66[0] = 22;
      Policy = HNS::Service::Network::Endpoint::GetPolicy((__int64)this, &v123, v66);
      v13 = _RTDynamicCast_0(
              *Policy,
              0,
              &HNS::Service::Policy::BasePolicy `RTTI Type Descriptor',
              &HNS::Service::Policy::VmNicPolicy `RTTI Type Descriptor',
              0);
      if ( v13 != 0 )
      {
        v70.m128i_i64[0] = v13;
        v14 = Policy[1];
        v70.m128i_i64[1] = v14;
        *Policy = 0;
        Policy[1] = 0;
      }
      else
      {
        v70 = 0;
        v14 = _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
        v13 = 0;
      }
      v15 = v124;
      if ( v124 != nullptr )
      {
        if ( _InterlockedExchangeAdd(v124 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
          if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
        }
        v14 = v70.m128i_u64[1];
        v13 = v70.m128i_i64[0];
      }
      if ( v13 != 0 )
      {
        std::wstring::operator=(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v141,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v13 + 144));
        v64 = 1;
      }
      if ( v14 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 8), 0xFFFFFFFF) == 1 )
      {
        v16 = v70.m128i_i64[1];
        (**(void (__fastcall ***)(__int64))v70.m128i_i64[1])(v70.m128i_i64[1]);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v70.m128i_i64[1] + 8LL))(v70.m128i_i64[1]);
      }
    }
    memset_0(v167, 0, 0x130u);
    HNS::Service::Resource::HostPortResource::VariableSet::VariableSet((HNS::Service::Resource::HostPortResource::VariableSet *)v167);
    HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v125, (HNS::Service::Network::Endpoint *)((char *)this + 752));
    GuidToString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v149,
      &v125);
    memset(v154, 0, sizeof(v154));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v154,
      L"PortFriendlyName",
      0x10u);
    v17 = v68;
    v18 = HNSObject::PropertyExists(
            v68,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v154);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v154);
    if ( v18 == 0 )
    {
      memset(v155, 0, sizeof(v155));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155,
        L"PortFriendlyName",
        0x10u);
      String = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)HNSObject::GetString(v17, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v165, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v149,
        String);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v165);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v155);
    }
    v20 = &v141;
    if ( v143 > 7 )
      v20 = (__int128 *)v141;
    v83.m128i_i64[0] = (__int64)v20;
    v83.m128i_i64[1] = v142;
    HNSObject::Get<std::wstring>(
      *((HNSObject **)this + 45),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v151,
      (HNS::Service::Network::Endpoint *)((char *)this + 304));
    v21 = v151;
    if ( v151[3] > 7u )
      v21 = (_QWORD *)v151[0];
    v84.m128i_i64[0] = (__int64)v21;
    v84.m128i_i64[1] = v151[2];
    HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v126, (HNS::Service::Network::Endpoint *)((char *)this + 752));
    v22 = (__int128)*HNS::Service::Network::Endpoint::GetNetworkID(this, &v131);
    v23 = *HNS::Service::Network::BaseNetwork::SwitchGuid(*((HNS::Service::Network::BaseNetwork **)this + 122), &v127);
    HNSObject::Get<std::wstring>(
      *((HNSObject **)this + 189),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v150,
      (HNS::Service::Network::Endpoint *)((char *)this + 1456));
    v24 = v150;
    if ( v150[3] > 7u )
      v24 = (_QWORD *)v150[0];
    *(_QWORD *)&v81 = v24;
    *((_QWORD *)&v81 + 1) = v150[2];
    *(_QWORD *)&v85 = L"Endpoint Port";
    v25 = -1;
    Integer = 0;
    do
      ++v25;
    while ( aEndpointPort[v25] != 0 );
    *((_QWORD *)&v85 + 1) = v25;
    v27 = v149;
    if ( v149[3] > 7u )
      v27 = (_QWORD *)v149[0];
    *(_QWORD *)&v86 = v27;
    *((_QWORD *)&v86 + 1) = v149[2];
    v103 = v83;
    v104 = v84;
    *(_GUID *)v105 = v126;
    *(__int128 *)v106 = v22;
    *(GUID *)v107 = GUID_NULL;
    *(_GUID *)v108 = v23;
    *(__int128 *)v109 = v81;
    *(__int128 *)v110 = v85;
    *(__int128 *)v111 = v86;
    HNS::Service::Resource::HostPortResource::VariableSet::Get(
      (int)v167,
      (int)v111,
      (int)v110,
      (int)v109,
      (__int64)v108,
      (__int64)v107,
      (__int64)v106,
      (__int64)v105,
      DoesOneOrMoreIpConfigurationRequireDHCP,
      0,
      v61,
      a2,
      (wil::basic_zstring_view<unsigned short> *)&v104,
      v4,
      v64 == 0,
      (wil::basic_zstring_view<unsigned short> *)&v103,
      v62,
      v63,
      DoesOneOrMoreIpConfigurationRequireDHCP ^ 1,
      0);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v150);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v151);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v149);
    memset(v156, 0, sizeof(v156));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v156,
      L"EncapOverhead",
      0xDu);
    v28 = v68;
    v29 = HNSObject::PropertyExists(
            v68,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v156);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v156);
    if ( v29 == 0 )
    {
      memset(v157, 0, sizeof(v157));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v157,
        L"EncapOverhead",
        0xDu);
      Integer = HNSObject::GetInteger(
                  v28,
                  (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v157);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v157);
    }
    v30 = *((_QWORD *)this + 103);
    v76 = (__int64)v167;
    Activity = HNS::Service::Interface::IResourceable::GetActivity(
                 (HNS::Service::Network::Endpoint *)((char *)this + 816),
                 &v164);
    HNS::Service::Resource::ResourceManager::GetActivity(v30, &v87, Activity);
    HNS::Service::Resource::Activity::AllocateResource<2,HNS::Service::Resource::HostPortResource::VariableSet *>(
      v87,
      (std::shared_ptr<class HNS::Service::Network::FSELayer> *)v69,
      (__int64)&v76);
    v32 = v88;
    if ( v88 != nullptr && _InterlockedExchangeAdd(v88 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v32)(v32);
      if ( _InterlockedExchangeAdd(v32 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 8LL))(v32);
    }
    v33 = v69[1];
    if ( v69[1] != nullptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)v69[1] + 2);
      v33 = v69[1];
    }
    *((HNS::Service::Resource::HostPortResource **)this + 233) = v69[0];
    v34 = *((volatile signed __int32 **)this + 234);
    *((_QWORD *)this + 234) = v33;
    if ( v34 != nullptr && _InterlockedExchangeAdd(v34 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v34)(v34);
      if ( _InterlockedExchangeAdd(v34 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 8LL))(v34);
    }
    v35 = *HNS::Service::Network::BaseNetwork::GetSwitch(*((_QWORD *)this + 122), &v112);
    v79 = 0;
    if ( v69[1] != nullptr )
      _InterlockedIncrement((volatile signed __int32 *)v69[1] + 2);
    v79 = *(__m128i *)v69;
    HNS::Service::Resource::SwitchResource::AddEndpointPort(v35, &v79);
    v36 = v113;
    if ( v113 != nullptr && _InterlockedExchangeAdd(v113 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v36)(v36);
      if ( _InterlockedExchangeAdd(v36 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v36 + 8LL))(v36);
    }
    if ( v4 != 0 || Integer != 0 )
    {
      if ( dword_180422770 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 16LL) )
      {
        Init_thread_header(&dword_180422770);
        if ( dword_180422770 == -1 )
        {
          word_180422774 = 2 * !IPHelper::IsTcpIpv6Present();
          Init_thread_footer(&dword_180422770);
        }
      }
      HNS::Service::Resource::HostPortResource::UpdateInterface(v69[0], word_180422774, v4, Integer);
    }
    v80 = 0;
    if ( v69[1] != nullptr )
      _InterlockedIncrement((volatile signed __int32 *)v69[1] + 2);
    v80 = *(__m128i *)v69;
    HNS::Service::Network::IPConfigurationManager::ConfigureHostPortWithIPAddresses((char *)this + 1024, &v80);
    v138 = 0;
    v139 = 0;
    v140 = 7;
    LOWORD(v138) = 0;
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 197),
                         (HNS::Service::Network::Endpoint *)((char *)this + 1520)) == 0 )
    {
      HNSObject::Get<std::wstring>(
        *((HNSObject **)this + 197),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v161,
        (HNS::Service::Network::Endpoint *)((char *)this + 1520));
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v138,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v161);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v161);
    }
    v135 = 0;
    v136 = 0;
    v137 = 7;
    LOWORD(v135) = 0;
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 205),
                         (HNS::Service::Network::Endpoint *)((char *)this + 1584)) == 0 )
    {
      HNSObject::Get<std::wstring>(
        *((HNSObject **)this + 205),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162,
        (HNS::Service::Network::Endpoint *)((char *)this + 1584));
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v135,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v162);
    }
    v132 = 0;
    v133 = 0;
    v134 = 7;
    LOWORD(v132) = 0;
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 213),
                         (HNS::Service::Network::Endpoint *)((char *)this + 1648)) == 0 )
    {
      HNSObject::Get<std::wstring>(
        *((HNSObject **)this + 213),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v163,
        (HNS::Service::Network::Endpoint *)((char *)this + 1648));
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v132,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v163);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v163);
    }
    v37 = &v132;
    if ( v134 > 7 )
      v37 = (__int128 *)v132;
    v89.m128i_i64[0] = (__int64)v37;
    v89.m128i_i64[1] = v133;
    v38 = &v135;
    if ( v137 > 7 )
      v38 = (__int128 *)v135;
    v90.m128i_i64[0] = (__int64)v38;
    v90.m128i_i64[1] = v136;
    v39 = &v138;
    if ( v140 > 7 )
      v39 = (__int128 *)v138;
    v82.m128i_i64[0] = (__int64)v39;
    v82.m128i_i64[1] = v139;
    v114 = v89;
    v115 = v90;
    v116 = v82;
    HNS::Service::Resource::HostPortResource::SetDnsConfiguration(v69[0], 1, 1);
    *(__m128i *)v73 = 0;
    v74 = nullptr;
    std::vector<std::wstring>::_Emplace_reallocate<unsigned short const (&)[17]>(
      (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v73,
      nullptr,
      (const unsigned __int16 (*)[17])L"GatewayAddress");
    v40 = HNS::Service::Network::BaseNetwork::SupportsIpv6(*((HNS::Service::Network::BaseNetwork **)this + 122));
    v41 = v73[1];
    if ( v40 )
    {
      if ( v73[1] == v74 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<unsigned short const (&)[17]>(
          (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v73,
          v73[1],
          (const unsigned __int16 (*)[17])L"GatewayAddressV6");
        v41 = v73[1];
      }
      else
      {
        *(_OWORD *)v73[1] = 0;
        *((_QWORD *)v41 + 2) = 0;
        *((_QWORD *)v41 + 3) = 0;
        std::wstring::_Construct<1,unsigned short const *>(v41, L"GatewayAddressV6", 0x10u);
        v41 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v41 + 32);
        v73[1] = v41;
      }
    }
    v42 = v73[0];
    if ( v73[0] != v41 )
    {
      do
      {
        v145 = &IpAddress::`vftable';
        LODWORD(v146) = 0;
        v43 = (const unsigned __int16 *)v42;
        if ( *((_QWORD *)v42 + 3) > 7u )
          v43 = *(const unsigned __int16 **)v42;
        if ( HNS::Service::Network::Endpoint::TryGetIpAddress(this, v43, (IpAddress *)&v145) )
        {
          v44 = (const _NET_LUID_LH *)v69[0];
          memset_0(v166.__ss_pad2, 0, sizeof(v166.__ss_pad2));
          *(__int128 *)&v166.ss_family = v146;
          if ( (_WORD)v146 != 2 )
          {
            *(_QWORD *)v166.__ss_pad2 = v147;
            *(_DWORD *)&v166.__ss_pad2[8] = v148;
          }
          v45 = Property<unsigned long>::get((Property<unsigned long> *)&v44[280]);
          IPHelper::SetDefaultRoute(v44 + 392, v45, &v166);
        }
        v42 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v42 + 32);
      }
      while ( v42 != v41 );
      v7 = (char *)this + 496;
    }
    if ( v64 == 0 && DoesOneOrMoreIpConfigurationRequireDHCP == 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 233) + 160LL))(*((_QWORD *)this + 233));
    v46 = *HNS::Service::Resource::PortResource::GetEndpointPortGuid(*((HNSObject ***)this + 233), &v128);
    v91 = 0;
    v92 = 0;
    v93 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v91,
      L"SwitchPortId",
      0xCu);
    v117 = (__m128i)v46;
    HNS::Service::Interface::IEntity::AddAdditionalParam<_GUID>(this, &v91, &v117);
    v47 = *(__m128i *)HNS::Service::Resource::PortResource::GetSwitchId(
                        *((HNS::Service::Resource::PortResource **)this + 233),
                        &v129);
    v94 = 0;
    v95 = 0;
    v96 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v94,
      L"SwitchId",
      8u);
    v118 = v47;
    HNS::Service::Interface::IEntity::AddAdditionalParam<_GUID>(this, &v94, &v118);
    v48 = v69[0];
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)v69[0] + 311),
                         (HNS::Service::Resource::HostPortResource *)((char *)v69[0] + 2432)) != 0 )
    {
      v158 = (__m128i)GUID_NULL;
      v49 = &v158;
    }
    else
    {
      HNSObject::Get<_GUID>(
        *((HNSObject **)v48 + 311),
        &v159,
        (HNS::Service::Resource::HostPortResource *)((char *)v48 + 2432));
      v49 = (__m128i *)&v159;
    }
    v97 = 0;
    v98 = 0;
    v99 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v97,
      L"VmSwitchAdapterName",
      0x13u);
    v119 = *v49;
    HNS::Service::Interface::IEntity::AddAdditionalParam<_GUID>(this, &v97, &v119);
    v50 = *(__m128i *)HNS::Service::Resource::HostPortResource::GetInterfaceGuid(v69[0], &v130);
    v100 = 0;
    v101 = 0;
    v102 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v100,
      L"NetAdapterInstanceId",
      0x14u);
    v120 = v50;
    HNS::Service::Interface::IEntity::AddAdditionalParam<_GUID>(this, &v100, &v120);
    v71 = 2;
    v121 = *((_GUID *)v7 + 2);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)v7 + 7),
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
      &v71,
      *((_DWORD *)v7 + 12),
      &v121);
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v174,
      v51);
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v73);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v132);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v135);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v138);
    v52 = (volatile signed __int32 *)v69[1];
    if ( v69[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v69[1] + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v52)(v52);
      if ( _InterlockedExchangeAdd(v52 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v52 + 8LL))(v52);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v173);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v172);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v171);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v170);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v169);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v168);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v141);
    if ( v68 != nullptr )
      HNSObject::Release(v68);
  }
  v174[0] = &HNSTraceProvider::EndpointAttach::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v174);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v174);
}

// ==================== 0x18015a8cc: HNS::Service::Network::Endpoint::Attach(uint,ushort const *) ====================
// Hidden C++ exception states: #wind=13
void __fastcall HNS::Service::Network::Endpoint::Attach(
        HNS::Service::Network::Endpoint *this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  bool v6; // r8
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // r12
  const unsigned __int16 *v10; // rdx
  RTL_SRWLOCK *v11; // rcx
  __int64 v12; // rax
  char *v13; // rbx
  __int64 *v14; // r14
  __int64 v15; // rbx
  unsigned int v16; // r12d
  HNS::Service::Network::Endpoint *v17; // rcx
  bool v18; // r15
  __int64 v19; // rbx
  bool State; // di
  VfpPort *v21; // rcx
  int v22; // edx
  __int64 v23; // rbx
  VfpPort *v24; // rcx
  PSRWLOCK *v25; // rax
  int v26; // edx
  unsigned int v27; // r15d
  char *v28; // rbx
  const struct _tlgProvider_t *v29; // rbx
  const _GUID *v30; // r8
  const _GUID *v31; // r9
  __int64 v32; // r8
  __int64 v33; // rax
  __int64 v34; // r15
  const unsigned __int16 *v35; // rdx
  RTL_SRWLOCK *v36; // rcx
  __int64 v37; // rax
  char *v38; // rbx
  const struct _tlgProvider_t *v39; // rbx
  const _GUID *v40; // r8
  const _GUID *v41; // r9
  __int64 v42; // rbx
  const char *v43; // r9
  int v44; // [rsp+28h] [rbp-E0h]
  bool v45; // [rsp+58h] [rbp-B0h]
  unsigned int v46; // [rsp+5Ch] [rbp-ACh] BYREF
  int v47; // [rsp+60h] [rbp-A8h] BYREF
  int v48; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int v49; // [rsp+6Ch] [rbp-9Ch] BYREF
  PSRWLOCK v50[4]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v51; // [rsp+90h] [rbp-78h]
  __int64 v52; // [rsp+98h] [rbp-70h]
  __int64 v53; // [rsp+A0h] [rbp-68h]
  void *v54; // [rsp+A8h] [rbp-60h]
  void *v55; // [rsp+B0h] [rbp-58h]
  _GUID *v56; // [rsp+B8h] [rbp-50h] BYREF
  const wchar_t *v57; // [rsp+C0h] [rbp-48h] BYREF
  void *v58; // [rsp+C8h] [rbp-40h]
  _GUID *v59; // [rsp+D0h] [rbp-38h] BYREF
  const unsigned __int16 *v60; // [rsp+D8h] [rbp-30h] BYREF
  const char *v61; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v62[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v63[4]; // [rsp+F8h] [rbp-10h] BYREF
  _GUID v64; // [rsp+118h] [rbp+10h] BYREF
  _GUID v65; // [rsp+128h] [rbp+20h] BYREF
  _GUID v66; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v67[64]; // [rsp+148h] [rbp+40h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+188h] [rbp+80h] BYREF
  unsigned __int16 *v69[4]; // [rsp+198h] [rbp+90h] BYREF
  unsigned __int16 *v70[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  _GUID v71; // [rsp+1D8h] [rbp+D0h] BYREF
  _GUID v72; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v73[42]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+390h] [rbp+288h]

  v63[2] = -2;
  v46 = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::Attach", 0x4AFu);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    (_GUID *)SRWLock,
    (HNS::Service::Network::Endpoint *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v73,
    "EndpointAttachShared",
    v6);
  v73[0] = &HNSTraceProvider::EndpointAttachShared::`vftable';
  *(__m128i *)&v50[1] = *(__m128i *)SRWLock;
  HNSTraceProvider::EndpointAttachShared::StartActivity(
    (HNSTraceProvider::EndpointAttachShared *)v73,
    (_GUID *)&v50[1],
    a2,
    a3);
  HNS::Service::Interface::IEntity::ValidateAndThrow(this);
  v45 = false;
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496)) != 2
    && (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496)) != 3 )
  {
    HNS::Service::Network::Endpoint::Attach(this, a2);
    v7 = *((_QWORD *)this + 233);
    v8 = *((_QWORD *)this + 234);
    if ( v8 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v50[3] = (PSRWLOCK)v7;
    v9 = *((_QWORD *)this + 234);
    v51 = v9;
    HNSObject::Get<std::wstring>(
      *(HNSObject **)(v7 + 2616),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v69,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 2560));
    v10 = (const unsigned __int16 *)v69;
    if ( v69[3] > (unsigned __int16 *)7 )
      v10 = v69[0];
    IPHelper::MergeHostKeysToContainer(a3, v10);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v69);
    v11 = *(RTL_SRWLOCK **)Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((HNS::Service::Network::Endpoint *)((char *)this + 1128));
    v62[0] = a3;
    v12 = -1;
    do
      ++v12;
    while ( a3[v12] != 0 );
    v62[1] = v12;
    v64 = GUID_NULL;
    HNSStringList::AddString(
      v11,
      (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v62,
      &v64);
    v13 = (char *)v54;
    if ( v54 != nullptr )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v54 + 10, 0xFFFFFFFF) == 1 && v13 != nullptr )
      {
        std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v13 + 16));
        operator delete(v13, (const std::nothrow_t *)0x40);
      }
      v9 = v51;
    }
    v14 = (__int64 *)((char *)this + 1864);
    if ( v9 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
    {
      v15 = v51;
      (**(void (__fastcall ***)(__int64))v51)(v51);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 8LL))(v51);
    }
    v16 = v46;
LABEL_19:
    if ( HNS::Service::Network::Endpoint::IsVmNicPolicyPresent(this) )
    {
      HNS::Service::Network::Endpoint::SendNetChangeNotification(v17, v16);
    }
    else
    {
      v18 = v45;
      if ( v45 )
      {
        memset_0(v67, 0, sizeof(v67));
        v19 = *v14;
        HNSTraceProvider::TraceEnter("HNS::Service::Resource::PortResource::GetVFPPortState", 0x1A5u);
        State = false;
        (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)(v19 + 32) + 8LL))(v19 + 32, SRWLock);
        v21 = *(VfpPort **)(v19 + 2200);
        if ( v21 != nullptr )
          State = VfpPort::GetState(v21, (struct _VFX_PORT_STATE *)v67);
        if ( SRWLock[0] != nullptr )
          ReleaseSRWLockExclusive(SRWLock[0]);
        HNSTraceProvider::TraceSuccess("HNS::Service::Resource::PortResource::GetVFPPortState", 0x1B1u);
        if ( !State || v67[1] != 0 )
          v18 = false;
      }
      HNS::Service::Network::Endpoint::Disconnect(this);
      HNS::Service::Network::Endpoint::Connect(this);
      HNS::Service::Network::Endpoint::SendNetworkChangeStatus(this);
      if ( v18 )
      {
        v23 = *v14;
        HNSTraceProvider::TraceEnter("HNS::Service::Resource::PortResource::UnblockVFPPort", 0x190u);
        (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)(v23 + 32) + 8LL))(v23 + 32, &v50[1]);
        v24 = *(VfpPort **)(v23 + 2200);
        if ( v24 != nullptr )
          VfpPort::Unblock(v24);
        if ( v50[1] != nullptr )
          ReleaseSRWLockExclusive(v50[1]);
        HNSTraceProvider::TraceSuccess("HNS::Service::Resource::PortResource::UnblockVFPPort", 0x19Cu);
      }
    }
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v73,
      v22);
    HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::Attach", 0x51Au);
    goto LABEL_61;
  }
  v25 = (PSRWLOCK *)Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((HNS::Service::Network::Endpoint *)((char *)this + 1128));
  v27 = HNSStringList::Count(*v25);
  v28 = (char *)v55;
  if ( v55 != nullptr )
  {
    v26 = _InterlockedDecrement((volatile signed __int32 *)v55 + 10);
    if ( v26 == 0 && v28 != nullptr )
    {
      std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v28 + 16));
      operator delete(v28, (const std::nothrow_t *)0x40);
    }
  }
  if ( v27 == 0 )
  {
    v43 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B001DLL, v26);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4C1,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      v43,
      v44);
  }
  if ( !HNS::Service::Network::Endpoint::IsAttachedToContainer(this, a3) )
  {
    v14 = (__int64 *)((char *)this + 1864);
    v32 = *((_QWORD *)this + 233);
    v33 = *((_QWORD *)this + 234);
    if ( v33 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 8));
    v52 = v32;
    v34 = *((_QWORD *)this + 234);
    v53 = v34;
    v45 = *v14 != 0;
    HNSObject::Get<std::wstring>(
      *(HNSObject **)(v32 + 2616),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v70,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v32 + 2560));
    v35 = (const unsigned __int16 *)v70;
    if ( v70[3] > (unsigned __int16 *)7 )
      v35 = v70[0];
    IPHelper::MergeHostKeysToContainer(a3, v35);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v70);
    v36 = *(RTL_SRWLOCK **)Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((HNS::Service::Network::Endpoint *)((char *)this + 1128));
    v63[0] = a3;
    v37 = -1;
    do
      ++v37;
    while ( a3[v37] != 0 );
    v63[1] = v37;
    v65 = GUID_NULL;
    HNSStringList::AddString(
      v36,
      (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v63,
      &v65);
    v38 = (char *)v58;
    if ( v58 != nullptr )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v58 + 10, 0xFFFFFFFF) == 1 && v38 != nullptr )
      {
        std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v38 + 16));
        operator delete(v38, (const std::nothrow_t *)0x40);
      }
      v34 = v53;
    }
    v49 = 3;
    v66 = *((_GUID *)this + 33);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)this + 69),
      (HNS::Service::Network::Endpoint *)((char *)this + 496),
      &v49,
      *((_DWORD *)this + 136),
      &v66);
    v39 = qword_1804192D0;
    v16 = v46;
    if ( *(_DWORD *)qword_1804192D0 > 5u )
    {
      LODWORD(v50[0]) = v46;
      HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v72, (HNS::Service::Network::Endpoint *)((char *)this + 752));
      v59 = &v72;
      v60 = a3;
      v47 = 1256;
      v61 = "HNS::Service::Network::Endpoint::Attach";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v39,
        &unk_180383D74,
        v40,
        v41,
        (const struct _tlgWrapSz<char> *)&v61,
        (const struct _tlgWrapperByVal<4> *)&v47,
        (const struct _tlgWrapSz<unsigned short> *)&v60,
        (const struct _tlgWrapperByRef<16> *)&v59,
        (const struct _tlgWrapperByVal<4> *)v50);
    }
    if ( v34 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 8), 0xFFFFFFFF) == 1 )
    {
      v42 = v53;
      (**(void (__fastcall ***)(__int64))v53)(v53);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v42 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 8LL))(v53);
    }
    goto LABEL_19;
  }
  v29 = qword_1804192D0;
  if ( *(_DWORD *)qword_1804192D0 > 5u )
  {
    HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v71, (HNS::Service::Network::Endpoint *)((char *)this + 752));
    v56 = &v71;
    v57 = L"AlreadyAttached";
    v50[1] = (PSRWLOCK)a3;
    v48 = 1229;
    SRWLock[0] = (PSRWLOCK)"HNS::Service::Network::Endpoint::Attach";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v29,
      &unk_180383EDA,
      v30,
      v31,
      (const struct _tlgWrapSz<char> *)SRWLock,
      (const struct _tlgWrapperByVal<4> *)&v48,
      (const struct _tlgWrapSz<unsigned short> *)&v50[1],
      (const struct _tlgWrapSz<unsigned short> *)&v57,
      (const struct _tlgWrapperByRef<16> *)&v56,
      (const struct _tlgWrapperByVal<4> *)&v46);
  }
LABEL_61:
  v73[0] = &HNSTraceProvider::EndpointAttachShared::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v73);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v73);
}

// ==================== 0x18015aff4: HNS::Service::Network::Endpoint::Attach(ushort const *,_GUID,_GUID,bool) ====================
// Hidden C++ exception states: #wind=26
void __fastcall HNS::Service::Network::Endpoint::Attach(
        HNS::Service::Network::Endpoint *this,
        unsigned __int16 *a2,
        _GUID *a3,
        _GUID *a4,
        bool a5)
{
  bool v7; // r8
  enum HNSObjectType v8; // edx
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rbx
  int v11; // edi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *String; // rax
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  __m128i v15; // xmm6
  _GUID v16; // xmm7
  const unsigned __int16 *v17; // rdi
  unsigned __int16 *v18; // r12
  __int64 v19; // rax
  _QWORD *v20; // rax
  __int64 v21; // rbx
  _GUID *Activity; // r8
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rax
  volatile signed __int32 *v25; // rcx
  volatile signed __int32 *v26; // rbx
  volatile signed __int32 *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // rax
  volatile signed __int32 *v30; // rbx
  __int64 v31; // rbx
  _GUID v32; // xmm6
  HNSObject **v33; // r12
  __int64 EventRoute; // rax
  HNS::Service::Entity::Common::GuestNetworkService *v35; // rbx
  HNSObject **v36; // r15
  unsigned int v37; // eax
  int v38; // edx
  const char *v39; // r9
  HNSObject *v40; // rbx
  __int64 v41; // rdx
  const unsigned __int16 *v42; // rcx
  const unsigned __int16 *v43; // rax
  __int64 v44; // rax
  const char *v45; // r9
  bool v46; // zf
  char v47; // al
  __int64 v48; // rdx
  const unsigned __int16 *v49; // rcx
  const unsigned __int16 *v50; // rax
  __int64 v51; // rax
  const char *v52; // r9
  __int64 v53; // rdx
  const unsigned __int16 *v54; // rcx
  const unsigned __int16 *v55; // rax
  __int64 v56; // rax
  unsigned int v57; // ebx
  int v58; // edx
  unsigned __int16 IsolationFromPolicy; // r12
  const unsigned __int16 *v60; // r15
  HNS::Service::Entity::Common::GuestNetworkService *v61; // rdi
  unsigned int v62; // edi
  unsigned int v63; // eax
  volatile signed __int32 *v64; // rbx
  const struct _tlgProvider_t *v65; // r15
  const _GUID *v66; // r8
  const _GUID *v67; // r9
  int v68; // edx
  __int64 *v69; // rax
  __int64 v70; // r15
  volatile signed __int32 *v71; // rcx
  volatile signed __int32 *v72; // rbx
  volatile signed __int32 *v73; // rbx
  enum HNS::Service::Entity::Common::GuestNetworkServiceState v74; // edx
  const struct _tlgProvider_t *v75; // rbx
  const _GUID *v76; // r8
  const _GUID *v77; // r9
  volatile signed __int32 *v78; // rbx
  volatile signed __int32 *v79; // rbx
  _GUID v80; // xmm6
  _GUID v81; // xmm6
  int v82; // edx
  const char *v83; // r9
  const struct _tlgProvider_t *v84; // rdi
  const struct _tlgWrapSz<unsigned short> *v85; // rbx
  const struct _tlgWrapSz<char> *v86; // rax
  const _GUID *v87; // r8
  const _GUID *v88; // r9
  const char *v89; // r9
  unsigned int v90; // eax
  const char *v91; // r9
  int v92; // [rsp+28h] [rbp-E0h]
  int v93; // [rsp+28h] [rbp-E0h]
  struct _tlgWrapperByVal<4> *v94; // [rsp+30h] [rbp-D8h]
  unsigned int v95[2]; // [rsp+58h] [rbp-B0h] BYREF
  FseDriverHelper *v96; // [rsp+60h] [rbp-A8h]
  HNSObject *v97; // [rsp+68h] [rbp-A0h] BYREF
  _GUID *v98; // [rsp+70h] [rbp-98h] BYREF
  HNSObject *v99; // [rsp+78h] [rbp-90h] BYREF
  _GUID *v100; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *ID; // [rsp+88h] [rbp-80h] BYREF
  HNS::Service::Entity::Common::GuestNetworkService *v102; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v103; // [rsp+98h] [rbp-70h]
  __int128 v104; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v105; // [rsp+B0h] [rbp-58h]
  __int64 v106; // [rsp+B8h] [rbp-50h]
  unsigned int v107; // [rsp+C0h] [rbp-48h]
  int v108; // [rsp+C4h] [rbp-44h] BYREF
  int v109; // [rsp+C8h] [rbp-40h] BYREF
  HNSObject *v110; // [rsp+D0h] [rbp-38h] BYREF
  HNSObject *v111; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v112; // [rsp+E0h] [rbp-28h] BYREF
  volatile signed __int32 *v113; // [rsp+E8h] [rbp-20h]
  HNS::Service::Core::GuestNetworkServiceManager *v114; // [rsp+F0h] [rbp-18h] BYREF
  volatile signed __int32 *v115; // [rsp+F8h] [rbp-10h]
  __m128i v116; // [rsp+100h] [rbp-8h] BYREF
  _GUID *v117; // [rsp+110h] [rbp+8h] BYREF
  _GUID *v118; // [rsp+118h] [rbp+10h] BYREF
  _GUID *v119; // [rsp+120h] [rbp+18h] BYREF
  volatile signed __int32 *v120; // [rsp+128h] [rbp+20h]
  HNS::Service::Resource::VmPortResource::VariableSet *v121; // [rsp+130h] [rbp+28h] BYREF
  _GUID v122; // [rsp+138h] [rbp+30h] BYREF
  __int64 v123; // [rsp+148h] [rbp+40h]
  _GUID *v124; // [rsp+150h] [rbp+48h] BYREF
  _GUID *v125; // [rsp+158h] [rbp+50h] BYREF
  _GUID *v126; // [rsp+160h] [rbp+58h] BYREF
  _GUID *v127; // [rsp+168h] [rbp+60h] BYREF
  __m128i v128; // [rsp+178h] [rbp+70h]
  __m128i v129; // [rsp+188h] [rbp+80h]
  __m128i v130; // [rsp+198h] [rbp+90h]
  __m128i v131; // [rsp+1A8h] [rbp+A0h]
  HNS::Service::Resource::Activity *v132; // [rsp+1B8h] [rbp+B0h] BYREF
  volatile signed __int32 *v133; // [rsp+1C0h] [rbp+B8h]
  __m128i v134; // [rsp+1C8h] [rbp+C0h]
  __m128i v135; // [rsp+1D8h] [rbp+D0h]
  __int64 v136; // [rsp+1E8h] [rbp+E0h]
  _GUID v137; // [rsp+1F0h] [rbp+E8h] BYREF
  __m128i v138; // [rsp+208h] [rbp+100h] BYREF
  __m128i v139; // [rsp+218h] [rbp+110h] BYREF
  _GUID v140; // [rsp+228h] [rbp+120h] BYREF
  __m128i v141; // [rsp+238h] [rbp+130h] BYREF
  __int64 v142; // [rsp+248h] [rbp+140h] BYREF
  volatile signed __int32 *v143; // [rsp+250h] [rbp+148h]
  _GUID v144; // [rsp+258h] [rbp+150h] BYREF
  _GUID v145; // [rsp+268h] [rbp+160h] BYREF
  __m128i v146; // [rsp+278h] [rbp+170h] BYREF
  __m128i v147; // [rsp+288h] [rbp+180h] BYREF
  __m128i v148; // [rsp+298h] [rbp+190h] BYREF
  char v149[16]; // [rsp+2A8h] [rbp+1A0h] BYREF
  __m128i v150; // [rsp+2B8h] [rbp+1B0h] BYREF
  _GUID v151; // [rsp+2C8h] [rbp+1C0h] BYREF
  _GUID v152; // [rsp+2D8h] [rbp+1D0h] BYREF
  __m128i v153; // [rsp+2E8h] [rbp+1E0h] BYREF
  __m128i v154; // [rsp+2F8h] [rbp+1F0h] BYREF
  __m128i v155; // [rsp+308h] [rbp+200h] BYREF
  __m128i v156; // [rsp+318h] [rbp+210h] BYREF
  __m128i v157; // [rsp+328h] [rbp+220h] BYREF
  __m128i v158; // [rsp+338h] [rbp+230h] BYREF
  char v159[8]; // [rsp+348h] [rbp+240h] BYREF
  volatile signed __int32 *v160; // [rsp+350h] [rbp+248h]
  _GUID v161; // [rsp+358h] [rbp+250h] BYREF
  char v162[8]; // [rsp+368h] [rbp+260h] BYREF
  volatile signed __int32 *v163; // [rsp+370h] [rbp+268h]
  _GUID v164; // [rsp+378h] [rbp+270h] BYREF
  _GUID v165; // [rsp+388h] [rbp+280h] BYREF
  _GUID v166; // [rsp+398h] [rbp+290h] BYREF
  _GUID v167; // [rsp+3A8h] [rbp+2A0h] BYREF
  _GUID v168; // [rsp+3B8h] [rbp+2B0h] BYREF
  _GUID v169; // [rsp+3C8h] [rbp+2C0h] BYREF
  __int64 v170; // [rsp+3D8h] [rbp+2D0h]
  __int64 v171; // [rsp+3E0h] [rbp+2D8h]
  _QWORD v172[4]; // [rsp+3E8h] [rbp+2E0h] BYREF
  void **v173; // [rsp+408h] [rbp+300h] BYREF
  unsigned __int8 v174[8]; // [rsp+410h] [rbp+308h] BYREF
  _OWORD v175[2]; // [rsp+418h] [rbp+310h] BYREF
  _OWORD v176[2]; // [rsp+438h] [rbp+330h] BYREF
  __m128i v177; // [rsp+458h] [rbp+350h]
  __m128i v178; // [rsp+468h] [rbp+360h]
  __m128i v179; // [rsp+478h] [rbp+370h]
  __m128i v180; // [rsp+488h] [rbp+380h]
  int v181; // [rsp+498h] [rbp+390h]
  __int128 v182; // [rsp+4A0h] [rbp+398h] BYREF
  __int64 v183; // [rsp+4B0h] [rbp+3A8h]
  __int64 v184; // [rsp+4B8h] [rbp+3B0h]
  unsigned __int16 *v185[4]; // [rsp+4C8h] [rbp+3C0h] BYREF
  _QWORD v186[4]; // [rsp+4E8h] [rbp+3E0h] BYREF
  _QWORD v187[4]; // [rsp+508h] [rbp+400h] BYREF
  unsigned __int16 *v188[4]; // [rsp+528h] [rbp+420h] BYREF
  _GUID v189; // [rsp+548h] [rbp+440h] BYREF
  _GUID v190; // [rsp+558h] [rbp+450h] BYREF
  _GUID v191; // [rsp+568h] [rbp+460h] BYREF
  _GUID v192; // [rsp+578h] [rbp+470h] BYREF
  _GUID v193; // [rsp+588h] [rbp+480h] BYREF
  _GUID v194; // [rsp+598h] [rbp+490h] BYREF
  _GUID v195; // [rsp+5A8h] [rbp+4A0h] BYREF
  _GUID v196; // [rsp+5B8h] [rbp+4B0h] BYREF
  _GUID v197; // [rsp+5C8h] [rbp+4C0h] BYREF
  _GUID v198; // [rsp+5D8h] [rbp+4D0h] BYREF
  _GUID v199; // [rsp+5E8h] [rbp+4E0h] BYREF
  _GUID v200; // [rsp+5F8h] [rbp+4F0h] BYREF
  _GUID v201; // [rsp+608h] [rbp+500h] BYREF
  _GUID v202; // [rsp+618h] [rbp+510h] BYREF
  _GUID v203; // [rsp+628h] [rbp+520h] BYREF
  _GUID v204; // [rsp+638h] [rbp+530h] BYREF
  _BYTE v205[56]; // [rsp+648h] [rbp+540h] BYREF
  HNSObject *v206; // [rsp+680h] [rbp+578h]
  _BYTE v207[56]; // [rsp+688h] [rbp+580h] BYREF
  HNSObject *v208; // [rsp+6C0h] [rbp+5B8h]
  _BYTE v209[56]; // [rsp+6C8h] [rbp+5C0h] BYREF
  HNSObject *v210; // [rsp+700h] [rbp+5F8h]
  _GUID v211; // [rsp+708h] [rbp+600h] BYREF
  _BYTE v212[32]; // [rsp+718h] [rbp+610h] BYREF
  char v213; // [rsp+738h] [rbp+630h] BYREF
  _QWORD v214[42]; // [rsp+748h] [rbp+640h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+900h] [rbp+7F8h]

  v136 = -2;
  v99 = (HNSObject *)a4;
  v98 = a3;
  ID = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::Attach", 0x693u);
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v168, (HNS::Service::Network::Endpoint *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v214,
    "EndpointAttachVNic",
    v7);
  v214[0] = &HNSTraceProvider::EndpointAttachVNic::`vftable';
  v122 = v168;
  HNSTraceProvider::EndpointAttachVNic::StartActivity((HNSTraceProvider::EndpointAttachVNic *)v214, &v122, a2);
  HNS::Service::Interface::IEntity::ValidateAndThrow(this);
  *((_DWORD *)this + 314) = 2;
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496)) == 2
    || (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496)) == 3 )
  {
    v84 = qword_1804192D0;
    if ( *(_DWORD *)qword_1804192D0 > 5u && (unsigned __int8)tlgKeywordOn(qword_1804192D0, 0) != 0 )
    {
      v85 = (const struct _tlgWrapSz<unsigned short> *)_tlgWrapAuto<_GUID>(&v110, a2);
      ID = (unsigned __int16 *)HNS::Service::Interface::IEntity::GetID(this, &v169);
      _tlgWrapAuto<_GUID>(&v122, L"AlreadyAttached");
      v95[0] = 1699;
      v86 = (const struct _tlgWrapSz<char> *)_tlgWrapAuto<_GUID>(&v168, "HNS::Service::Network::Endpoint::Attach");
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
        v84,
        &unk_180383C44,
        v87,
        v88,
        v86,
        (const struct _tlgWrapperByVal<4> *)v95,
        (const struct _tlgWrapSz<unsigned short> *)v87,
        (const struct _tlgWrapperByRef<16> *)&ID,
        v85);
    }
    v89 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0014LL, v8);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6A5,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      v89,
      v92);
  }
  v9 = *((volatile signed __int32 **)this + 1);
  v110 = (HNSObject *)v9;
  if ( v9 != nullptr )
    _InterlockedIncrement(v9 + 4);
  if ( *((_BYTE *)this + 992) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6AD,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      (const char *)0x803B000FLL,
      v92);
  if ( (unsigned int)HNSObject::IsEqualType(v110, v8) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6AE,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      (const char *)0x803B000CLL,
      v92);
  if ( *((_QWORD *)this + 233) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6B3,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      (const char *)0x803B0014LL,
      v92);
  memset_0(&v173, 0, 0xB8u);
  v175[0] = 0;
  v175[1] = _xmm;
  LOWORD(v175[0]) = 0;
  v176[0] = 0;
  v176[1] = _xmm;
  LOWORD(v176[0]) = 0;
  v177 = (__m128i)GUID_NULL;
  v178 = (__m128i)GUID_NULL;
  v179 = (__m128i)GUID_NULL;
  v180 = (__m128i)GUID_NULL;
  v181 = 0;
  v173 = &HNS::Service::Resource::VmPortResource::VariableSet::`vftable';
  v182 = 0;
  v183 = 0;
  v184 = 7;
  LOWORD(v182) = 0;
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v137, (HNS::Service::Network::Endpoint *)((char *)this + 752));
  GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v172,
    &v137);
  v10 = *((volatile signed __int32 **)this + 1);
  v120 = v10;
  if ( v10 != nullptr )
  {
    _InterlockedIncrement(v10 + 4);
    v10 = v120;
  }
  memset(v186, 0, sizeof(v186));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v186,
    L"PortFriendlyName",
    0x10u);
  v11 = HNSObject::PropertyExists(
          (HNSObject *)v10,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v186);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v186);
  if ( v11 == 0 )
  {
    memset(v187, 0, sizeof(v187));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v187,
      L"PortFriendlyName",
      0x10u);
    String = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)HNSObject::GetString((HNSObject *)v10, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v212, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v187);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v172,
      String);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v212);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v187);
  }
  v129.m128i_i64[0] = (__int64)a2;
  v13 = -1;
  v14 = -1;
  do
    ++v14;
  while ( a2[v14] != 0 );
  v129.m128i_i64[1] = v14;
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v140, (HNS::Service::Network::Endpoint *)((char *)this + 752));
  v15 = *(__m128i *)HNS::Service::Network::Endpoint::GetNetworkID(this, &v166);
  v16 = *HNS::Service::Network::BaseNetwork::SwitchGuid(*((HNS::Service::Network::BaseNetwork **)this + 122), &v165);
  HNSObject::Get<std::wstring>(
    *((HNSObject **)this + 189),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v185,
    (HNS::Service::Network::Endpoint *)((char *)this + 1456));
  v17 = (const unsigned __int16 *)v185;
  if ( v185[3] > (unsigned __int16 *)7 )
    v17 = v185[0];
  v18 = v185[2];
  v130.m128i_i64[0] = (__int64)L"Endpoint Port";
  v19 = -1;
  do
    ++v19;
  while ( aEndpointPort[v19] != 0 );
  v130.m128i_i64[1] = v19;
  v20 = v172;
  if ( v172[3] > 7u )
    v20 = (_QWORD *)v172[0];
  v131.m128i_i64[0] = (__int64)v20;
  v131.m128i_i64[1] = v172[2];
  v141 = v129;
  v139 = v130;
  v138 = v131;
  std::wstring::operator=<wil::basic_zstring_view<unsigned short>,0>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v175,
    (const wil::basic_zstring_view<unsigned short> *)&v138);
  std::wstring::operator=<wil::basic_zstring_view<unsigned short>,0>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v176,
    (const wil::basic_zstring_view<unsigned short> *)&v139);
  if ( v18 != nullptr )
    IPHelper::StringToMacAddress(v17, v174, nullptr);
  v177 = (__m128i)v16;
  v178 = *(__m128i *)v99;
  v179 = v15;
  v180 = (__m128i)v140;
  LOWORD(v181) = a5;
  BYTE2(v181) = !a5;
  HIBYTE(v181) = 1;
  std::wstring::operator=<wil::basic_zstring_view<unsigned short>,0>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v182,
    (const wil::basic_zstring_view<unsigned short> *)&v141);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v185);
  if ( v10 != nullptr )
    HNSObject::Release((HNSObject *)v10);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v172);
  v21 = *((_QWORD *)this + 103);
  v121 = (HNS::Service::Resource::VmPortResource::VariableSet *)&v173;
  Activity = HNS::Service::Interface::IResourceable::GetActivity(
               (HNS::Service::Network::Endpoint *)((char *)this + 816),
               &v211);
  HNS::Service::Resource::ResourceManager::GetActivity(v21, &v132, Activity);
  HNS::Service::Resource::Activity::AllocateResource<23,HNS::Service::Resource::VmPortResource::VariableSet *>(
    v132,
    (std::shared_ptr<class HNS::Service::Network::FSELayer> *)&v112,
    &v121);
  v23 = v133;
  if ( v133 != nullptr && _InterlockedExchangeAdd(v133 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v23)(v23);
    if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
  }
  v24 = v112;
  v25 = v113;
  v112 = 0;
  v113 = nullptr;
  *((_QWORD *)this + 233) = v24;
  v26 = *((volatile signed __int32 **)this + 234);
  *((_QWORD *)this + 234) = v25;
  if ( v26 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
      if ( _InterlockedExchangeAdd(v26 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
    }
    v27 = v113;
    if ( v113 != nullptr && _InterlockedExchangeAdd(v113 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
      if ( _InterlockedExchangeAdd(v27 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
    }
  }
  v28 = *HNS::Service::Network::BaseNetwork::GetSwitch(*((_QWORD *)this + 122), &v142);
  v116 = 0;
  v29 = *((_QWORD *)this + 234);
  if ( v29 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v29 + 8));
  v116 = *(__m128i *)((char *)this + 1864);
  HNS::Service::Resource::SwitchResource::AddEndpointPort(v28, &v116);
  v30 = v143;
  if ( v143 != nullptr && _InterlockedExchangeAdd(v143 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v30)(v30);
    if ( _InterlockedExchangeAdd(v30 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v30 + 8LL))(v30);
  }
  if ( a5 )
  {
    v33 = (HNSObject **)((char *)this + 752);
  }
  else
  {
    HNS::Service::Events::VmsIfClient::Get();
    v31 = v123;
    v32 = *HNS::Service::Resource::PortResource::GetEndpointPortGuid(*((HNSObject ***)this + 233), &v167);
    v33 = (HNSObject **)((char *)this + 752);
    HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v144, (HNS::Service::Network::Endpoint *)((char *)this + 752));
    HNSObject::Get<_GUID>(
      *(HNSObject **)(*((_QWORD *)this + 122) + 808LL),
      &v145,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*((_QWORD *)this + 122) + 752LL));
    v146 = (__m128i)v144;
    v147 = (__m128i)v145;
    v148 = (__m128i)GUID_NULL;
    EventRoute = HNS::Service::Events::EventRoute::GetEventRoute(v149, &v148, &v147, &v146);
    v150 = (__m128i)v32;
    *(__m128i *)((char *)this + 1880) = *(__m128i *)HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>::SubscribeEvent(
                                                      (int)v31 + 16,
                                                      (unsigned int)&v213,
                                                      5,
                                                      1,
                                                      EventRoute,
                                                      (__int64)&v150);
    if ( v31 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  if ( v98->Data1 != 0u || v98->Data2 != 0u || v98->Data3 != 0u || *(_QWORD *)v98->Data4 != 0 )
  {
    v151 = *((_GUID *)this + 85);
    HNSObject::Set<_GUID>(
      *((HNSObject **)this + 173),
      (HNS::Service::Network::Endpoint *)((char *)this + 1328),
      v98,
      *((_DWORD *)this + 344),
      &v151);
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 181),
                         (HNS::Service::Network::Endpoint *)((char *)this + 1392)) != 0 )
    {
      HNS::Service::Core::GuestNetworkServiceManager::GetInstance((__int64 *)&v114);
      HNSObject::Get<_GUID>(
        *((HNSObject **)this + 173),
        &v196,
        (HNS::Service::Network::Endpoint *)((char *)this + 1328));
      HNS::Service::Core::GuestNetworkServiceManager::FindFilterVirtualMachineId((__int64)v114, &v102, &v196);
      v35 = v102;
      if ( v102 != nullptr )
      {
        HNSObject::Get<_GUID>(
          *((HNSObject **)v102 + 101),
          &v197,
          (HNS::Service::Entity::Common::GuestNetworkService *)((char *)v102 + 752));
        v152 = *((_GUID *)this + 89);
        HNSObject::Set<_GUID>(
          *((HNSObject **)this + 181),
          (HNS::Service::Network::Endpoint *)((char *)this + 1392),
          &v197,
          *((_DWORD *)this + 360),
          &v152);
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 184LL))(*((_QWORD *)this + 122)) != 0
          && ((v36 = (HNSObject **)((char *)v35 + 2424),
               (unsigned int)HNSObject::PropertyExists(
                               *((HNSObject **)v35 + 310),
                               (HNS::Service::Entity::Common::GuestNetworkService *)((char *)v35 + 2424)) != 0)
            ? (v37 = 0)
            : (v37 = Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)v35 + 2424))),
              v37 != 0) )
        {
          HNS::Service::Network::BaseNetwork::GetInterfaceConstraint(*((_QWORD *)this + 122), &v97);
          v40 = v97;
          if ( v97 == nullptr )
          {
            v91 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B000CLL, v38);
            wil::details::in1diag3::Throw_HrMsg(
              retaddr,
              (void *)0x705,
              (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
              v91,
              (int)"Mirrored network endpoint is missing required interface constraints.",
              (const char *)v94);
          }
          v111 = v97;
          _InterlockedAdd((volatile signed __int32 *)v97 + 4, 1u);
          v41 = 14;
          v42 = L"InterfaceGuid";
          v43 = nullptr;
          if ( aInterfaceguid[0] != 0 )
          {
            while ( v41 != 1 )
            {
              --v41;
              if ( *++v42 == 0 )
                goto LABEL_60;
            }
          }
          else
          {
LABEL_60:
            v43 = v42;
          }
          if ( v43 == nullptr || (v44 = v43 - L"InterfaceGuid") == -1 )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0xC9,
              (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
              v39);
          v134.m128i_i64[0] = (__int64)L"InterfaceGuid";
          v134.m128i_i64[1] = v44;
          v153 = (__m128i)GUID_NULL;
          v154 = v134;
          Property<_GUID>::Property<_GUID>(v205, &v154, &v111, &v153);
          if ( (unsigned int)HNSObject::PropertyExists(
                               v206,
                               (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v205) == 0
            && (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 496LL))(*((_QWORD *)this + 122)) == 0 )
          {
            HNSObject::Get<_GUID>(
              v206,
              &v189,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v205);
            HNSObject::Get<_GUID>(
              *((HNSObject **)this + 101),
              &v190,
              (HNS::Service::Network::Endpoint *)((char *)this + 752));
            HNS::Service::Entity::Common::GuestNetworkService::AddMirroredInterface(v102, &v190, &v189);
          }
          if ( *((_BYTE *)this + 993) != 0 )
          {
            if ( (unsigned int)HNSObject::PropertyExists(
                                 v36[7],
                                 (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36) != 0
              || (v46 = Property<unsigned long>::get((Property<unsigned long> *)v36) == 2, v47 = 1, !v46) )
            {
              v47 = 0;
            }
            if ( v47 == 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x71A,
                (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
                (const char *)0x803B0015LL,
                v93);
            v98 = (_GUID *)v97;
            _InterlockedAdd((volatile signed __int32 *)v40 + 4, 1u);
            v48 = 15;
            v49 = L"InterfaceIndex";
            v50 = nullptr;
            if ( aInterfaceindex[0] != 0 )
            {
              while ( v48 != 1 )
              {
                --v48;
                if ( *++v49 == 0 )
                  goto LABEL_74;
              }
            }
            else
            {
LABEL_74:
              v50 = v49;
            }
            if ( v50 == nullptr || (v51 = v50 - L"InterfaceIndex") == -1 )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0xC9,
                (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
                v45);
            v135.m128i_i64[0] = (__int64)L"InterfaceIndex";
            v135.m128i_i64[1] = v51;
            v155 = (__m128i)GUID_NULL;
            v156 = v135;
            Property<_GUID>::Property<_GUID>(v209, &v156, &v98, &v155);
            v99 = v97;
            _InterlockedAdd((volatile signed __int32 *)v40 + 4, 1u);
            v53 = 19;
            v54 = L"InterfaceMediaType";
            v55 = nullptr;
            if ( aInterfacemedia[0] != 0 )
            {
              while ( v53 != 1 )
              {
                --v53;
                if ( *++v54 == 0 )
                  goto LABEL_80;
              }
            }
            else
            {
LABEL_80:
              v55 = v54;
            }
            if ( v55 == nullptr || (v56 = v55 - L"InterfaceMediaType") == -1 )
              wil::details::in1diag3::_FailFast_Unexpected(
                retaddr,
                (void *)0xC9,
                (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
                v52);
            v128.m128i_i64[0] = (__int64)L"InterfaceMediaType";
            v128.m128i_i64[1] = v56;
            v157 = (__m128i)GUID_NULL;
            v158 = v128;
            Property<_GUID>::Property<_GUID>(v207, &v158, &v99, &v157);
            v57 = 0;
            if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 496LL))(*((_QWORD *)this + 122)) != 0 )
            {
              wil::details::FeatureImpl<__WilFeatureTraits_Feature_Netsec_WSL_OpenVPN_Fix>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_Netsec_WSL_OpenVPN_Fix> *)&`wil::Feature<__WilFeatureTraits_Feature_Netsec_WSL_OpenVPN_Fix>::GetImpl'::`2'::impl);
              v57 = 1;
            }
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Netsec_WSL_OpenVPN_Fix>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_Netsec_WSL_OpenVPN_Fix> *)&`wil::Feature<__WilFeatureTraits_Feature_Netsec_WSL_OpenVPN_Fix>::GetImpl'::`2'::impl)
              && Property<unsigned char>::get((HNS::Service::Network::Endpoint *)((char *)this + 1776)) != 0 )
            {
              v57 |= 2u;
            }
            if ( (unsigned int)HNSObject::PropertyExists(
                                 v210,
                                 (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v209) != 0
              || (unsigned int)HNSObject::PropertyExists(
                                 v208,
                                 (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v207) != 0 )
            {
              v90 = wil::verify_hresult<long>((wil *)0x803B000CLL, v58);
              wil::details::in1diag3::Throw_HrMsg(
                retaddr,
                (void *)0x747,
                (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
                (const char *)v90,
                (int)"Mirrored network endpoint is missing required interface constraints.",
                (const char *)v94);
            }
            IsolationFromPolicy = HNS::Service::Network::Endpoint::GetIsolationFromPolicy(this);
            v96 = *(FseDriverHelper **)FseDriverHelper::GetInstance(v159);
            HNSObject::Get<std::wstring>(
              *((HNSObject **)this + 189),
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v188,
              (HNS::Service::Network::Endpoint *)((char *)this + 1456));
            v60 = (const unsigned __int16 *)v188;
            if ( v188[3] > (unsigned __int16 *)7 )
              v60 = v188[0];
            v107 = Property<unsigned long>::get((Property<unsigned long> *)v207);
            v61 = v102;
            if ( (unsigned int)HNSObject::PropertyExists(
                                 *((HNSObject **)v102 + 302),
                                 (HNS::Service::Entity::Common::GuestNetworkService *)((char *)v102 + 2360)) != 0 )
              v62 = 0;
            else
              v62 = Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)v61 + 2360));
            HNSObject::Get<_GUID>(
              *((HNSObject **)this + 173),
              &v195,
              (HNS::Service::Network::Endpoint *)((char *)this + 1328));
            v63 = Property<unsigned long>::get((Property<unsigned long> *)v209);
            FseDriverHelper::CreateNicPair(v96, v63, IsolationFromPolicy, &v195, v62, v107, v60, v57);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v188);
            v64 = v160;
            if ( v160 != nullptr && _InterlockedExchangeAdd(v160 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v64)(v64);
              if ( _InterlockedExchangeAdd(v64 + 3, 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v64 + 8LL))(v64);
            }
            if ( v208 != nullptr )
              HNSObject::Release(v208);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v207);
            if ( v210 != nullptr )
              HNSObject::Release(v210);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v209);
          }
          if ( v206 != nullptr )
            HNSObject::Release(v206);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v205);
          HNSObject::Release(v97);
        }
        else
        {
          AcquireSRWLockExclusive((PSRWLOCK)v35 + 104);
          ++*((_DWORD *)v35 + 206);
          if ( v35 != (HNS::Service::Entity::Common::GuestNetworkService *)-832LL )
            ReleaseSRWLockExclusive((PSRWLOCK)v35 + 104);
          HNSObject::Get<_GUID>(
            *((HNSObject **)v35 + 101),
            &v199,
            (HNS::Service::Entity::Common::GuestNetworkService *)((char *)v35 + 752));
          v161 = *((_GUID *)this + 89);
          HNSObject::Set<_GUID>(
            *((HNSObject **)this + 181),
            (HNS::Service::Network::Endpoint *)((char *)this + 1392),
            &v199,
            *((_DWORD *)this + 360),
            &v161);
          v65 = qword_1804192D0;
          if ( *(_DWORD *)qword_1804192D0 > 5u )
          {
            v108 = *((_DWORD *)v35 + 206);
            HNSObject::Get<_GUID>(
              *((HNSObject **)this + 101),
              &v200,
              (HNS::Service::Network::Endpoint *)((char *)this + 752));
            v124 = &v200;
            HNSObject::Get<_GUID>(
              *(HNSObject **)(*((_QWORD *)this + 122) + 808LL),
              &v201,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*((_QWORD *)this + 122) + 752LL));
            v125 = &v201;
            HNSObject::Get<_GUID>(
              *((HNSObject **)this + 173),
              &v202,
              (HNS::Service::Network::Endpoint *)((char *)this + 1328));
            v126 = &v202;
            HNSObject::Get<_GUID>(
              *((HNSObject **)this + 181),
              &v203,
              (HNS::Service::Network::Endpoint *)((char *)this + 1392));
            v127 = &v203;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
              v65,
              &unk_180383BDD,
              v66,
              v67,
              (const struct _tlgWrapperByRef<16> *)&v127,
              (const struct _tlgWrapperByRef<16> *)&v126,
              (const struct _tlgWrapperByRef<16> *)&v125,
              (const struct _tlgWrapperByRef<16> *)&v124,
              (const struct _tlgWrapperByVal<4> *)&v108);
          }
        }
      }
      else
      {
        if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 184LL))(*((_QWORD *)this + 122)) != 0 )
        {
          v83 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0015LL, v68);
          wil::details::in1diag3::Throw_HrMsg(
            retaddr,
            (void *)0x768,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
            v83,
            (int)"Mirrored network endpoint cannot be attached without an associated GuestNetworkService present.",
            (const char *)v94);
        }
        HNSObject::Get<_GUID>(
          *((HNSObject **)this + 173),
          &v204,
          (HNS::Service::Network::Endpoint *)((char *)this + 1328));
        v69 = (__int64 *)HNS::Service::Core::GuestNetworkServiceManager::FindOrCreate(v114, (__int64)v162, &v204);
        v70 = *v69;
        v71 = (volatile signed __int32 *)v69[1];
        *v69 = 0;
        v69[1] = 0;
        v102 = (HNS::Service::Entity::Common::GuestNetworkService *)v70;
        v72 = v103;
        v103 = v71;
        if ( v72 != nullptr && _InterlockedExchangeAdd(v72 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v72)(v72);
          if ( _InterlockedExchangeAdd(v72 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 8LL))(v72);
        }
        v73 = v163;
        if ( v163 != nullptr && _InterlockedExchangeAdd(v163 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v73)(v73);
          if ( _InterlockedExchangeAdd(v73 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v73 + 8LL))(v73);
        }
        HNSObject::Get<_GUID>(
          *(HNSObject **)(v70 + 808),
          &v198,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v70 + 752));
        v164 = *((_GUID *)this + 89);
        HNSObject::Set<_GUID>(
          *((HNSObject **)this + 181),
          (HNS::Service::Network::Endpoint *)((char *)this + 1392),
          &v198,
          *((_DWORD *)this + 360),
          &v164);
        v75 = qword_1804192D0;
        if ( *(_DWORD *)qword_1804192D0 > 5u )
        {
          v109 = *(_DWORD *)(v70 + 824);
          HNSObject::Get<_GUID>(
            v33[7],
            &v191,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
          v117 = &v191;
          HNSObject::Get<_GUID>(
            *(HNSObject **)(*((_QWORD *)this + 122) + 808LL),
            &v192,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*((_QWORD *)this + 122) + 752LL));
          v118 = &v192;
          HNSObject::Get<_GUID>(
            *((HNSObject **)this + 173),
            &v193,
            (HNS::Service::Network::Endpoint *)((char *)this + 1328));
          v119 = &v193;
          HNSObject::Get<_GUID>(
            *((HNSObject **)this + 181),
            &v194,
            (HNS::Service::Network::Endpoint *)((char *)this + 1392));
          v100 = &v194;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
            v75,
            &unk_180383B77,
            v76,
            v77,
            (const struct _tlgWrapperByRef<16> *)&v100,
            (const struct _tlgWrapperByRef<16> *)&v119,
            (const struct _tlgWrapperByRef<16> *)&v118,
            (const struct _tlgWrapperByRef<16> *)&v117,
            (const struct _tlgWrapperByVal<4> *)&v109);
        }
        LOBYTE(v74) = 3;
        HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting(
          (HNS::Service::Entity::Common::GuestNetworkService *)v70,
          v74);
      }
      if ( v103 != nullptr && _InterlockedExchangeAdd(v103 + 2, 0xFFFFFFFF) == 1 )
      {
        v78 = v103;
        (**(void (__fastcall ***)(volatile signed __int32 *))v103)(v103);
        if ( _InterlockedExchangeAdd(v78 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 8LL))(v103);
      }
      if ( v115 != nullptr && _InterlockedExchangeAdd(v115 + 2, 0xFFFFFFFF) == 1 )
      {
        v79 = v115;
        (**(void (__fastcall ***)(volatile signed __int32 *))v115)(v115);
        if ( _InterlockedExchangeAdd(v79 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v115 + 8LL))(v115);
      }
    }
  }
  v80 = *HNS::Service::Resource::PortResource::GetEndpointPortGuid(*((HNSObject ***)this + 233), &v122);
  v104 = 0;
  v105 = 0;
  v106 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v104,
    L"SwitchPortId",
    0xCu);
  v168 = v80;
  HNS::Service::Interface::IEntity::AddAdditionalParam<_GUID>(this, &v104, &v168);
  v81 = *HNS::Service::Resource::PortResource::GetSwitchId(
           *((HNS::Service::Resource::PortResource **)this + 233),
           &v169);
  v104 = 0;
  v105 = 0;
  v106 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v104,
    L"SwitchId",
    8u);
  v168 = v81;
  HNS::Service::Interface::IEntity::AddAdditionalParam<_GUID>(this, &v104, &v168);
  v100 = (_GUID *)&v104;
  v104 = 0;
  v105 = 0;
  v106 = 0;
  do
    ++v13;
  while ( ID[v13] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v104,
    ID,
    v13);
  v169 = 0;
  v170 = 0;
  v171 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v169,
    L"VmSwitchNicName",
    0xFu);
  HNS::Service::Interface::IEntity::AddAdditionalParam<std::wstring>(this, &v169, &v104);
  v95[0] = 2;
  v168 = *((_GUID *)this + 33);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 69),
    (HNS::Service::Network::Endpoint *)((char *)this + 496),
    v95,
    *((_DWORD *)this + 136),
    &v168);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v214,
    v82);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::Attach", 0x78Fu);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v182);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v176);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v175);
  if ( v110 != nullptr )
    HNSObject::Release(v110);
  v214[0] = &HNSTraceProvider::EndpointAttachVNic::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v214);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v214);
}

// ==================== 0x18015c5c0: HNS::Service::Network::Endpoint::AttachWithoutContainerId(uint) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Endpoint::AttachWithoutContainerId(HNSObject **this, unsigned int a2)
{
  bool v4; // r8
  __int64 v5; // rax
  volatile signed __int32 *v6; // rbx
  const struct _tlgProvider_t *v7; // rsi
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  int v10; // edx
  unsigned int v11; // [rsp+48h] [rbp-C0h] BYREF
  int v12; // [rsp+4Ch] [rbp-BCh] BYREF
  _GUID *v13; // [rsp+50h] [rbp-B8h] BYREF
  const char *v14; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h]
  _GUID v16; // [rsp+68h] [rbp-A0h] BYREF
  _GUID v17; // [rsp+78h] [rbp-90h] BYREF
  _GUID v18; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v19[42]; // [rsp+98h] [rbp-70h] BYREF

  v15 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::AttachWithoutContainerId", 0x5A1u);
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v17,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v19,
    "EndpointAttach",
    v4);
  v19[0] = &HNSTraceProvider::EndpointAttach::`vftable';
  v16 = v17;
  HNSTraceProvider::EndpointAttach::StartActivity((HNSTraceProvider::EndpointAttach *)v19, &v16, a2);
  HNS::Service::Interface::IEntity::ValidateAndThrow((HNS::Service::Interface::IEntity *)this);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) != 2
    && (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) != 3 )
  {
    HNS::Service::Network::Endpoint::Attach((HNS::Service::Network::Endpoint *)this, a2);
    v5 = (__int64)*(this + 234);
    if ( v5 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v6 = (volatile signed __int32 *)*(this + 234);
    v7 = qword_1804192D0;
    if ( *(_DWORD *)qword_1804192D0 > 5u )
    {
      v11 = a2;
      HNSObject::Get<_GUID>(
        *(this + 101),
        &v18,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
      v13 = &v18;
      v12 = 1462;
      v14 = "HNS::Service::Network::Endpoint::AttachWithoutContainerId";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v7,
        &unk_180383C87,
        v8,
        v9,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapperByRef<16> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v11);
    }
    if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  HNS::Service::Network::Endpoint::Disconnect((HNS::Service::Network::Endpoint *)this);
  HNS::Service::Network::Endpoint::Connect((HNS::Service::Network::Endpoint *)this);
  HNS::Service::Network::Endpoint::SendNetworkChangeStatus((HNS::Service::Network::Endpoint *)this);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v19,
    v10);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::AttachWithoutContainerId", 0x5C2u);
  v19[0] = &HNSTraceProvider::EndpointAttach::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v19);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v19);
}

// ==================== 0x18015c7e0: HNS::Service::Network::Endpoint::CleanupPolicy(HNS::Service::Policy::PolicyApplicationStage) ====================
// Hidden C++ exception states: #wind=7
void __fastcall HNS::Service::Network::Endpoint::CleanupPolicy(HNS::Service::Network::Endpoint *this, int a2)
{
  volatile signed __int32 *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rbx
  bool v7; // r8
  __int64 v8; // rdx
  __int64 *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rsi
  volatile signed __int32 *v12; // rdi
  __int64 **v13; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  HNSObject *v16; // [rsp+28h] [rbp-E0h]
  volatile signed __int32 *v17; // [rsp+38h] [rbp-D0h]
  _GUID v18; // [rsp+58h] [rbp-B0h] BYREF
  _GUID v19; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+78h] [rbp-90h]
  __int64 v21; // [rsp+80h] [rbp-88h]
  volatile signed __int32 *v22; // [rsp+88h] [rbp-80h]
  _GUID v23; // [rsp+98h] [rbp-70h] BYREF
  _GUID v24; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v25[42]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::CleanupPolicy", 0x365u);
  v4 = *((volatile signed __int32 **)this + 1);
  v16 = (HNSObject *)v4;
  if ( v4 != nullptr )
    _InterlockedIncrement(v4 + 4);
  if ( *((_QWORD *)this + 122) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\Endpoint.h",
      (const char *)0x803B0001LL,
      (int)v4);
  v5 = *((_QWORD *)this + 123);
  if ( v5 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  v6 = *((_QWORD *)this + 122);
  v17 = *((volatile signed __int32 **)this + 123);
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v24, (HNS::Service::Network::Endpoint *)((char *)this + 752));
  HNSObject::Get<_GUID>(
    *(HNSObject **)(v6 + 808),
    &v23,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v6 + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v25,
    "EndpointCleanupPolicy",
    v7);
  v25[0] = &HNSTraceProvider::EndpointCleanupPolicy::`vftable';
  v18 = v23;
  v19 = v24;
  HNSTraceProvider::EndpointCleanupPolicy::StartActivity((HNSTraceProvider::EndpointCleanupPolicy *)v25, a2, &v19, &v18);
  v9 = **((__int64 ***)this + 126);
  while ( *((_BYTE *)v9 + 25) == 0 )
  {
    LOBYTE(v20) = *((_BYTE *)v9 + 32);
    v10 = v9[6];
    if ( v10 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
    v11 = v9[5];
    v21 = v11;
    v12 = (volatile signed __int32 *)v9[6];
    v22 = v12;
    LOBYTE(v8) = *((_BYTE *)this + 992) == 0;
    if ( (**(unsigned int (__fastcall ***)(__int64, __int64))v11)(v11, v8) == a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    v13 = (__int64 **)v9[2];
    if ( *((_BYTE *)v13 + 25) != 0 )
    {
      for ( i = (__int64 *)v9[1]; *((_BYTE *)i + 25) == 0 && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v9 = i;
      v9 = i;
    }
    else
    {
      v9 = (__int64 *)v9[2];
      for ( j = *v13; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v9 = j;
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v25,
    v8);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::CleanupPolicy", 0x37Cu);
  v25[0] = &HNSTraceProvider::EndpointCleanupPolicy::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v25);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v25);
  if ( v17 != nullptr && _InterlockedDecrement(v17 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    if ( _InterlockedDecrement(v17 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  }
  if ( v16 != nullptr )
    HNSObject::Release(v16);
}

// ==================== 0x18015cad4: HNS::Service::Network::Endpoint::CleanupPolicy(HNS::Service::Policy::PolicyType) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Endpoint::CleanupPolicy(HNSObject **this, HNS::Service::Policy::PolicyType a2)
{
  __int64 v2; // rsi
  __int64 *v4; // rdx
  char *v5; // r15
  __int64 *v6; // rbx
  __int64 *v7; // rcx
  __int64 *v8; // rcx
  __int64 **v9; // rcx
  __int64 *v10; // rdx
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v13; // rdi
  volatile signed __int32 *v14; // rbx
  __int64 *v15; // rbx
  __int64 *v16; // rcx
  const struct _tlgProvider_t *v17; // rdi
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  _QWORD v20[2]; // [rsp+38h] [rbp-D0h] BYREF
  _GUID v21; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v22; // [rsp+58h] [rbp-B0h]
  _GUID v23; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v24[42]; // [rsp+78h] [rbp-90h] BYREF

  v20[1] = -2;
  v2 = (unsigned __int8)a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::CleanupPolicy", 0x31Bu);
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v23,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  HNSTraceProvider::EndpointActivity::Start<_GUID,unsigned short const (&)[14]>(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    (__int64)&v23,
    (const char *)L"CleanupPolicy");
  v5 = (char *)(this + 126);
  v6 = (__int64 *)*(this + 126);
  v7 = (__int64 *)v6[1];
  *(_QWORD *)&v21.Data1 = v7;
  *(_DWORD *)&v21.Data4[4] = 0;
  v22 = v6;
  if ( *((_BYTE *)v7 + 25) != 0 )
  {
    v8 = v6;
  }
  else
  {
    LOBYTE(v4) = byte_1803214B0[v2];
    do
    {
      if ( byte_1803214B0[*((unsigned __int8 *)v7 + 32)] >= (unsigned __int8)v4 )
      {
        v6 = v7;
        v22 = v7;
        v7 = (__int64 *)*v7;
      }
      else
      {
        v7 = (__int64 *)v7[2];
      }
    }
    while ( *((_BYTE *)v7 + 25) == 0 );
    v8 = (__int64 *)*(this + 126);
  }
  if ( *((_BYTE *)v6 + 25) == 0 && byte_1803214B0[v2] >= byte_1803214B0[*((unsigned __int8 *)v6 + 32)] && v6 != v8 )
  {
    (*(void (__fastcall **)(__int64, __int64 *, _BYTE *))(*(_QWORD *)v6[5] + 24LL))(v6[5], v4, byte_1803214B0);
    v9 = (__int64 **)v6[2];
    v10 = v6;
    if ( *((_BYTE *)v9 + 25) != 0 )
    {
      for ( i = (__int64 *)v6[1]; *((_BYTE *)i + 25) == 0 && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v6 = i;
    }
    else
    {
      for ( j = *v9; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        ;
    }
    v13 = (_QWORD *)std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,HNSObjectProperty>>>::_Extract(
                      this + 126,
                      v10);
    v14 = (volatile signed __int32 *)v13[6];
    if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
    operator delete(v13, (const std::nothrow_t *)0x38);
  }
  if ( (unsigned __int8)(v2 - 2) <= 1u )
  {
    v15 = *(__int64 **)v5;
    v16 = *(__int64 **)(*(_QWORD *)v5 + 8LL);
    *(_DWORD *)&v23.Data4[4] = 0;
    v4 = v15;
    if ( *((_BYTE *)v16 + 25) == 0 )
    {
      do
      {
        if ( byte_1803214B0[*((unsigned __int8 *)v16 + 32)] >= 3u )
        {
          v15 = v16;
          v16 = (__int64 *)*v16;
        }
        else
        {
          v16 = (__int64 *)v16[2];
        }
      }
      while ( *((_BYTE *)v16 + 25) == 0 );
      v4 = (__int64 *)*(this + 126);
    }
    if ( *((_BYTE *)v15 + 25) == 0 && byte_1803214B0[*((unsigned __int8 *)v15 + 32)] <= 3u && v15 != v4 )
    {
      v17 = qword_1804192D0;
      if ( *(_DWORD *)qword_1804192D0 > 4u )
      {
        LOWORD(v20[0]) = v2;
        HNSObject::Get<_GUID>(
          *(this + 101),
          &v21,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
        *(_QWORD *)&v23.Data1 = &v21;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<2>>(
          v17,
          &unk_180383F30,
          v18,
          v19,
          (const struct _tlgWrapperByRef<16> *)&v23,
          (const struct _tlgWrapperByVal<2> *)v20);
      }
      LOBYTE(v4) = v2;
      HNS::Service::Policy::BasePolicy::DeleteAllDependentsOfType(
        (HNS::Service::Policy::BasePolicy *)v15[5],
        (HNS::Service::Policy::PolicyType)v4);
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
    (int)v4);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::CleanupPolicy", 0x33Bu);
  v24[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24);
}

// ==================== 0x18015cda8: HNS::Service::Network::Endpoint::ComputePolicy(HNS::Service::Policy::PolicyType) ====================
// Hidden C++ exception states: #wind=16
void __fastcall HNS::Service::Network::Endpoint::ComputePolicy(
        HNS::Service::Network::Endpoint *this,
        HNS::Service::Policy::PolicyType a2)
{
  unsigned __int8 v2; // r12
  int v4; // r15d
  __int64 v5; // r14
  volatile signed __int32 *v6; // rbx
  unsigned __int64 **v7; // rdi
  volatile signed __int32 *v8; // rbx
  __int64 v9; // rdi
  __int64 i; // r13
  HNSObjectList *v11; // rbx
  PSRWLOCK *v12; // rax
  volatile signed __int32 *v13; // r14
  HNSObject *v14; // rdi
  const struct wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *v15; // rbx
  HNSObjectType v16; // r13d
  unsigned __int8 PolicyType; // di
  __int64 v18; // rdx
  __int64 v19; // r12
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *PolicyForType; // rax
  __int64 v21; // rdx
  volatile signed __int32 *v22; // r14
  __int64 v23; // r14
  __int64 v24; // xmm6_8
  HNSObject *v25; // rdi
  bool v26; // di
  unsigned int v27; // r15d
  HNSObject *v28; // rdi
  HNSObject *v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rdx
  HNS::Service::Policy::ACLPolicy *v32; // rdi
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *v33; // rax
  volatile signed __int32 *v34; // rbx
  HNS::Service::Policy::ACLPolicy *v35; // rbx
  __int64 v36; // rdx
  HNS::Service::Policy::ACLPolicy *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  bool v40; // r14
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *v41; // rax
  __int64 v42; // rdx
  volatile signed __int32 *v43; // rbx
  HNS::Service::Policy::ACLPolicy *v44; // xmm6_8
  HNS::Service::Policy::ACLPolicy *v45; // rbx
  __int64 *v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rax
  volatile signed __int32 *v49; // rdi
  __int64 v50; // rcx
  __int64 **v51; // rax
  __int64 *j; // rax
  __int64 *k; // rcx
  volatile signed __int32 *v54; // rbx
  HNS::Service::Policy::ACLPolicy *v55; // rbx
  unsigned __int8 v56; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int8 v57[7]; // [rsp+39h] [rbp-CFh] BYREF
  HNS::Service::Policy::ACLPolicy *v58[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int8 v59; // [rsp+58h] [rbp-B0h] BYREF
  int v60; // [rsp+5Ch] [rbp-ACh]
  __m128i v61; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int64 **v62; // [rsp+70h] [rbp-98h]
  __int64 v63; // [rsp+78h] [rbp-90h]
  HNSObjectList *v64; // [rsp+80h] [rbp-88h]
  __m128i v65; // [rsp+88h] [rbp-80h] BYREF
  HNSObject *v66; // [rsp+98h] [rbp-70h] BYREF
  unsigned int v67; // [rsp+A0h] [rbp-68h] BYREF
  HNSObjectType ObjectType; // [rsp+A8h] [rbp-60h]
  HNSObjectList *v69; // [rsp+B0h] [rbp-58h]
  HNSObjectList *v70; // [rsp+B8h] [rbp-50h]
  unsigned __int64 *v71; // [rsp+C0h] [rbp-48h] BYREF
  volatile signed __int32 *v72; // [rsp+C8h] [rbp-40h]
  __m128i v73; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v74; // [rsp+E0h] [rbp-28h] BYREF
  volatile signed __int32 *v75; // [rsp+E8h] [rbp-20h]
  unsigned __int64 *v76; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 *v77; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int64 *v78; // [rsp+100h] [rbp-8h] BYREF
  HNSObjectList *v79; // [rsp+108h] [rbp+0h]
  HNSObject *v80; // [rsp+110h] [rbp+8h]
  __m128i v81; // [rsp+118h] [rbp+10h] BYREF
  __m128i v82; // [rsp+128h] [rbp+20h] BYREF
  _GUID v83; // [rsp+138h] [rbp+30h] BYREF
  __m128i v84; // [rsp+148h] [rbp+40h] BYREF
  char v85; // [rsp+158h] [rbp+50h]
  __int64 v86; // [rsp+160h] [rbp+58h]
  volatile signed __int32 *v87; // [rsp+168h] [rbp+60h]
  PSRWLOCK SRWLock[3]; // [rsp+170h] [rbp+68h] BYREF
  char v89[8]; // [rsp+188h] [rbp+80h] BYREF
  volatile signed __int32 *v90; // [rsp+190h] [rbp+88h]
  __m128i v91; // [rsp+198h] [rbp+90h] BYREF
  char v92[8]; // [rsp+1A8h] [rbp+A0h] BYREF
  volatile signed __int32 *v93; // [rsp+1B0h] [rbp+A8h]
  _GUID v94; // [rsp+1B8h] [rbp+B0h] BYREF
  __m128i v95; // [rsp+1C8h] [rbp+C0h] BYREF
  char v96[8]; // [rsp+1D8h] [rbp+D0h] BYREF
  volatile signed __int32 *v97; // [rsp+1E0h] [rbp+D8h]
  __int64 v98; // [rsp+1E8h] [rbp+E0h]
  char v99[8]; // [rsp+1F0h] [rbp+E8h] BYREF
  volatile signed __int32 *v100; // [rsp+1F8h] [rbp+F0h]
  __m128i v101[4]; // [rsp+208h] [rbp+100h] BYREF
  __int128 v102; // [rsp+248h] [rbp+140h] BYREF
  __int64 v103; // [rsp+258h] [rbp+150h]
  __int64 v104; // [rsp+260h] [rbp+158h]
  __int128 v105; // [rsp+268h] [rbp+160h] BYREF
  __int64 v106; // [rsp+278h] [rbp+170h]
  __int64 v107; // [rsp+280h] [rbp+178h]
  _GUID v108; // [rsp+288h] [rbp+180h] BYREF
  _QWORD v109[42]; // [rsp+298h] [rbp+190h] BYREF

  v98 = -2;
  v2 = a2;
  v56 = a2;
  v4 = 0;
  v60 = 0;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::ComputePolicy", 0x110u);
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v108, (HNS::Service::Network::Endpoint *)((char *)this + 752));
  HNSTraceProvider::EndpointActivity::Start<_GUID,unsigned short const (&)[14]>(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v109,
    (__int64)&v108,
    (const char *)L"ComputePolicy");
  v61 = 0;
  v62 = nullptr;
  v76 = *((unsigned __int64 **)this + 122);
  std::vector<unsigned __int64 *>::_Emplace_reallocate<unsigned __int64 *>(
    (std::vector<unsigned __int64 *, class std::allocator<unsigned __int64 *>> *)&v61,
    nullptr,
    &v76);
  if ( !HNS::Service::Network::IPConfigurationManager::HasIpv4((HNS::Service::Network::Endpoint *)((char *)this + 1024))
    || (Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 560)) & 0x20) != 0 )
  {
    v5 = *(_QWORD *)HNS::Service::Network::IPConfigurationManager::GetFirstIpv6Configuration((char *)this + 1024, v89);
    v6 = v90;
    if ( v90 != nullptr && _InterlockedExchangeAdd(v90 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
    if ( v5 == 0 || (Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 560)) & 0x20) != 0 )
      goto LABEL_17;
  }
  HNS::Service::Network::Endpoint::TryGetSubnet(this, &v71);
  v7 = (unsigned __int64 **)v61.m128i_i64[1];
  if ( v71 != nullptr )
  {
    v77 = v71;
    if ( (unsigned __int64 **)v61.m128i_i64[1] == v62 )
    {
      std::vector<unsigned __int64 *>::_Emplace_reallocate<unsigned __int64 *>(
        (std::vector<unsigned __int64 *, class std::allocator<unsigned __int64 *>> *)&v61,
        (unsigned __int64 **const)v61.m128i_i64[1],
        &v77);
      v7 = (unsigned __int64 **)v61.m128i_i64[1];
    }
    else
    {
      *(_QWORD *)v61.m128i_i64[1] = v71;
      v61.m128i_i64[1] = (__int64)++v7;
    }
  }
  if ( v72 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v72 + 2, 0xFFFFFFFF) == 1 )
    {
      v8 = v72;
      (**(void (__fastcall ***)(volatile signed __int32 *))v72)(v72);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v72 + 8LL))(v72);
    }
LABEL_17:
    v7 = (unsigned __int64 **)v61.m128i_i64[1];
  }
  v78 = (unsigned __int64 *)this;
  if ( v7 == v62 )
  {
    std::vector<unsigned __int64 *>::_Emplace_reallocate<unsigned __int64 *>(
      (std::vector<unsigned __int64 *, class std::allocator<unsigned __int64 *>> *)&v61,
      v7,
      &v78);
    v9 = v61.m128i_i64[1];
  }
  else
  {
    *v7 = (unsigned __int64 *)this;
    v9 = (__int64)(v7 + 1);
    v61.m128i_i64[1] = v9;
  }
  HNS::Service::Interface::IResourceable::GetActivity((HNS::Service::Network::Endpoint *)((char *)this + 816), &v83);
  for ( i = v61.m128i_i64[0]; ; i += 8 )
  {
    v63 = i;
    if ( i == v9 )
      break;
    v64 = nullptr;
    if ( *(HNS::Service::Network::Endpoint **)i == this )
    {
      Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::get((HNS::Service::Network::Endpoint *)((char *)this + 912));
      v4 |= 2u;
      v60 = v4;
      v11 = v69;
      v69 = nullptr;
    }
    else
    {
      v12 = (PSRWLOCK *)Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)i + 912LL));
      HNSObjectList::CopyList(*v12);
      v4 |= 4u;
      v60 = v4;
      if ( v79 != nullptr )
        HNSObjectList::Release(v79);
      v11 = v70;
      v70 = nullptr;
    }
    v64 = v11;
    if ( v11 != nullptr )
    {
      v13 = *(volatile signed __int32 **)(*(_QWORD *)i + 8LL);
      v14 = (HNSObject *)v13;
      v80 = (HNSObject *)v13;
      if ( v13 != nullptr )
      {
        _InterlockedIncrement(v13 + 4);
        v11 = v64;
        v14 = v80;
      }
      ObjectType = HNSObject::GetObjectType(v14);
      if ( v13 != nullptr )
        HNSObject::Release(v14);
      HNSObjectList::Iterator(v11, SRWLock);
      v15 = (const struct wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)SRWLock[1];
      v16 = ObjectType;
      while ( v15 != (const struct wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)SRWLock[2] )
      {
        if ( v2 == (unsigned __int8)HNS::Service::Policy::BasePolicy::GetPolicyType(
                                      v15,
                                      *(NetworkType *)(*((_QWORD *)this + 122) + 1016LL))
          || v2 == 24 )
        {
          PolicyType = HNS::Service::Policy::BasePolicy::GetPolicyType(
                         v15,
                         *(NetworkType *)(*((_QWORD *)this + 122) + 1016LL));
          v57[0] = PolicyType;
          if ( PolicyType != 10 )
          {
            HNS::Service::Network::Endpoint::GetPolicy((__int64)this, &v65, v57);
            v19 = v65.m128i_i64[0];
            if ( v65.m128i_i64[0] != 0 )
            {
              v23 = v65.m128i_i64[1];
            }
            else
            {
              v91 = (__m128i)v83;
              LOBYTE(v18) = PolicyType;
              PolicyForType = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)HNS::Service::Policy::BasePolicy::GetPolicyForType(v92, v18, &v91);
              std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
                (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)&v65,
                PolicyForType);
              v22 = v93;
              if ( v93 != nullptr )
              {
                if ( _InterlockedExchangeAdd(v93 + 2, 0xFFFFFFFF) == 1 )
                {
                  (**(void (__fastcall ***)(volatile signed __int32 *))v22)(v22);
                  if ( _InterlockedDecrement(v22 + 3) == 0 )
                    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
                }
                PolicyType = v57[0];
              }
              v81 = 0;
              v23 = v65.m128i_i64[1];
              if ( v65.m128i_i64[1] != 0 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(v65.m128i_i64[1] + 8));
                PolicyType = v57[0];
                v23 = v65.m128i_i64[1];
              }
              v24 = v65.m128i_i64[0];
              v81 = v65;
              LOBYTE(v21) = PolicyType;
              HNS::Service::Network::Endpoint::SetPolicy(this, v21, &v81);
              v19 = v24;
            }
            v26 = false;
            if ( (unsigned __int8)(PolicyType - 2) <= 1u )
            {
              v25 = *(HNSObject **)v15;
              v102 = 0;
              v103 = 0;
              v104 = 0;
              std::wstring::_Construct<1,unsigned short const *>(
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v102,
                L"Scope",
                5u);
              v4 |= 1u;
              v60 = v4;
              if ( (unsigned int)HNSObject::PropertyExists(
                                   v25,
                                   (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v102) != 0 )
                v26 = true;
            }
            if ( (v4 & 1) != 0 )
            {
              v4 &= ~1u;
              v60 = v4;
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v102);
            }
            if ( v26 )
            {
              if ( v16 == 1 )
              {
                v27 = 1;
              }
              else if ( v16 == 5 )
              {
                v27 = 2;
              }
              else
              {
                v27 = 0;
              }
              v28 = *(HNSObject **)v15;
              v105 = 0;
              v106 = 0;
              v107 = 0;
              std::wstring::_Construct<1,unsigned short const *>(
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v105,
                L"Scope",
                5u);
              v67 = v27;
              v94 = GUID_NULL;
              HNSObject::Set<unsigned long>(
                v28,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v105,
                &v67,
                0x12u,
                &v94);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v105);
              v4 = v60;
            }
            v29 = *(HNSObject **)v15;
            v66 = v29;
            if ( v29 != nullptr )
            {
              _InterlockedIncrement((volatile signed __int32 *)v29 + 4);
              v23 = v65.m128i_i64[1];
              v19 = v65.m128i_i64[0];
            }
            HNS::Service::Policy::BasePolicy::AddObject(v19, &v66);
            if ( v23 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 8), 0xFFFFFFFF) == 1 )
            {
              v30 = v65.m128i_i64[1];
              (**(void (__fastcall ***)(__int64))v65.m128i_i64[1])(v65.m128i_i64[1]);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 12), 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v65.m128i_i64[1] + 8LL))(v65.m128i_i64[1]);
            }
            v2 = v56;
          }
        }
        v15 = (const struct wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)((char *)v15 + 8);
      }
      i = v63;
      if ( SRWLock[0] != nullptr )
        ReleaseSRWLockShared(SRWLock[0]);
      v11 = v64;
      v9 = v61.m128i_i64[1];
    }
    if ( v11 != nullptr )
      HNSObjectList::Release(v11);
  }
  v56 = 3;
  HNS::Service::Network::Endpoint::GetPolicy((__int64)this, v58, &v56);
  v59 = 2;
  HNS::Service::Network::Endpoint::GetPolicy((__int64)this, &v74, &v59);
  v32 = v58[0];
  if ( v58[0] != nullptr || v74 != 0 )
  {
    v35 = v58[1];
    if ( (unsigned __int8)(v2 - 2) <= 1u )
      *((_BYTE *)this + 994) = 0;
  }
  else
  {
    v95 = (__m128i)v83;
    LOBYTE(v31) = 3;
    v33 = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)HNS::Service::Policy::BasePolicy::GetPolicyForType(
                                                                                        v96,
                                                                                        v31,
                                                                                        &v95);
    std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
      (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)v58,
      v33);
    v34 = v97;
    if ( v97 != nullptr && _InterlockedExchangeAdd(v97 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v34)(v34);
      if ( _InterlockedExchangeAdd(v34 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v34 + 8LL))(v34);
    }
    v35 = v58[1];
    if ( v58[1] != nullptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)v58[1] + 2);
      v35 = v58[1];
    }
    v101[1] = *(__m128i *)v58;
    v32 = v58[0];
    HNS::Service::Policy::ACLPolicy::AddAclPolicy(v58[0], true);
    HNS::Service::Policy::ACLPolicy::AddAclPolicy(v32, false);
    if ( v35 != nullptr )
    {
      if ( _InterlockedDecrement((volatile signed __int32 *)v35 + 2) != 0
        || (v37 = v58[1],
            (**(void (__fastcall ***)(HNS::Service::Policy::ACLPolicy *))v58[1])(v58[1]),
            _InterlockedDecrement((volatile signed __int32 *)v37 + 3) != 0) )
      {
        v35 = v58[1];
      }
      else
      {
        v35 = v58[1];
        (*(void (__fastcall **)(HNS::Service::Policy::ACLPolicy *))(*(_QWORD *)v58[1] + 8LL))(v58[1]);
      }
      v32 = v58[0];
    }
    *((_BYTE *)this + 994) = 1;
    v82 = 0;
    if ( v35 != nullptr )
    {
      _InterlockedIncrement((volatile signed __int32 *)v35 + 2);
      v35 = v58[1];
      v32 = v58[0];
    }
    v82 = *(__m128i *)v58;
    LOBYTE(v36) = 3;
    HNS::Service::Network::Endpoint::SetPolicy(this, v36, &v82);
  }
  v38 = *((_QWORD *)this + 122);
  v39 = *(unsigned int *)(v38 + 1016);
  if ( *(_DWORD *)(v38 + 1016) == 4 || *(_DWORD *)(v38 + 1016) == 5 || *(_DWORD *)(v38 + 1016) == 8 )
  {
    v40 = (((_DWORD)v39 - 4) & 0xFFFFFFFB) == 0;
    if ( v32 == nullptr )
    {
      v101[0] = (__m128i)v83;
      LOBYTE(v39) = 3;
      v41 = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)HNS::Service::Policy::BasePolicy::GetPolicyForType(
                                                                                          v99,
                                                                                          v39,
                                                                                          v101);
      std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
        (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)v58,
        v41);
      v43 = v100;
      if ( v100 != nullptr && _InterlockedExchangeAdd(v100 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v43)(v43);
        if ( _InterlockedDecrement(v43 + 3) == 0 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v43 + 8LL))(v43);
      }
      v84 = 0;
      v35 = v58[1];
      if ( v58[1] != nullptr )
      {
        _InterlockedIncrement((volatile signed __int32 *)v58[1] + 2);
        v35 = v58[1];
      }
      v44 = v58[0];
      v84 = *(__m128i *)v58;
      LOBYTE(v42) = 3;
      HNS::Service::Network::Endpoint::SetPolicy(this, v42, &v84);
      v32 = v44;
    }
    if ( v40 && HNS::Service::Network::BaseNetwork::SupportsIpv6(*((HNS::Service::Network::BaseNetwork **)this + 122)) )
    {
      if ( v35 != nullptr )
      {
        _InterlockedIncrement((volatile signed __int32 *)v35 + 2);
        v35 = v58[1];
        v32 = v58[0];
      }
      v101[2] = *(__m128i *)v58;
      HNS::Service::Policy::ACLPolicy::AddIpv6AclPolicy(v32, false, true);
      HNS::Service::Policy::ACLPolicy::AddIpv6AclPolicy(v32, false, false);
    }
    else
    {
      if ( v35 != nullptr )
      {
        _InterlockedIncrement((volatile signed __int32 *)v35 + 2);
        v35 = v58[1];
        v32 = v58[0];
      }
      v101[3] = *(__m128i *)v58;
      HNS::Service::Policy::ACLPolicy::AddIpv6AclPolicy(v32, true, true);
      HNS::Service::Policy::ACLPolicy::AddIpv6AclPolicy(v32, true, false);
    }
    if ( v35 != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v35 + 2, 0xFFFFFFFF) == 1 )
    {
      v45 = v58[1];
      (**(void (__fastcall ***)(HNS::Service::Policy::ACLPolicy *))v58[1])(v58[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v45 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(HNS::Service::Policy::ACLPolicy *))(*(_QWORD *)v58[1] + 8LL))(v58[1]);
    }
  }
  v46 = **((__int64 ***)this + 126);
  while ( *((_BYTE *)v46 + 25) == 0 )
  {
    v85 = *((_BYTE *)v46 + 32);
    v47 = v46[6];
    if ( v47 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v47 + 8));
    v48 = v46[5];
    v86 = v48;
    v49 = (volatile signed __int32 *)v46[6];
    v50 = (__int64)v49;
    v87 = v49;
    v73 = 0;
    if ( v49 != nullptr )
    {
      _InterlockedIncrement(v49 + 2);
      v50 = (__int64)v87;
      v48 = v86;
    }
    v73.m128i_i64[0] = v48;
    v73.m128i_i64[1] = v50;
    LOBYTE(v39) = v85;
    HNS::Service::Network::Endpoint::ValidatePolicy(this, v39, &v73);
    if ( v49 != nullptr && _InterlockedExchangeAdd(v49 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v49)(v49);
      if ( _InterlockedExchangeAdd(v49 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v49 + 8LL))(v49);
    }
    v51 = (__int64 **)v46[2];
    if ( *((_BYTE *)v51 + 25) != 0 )
    {
      for ( j = (__int64 *)v46[1]; *((_BYTE *)j + 25) == 0 && v46 == (__int64 *)j[2]; j = (__int64 *)j[1] )
        v46 = j;
      v46 = j;
    }
    else
    {
      v46 = (__int64 *)v46[2];
      for ( k = *v51; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
        v46 = k;
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v109,
    v39);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::ComputePolicy", 0x19Eu);
  if ( v75 != nullptr && _InterlockedExchangeAdd(v75 + 2, 0xFFFFFFFF) == 1 )
  {
    v54 = v75;
    (**(void (__fastcall ***)(volatile signed __int32 *))v75)(v75);
    if ( _InterlockedExchangeAdd(v54 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v75 + 8LL))(v75);
  }
  if ( v58[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v58[1] + 2, 0xFFFFFFFF) == 1 )
  {
    v55 = v58[1];
    (**(void (__fastcall ***)(HNS::Service::Policy::ACLPolicy *))v58[1])(v58[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v55 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(HNS::Service::Policy::ACLPolicy *))(*(_QWORD *)v58[1] + 8LL))(v58[1]);
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::shared_ptr<class RdidSettings>>>, struct std::_Iterator_base0>>> *)&v61);
  v109[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v109);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v109);
}

// ==================== 0x18015d934: HNS::Service::Network::Endpoint::Connect(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Endpoint::Connect(HNSObject **this)
{
  bool v2; // r8
  const char *v3; // r9
  __int64 v4; // rdx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rax
  int v7; // edx
  __int64 v8; // rcx
  _GUID v9; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v10[42]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  HNSObject::Get<_GUID>(
    *(this + 101),
    (_GUID *)v9.Data4,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "EndpointActivity",
    v2);
  v10[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  v4 = 8;
  v5 = L"Connect";
  v6 = nullptr;
  while ( v4 != 1 )
  {
    --v4;
    if ( *++v5 == 0 )
    {
      v6 = v5;
      break;
    }
  }
  if ( v6 == nullptr || v6 - L"Connect" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  HNSTraceProvider::EndpointActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 2
    || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 3 )
  {
    v8 = (__int64)*(this + 233);
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 160LL))(v8);
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    v7);
  v10[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
}

// ==================== 0x18015dac0: HNS::Service::Network::Endpoint::Create(void) ====================
// Hidden C++ exception states: #wind=38
void __fastcall HNS::Service::Network::Endpoint::Create(HNS::Service::Network::Endpoint *this)
{
  bool v2; // r8
  __int64 v3; // rdx
  const wchar_t *v4; // rcx
  const wchar_t *v5; // rax
  __int64 v6; // rax
  volatile signed __int32 *v7; // rdi
  unsigned __int64 v8; // rbx
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  HNS::Service::Core::NetworkAddressPoolManager *v12; // rdi
  int IsType; // ebx
  const unsigned __int16 *v14; // rcx
  int v15; // edx
  unsigned __int16 **v16; // rcx
  struct std::unique_ptr<class HNS::Service::Core::ByteStorage, struct HNS::Service::Util::_Details::WeakDeleter<class HNS::Service::Core::ByteStorage, HNS::Service::Core::NetworkAddressManager>> *Address; // rax
  __int64 v18; // rcx
  unsigned __int16 **v19; // rcx
  struct std::unique_ptr<class HNS::Service::Core::ByteStorage, struct HNS::Service::Util::_Details::WeakDeleter<class HNS::Service::Core::ByteStorage, HNS::Service::Core::NetworkAddressManager>> *UnusedAddress; // rax
  unsigned int *v21; // r9
  __int64 v22; // rcx
  unsigned __int64 v23; // r8
  HNSObject *v24; // rcx
  __int64 v25; // rbx
  volatile signed __int32 *v26; // rbx
  const unsigned __int16 *v27; // rcx
  int v28; // edx
  int v29; // r9d
  char v30; // cl
  __int64 v31; // rax
  __int64 v32; // rax
  _QWORD *v33; // rcx
  _QWORD *v34; // rdx
  __int64 v35; // rdx
  char v36; // al
  __int64 v37; // rcx
  __int64 v38; // rax
  volatile signed __int32 *v39; // rbx
  volatile signed __int32 *v40; // rbx
  char v41; // r14
  int v42; // edi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *String; // rax
  PCWSTR *v44; // r8
  __int64 v45; // rdx
  const wchar_t *v46; // rcx
  signed __int64 v47; // r8
  PCWSTR *v48; // rax
  __int64 v49; // rax
  __int128 *v50; // rax
  bool v51; // zf
  char v52; // al
  __int64 v53; // rcx
  __int64 v54; // rax
  volatile signed __int32 *v55; // rbx
  volatile signed __int32 *v56; // rbx
  int v57; // ebx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v58; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v59; // rcx
  HNS::Service::Core::NetworkAddressManager *v60; // rbx
  __int128 *v61; // rax
  char v62; // al
  int v63; // ebx
  HNSObject *v64; // rcx
  unsigned int v65; // eax
  HNSObject *v66; // rbx
  int v67; // edi
  unsigned __int8 Boolean; // bl
  __int64 v69; // rbx
  __int64 v70; // rbx
  __int64 v71; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v72; // rdx
  _GUID *v73; // rax
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v74; // r8
  PCWSTR *v75; // rax
  const WCHAR *v76; // rcx
  char v77; // al
  const WCHAR *v78; // rcx
  char v79; // al
  unsigned int EncapOverhead; // eax
  HNSObject *v81; // rcx
  int v82; // edx
  HNS::Service::Core::NetworkAddressManager *v83; // rbx
  volatile signed __int32 *v84; // rbx
  HNS::Service::Core::NetworkAddressManager *v85; // rbx
  volatile signed __int32 *v86; // rbx
  const char *v87; // r9
  const char *v88; // r9
  const char *v89; // r9
  int v90; // [rsp+28h] [rbp-E0h]
  int v91; // [rsp+28h] [rbp-E0h]
  const char *v92; // [rsp+30h] [rbp-D8h]
  HNSObject *v93; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v94[2]; // [rsp+40h] [rbp-C8h] BYREF
  struct _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v96; // [rsp+50h] [rbp-B8h]
  __m128i v97; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v98; // [rsp+68h] [rbp-A0h]
  volatile signed __int32 *v99; // [rsp+70h] [rbp-98h]
  __int64 v100; // [rsp+78h] [rbp-90h] BYREF
  HNSObject *v101; // [rsp+80h] [rbp-88h] BYREF
  __int64 v102; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v103; // [rsp+90h] [rbp-78h]
  __int64 v104; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v105; // [rsp+A0h] [rbp-68h]
  HNS::Service::Core::NetworkAddressManager *v106[2]; // [rsp+A8h] [rbp-60h] BYREF
  HNS::Service::Core::NetworkAddressManager *v107[2]; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v108; // [rsp+C8h] [rbp-40h]
  HNS::Service::Core::NetworkAddressPoolManager *v109; // [rsp+D8h] [rbp-30h]
  volatile signed __int32 *v110; // [rsp+E0h] [rbp-28h]
  __m128i v111; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v112; // [rsp+F8h] [rbp-10h] BYREF
  volatile signed __int32 *v113; // [rsp+100h] [rbp-8h]
  __int64 v114; // [rsp+108h] [rbp+0h] BYREF
  volatile signed __int32 *v115; // [rsp+110h] [rbp+8h]
  __int64 v116; // [rsp+118h] [rbp+10h] BYREF
  volatile signed __int32 *v117; // [rsp+120h] [rbp+18h]
  unsigned int v118; // [rsp+128h] [rbp+20h] BYREF
  unsigned __int64 v119; // [rsp+130h] [rbp+28h] BYREF
  __m128i v120; // [rsp+138h] [rbp+30h]
  __m128i v121; // [rsp+148h] [rbp+40h]
  __m128i v122; // [rsp+158h] [rbp+50h]
  _BYTE v123[32]; // [rsp+168h] [rbp+60h] BYREF
  char v124; // [rsp+188h] [rbp+80h]
  _BYTE v125[32]; // [rsp+190h] [rbp+88h] BYREF
  char v126; // [rsp+1B0h] [rbp+A8h]
  _BYTE v127[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v128; // [rsp+1D8h] [rbp+D0h]
  _BYTE v129[8]; // [rsp+1E0h] [rbp+D8h] BYREF
  __int64 v130; // [rsp+1E8h] [rbp+E0h]
  __int64 v131; // [rsp+1F0h] [rbp+E8h]
  _BYTE v132[8]; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v133; // [rsp+200h] [rbp+F8h]
  __int64 v134; // [rsp+208h] [rbp+100h]
  __m128i v135; // [rsp+218h] [rbp+110h]
  _GUID v136; // [rsp+228h] [rbp+120h] BYREF
  _GUID v137; // [rsp+238h] [rbp+130h] BYREF
  __m128i v138; // [rsp+248h] [rbp+140h] BYREF
  _GUID v139; // [rsp+258h] [rbp+150h] BYREF
  _GUID v140; // [rsp+268h] [rbp+160h] BYREF
  __m128i v141; // [rsp+278h] [rbp+170h] BYREF
  __m128i v142; // [rsp+288h] [rbp+180h] BYREF
  _GUID v143; // [rsp+298h] [rbp+190h] BYREF
  _GUID v144; // [rsp+2A8h] [rbp+1A0h] BYREF
  _GUID v145; // [rsp+2B8h] [rbp+1B0h] BYREF
  __m128i v146; // [rsp+2C8h] [rbp+1C0h] BYREF
  _GUID v147; // [rsp+2D8h] [rbp+1D0h] BYREF
  _GUID v148; // [rsp+2E8h] [rbp+1E0h] BYREF
  _GUID v149; // [rsp+2F8h] [rbp+1F0h] BYREF
  _GUID v150; // [rsp+308h] [rbp+200h] BYREF
  __int64 v151; // [rsp+318h] [rbp+210h]
  __m128i v152; // [rsp+328h] [rbp+220h]
  PCWSTR AddressString[2]; // [rsp+338h] [rbp+230h] BYREF
  __int64 v154; // [rsp+348h] [rbp+240h]
  unsigned __int64 v155; // [rsp+350h] [rbp+248h]
  __int128 v156; // [rsp+358h] [rbp+250h] BYREF
  __int64 v157; // [rsp+368h] [rbp+260h]
  __int64 v158; // [rsp+370h] [rbp+268h]
  PCWSTR v159[2]; // [rsp+378h] [rbp+270h] BYREF
  __int64 v160; // [rsp+388h] [rbp+280h]
  unsigned __int64 v161; // [rsp+390h] [rbp+288h]
  __int128 v162; // [rsp+398h] [rbp+290h] BYREF
  __int64 v163; // [rsp+3A8h] [rbp+2A0h]
  unsigned __int64 v164; // [rsp+3B0h] [rbp+2A8h]
  __int128 v165; // [rsp+3B8h] [rbp+2B0h] BYREF
  __int64 v166; // [rsp+3C8h] [rbp+2C0h]
  unsigned __int64 v167; // [rsp+3D0h] [rbp+2C8h]
  unsigned __int16 *v168[3]; // [rsp+3D8h] [rbp+2D0h] BYREF
  unsigned __int64 v169; // [rsp+3F0h] [rbp+2E8h]
  __int128 v170; // [rsp+3F8h] [rbp+2F0h] BYREF
  __int64 v171; // [rsp+408h] [rbp+300h]
  __int64 v172; // [rsp+410h] [rbp+308h]
  __int128 v173; // [rsp+418h] [rbp+310h] BYREF
  __int64 v174; // [rsp+428h] [rbp+320h]
  __int64 v175; // [rsp+430h] [rbp+328h]
  void **v176; // [rsp+438h] [rbp+330h] BYREF
  int v177; // [rsp+440h] [rbp+338h]
  _QWORD v178[4]; // [rsp+460h] [rbp+358h] BYREF
  _QWORD v179[4]; // [rsp+480h] [rbp+378h] BYREF
  _QWORD v180[4]; // [rsp+4A0h] [rbp+398h] BYREF
  unsigned __int16 *v181[4]; // [rsp+4C0h] [rbp+3B8h] BYREF
  _QWORD v182[4]; // [rsp+4E0h] [rbp+3D8h] BYREF
  _QWORD v183[4]; // [rsp+500h] [rbp+3F8h] BYREF
  _QWORD v184[4]; // [rsp+520h] [rbp+418h] BYREF
  _QWORD v185[4]; // [rsp+540h] [rbp+438h] BYREF
  _QWORD v186[4]; // [rsp+560h] [rbp+458h] BYREF
  _QWORD v187[4]; // [rsp+580h] [rbp+478h] BYREF
  _QWORD v188[4]; // [rsp+5A0h] [rbp+498h] BYREF
  _QWORD v189[4]; // [rsp+5C0h] [rbp+4B8h] BYREF
  _QWORD v190[4]; // [rsp+5E0h] [rbp+4D8h] BYREF
  _QWORD v191[4]; // [rsp+600h] [rbp+4F8h] BYREF
  _QWORD v192[4]; // [rsp+620h] [rbp+518h] BYREF
  _QWORD v193[4]; // [rsp+640h] [rbp+538h] BYREF
  _GUID v194[2]; // [rsp+660h] [rbp+558h] BYREF
  _GUID v195; // [rsp+688h] [rbp+580h] BYREF
  _BYTE v196[32]; // [rsp+698h] [rbp+590h] BYREF
  _BYTE v197[32]; // [rsp+6B8h] [rbp+5B0h] BYREF
  _BYTE v198[32]; // [rsp+6D8h] [rbp+5D0h] BYREF
  _BYTE v199[32]; // [rsp+6F8h] [rbp+5F0h] BYREF
  _QWORD v200[5]; // [rsp+718h] [rbp+610h] BYREF
  _QWORD v201[5]; // [rsp+740h] [rbp+638h] BYREF
  _BYTE v202[32]; // [rsp+768h] [rbp+660h] BYREF
  _BYTE v203[32]; // [rsp+788h] [rbp+680h] BYREF
  _QWORD v204[42]; // [rsp+7A8h] [rbp+6A0h] BYREF
  unsigned __int8 v205[8]; // [rsp+8F8h] [rbp+7F0h] BYREF
  unsigned __int8 v206[4]; // [rsp+900h] [rbp+7F8h] BYREF
  __int16 v207; // [rsp+904h] [rbp+7FCh]
  unsigned __int16 v208[20]; // [rsp+908h] [rbp+800h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+970h] [rbp+868h]

  v151 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::Create", 0x866u);
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v195, (HNS::Service::Network::Endpoint *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v204,
    "EndpointActivity",
    v2);
  v204[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  v3 = 7;
  v4 = L"Create";
  v5 = nullptr;
  while ( v3 != 1 )
  {
    --v3;
    if ( *++v4 == 0 )
    {
      v5 = v4;
      break;
    }
  }
  if ( v5 == nullptr || (v6 = v5 - L"Create") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      (const char *)2);
  v120.m128i_i64[0] = (__int64)L"Create";
  v120.m128i_i64[1] = v6;
  v152 = v120;
  v135 = (__m128i)v195;
  HNSTraceProvider::EndpointActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v204);
  v7 = *((volatile signed __int32 **)this + 1);
  v93 = (HNSObject *)v7;
  if ( v7 != nullptr )
    _InterlockedIncrement(v7 + 4);
  if ( *((_BYTE *)this + 992) == 0 )
  {
    SystemTimeAsFileTime = 0;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v8 = SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32);
    memset(v194, 0, sizeof(v194));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v194,
      L"CreateProcessingStartTime",
      0x19u);
    v119 = v8;
    v136 = GUID_NULL;
    HNSObject::Set<unsigned __int64>(
      (HNSObject *)v7,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v194,
      &v119,
      0x12u,
      &v136);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v194);
  }
  if ( HNS::Service::Network::Endpoint::IsNamespaceSet(this) )
  {
    v88 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B001BLL, v9);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x877,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      v88,
      (int)"Endpoint can not be created with a Namespace",
      v92);
  }
  v137 = GUID_NULL;
  HNSObject::SetObjectType(v93, (HNSObjectType)3, &v137);
  if ( *((_BYTE *)this + 993) == 0 )
  {
    v96 = &v100;
    v100 = 0;
    memset(v178, 0, sizeof(v178));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v178,
      L"Policies",
      8u);
    v138 = (__m128i)GUID_NULL;
    HNSObject::SetObjectList(v7, v178, &v100, &v138);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v178);
  }
  if ( *((_BYTE *)this + 992) == 0 && *((_BYTE *)this + 993) == 0 )
  {
    v10 = *((_QWORD *)this + 122);
    v11 = *(_QWORD *)(v10 + 1504);
    if ( v11 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
    v12 = *(HNS::Service::Core::NetworkAddressPoolManager **)(v10 + 1496);
    v109 = v12;
    v110 = *(volatile signed __int32 **)(v10 + 1504);
    v97 = 0;
    memset(v179, 0, sizeof(v179));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v179,
      L"MacAddress",
      0xAu);
    IsType = HNSObject::PropertyIsType(
               v93,
               (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v179,
               (enum HNSPropertyType)5);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v179);
    if ( IsType != 0 )
    {
      HNS::Service::Core::NetworkAddressPoolManager::GetMacAddressManager(
        v12,
        nullptr,
        (struct std::shared_ptr<HNS::Service::Core::NetworkAddressManager> *)&v97);
      UnusedAddress = (struct std::unique_ptr<class HNS::Service::Core::ByteStorage, struct HNS::Service::Util::_Details::WeakDeleter<class HNS::Service::Core::ByteStorage, HNS::Service::Core::NetworkAddressManager>> *)HNS::Service::Core::NetworkAddressManager::AllocateUnusedAddress(v97.m128i_i64[0], v129, v205);
      std::unique_ptr<HNS::Service::Core::ByteStorage,HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>>::operator=<HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>,0>(
        (HNS::Service::Network::Endpoint *)((char *)this + 1840),
        UnusedAddress);
      if ( v131 != 0 )
        HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>::operator()(v129);
      v22 = v130;
      if ( v130 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v130 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
      IPHelper::MacToString(v205, 6u, v208, v21);
      memset(v180, 0, sizeof(v180));
      v23 = -1;
      do
        ++v23;
      while ( v208[v23] != 0 );
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v180,
        v208,
        v23);
      v24 = *((HNSObject **)this + 189);
      v139 = *((_GUID *)this + 93);
      HNSObject::Set<std::wstring>(
        v24,
        (HNS::Service::Network::Endpoint *)((char *)this + 1456),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v180,
        *((_DWORD *)this + 376),
        &v139);
      v19 = (unsigned __int16 **)v180;
    }
    else
    {
      HNSObject::Get<std::wstring>(
        *((HNSObject **)this + 189),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v168,
        (HNS::Service::Network::Endpoint *)((char *)this + 1456));
      v94[0] = 0;
      v14 = (const unsigned __int16 *)v168;
      if ( v169 > 7 )
        v14 = v168[0];
      IPHelper::StringToMacAddress(v14, v205, v94);
      v16 = v168;
      if ( v169 > 7 )
        v16 = (unsigned __int16 **)v168[0];
      if ( *((_WORD *)v16 + v94[0]) != 0 )
      {
        v89 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B000CLL, v15);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x8A2,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
          v89,
          v90);
      }
      if ( HNS::Service::Core::NetworkAddressPoolManager::TryGetMacAddressManager(
             v12,
             v205,
             (struct std::shared_ptr<HNS::Service::Core::NetworkAddressManager> *)&v97) )
      {
        Address = (struct std::unique_ptr<class HNS::Service::Core::ByteStorage, struct HNS::Service::Util::_Details::WeakDeleter<class HNS::Service::Core::ByteStorage, HNS::Service::Core::NetworkAddressManager>> *)HNS::Service::Core::NetworkAddressManager::AllocateAddress(v97.m128i_i64[0], v132, v205);
        std::unique_ptr<HNS::Service::Core::ByteStorage,HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>>::operator=<HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>,0>(
          (HNS::Service::Network::Endpoint *)((char *)this + 1840),
          Address);
        if ( v134 != 0 )
          HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>::operator()(v132);
        v18 = v133;
        if ( v133 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v133 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
      }
      v19 = v168;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
    if ( v97.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v97.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v25 = v97.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v97.m128i_i64[1])(v97.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v25 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v97.m128i_i64[1] + 8LL))(v97.m128i_i64[1]);
    }
    if ( v110 != nullptr && _InterlockedExchangeAdd(v110 + 2, 0xFFFFFFFF) == 1 )
    {
      v26 = v110;
      (**(void (__fastcall ***)(volatile signed __int32 *))v110)(v110);
      if ( _InterlockedExchangeAdd(v26 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v110 + 8LL))(v110);
    }
  }
  HNSObject::Get<std::wstring>(
    *((HNSObject **)this + 189),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v181,
    (HNS::Service::Network::Endpoint *)((char *)this + 1456));
  v27 = (const unsigned __int16 *)v181;
  if ( v181[3] > (unsigned __int16 *)7 )
    v27 = v181[0];
  IPHelper::StringToMacAddress(v27, v206, &v118);
  if ( (v206[0] & 1) != 0 || *(_DWORD *)v206 == 0 && v207 == 0 )
  {
    v87 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B000CLL, v28);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8C5,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      v87,
      v90);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v181);
  v30 = *((_BYTE *)this + 992);
  if ( v30 != 0 || (LOBYTE(v29) = 1, *((_BYTE *)this + 993) != 0) )
    LOBYTE(v29) = 0;
  v111 = 0;
  v31 = *((_QWORD *)this + 123);
  if ( v31 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
  v111 = *((__m128i *)this + 61);
  v101 = v93;
  if ( v93 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v93 + 4);
  HNS::Service::Network::IPConfigurationManager::Initialize(
    (_DWORD)this + 1024,
    (unsigned int)&v101,
    (unsigned int)&v111,
    v29,
    v30);
  if ( *((_BYTE *)this + 992) == 0 && *((_BYTE *)this + 993) == 0 )
  {
    v108 = 0;
    v32 = *((_QWORD *)this + 123);
    if ( v32 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v32 + 8));
    v108 = *((__m128i *)this + 61);
    HNS::Service::Network::IPConfigurationManager::GenerateMissingAddresses((HNS::Service::Network::Endpoint *)((char *)this + 1024));
  }
  v33 = *((_QWORD **)this + 130);
  v34 = *((_QWORD **)this + 131);
  if ( v33 == v34 )
  {
LABEL_67:
    v98 = 0;
    v99 = (volatile signed __int32 *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    v35 = 0;
  }
  else
  {
    while ( *(_WORD *)(*v33 + 248LL) != 2 )
    {
      v33 += 2;
      if ( v33 == v34 )
        goto LABEL_67;
    }
    v49 = v33[1];
    if ( v49 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v49 + 8));
    v35 = *v33;
    v98 = *v33;
    v99 = (volatile signed __int32 *)v33[1];
  }
  *(__m128i *)v107 = 0;
  if ( v35 != 0 )
  {
    if ( *((_BYTE *)this + 992) != 0 || (v36 = 1, *((_BYTE *)this + 993) != 0) )
      v36 = 0;
    if ( v36 != 0 )
    {
      v200[0] = &IpAddress::`vftable';
      IpAddress::operator=((IpAddress *)v200, (const struct IpAddress *)(v35 + 240));
      HNS::Service::Network::SubnetEntityManager::TryGetIPSubnetForAddress(
        *(_QWORD *)(*((_QWORD *)this + 122) + 1024LL),
        &v112,
        v200);
      v37 = v112;
      if ( v112 != 0 )
      {
        v38 = *(_QWORD *)(v112 + 1184);
        if ( v38 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v38 + 8));
        v102 = *(_QWORD *)(v37 + 1176);
        v103 = *(volatile signed __int32 **)(v37 + 1184);
        std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
          (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)v107,
          (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)&v102);
        if ( v103 != nullptr && _InterlockedExchangeAdd(v103 + 2, 0xFFFFFFFF) == 1 )
        {
          v39 = v103;
          (**(void (__fastcall ***)(volatile signed __int32 *))v103)(v103);
          if ( _InterlockedExchangeAdd(v39 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v103 + 8LL))(v103);
        }
      }
      if ( v113 != nullptr && _InterlockedExchangeAdd(v113 + 2, 0xFFFFFFFF) == 1 )
      {
        v40 = v113;
        (**(void (__fastcall ***)(volatile signed __int32 *))v113)(v113);
        if ( _InterlockedExchangeAdd(v40 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v113 + 8LL))(v113);
      }
    }
  }
  v41 = 0;
  *(_OWORD *)AddressString = 0;
  v154 = 0;
  v155 = 7;
  LOWORD(AddressString[0]) = 0;
  memset(v182, 0, sizeof(v182));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v182,
    L"GatewayAddress",
    0xEu);
  v42 = HNSObject::PropertyExists(
          v93,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v182);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v182);
  if ( v42 != 0 )
  {
    if ( v107[0] != nullptr )
    {
      v162 = 0;
      v163 = 0;
      v164 = 7;
      LOWORD(v162) = 0;
      HNS::Service::Core::NetworkAddressManager::GetAddressPrefix(
        v107[0],
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v162);
      if ( *((_BYTE *)this + 992) != 0 )
        goto LABEL_102;
      v50 = &v162;
      if ( v164 > 7 )
        v50 = (__int128 *)v162;
      v121.m128i_i64[0] = (__int64)v50;
      v121.m128i_i64[1] = v163;
      v141 = v121;
      v51 = (unsigned __int8)HNS::Service::Network::Endpoint::TryGetGatewayAddress(this, &v141, AddressString) == 0;
      v52 = 1;
      if ( !v51 )
LABEL_102:
        v52 = 0;
      if ( v52 != 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x8FA,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
          (const char *)0x803B0005LL,
          v91);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v162);
    }
  }
  else
  {
    v41 = 1;
    memset(v183, 0, sizeof(v183));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v183,
      L"GatewayAddress",
      0xEu);
    String = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)HNSObject::GetString(v93, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v202, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v183);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString,
      String);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v202);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v183);
    v44 = AddressString;
    if ( v155 > 7 )
      v44 = (PCWSTR *)AddressString[0];
    v45 = v154;
    if ( v154 == 7 )
    {
      v46 = L"0.0.0.0";
      v47 = (char *)v44 - (char *)L"0.0.0.0";
      while ( *(const wchar_t *)((char *)v46 + v47) == *v46 )
      {
        ++v46;
        if ( --v45 == 0 )
        {
          memset(v184, 0, sizeof(v184));
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v184,
            L"OriginalGatewayAddress",
            0x16u);
          v140 = GUID_NULL;
          HNSObject::Set<std::wstring>(
            v93,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v184,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString,
            0x12u,
            &v140);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v184);
          memset(v185, 0, sizeof(v185));
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v185,
            L"GatewayAddress",
            0xEu);
          HNSObject::DeleteProperty(
            v93,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v185);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v185);
          v48 = AddressString;
          if ( v155 > 7 )
            v48 = (PCWSTR *)AddressString[0];
          v154 = 0;
          *(_WORD *)v48 = 0;
          break;
        }
      }
    }
  }
  HNS::Service::Network::IPConfigurationManager::GetFirstIpv6Configuration((char *)this + 1024, &v116);
  *(__m128i *)v106 = 0;
  if ( v116 != 0 && *((_BYTE *)this + 992) == 0 )
  {
    v201[0] = &IpAddress::`vftable';
    IpAddress::operator=((IpAddress *)v201, (const struct IpAddress *)(v116 + 240));
    HNS::Service::Network::SubnetEntityManager::TryGetIPSubnetForAddress(
      *(_QWORD *)(*((_QWORD *)this + 122) + 1024LL),
      &v114,
      v201);
    v53 = v114;
    if ( v114 != 0 )
    {
      v54 = *(_QWORD *)(v114 + 1184);
      if ( v54 != 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v54 + 8));
      v104 = *(_QWORD *)(v53 + 1176);
      v105 = *(volatile signed __int32 **)(v53 + 1184);
      std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
        (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)v106,
        (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)&v104);
      if ( v105 != nullptr && _InterlockedExchangeAdd(v105 + 2, 0xFFFFFFFF) == 1 )
      {
        v55 = v105;
        (**(void (__fastcall ***)(volatile signed __int32 *))v105)(v105);
        if ( _InterlockedExchangeAdd(v55 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v105 + 8LL))(v105);
      }
    }
    if ( v115 != nullptr && _InterlockedExchangeAdd(v115 + 2, 0xFFFFFFFF) == 1 )
    {
      v56 = v115;
      (**(void (__fastcall ***)(volatile signed __int32 *))v115)(v115);
      if ( _InterlockedExchangeAdd(v56 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v115 + 8LL))(v115);
    }
  }
  *(_OWORD *)v159 = 0;
  v160 = 0;
  v161 = 7;
  LOWORD(v159[0]) = 0;
  memset(v186, 0, sizeof(v186));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v186,
    L"GatewayAddressV6",
    0x10u);
  v57 = HNSObject::PropertyExists(
          v93,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v186);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v186);
  if ( v57 == 0 )
  {
    if ( !HNS::Service::Network::BaseNetwork::SupportsIpv6(*((HNS::Service::Network::BaseNetwork **)this + 122)) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x90D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
        (const char *)0x803B000CLL,
        v91);
    memset(v187, 0, sizeof(v187));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v187,
      L"GatewayAddressV6",
      0x10u);
    v58 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)HNSObject::GetString(v93, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v203, (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v187);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v159,
      v58);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v203);
    v59 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v187;
LABEL_130:
    std::wstring::~wstring(v59);
    goto LABEL_131;
  }
  v60 = v106[0];
  if ( v106[0] != nullptr
    && HNS::Service::Network::BaseNetwork::SupportsIpv6(*((HNS::Service::Network::BaseNetwork **)this + 122)) )
  {
    v165 = 0;
    v166 = 0;
    v167 = 7;
    LOWORD(v165) = 0;
    HNS::Service::Core::NetworkAddressManager::GetAddressPrefix(
      v60,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v165);
    if ( *((_BYTE *)this + 992) != 0 )
      goto LABEL_127;
    v61 = &v165;
    if ( v167 > 7 )
      v61 = (__int128 *)v165;
    v122.m128i_i64[0] = (__int64)v61;
    v122.m128i_i64[1] = v166;
    v142 = v122;
    v51 = (unsigned __int8)HNS::Service::Network::Endpoint::TryGetGatewayAddress(this, &v142, v159) == 0;
    v62 = 1;
    if ( !v51 )
LABEL_127:
      v62 = 0;
    if ( v62 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x916,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
        (const char *)0x803B0005LL,
        v91);
    v59 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v165;
    goto LABEL_130;
  }
LABEL_131:
  memset(v188, 0, sizeof(v188));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v188,
    L"Name",
    4u);
  v63 = HNSObject::PropertyIsType(
          v93,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v188,
          (enum HNSPropertyType)5);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v188);
  if ( v63 != 0 )
  {
    memset(v189, 0, sizeof(v189));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v189,
      L"Ethernet",
      8u);
    v64 = *((HNSObject **)this + 45);
    v143 = *((_GUID *)this + 21);
    HNSObject::Set<std::wstring>(
      v64,
      (HNS::Service::Network::Endpoint *)((char *)this + 304),
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v189,
      *((_DWORD *)this + 88),
      &v143);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v189);
  }
  HNS::Service::Network::BaseNetwork::CopyString(
    *((HNS::Service::Network::BaseNetwork **)this + 122),
    L"Gateway",
    (wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)&v93);
  HNS::Service::Network::BaseNetwork::CopyString(
    *((HNS::Service::Network::BaseNetwork **)this + 122),
    L"Type",
    (wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)&v93);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 160LL))(*((_QWORD *)this + 122)) == 0
    || (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 152LL))(*((_QWORD *)this + 122)) == 0 )
  {
    v173 = 0;
    v174 = 0;
    v175 = 7;
    LOWORD(v173) = 0;
    v170 = 0;
    v171 = 0;
    v172 = 7;
    LOWORD(v170) = 0;
    v156 = 0;
    v157 = 0;
    v158 = 7;
    LOWORD(v156) = 0;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 440LL))(*((_QWORD *)this + 122)) != 0 )
    {
      v65 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 448LL))(*((_QWORD *)this + 122));
      IPHelper::GetDnsConfig(
        v65,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v173,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v170);
    }
    memset(v190, 0, sizeof(v190));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v190,
      L"EnableInternalDNS",
      0x11u);
    v66 = v93;
    v67 = HNSObject::PropertyExists(
            v93,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v190);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v190);
    if ( v67 == 0 )
    {
      memset(v191, 0, sizeof(v191));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v191,
        L"EnableInternalDNS",
        0x11u);
      Boolean = HNSObject::GetBoolean(
                  v66,
                  (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v191);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v191);
      if ( Boolean != 0 && v154 != 0 )
      {
        std::wstring::append(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v156,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString);
        std::wstring::append(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v156,
          L",");
      }
    }
    v69 = *((_QWORD *)this + 122);
    if ( (unsigned int)HNSObject::PropertyExists(
                         *(HNSObject **)(v69 + 1416),
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v69 + 1360)) != 0 )
    {
      v128 = 0;
    }
    else
    {
      HNSObject::Get<std::wstring>(
        *(HNSObject **)(v69 + 1416),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v199,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v69 + 1360));
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v127,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v199);
      v128 = 1;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v199);
    }
    v70 = *((_QWORD *)this + 122);
    if ( (unsigned int)HNSObject::PropertyExists(
                         *(HNSObject **)(v70 + 1288),
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v70 + 1232)) != 0 )
    {
      v126 = 0;
    }
    else
    {
      HNSObject::Get<std::wstring>(
        *(HNSObject **)(v70 + 1288),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v196,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v70 + 1232));
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v125,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v196);
      v126 = 1;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v196);
    }
    v71 = *((_QWORD *)this + 122);
    if ( (unsigned int)HNSObject::PropertyExists(
                         *(HNSObject **)(v71 + 1352),
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v71 + 1296)) != 0 )
    {
      v124 = 0;
    }
    else
    {
      HNSObject::Get<std::wstring>(
        *(HNSObject **)(v71 + 1352),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v197,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v71 + 1296));
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v123,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v197);
      v124 = 1;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v197);
    }
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 197),
                         (HNS::Service::Network::Endpoint *)((char *)this + 1520)) == 0 )
    {
      HNSObject::Get<std::wstring>(
        *((HNSObject **)this + 197),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v198,
        (HNS::Service::Network::Endpoint *)((char *)this + 1520));
      std::wstring::append(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v156,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v198);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v198);
      goto LABEL_157;
    }
    if ( v128 != 0 )
    {
      v72 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v127;
    }
    else
    {
      if ( v174 == 0 )
        goto LABEL_157;
      v72 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v173;
    }
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v156,
      v72);
LABEL_157:
    if ( v157 != 0 )
    {
      v144 = *((_GUID *)this + 97);
      HNSObject::Set<std::wstring>(
        *((HNSObject **)this + 197),
        (HNS::Service::Network::Endpoint *)((char *)this + 1520),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v156,
        *((_DWORD *)this + 392),
        &v144);
    }
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 205),
                         (HNS::Service::Network::Endpoint *)((char *)this + 1584)) != 0
      && v126 != 0 )
    {
      v145 = *((_GUID *)this + 101);
      v73 = &v145;
      v74 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v125;
    }
    else
    {
      if ( (unsigned int)HNSObject::PropertyExists(
                           *((HNSObject **)this + 205),
                           (HNS::Service::Network::Endpoint *)((char *)this + 1584)) == 0
        || v171 == 0 )
      {
        goto LABEL_166;
      }
      v146 = *((__m128i *)this + 101);
      v73 = (_GUID *)&v146;
      v74 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v170;
    }
    HNSObject::Set<std::wstring>(
      *((HNSObject **)this + 205),
      (HNS::Service::Network::Endpoint *)((char *)this + 1584),
      v74,
      *((_DWORD *)this + 408),
      v73);
LABEL_166:
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 213),
                         (HNS::Service::Network::Endpoint *)((char *)this + 1648)) != 0
      && v124 != 0 )
    {
      v147 = *((_GUID *)this + 105);
      HNSObject::Set<std::wstring>(
        *((HNSObject **)this + 213),
        (HNS::Service::Network::Endpoint *)((char *)this + 1648),
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v123,
        *((_DWORD *)this + 424),
        &v147);
    }
    if ( v124 != 0 )
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v123);
    if ( v126 != 0 )
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v125);
    if ( v128 != 0 )
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v127);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v156);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v170);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v173);
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 122) + 1016LL) == 8 && v41 == 0 )
  {
    v75 = AddressString;
    if ( v155 > 7 )
      v75 = (PCWSTR *)AddressString[0];
    v154 = 0;
    *(_WORD *)v75 = 0;
  }
  v176 = &IpAddress::`vftable';
  v177 = 0;
  if ( v154 != 0 )
  {
    v76 = (const WCHAR *)AddressString;
    if ( v155 > 7 )
      v76 = AddressString[0];
    if ( !IpAddress::TryParse(v76, (IpAddress *)&v176) || (v77 = 0, (_WORD)v177 != 2) )
      v77 = 1;
    if ( v77 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x974,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
        (const char *)0x803B001ELL,
        v91);
    memset(v192, 0, sizeof(v192));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v192,
      L"GatewayAddress",
      0xEu);
    v148 = GUID_NULL;
    HNSObject::Set<std::wstring>(
      v93,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v192,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString,
      0x12u,
      &v148);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v192);
  }
  if ( v160 != 0 )
  {
    v78 = (const WCHAR *)v159;
    if ( v161 > 7 )
      v78 = v159[0];
    if ( !IpAddress::TryParse(v78, (IpAddress *)&v176) || (v79 = 0, (_WORD)v177 != 23) )
      v79 = 1;
    if ( v79 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x97D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
        (const char *)0x803B001ELL,
        v91);
    memset(v193, 0, sizeof(v193));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v193,
      L"GatewayAddressV6",
      0x10u);
    v149 = GUID_NULL;
    HNSObject::Set<std::wstring>(
      v93,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v193,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v159,
      0x12u,
      &v149);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v193);
  }
  EncapOverhead = HNS::Service::Resource::SDNSwitchResource::GetEncapOverhead();
  HNS::Service::Network::Endpoint::SetEncapOverhead(this, EncapOverhead);
  v94[1] = 1;
  v81 = *((HNSObject **)this + 69);
  v150 = *((_GUID *)this + 33);
  HNSObject::Set<unsigned long>(
    v81,
    (HNS::Service::Network::Endpoint *)((char *)this + 496),
    &v94[1],
    *((_DWORD *)this + 136),
    &v150);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v204,
    v82);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::Create", 0x98Au);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v159);
  if ( v106[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v106[1] + 2, 0xFFFFFFFF) == 1 )
  {
    v83 = v106[1];
    (**(void (__fastcall ***)(HNS::Service::Core::NetworkAddressManager *))v106[1])(v106[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v83 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(HNS::Service::Core::NetworkAddressManager *))(*(_QWORD *)v106[1] + 8LL))(v106[1]);
  }
  if ( v117 != nullptr && _InterlockedExchangeAdd(v117 + 2, 0xFFFFFFFF) == 1 )
  {
    v84 = v117;
    (**(void (__fastcall ***)(volatile signed __int32 *))v117)(v117);
    if ( _InterlockedExchangeAdd(v84 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v117 + 8LL))(v117);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString);
  if ( v107[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v107[1] + 2, 0xFFFFFFFF) == 1 )
  {
    v85 = v107[1];
    (**(void (__fastcall ***)(HNS::Service::Core::NetworkAddressManager *))v107[1])(v107[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v85 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(HNS::Service::Core::NetworkAddressManager *))(*(_QWORD *)v107[1] + 8LL))(v107[1]);
  }
  if ( v99 != nullptr && _InterlockedExchangeAdd(v99 + 2, 0xFFFFFFFF) == 1 )
  {
    v86 = v99;
    (**(void (__fastcall ***)(volatile signed __int32 *))v99)(v99);
    if ( _InterlockedExchangeAdd(v86 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v99 + 8LL))(v99);
  }
  if ( v93 != nullptr )
    HNSObject::Release(v93);
  v204[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v204);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v204);
}

// ==================== 0x18015f720: HNS::Service::Network::Endpoint::Detach(ushort const *,bool) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Network::Endpoint::Detach(HNSObject **this, const unsigned __int16 *a2, char a3)
{
  bool v6; // r8
  PSRWLOCK *v7; // rax
  int v8; // edx
  unsigned int v9; // r14d
  PSRWLOCK *v10; // rax
  unsigned int v11; // r14d
  RTL_SRWLOCK *v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // edx
  PSRWLOCK *v15; // rax
  int v16; // edx
  const char *v17; // r9
  int v18; // [rsp+28h] [rbp-E0h]
  volatile signed __int32 *v19; // [rsp+30h] [rbp-D8h]
  volatile signed __int32 *v20; // [rsp+38h] [rbp-D0h]
  volatile signed __int32 *v21; // [rsp+40h] [rbp-C8h]
  volatile signed __int32 *v22; // [rsp+48h] [rbp-C0h]
  _QWORD v23[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+60h] [rbp-A8h]
  _GUID v25; // [rsp+68h] [rbp-A0h] BYREF
  _GUID v26; // [rsp+78h] [rbp-90h] BYREF
  _GUID v27; // [rsp+88h] [rbp-80h] BYREF
  _GUID v28; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v29[42]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v24 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::Detach", 0x83Eu);
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v28,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v29,
    "EndpointDetachShared",
    v6);
  v29[0] = &HNSTraceProvider::EndpointDetachShared::`vftable';
  v25 = v28;
  HNSTraceProvider::EndpointDetachShared::StartActivity((HNSTraceProvider::EndpointDetachShared *)v29, &v25, a2);
  v7 = (PSRWLOCK *)Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 141));
  v9 = HNSStringList::Count(*v7);
  if ( v19 != nullptr )
  {
    v8 = _InterlockedExchangeAdd(v19 + 10, 0xFFFFFFFF);
    if ( v8 == 1 )
    {
      std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v19 + 4));
      operator delete((void *)v19, (const std::nothrow_t *)0x40);
    }
  }
  if ( v9 == 0 && a3 != 0 )
  {
    v17 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B001DLL, v8);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x845,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      v17,
      v18);
  }
  v10 = (PSRWLOCK *)Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 141));
  v11 = HNSStringList::Count(*v10);
  if ( v20 != nullptr && _InterlockedExchangeAdd(v20 + 10, 0xFFFFFFFF) == 1 )
  {
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v20 + 4));
    operator delete((void *)v20, (const std::nothrow_t *)0x40);
  }
  if ( v11 <= 1 )
  {
    HNS::Service::Network::Endpoint::Detach((HNS::Service::Network::Endpoint *)this);
    v15 = (PSRWLOCK *)Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 141));
    v27 = GUID_NULL;
    HNSStringList::Clear(*v15, &v27);
    if ( v22 != nullptr && _InterlockedExchangeAdd(v22 + 10, 0xFFFFFFFF) == 1 )
    {
      std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v22 + 4));
      operator delete((void *)v22, (const std::nothrow_t *)0x40);
    }
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v29,
      v16);
    v14 = 2144;
  }
  else
  {
    if ( HNS::Service::Network::Endpoint::IsAttachedToContainer((HNS::Service::Network::Endpoint *)this, a2) )
    {
      v12 = *(RTL_SRWLOCK **)Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 141));
      v23[0] = a2;
      v13 = -1;
      do
        ++v13;
      while ( a2[v13] != 0 );
      v23[1] = v13;
      v26 = GUID_NULL;
      HNSStringList::RemoveString(
        v12,
        (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v23,
        &v26);
      if ( v21 != nullptr && _InterlockedExchangeAdd(v21 + 10, 0xFFFFFFFF) == 1 )
      {
        std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v21 + 4));
        operator delete((void *)v21, (const std::nothrow_t *)0x40);
      }
    }
    v14 = 2137;
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::Detach", v14);
  v29[0] = &HNSTraceProvider::EndpointDetachShared::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v29);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v29);
}

// ==================== 0x18015f9f4: HNS::Service::Network::Endpoint::Detach(void) ====================
// Hidden C++ exception states: #wind=23
void __fastcall HNS::Service::Network::Endpoint::Detach(HNSObject **this)
{
  HNSObject **v1; // rsi
  HNSObject **v2; // r13
  wil *v3; // rcx
  const struct _tlgProvider_t *v4; // rbx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  bool v7; // r8
  __int64 *v8; // r12
  HNS::Service::Core::GuestNetworkServiceManager *v9; // r14
  HNS::Service::Core::GuestNetworkServiceManager *v10; // r15
  wil *v11; // rcx
  volatile signed __int32 *v12; // rbx
  const char *v13; // r9
  HNSObject *v14; // rcx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // rcx
  const unsigned __int16 *v17; // rax
  __int64 v18; // rax
  unsigned __int16 IsolationFromPolicy; // r14
  FseDriverHelper *v20; // rbx
  unsigned int v21; // eax
  volatile signed __int32 *v22; // rbx
  HNS::Service::Core::StorageManager **v23; // r15
  struct _tlgProvider_t *v24; // r15
  volatile signed __int32 *v25; // rbx
  __int64 v26; // rbx
  HNSObject *v27; // rax
  _GUID *EndpointPortGuid; // rax
  volatile signed __int32 *v29; // rbx
  HNS::Service::Resource::ResourceManager *v30; // rbx
  const _GUID *Activity; // rax
  volatile signed __int32 *v32; // rbx
  volatile signed __int32 *v33; // rbx
  __int64 v34; // rbx
  PSRWLOCK *v35; // rax
  char *v36; // rbx
  int v37; // edx
  const struct _tlgProvider_t *v38; // rdi
  HNSObject **v39; // rbx
  const _GUID *v40; // r8
  const _GUID *v41; // r9
  unsigned int v42; // ebx
  int v43; // edx
  const char *v44; // r9
  int v45; // [rsp+20h] [rbp-488h]
  unsigned int v46[2]; // [rsp+40h] [rbp-468h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v47; // [rsp+48h] [rbp-460h] BYREF
  int v48; // [rsp+50h] [rbp-458h] BYREF
  HNSObject **v49; // [rsp+58h] [rbp-450h]
  _QWORD v50[2]; // [rsp+60h] [rbp-448h] BYREF
  HNS::Service::Resource::PortResource *v51[2]; // [rsp+70h] [rbp-438h] BYREF
  HNSObject *v52; // [rsp+80h] [rbp-428h] BYREF
  __int64 v53; // [rsp+88h] [rbp-420h] BYREF
  volatile signed __int32 *v54; // [rsp+90h] [rbp-418h]
  _GUID v55; // [rsp+A0h] [rbp-408h] BYREF
  _GUID *v56; // [rsp+B0h] [rbp-3F8h] BYREF
  _GUID *v57; // [rsp+B8h] [rbp-3F0h] BYREF
  PSRWLOCK SRWLock; // [rsp+C0h] [rbp-3E8h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-3E0h]
  void *v60; // [rsp+D0h] [rbp-3D8h]
  HNS::Service::Core::GuestNetworkServiceManager *v61; // [rsp+D8h] [rbp-3D0h] BYREF
  volatile signed __int32 *v62; // [rsp+E0h] [rbp-3C8h]
  __m128i v63; // [rsp+F0h] [rbp-3B8h]
  HNS::Service::Core::GuestNetworkServiceManager *v64; // [rsp+100h] [rbp-3A8h] BYREF
  volatile signed __int32 *v65; // [rsp+108h] [rbp-3A0h]
  __int128 v66; // [rsp+110h] [rbp-398h] BYREF
  __int64 v67; // [rsp+120h] [rbp-388h]
  __int64 v68; // [rsp+128h] [rbp-380h]
  __int128 v69; // [rsp+130h] [rbp-378h] BYREF
  __int64 v70; // [rsp+140h] [rbp-368h]
  __int64 v71; // [rsp+148h] [rbp-360h]
  __int64 v72; // [rsp+150h] [rbp-358h]
  __m128i v73; // [rsp+160h] [rbp-348h] BYREF
  __m128i v74; // [rsp+170h] [rbp-338h] BYREF
  _BYTE v75[8]; // [rsp+180h] [rbp-328h] BYREF
  volatile signed __int32 *v76; // [rsp+188h] [rbp-320h]
  _GUID v77; // [rsp+190h] [rbp-318h] BYREF
  _GUID v78; // [rsp+1A0h] [rbp-308h] BYREF
  _GUID v79; // [rsp+1B0h] [rbp-2F8h] BYREF
  _GUID v80; // [rsp+1C0h] [rbp-2E8h] BYREF
  _GUID v81; // [rsp+1D0h] [rbp-2D8h] BYREF
  _GUID v82; // [rsp+1E0h] [rbp-2C8h] BYREF
  _GUID v83; // [rsp+1F0h] [rbp-2B8h] BYREF
  _GUID v84; // [rsp+200h] [rbp-2A8h] BYREF
  _GUID v85; // [rsp+210h] [rbp-298h] BYREF
  _GUID v86; // [rsp+220h] [rbp-288h] BYREF
  _GUID v87; // [rsp+230h] [rbp-278h] BYREF
  _GUID v88; // [rsp+240h] [rbp-268h] BYREF
  _GUID v89; // [rsp+250h] [rbp-258h] BYREF
  _BYTE v90[56]; // [rsp+260h] [rbp-248h] BYREF
  HNSObject *v91; // [rsp+298h] [rbp-210h]
  _GUID v92; // [rsp+2A0h] [rbp-208h] BYREF
  _GUID v93; // [rsp+2B0h] [rbp-1F8h] BYREF
  _QWORD v94[42]; // [rsp+2C0h] [rbp-1E8h] BYREF
  _BYTE v95[32]; // [rsp+410h] [rbp-98h] BYREF
  _GUID *v96; // [rsp+430h] [rbp-78h]
  __int64 v97; // [rsp+438h] [rbp-70h]
  _GUID *v98; // [rsp+440h] [rbp-68h]
  __int64 v99; // [rsp+448h] [rbp-60h]
  _GUID *v100; // [rsp+450h] [rbp-58h]
  __int64 v101; // [rsp+458h] [rbp-50h]
  _GUID *v102; // [rsp+460h] [rbp-48h]
  __int64 v103; // [rsp+468h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+0h]

  v72 = -2;
  v1 = this;
  v49 = this;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::Detach", 0x798u);
  try
  {
    v2 = v1 + 62;
    *(_QWORD *)&v81.Data1 = v1 + 62;
    if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(v1 + 62)) < 4u )
    {
      if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(v1 + 62)) == 2
        || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(v1 + 62)) == 3 )
      {
        HNSObject::Get<_GUID>(
          v1[101],
          &v86,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 94));
        wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v94,
          "EndpointDetach",
          v7);
        v94[0] = &HNSTraceProvider::EndpointDetach::`vftable';
        v55 = v86;
        HNSTraceProvider::EndpointDetach::StartActivity((HNSTraceProvider::EndpointDetach *)v94, &v55);
        v47 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 174);
        *(_QWORD *)v46 = v1 + 181;
        v8 = (__int64 *)(v1 + 122);
        if ( (unsigned int)HNSObject::PropertyExists(
                             v1[181],
                             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 174)) == 0 )
        {
          *(_QWORD *)&v82.Data1 = v1 + 122;
          if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*v8 + 184LL))(*v8) != 0 )
          {
            try
            {
              HNS::Service::Core::GuestNetworkServiceManager::GetInstance((__int64 *)&v61);
              v9 = v61;
              HNSObject::Get<_GUID>(
                v1[101],
                &v83,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 94));
              HNSObject::Get<_GUID>(
                **(HNSObject ***)v46,
                &v84,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 174));
              LODWORD(v9) = HNS::Service::Core::GuestNetworkServiceManager::GetMirroredInterfaceState(v9, &v84, &v83);
              v10 = v61;
              HNSObject::Get<_GUID>(
                v1[101],
                &v87,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 94));
              HNSObject::Get<_GUID>(**(HNSObject ***)v46, &v85, v47);
              HNS::Service::Core::GuestNetworkServiceManager::RemoveMirroredInterface(v10, &v85, &v87);
              if ( (_DWORD)v9 == 4 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)*v8 + 136LL))(*v8);
              v12 = v62;
              if ( v62 != nullptr && _InterlockedExchangeAdd(v62 + 2, 0xFFFFFFFF) == 1 )
              {
                (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
                if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
                  (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
              }
            }
            catch ( ... )
            {
              v38 = qword_1804192D0;
              if ( *(_DWORD *)qword_1804192D0 > 5u )
              {
                v48 = wil::ResultFromCaughtException(v11);
                v39 = v49;
                HNSObject::Get<_GUID>(
                  v49[101],
                  &v88,
                  (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v49 + 94));
                v56 = &v88;
                HNSObject::Get<_GUID>(
                  v39[181],
                  &v89,
                  (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v39 + 174));
                v57 = &v89;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
                  v38,
                  &unk_180383B2C,
                  v40,
                  v41,
                  (const struct _tlgWrapperByRef<16> *)&v57,
                  (const struct _tlgWrapperByRef<16> *)&v56,
                  (const struct _tlgWrapperByVal<4> *)&v48);
              }
              v8 = *(__int64 **)&v82.Data1;
              v2 = *(HNSObject ***)&v81.Data1;
              v1 = v49;
            }
            if ( *((_BYTE *)v1 + 993) != 0 )
            {
              HNS::Service::Network::BaseNetwork::GetInterfaceConstraint(*v8, &v52);
              v14 = v52;
              if ( v52 != nullptr )
              {
                v50[0] = v52;
                _InterlockedIncrement((volatile signed __int32 *)v52 + 4);
                v15 = 15;
                v16 = L"InterfaceIndex";
                v17 = nullptr;
                if ( aInterfaceindex[0] != 0 )
                {
                  while ( v15 != 1 )
                  {
                    --v15;
                    if ( *++v16 == 0 )
                      goto LABEL_23;
                  }
                }
                else
                {
LABEL_23:
                  v17 = v16;
                }
                if ( v17 == nullptr || (v18 = v17 - L"InterfaceIndex") == -1 )
                  wil::details::in1diag3::_FailFast_Unexpected(
                    retaddr,
                    (void *)0xC9,
                    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
                    v13);
                v63.m128i_i64[0] = (__int64)L"InterfaceIndex";
                v63.m128i_i64[1] = v18;
                v73 = (__m128i)GUID_NULL;
                v74 = v63;
                Property<_GUID>::Property<_GUID>(v90, &v74, v50, &v73);
                if ( (unsigned int)HNSObject::PropertyExists(
                                     v91,
                                     (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v90) == 0 )
                {
                  IsolationFromPolicy = HNS::Service::Network::Endpoint::GetIsolationFromPolicy((HNS::Service::Network::Endpoint *)v1);
                  v20 = *(FseDriverHelper **)FseDriverHelper::GetInstance(v75);
                  v21 = Property<unsigned long>::get((Property<unsigned long> *)v90);
                  FseDriverHelper::DeleteNicPair(v20, v21, IsolationFromPolicy);
                  v22 = v76;
                  if ( v76 != nullptr && _InterlockedExchangeAdd(v76 + 2, 0xFFFFFFFF) == 1 )
                  {
                    (**(void (__fastcall ***)(volatile signed __int32 *))v22)(v22);
                    if ( _InterlockedExchangeAdd(v22 + 3, 0xFFFFFFFF) == 1 )
                      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
                  }
                }
                if ( v91 != nullptr )
                  HNSObject::Release(v91);
                std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v90);
                v14 = v52;
              }
              if ( v14 != nullptr )
                HNSObject::Release(v14);
            }
          }
          else
          {
            HNS::Service::Core::GuestNetworkServiceManager::GetInstance((__int64 *)&v64);
            v23 = (HNS::Service::Core::StorageManager **)v64;
            HNSObject::Get<_GUID>(
              v1[173],
              &v85,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 166));
            HNS::Service::Core::GuestNetworkServiceManager::ReleaseGuestNetworkServiceEntity(v23, &v85);
            v24 = qword_1804192D0;
            if ( *(_DWORD *)qword_1804192D0 > 5u )
            {
              HNSObject::Get<_GUID>(
                v1[101],
                &v84,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 94));
              HNSObject::Get<_GUID>(
                *(HNSObject **)(*v8 + 808),
                &v83,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*v8 + 752));
              HNSObject::Get<_GUID>(
                v1[173],
                &v82,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 166));
              HNSObject::Get<_GUID>(**(HNSObject ***)v46, &v81, v47);
              v102 = &v84;
              v103 = 16;
              v100 = &v83;
              v101 = 16;
              v98 = &v82;
              v99 = 16;
              v96 = &v81;
              v97 = 16;
              tlgWriteTransfer_EventWriteTransfer(v24, &unk_180383AD2, 0, 0, 6, v95);
            }
            v25 = v65;
            if ( v65 != nullptr && _InterlockedExchangeAdd(v65 + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v25)(v25);
              if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
            }
          }
          HNSObject::DeleteProperty(**(HNSObject ***)v46, v47);
        }
        if ( v1[233] != nullptr )
        {
          HNS::Service::Network::BaseNetwork::TryGetSwitch(*v8, &v53);
          v26 = v53;
          if ( v53 != 0 )
          {
            *(__m128i *)v51 = 0;
            v27 = v1[234];
            if ( v27 != nullptr )
            {
              _InterlockedIncrement((volatile signed __int32 *)v27 + 2);
              v26 = v53;
            }
            *(_OWORD *)v51 = *(_OWORD *)(v1 + 233);
            v50[1] = v51;
            (*(void (__fastcall **)(__int64, PSRWLOCK *))(*(_QWORD *)(v26 + 32) + 8LL))(v26 + 32, &SRWLock);
            EndpointPortGuid = HNS::Service::Resource::PortResource::GetEndpointPortGuid((HNSObject **)v51[0], &v92);
            std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<HNS::Service::Resource::HostPortResource>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Resource::HostPortResource>>>,0>>::erase(
              (std::_Tree<class std::_Tmap_traits<_GUID, class std::shared_ptr<class HNS::Service::Resource::HostPortResource>, struct HNS::Service::Common::GuidLessThan, class std::allocator<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Resource::HostPortResource>>>, 0>> *)(v26 + 1728),
              EndpointPortGuid);
            if ( SRWLock != nullptr )
              ReleaseSRWLockExclusive(SRWLock);
            v29 = (volatile signed __int32 *)v51[1];
            if ( v51[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v51[1] + 2, 0xFFFFFFFF) == 1 )
            {
              (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
              if ( _InterlockedExchangeAdd(v29 + 3, 0xFFFFFFFF) == 1 )
                (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8LL))(v29);
            }
          }
          v30 = v1[103];
          HNSObject::Get<_GUID>(*((HNSObject **)v1[233] + 128), &v77, (HNSObject *)((char *)v1[233] + 968));
          Activity = HNS::Service::Interface::IResourceable::GetActivity(
                       (HNS::Service::Interface::IResourceable *)(v1 + 102),
                       &v93);
          v78 = v77;
          HNS::Service::Resource::ResourceManager::DeallocateResource(v30, Activity, &v78);
          v1[233] = nullptr;
          v32 = (volatile signed __int32 *)v1[234];
          v1[234] = nullptr;
          if ( v32 != nullptr && _InterlockedExchangeAdd(v32 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v32)(v32);
            if ( _InterlockedExchangeAdd(v32 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v32 + 8LL))(v32);
          }
          if ( v54 != nullptr && _InterlockedExchangeAdd(v54 + 2, 0xFFFFFFFF) == 1 )
          {
            v33 = v54;
            (**(void (__fastcall ***)(volatile signed __int32 *))v54)(v54);
            if ( _InterlockedExchangeAdd(v33 + 3, 0xFFFFFFFF) == 1 )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v54 + 8LL))(v54);
          }
        }
        if ( *((_DWORD *)v1 + 314) == 2 )
        {
          v66 = 0;
          v67 = 0;
          v68 = 0;
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v66,
            L"SwitchPortId",
            0xCu);
          HNS::Service::Interface::IEntity::RemoveAdditionalParam<_GUID>(v1, &v66);
          v69 = 0;
          v70 = 0;
          v71 = 0;
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v69,
            L"SwitchId",
            8u);
          HNS::Service::Interface::IEntity::RemoveAdditionalParam<_GUID>(v1, &v69);
        }
        if ( (unsigned int)HNSObject::PropertyExists(
                             v1[173],
                             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 166)) == 0 )
          HNSObject::DeleteProperty(
            v1[173],
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 166));
        *((_DWORD *)v1 + 314) = 0;
        if ( *(_OWORD *)(v1 + 235) != xmmword_1804192E8 )
        {
          HNS::Service::Events::VmsIfClient::Get();
          v34 = v59;
          HNS::Service::Events::InternalEventManager::Unsubscribe(
            (HNS::Service::Events::InternalEventManager *)(v59 + 16),
            (const _GUID *)(v1 + 235));
          *(_OWORD *)(v1 + 235) = xmmword_1804192E8;
          if ( v34 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
        }
        v46[0] = 4;
        v79 = *((_GUID *)v2 + 2);
        HNSObject::Set<unsigned long>(
          v2[7],
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v2,
          v46,
          *((_DWORD *)v2 + 12),
          &v79);
        v35 = (PSRWLOCK *)Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 141));
        v80 = GUID_NULL;
        HNSStringList::Clear(*v35, &v80);
        v36 = (char *)v60;
        if ( v60 != nullptr
          && _InterlockedExchangeAdd((volatile signed __int32 *)v60 + 10, 0xFFFFFFFF) == 1
          && v36 != nullptr )
        {
          std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v36 + 16));
          operator delete(v36, (const std::nothrow_t *)0x40);
        }
        HNS::Service::Network::Endpoint::LogOperationTime((HNS::Service::Network::Endpoint *)v1, false, 0);
        wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v94,
          v37);
        v94[0] = &HNSTraceProvider::EndpointDetach::`vftable';
        wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v94);
        wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v94);
      }
      HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::Detach", 0x835u);
    }
    else
    {
      v4 = qword_1804192D0;
      if ( *(_DWORD *)qword_1804192D0 > 5u )
      {
        HNSObject::Get<_GUID>(
          v1[101],
          &v86,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 94));
        *(_QWORD *)&v55.Data1 = &v86;
        *(_QWORD *)&v81.Data1 = L"AlreadyDetached";
        LODWORD(v47) = 1954;
        *(_QWORD *)&v82.Data1 = "HNS::Service::Network::Endpoint::Detach";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>>(
          v4,
          &unk_18038030B,
          v5,
          v6,
          (const struct _tlgWrapSz<char> *)&v82,
          (const struct _tlgWrapperByVal<4> *)&v47,
          (const struct _tlgWrapSz<unsigned short> *)&v81,
          (const struct _tlgWrapperByRef<16> *)&v55);
      }
    }
  }
  catch ( ... )
  {
    v42 = wil::ResultFromCaughtException(v3);
    HNS::Service::Network::Endpoint::LogOperationTime((HNS::Service::Network::Endpoint *)v49, true, v42);
    v44 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)v42, v43);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x833,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      v44,
      v45);
  }
}

// ==================== 0x1801604d4: HNS::Service::Network::Endpoint::Disconnect(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Endpoint::Disconnect(HNSObject **this)
{
  bool v2; // r8
  const char *v3; // r9
  __int64 v4; // rdx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rax
  int v7; // edx
  __int64 v8; // rcx
  _GUID v9; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v10[42]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  HNSObject::Get<_GUID>(
    *(this + 101),
    (_GUID *)v9.Data4,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "EndpointActivity",
    v2);
  v10[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  v4 = 11;
  v5 = L"Disconnect";
  v6 = nullptr;
  while ( v4 != 1 )
  {
    --v4;
    if ( *++v5 == 0 )
    {
      v6 = v5;
      break;
    }
  }
  if ( v6 == nullptr || v6 - L"Disconnect" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  HNSTraceProvider::EndpointActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 2
    || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 3 )
  {
    v8 = (__int64)*(this + 233);
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 152LL))(v8);
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    v7);
  v10[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
}

// ==================== 0x180160660: HNS::Service::Network::Endpoint::GetAddresses(Config::Network::HNS::v2::EndpointAddressInfo &) ====================
// Hidden C++ exception states: #wind=11
void __fastcall HNS::Service::Network::Endpoint::GetAddresses(
        HNS::Service::Network::Endpoint *this,
        Config::Network::HNS::v2::EndpointAddressInfo *a2)
{
  RTL_SRWLOCK *Value; // r15
  volatile signed __int32 *v5; // rcx
  _GUID *EndpointNicGuid; // rax
  __int64 v7; // rcx
  __int64 v8; // r13
  char *v9; // r14
  __int64 v10; // rax
  volatile signed __int32 *v11; // rsi
  ULONG v12; // r13d
  HNS::Service::Resource::HostPortResource *v13; // rcx
  volatile signed __int32 *v14; // rsi
  _GUID v15; // xmm6
  _GUID *v16; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // rax
  unsigned int v18; // ebx
  unsigned __int16 v19; // r9
  unsigned __int16 v20; // r9
  __int64 v21; // rax
  _GUID v22; // xmm1
  __int64 v23; // rsi
  _WORD *v24; // rcx
  __int64 v25; // rax
  volatile signed __int32 *v26; // rbx
  _BYTE v27[4]; // [rsp+20h] [rbp-228h] BYREF
  ULONG InterfaceIndex; // [rsp+24h] [rbp-224h] BYREF
  unsigned int CompartmentId; // [rsp+28h] [rbp-220h]
  NET_LUID InterfaceLuid; // [rsp+30h] [rbp-218h] BYREF
  HNSObject *v31; // [rsp+38h] [rbp-210h]
  __int64 v32; // [rsp+40h] [rbp-208h]
  volatile signed __int32 *v33; // [rsp+48h] [rbp-200h]
  _GUID v34; // [rsp+50h] [rbp-1F8h] BYREF
  _QWORD v35[2]; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 v36; // [rsp+70h] [rbp-1D8h] BYREF
  volatile signed __int32 *v37; // [rsp+78h] [rbp-1D0h]
  _GUID v38; // [rsp+80h] [rbp-1C8h] BYREF
  __int64 v39; // [rsp+90h] [rbp-1B8h]
  _GUID v41; // [rsp+A0h] [rbp-1A8h] BYREF
  _GUID v42; // [rsp+B0h] [rbp-198h] BYREF
  _BYTE v43[8]; // [rsp+C0h] [rbp-188h] BYREF
  _BYTE v44[24]; // [rsp+C8h] [rbp-180h] BYREF
  _QWORD v45[4]; // [rsp+E0h] [rbp-168h] BYREF
  _QWORD v46[4]; // [rsp+100h] [rbp-148h] BYREF
  _GUID v47; // [rsp+120h] [rbp-128h] BYREF
  _GUID v48; // [rsp+130h] [rbp-118h] BYREF
  _GUID v49; // [rsp+140h] [rbp-108h] BYREF
  _BYTE v50[32]; // [rsp+150h] [rbp-F8h] BYREF
  _GUID v51; // [rsp+170h] [rbp-D8h] BYREF
  _BYTE v52[32]; // [rsp+180h] [rbp-C8h] BYREF
  _BYTE v53[32]; // [rsp+1A0h] [rbp-A8h] BYREF
  _BYTE v54[32]; // [rsp+1C0h] [rbp-88h] BYREF
  _BYTE v55[32]; // [rsp+1E0h] [rbp-68h] BYREF

  v39 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::GetAddresses", 0xA76u);
  Value = (RTL_SRWLOCK *)((char *)this + 40);
  InterfaceLuid.Value = (ULONG64)this + 40;
  AcquireSRWLockShared((PSRWLOCK)this + 5);
  HNS::Service::Interface::IEntity::ValidateAndThrow(this);
  v5 = *((volatile signed __int32 **)this + 1);
  v31 = (HNSObject *)v5;
  if ( v5 != nullptr )
    _InterlockedIncrement(v5 + 4);
  memset(v45, 0, sizeof(v45));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45,
    L"ID",
    2u);
  *(__m128i *)a2 = *(__m128i *)HNSObject::GetGuid(
                                 v31,
                                 &v42,
                                 (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v45);
  *((_DWORD *)a2 + 12) = (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496));
  *((_DWORD *)a2 + 13) = *((_DWORD *)this + 314);
  EndpointNicGuid = HNS::Service::Network::Endpoint::GetEndpointNicGuid(this, &v51);
  v7 = *(_QWORD *)&EndpointNicGuid->Data1;
  if ( EndpointNicGuid->Data1 == 0u && EndpointNicGuid->Data2 == 0u && EndpointNicGuid->Data3 == 0u )
    v7 = *(_QWORD *)EndpointNicGuid->Data4;
  v8 = *((_QWORD *)this + 233);
  if ( v7 != 0 )
  {
    if ( v8 != 0 && *((_DWORD *)this + 314) == 1 )
    {
      v9 = (char *)this + 1872;
      v10 = *((_QWORD *)this + 234);
      if ( v10 != 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      v11 = *(volatile signed __int32 **)v9;
      InterfaceIndex = 0;
      InterfaceLuid.Value = *(ULONG64 *)(v8 + 3136);
      ConvertInterfaceLuidToIndex(&InterfaceLuid, &InterfaceIndex);
      if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      v12 = InterfaceIndex;
    }
    else
    {
      v12 = 0;
      v9 = (char *)this + 1872;
    }
    CompartmentId = HNS::Service::Network::Endpoint::GetCompartmentId(this);
    v13 = *((HNS::Service::Resource::HostPortResource **)this + 233);
    if ( v13 != nullptr && *((_DWORD *)this + 314) == 1 )
    {
      if ( *(_QWORD *)v9 != 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v9 + 8LL));
      v14 = *(volatile signed __int32 **)v9;
      HNS::Service::Resource::HostPortResource::GetInterfaceGuid(v13, &v34);
      if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
        if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
      }
      v15 = v34;
    }
    else
    {
      v15 = GUID_NULL;
    }
    v16 = HNS::Service::Network::Endpoint::GetEndpointNicGuid(this, &v38);
    v17 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52, v16);
    std::wstring::operator=((Config::Network::HNS::v2::EndpointAddressInfo *)((char *)a2 + 56), v17);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52);
    *((_DWORD *)a2 + 22) = v12;
    v18 = CompartmentId;
    *((_DWORD *)a2 + 27) = CompartmentId;
    *(_GUID *)((char *)a2 + 92) = v15;
    v38 = v15;
    EndpointHelper::GetAddresses(&v38, v18, (Config::Network::HNS::v2::EndpointAddressInfo *)((char *)a2 + 112));
    IPHelper::SetCurrentThreadCompartmentId(v27, v18);
    HNS::Service::Common::Notify::GetStaticRoutes(
      (HNS::Service::Common::Notify *)v12,
      (_DWORD)a2 + 136,
      (std::vector<HNS::Schema::Network::Guest::Endpoint::Route, class std::allocator<HNS::Schema::Network::Guest::Endpoint::Route>> *)2,
      v19);
    HNS::Service::Common::Notify::GetStaticRoutes(
      (HNS::Service::Common::Notify *)v12,
      (_DWORD)a2 + 160,
      (std::vector<HNS::Schema::Network::Guest::Endpoint::Route, class std::allocator<HNS::Schema::Network::Guest::Endpoint::Route>> *)0x17,
      v20);
    if ( v27[0] != 0 )
      SetCurrentThreadCompartmentId(0);
  }
  else if ( v8 != 0 )
  {
    v21 = *((_QWORD *)this + 234);
    if ( v21 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
    v32 = v8;
    v33 = *((volatile signed __int32 **)this + 234);
    HNS::Service::Network::Endpoint::GetGnsId((HNSObject **)this, &v47);
    HNSObject::Get<std::wstring>(
      *(HNSObject **)(v8 + 2296),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v50,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v8 + 2240));
    std::wstring::operator=(
      (Config::Network::HNS::v2::EndpointAddressInfo *)((char *)a2 + 56),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v50);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v50);
    HNSObject::Get<_GUID>(*((HNSObject **)this + 173), &v41, (HNS::Service::Network::Endpoint *)((char *)this + 1328));
    *((_GUID *)a2 + 2) = v41;
    v22 = v47;
    *((_GUID *)a2 + 1) = v47;
    if ( v22.Data1 != 0u || v22.Data2 != 0u || v22.Data3 != 0u || _mm_srli_si128((__m128i)v22, 8).m128i_u64[0] != 0 )
    {
      try
      {
        HNS::Service::Core::GuestNetworkServiceManager::GetInstance(&v36);
        v23 = v36;
        HNSObject::Get<_GUID>(
          *((HNSObject **)this + 101),
          &v48,
          (HNS::Service::Network::Endpoint *)((char *)this + 752));
        HNSObject::Get<_GUID>(
          *((HNSObject **)this + 181),
          &v49,
          (HNS::Service::Network::Endpoint *)((char *)this + 1392));
        HNS::Service::Core::GuestNetworkServiceManager::GetEndpointAddresses(v23, (__int64)v46, &v49, (__int64)&v48);
        v24 = v46;
        if ( v46[3] > 7u )
          v24 = (_WORD *)v46[0];
        v35[0] = v24;
        v25 = -1;
        do
          ++v25;
        while ( v24[v25] != 0 );
        v35[1] = v25;
        Marshal::JsonParser::JsonParser(v53, v35);
        Marshal::FromJson<Config::Network::HNS::v2::EndpointAddresses,>(v43, v53, (char *)a2 + 88);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54);
        std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)v44);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
        v26 = v37;
        if ( v37 != nullptr && _InterlockedExchangeAdd(v37 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
          if ( _InterlockedExchangeAdd(v26 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
        }
      }
      catch ( ... )
      {
        Value = (RTL_SRWLOCK *)InterfaceLuid.Value;
      }
    }
    if ( v33 != nullptr && _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v33)(v33);
      if ( _InterlockedExchangeAdd(v33 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 8LL))(v33);
    }
  }
  if ( v31 != nullptr )
    HNSObject::Release(v31);
  if ( Value != nullptr )
    ReleaseSRWLockShared(Value);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::GetAddresses", 0xAAFu);
}

// ==================== 0x180160c5c: HNS::Service::Network::Endpoint::GetCompartmentId(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HNS::Service::Network::Endpoint::GetCompartmentId(HNS::Service::Network::Endpoint *this)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  volatile signed __int32 *v3; // rbx
  Property<unsigned long> *v4; // rdi
  unsigned int v5; // edi

  v1 = *((_QWORD *)this + 233);
  if ( v1 == 0 || *((_DWORD *)this + 314) != 1 )
    return 0;
  v2 = *((_QWORD *)this + 234);
  if ( v2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  v3 = *((volatile signed __int32 **)this + 234);
  v4 = (Property<unsigned long> *)(v1 + 2240);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(HNSObject **)(v1 + 2296),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 2240)) != 0 )
    v5 = 0;
  else
    v5 = Property<unsigned long>::get(v4);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return v5;
}

// ==================== 0x180160d1c: HNS::Service::Network::Endpoint::GetEndpointNicGuid(void) ====================
// Hidden C++ exception states: #wind=1
_GUID *__fastcall HNS::Service::Network::Endpoint::GetEndpointNicGuid(
        HNS::Service::Network::Endpoint *this,
        _GUID *__return_ptr retstr)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  volatile signed __int32 *v5; // rbx
  _GUID *v6; // rax
  _GUID v8; // [rsp+28h] [rbp-30h] BYREF
  __m128i v9; // [rsp+38h] [rbp-20h] BYREF

  v3 = *((_QWORD *)this + 233);
  if ( v3 != 0 && *((_DWORD *)this + 314) == 1 )
  {
    v4 = *((_QWORD *)this + 234);
    if ( v4 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v5 = *((volatile signed __int32 **)this + 234);
    if ( (unsigned int)HNSObject::PropertyExists(
                         *(HNSObject **)(v3 + 2488),
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v3 + 2432)) != 0 )
    {
      v9 = (__m128i)GUID_NULL;
      v6 = (_GUID *)&v9;
    }
    else
    {
      HNSObject::Get<_GUID>(
        *(HNSObject **)(v3 + 2488),
        &v8,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v3 + 2432));
      v6 = &v8;
    }
    *retstr = *v6;
    if ( v5 != nullptr && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
  else
  {
    *retstr = GUID_NULL;
  }
  return retstr;
}

// ==================== 0x180160f58: HNS::Service::Network::Endpoint::GetGuestEndpointMissedNotifications(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall HNS::Service::Network::Endpoint::GetGuestEndpointMissedNotifications(HNSObject **this)
{
  unsigned int GuestEndpointMissedNotifications; // edi
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx
  __int64 v6; // [rsp+28h] [rbp-19h] BYREF
  volatile signed __int32 *v7; // [rsp+30h] [rbp-11h]
  HNS::Service::Entity::Common::GuestNetworkService *v8; // [rsp+38h] [rbp-9h] BYREF
  volatile signed __int32 *v9; // [rsp+40h] [rbp-1h]
  __int64 v10; // [rsp+48h] [rbp+7h]
  _GUID v11; // [rsp+58h] [rbp+17h] BYREF
  _GUID v12; // [rsp+68h] [rbp+27h] BYREF
  _GUID v13; // [rsp+78h] [rbp+37h] BYREF

  v10 = -2;
  HNS::Service::Core::GuestNetworkServiceManager::GetInstance(&v6);
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v11,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  HNSObject::Get<_GUID>(
    *(this + 181),
    &v13,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 174));
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Find(
    v6,
    &v8,
    &v13);
  v12 = v11;
  GuestEndpointMissedNotifications = HNS::Service::Entity::Common::GuestNetworkService::GetGuestEndpointMissedNotifications(
                                       v8,
                                       &v12);
  v3 = v9;
  if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    v4 = v7;
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return GuestEndpointMissedNotifications;
}

// ==================== 0x180161098: HNS::Service::Network::Endpoint::GetIsolationFromPolicy(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HNS::Service::Network::Endpoint::GetIsolationFromPolicy(HNS::Service::Network::Endpoint *this)
{
  NetworkType v1; // edx
  volatile signed __int32 *v2; // rdi
  HNSObject *v3; // rbx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  HNSObject *v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v1 = *(_DWORD *)(*((_QWORD *)this + 122) + 1016LL);
  v2 = *((volatile signed __int32 **)this + 1);
  v3 = (HNSObject *)v2;
  v6 = (HNSObject *)v2;
  if ( v2 != nullptr )
  {
    _InterlockedIncrement(v2 + 4);
    v3 = v6;
  }
  HNS::Service::Policy::BasePolicy::GetIsolation(
    (const wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)&v6,
    v1,
    &v5);
  if ( v2 != nullptr )
    HNSObject::Release(v3);
  return v5;
}

// ==================== 0x18016110c: HNS::Service::Network::Endpoint::GetNetworkCompartmentGUID(void) ====================
// Hidden C++ exception states: #wind=3
HNSObject *__fastcall HNS::Service::Network::Endpoint::GetNetworkCompartmentGUID(__int64 a1, HNSObject *a2)
{
  char v3; // di
  __int64 v4; // r15
  HNSObject *v5; // rbx
  char v6; // si
  _GUID v9; // [rsp+38h] [rbp-29h] BYREF
  __int64 v10; // [rsp+48h] [rbp-19h]
  _GUID v11; // [rsp+50h] [rbp-11h] BYREF
  __m128i v12; // [rsp+60h] [rbp-1h]
  _QWORD v13[4]; // [rsp+70h] [rbp+Fh] BYREF

  v10 = -2;
  v3 = 0;
  v9 = GUID_NULL;
  v4 = a1 + 1192;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(HNSObject **)(a1 + 1248),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 1192)) != 0 )
  {
    v5 = a2;
  }
  else
  {
    HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(*(HNSObject **)(v4 + 56));
    v11 = 0;
    v12 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11,
      L"CompartmentGUID",
      0xFu);
    v3 = 11;
    v5 = a2;
    if ( (unsigned int)HNSObject::PropertyExists(
                         a2,
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11) == 0 )
    {
      v6 = 1;
      goto LABEL_6;
    }
  }
  v6 = 0;
LABEL_6:
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11);
  }
  if ( (v3 & 1) != 0 && v5 != nullptr )
    HNSObject::Release(v5);
  if ( v6 != 0 )
  {
    HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(*(HNSObject **)(v4 + 56));
    memset(v13, 0, sizeof(v13));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
      L"CompartmentGUID",
      0xFu);
    v9 = *HNSObject::GetGuid(
            a2,
            &v11,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    if ( a2 != nullptr )
      HNSObject::Release(a2);
  }
  GuidToString(a2, &v9);
  return a2;
}

// ==================== 0x18016129c: HNS::Service::Network::Endpoint::GetNetworkID(void) ====================
// Hidden C++ exception states: #wind=1
_GUID *__fastcall HNS::Service::Network::Endpoint::GetNetworkID(
        HNS::Service::Network::Endpoint *this,
        _GUID *__return_ptr retstr)
{
  __int64 v3; // r8
  const char *v5; // r9
  const char *v6; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((_QWORD *)this + 122);
  if ( v3 == 0 )
  {
    v5 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0017LL, (int)retstr);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0xF9,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      v5,
      (int)"Endpoint is in invalid state",
      v6);
  }
  HNSObject::Get<_GUID>(
    *(HNSObject **)(v3 + 808),
    retstr,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v3 + 752));
  return retstr;
}

// ==================== 0x18016130c: HNS::Service::Network::Endpoint::GetPA(bool) ====================
// Hidden C++ exception states: #wind=4
IpAddress *__fastcall HNS::Service::Network::Endpoint::GetPA(__int64 a1, IpAddress *a2, char a3)
{
  int v5; // edx
  __int64 v6; // rcx
  HNSObject **v7; // rsi
  HNSObject **v8; // r14
  HNSObject *v9; // rbx
  unsigned __int64 v10; // r8
  const unsigned __int16 *v11; // rcx
  unsigned __int16 *v12; // rbx
  unsigned __int16 **v13; // rcx
  volatile signed __int32 *v14; // rbx
  const char *v16; // r9
  int v17; // [rsp+28h] [rbp-49h]
  unsigned __int8 v18[8]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v19; // [rsp+40h] [rbp-31h] BYREF
  volatile signed __int32 *v20; // [rsp+48h] [rbp-29h]
  __int64 v21; // [rsp+50h] [rbp-21h]
  unsigned __int16 *v22[3]; // [rsp+58h] [rbp-19h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-1h]
  __int128 v24; // [rsp+78h] [rbp+7h] BYREF
  __int64 v25; // [rsp+88h] [rbp+17h]
  __int64 v26; // [rsp+90h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v21 = -2;
  v18[0] = 4;
  HNS::Service::Network::Endpoint::GetPolicy(a1, &v19, v18);
  v6 = v19;
  if ( v19 == 0 || *(_QWORD *)(v19 + 8) == *(_QWORD *)(v19 + 16) )
  {
    v16 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0008LL, v5);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAF7,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      v16,
      v17);
  }
  *(_QWORD *)a2 = &IpAddress::`vftable';
  *((_DWORD *)a2 + 2) = 0;
  v7 = *(HNSObject ***)(v6 + 8);
  v8 = *(HNSObject ***)(v6 + 16);
  while ( v7 != v8 )
  {
    v9 = *v7;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24,
      L"PA",
      2u);
    HNSObject::GetString(
      v9,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
    v11 = (const unsigned __int16 *)v22;
    v12 = v22[0];
    if ( v23 > 7 )
      v11 = v22[0];
    if ( std::_Traits_find_first_of<std::char_traits<unsigned short>,1>(v11, (unsigned __int64)v22[2], v10, L":", 1u) == -1 )
    {
      if ( a3 == 0 )
        goto LABEL_8;
    }
    else if ( a3 != 0 )
    {
LABEL_8:
      v13 = v22;
      if ( v23 > 7 )
        v13 = (unsigned __int16 **)v12;
      IpAddress::Parse((const unsigned __int16 *)v13, a2);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
      break;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
    ++v7;
  }
  if ( v20 != nullptr && _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
  {
    v14 = v20;
    (**(void (__fastcall ***)(volatile signed __int32 *))v20)(v20);
    if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v20 + 8LL))(v20);
  }
  return a2;
}

// ==================== 0x180163d60: HNS::Service::Network::Endpoint::IsAttachedToContainer(ushort const *) ====================
// Hidden C++ exception states: #wind=1
char __fastcall HNS::Service::Network::Endpoint::IsAttachedToContainer(
        HNS::Service::Network::Endpoint *this,
        const unsigned __int16 *a2)
{
  HNSStringList *v3; // rbx
  __int64 v4; // rdi
  char *v5; // rax
  char v6; // si
  char *v7; // r8
  __int64 v8; // rdx
  const unsigned __int16 *v9; // r9
  signed __int64 v10; // r8
  _GUID v12; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v13; // [rsp+68h] [rbp+10h]

  v3 = *(HNSStringList **)Property<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>::get((HNS::Service::Network::Endpoint *)((char *)this + 1128));
  v4 = -1;
  do
    ++v4;
  while ( a2[v4] != 0 );
  v12 = GUID_NULL;
  HNSStringList::VerifyAccess(v3, &v12);
  AcquireSRWLockShared((PSRWLOCK)v3);
  v5 = *((char **)v3 + 2);
  v6 = 1;
  while ( v5 != *((char **)v3 + 3) )
  {
    v7 = v5;
    if ( *((_QWORD *)v5 + 3) > 7u )
      v7 = *(char **)v5;
    v8 = *((_QWORD *)v5 + 2);
    if ( v8 == v4 )
    {
      v9 = a2;
      if ( v8 == 0 )
      {
LABEL_12:
        if ( v3 != nullptr )
          ReleaseSRWLockShared((PSRWLOCK)v3);
        goto LABEL_18;
      }
      v10 = v7 - (char *)a2;
      while ( *(const unsigned __int16 *)((char *)v9 + v10) == *v9 )
      {
        ++v9;
        if ( --v8 == 0 )
          goto LABEL_12;
      }
    }
    v5 += 32;
  }
  if ( v3 != nullptr )
    ReleaseSRWLockShared((PSRWLOCK)v3);
  v6 = 0;
LABEL_18:
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 10, 0xFFFFFFFF) == 1 && v13 != nullptr )
  {
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v13 + 4));
    operator delete((void *)v13, (const std::nothrow_t *)0x40);
  }
  return v6;
}

// ==================== 0x180163e94: HNS::Service::Network::Endpoint::IsNamespaceSet(void) ====================
// Hidden C++ exception states: #wind=4
char __fastcall HNS::Service::Network::Endpoint::IsNamespaceSet(HNSObject **this)
{
  HNSObject **v1; // rbx
  char v3; // si
  HNSObject *v4; // rbx
  _GUID *Guid; // rax
  char v6; // r14
  HNSObject *v7; // [rsp+30h] [rbp-21h]
  HNSObject *v8; // [rsp+38h] [rbp-19h]
  _QWORD v9[4]; // [rsp+48h] [rbp-9h] BYREF
  _GUID v10[2]; // [rsp+68h] [rbp+17h] BYREF
  _GUID v11; // [rsp+88h] [rbp+37h] BYREF

  v1 = this + 149;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 156),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 149)) != 0 )
    return 0;
  HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(v1[7]);
  memset(v10, 0, sizeof(v10));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
    L"ID",
    2u);
  v3 = 19;
  if ( (unsigned int)HNSObject::PropertyExists(
                       v7,
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10) != 0 )
  {
    v4 = v8;
LABEL_8:
    v6 = 0;
    goto LABEL_9;
  }
  HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(v1[7]);
  memset(v9, 0, sizeof(v9));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
    L"ID",
    2u);
  v3 = 63;
  v4 = v8;
  Guid = HNSObject::GetGuid(
           v8,
           &v11,
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  if ( Guid->Data1 == 0u && Guid->Data2 == 0u && Guid->Data3 == 0u && *(_QWORD *)Guid->Data4 == 0 )
    goto LABEL_8;
  v6 = 1;
LABEL_9:
  if ( (v3 & 8) != 0 )
  {
    v3 &= ~8u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  }
  if ( (v3 & 4) != 0 )
  {
    v3 &= ~4u;
    if ( v4 != nullptr )
      HNSObject::Release(v4);
  }
  if ( (v3 & 2) != 0 )
  {
    v3 &= ~2u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  }
  if ( (v3 & 1) != 0 && v7 != nullptr )
    HNSObject::Release(v7);
  return v6;
}

// ==================== 0x180164040: HNS::Service::Network::Endpoint::IsVmNicPolicyPresent(void) ====================
bool __fastcall HNS::Service::Network::Endpoint::IsVmNicPolicyPresent(HNS::Service::Network::Endpoint *this)
{
  __int64 v1; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = v1;
  if ( v1 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v1 + 16));
  return (unsigned __int8)HNS::Service::Policy::BasePolicy::ObjectHasPolicyOfType(&v3, L"VmNic") != 0;
}

// ==================== 0x180164080: HNS::Service::Network::Endpoint::Load(void) ====================
// Hidden C++ exception states: #wind=9
void __fastcall HNS::Service::Network::Endpoint::Load(HNS::Service::Network::Endpoint *this)
{
  bool v2; // r8
  const char *v3; // r9
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rax
  __int64 v6; // r14
  __int64 v7; // rdx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rax
  __int64 v10; // rax
  const char *v11; // r9
  __int64 v12; // rdx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rax
  __int64 v15; // rax
  const char *v16; // r9
  __int64 v17; // rdx
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rax
  __int64 v20; // rax
  HNSObject *v21; // rcx
  const struct wil::com_ptr_t<HNSStringList, struct wil::err_exception_policy> *v22; // rax
  char *v23; // rdi
  int v24; // edi
  int v25; // r9d
  char v26; // cl
  __int64 v27; // rax
  const char *v28; // r9
  __int64 v29; // rdx
  const unsigned __int16 *v30; // rcx
  const unsigned __int16 *v31; // rax
  __int64 v32; // rax
  const char *v33; // r9
  __int64 v34; // rdx
  const unsigned __int16 *v35; // rcx
  const unsigned __int16 *v36; // rax
  __int64 v37; // rax
  __int64 v38; // rdx
  const wchar_t *v39; // rcx
  const wchar_t *v40; // rax
  __int64 v41; // rax
  const char *v42; // r9
  __int64 v43; // rdi
  __int64 v44; // rdx
  const wchar_t *v45; // rcx
  const wchar_t *v46; // rax
  __int64 v47; // rax
  const char *v48; // r9
  const unsigned __int16 *v49; // rcx
  const unsigned __int16 *v50; // rax
  __int64 v51; // rax
  const char *v52; // r9
  __int64 v53; // rdx
  const unsigned __int16 *v54; // rcx
  const unsigned __int16 *v55; // rax
  __int64 v56; // rax
  const char *v57; // r9
  const unsigned __int16 *v58; // rcx
  const unsigned __int16 *v59; // rax
  __int64 v60; // rax
  const char *v61; // r9
  __int64 v62; // rdx
  const wchar_t *v63; // rcx
  const wchar_t *v64; // rax
  __int64 v65; // rax
  int v66; // edx
  HNSObject *v67; // rcx
  HNSObject *v68; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v69; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v70[2]; // [rsp+50h] [rbp-B8h] BYREF
  HNSObject *v71[4]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v72[9]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v73; // [rsp+C0h] [rbp-48h] BYREF
  void *v74; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v75; // [rsp+D8h] [rbp-30h]
  __m128i v76; // [rsp+E8h] [rbp-20h]
  __m128i v77; // [rsp+F8h] [rbp-10h]
  __m128i v78; // [rsp+108h] [rbp+0h]
  __m128i v79; // [rsp+118h] [rbp+10h]
  __m128i v80; // [rsp+128h] [rbp+20h]
  __m128i v81; // [rsp+138h] [rbp+30h]
  __m128i v82; // [rsp+148h] [rbp+40h]
  __m128i v83; // [rsp+158h] [rbp+50h]
  __m128i v84; // [rsp+168h] [rbp+60h]
  __int64 v85; // [rsp+178h] [rbp+70h]
  __m128i v86; // [rsp+188h] [rbp+80h]
  __m128i v87; // [rsp+198h] [rbp+90h]
  __m128i v88; // [rsp+1A8h] [rbp+A0h]
  __m128i v89; // [rsp+1B8h] [rbp+B0h]
  __m128i v90; // [rsp+1C8h] [rbp+C0h]
  __m128i v91; // [rsp+1D8h] [rbp+D0h]
  __m128i v92; // [rsp+1E8h] [rbp+E0h]
  _GUID v93; // [rsp+1F8h] [rbp+F0h] BYREF
  _GUID v94; // [rsp+208h] [rbp+100h] BYREF
  _GUID v95; // [rsp+218h] [rbp+110h] BYREF
  _GUID v96; // [rsp+228h] [rbp+120h] BYREF
  _GUID v97; // [rsp+238h] [rbp+130h] BYREF
  _GUID v98; // [rsp+248h] [rbp+140h] BYREF
  __m128i v99; // [rsp+258h] [rbp+150h]
  __m128i v100; // [rsp+268h] [rbp+160h]
  __m128i v101; // [rsp+278h] [rbp+170h]
  __m128i v102; // [rsp+288h] [rbp+180h]
  __m128i v103; // [rsp+298h] [rbp+190h]
  __m128i v104; // [rsp+2A8h] [rbp+1A0h]
  __m128i v105; // [rsp+2B8h] [rbp+1B0h]
  __m128i v106; // [rsp+2C8h] [rbp+1C0h]
  __m128i v107; // [rsp+2D8h] [rbp+1D0h]
  __m128i v108; // [rsp+2E8h] [rbp+1E0h]
  __m128i v109; // [rsp+2F8h] [rbp+1F0h]
  __m128i v110; // [rsp+308h] [rbp+200h]
  __m128i v111; // [rsp+318h] [rbp+210h]
  __m128i v112; // [rsp+328h] [rbp+220h]
  _GUID v113; // [rsp+338h] [rbp+230h] BYREF
  _GUID v114; // [rsp+348h] [rbp+240h] BYREF
  _QWORD v115[4]; // [rsp+358h] [rbp+250h] BYREF
  _QWORD v116[4]; // [rsp+378h] [rbp+270h] BYREF
  _QWORD v117[4]; // [rsp+398h] [rbp+290h] BYREF
  _QWORD v118[4]; // [rsp+3B8h] [rbp+2B0h] BYREF
  _QWORD v119[42]; // [rsp+3D8h] [rbp+2D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+570h] [rbp+468h]

  v85 = -2;
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v114, (HNS::Service::Network::Endpoint *)((char *)this + 752));
  HNSTraceProvider::EndpointActivity::Start<_GUID,unsigned short const (&)[5]>(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v119,
    (__int64)&v114,
    v2);
  v4 = *((volatile signed __int32 **)this + 1);
  v5 = v4 + 4;
  if ( v4 != nullptr )
    _InterlockedAdd(v5, 1u);
  v71[1] = (HNSObject *)v4;
  if ( v4 != nullptr )
    _InterlockedAdd(v5, 1u);
  v6 = 10;
  v7 = 10;
  v8 = L"Namespace";
  v9 = nullptr;
  if ( aNamespace_0[0] != 0 )
  {
    while ( v7 != 1 )
    {
      --v7;
      if ( *++v8 == 0 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v9 = v8;
  }
  if ( v9 == nullptr || (v10 = v9 - L"Namespace") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  v76.m128i_i64[0] = (__int64)L"Namespace";
  v76.m128i_i64[1] = v10;
  v87 = (__m128i)GUID_NULL;
  v88 = v76;
  Property<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>::Load(
    (HNS::Service::Network::Endpoint *)((char *)this + 1192),
    18);
  v71[2] = (HNSObject *)v4;
  if ( v4 != nullptr )
    _InterlockedAdd(v4 + 4, 1u);
  v12 = 17;
  v13 = L"SharedContainers";
  v14 = nullptr;
  if ( aSharedcontaine[0] != 0 )
  {
    while ( v12 != 1 )
    {
      --v12;
      if ( *++v13 == 0 )
        goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    v14 = v13;
  }
  if ( v14 == nullptr || (v15 = v14 - L"SharedContainers") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v11);
  v77.m128i_i64[0] = (__int64)L"SharedContainers";
  v77.m128i_i64[1] = v15;
  v89 = (__m128i)GUID_NULL;
  v90 = v77;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Endpoint *)((char *)this + 1128));
  HNS::Service::Network::BaseNetwork::GetInterfaceConstraint(*((_QWORD *)this + 122), v71);
  if ( v71[0] != nullptr )
  {
    v71[3] = (HNSObject *)v4;
    if ( v4 != nullptr )
      _InterlockedAdd(v4 + 4, 1u);
    v17 = 20;
    v18 = L"InterfaceConstraint";
    v19 = nullptr;
    if ( aInterfaceconst_1[0] != 0 )
    {
      while ( v17 != 1 )
      {
        --v17;
        if ( *++v18 == 0 )
          goto LABEL_25;
      }
    }
    else
    {
LABEL_25:
      v19 = v18;
    }
    if ( v19 == nullptr || (v20 = v19 - L"InterfaceConstraint") == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        v16);
    v78.m128i_i64[0] = (__int64)L"InterfaceConstraint";
    v78.m128i_i64[1] = v20;
    v91 = (__m128i)GUID_NULL;
    v92 = v78;
    Property<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>::Load(
      (HNS::Service::Network::Endpoint *)((char *)this + 1712),
      18);
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 496LL))(*((_QWORD *)this + 122)) != 0 )
    {
      HNSObject::Create(&v68);
      memset(v115, 0, sizeof(v115));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v115,
        L"InterfaceGuid",
        0xDu);
      v93 = GUID_NULL;
      HNSObject::Set<_GUID>(
        v68,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v115,
        &MIRRORED_LOOPBACK_NETWORK_GUID,
        0x12u,
        &v93);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v115);
      memset(v116, 0, sizeof(v116));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v116,
        L"InterfaceMediaType",
        0x12u);
      v69 = 6;
      v94 = GUID_NULL;
      HNSObject::Set<unsigned long>(
        v68,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v116,
        &v69,
        0x12u,
        &v94);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v116);
      v21 = *((HNSObject **)this + 221);
      v95 = *((_GUID *)this + 109);
      HNSObject::Set<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(
        v21,
        (HNS::Service::Network::Endpoint *)((char *)this + 1712),
        (const wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)&v68,
        *((_DWORD *)this + 440),
        &v95);
      if ( v68 != nullptr )
        HNSObject::Release(v68);
    }
    else
    {
      v67 = *((HNSObject **)this + 221);
      v96 = *((_GUID *)this + 109);
      HNSObject::Set<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(
        v67,
        (HNS::Service::Network::Endpoint *)((char *)this + 1712),
        (const wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)v71,
        *((_DWORD *)this + 440),
        &v96);
    }
  }
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 148),
                       (HNS::Service::Network::Endpoint *)((char *)this + 1128)) != 0 )
  {
    v22 = (const struct wil::com_ptr_t<HNSStringList, struct wil::err_exception_policy> *)HNSObjectList::Create(&v74);
    v97 = *(_GUID *)((char *)this + 1160);
    HNSObject::Set<wil::com_ptr_t<HNSStringList,wil::err_exception_policy>>(
      *((HNSObject **)this + 148),
      (HNS::Service::Network::Endpoint *)((char *)this + 1128),
      v22,
      *((_DWORD *)this + 294),
      &v97);
    v23 = (char *)v74;
    if ( v74 != nullptr
      && _InterlockedExchangeAdd((volatile signed __int32 *)v74 + 10, 0xFFFFFFFF) == 1
      && v23 != nullptr )
    {
      std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v23 + 16));
      operator delete(v23, (const std::nothrow_t *)0x40);
    }
  }
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 184LL))(*((_QWORD *)this + 122)) != 0 )
  {
    v70[0] = Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 560)) | 4;
    v98 = *((_GUID *)this + 37);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)this + 77),
      (HNS::Service::Network::Endpoint *)((char *)this + 560),
      v70,
      *((_DWORD *)this + 152),
      &v98);
    if ( *(_DWORD *)(*((_QWORD *)this + 122) + 1016LL) == 9 )
      *((_BYTE *)this + 993) = 1;
  }
  memset(v117, 0, sizeof(v117));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v117,
    L"IsRemoteEndpoint",
    0x10u);
  v24 = HNSObject::PropertyExists(
          (HNSObject *)v4,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v117);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v117);
  if ( v24 == 0 )
  {
    memset(v118, 0, sizeof(v118));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v118,
      L"IsRemoteEndpoint",
      0x10u);
    *((_BYTE *)this + 992) = HNSObject::GetBoolean(
                               (HNSObject *)v4,
                               (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v118) != 0;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v118);
  }
  v26 = *((_BYTE *)this + 992);
  if ( v26 != 0 || (LOBYTE(v25) = 1, *((_BYTE *)this + 993) != 0) )
    LOBYTE(v25) = 0;
  v73 = 0;
  v27 = *((_QWORD *)this + 123);
  if ( v27 != 0 )
    _InterlockedAdd((volatile signed __int32 *)(v27 + 8), 1u);
  v73 = *((__m128i *)this + 61);
  v72[0] = v4;
  if ( v4 != nullptr )
    _InterlockedAdd(v4 + 4, 1u);
  HNS::Service::Network::IPConfigurationManager::Initialize(
    (_DWORD)this + 1024,
    (unsigned int)v72,
    (unsigned int)&v73,
    v25,
    v26);
  v72[1] = v4;
  if ( v4 != nullptr )
    _InterlockedAdd(v4 + 4, 1u);
  v29 = 11;
  v30 = L"MacAddress";
  v31 = nullptr;
  if ( aMacaddress[0] != 0 )
  {
    while ( v29 != 1 )
    {
      --v29;
      if ( *++v30 == 0 )
        goto LABEL_53;
    }
  }
  else
  {
LABEL_53:
    v31 = v30;
  }
  if ( v31 == nullptr || (v32 = v31 - L"MacAddress") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v28);
  v79.m128i_i64[0] = (__int64)L"MacAddress";
  v79.m128i_i64[1] = v32;
  v99 = (__m128i)GUID_NULL;
  v100 = v79;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Endpoint *)((char *)this + 1456));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Netsec_WSL_OpenVPN_Fix>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_Netsec_WSL_OpenVPN_Fix> *)&`wil::Feature<__WilFeatureTraits_Feature_Netsec_WSL_OpenVPN_Fix>::GetImpl'::`2'::impl) )
  {
    v72[2] = v4;
    if ( v4 != nullptr )
      _InterlockedAdd(v4 + 4, 1u);
    v34 = 27;
    v35 = L"HostInterfaceHasMacAddress";
    v36 = nullptr;
    while ( v34 != 1 )
    {
      --v34;
      if ( *++v35 == 0 )
      {
        v36 = v35;
        break;
      }
    }
    if ( v36 == nullptr || (v37 = v36 - L"HostInterfaceHasMacAddress") == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        v33);
    v80.m128i_i64[0] = (__int64)L"HostInterfaceHasMacAddress";
    v80.m128i_i64[1] = v37;
    v101 = (__m128i)GUID_NULL;
    v102 = v80;
    Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Endpoint *)((char *)this + 1776));
  }
  v72[3] = v4;
  if ( v4 != nullptr )
    _InterlockedAdd(v4 + 4, 1u);
  v38 = 15;
  v39 = L"VirtualMachine";
  v40 = nullptr;
  if ( aVirtualmachine_0[0] != 0 )
  {
    while ( v38 != 1 )
    {
      --v38;
      if ( *++v39 == 0 )
        goto LABEL_71;
    }
  }
  else
  {
LABEL_71:
    v40 = v39;
  }
  if ( v40 == nullptr || (v41 = v40 - L"VirtualMachine") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v33);
  v81.m128i_i64[0] = (__int64)L"VirtualMachine";
  v81.m128i_i64[1] = v41;
  v103 = (__m128i)GUID_NULL;
  v104 = v81;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Endpoint *)((char *)this + 1328));
  v72[4] = v4;
  if ( v4 != nullptr )
    _InterlockedAdd(v4 + 4, 1u);
  v43 = 14;
  v44 = 14;
  v45 = L"GnsInstanceId";
  v46 = nullptr;
  if ( aGnsinstanceid[0] != 0 )
  {
    while ( v44 != 1 )
    {
      --v44;
      if ( *++v45 == 0 )
        goto LABEL_79;
    }
  }
  else
  {
LABEL_79:
    v46 = v45;
  }
  if ( v46 == nullptr || (v47 = v46 - L"GnsInstanceId") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v42);
  v82.m128i_i64[0] = (__int64)L"GnsInstanceId";
  v82.m128i_i64[1] = v47;
  v105 = (__m128i)GUID_NULL;
  v106 = v82;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Endpoint *)((char *)this + 1392));
  v72[5] = v4;
  if ( v4 != nullptr )
    _InterlockedAdd(v4 + 4, 1u);
  v49 = L"DNSServerList";
  v50 = nullptr;
  if ( aDnsserverlist[0] != 0 )
  {
    while ( v43 != 1 )
    {
      --v43;
      if ( *++v49 == 0 )
        goto LABEL_87;
    }
  }
  else
  {
LABEL_87:
    v50 = v49;
  }
  if ( v50 == nullptr || (v51 = v50 - L"DNSServerList") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v48);
  v83.m128i_i64[0] = (__int64)L"DNSServerList";
  v83.m128i_i64[1] = v51;
  v107 = (__m128i)GUID_NULL;
  v108 = v83;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Endpoint *)((char *)this + 1520));
  v72[6] = v4;
  if ( v4 != nullptr )
    _InterlockedAdd(v4 + 4, 1u);
  v53 = 10;
  v54 = L"DNSSuffix";
  v55 = nullptr;
  if ( aDnssuffix[0] != 0 )
  {
    while ( v53 != 1 )
    {
      --v53;
      if ( *++v54 == 0 )
        goto LABEL_95;
    }
  }
  else
  {
LABEL_95:
    v55 = v54;
  }
  if ( v55 == nullptr || (v56 = v55 - L"DNSSuffix") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v52);
  v84.m128i_i64[0] = (__int64)L"DNSSuffix";
  v84.m128i_i64[1] = v56;
  v109 = (__m128i)GUID_NULL;
  v110 = v84;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Endpoint *)((char *)this + 1584));
  v72[7] = v4;
  if ( v4 != nullptr )
    _InterlockedAdd(v4 + 4, 1u);
  v58 = L"DNSDomain";
  v59 = nullptr;
  if ( aDnsdomain[0] != 0 )
  {
    while ( v6 != 1 )
    {
      --v6;
      if ( *++v58 == 0 )
        goto LABEL_103;
    }
  }
  else
  {
LABEL_103:
    v59 = v58;
  }
  if ( v59 == nullptr || (v60 = v59 - L"DNSDomain") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v57);
  v75.m128i_i64[0] = (__int64)L"DNSDomain";
  v75.m128i_i64[1] = v60;
  v111 = (__m128i)GUID_NULL;
  v112 = v75;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Endpoint *)((char *)this + 1648));
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 152LL))(*((_QWORD *)this + 122)) != 0 )
  {
    v70[1] = Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 560)) | 0x20;
    v113 = *((_GUID *)this + 37);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)this + 77),
      (HNS::Service::Network::Endpoint *)((char *)this + 560),
      &v70[1],
      *((_DWORD *)this + 152),
      &v113);
  }
  v72[8] = v4;
  if ( v4 != nullptr )
    _InterlockedAdd(v4 + 4, 1u);
  v62 = 12;
  v63 = L"MirrorState";
  v64 = nullptr;
  if ( aMirrorstate[0] != 0 )
  {
    while ( v62 != 1 )
    {
      --v62;
      if ( *++v63 == 0 )
        goto LABEL_113;
    }
  }
  else
  {
LABEL_113:
    v64 = v63;
  }
  if ( v64 == nullptr || (v65 = v64 - L"MirrorState") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v61);
  *(_QWORD *)&v114.Data1 = L"MirrorState";
  *(_QWORD *)v114.Data4 = v65;
  v86 = (__m128i)GUID_NULL;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::Endpoint *)((char *)this + 1264));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v119,
    v66);
  if ( v71[0] != nullptr )
    HNSObject::Release(v71[0]);
  if ( v4 != nullptr )
    HNSObject::Release((HNSObject *)v4);
  v119[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v119);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v119);
}

// ==================== 0x180165a74: HNS::Service::Network::Endpoint::LogOperationTime(bool,long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::Endpoint::LogOperationTime(
        HNS::Service::Network::Endpoint *this,
        char a2,
        int a3)
{
  unsigned int v6; // edx
  HNS::Service::Resource::ResourceManager *v7; // rbx
  const _GUID *Activity; // rax
  unsigned __int64 v9; // r8
  __int64 *v10; // rax
  __int64 **v11; // rcx
  __int64 *i; // rcx
  __int64 *j; // rdx
  const struct _tlgProvider_t *v14; // rbx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  HNS::Service::Resource::ResourceManager *v19; // rbx
  const _GUID *v20; // rax
  _WORD v21[2]; // [rsp+68h] [rbp-39h] BYREF
  int v22; // [rsp+6Ch] [rbp-35h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-31h] BYREF
  unsigned __int64 v24; // [rsp+78h] [rbp-29h] BYREF
  unsigned __int64 v25; // [rsp+80h] [rbp-21h] BYREF
  unsigned __int64 v26; // [rsp+88h] [rbp-19h] BYREF
  unsigned __int64 v27; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v28[2]; // [rsp+98h] [rbp-9h] BYREF
  _GUID v29; // [rsp+A8h] [rbp+7h] BYREF
  _GUID v30; // [rsp+B8h] [rbp+17h] BYREF
  _GUID v31; // [rsp+C8h] [rbp+27h] BYREF

  v28[1] = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::LogOperationTime", 0xAB7u);
  if ( HNS::Service::Interface::IResourceable::HasActivity((HNS::Service::Network::Endpoint *)((char *)this + 816)) )
  {
    v25 = 0;
    v24 = 0;
    v23 = 0;
    v7 = *((HNS::Service::Resource::ResourceManager **)this + 103);
    Activity = HNS::Service::Interface::IResourceable::GetActivity(
                 (HNS::Service::Network::Endpoint *)((char *)this + 816),
                 &v31);
    HNS::Service::Resource::ResourceManager::GetOperationTime(v7, Activity, &v25, &v24, &v23);
    v9 = 0;
    v10 = **((__int64 ***)this + 126);
    while ( *((_BYTE *)v10 + 25) == 0 )
    {
      v9 |= 1LL << *((_BYTE *)v10 + 32);
      v11 = (__int64 **)v10[2];
      if ( *((_BYTE *)v11 + 25) != 0 )
      {
        for ( i = (__int64 *)v10[1]; *((_BYTE *)i + 25) == 0 && v10 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v10 = i;
        v10 = i;
      }
      else
      {
        v10 = (__int64 *)v10[2];
        for ( j = *v11; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
          v10 = j;
      }
    }
    v14 = qword_1804192D0;
    if ( a2 != 0 )
    {
      if ( *(_DWORD *)qword_1804192D0 > 5u
        && (*((_QWORD *)qword_1804192D0 + 2) & 0x400000000000LL) != 0
        && (*((_QWORD *)qword_1804192D0 + 3) & 0x400000000000LL) == *((_QWORD *)qword_1804192D0 + 3) )
      {
        v22 = a3;
        v26 = v9;
        v21[0] = *(_WORD *)(*((_QWORD *)this + 122) + 1016LL);
        HNSObject::Get<_GUID>(
          *((HNSObject **)this + 101),
          &v29,
          (HNS::Service::Network::Endpoint *)((char *)this + 752));
        v27 = (unsigned __int64)&v29;
        HNSObject::Get<_GUID>(
          *(HNSObject **)(*((_QWORD *)this + 122) + 808LL),
          &v30,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*((_QWORD *)this + 122) + 752LL));
        v28[0] = &v30;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v14,
          &unk_1803836EB,
          v15,
          v16,
          (const struct _tlgWrapperByRef<16> *)v28,
          (const struct _tlgWrapperByRef<16> *)&v27,
          (const struct _tlgWrapperByVal<2> *)v21,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v24,
          (const struct _tlgWrapperByVal<8> *)&v23,
          (const struct _tlgWrapperByVal<8> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v22);
      }
    }
    else if ( *(_DWORD *)qword_1804192D0 > 5u
           && (*((_QWORD *)qword_1804192D0 + 2) & 0x400000000000LL) != 0
           && (*((_QWORD *)qword_1804192D0 + 3) & 0x400000000000LL) == *((_QWORD *)qword_1804192D0 + 3) )
    {
      v22 = a3;
      v28[0] = v9;
      v27 = v23;
      v26 = v24;
      v21[0] = *(_WORD *)(*((_QWORD *)this + 122) + 1016LL);
      HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v30, (HNS::Service::Network::Endpoint *)((char *)this + 752));
      v24 = (unsigned __int64)&v30;
      HNSObject::Get<_GUID>(
        *(HNSObject **)(*((_QWORD *)this + 122) + 808LL),
        &v29,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*((_QWORD *)this + 122) + 752LL));
      v23 = (unsigned __int64)&v29;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v14,
        &unk_180383649,
        v17,
        v18,
        (const struct _tlgWrapperByRef<16> *)&v23,
        (const struct _tlgWrapperByRef<16> *)&v24,
        (const struct _tlgWrapperByVal<2> *)v21,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<8> *)&v27,
        (const struct _tlgWrapperByVal<8> *)v28,
        (const struct _tlgWrapperByVal<4> *)&v22);
    }
    v19 = *((HNS::Service::Resource::ResourceManager **)this + 103);
    v20 = HNS::Service::Interface::IResourceable::GetActivity(
            (HNS::Service::Network::Endpoint *)((char *)this + 816),
            &v31);
    HNS::Service::Resource::ResourceManager::ResetOperationTime(v19, v20);
    v6 = 2798;
  }
  else
  {
    v6 = 2747;
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::LogOperationTime", v6);
}

// ==================== 0x1801662d0: HNS::Service::Network::Endpoint::Persistent(void) ====================
bool __fastcall HNS::Service::Network::Endpoint::Persistent(HNS::Service::Network::Endpoint *this)
{
  return (*(bool (__fastcall **)(_QWORD))(**((_QWORD **)this + 122) + 48LL))(*((_QWORD *)this + 122));
}

// ==================== 0x1801662ec: HNS::Service::Network::Endpoint::PreApplyPolicy(HNS::Service::Policy::PolicyType) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Endpoint::PreApplyPolicy(HNSObject **this, HNS::Service::Policy::PolicyType a2)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  volatile signed __int32 *v7; // rcx
  __int64 *v8; // rdx
  __int64 *v9; // rcx
  unsigned __int8 v10; // r9
  __int64 *v11; // rcx
  volatile signed __int32 *v12; // rbx
  __int64 v13; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 *v14; // [rsp+38h] [rbp-D0h]
  __int64 *v15; // [rsp+40h] [rbp-C8h]
  __int64 v16; // [rsp+48h] [rbp-C0h]
  __int64 *v17; // [rsp+50h] [rbp-B8h]
  __int64 v18; // [rsp+58h] [rbp-B0h]
  _GUID v19; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v20[42]; // [rsp+78h] [rbp-90h] BYREF

  v18 = -2;
  v2 = (unsigned __int8)a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::PreApplyPolicy", 0x2E3u);
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v19,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  HNSTraceProvider::EndpointActivity::Start<_GUID,unsigned short const (&)[15]>(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    (__int64)&v19,
    (const char *)L"PreApplyPolicy");
  v4 = (__int64)*(this + 37);
  if ( v4 == 0 )
LABEL_23:
    std::_Throw_bad_weak_ptr();
  v5 = *(_DWORD *)(v4 + 8);
  do
  {
    if ( v5 == 0 )
      goto LABEL_23;
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 8), v5 + 1, v5);
  }
  while ( v6 != v5 );
  v7 = (volatile signed __int32 *)*(this + 37);
  v13 = (__int64)*(this + 36);
  v14 = v7;
  v8 = (__int64 *)*(this + 126);
  v9 = (__int64 *)v8[1];
  v15 = v9;
  HIDWORD(v16) = 0;
  v17 = v8;
  if ( *((_BYTE *)v9 + 25) != 0 )
  {
    v11 = v8;
  }
  else
  {
    v10 = byte_1803214B0[v2];
    do
    {
      if ( byte_1803214B0[*((unsigned __int8 *)v9 + 32)] >= v10 )
      {
        v8 = v9;
        v17 = v9;
        v9 = (__int64 *)*v9;
      }
      else
      {
        v9 = (__int64 *)v9[2];
      }
    }
    while ( *((_BYTE *)v9 + 25) == 0 );
    v11 = (__int64 *)*(this + 126);
  }
  if ( *((_BYTE *)v8 + 25) == 0 && byte_1803214B0[v2] >= byte_1803214B0[*((unsigned __int8 *)v8 + 32)] && v8 != v11 )
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8[5] + 8LL))(v8[5], &v13);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    (int)v8);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::PreApplyPolicy", 0x2F3u);
  v12 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  v20[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
}

// ==================== 0x180166680: HNS::Service::Network::Endpoint::Rehydrate(void) ====================
// Hidden C++ exception states: #wind=7
void __fastcall HNS::Service::Network::Endpoint::Rehydrate(HNSObject **this)
{
  bool v2; // r8
  const char *v3; // r9
  __int64 v4; // rdx
  const unsigned __int16 *v5; // rcx
  const unsigned __int16 *v6; // rax
  __int64 v7; // rax
  int v8; // edx
  __int64 v9; // rbx
  _GUID *Activity; // rax
  HNSObject **v11; // rax
  int v12; // r9d
  HNSObject *v13; // rcx
  HNSObject *v14; // rdx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rbx
  _GUID *v18; // rax
  HNSObject **v19; // rax
  HNSObject *v20; // rcx
  HNSObject *v21; // rdx
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  volatile signed __int32 *v24; // rcx
  int IsType; // ebx
  __int64 v26; // rax
  __int64 v27; // rcx
  HNS::Service::Core::NetworkAddressPoolManager *v28; // rbx
  const unsigned __int16 *v29; // rcx
  struct std::unique_ptr<class HNS::Service::Core::ByteStorage, struct HNS::Service::Util::_Details::WeakDeleter<class HNS::Service::Core::ByteStorage, HNS::Service::Core::NetworkAddressManager>> *Address; // rax
  __int64 v31; // rcx
  __int64 v32; // rbx
  volatile signed __int32 *v33; // rbx
  char v34; // dl
  __int64 v35; // rax
  int v36; // edx
  const char *v37; // r9
  const char *v38; // [rsp+30h] [rbp-D8h]
  unsigned int v39[2]; // [rsp+38h] [rbp-D0h] BYREF
  HNSObject *v40; // [rsp+40h] [rbp-C8h]
  HNSObject *v41; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v42; // [rsp+50h] [rbp-B8h] BYREF
  HNS::Service::Core::NetworkAddressPoolManager *v43; // [rsp+60h] [rbp-A8h]
  volatile signed __int32 *v44; // [rsp+68h] [rbp-A0h]
  __m128i v45; // [rsp+70h] [rbp-98h] BYREF
  __m128i v46; // [rsp+88h] [rbp-80h]
  _BYTE v47[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v48; // [rsp+A0h] [rbp-68h]
  __int64 v49; // [rsp+A8h] [rbp-60h]
  __int64 v50; // [rsp+B0h] [rbp-58h]
  __m128i v51; // [rsp+B8h] [rbp-50h]
  __m128i v52; // [rsp+C8h] [rbp-40h]
  _BYTE v53[8]; // [rsp+D8h] [rbp-30h] BYREF
  volatile signed __int32 *v54; // [rsp+E0h] [rbp-28h]
  _BYTE v55[8]; // [rsp+E8h] [rbp-20h] BYREF
  volatile signed __int32 *v56; // [rsp+F0h] [rbp-18h]
  _QWORD v57[4]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int16 *v58[4]; // [rsp+118h] [rbp+10h] BYREF
  _GUID v59; // [rsp+138h] [rbp+30h] BYREF
  _GUID v60; // [rsp+148h] [rbp+40h] BYREF
  _GUID v61; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v62[42]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int8 v63[8]; // [rsp+2B8h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v50 = -2;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v59,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v62,
    "EndpointActivity",
    v2);
  v62[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  v4 = 10;
  v5 = L"Rehydrate";
  v6 = nullptr;
  while ( v4 != 1 )
  {
    --v4;
    if ( *++v5 == 0 )
    {
      v6 = v5;
      break;
    }
  }
  if ( v6 == nullptr || (v7 = v6 - L"Rehydrate") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  v46.m128i_i64[0] = (__int64)L"Rehydrate";
  v46.m128i_i64[1] = v7;
  v51 = v46;
  v52 = (__m128i)v59;
  HNSTraceProvider::EndpointActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v62);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 6 )
  {
    v37 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0017LL, v8);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x43F,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      v37,
      (int)"Endpoint is in Destroyed state. Unable to rehydrate",
      v38);
  }
  *((_DWORD *)this + 314) = 2;
  v9 = (__int64)*(this + 103);
  Activity = HNS::Service::Interface::IResourceable::GetActivity(
               (HNS::Service::Interface::IResourceable *)(this + 102),
               &v60);
  v11 = (HNSObject **)HNS::Service::Resource::ResourceManager::GetResource<23>(v9, v53, Activity);
  v13 = *v11;
  v14 = v11[1];
  *v11 = nullptr;
  v11[1] = nullptr;
  *(this + 233) = v13;
  v15 = (volatile signed __int32 *)*(this + 234);
  *(this + 234) = v14;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
    if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
  }
  v16 = v54;
  if ( v54 != nullptr && _InterlockedExchangeAdd(v54 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
    if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
  }
  if ( *(this + 233) == nullptr )
  {
    v17 = (__int64)*(this + 103);
    v18 = HNS::Service::Interface::IResourceable::GetActivity(
            (HNS::Service::Interface::IResourceable *)(this + 102),
            &v61);
    v19 = (HNSObject **)HNS::Service::Resource::ResourceManager::GetResource<2>(v17, v55, v18);
    v20 = *v19;
    v21 = v19[1];
    *v19 = nullptr;
    v19[1] = nullptr;
    *(this + 233) = v20;
    v22 = (volatile signed __int32 *)*(this + 234);
    *(this + 234) = v21;
    if ( v22 != nullptr && _InterlockedExchangeAdd(v22 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v22)(v22);
      if ( _InterlockedExchangeAdd(v22 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
    }
    v23 = v56;
    if ( v56 != nullptr && _InterlockedExchangeAdd(v56 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v23)(v23);
      if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
    }
    *((_DWORD *)this + 314) = 1;
  }
  v24 = (volatile signed __int32 *)*(this + 1);
  v40 = (HNSObject *)v24;
  if ( v24 != nullptr )
    _InterlockedIncrement(v24 + 4);
  if ( *((_BYTE *)this + 993) == 0 )
  {
    memset(v57, 0, sizeof(v57));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57,
      L"MacAddress",
      0xAu);
    IsType = HNSObject::PropertyIsType(
               v40,
               (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57,
               (enum HNSPropertyType)5);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57);
    if ( IsType == 0 )
    {
      HNSObject::Get<std::wstring>(
        *(this + 189),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 182));
      v26 = (__int64)*(this + 122);
      v27 = *(_QWORD *)(v26 + 1504);
      if ( v27 != 0 )
        _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
      v28 = *(HNS::Service::Core::NetworkAddressPoolManager **)(v26 + 1496);
      v43 = v28;
      v44 = *(volatile signed __int32 **)(v26 + 1504);
      v29 = (const unsigned __int16 *)v58;
      if ( v58[3] > (unsigned __int16 *)7 )
        v29 = v58[0];
      IPHelper::StringToMacAddress(v29, v63, v39);
      v42 = 0;
      if ( HNS::Service::Core::NetworkAddressPoolManager::TryGetMacAddressManager(
             v28,
             v63,
             (struct std::shared_ptr<HNS::Service::Core::NetworkAddressManager> *)&v42) )
      {
        Address = (struct std::unique_ptr<class HNS::Service::Core::ByteStorage, struct HNS::Service::Util::_Details::WeakDeleter<class HNS::Service::Core::ByteStorage, HNS::Service::Core::NetworkAddressManager>> *)HNS::Service::Core::NetworkAddressManager::AllocateAddress(v42.m128i_i64[0], v47, v63);
        std::unique_ptr<HNS::Service::Core::ByteStorage,HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>>::operator=<HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>,0>(
          (std::unique_ptr<class HNS::Service::Core::ByteStorage, struct HNS::Service::Util::_Details::WeakDeleter<class HNS::Service::Core::ByteStorage, HNS::Service::Core::NetworkAddressManager>> *)(this + 230),
          Address);
        if ( v49 != 0 )
          HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>::operator()(v47);
        v31 = v48;
        if ( v48 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v48 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
      }
      if ( v42.m128i_i64[1] != 0
        && _InterlockedExchangeAdd((volatile signed __int32 *)(v42.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
      {
        v32 = v42.m128i_i64[1];
        (**(void (__fastcall ***)(__int64))v42.m128i_i64[1])(v42.m128i_i64[1]);
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v42.m128i_i64[1] + 8LL))(v42.m128i_i64[1]);
      }
      if ( v44 != nullptr && _InterlockedExchangeAdd(v44 + 2, 0xFFFFFFFF) == 1 )
      {
        v33 = v44;
        (**(void (__fastcall ***)(volatile signed __int32 *))v44)(v44);
        if ( _InterlockedExchangeAdd(v33 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v44 + 8LL))(v44);
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58);
    }
  }
  v34 = *((_BYTE *)this + 992);
  if ( v34 != 0 || (LOBYTE(v12) = 1, *((_BYTE *)this + 993) != 0) )
    LOBYTE(v12) = 0;
  v45 = 0;
  v35 = (__int64)*(this + 123);
  if ( v35 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v35 + 8));
  v45 = *((__m128i *)this + 61);
  v41 = v40;
  if ( v40 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v40 + 4);
  HNS::Service::Network::IPConfigurationManager::Initialize(
    (_DWORD)this + 1024,
    (unsigned int)&v41,
    (unsigned int)&v45,
    v12,
    v34);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v62,
    v36);
  if ( v40 != nullptr )
    HNSObject::Release(v40);
  v62[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v62);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v62);
}

// ==================== 0x180166c28: HNS::Service::Network::Endpoint::RehydratePolicies(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Network::Endpoint::RehydratePolicies(HNS::Service::Network::Endpoint *this)
{
  __int64 v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  volatile signed __int32 *v5; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rax
  volatile signed __int32 *v8; // rdi
  __int64 **v9; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  volatile signed __int32 *v12; // rbx
  __int64 v13; // [rsp+28h] [rbp-30h] BYREF
  volatile signed __int32 *v14; // [rsp+30h] [rbp-28h]
  char v15; // [rsp+38h] [rbp-20h]
  __int64 v16; // [rsp+40h] [rbp-18h]
  volatile signed __int32 *v17; // [rsp+48h] [rbp-10h]

  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::RehydratePolicies", 0x469u);
  v2 = *((_QWORD *)this + 37);
  if ( v2 == 0 )
LABEL_28:
    std::_Throw_bad_weak_ptr();
  v3 = *(_DWORD *)(v2 + 8);
  do
  {
    if ( v3 == 0 )
      goto LABEL_28;
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
  }
  while ( v4 != v3 );
  v5 = *((volatile signed __int32 **)this + 37);
  v13 = *((_QWORD *)this + 36);
  v14 = v5;
  v6 = **((__int64 ***)this + 126);
  while ( *((_BYTE *)v6 + 25) == 0 )
  {
    v15 = *((_BYTE *)v6 + 32);
    v7 = v6[6];
    if ( v7 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v16 = v6[5];
    v17 = (volatile signed __int32 *)v6[6];
    v8 = v17;
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 40LL))(v16, &v13);
    if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    v9 = (__int64 **)v6[2];
    if ( *((_BYTE *)v9 + 25) != 0 )
    {
      for ( i = (__int64 *)v6[1]; *((_BYTE *)i + 25) == 0 && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v6 = i;
      v6 = i;
    }
    else
    {
      v6 = (__int64 *)v6[2];
      for ( j = *v9; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v6 = j;
    }
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::RehydratePolicies", 0x472u);
  v12 = v14;
  if ( v14 != nullptr && _InterlockedDecrement(v14 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedDecrement(v12 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
}

// ==================== 0x180166f40: HNS::Service::Network::Endpoint::RemovePolicy(HNS::Service::Policy::PolicyType) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Network::Endpoint::RemovePolicy(HNSObject **this, HNS::Service::Policy::PolicyType a2)
{
  char v2; // r14
  HNS::Service::Policy::PolicyType v4; // edx
  int v5; // edx
  signed int i; // edi
  RTL_SRWLOCK *SRWLock; // [rsp+28h] [rbp-E0h]
  _GUID v8; // [rsp+38h] [rbp-D0h] BYREF
  _GUID v9; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v10[42]; // [rsp+58h] [rbp-B0h] BYREF

  v2 = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::RemovePolicy", 0x346u);
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v9,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  HNSTraceProvider::EndpointActivity::Start<_GUID,unsigned short const (&)[13]>(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    (__int64)&v9,
    (const char *)L"RemovePolicy");
  LOBYTE(v4) = v2;
  HNS::Service::Network::Endpoint::CleanupPolicy(this, v4);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 114));
  for ( i = HNSObjectList::Count(SRWLock) - 1; i >= 0; --i )
  {
    v9.Data1 = 0u;
    v9.Data2 = 0u;
    v9.Data3 = 0u;
    HNSObjectList::GetObjectW(SRWLock, i, (wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)&v9);
    if ( (unsigned __int8)HNS::Service::Policy::BasePolicy::GetPolicyType(
                            (const struct wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)&v9,
                            *((NetworkType *)*(this + 122) + 254)) == v2 )
    {
      v8 = GUID_NULL;
      HNSObjectList::RemoveObjectIndex(SRWLock, i, &v8);
    }
    if ( v9.Data1 != 0u || v9.Data2 != 0u || v9.Data3 != 0u )
      HNSObject::Release(*(HNSObject **)&v9.Data1);
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    v5);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::RemovePolicy", 0x35Fu);
  if ( SRWLock != nullptr )
    HNSObjectList::Release((HNSObjectList *)SRWLock);
  v10[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
}

// ==================== 0x1801670c8: HNS::Service::Network::Endpoint::SendNetChangeNotification(uint) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Network::Endpoint::SendNetChangeNotification(
        HNS::Service::Network::Endpoint *this,
        NET_IF_COMPARTMENT_ID a2)
{
  unsigned int v3; // eax
  void *v4; // rbx
  const unsigned __int16 *v5; // rcx
  unsigned int *v6; // r8
  unsigned __int8 v7; // r9
  unsigned int v8; // [rsp+28h] [rbp-E0h]
  bool v9; // [rsp+28h] [rbp-E0h]
  __int64 v10; // [rsp+38h] [rbp-D0h] BYREF
  void *Block; // [rsp+40h] [rbp-C8h]
  _QWORD v12[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A8h]
  __int64 v14; // [rsp+68h] [rbp-A0h]
  _BYTE v15[56]; // [rsp+70h] [rbp-98h] BYREF
  sockaddr_storage v16; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+140h] [rbp+38h]

  v14 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::SendNetChangeNotification", 0x522u);
  v3 = SetCurrentThreadCompartmentId(a2);
  if ( v3 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x523,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      (const char *)v3,
      v8);
  v12[0] = retaddr;
  v12[1] = "onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp";
  v12[2] = 0;
  LOWORD(v13) = 1316;
  wil::scope_exit_log<<lambda_7dc9f1ce436d0fcaac5303eb18f565c0> >(v15, v12);
  IPHelper::GetAdapterAddressesByCompartment(&v10, a2);
  v4 = Block;
  if ( Block != nullptr )
  {
    do
    {
      if ( *((_DWORD *)v4 + 25) == 24 )
        break;
      v4 = *((void **)v4 + 1);
    }
    while ( v4 != nullptr );
    if ( v4 != nullptr )
    {
      memset_0(v16.__ss_pad1, 0, 0x7Eu);
      v16.ss_family = 2;
      IPHelper::StringToIPV4(v5, (unsigned __int8 *)&v16.__ss_pad1[2], v6);
      IPHelper::SetIPAddress((const _NET_LUID_LH *)v4 + 28, a2, &v16, 8u, v8, false);
      IPHelper::RemoveIPAddress((const _NET_LUID_LH *)v4 + 28, a2, &v16, v7, v9);
    }
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::SendNetChangeNotification", 0x544u);
  if ( Block != nullptr )
    free(Block);
  wil::details::lambda_call_log<<lambda_7dc9f1ce436d0fcaac5303eb18f565c0> >::reset(v15);
}

// ==================== 0x180167240: HNS::Service::Network::Endpoint::SendNetworkChangeStatus(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Endpoint::SendNetworkChangeStatus(HNSObject **this)
{
  bool v2; // r8
  const char *v3; // r9
  __int64 v4; // rdx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rax
  int v7; // edx
  __int64 v8; // rcx
  _GUID v9; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v10[42]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  HNSObject::Get<_GUID>(
    *(this + 101),
    (_GUID *)v9.Data4,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "EndpointActivity",
    v2);
  v10[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  v4 = 24;
  v5 = L"SendNetworkChangeStatus";
  v6 = nullptr;
  while ( v4 != 1 )
  {
    --v4;
    if ( *++v5 == 0 )
    {
      v6 = v5;
      break;
    }
  }
  if ( v6 == nullptr || v6 - L"SendNetworkChangeStatus" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  HNSTraceProvider::EndpointActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 2
    || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 3 )
  {
    v8 = (__int64)*(this + 233);
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 184LL))(v8);
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    v7);
  v10[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
}

// ==================== 0x1801673cc: HNS::Service::Network::Endpoint::SetEncapOverhead(ulong) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Network::Endpoint::SetEncapOverhead(
        HNS::Service::Network::Endpoint *this,
        unsigned int a2)
{
  volatile signed __int32 *v3; // rdi
  HNSObject *v4; // rbx
  unsigned int v5; // [rsp+30h] [rbp-78h] BYREF
  HNSObject *v6; // [rsp+38h] [rbp-70h]
  __int64 v7; // [rsp+40h] [rbp-68h]
  _GUID v8; // [rsp+50h] [rbp-58h] BYREF
  _QWORD v9[4]; // [rsp+60h] [rbp-48h] BYREF

  v7 = -2;
  v3 = *((volatile signed __int32 **)this + 1);
  v4 = (HNSObject *)v3;
  v6 = (HNSObject *)v3;
  if ( v3 != nullptr )
  {
    _InterlockedIncrement(v3 + 4);
    v4 = v6;
  }
  memset(v9, 0, sizeof(v9));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
    L"EncapOverhead",
    0xDu);
  v5 = a2;
  v8 = GUID_NULL;
  HNSObject::Set<unsigned long>(
    (HNSObject *)v3,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
    &v5,
    0x12u,
    &v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  if ( v3 != nullptr )
    HNSObject::Release(v4);
}

// ==================== 0x1801674c0: HNS::Service::Network::Endpoint::SetMtu(ulong) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::Endpoint::SetMtu(HNS::Service::Network::Endpoint *this, unsigned int a2)
{
  unsigned __int16 v4; // dx
  HNS::Service::Resource::HostPortResource *v5; // r9
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::SetMtu", 0xBDEu);
  v5 = *((HNS::Service::Resource::HostPortResource **)this + 233);
  if ( v5 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBE0,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      (const char *)0x803B0007LL,
      -2);
  if ( *((_DWORD *)this + 314) == 1 )
  {
    v6 = *((_QWORD *)this + 234);
    if ( v6 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v7 = *((volatile signed __int32 **)this + 234);
    HNS::Service::Resource::HostPortResource::SetMtu(v5, v4, a2);
    if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::SetMtu", 0xBE9u);
}

// ==================== 0x1801675ac: HNS::Service::Network::Endpoint::SetNamespace(_GUID const &,uchar,_GUID const &) ====================
// Hidden C++ exception states: #wind=7
void __fastcall HNS::Service::Network::Endpoint::SetNamespace(
        HNS::Service::Network::Endpoint *this,
        const _GUID *a2,
        unsigned __int8 a3,
        const _GUID *a4)
{
  const wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *v8; // rax
  char *v9; // rdi
  HNSObject *v10; // rbx
  HNSObject *v11; // rbx
  HNSObject *v12; // rbx
  unsigned __int8 v13[8]; // [rsp+38h] [rbp-19h] BYREF
  HNSObject *v14; // [rsp+40h] [rbp-11h] BYREF
  _GUID v15; // [rsp+48h] [rbp-9h] BYREF
  __int64 v16; // [rsp+58h] [rbp+7h]
  __int128 v17; // [rsp+60h] [rbp+Fh] BYREF
  __m128i v18; // [rsp+70h] [rbp+1Fh]

  v16 = -2;
  v8 = (const wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)HNSObject::Create(&v14);
  v9 = (char *)this + 1192;
  v15 = *((_GUID *)v9 + 2);
  HNSObject::Set<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(
    *((HNSObject **)v9 + 7),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
    v8,
    *((_DWORD *)v9 + 12),
    &v15);
  if ( v14 != nullptr )
    HNSObject::Release(v14);
  HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(*((HNSObject **)v9 + 7));
  v17 = 0;
  v18 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17,
    L"ID",
    2u);
  v15 = GUID_NULL;
  v10 = v14;
  HNSObject::Set<_GUID>(
    v14,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17,
    a2,
    0x12u,
    &v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
  if ( v10 != nullptr )
    HNSObject::Release(v10);
  HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(*((HNSObject **)v9 + 7));
  v17 = 0;
  v18 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17,
    L"IsDefault",
    9u);
  v13[0] = a3;
  v15 = GUID_NULL;
  v11 = v14;
  HNSObject::Set<unsigned char>(
    v14,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17,
    v13,
    0x12u,
    &v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
  if ( v11 != nullptr )
    HNSObject::Release(v11);
  if ( a4->Data1 != 0u || a4->Data2 != 0u || a4->Data3 != 0u || *(_QWORD *)a4->Data4 != 0 )
  {
    HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(*((HNSObject **)v9 + 7));
    v17 = 0;
    v18 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17,
      L"CompartmentGUID",
      0xFu);
    v15 = GUID_NULL;
    v12 = v14;
    HNSObject::Set<_GUID>(
      v14,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17,
      a4,
      0x12u,
      &v15);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
    if ( v12 != nullptr )
      HNSObject::Release(v12);
  }
}

// ==================== 0x1801679c4: HNS::Service::Network::Endpoint::SoftConnect(bool) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Endpoint::SoftConnect(HNSObject **this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _GUID v4; // [rsp+28h] [rbp-180h] BYREF
  _QWORD v5[42]; // [rsp+40h] [rbp-168h] BYREF

  HNSObject::Get<_GUID>(
    *(this + 101),
    &v4,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  HNSTraceProvider::EndpointActivity::Start<_GUID,unsigned short const (&)[12]>(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5,
    (__int64)&v4,
    (const char *)L"SoftConnect");
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 2
    || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 3 )
  {
    v3 = (__int64)*(this + 233);
    if ( v3 != 0 )
    {
      LOBYTE(v2) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 176LL))(v3, v2);
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5,
    v2);
  v5[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5);
}

// ==================== 0x180167ab0: HNS::Service::Network::Endpoint::SoftDisconnect(bool) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::Endpoint::SoftDisconnect(HNSObject **this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  _GUID v4; // [rsp+28h] [rbp-180h] BYREF
  _QWORD v5[42]; // [rsp+40h] [rbp-168h] BYREF

  HNSObject::Get<_GUID>(
    *(this + 101),
    &v4,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  HNSTraceProvider::EndpointActivity::Start<_GUID,unsigned short const (&)[15]>(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5,
    (__int64)&v4,
    (const char *)L"SoftDisconnect");
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 2
    || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(this + 62)) == 3 )
  {
    v3 = (__int64)*(this + 233);
    if ( v3 != 0 )
    {
      LOBYTE(v2) = 1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 168LL))(v3, v2);
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5,
    v2);
  v5[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5);
}

// ==================== 0x18016a090: HNS::Service::Network::Endpoint::Teardown(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Network::Endpoint::Teardown(HNS::Service::Network::Endpoint *this)
{
  bool v2; // r8
  const char *v3; // r9
  __int64 v4; // rdx
  const unsigned __int16 *v5; // rcx
  const unsigned __int16 *v6; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rbx
  int v11; // edx
  unsigned int v12[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C8h]
  __int64 v14; // [rsp+48h] [rbp-C0h]
  _QWORD v15[3]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v16[42]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v14 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::Teardown", 0x991u);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    (_GUID *)&v15[1],
    (HNS::Service::Network::Endpoint *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v16,
    "EndpointActivity",
    v2);
  v16[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  v4 = 9;
  v5 = L"Teardown";
  v6 = nullptr;
  while ( v4 != 1 )
  {
    --v4;
    if ( *++v5 == 0 )
    {
      v6 = v5;
      break;
    }
  }
  if ( v6 == nullptr || (v7 = v6 - L"Teardown") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  *(_QWORD *)&v12[2] = L"Teardown";
  v13 = v7;
  HNSTraceProvider::EndpointActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v16);
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Network::Endpoint *)((char *)this + 496)) != 6 )
  {
    v12[2] = 5;
    *(__m128i *)&v15[1] = *((__m128i *)this + 33);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)this + 69),
      (HNS::Service::Network::Endpoint *)((char *)this + 496),
      &v12[2],
      *((_DWORD *)this + 136),
      (_GUID *)&v15[1]);
    if ( *(_OWORD *)((char *)this + 1880) != xmmword_1804192E8 )
    {
      HNS::Service::Events::VmsIfClient::Get();
      v8 = *(_QWORD *)&v12[2];
      HNS::Service::Events::InternalEventManager::Unsubscribe(
        (HNS::Service::Events::InternalEventManager *)(*(_QWORD *)&v12[2] + 16LL),
        (const _GUID *)((char *)this + 1880));
      *(_OWORD *)((char *)this + 1880) = xmmword_1804192E8;
      if ( v8 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    HNS::Service::Network::Endpoint::UnLoad(this);
    v9 = *((_QWORD *)this + 232);
    *((_QWORD *)this + 232) = 0;
    if ( v9 != 0 )
      HNS::Service::Util::_Details::WeakDeleter<HNS::Service::Core::ByteStorage,HNS::Service::Core::NetworkAddressManager>::operator()((char *)this + 1840);
    v10 = *((_QWORD *)this + 126);
    std::_Tree_val<std::_Tree_simple_types<std::pair<_NET_LUID_LH const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_NET_LUID_LH const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
      (HNS::Service::Network::Endpoint *)((char *)this + 1008),
      (HNS::Service::Network::Endpoint *)((char *)this + 1008),
      *(struct std::_Tree_node<struct std::pair<_NET_LUID_LH const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(v10 + 8));
    *(_QWORD *)(v10 + 8) = v10;
    *(_QWORD *)v10 = v10;
    *(_QWORD *)(v10 + 16) = v10;
    *((_QWORD *)this + 127) = 0;
    HNS::Service::Interface::IResourceableEntity::Teardown(this);
    v12[2] = 6;
    *(__m128i *)&v15[1] = *((__m128i *)this + 33);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)this + 69),
      (HNS::Service::Network::Endpoint *)((char *)this + 496),
      &v12[2],
      *((_DWORD *)this + 136),
      (_GUID *)&v15[1]);
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v16,
      v11);
    HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::Teardown", 0x9AEu);
  }
  v16[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v16);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v16);
}

// ==================== 0x18016a498: HNS::Service::Network::Endpoint::TryGetIpAddress(ushort const *,IpAddress &) ====================
bool __fastcall HNS::Service::Network::Endpoint::TryGetIpAddress(
        HNS::Service::Network::Endpoint *this,
        const unsigned __int16 *a2,
        IpAddress *a3)
{
  volatile signed __int32 *v5; // rbx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r8
  int IsType; // edi
  const WCHAR *v9; // rcx
  bool v10; // di
  __int128 v12; // [rsp+28h] [rbp-48h] BYREF
  __m128i v13; // [rsp+38h] [rbp-38h]
  PCWSTR AddressString[4]; // [rsp+48h] [rbp-28h] BYREF

  v5 = *((volatile signed __int32 **)this + 1);
  if ( v5 != nullptr )
    _InterlockedIncrement(v5 + 4);
  v12 = 0;
  v13 = 0;
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( a2[v7] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12,
    a2,
    v7);
  IsType = HNSObject::PropertyIsType(
             (HNSObject *)v5,
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12,
             (enum HNSPropertyType)5);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
  if ( IsType != 0 )
  {
    if ( v5 != nullptr )
      HNSObject::Release((HNSObject *)v5);
    return false;
  }
  else
  {
    v12 = 0;
    v13 = 0;
    do
      ++v6;
    while ( a2[v6] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12,
      a2,
      v6);
    HNSObject::GetString(
      (HNSObject *)v5,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
    v9 = (const WCHAR *)AddressString;
    if ( AddressString[3] > (PCWSTR)7 )
      v9 = AddressString[0];
    v10 = IpAddress::TryParse(v9, a3);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)AddressString);
    if ( v5 != nullptr )
      HNSObject::Release((HNSObject *)v5);
    return v10;
  }
}

// ==================== 0x18016a5d8: HNS::Service::Network::Endpoint::TryGetSubnet(void) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HNS::Service::Network::Endpoint::TryGetSubnet(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rsi
  _QWORD *i; // rcx
  __int64 v6; // rbx
  __int64 v7; // rdx
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *FirstIpv6Configuration; // rax
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rbx
  void (*v11)(void); // rax
  __int64 v12; // rax
  __int64 v13; // rbx
  __m128i v15; // [rsp+28h] [rbp-39h] BYREF
  __m128i v16; // [rsp+38h] [rbp-29h] BYREF
  __int64 v17; // [rsp+50h] [rbp-11h]
  _BYTE v18[8]; // [rsp+58h] [rbp-9h] BYREF
  volatile signed __int32 *v19; // [rsp+60h] [rbp-1h]
  void **v20; // [rsp+68h] [rbp+7h] BYREF
  int v21; // [rsp+70h] [rbp+Fh]

  v17 = -2;
  v20 = &IpAddress::`vftable';
  v21 = 0;
  v15 = 0;
  v4 = a1 + 1024;
  for ( i = *(_QWORD **)(a1 + 1040); ; i += 2 )
  {
    if ( i == *(_QWORD **)(v4 + 24) )
    {
      v16 = 0;
      goto LABEL_6;
    }
    if ( *(_WORD *)(*i + 248LL) == 2 )
      break;
  }
  v12 = i[1];
  if ( v12 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  v16 = *(__m128i *)i;
LABEL_6:
  std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
    (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)&v15,
    (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)&v16);
  if ( v16.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v16.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v6 = v16.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v16.m128i_i64[1])(v16.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16.m128i_i64[1] + 8LL))(v16.m128i_i64[1]);
  }
  v7 = v15.m128i_i64[0];
  if ( v15.m128i_i64[0] != 0 )
    goto LABEL_16;
  FirstIpv6Configuration = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)HNS::Service::Network::IPConfigurationManager::GetFirstIpv6Configuration(v4, v18);
  std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
    (std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)&v15,
    FirstIpv6Configuration);
  v9 = v19;
  if ( v19 != nullptr && _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v7 = v15.m128i_i64[0];
  if ( v15.m128i_i64[0] != 0 )
  {
LABEL_16:
    IpAddress::operator=((IpAddress *)&v20, (const struct IpAddress *)(v7 + 240));
    HNS::Service::Network::SubnetEntityManager::TryGetSubnetForAddress(
      *(_QWORD *)(*(_QWORD *)(a1 + 976) + 1024LL),
      a2,
      &v20);
    if ( v15.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v15.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v10 = v15.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v15.m128i_i64[1])(v15.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 12), 0xFFFFFFFF) == 1 )
      {
        v11 = *(void (**)(void))(*(_QWORD *)v15.m128i_i64[1] + 8LL);
LABEL_27:
        v11();
      }
    }
  }
  else
  {
    *a2 = 0;
    a2[1] = 0;
    if ( v15.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v15.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v13 = v15.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v15.m128i_i64[1])(v15.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 12), 0xFFFFFFFF) == 1 )
      {
        v11 = *(void (**)(void))(*(_QWORD *)v15.m128i_i64[1] + 8LL);
        goto LABEL_27;
      }
    }
  }
  return a2;
}

// ==================== 0x18016abb0: HNS::Service::Network::Endpoint::UnLoad(void) ====================
void __fastcall HNS::Service::Network::Endpoint::UnLoad(
        HNS::Service::Network::Endpoint *this,
        __int64 a2,
        struct std::allocator<class std::shared_ptr<class HNS::Service::Network::IPConfiguration>> *a3)
{
  __int64 *j; // rbx
  __int64 **v5; // rax
  __int64 *i; // rax
  __int64 *v7; // rcx
  volatile signed __int32 *v8; // rbx
  _QWORD *v9; // r12
  _QWORD *k; // r14
  __int64 v11; // rax
  __int64 v12; // rbp
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rbx
  int v15; // eax
  volatile signed __int32 *v16; // rbx
  struct std::shared_ptr<class HNS::Service::Network::IPConfiguration> *v17; // rcx
  struct std::shared_ptr<class HNS::Service::Network::IPConfiguration> *v18; // rdx

  j = **((__int64 ***)this + 126);
  while ( *((_BYTE *)j + 25) == 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)j[5] + 64LL))(j[5]);
    v5 = (__int64 **)j[2];
    if ( *((_BYTE *)v5 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v7 = *v5;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v7 + 25) == 0; v7 = (__int64 *)*v7 )
        j = v7;
    }
  }
  v8 = *((volatile signed __int32 **)this + 123);
  *((_QWORD *)this + 123) = 0;
  *((_QWORD *)this + 122) = 0;
  if ( v8 != nullptr && _InterlockedDecrement(v8 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedDecrement(v8 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = *((_QWORD **)this + 131);
  for ( k = *((_QWORD **)this + 130); k != v9; k += 2 )
  {
    v11 = k[1];
    if ( v11 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
    v12 = *k;
    v13 = (volatile signed __int32 *)k[1];
    v14 = *(_QWORD *)(*k + 384LL);
    if ( v14 != 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(v14 + 16));
      v15 = *(_DWORD *)(v14 + 8);
      if ( v15 != 0 )
        *(_DWORD *)(v14 + 8) = v15 - 1;
      if ( v14 != -16 )
        ReleaseSRWLockExclusive((PSRWLOCK)(v14 + 16));
    }
    v16 = *(volatile signed __int32 **)(v12 + 392);
    *(_QWORD *)(v12 + 392) = 0;
    *(_QWORD *)(v12 + 384) = 0;
    if ( v16 != nullptr && _InterlockedDecrement(v16 + 2) == 0 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedDecrement(v16 + 3) == 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
    if ( v13 != nullptr && _InterlockedDecrement(v13 + 2) == 0 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedDecrement(v13 + 3) == 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
  }
  v17 = *((struct std::shared_ptr<class HNS::Service::Network::IPConfiguration> **)this + 130);
  v18 = *((struct std::shared_ptr<class HNS::Service::Network::IPConfiguration> **)this + 131);
  if ( v17 != v18 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<HNS::Service::Network::IPConfiguration>>>(v17, v18, a3);
    *((_QWORD *)this + 131) = *((_QWORD *)this + 130);
  }
}

// ==================== 0x18016ade0: HNS::Service::Network::Endpoint::UpdateMirrorState(bool) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Network::Endpoint::UpdateMirrorState(HNSObject **this, char a2)
{
  bool v4; // r8
  const char *v5; // r9
  __int64 v6; // rdx
  const wchar_t *v7; // rcx
  const wchar_t *v8; // rax
  __int64 v9; // rax
  unsigned int v10; // r9d
  HNSObject *v11; // rcx
  int v12; // edx
  unsigned int v13; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v14; // [rsp+40h] [rbp-C8h]
  __int64 v15; // [rsp+50h] [rbp-B8h]
  __int64 v16; // [rsp+58h] [rbp-B0h]
  _QWORD v17[3]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v18[42]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  v16 = -2;
  HNSObject::Get<_GUID>(
    *(this + 101),
    (_GUID *)&v17[1],
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
    "EndpointActivity",
    v4);
  v18[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  v6 = 18;
  v7 = L"UpdateMirrorState";
  v8 = nullptr;
  while ( v6 != 1 )
  {
    --v6;
    if ( *++v7 == 0 )
    {
      v8 = v7;
      break;
    }
  }
  if ( v8 == nullptr || (v9 = v8 - L"UpdateMirrorState") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v5);
  *((_QWORD *)&v14 + 1) = L"UpdateMirrorState";
  v15 = v9;
  HNSTraceProvider::EndpointActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v18);
  v10 = *((_DWORD *)this + 328);
  *(__m128i *)&v17[1] = *((__m128i *)this + 81);
  v11 = *(this + 165);
  v13 = 2;
  if ( a2 == 0 )
    v13 = 1;
  HNSObject::Set<unsigned long>(
    v11,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 158),
    &v13,
    v10,
    (_GUID *)&v17[1]);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v18,
    v12);
  v18[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v18);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v18);
}

// ==================== 0x18016bd84: HNS::Service::Network::Endpoint::UpdateVmInterfaceState(HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest const &) ====================
// Hidden C++ exception states: #wind=6
void __fastcall HNS::Service::Network::Endpoint::UpdateVmInterfaceState(
        HNSObject **this,
        const struct HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest *a2)
{
  int v4; // ebx
  HNSObject **v5; // r15
  bool v6; // r8
  RTL_SRWLOCK *v7; // r14
  const _GUID *v8; // rbx
  int v9; // edx
  int v10; // edx
  HNS::Service::Entity::Common::GuestNetworkService *v11; // rdi
  int v13; // edx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  const char *v16; // r9
  const char *v17; // r9
  HNS::Service::Entity::Common::GuestNetworkService *v18; // [rsp+28h] [rbp-E0h] BYREF
  volatile signed __int32 *v19; // [rsp+30h] [rbp-D8h]
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v21; // [rsp+40h] [rbp-C8h]
  __int64 v22; // [rsp+48h] [rbp-C0h]
  _QWORD v23[3]; // [rsp+50h] [rbp-B8h] BYREF
  _GUID v24; // [rsp+68h] [rbp-A0h] BYREF
  _GUID v25; // [rsp+78h] [rbp-90h] BYREF
  _GUID v26; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v27[42]; // [rsp+98h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v22 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::Endpoint::UpdateVmInterfaceState", 0xD87u);
  v4 = *(_DWORD *)a2;
  v5 = this + 94;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v25,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27,
    "EndpointUpdateVmInterfaceState",
    v6);
  v27[0] = &HNSTraceProvider::EndpointUpdateVmInterfaceState::`vftable';
  *(_GUID *)&v23[1] = v25;
  HNSTraceProvider::EndpointUpdateVmInterfaceState::StartActivity(
    (HNSTraceProvider::EndpointUpdateVmInterfaceState *)v27,
    (_GUID *)&v23[1],
    v4);
  v7 = (RTL_SRWLOCK *)(this + 5);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v23[0] = this + 5;
  HNS::Service::Interface::IEntity::ValidateAndThrow((HNS::Service::Interface::IEntity *)this);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)*(this + 122) + 184LL))(*(this + 122)) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD96,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      (const char *)0x803B0015LL,
      (int)v18);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 173),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 166)) != 0 )
  {
    v8 = (const _GUID *)((char *)a2 + 4);
  }
  else
  {
    HNSObject::Get<_GUID>(
      *(this + 173),
      &v24,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 166));
    v8 = (const _GUID *)((char *)a2 + 4);
    if ( *(_QWORD *)&v24.Data1 != *(_QWORD *)((char *)a2 + 4) || *(_QWORD *)v24.Data4 != *(_QWORD *)((char *)a2 + 12) )
    {
      v17 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B000CLL, v9);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xD9E,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
        v17,
        (int)v18);
    }
  }
  HNS::Service::Core::GuestNetworkServiceManager::GetInstance(&v20);
  HNS::Service::Core::GuestNetworkServiceManager::FindFilterVirtualMachineId(v20, &v18, v8);
  v11 = v18;
  if ( v18 == nullptr )
  {
    v16 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B000CLL, v10);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDB9,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      v16,
      (int)v18);
  }
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)v18 + 310),
                       (HNS::Service::Entity::Common::GuestNetworkService *)((char *)v18 + 2424)) != 0
    || Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)v11 + 2424)) == 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDAD,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\endpoint\\endpoint.cpp",
      (const char *)0x803B0015LL,
      (int)v18);
  }
  HNSObject::Get<_GUID>(
    v5[7],
    &v26,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  HNS::Service::Entity::Common::GuestNetworkService::UpdateEndpointInterfaceState(v11, &v26, a2);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27,
    v13);
  if ( v19 != nullptr && _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
  {
    v14 = v19;
    (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
    if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
  }
  if ( v21 != nullptr && _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
  {
    v15 = v21;
    (**(void (__fastcall ***)(volatile signed __int32 *))v21)(v21);
    if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v21 + 8LL))(v21);
  }
  if ( v7 != nullptr )
    ReleaseSRWLockExclusive(v7);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::Endpoint::UpdateVmInterfaceState", 0xDBFu);
  v27[0] = &HNSTraceProvider::EndpointUpdateVmInterfaceState::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
}

