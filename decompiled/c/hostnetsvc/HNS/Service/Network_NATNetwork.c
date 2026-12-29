// Binary: hostnetsvc.dll
// Group:  HNS/Service/Network_NATNetwork.c
// Functions: 8

// ==================== 0x1800c1788: HNS::Service::Network::NATNetwork::~NATNetwork(void) ====================
void __fastcall HNS::Service::Network::NATNetwork::~NATNetwork(HNS::Service::Network::NATNetwork *this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v1; // rbx
  HNSObject *v3; // rcx
  volatile signed __int32 *v4; // rbx

  v1 = (HNS::Service::Network::NATNetwork *)((char *)this + 2496);
  v3 = *((HNSObject **)this + 319);
  if ( v3 != nullptr )
    HNSObject::Release(v3);
  std::wstring::~wstring(v1);
  v4 = *((volatile signed __int32 **)this + 311);
  if ( v4 != nullptr && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  HNS::Service::Network::InternalNetwork::~InternalNetwork(this);
}

// ==================== 0x1800c8750: HNS::Service::Network::NATNetwork::DefaultPrefixLength(void) ====================
__int64 __fastcall HNS::Service::Network::NATNetwork::DefaultPrefixLength(HNS::Service::Network::NATNetwork *this)
{
  return 20;
}

// ==================== 0x180147940: HNS::Service::Network::NATNetwork::GenerateMacForInternalNic(void) ====================
__int64 __fastcall HNS::Service::Network::NATNetwork::GenerateMacForInternalNic(__int64 a1, __int64 a2)
{
  HNS::Service::Network::InternalNetwork::GenerateMacForInternalNic();
  return a2;
}

// ==================== 0x180147960: HNS::Service::Network::NATNetwork::GetNATName(void) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall HNS::Service::Network::NATNetwork::GetNATName(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  HNSObject::Get<std::wstring>(
    *(HNSObject **)(a1 + 2552),
    a2,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 2496));
  return a2;
}

// ==================== 0x180147a60: HNS::Service::Network::NATNetwork::Load(void) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::NATNetwork::Load(HNS::Service::Network::NATNetwork *this)
{
  HNSObject *v2; // rbx
  volatile signed __int32 *v3; // rdi
  const char *v4; // r9
  __int64 v5; // r14
  HNSObject *v6; // rcx
  const wchar_t *v7; // rcx
  const wchar_t *v8; // rax
  __int64 v9; // rax
  int v10; // edx
  unsigned int v11[2]; // [rsp+38h] [rbp-D0h] BYREF
  HNSObject *v12; // [rsp+40h] [rbp-C8h]
  HNSObject *v13; // [rsp+48h] [rbp-C0h]
  __int64 v14; // [rsp+50h] [rbp-B8h]
  _GUID v15[2]; // [rsp+58h] [rbp-B0h] BYREF
  _GUID v16; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v17[42]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+200h] [rbp+F8h]

  v14 = -2;
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v16, (HNS::Service::Network::NATNetwork *)((char *)this + 752));
  HNSTraceProvider::NetworkActivity::Start<_GUID,unsigned short const (&)[5]>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
  v2 = *((HNSObject **)this + 1);
  v13 = v2;
  v3 = (volatile signed __int32 *)((char *)v2 + 16);
  if ( v2 != nullptr )
  {
    _InterlockedIncrement(v3);
    v2 = v13;
  }
  v5 = 8;
  if ( !HNS::Service::Network::BaseNetwork::IsAnyPersistentFlagsSet(this) )
  {
    v11[0] = 8;
    v6 = *((HNSObject **)this + 198);
    v15[0] = *(_GUID *)((char *)this + 1560);
    HNSObject::Set<unsigned long>(
      v6,
      (HNS::Service::Network::NATNetwork *)((char *)this + 1528),
      v11,
      *((_DWORD *)this + 394),
      v15);
  }
  v12 = v2;
  if ( v2 != nullptr )
  {
    _InterlockedIncrement(v3);
    v2 = v13;
  }
  v7 = L"NatName";
  v8 = nullptr;
  while ( v5 != 1 )
  {
    --v5;
    if ( *++v7 == 0 )
    {
      v8 = v7;
      break;
    }
  }
  if ( v8 == nullptr || (v9 = v8 - L"NatName") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v4);
  *(_QWORD *)&v16.Data1 = L"NatName";
  *(_QWORD *)v16.Data4 = v9;
  v15[1] = GUID_NULL;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Network::NATNetwork *)((char *)this + 2496));
  if ( HNS::Service::Network::InternalNetwork::ShouldAddVLANPolicy(this) )
    HNS::Service::Network::InternalNetwork::AddVLANPolicy(this);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    v10);
  if ( v2 != nullptr )
    HNSObject::Release(v2);
  v17[0] = &HNSTraceProvider::NetworkActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
}

// ==================== 0x180148430: HNS::Service::Network::NATNetwork::OnTeardown(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::NATNetwork::OnTeardown(HNSObject **this)
{
  HNSObject **v2; // rsi
  __int64 v3; // r8
  HNS::Service::Resource::ResourceManager *v4; // rbx
  const _GUID *Activity; // rax
  volatile signed __int32 *v6; // rbx
  _GUID v7; // [rsp+28h] [rbp-19h] BYREF
  __int64 v8; // [rsp+38h] [rbp-9h]
  _GUID v9; // [rsp+48h] [rbp+7h] BYREF
  _GUID v10; // [rsp+58h] [rbp+17h] BYREF
  _GUID v11; // [rsp+68h] [rbp+27h] BYREF
  _GUID v12; // [rsp+78h] [rbp+37h] BYREF

  v8 = -2;
  v2 = this + 94;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v9,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  v10 = v9;
  HNSTraceProvider::TraceEnterId("HNS::Service::Network::NATNetwork::OnTeardown", 0x91u, &v10);
  v3 = (__int64)*(this + 310);
  if ( v3 != 0 )
  {
    v4 = *(this + 103);
    HNSObject::Get<_GUID>(
      *(HNSObject **)(v3 + 1024),
      &v11,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v3 + 968));
    Activity = HNS::Service::Interface::IResourceable::GetActivity(
                 (HNS::Service::Interface::IResourceable *)(this + 102),
                 &v12);
    v7 = v11;
    HNS::Service::Resource::ResourceManager::DeallocateResource(v4, Activity, &v7);
    *(this + 310) = nullptr;
    v6 = (volatile signed __int32 *)*(this + 311);
    *(this + 311) = nullptr;
    if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
    }
  }
  HNS::Service::Network::InternalNetwork::OnTeardown((HNS::Service::Network::InternalNetwork *)this);
  HNSObject::Get<_GUID>(
    v2[7],
    &v7,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v2);
  HNSTraceProvider::TraceSuccessId("HNS::Service::Network::NATNetwork::OnTeardown", 0x99u, &v7);
}

// ==================== 0x1801485b0: HNS::Service::Network::NATNetwork::ReserveInternalNicMacOnRehydrate(void) ====================
// attributes: thunk
void __fastcall HNS::Service::Network::NATNetwork::ReserveInternalNicMacOnRehydrate(
        HNS::Service::Network::NATNetwork *this)
{
  HNS::Service::Network::InternalNetwork::ReserveInternalNicMacOnRehydrate(this);
}

// ==================== 0x1801485c0: HNS::Service::Network::NATNetwork::Validate(void) ====================
void __fastcall HNS::Service::Network::NATNetwork::Validate(HNS::Service::Network::NATNetwork *this)
{
  int v2; // edx
  unsigned int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  HNS::Service::Network::BaseNetwork::Validate(this);
  if ( (Property<unsigned long>::get((HNS::Service::Network::NATNetwork *)((char *)this + 1528)) & 1) != 0
    || (Property<unsigned long>::get((HNS::Service::Network::NATNetwork *)((char *)this + 1528)) & 2) != 0 )
  {
    v3 = wil::verify_hresult<long>((wil *)0x803B0015LL, v2);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\natnetwork.cpp",
      (const char *)v3,
      v4);
  }
}

