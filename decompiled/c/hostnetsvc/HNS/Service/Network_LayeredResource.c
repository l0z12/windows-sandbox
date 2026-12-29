// Binary: hostnetsvc.dll
// Group:  HNS/Service/Network_LayeredResource.c
// Functions: 3

// ==================== 0x1800cce28: HNS::Service::Network::LayeredResource::GetSwitch(void) ====================
_QWORD *__fastcall HNS::Service::Network::LayeredResource::GetSwitch(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rax
  const char *v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (_QWORD *)(a1 + 1232);
  wil::details::in1diag3::Throw_HrIfNullMsg<std::shared_ptr<HNS::Service::Resource::SwitchResource>,0>(
    retaddr,
    (void *)0x9A,
    (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\layer\\LayeredResource.h",
    (const char *)0x803B0004LL,
    a1 + 1232,
    (const struct std::shared_ptr<HNS::Service::Resource::SwitchResource> *)"Switch is missing in layered resource",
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

// ==================== 0x1800cd028: HNS::Service::Network::LayeredResource::GetSwitchId(void) ====================
// Hidden C++ exception states: #wind=1
_GUID *__fastcall HNS::Service::Network::LayeredResource::GetSwitchId(
        HNS::Service::Network::LayeredResource *this,
        _GUID *__return_ptr retstr)
{
  __int64 v3; // r8
  _GUID v5; // [rsp+28h] [rbp-20h] BYREF

  v3 = *((_QWORD *)this + 154);
  if ( v3 != 0 )
    HNSObject::Get<_GUID>(
      *(HNSObject **)(v3 + 1304),
      &v5,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v3 + 1248));
  else
    v5 = GUID_NULL;
  *retstr = v5;
  return retstr;
}

// ==================== 0x180179388: HNS::Service::Network::LayeredResource::GetAdapterInfo(HNS::Service::Network::ResourceRequirement const &,HNS::Service::Resource::SwitchResource::VariableSet &,HNS::Service::Resource::HostPortResource::VariableSet &,HNS::Service::Resource::ExternalAdapterResource::VariableSet &) ====================
// Hidden C++ exception states: #wind=10
void __fastcall HNS::Service::Network::LayeredResource::GetAdapterInfo(
        volatile signed __int32 **this,
        const HNS::Service::Network::ResourceRequirement *a2,
        HNS::Service::Resource::SwitchResource::VariableSet *a3,
        HNS::Service::Resource::HostPortResource::VariableSet *a4,
        __m128i *a5)
{
  volatile signed __int32 *v6; // rbx
  const struct HNS::Service::Network::IAdapterSelectionStrategy *v7; // r8
  void *v8; // r15
  void *v9; // rax
  __int64 AdapterAddresses; // rax
  __int64 v11; // rsi
  const NET_LUID **v12; // r14
  const NET_LUID *v13; // r12
  bool IsAny; // al
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // rax
  HNSObject *v17; // rcx
  _QWORD *v18; // r14
  bool v19; // al
  __int16 v20; // dx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v21; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v22; // rax
  HNSObject *v23; // rcx
  const NET_LUID **i; // rdi
  _QWORD *v25; // rcx
  _GUID *v26; // rdx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v27; // rdi
  __int64 v28; // rax
  __m128i *ExternalAdapter; // rax
  const HNS::Service::Network::ResourceRequirement *v30; // rdi
  HNS::Service::Resource::HostPortResource::VariableSet *v31; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v32; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v33; // rax
  int v34; // [rsp+28h] [rbp-E0h]
  int v35; // [rsp+28h] [rbp-E0h]
  _GUID v36; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 **v37; // [rsp+48h] [rbp-C0h]
  __m128i v38; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A8h]
  const HNS::Service::Network::ResourceRequirement *v40; // [rsp+68h] [rbp-A0h]
  __int64 v41; // [rsp+70h] [rbp-98h] BYREF
  void *v42; // [rsp+78h] [rbp-90h]
  volatile signed __int32 *v43; // [rsp+80h] [rbp-88h]
  HNS::Service::Resource::SwitchResource::VariableSet *v44; // [rsp+88h] [rbp-80h]
  HNS::Service::Resource::HostPortResource::VariableSet *v45; // [rsp+90h] [rbp-78h]
  __int64 v46; // [rsp+98h] [rbp-70h]
  void *v47; // [rsp+A8h] [rbp-60h]
  __int128 v48; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v49; // [rsp+C0h] [rbp-48h]
  GUID InterfaceGuid; // [rsp+D8h] [rbp-30h] BYREF
  void **v51; // [rsp+F8h] [rbp-10h] BYREF
  int v52; // [rsp+100h] [rbp-8h]
  char v53[8]; // [rsp+120h] [rbp+18h] BYREF
  __int16 v54; // [rsp+128h] [rbp+20h]
  _BYTE v55[40]; // [rsp+148h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v46 = -2;
  v45 = a4;
  v44 = a3;
  v40 = a2;
  v37 = this;
  v6 = *(this + 1);
  v43 = v6;
  if ( v6 != nullptr )
  {
    _InterlockedIncrement(v6 + 4);
    v6 = v43;
  }
  IPHelper::GetAdapterAddresses(&v41, 2, 134);
  v8 = nullptr;
  v47 = nullptr;
  v51 = &IpAddress::`vftable';
  v52 = 0;
  v9 = nullptr;
  if ( *((_BYTE *)a2 + 77) != 0 )
  {
    AdapterAddresses = IPHelper::GetAdapterAddresses(&v36, 23, 134);
    v8 = *(void **)(AdapterAddresses + 8);
    *(_QWORD *)(AdapterAddresses + 8) = 0;
    v47 = v8;
    if ( *(_QWORD *)v36.Data4 != 0 )
      free(*(void **)v36.Data4);
    if ( v8 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x192,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\layer\\layeredresource.cpp",
        (const char *)0x803B0006LL,
        v34);
    v9 = v8;
  }
  v38 = 0;
  v39 = 0;
  if ( *((_QWORD *)a2 + 3) != 0 )
  {
    v27 = (const HNS::Service::Network::ResourceRequirement *)((char *)a2 + 8);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a5[3].m128i_u64[1],
      v27);
    v28 = *((_QWORD *)v27 + 2);
    if ( *((_QWORD *)v27 + 3) > 7u )
      v27 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v27;
    *(_QWORD *)&InterfaceGuid.Data1 = v27;
    *(_QWORD *)InterfaceGuid.Data4 = v28;
    v36 = InterfaceGuid;
    ExternalAdapter = (__m128i *)HNS::Service::Network::NetworkFindExternalAdapter((std::vector<unsigned __int64 *, class std::allocator<unsigned __int64 *>> *)&v48);
    if ( &v38 == ExternalAdapter )
    {
      v11 = v38.m128i_i64[1];
      v12 = (const NET_LUID **)v38.m128i_i64[0];
    }
    else
    {
      v12 = (const NET_LUID **)ExternalAdapter->m128i_i64[0];
      v38.m128i_i64[0] = ExternalAdapter->m128i_i64[0];
      v11 = ExternalAdapter->m128i_i64[1];
      v38.m128i_i64[1] = v11;
      v39 = ExternalAdapter[1].m128i_i64[0];
      ExternalAdapter->m128i_i64[0] = 0;
      ExternalAdapter->m128i_i64[1] = 0;
      ExternalAdapter[1].m128i_i64[0] = 0;
    }
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::shared_ptr<class RdidSettings>>>, struct std::_Iterator_base0>>> *)&v48);
    if ( v12 == (const NET_LUID **)v11 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x19C,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\layer\\layeredresource.cpp",
        (const char *)0x803B0006LL,
        v34);
  }
  else
  {
    if ( *((_BYTE *)a2 + 77) != 0 )
    {
      *(_QWORD *)&InterfaceGuid.Data1 = &HNS::Service::Network::Ipv6AdapterSelectionStrategy::`vftable';
      *(_QWORD *)InterfaceGuid.Data4 = v9;
    }
    else
    {
      *(_QWORD *)&InterfaceGuid.Data1 = &HNS::Service::Network::ExternalAdapterSelectionStrategy::`vftable';
    }
    *(_QWORD *)&InterfaceGuid.Data1 = HNS::Service::Network::NetworkSelectExternalAdapter(
                                        (HNS::Service::Network *)&v41,
                                        (const std::unique_ptr<_IP_ADAPTER_ADDRESSES_LH, struct AutoFree> *)&InterfaceGuid,
                                        v7);
    if ( InterfaceGuid.Data1 == 0u && InterfaceGuid.Data2 == 0u && InterfaceGuid.Data3 == 0u )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1AD,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\layer\\layeredresource.cpp",
        (const char *)0x803B0006LL,
        v34);
    std::vector<unsigned __int64 *>::_Emplace_reallocate<unsigned __int64 *>(
      (std::vector<unsigned __int64 *, class std::allocator<unsigned __int64 *>> *)&v38,
      nullptr,
      (unsigned __int64 **)&InterfaceGuid);
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a5[3].m128i_u64[1],
      *(const unsigned __int16 *const *)(*(_QWORD *)&InterfaceGuid.Data1 + 72LL));
    v11 = v38.m128i_i64[1];
    v12 = (const NET_LUID **)v38.m128i_i64[0];
  }
  v13 = *v12;
  IPHelper::GetFirstAddress<_IP_ADAPTER_UNICAST_ADDRESS_LH *>((IpAddress *)v53);
  IsAny = IpAddress::IsAny((IpAddress *)v53);
  if ( IsAny || v54 != 2 )
    IsAny = true;
  if ( IsAny )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1B4,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\layer\\layeredresource.cpp",
      (const char *)0x803B0006LL,
      v34);
  v15 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)IpAddress::ToString(v53, &InterfaceGuid);
  v48 = 0;
  v49 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48,
    L"ManagementIP",
    0xCu);
  v36 = GUID_NULL;
  HNSObject::Set<std::wstring>(
    (HNSObject *)v6,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48,
    v15,
    0x12u,
    &v36);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&InterfaceGuid);
  IPHelper::GetFirstAddress<_IP_ADAPTER_GATEWAY_ADDRESS_LH *>((IpAddress *)v55);
  v16 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)IpAddress::ToString(v55, &v48);
  v17 = (HNSObject *)v37[173];
  v36 = *((_GUID *)v37 + 85);
  HNSObject::Set<std::wstring>(
    v17,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v37 + 166),
    v16,
    *((_DWORD *)v37 + 344),
    &v36);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
  if ( *((_BYTE *)v40 + 77) != 0 )
  {
    v18 = v8;
    if ( v8 != nullptr )
    {
      while ( v18[28] != v13[28].Value )
      {
        v18 = (_QWORD *)v18[1];
        if ( v18 == nullptr )
          goto LABEL_22;
      }
    }
    else
    {
LABEL_22:
      v18 = nullptr;
    }
    if ( v18 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C3,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\layer\\layeredresource.cpp",
        (const char *)0x803B0006LL,
        v35);
    IPHelper::GetFirstAddress<_IP_ADAPTER_UNICAST_ADDRESS_LH *>((IpAddress *)&v48);
    IpAddress::operator=((IpAddress *)&v51, (const struct IpAddress *)&v48);
    if ( IpAddress::IsAny((IpAddress *)&v51) || (_WORD)v52 != 23 )
    {
      IPHelper::GetFirstAddress<_IP_ADAPTER_UNICAST_ADDRESS_LH *>((IpAddress *)&v48);
      IpAddress::operator=((IpAddress *)&v51, (const struct IpAddress *)&v48);
    }
    v19 = IpAddress::IsAny((IpAddress *)&v51);
    if ( v19 || v20 != 23 )
      v19 = true;
    if ( v19 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1CC,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\layer\\layeredresource.cpp",
        (const char *)0x803B0006LL,
        v35);
    v21 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)IpAddress::ToString(&v51, &InterfaceGuid);
    v48 = 0;
    v49 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48,
      L"ManagementIPv6",
      0xEu);
    v36 = GUID_NULL;
    HNSObject::Set<std::wstring>(
      (HNSObject *)v6,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48,
      v21,
      0x12u,
      &v36);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&InterfaceGuid);
    IPHelper::GetFirstAddress<_IP_ADAPTER_GATEWAY_ADDRESS_LH *>((IpAddress *)&v48);
    IpAddress::operator=((IpAddress *)v55, (const struct IpAddress *)&v48);
    v22 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)IpAddress::ToString(v55, &v48);
    v23 = (HNSObject *)v37[181];
    v36 = *((_GUID *)v37 + 89);
    HNSObject::Set<std::wstring>(
      v23,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v37 + 174),
      v22,
      *((_DWORD *)v37 + 360),
      &v36);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
    v12 = (const NET_LUID **)v38.m128i_i64[0];
  }
  a5[1] = *(__m128i *)((char *)&v13[31].Info + 4);
  memcpy_0(&a5[5].m128i_u64[1], &v13[10], LODWORD(v13[11].Value));
  for ( i = v12; i != (const NET_LUID **)v11; ++i )
  {
    InterfaceGuid = 0;
    v37 = (volatile signed __int32 **)retaddr;
    if ( ConvertInterfaceLuidToGuid(*i + 28, &InterfaceGuid) < 0 )
      wil::details::in1diag3::Throw_Hr(
        (wil::details::in1diag3 *)v37,
        (void *)0x1DF,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\layer\\layeredresource.cpp",
        (const char *)0x803B0006LL,
        v35);
    if ( *((_BYTE *)v40 + 77) != 0 )
    {
      if ( *i != nullptr && (v25 = v8, v8 != nullptr) )
      {
        while ( v25[28] != (*i)[28].Value )
        {
          v25 = (_QWORD *)v25[1];
          if ( v25 == nullptr )
            goto LABEL_39;
        }
      }
      else
      {
LABEL_39:
        v25 = nullptr;
      }
      if ( v25 == nullptr )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1E8,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\layer\\layeredresource.cpp",
          (const char *)0x803B0006LL,
          v35);
    }
    v26 = (_GUID *)a5[2].m128i_i64[1];
    if ( v26 == (_GUID *)a5[3].m128i_i64[0] )
    {
      std::vector<_GUID>::_Emplace_reallocate<_GUID &>(
        (std::vector<_GUID, class std::allocator<_GUID>> *)&a5[2],
        v26,
        &InterfaceGuid);
    }
    else
    {
      *v26 = InterfaceGuid;
      a5[2].m128i_i64[1] += 16;
    }
  }
  *((_BYTE *)v44 + 32) = (unsigned __int64)((v11 - (__int64)v12) >> 3) > 1;
  v30 = v40;
  if ( *((_BYTE *)v40 + 80) == 1 )
  {
    v31 = v45;
    memcpy_0((char *)v45 + 8, &v13[10], LODWORD(v13[11].Value));
    v32 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)IpAddress::ToString(v53, &v48);
    std::wstring::operator=((HNS::Service::Resource::HostPortResource::VariableSet *)((char *)v31 + 160), v32);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
    std::wstring::assign(
      (HNS::Service::Resource::HostPortResource::VariableSet *)((char *)v31 + 224),
      (const unsigned __int16 *const)v13[9].Value);
    *((_DWORD *)v31 + 38) = 0;
    *((_BYTE *)v31 + 144) = 0;
    if ( *((_BYTE *)v30 + 77) != 0 )
    {
      v33 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)IpAddress::ToString(&v51, &v48);
      std::wstring::operator=((HNS::Service::Resource::HostPortResource::VariableSet *)((char *)v31 + 192), v33);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v48);
    }
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::shared_ptr<class RdidSettings>>>, struct std::_Iterator_base0>>> *)&v38);
  if ( v8 != nullptr )
    free(v8);
  if ( v42 != nullptr )
    free(v42);
  if ( v6 != nullptr )
    HNSObject::Release((HNSObject *)v6);
}

