// Binary: hostnetsvc.dll
// Group:  HNS/Service/Network_L2NATNetwork.c
// Functions: 4

// ==================== 0x1800c1708: HNS::Service::Network::L2NATNetwork::~L2NATNetwork(void) ====================
void __fastcall HNS::Service::Network::L2NATNetwork::~L2NATNetwork(HNS::Service::Network::L2NATNetwork *this)
{
  volatile signed __int32 *v1; // rbx

  v1 = *((volatile signed __int32 **)this + 326);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  std::wstring::~wstring((HNS::Service::Network::L2NATNetwork *)((char *)this + 2384));
  std::wstring::~wstring((HNS::Service::Network::L2NATNetwork *)((char *)this + 2352));
  HNS::Service::Network::BaseNetwork::~BaseNetwork(this);
}

// ==================== 0x180128020: HNS::Service::Network::L2NATNetwork::GetResourceRequirement(void) ====================
__int64 __fastcall HNS::Service::Network::L2NATNetwork::GetResourceRequirement(__int64 a1, __int64 a2)
{
  HNS::Service::Network::SDNNetwork::GetResourceRequirement();
  return a2;
}

// ==================== 0x1801295e0: HNS::Service::Network::L2NATNetwork::OnTeardown(void) ====================
// Hidden C++ exception states: #wind=7
void __fastcall HNS::Service::Network::L2NATNetwork::OnTeardown(HNS::Service::Network::L2NATNetwork *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  HNS::Service::Resource::SDNSwitchResource *v5; // r15
  RTL_SRWLOCK *v6; // rbx
  HNSObject ***HostPort; // rax
  HNSObject **v8; // r12
  volatile signed __int32 *v9; // r14
  volatile signed __int32 *v10; // rbx
  RTL_SRWLOCK *v11; // rdi
  _GUID *EndpointPortGuid; // rbx
  volatile signed __int32 *v13; // rbx
  unsigned int SubnetIsolationId; // eax
  unsigned __int16 v15; // di
  __int64 v16; // rbx
  _GUID *Activity; // rax
  __int64 v18; // rdx
  __int64 v19; // rax
  volatile signed __int32 *v20; // rbx
  volatile signed __int32 *v21; // rbx
  volatile signed __int32 *v22; // rbx
  volatile signed __int32 *v23; // rbx
  unsigned int v24; // [rsp+28h] [rbp-E0h] BYREF
  __m128i v25; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+40h] [rbp-C8h]
  volatile signed __int32 *v27; // [rsp+48h] [rbp-C0h]
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v29; // [rsp+58h] [rbp-B0h]
  __int64 v30; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v31; // [rsp+68h] [rbp-A0h]
  HNS::Service::Resource::HostPortResource *v32; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v33; // [rsp+78h] [rbp-90h]
  HNS::Service::Resource::SDNSwitchResource *v34; // [rsp+80h] [rbp-88h]
  volatile signed __int32 *v35; // [rsp+88h] [rbp-80h]
  __int64 v36; // [rsp+90h] [rbp-78h]
  __int64 v37; // [rsp+98h] [rbp-70h] BYREF
  volatile signed __int32 *v38; // [rsp+A0h] [rbp-68h]
  _GUID v39; // [rsp+A8h] [rbp-60h] BYREF
  _GUID v40; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v41[5]; // [rsp+C8h] [rbp-40h] BYREF
  char v42; // [rsp+F0h] [rbp-18h]
  _GUID v43; // [rsp+F8h] [rbp-10h] BYREF
  _GUID v44; // [rsp+108h] [rbp+0h] BYREF

  v36 = -2;
  v2 = *((_QWORD *)this + 190);
  if ( v2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  v3 = *((_QWORD *)this + 189);
  v26 = v3;
  v27 = *((volatile signed __int32 **)this + 190);
  if ( v3 != 0 )
  {
    v4 = *(_QWORD *)(v3 + 1240);
    if ( v4 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v5 = *(HNS::Service::Resource::SDNSwitchResource **)(v3 + 1232);
    v34 = v5;
    v35 = *(volatile signed __int32 **)(v3 + 1240);
    if ( v5 != nullptr )
    {
      if ( *((_QWORD *)this + 325) != 0 )
      {
        HNS::Service::Resource::SwitchResource::GetExternalAdapter(v5, &v28);
        v6 = *((RTL_SRWLOCK **)this + 325);
        HNSObject::Get<_GUID>(
          *(HNSObject **)(v28 + 1368),
          &v39,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v28 + 1312));
        AcquireSRWLockExclusive(v6 + 54);
        std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<HNS::Service::Resource::HostPortResource>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Resource::HostPortResource>>>,0>>::erase(
          (std::_Tree<class std::_Tmap_traits<_GUID, class std::shared_ptr<class HNS::Service::Resource::HostPortResource>, struct HNS::Service::Common::GuidLessThan, class std::allocator<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Resource::HostPortResource>>>, 0>> *)&v6[30],
          &v39);
        if ( v6 != (RTL_SRWLOCK *)-432LL )
          ReleaseSRWLockExclusive(v6 + 54);
        HostPort = (HNSObject ***)HNS::Service::Resource::SwitchResource::GetHostPort((__int64)v5, &v37);
        v8 = *HostPort;
        v9 = (volatile signed __int32 *)HostPort[1];
        *HostPort = nullptr;
        HostPort[1] = nullptr;
        v10 = v38;
        if ( v38 != nullptr && _InterlockedExchangeAdd(v38 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
          if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
        }
        v11 = *((RTL_SRWLOCK **)this + 325);
        EndpointPortGuid = HNS::Service::Resource::PortResource::GetEndpointPortGuid(v8, &v43);
        AcquireSRWLockExclusive(v11 + 54);
        std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<HNS::Service::Resource::HostPortResource>,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Resource::HostPortResource>>>,0>>::erase(
          (std::_Tree<class std::_Tmap_traits<_GUID, class std::shared_ptr<class HNS::Service::Resource::HostPortResource>, struct HNS::Service::Common::GuidLessThan, class std::allocator<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Resource::HostPortResource>>>, 0>> *)&v11[30],
          EndpointPortGuid);
        if ( v11 != (RTL_SRWLOCK *)-432LL )
          ReleaseSRWLockExclusive(v11 + 54);
        if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
          if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
        }
        if ( v29 != nullptr && _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
        {
          v13 = v29;
          (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
          if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8LL))(v29);
        }
      }
      HNSObject::Get<_GUID>(
        *((HNSObject **)this + 101),
        &v40,
        (HNS::Service::Network::L2NATNetwork *)((char *)this + 752));
      HNS::Service::Resource::SDNSwitchResource::RemoveRdid(v5, &v40);
      SubnetIsolationId = HNS::Service::Network::SubnetEntityManager::GetSubnetIsolationId(
                            *((HNS::Service::Network::SubnetEntityManager **)this + 128),
                            *((NetworkType *)this + 254));
      v15 = SubnetIsolationId;
      v24 = SubnetIsolationId;
      if ( SubnetIsolationId - 1 <= 0xFFD )
      {
        v16 = *((_QWORD *)this + 103);
        Activity = HNS::Service::Interface::IResourceable::GetActivity(
                     (HNS::Service::Interface::IResourceable *)(v26 + 816),
                     &v44);
        HNS::Service::Resource::ResourceManager::GetResource<22>(v16, &v32, Activity);
        HNS::Service::Resource::HostPortResource::RemoveTrunkVlan(v32, v15);
        HNS::Service::Network::SubnetEntityManager::GetSubnetWithIsolationId(
          *((_QWORD *)this + 128),
          &v30,
          *((unsigned int *)this + 254),
          &v24);
        if ( v30 != 0 )
        {
          v41[0] = &IpAddress::`vftable';
          IpAddress::operator=((IpAddress *)v41, (const struct IpAddress *)(v30 + 1168));
          v42 = *(_BYTE *)(v18 + 40);
          v25 = 0;
          v19 = *((_QWORD *)this + 326);
          if ( v19 != 0 )
            _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
          v25 = *(__m128i *)((char *)this + 2600);
          HNS::Service::Resource::SDNSwitchResource::RemovePaRouteSubnetException(v5, v41, (unsigned __int16)v24, &v25);
        }
        if ( v31 != nullptr && _InterlockedDecrement(v31 + 2) == 0 )
        {
          v20 = v31;
          (**(void (__fastcall ***)(volatile signed __int32 *))v31)(v31);
          if ( _InterlockedDecrement(v20 + 3) == 0 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
        }
        if ( v33 != nullptr && _InterlockedDecrement(v33 + 2) == 0 )
        {
          v21 = v33;
          (**(void (__fastcall ***)(volatile signed __int32 *))v33)(v33);
          if ( _InterlockedDecrement(v21 + 3) == 0 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 8LL))(v33);
        }
      }
    }
    if ( v35 != nullptr && _InterlockedDecrement(v35 + 2) == 0 )
    {
      v22 = v35;
      (**(void (__fastcall ***)(volatile signed __int32 *))v35)(v35);
      if ( _InterlockedDecrement(v22 + 3) == 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 8LL))(v35);
    }
  }
  if ( v27 != nullptr && _InterlockedDecrement(v27 + 2) == 0 )
  {
    v23 = v27;
    (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
    if ( _InterlockedDecrement(v23 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
  }
}

// ==================== 0x18012a240: HNS::Service::Network::L2NATNetwork::Validate(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Network::L2NATNetwork::Validate(HNSObject **this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rax
  int v3; // eax
  unsigned int v4; // eax
  const char *v5; // rdx
  _GUID v6; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v7[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  HNS::Service::Network::BaseNetwork::Validate((HNS::Service::Network::BaseNetwork *)this);
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v6,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  if ( *((_QWORD *)*(this + 128) + 21) == 0 )
  {
    v2 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7, &v6);
    v3 = (unsigned int)std::wstring::c_str(v2);
    v4 = wil::verify_hresult<long>((wil *)0x803B0005LL, v3);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1C,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\l2natnetwork.cpp",
      (const char *)v4,
      (int)"Subnet count is zero on network (%ws).",
      v5,
      -2);
  }
}

