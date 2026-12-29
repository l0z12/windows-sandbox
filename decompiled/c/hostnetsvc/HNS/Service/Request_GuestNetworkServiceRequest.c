// Binary: hostnetsvc.dll
// Group:  HNS/Service/Request_GuestNetworkServiceRequest.c
// Functions: 7

// ==================== 0x1801bdcac: HNS::Service::Request::GuestNetworkServiceRequest::~GuestNetworkServiceRequest(void) ====================
void __fastcall HNS::Service::Request::GuestNetworkServiceRequest::~GuestNetworkServiceRequest(
        HNS::Service::Request::GuestNetworkServiceRequest *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v3; // rbx

  v1 = *((volatile signed __int32 **)this + 6);
  if ( v1 != nullptr && _InterlockedDecrement(v1 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedDecrement(v1 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v3 = *((volatile signed __int32 **)this + 4);
  if ( v3 != nullptr && _InterlockedDecrement(v3 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedDecrement(v3 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
}

// ==================== 0x1801c6750: HNS::Service::Request::GuestNetworkServiceRequest::Create(_GUID const &,ushort const *) ====================
// Hidden C++ exception states: #wind=12
unsigned __int64 __fastcall HNS::Service::Request::GuestNetworkServiceRequest::Create(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char Integer; // di
  MirrorType v7; // r15d
  bool v8; // r12
  __int64 v9; // rcx
  HNSObject *v10; // rbx
  int v11; // edx
  HNSObject *v12; // rbx
  HNSObject *v13; // rbx
  bool v14; // r13
  HNSObject *v15; // rbx
  HNSObject *v16; // rbx
  HNSObject *v17; // rbx
  HNSObject *v18; // rbx
  enum MirrorType v19; // r14d
  bool v20; // di
  HNSObject *v21; // rbx
  HNSObject *v22; // rbx
  HNS::Service::Core::NetworkEntityManager *v23; // rbx
  __int64 v24; // rdi
  HNSObject **v25; // rbx
  int v26; // edx
  HNS::Service::Core::GuestNetworkServiceManager *v28; // rdi
  HNSObject *v29; // rbx
  _QWORD *v30; // rax
  __int64 v31; // rax
  HNS::Service::Core::NetworkEntityManager *v32; // rdx
  HNS::Service::Core::NetworkEntityManager *v33; // rax
  volatile signed __int32 *v34; // rbx
  const char *v35; // r9
  const char *v36; // r9
  int v37; // [rsp+28h] [rbp-E0h]
  const char *v38; // [rsp+30h] [rbp-D8h]
  unsigned __int8 v39[8]; // [rsp+38h] [rbp-D0h] BYREF
  HNSObject *v40; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-C0h] BYREF
  HNSObject *v42; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v43; // [rsp+58h] [rbp-B0h] BYREF
  HNS::Service::Entity::Common::GuestNetworkService *v44; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v45; // [rsp+70h] [rbp-98h]
  HNS::Service::Core::NetworkEntityManager *v46[6]; // [rsp+78h] [rbp-90h] BYREF
  _GUID v47; // [rsp+A8h] [rbp-60h] BYREF
  _GUID v48; // [rsp+B8h] [rbp-50h] BYREF
  _GUID v49; // [rsp+C8h] [rbp-40h] BYREF
  _GUID v50; // [rsp+D8h] [rbp-30h] BYREF
  _GUID v51; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v52[4]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v53[4]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v54[4]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v55[4]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v56[4]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v57[4]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v58[4]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v59[4]; // [rsp+1D8h] [rbp+D0h] BYREF
  _GUID v60[2]; // [rsp+1F8h] [rbp+F0h] BYREF
  _GUID Source2; // [rsp+218h] [rbp+110h] BYREF
  _BYTE v62[32]; // [rsp+228h] [rbp+120h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v46[5] = (HNS::Service::Core::NetworkEntityManager *)-2LL;
  v43.m128i_i64[0] = a1;
  v41 = a2;
  Integer = 0;
  v7 = 0;
  v8 = false;
  HNS::Service::Request::BaseRequest::ParseAndValidate(a1, &v40, a4);
  v42 = v40;
  if ( v40 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v40 + 4);
  HNS::Service::Request::BaseRequest::SetOrGenerateId(v9, a3, &v42);
  v10 = v40;
  memset(v52, 0, sizeof(v52));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52,
    L"VirtualMachineId",
    0x10u);
  LODWORD(v10) = HNSObject::PropertyExists(
                   v10,
                   (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v52);
  if ( (_DWORD)v10 != 0 )
  {
    v36 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x80070057LL, v11);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x71,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\guestnetworkservicerequest.cpp",
      v36,
      (int)"GuestNetworkService must have an associated VirtualMachineId.",
      v38);
  }
  v12 = v40;
  memset(v53, 0, sizeof(v53));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v53,
    L"VirtualMachineId",
    0x10u);
  v51 = *HNSObject::GetGuid(
           v12,
           &v50,
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v53);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v53);
  v13 = v40;
  memset(v54, 0, sizeof(v54));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54,
    L"VirtualMachineId",
    0x10u);
  v47 = GUID_NULL;
  HNSObject::Set<_GUID>(
    v13,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54,
    &v51,
    0x12u,
    &v47);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v54);
  v14 = false;
  v15 = v40;
  memset(v55, 0, sizeof(v55));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55,
    L"MirrorHostNetworking",
    0x14u);
  LODWORD(v15) = HNSObject::PropertyExists(
                   v15,
                   (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v55);
  if ( (_DWORD)v15 == 0 )
  {
    v16 = v40;
    memset(v56, 0, sizeof(v56));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56,
      L"MirrorHostNetworking",
      0x14u);
    LOBYTE(v16) = HNSObject::GetBoolean(
                    v16,
                    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56);
    v14 = (_BYTE)v16 != 0;
  }
  v17 = v40;
  memset(v57, 0, sizeof(v57));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57,
    L"Flags",
    5u);
  LODWORD(v17) = HNSObject::PropertyExists(
                   v17,
                   (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v57);
  if ( (_DWORD)v17 == 0 )
  {
    v18 = v40;
    memset(v58, 0, sizeof(v58));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58,
      L"Flags",
      5u);
    Integer = HNSObject::GetInteger(
                v18,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v58);
  }
  if ( v14 )
  {
    HNS::Service::Core::NetworkEntityManager::GetInstance(v46);
    v19 = (Integer & 1) + 1;
    v20 = (Integer & 2) != 0;
    if ( HNS::Service::Core::NetworkEntityManager::IsMirroredNetworkingTypeEnabled(v46[0], v19) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x99,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\guestnetworkservicerequest.cpp",
        (const char *)0x803B0015LL,
        v37);
    v21 = v40;
    memset(v59, 0, sizeof(v59));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59,
      L"MirrorType",
      0xAu);
    v41 = (unsigned int)v19;
    v48 = GUID_NULL;
    HNSObject::Set<unsigned __int64>(
      v21,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59,
      &v41,
      0x12u,
      &v48);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v59);
    v22 = v40;
    memset(v60, 0, sizeof(v60));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60,
      L"IsFseSelfManaged",
      0x10u);
    v39[0] = v20;
    v49 = GUID_NULL;
    HNSObject::Set<unsigned char>(
      v22,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60,
      v39,
      0x12u,
      &v49);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v60);
    v7 = v19;
    v8 = v20;
    if ( v46[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v46[1] + 2, 0xFFFFFFFF) == 1 )
    {
      v23 = v46[1];
      (**(void (__fastcall ***)(HNS::Service::Core::NetworkEntityManager *))v46[1])(v46[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v23 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(HNS::Service::Core::NetworkEntityManager *))(*(_QWORD *)v46[1] + 8LL))(v46[1]);
    }
  }
  v24 = v43.m128i_i64[0];
  HNS::Service::Core::GuestNetworkServiceManager::FindFilterVirtualMachineId(
    *(_QWORD *)(v43.m128i_i64[0] + 24),
    &v44,
    &v51);
  v25 = (HNSObject **)v44;
  if ( v44 != nullptr )
  {
    HNSObject::Get<_GUID>(
      *((HNSObject **)v44 + 101),
      &Source2,
      (HNS::Service::Entity::Common::GuestNetworkService *)((char *)v44 + 752));
    if ( (unsigned int)HNSObject::IsEqualId(v40, &Source2) != 0 )
    {
      v35 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x800700B7LL, v26);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0xAE,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\guestnetworkservicerequest.cpp",
        v35,
        (int)"A GuestNetworkService with the requested VirtualMachineId is already present.",
        v38);
    }
    if ( v14
      && ((unsigned int)HNSObject::PropertyExists(
                          v25[310],
                          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v25 + 303)) != 0
       || Property<unsigned long>::get((Property<unsigned long> *)(v25 + 303)) == 0) )
    {
      HNS::Service::Entity::Common::GuestNetworkService::SetMirrored(
        (HNS::Service::Entity::Common::GuestNetworkService *)v25,
        v7,
        v8);
    }
    *(_QWORD *)a2 = v25;
    *(_QWORD *)(a2 + 8) = v45;
  }
  else
  {
    v28 = *(HNS::Service::Core::GuestNetworkServiceManager **)(v24 + 24);
    v29 = v40;
    v43 = 0;
    v30 = operator new(0x60u);
    *v30 = v30;
    v30[1] = v30;
    v30[2] = v30;
    *((_WORD *)v30 + 12) = 257;
    v43.m128i_i64[0] = (__int64)v30;
    v31 = HNSObject::ObjectToJson(v29);
    v32 = (HNS::Service::Core::NetworkEntityManager *)v31;
    if ( *(_QWORD *)(v31 + 24) > 7u )
      v32 = *(HNS::Service::Core::NetworkEntityManager **)v31;
    v33 = *(HNS::Service::Core::NetworkEntityManager **)(v31 + 16);
    v46[3] = v32;
    v46[4] = v33;
    HNS::Service::Core::GuestNetworkServiceManager::Create(
      v28,
      (struct std::shared_ptr<HNS::Service::Network::LayeredResource> *)a2);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v62);
    std::map<std::wstring,std::wstring>::~map<std::wstring,std::wstring>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> *)&v43);
    if ( v45 != nullptr && _InterlockedExchangeAdd(v45 + 2, 0xFFFFFFFF) == 1 )
    {
      v34 = v45;
      (**(void (__fastcall ***)(volatile signed __int32 *))v45)(v45);
      if ( _InterlockedExchangeAdd(v34 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v45 + 8LL))(v45);
    }
  }
  if ( v40 != nullptr )
    HNSObject::Release(v40);
  return a2;
}

// ==================== 0x1801c6db0: HNS::Service::Request::GuestNetworkServiceRequest::Delete(ushort const *) ====================
__int64 __fastcall HNS::Service::Request::GuestNetworkServiceRequest::Delete(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3)
{
  int v5; // edx
  const char *v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-28h]
  _GUID v12; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v12 = 0;
  if ( !RequestPathHelper::GetPathGuid(a3, &v12) )
  {
    v10 = wil::verify_hresult<long>((wil *)0x803B0015LL, v5);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD2,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\guestnetworkservicerequest.cpp",
      (const char *)v10,
      v11);
  }
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 == 0 )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x2A,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\RequestHandler.h",
      v6);
  (*(void (__fastcall **)(__int64, _GUID *))(*(_QWORD *)v7 + 120LL))(v7, &v12);
  HNS::Service::Request::BaseRequest::EmptySuccess(v8, a2);
  return a2;
}

// ==================== 0x1801c6e70: HNS::Service::Request::GuestNetworkServiceRequest::Delete(_GUID const &) ====================
void __fastcall HNS::Service::Request::GuestNetworkServiceRequest::Delete(
        HNS::Service::Core::StorageManager ***this,
        const _GUID *a2)
{
  HNS::Service::Core::GuestNetworkServiceManager::Destroy(*(this + 3), a2);
}

// ==================== 0x1801c70f0: HNS::Service::Request::GuestNetworkServiceRequest::Get(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HNS::Service::Request::GuestNetworkServiceRequest::Get(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v8; // edx
  const unsigned __int16 *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r9
  bool v12; // bl
  int v13; // eax
  volatile signed __int32 *v14; // rbx
  __int64 v15; // rcx
  unsigned int v17; // eax
  int v18; // [rsp+20h] [rbp-58h]
  _BYTE v19[8]; // [rsp+28h] [rbp-50h] BYREF
  volatile signed __int32 *v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+38h] [rbp-40h]
  _BYTE v22[24]; // [rsp+40h] [rbp-38h] BYREF
  _GUID v23; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  v21 = -2;
  *(_QWORD *)&v23.Data1 = a2;
  if ( *(_WORD *)a3 != 0
    && (*(_WORD *)a3 != 47 || *(_WORD *)(a3 + 2) != 0)
    && (unsigned int)_o__wcsicmp(L"/all", a3) != 0 )
  {
    v23 = GUID_NULL;
    if ( !RequestPathHelper::GetPathGuid((const unsigned __int16 *)a3, &v23)
      || v23.Data1 == 0u && v23.Data2 == 0u && v23.Data3 == 0u && *(_QWORD *)v23.Data4 == 0 )
    {
      v17 = wil::verify_hresult<long>((wil *)0x80070003LL, v8);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x41,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\guestnetworkservicerequest.cpp",
        (const char *)v17,
        v18);
    }
    v9 = RequestPathHelper::Subpath((const unsigned __int16 *)a3);
    HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Find(
      *(_QWORD *)(a1 + 40),
      v19,
      &v23);
    v12 = false;
    if ( v9 != nullptr )
    {
      v13 = _o__wcsicmp(v9, L"detailed");
      v10 = 1;
      v12 = v13 == 0;
    }
    LOBYTE(v11) = v12;
    HNS::Service::Request::BaseRequest::Complete<6,std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>(
      v10,
      a2,
      v19,
      v11);
    v14 = v20;
    if ( v20 != nullptr && _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
    }
  }
  else
  {
    HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Enumerate(
      *(_QWORD *)(a1 + 40),
      v22,
      a4);
    HNS::Service::Request::BaseRequest::Complete<6,std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>(
      v15,
      a2,
      v22);
    std::vector<std::shared_ptr<HNS::Service::Resource::VFPRemoteSubnetRouteResource>>::~vector<std::shared_ptr<HNS::Service::Resource::VFPRemoteSubnetRouteResource>>((std::vector<class std::shared_ptr<class HNS::Service::Resource::VFPRemoteSubnetRouteResource>, class std::allocator<class std::shared_ptr<class HNS::Service::Resource::VFPRemoteSubnetRouteResource>>> *)v22);
  }
  return a2;
}

// ==================== 0x1801c72b0: HNS::Service::Request::GuestNetworkServiceRequest::GetName(void) ====================
const unsigned __int16 *__fastcall HNS::Service::Request::GuestNetworkServiceRequest::GetName(
        HNS::Service::Request::GuestNetworkServiceRequest *this)
{
  return L"GuestNetworkService";
}

// ==================== 0x1801c72c0: HNS::Service::Request::GuestNetworkServiceRequest::Post(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HNS::Service::Request::GuestNetworkServiceRequest::Post(
        __int64 a1,
        __int64 a2,
        _WORD *a3,
        __int64 a4)
{
  __int64 v7; // rax
  int v8; // edx
  _QWORD *v9; // r9
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rbx
  const char *v13; // r9
  int v14; // [rsp+20h] [rbp-60h]
  _BYTE v15[8]; // [rsp+38h] [rbp-48h] BYREF
  volatile signed __int32 *v16; // [rsp+40h] [rbp-40h]
  __int64 v17; // [rsp+48h] [rbp-38h]
  _QWORD v18[4]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v17 = -2;
  v7 = -1;
  do
    ++v7;
  while ( *(_WORD *)(a4 + 2 * v7) != 0 );
  HNS::Schema::ConvertToInternalJson<0>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
  if ( *a3 != 0 && (*a3 != 47 || a3[1] != 0) )
  {
    v13 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0015LL, v8);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x59,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\guestnetworkservicerequest.cpp",
      v13,
      v14);
  }
  v9 = v18;
  if ( v18[3] > 7u )
    v9 = (_QWORD *)v18[0];
  HNS::Service::Request::GuestNetworkServiceRequest::Create(
    a1 + 16,
    (unsigned __int64)v15,
    (__int64)&GUID_NULL,
    (__int64)v9);
  HNS::Service::Request::BaseRequest::Complete<6,std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>(
    v10,
    a2,
    v15,
    0);
  v11 = v16;
  if ( v16 != nullptr && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
  return a2;
}

