// Binary: hostnetsvc.dll
// Group:  HNS/Service/Core_GuestNetworkServiceManager.c
// Functions: 16

// ==================== 0x1800b637c: HNS::Service::Core::GuestNetworkServiceManager::GetInstance(void) ====================
__int64 *__fastcall HNS::Service::Core::GuestNetworkServiceManager::GetInstance(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = HNS::Service::Core::GuestNetworkServiceManager::m_instance;
  if ( HNS::Service::Core::GuestNetworkServiceManager::m_instance == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\GuestNetworkServiceManager.h",
      (const char *)0x80004003LL,
      v4);
  v2 = qword_180422670;
  *a1 = 0;
  a1[1] = 0;
  if ( v2 != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    v2 = qword_180422670;
    v1 = HNS::Service::Core::GuestNetworkServiceManager::m_instance;
  }
  a1[1] = v2;
  *a1 = v1;
  return a1;
}

// ==================== 0x1800dfc30: HNS::Service::Core::GuestNetworkServiceManager::Destroy(_GUID const &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::Destroy(
        HNS::Service::Core::StorageManager **this,
        const _GUID *a2)
{
  HNS::Service::Entity::Common::GuestNetworkService *v4; // rdi
  volatile signed __int32 *v5; // rbx
  RTL_SRWLOCK *v6; // rbx
  int v7; // edi
  HNS::Service::Entity::Common::GuestNetworkService *v8; // rbx
  int v9; // edx
  __int64 v10; // rax
  HNS::Service::Entity::Common::GuestNetworkService *v11; // rcx
  HNS::Service::Entity::Common::GuestNetworkService *v12; // rdx
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  unsigned __int8 v15; // r9
  HNS::Service::Core::StorageManager *v16; // rcx
  __int64 v17; // rbx
  const char *v18; // r9
  HNS::Service::Entity::Common::GuestNetworkService *v19[2]; // [rsp+28h] [rbp-59h] BYREF
  __m128i v20; // [rsp+38h] [rbp-49h] BYREF
  _QWORD v21[2]; // [rsp+48h] [rbp-39h] BYREF
  _QWORD v22[3]; // [rsp+58h] [rbp-29h] BYREF
  __int16 v23; // [rsp+70h] [rbp-11h]
  __int64 v24; // [rsp+78h] [rbp-9h]
  _BYTE v25[8]; // [rsp+80h] [rbp-1h] BYREF
  volatile signed __int32 *v26; // [rsp+88h] [rbp+7h]
  _BYTE v27[64]; // [rsp+98h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v24 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::GuestNetworkServiceManager::Destroy", 0x97u);
  HNSTraceProvider::TraceSuccess(
    "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Entity::Common::GuestNetworkService> >::FindNoThrow",
    0x109u);
  HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::Subnet>>::FindNoThrow(this + 17, v19, a2);
  v4 = v19[0];
  if ( v19[0] == nullptr )
  {
    HNSTraceProvider::TraceSuccess("HNS::Service::Core::GuestNetworkServiceManager::Destroy", 0x9Cu);
    v5 = (volatile signed __int32 *)v19[1];
    if ( v19[1] == nullptr )
      return;
    goto LABEL_24;
  }
  v6 = (RTL_SRWLOCK *)((char *)v19[0] + 832);
  AcquireSRWLockShared((PSRWLOCK)v19[0] + 104);
  v7 = *((_DWORD *)v4 + 206);
  if ( v6 != nullptr )
    ReleaseSRWLockShared(v6);
  if ( v7 != 0 )
  {
    v8 = v19[0];
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)v19[0] + 310),
                         (HNS::Service::Entity::Common::GuestNetworkService *)((char *)v19[0] + 2424)) != 0
      || Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)v8 + 2424)) == 0 )
    {
      v18 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B002CLL, v9);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA5,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\guestnetworkservicemanager.cpp",
        v18,
        (int)v19[0]);
    }
  }
  v10 = HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Remove(
          this,
          v25,
          a2);
  v11 = *(HNS::Service::Entity::Common::GuestNetworkService **)v10;
  v12 = *(HNS::Service::Entity::Common::GuestNetworkService **)(v10 + 8);
  *(_QWORD *)v10 = 0;
  *(_QWORD *)(v10 + 8) = 0;
  v19[0] = v11;
  v13 = (volatile signed __int32 *)v19[1];
  v19[1] = v12;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
    if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
  }
  v14 = v26;
  if ( v26 != nullptr && _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
    if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
  }
  v21[0] = v19;
  v21[1] = this;
  v22[0] = retaddr;
  v22[1] = "onecore\\vm\\dv\\net\\hns\\service\\core\\guestnetworkservicemanager.cpp";
  v22[2] = 0;
  v23 = 170;
  wil::scope_exit_log<<lambda_deba094243c325adbef6a198e573833e> >(v27, v22, v21);
  HNS::Service::Entity::Common::GuestNetworkService::Teardown(v19[0]);
  HNS::Service::Entity::Common::GuestNetworkService::LogEntityEvent(v19[0], 0, (HNS::Service::Events::EventType)41);
  HNS::Service::Core::GuestNetworkServiceManager::RaiseGuestServiceEvent(
    (HNS::Service::Core::GuestNetworkServiceManager *)this,
    (HNS::Service::Events::EventType)41,
    a2);
  v27[56] = 0;
  v16 = *(this + 47);
  if ( v19[1] != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v19[1] + 2);
  v20 = *(__m128i *)v19;
  HNS::Service::Core::StorageManager::Delete(
    v16,
    (StorageObjectGroup)7,
    (const struct std::shared_ptr<HNS::Service::Interface::IEntity> *)&v20,
    v15);
  if ( v20.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v20.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    v17 = v20.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v20.m128i_i64[1])(v20.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20.m128i_i64[1] + 8LL))(v20.m128i_i64[1]);
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::GuestNetworkServiceManager::Destroy", 0xB8u);
  wil::details::lambda_call_log<<lambda_992d53fd85a729db166fc27daa796464> >::reset(v27);
  v5 = (volatile signed __int32 *)v19[1];
  if ( v19[1] != nullptr )
  {
LABEL_24:
    if ( _InterlockedDecrement(v5 + 2) == 0 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedDecrement(v5 + 3) == 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
  }
}

// ==================== 0x1800e00b4: HNS::Service::Core::GuestNetworkServiceManager::FindFilterVirtualMachineId(_GUID const &) ====================
// Hidden C++ exception states: #wind=7
_QWORD *__fastcall HNS::Service::Core::GuestNetworkServiceManager::FindFilterVirtualMachineId(
        __int64 a1,
        _QWORD *a2,
        const _GUID *a3)
{
  const char *v6; // r9
  HNSObject *v7; // rbx
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rcx
  const unsigned __int16 *v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  volatile signed __int32 *v18; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v19; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v21[5]; // [rsp+70h] [rbp-98h]
  __m128i v22; // [rsp+98h] [rbp-70h]
  __m128i v23; // [rsp+A8h] [rbp-60h]
  _GUID v24; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v25[32]; // [rsp+C8h] [rbp-40h] BYREF
  _GUID v26; // [rsp+E8h] [rbp-20h]
  unsigned int v27; // [rsp+F8h] [rbp-10h]
  HNSObject *v28; // [rsp+100h] [rbp-8h]
  _BYTE v29[32]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v21[3] = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::GuestNetworkServiceManager::FindFilterVirtualMachineId", 0x85u);
  HNSObject::Create(&v18);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((Property<class wil::com_ptr_t<HNSObjectList, struct wil::err_exception_policy>> *)v25);
  v7 = (HNSObject *)v18;
  if ( v18 != nullptr )
  {
    _InterlockedIncrement(v18 + 4);
    v7 = (HNSObject *)v18;
  }
  v8 = 17;
  v9 = L"VirtualMachineId";
  v10 = nullptr;
  if ( aVirtualmachine[0] != 0 )
  {
    while ( v8 != 1 )
    {
      --v8;
      if ( *++v9 == 0 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v10 = v9;
  }
  if ( v10 == nullptr || (v11 = v10 - L"VirtualMachineId") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v6);
  v21[1] = L"VirtualMachineId";
  v21[2] = v11;
  v22 = (__m128i)GUID_NULL;
  v23 = *(__m128i *)&v21[1];
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  v24 = v26;
  HNSObject::Set<_GUID>(
    v28,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
    a3,
    v27,
    &v24);
  v19 = 0;
  v12 = operator new(0x60u);
  *v12 = v12;
  v12[1] = v12;
  v12[2] = v12;
  *((_WORD *)v12 + 12) = 257;
  v19.m128i_i64[0] = (__int64)v12;
  v13 = (_QWORD *)HNSObject::ObjectToJson(v7);
  if ( v13[3] > 7u )
    v13 = (_QWORD *)*v13;
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Enumerate(
    a1,
    v20,
    v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> *)&v19);
  v14 = v20[0];
  if ( v20[0] == v20[1] )
  {
    HNSTraceProvider::TraceSuccess("HNS::Service::Core::GuestNetworkServiceManager::FindFilterVirtualMachineId", 0x8Fu);
    *a2 = 0;
    a2[1] = 0;
  }
  else
  {
    if ( (__int64)(v20[1] - v20[0]) >> 4 == 0 )
      std::vector<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>::_Xrange();
    v15 = *(_QWORD *)v20[0];
    *a2 = 0;
    a2[1] = 0;
    v16 = *(_QWORD *)(v14 + 8);
    if ( v16 != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
      v7 = (HNSObject *)v18;
    }
    *a2 = v15;
    a2[1] = *(_QWORD *)(v14 + 8);
  }
  std::vector<std::shared_ptr<HNS::Service::Resource::VFPRemoteSubnetRouteResource>>::~vector<std::shared_ptr<HNS::Service::Resource::VFPRemoteSubnetRouteResource>>((std::vector<class std::shared_ptr<class HNS::Service::Resource::VFPRemoteSubnetRouteResource>, class std::allocator<class std::shared_ptr<class HNS::Service::Resource::VFPRemoteSubnetRouteResource>>> *)v20);
  if ( v28 != nullptr )
    HNSObject::Release(v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  if ( v7 != nullptr )
    HNSObject::Release(v7);
  return a2;
}

// ==================== 0x1800e0318: HNS::Service::Core::GuestNetworkServiceManager::FindOrCreate(_GUID const &) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall HNS::Service::Core::GuestNetworkServiceManager::FindOrCreate(
        HNS::Service::Core::GuestNetworkServiceManager *this,
        __int64 a2,
        const _GUID *a3)
{
  volatile signed __int32 *v6; // rbx
  const char *v7; // r9
  __int64 v8; // rdx
  const unsigned __int16 *v9; // rcx
  const unsigned __int16 *v10; // rax
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  __int64 v15; // rax
  _QWORD v17[3]; // [rsp+30h] [rbp-91h] BYREF
  HNSObject *v18[4]; // [rsp+48h] [rbp-79h] BYREF
  _GUID v19; // [rsp+68h] [rbp-59h] BYREF
  __int64 v20; // [rsp+80h] [rbp-41h]
  _GUID v21; // [rsp+88h] [rbp-39h] BYREF
  _BYTE v22[32]; // [rsp+A8h] [rbp-19h] BYREF
  _GUID v23; // [rsp+C8h] [rbp+7h]
  unsigned int v24; // [rsp+D8h] [rbp+17h]
  HNSObject *v25; // [rsp+E0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v20 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::GuestNetworkServiceManager::FindOrCreate", 0x6Au);
  HNSObject::Create(v18);
  v19 = GUID_NULL;
  v6 = (volatile signed __int32 *)v18[0];
  HNSObject::SetObjectId(v18[0], a3, &v19);
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>((Property<class wil::com_ptr_t<HNSObjectList, struct wil::err_exception_policy>> *)v22);
  v17[1] = v6;
  if ( v6 != nullptr )
  {
    _InterlockedIncrement(v6 + 4);
    v6 = (volatile signed __int32 *)v18[0];
  }
  v8 = 17;
  v9 = L"VirtualMachineId";
  v10 = nullptr;
  if ( aVirtualmachine[0] != 0 )
  {
    while ( v8 != 1 )
    {
      --v8;
      if ( *++v9 == 0 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v10 = v9;
  }
  if ( v10 == nullptr || (v11 = v10 - L"VirtualMachineId") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v7);
  v18[2] = (HNSObject *)L"VirtualMachineId";
  v18[3] = (HNSObject *)v11;
  v21 = GUID_NULL;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  v21 = v23;
  HNSObject::Set<_GUID>(
    v25,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
    a3,
    v24,
    &v21);
  *(__m128i *)&v17[1] = 0;
  v12 = operator new(0x60u);
  *v12 = v12;
  v12[1] = v12;
  v12[2] = v12;
  *((_WORD *)v12 + 12) = 257;
  v17[1] = v12;
  v13 = (_QWORD *)HNSObject::ObjectToJson((HNSObject *)v6);
  v14 = v13;
  if ( v13[3] > 7u )
    v14 = (_QWORD *)*v13;
  v15 = v13[2];
  *(_QWORD *)&v19.Data1 = v14;
  *(_QWORD *)v19.Data4 = v15;
  HNS::Service::Core::GuestNetworkServiceManager::FindOrCreate(this);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
  std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> *)&v17[1]);
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::GuestNetworkServiceManager::FindOrCreate", 0x78u);
  if ( v25 != nullptr )
    HNSObject::Release(v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  if ( v6 != nullptr )
    HNSObject::Release((HNSObject *)v6);
  return a2;
}

// ==================== 0x1800e0700: HNS::Service::Core::GuestNetworkServiceManager::GetEndpointAddresses(_GUID const &,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HNS::Service::Core::GuestNetworkServiceManager::GetEndpointAddresses(
        __int64 a1,
        __int64 a2,
        _GUID *a3,
        __int64 a4)
{
  volatile signed __int32 *v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v11; // [rsp+38h] [rbp-30h]
  _GUID v12; // [rsp+40h] [rbp-28h] BYREF
  _GUID v13; // [rsp+50h] [rbp-18h] BYREF

  v12 = *a3;
  HNSTraceProvider::TraceEnterId("HNS::Service::Core::GuestNetworkServiceManager::GetEndpointAddresses", 0x16Cu, &v12);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Find(
    a1,
    &v10,
    a3);
  HNS::Service::Entity::Common::GuestNetworkService::GetEndpointAddresses(v10, a2, a4);
  v13 = *a3;
  HNSTraceProvider::TraceSuccessId("HNS::Service::Core::GuestNetworkServiceManager::GetEndpointAddresses", 0x16Fu, &v13);
  v8 = v11;
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  return a2;
}

// ==================== 0x1800e07e8: HNS::Service::Core::GuestNetworkServiceManager::GetMirroredInterfaceState(_GUID const &,_GUID const &) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall HNS::Service::Core::GuestNetworkServiceManager::GetMirroredInterfaceState(
        HNS::Service::Core::GuestNetworkServiceManager *this,
        const _GUID *a2,
        const _GUID *a3)
{
  HNSObject *v4; // rbx
  unsigned int Integer; // edi
  volatile signed __int32 *v6; // rbx
  HNSObject *v8; // [rsp+20h] [rbp-58h] BYREF
  __int64 v9; // [rsp+28h] [rbp-50h] BYREF
  volatile signed __int32 *v10; // [rsp+30h] [rbp-48h]
  __int64 v11; // [rsp+38h] [rbp-40h]
  _QWORD v12[4]; // [rsp+40h] [rbp-38h] BYREF

  v11 = -2;
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Find(
    this,
    &v9,
    a2);
  HNS::Service::Entity::Common::GuestNetworkService::GetMirroredInterface(v9, &v8, a3);
  v4 = v8;
  if ( v8 != nullptr )
  {
    memset(v12, 0, sizeof(v12));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
      L"State",
      5u);
    Integer = HNSObject::GetInteger(
                v4,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    HNSObject::Release(v4);
  }
  else
  {
    Integer = 0;
  }
  v6 = v10;
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return Integer;
}

// ==================== 0x1800e0c20: HNS::Service::Core::GuestNetworkServiceManager::Initialize(void) ====================
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::Initialize(
        HNS::Service::Core::GuestNetworkServiceManager *this)
{
  __int64 v1; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rcx

  v1 = *((_QWORD *)this + 6);
  if ( v1 == 0 )
LABEL_11:
    std::_Throw_bad_weak_ptr();
  v3 = *(_DWORD *)(v1 + 8);
  do
  {
    if ( v3 == 0 )
      goto LABEL_11;
    v4 = v3;
    v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 8), v3 + 1, v3);
  }
  while ( v4 != v3 );
  v5 = (volatile signed __int32 *)qword_180422670;
  v6 = *((_QWORD *)this + 6);
  HNS::Service::Core::GuestNetworkServiceManager::m_instance = *((_QWORD *)this + 5);
  qword_180422670 = v6;
  if ( v5 != nullptr && _InterlockedExchangeAdd(v5 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  HNS::Service::Core::GuestNetworkServiceManager::InitializeEventManager((HNS::Service::Core::GuestNetworkServiceManager *)((char *)this + 368));
}

// ==================== 0x1800e0cd0: HNS::Service::Core::GuestNetworkServiceManager::InitializeEventManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::InitializeEventManager(
        HNS::Service::Core::GuestNetworkServiceManager *this)
{
  void *v2; // rcx
  _QWORD *v3; // rbx
  void *v4; // rcx
  void *v5[3]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-10h] BYREF
  int v7; // [rsp+60h] [rbp+10h] BYREF
  int v8; // [rsp+64h] [rbp+14h]
  __int64 v9; // [rsp+68h] [rbp+18h] BYREF

  v7 = 40;
  v8 = 41;
  v6[0] = &v7;
  v6[1] = &v9;
  std::set<enum HNS::Service::Events::EventType>::set<enum HNS::Service::Events::EventType>(v5, v6);
  HNS::Service::Events::InternalEventManager::InitializeProducers<HNS::Service::Events::FilteredEventProducer<_GUID,HNS::Service::Common::GuidLessThan>>(
    this,
    (const struct std::set<HNS::Service::Events::EventType, struct std::less<HNS::Service::Events::EventType>, class std::allocator<HNS::Service::Events::EventType>> *)v5);
  v2 = v5[0];
  v3 = *((_QWORD **)v5[0] + 1);
  if ( *((_BYTE *)v3 + 25) == 0 )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<enum HNS::Service::Policy::PolicyType>>::_Erase_tree<std::allocator<std::_Tree_node<enum HNS::Service::Policy::PolicyType,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<HNS::Service::Policy::PolicyType>> *)v5,
        (struct std::allocator<struct std::_Tree_node<HNS::Service::Policy::PolicyType, void *>> *)v5,
        (struct std::_Tree_node<HNS::Service::Policy::PolicyType, void *> *)v3[2]);
      v4 = v3;
      v3 = (_QWORD *)*v3;
      operator delete(v4, (const std::nothrow_t *)0x20);
    }
    while ( *((_BYTE *)v3 + 25) == 0 );
    v2 = v5[0];
  }
  operator delete(v2, (const std::nothrow_t *)0x20);
}

// ==================== 0x1800e0dd0: HNS::Service::Core::GuestNetworkServiceManager::Load(void) ====================
// Hidden C++ exception states: #wind=9 #try_helpers=1
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::Load(
        HNS::Service::Core::GuestNetworkServiceManager *this)
{
  bool v1; // r8
  const char *v2; // r9
  __int64 v3; // rdx
  const wchar_t *v4; // rcx
  const wchar_t *v5; // rax
  __int64 v6; // rax
  enum HNS::Service::Entity::Common::GuestNetworkServiceState v7; // edx
  struct RawStorageObject **v8; // rsi
  struct RawStorageObject **v9; // r13
  struct RawStorageObject *v10; // r15
  _DWORD *v11; // rdi
  __int64 v12; // rax
  HNS::Service::Entity::Common::GuestNetworkService *v13; // rdi
  struct RawStorageObject *v14; // rdi
  HNS::Service::Core::StorageManager *v15; // rcx
  volatile signed __int32 *v16; // rdi
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // rdi
  int v19; // [rsp+20h] [rbp-248h]
  HNS::Service::Entity::Common::GuestNetworkService *v20[2]; // [rsp+30h] [rbp-238h] BYREF
  __int64 v21; // [rsp+40h] [rbp-228h]
  HNS::Service::Core::GuestNetworkServiceManager *v22; // [rsp+48h] [rbp-220h]
  struct RawStorageObject **v23; // [rsp+50h] [rbp-218h]
  __int64 v24; // [rsp+58h] [rbp-210h]
  HNS::Service::Core::StorageManager **v25; // [rsp+60h] [rbp-208h]
  struct RawStorageObject **v26; // [rsp+68h] [rbp-200h]
  HNS::Service::Core::GuestNetworkServiceManager *v27; // [rsp+70h] [rbp-1F8h]
  __m128i v28; // [rsp+80h] [rbp-1E8h] BYREF
  struct RawStorageObject **v29; // [rsp+90h] [rbp-1D8h] BYREF
  struct RawStorageObject **v30; // [rsp+98h] [rbp-1D0h]
  __m128i v31; // [rsp+B0h] [rbp-1B8h]
  __int64 v32; // [rsp+C0h] [rbp-1A8h]
  _DWORD *v33; // [rsp+C8h] [rbp-1A0h]
  __m128i v34; // [rsp+D0h] [rbp-198h]
  _GUID v35; // [rsp+E0h] [rbp-188h] BYREF
  _QWORD v36[42]; // [rsp+F0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v32 = -2;
  v22 = this;
  v27 = this;
  v19 = 0;
  v25 = (HNS::Service::Core::StorageManager **)((char *)this + 376);
  HNS::Service::Core::StorageManager::EnumerateObjects(*((_QWORD *)this + 47), &v29, 7);
  v24 = v30 - v29;
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v36,
    "EntityManagerActivityLoad",
    v1);
  v36[0] = &HNSTraceProvider::EntityManagerActivityLoad::`vftable';
  v3 = 20;
  v4 = L"GuestNetworkService";
  v5 = nullptr;
  if ( aGuestnetworkse_4[0] != 0 )
  {
    while ( v3 != 1 )
    {
      --v3;
      if ( *++v4 == 0 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v5 = v4;
  }
  if ( v5 == nullptr || (v6 = v5 - L"GuestNetworkService") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v2);
  v31.m128i_i64[0] = (__int64)L"GuestNetworkService";
  v31.m128i_i64[1] = v6;
  v34 = v31;
  HNSTraceProvider::EntityManagerActivityLoad::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v36);
  v8 = v29;
  v9 = v30;
  v26 = v30;
  while ( 1 )
  {
    v23 = v8;
    if ( v8 == v9 )
      break;
    v10 = *v8;
    v11 = operator new(0xA58u);
    v33 = v11;
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count_obj2<HNS::Service::Entity::Common::GuestNetworkService>::`vftable';
    v12 = *((_QWORD *)v10 + 1);
    v21 = v12;
    if ( v12 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 16));
    HNS::Service::Entity::Common::GuestNetworkService::GuestNetworkService((HNS::Service::Interface::IStorable *)(v11 + 4));
    *(__m128i *)v20 = 0;
    v19 |= 1u;
    std::shared_ptr<HNS::Service::Network::FSELayer>::_Set_ptr_rep_and_enable_shared<HNS::Service::Network::FSELayer>(
      (std::shared_ptr<class HNS::Service::Network::FSELayer> *)v20,
      (struct HNS::Service::Network::FSELayer *const)(v11 + 4),
      (struct std::_Ref_count_base *const)v11);
    v13 = v20[0];
    if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)v20[0] + 496)) == 7
      || (unsigned __int8)Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)v13 + 496)) == 8 )
    {
      *((_BYTE *)*v8 + 16) = 1;
      v18 = (volatile signed __int32 *)v20[1];
      if ( v20[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v20[1] + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
        if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
      }
    }
    else
    {
      LOBYTE(v7) = 6;
      HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting(v20[0], v7);
      v14 = *v8;
      HNSObject::Get<_GUID>(
        *((HNSObject **)v20[0] + 101),
        &v35,
        (HNS::Service::Entity::Common::GuestNetworkService *)((char *)v20[0] + 752));
      v15 = *v25;
      v28 = 0;
      if ( v20[1] != nullptr )
        _InterlockedIncrement((volatile signed __int32 *)v20[1] + 2);
      v28 = *(__m128i *)v20;
      HNS::Service::Core::StorageManager::RestoreRaw(
        v15,
        v14,
        (const struct std::shared_ptr<HNS::Service::Interface::IEntity> *)&v28);
      v16 = (volatile signed __int32 *)v28.m128i_i64[1];
      if ( v28.m128i_i64[1] != 0
        && _InterlockedExchangeAdd((volatile signed __int32 *)(v28.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
        if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
      }
      HNSTraceProvider::TraceSuccess(
        "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Entity::Common::GuestNetworkService> >::Restore",
        0x43u);
      HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::LayeredResource>>::Add<std::shared_ptr<HNS::Service::Network::LayeredResource> &>(
        (HNS::Service::Core::GuestNetworkServiceManager *)((char *)v22 + 136),
        &v35,
        (struct std::shared_ptr<HNS::Service::Network::LayeredResource> *)v20);
      v17 = (volatile signed __int32 *)v20[1];
      if ( v20[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v20[1] + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
        if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
      }
    }
    ++v8;
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v36,
    v7);
  v36[0] = &HNSTraceProvider::EntityManagerActivityLoad::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v36);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v36);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::shared_ptr<class RdidSettings>>>, struct std::_Iterator_base0>>> *)&v29);
}

// ==================== 0x1800e1480: HNS::Service::Core::GuestNetworkServiceManager::RaiseGuestServiceEvent(HNS::Service::Events::EventType,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::RaiseGuestServiceEvent(
        HNS::Service::Core::GuestNetworkServiceManager *this,
        unsigned int a2,
        __m128i *a3)
{
  void *v6; // rcx
  _QWORD *v7; // rbx
  void *v8; // rcx
  volatile signed __int32 *v9; // rbx
  _BYTE v10[8]; // [rsp+38h] [rbp-39h] BYREF
  void *v11[3]; // [rsp+40h] [rbp-31h] BYREF
  _QWORD v12[2]; // [rsp+58h] [rbp-19h] BYREF
  _BYTE v13[8]; // [rsp+68h] [rbp-9h] BYREF
  volatile signed __int32 *v14; // [rsp+70h] [rbp-1h]
  __int128 v15; // [rsp+78h] [rbp+7h] BYREF
  __int64 v16; // [rsp+88h] [rbp+17h]
  __int64 v17; // [rsp+90h] [rbp+1Fh]
  __int64 v18; // [rsp+98h] [rbp+27h]
  __m128i v19; // [rsp+A0h] [rbp+2Fh] BYREF
  __int64 v20; // [rsp+B0h] [rbp+3Fh] BYREF

  v18 = -2;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v15,
    &word_180308C40,
    0);
  HNS::Service::Events::HcnGuestNetworkServiceEvent::NewHcnGuestNetworkServiceEvent(
    v13,
    a2,
    (char *)this + 84,
    a3,
    &v15);
  v19 = *a3;
  v12[0] = &v19;
  v12[1] = &v20;
  std::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>(
    v10,
    v12);
  HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>::ProduceEvent(
    (HNS::Service::Core::GuestNetworkServiceManager *)((char *)this + 392),
    (const struct std::shared_ptr<HNS::Service::Events::Event> *)v13,
    (const struct std::set<_GUID, struct HNS::Service::Common::GuidLessThan, class std::allocator<_GUID>> *)v10);
  v6 = v11[0];
  v7 = *((_QWORD **)v11[0] + 1);
  if ( *((_BYTE *)v7 + 25) == 0 )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned short const,INET_PORT_RESERVATION_TOKEN>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned short const,INET_PORT_RESERVATION_TOKEN>,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>>> *)v11,
        (struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>, void *>> *)v11,
        (struct std::_Tree_node<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>, void *> *)v7[2]);
      v8 = v7;
      v7 = (_QWORD *)*v7;
      operator delete(v8, (const std::nothrow_t *)0x30);
    }
    while ( *((_BYTE *)v7 + 25) == 0 );
    v6 = v11[0];
  }
  operator delete(v6, (const std::nothrow_t *)0x30);
  v9 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedDecrement(v9 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
}

// ==================== 0x1800e15d8: HNS::Service::Core::GuestNetworkServiceManager::ReleaseGuestNetworkServiceEntity(_GUID const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::ReleaseGuestNetworkServiceEntity(
        HNS::Service::Core::StorageManager **this,
        const _GUID *a2)
{
  __int64 v4; // rdi
  HNSObject **v5; // r15
  RTL_SRWLOCK *v6; // rsi
  int v7; // eax
  int v8; // r12d
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  int v11; // edi
  volatile signed __int32 *v12; // rbx
  int v13; // edx
  unsigned int v14; // eax
  int v15; // [rsp+28h] [rbp-79h]
  int v16; // [rsp+48h] [rbp-59h] BYREF
  __int64 v17; // [rsp+50h] [rbp-51h] BYREF
  volatile signed __int32 *v18; // [rsp+58h] [rbp-49h]
  _GUID *v19; // [rsp+60h] [rbp-41h] BYREF
  _QWORD v20[2]; // [rsp+68h] [rbp-39h] BYREF
  _GUID v21; // [rsp+78h] [rbp-29h] BYREF
  _GUID v22; // [rsp+88h] [rbp-19h] BYREF
  _BYTE v23[32]; // [rsp+98h] [rbp-9h] BYREF
  const _GUID *v24; // [rsp+B8h] [rbp+17h]
  int v25; // [rsp+C0h] [rbp+1Fh]
  int v26; // [rsp+C4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  v20[1] = -2;
  if ( *(_OWORD *)a2 == 0 )
  {
    LogError(-2147024809, L"VmId is null.");
    v14 = wil::verify_hresult<long>((wil *)0x80070057LL, v13);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\guestnetworkservicemanager.cpp",
      (const char *)v14,
      v15);
  }
  HNS::Service::Core::GuestNetworkServiceManager::FindFilterVirtualMachineId((__int64)this, &v17, a2);
  v4 = v17;
  if ( v17 != 0 )
  {
    v5 = (HNSObject **)(v17 + 752);
    HNSObject::Get<_GUID>(
      *(HNSObject **)(v17 + 808),
      &v22,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v17 + 752));
    v6 = (RTL_SRWLOCK *)(v4 + 832);
    AcquireSRWLockExclusive((PSRWLOCK)(v4 + 832));
    v7 = *(_DWORD *)(v4 + 824);
    if ( v7 != 0 )
      *(_DWORD *)(v4 + 824) = v7 - 1;
    if ( v4 != -832 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v4 + 832));
    v8 = *(_DWORD *)(v4 + 824);
    AcquireSRWLockShared((PSRWLOCK)(v4 + 832));
    v11 = *(_DWORD *)(v4 + 824);
    if ( v6 != nullptr )
      ReleaseSRWLockShared(v6);
    if ( v11 == 0 )
    {
      HNSObject::Get<_GUID>(
        v5[7],
        &v21,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
      HNS::Service::Core::GuestNetworkServiceManager::Destroy(this, &v21);
    }
    if ( *(_DWORD *)qword_180415AE0 > 5u )
    {
      v16 = v8;
      v19 = &v22;
      v20[0] = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        qword_180415AE0,
        &unk_18037F18D,
        v9,
        v10,
        (const struct _tlgWrapperByRef<16> *)v20,
        (const struct _tlgWrapperByRef<16> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v16);
    }
  }
  else if ( *(_DWORD *)qword_180415AE0 > 5u )
  {
    v24 = a2;
    v25 = 16;
    v26 = 0;
    tlgWriteTransfer_EventWriteTransfer(qword_180415AE0, &unk_18037F14C, 0, 0, 3, v23);
  }
  if ( v18 != nullptr && _InterlockedExchangeAdd(v18 + 2, 0xFFFFFFFF) == 1 )
  {
    v12 = v18;
    (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
    if ( _InterlockedDecrement(v12 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
  }
}

// ==================== 0x1800e1980: HNS::Service::Core::GuestNetworkServiceManager::RemoveMirroredInterface(_GUID const &,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::RemoveMirroredInterface(
        HNS::Service::Core::GuestNetworkServiceManager *this,
        const _GUID *a2,
        const _GUID *a3)
{
  volatile signed __int32 *v6; // rbx
  HNS::Service::Entity::Common::GuestNetworkService *v7; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v8; // [rsp+30h] [rbp-38h]
  _GUID v9; // [rsp+40h] [rbp-28h] BYREF
  _GUID v10; // [rsp+50h] [rbp-18h] BYREF

  v9 = *a2;
  HNSTraceProvider::TraceEnterId("HNS::Service::Core::GuestNetworkServiceManager::RemoveMirroredInterface", 0x15Fu, &v9);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Find(
    this,
    &v7,
    a2);
  HNS::Service::Entity::Common::GuestNetworkService::RemoveMirroredInterface(v7, a3);
  v10 = *a2;
  HNSTraceProvider::TraceSuccessId(
    "HNS::Service::Core::GuestNetworkServiceManager::RemoveMirroredInterface",
    0x162u,
    &v10);
  v6 = v8;
  if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedDecrement(v6 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
}

// ==================== 0x1800e1a70: HNS::Service::Core::GuestNetworkServiceManager::Start(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::Start(
        HNS::Service::Core::GuestNetworkServiceManager *this)
{
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Subnet>>::Start(this);
  HNS::Service::Interface::IManager::AddRef(this);
  HNS::Service::Core::GuestNetworkServiceManager::Load(this);
  HNS::Service::Interface::IManager::ReleaseRef(this);
}

// ==================== 0x1800e1ac0: HNS::Service::Core::GuestNetworkServiceManager::Stop(void) ====================
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::Stop(RTL_SRWLOCK *this)
{
  HNS::Service::Interface::IManager::Stop((HNS::Service::Interface::IManager *)this);
  AcquireSRWLockExclusive(this + 18);
  std::_Hash<std::_Umap_traits<_GUID,std::shared_ptr<HNS::Service::Network::Endpoint>,std::_Uhash_compare<_GUID,HNS::Service::Common::GuidHash,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Network::Endpoint>>>,0>>::clear((std::_Hash<class std::_Umap_traits<_GUID, class std::shared_ptr<class HNS::Service::Network::Endpoint>, class std::_Uhash_compare<_GUID, struct HNS::Service::Common::GuidHash, struct std::equal_to<_GUID>>, class std::allocator<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Network::Endpoint>>>, 0>> *)(this + 19));
  if ( this != (RTL_SRWLOCK *)-144LL )
    ReleaseSRWLockExclusive(this + 18);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::UnLoad((HNS::Service::Core::EntityManager<class std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>> *)this);
}

// ==================== 0x1800e1b20: [thunk]:HNS::Service::Core::GuestNetworkServiceManager::Stop`adjustor{392}' (void) ====================
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::Stop(__int64 a1)
{
  HNS::Service::Core::GuestNetworkServiceManager::Stop((RTL_SRWLOCK *)(a1 - 392));
}

// ==================== 0x1800e1d88: HNS::Service::Core::GuestNetworkServiceManager::UpdateMirroredInterface(_GUID const &,_GUID const &,HNS::Schema::Guest::GuestNetworkServiceInterfaceState) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Core::GuestNetworkServiceManager::UpdateMirroredInterface(
        HNS::Service::Core::GuestNetworkServiceManager *this,
        const _GUID *a2,
        const _GUID *a3,
        HNS::Schema::Guest::GuestNetworkServiceInterfaceState a4)
{
  volatile signed __int32 *v8; // rbx
  HNS::Service::Entity::Common::GuestNetworkService *v9; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v10; // [rsp+30h] [rbp-38h]
  _GUID v11; // [rsp+40h] [rbp-28h] BYREF
  _GUID v12; // [rsp+50h] [rbp-18h] BYREF

  v11 = *a2;
  HNSTraceProvider::TraceEnterId(
    "HNS::Service::Core::GuestNetworkServiceManager::UpdateMirroredInterface",
    0x147u,
    &v11);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Find(
    this,
    &v9,
    a2);
  HNS::Service::Entity::Common::GuestNetworkService::UpdateMirroredInterface(v9, a3, a4);
  v12 = *a2;
  HNSTraceProvider::TraceSuccessId(
    "HNS::Service::Core::GuestNetworkServiceManager::UpdateMirroredInterface",
    0x14Au,
    &v12);
  v8 = v10;
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedDecrement(v8 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
}

