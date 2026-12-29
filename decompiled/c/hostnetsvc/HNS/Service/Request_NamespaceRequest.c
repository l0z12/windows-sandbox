// Binary: hostnetsvc.dll
// Group:  HNS/Service/Request_NamespaceRequest.c
// Functions: 6

// ==================== 0x1801bded4: HNS::Service::Request::NamespaceRequest::~NamespaceRequest(void) ====================
void __fastcall HNS::Service::Request::NamespaceRequest::~NamespaceRequest(
        HNS::Service::Request::NamespaceRequest *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  v1 = *((volatile signed __int32 **)this + 8);
  if ( v1 != nullptr && _InterlockedDecrement(v1 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedDecrement(v1 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v3 = *((volatile signed __int32 **)this + 6);
  if ( v3 != nullptr && _InterlockedDecrement(v3 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedDecrement(v3 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v4 = *((volatile signed __int32 **)this + 4);
  if ( v4 != nullptr && _InterlockedDecrement(v4 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedDecrement(v4 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
}

// ==================== 0x1801cd010: HNS::Service::Request::NamespaceRequest::Create(_GUID const &,ushort const *) ====================
// Hidden C++ exception states: #wind=1
HNSObject *__fastcall HNS::Service::Request::NamespaceRequest::Create(
        __int64 a1,
        HNSObject *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rcx
  HNS::Service::Core::NamespaceEntityManager *v8; // rcx
  HNSObject *v10; // [rsp+50h] [rbp+8h] BYREF
  HNSObject *v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  HNS::Service::Request::BaseRequest::ParseAndValidate(a1, &v11, a4);
  v10 = v11;
  if ( v11 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v11 + 4);
  HNS::Service::Request::BaseRequest::SetOrGenerateId(v7, a3, &v10);
  v8 = *(HNS::Service::Core::NamespaceEntityManager **)(a1 + 40);
  if ( v11 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v11 + 4);
  HNS::Service::Core::NamespaceEntityManager::Create(v8, a2);
  if ( v11 != nullptr )
    HNSObject::Release(v11);
  return a2;
}

// ==================== 0x1801cd0b0: HNS::Service::Request::NamespaceRequest::Delete(ushort const *) ====================
__int64 __fastcall HNS::Service::Request::NamespaceRequest::Delete(__int64 a1, __int64 a2, const unsigned __int16 *a3)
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
      (void *)0xA8,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\namespacerequest.cpp",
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

// ==================== 0x1801cd3e0: HNS::Service::Request::NamespaceRequest::Get(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HNS::Service::Request::NamespaceRequest::Get(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
    && (unsigned int)_o__wcsicmp(L"/all", a3) != 0
    && (unsigned int)_o__wcsicmp(L"/filter", a3) != 0 )
  {
    v23 = GUID_NULL;
    if ( !RequestPathHelper::GetPathGuid((const unsigned __int16 *)a3, &v23)
      || v23.Data1 == 0u && v23.Data2 == 0u && v23.Data3 == 0u && *(_QWORD *)v23.Data4 == 0 )
    {
      v17 = wil::verify_hresult<long>((wil *)0x80070003LL, v8);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x49,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\namespacerequest.cpp",
        (const char *)v17,
        v18);
    }
    v9 = RequestPathHelper::Subpath((const unsigned __int16 *)a3);
    HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Namespace>>::Find(
      *(_QWORD *)(a1 + 56),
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
    HNS::Service::Request::BaseRequest::Complete<2,std::shared_ptr<HNS::Service::Network::Namespace>>(v10, a2, v19, v11);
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
    HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Namespace>>::Enumerate(
      *(_QWORD *)(a1 + 56),
      v22,
      a4);
    HNS::Service::Request::BaseRequest::Complete<0,std::shared_ptr<HNS::Service::Network::BaseNetwork>>(v15, a2, v22);
    std::vector<std::shared_ptr<HNS::Service::Resource::VFPRemoteSubnetRouteResource>>::~vector<std::shared_ptr<HNS::Service::Resource::VFPRemoteSubnetRouteResource>>((std::vector<class std::shared_ptr<class HNS::Service::Resource::VFPRemoteSubnetRouteResource>, class std::allocator<class std::shared_ptr<class HNS::Service::Resource::VFPRemoteSubnetRouteResource>>> *)v22);
  }
  return a2;
}

// ==================== 0x1801cd5c0: HNS::Service::Request::NamespaceRequest::GetName(void) ====================
const unsigned __int16 *__fastcall HNS::Service::Request::NamespaceRequest::GetName(
        HNS::Service::Request::NamespaceRequest *this)
{
  return L"Namespace";
}

// ==================== 0x1801cd5d0: HNS::Service::Request::NamespaceRequest::Post(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=14
HNSObject *__fastcall HNS::Service::Request::NamespaceRequest::Post(
        __int64 a1,
        HNSObject *a2,
        __int64 a3,
        HNSObject *a4)
{
  __int64 v8; // rax
  int v9; // edx
  const unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // rdi
  HNSObject *v12; // rdx
  __int64 v13; // rax
  const char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  volatile signed __int32 *v17; // rbx
  struct Config::Network::HNS::v2::NamespaceAttachDetachRequest *v18; // r8
  Marshal::UnmarshalFlags v19; // r9d
  __int64 v20; // rax
  __int128 *v21; // rax
  unsigned int v22; // edi
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v25; // rcx
  struct Config::Network::HNS::v2::NamespaceAttachDetachRequest *v26; // r8
  Marshal::UnmarshalFlags v27; // r9d
  __int64 v28; // rax
  HNSObject *v29; // rax
  __int64 v30; // rcx
  volatile signed __int32 *v31; // rbx
  struct Config::Network::HNS::v2::NamespaceResource *v32; // r8
  Marshal::UnmarshalFlags v33; // r9d
  __int64 v34; // rax
  int v35; // edx
  int v36; // edi
  HNSObject *v37; // rcx
  __int64 v38; // rax
  HNSObject *v39; // rbx
  __int64 v40; // rcx
  volatile signed __int32 *v41; // rdi
  _QWORD *v42; // r9
  __int64 v43; // rcx
  const char *v45; // r9
  unsigned int v46; // eax
  int v47; // [rsp+28h] [rbp-E0h]
  HNSObject *v48[2]; // [rsp+38h] [rbp-D0h] BYREF
  HNSObject *v49[2]; // [rsp+48h] [rbp-C0h] BYREF
  HNS::Service::Network::Namespace *v50; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v51; // [rsp+68h] [rbp-A0h]
  HNS::Service::Network::Namespace *v52; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v53; // [rsp+78h] [rbp-90h]
  HNSObject *v54; // [rsp+80h] [rbp-88h]
  __int64 v55; // [rsp+88h] [rbp-80h]
  char v56[8]; // [rsp+90h] [rbp-78h] BYREF
  volatile signed __int32 *v57; // [rsp+98h] [rbp-70h]
  HNS::Service::Network::Namespace *v58; // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int32 *v59; // [rsp+A8h] [rbp-60h]
  char v60[8]; // [rsp+B0h] [rbp-58h] BYREF
  volatile signed __int32 *v61; // [rsp+B8h] [rbp-50h]
  int v62; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v63; // [rsp+D0h] [rbp-38h] BYREF
  __m128i v64; // [rsp+D8h] [rbp-30h]
  __m128i v65; // [rsp+E8h] [rbp-20h]
  __m128i v66; // [rsp+F8h] [rbp-10h]
  int v67; // [rsp+108h] [rbp+0h]
  __int64 v68; // [rsp+118h] [rbp+10h]
  _GUID v69; // [rsp+120h] [rbp+18h] BYREF
  _GUID v70; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v71[3]; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v72; // [rsp+170h] [rbp+68h]
  _GUID v73; // [rsp+178h] [rbp+70h] BYREF
  __m128i v74; // [rsp+188h] [rbp+80h]
  __int128 v75; // [rsp+198h] [rbp+90h] BYREF
  __int64 v76; // [rsp+1A8h] [rbp+A0h]
  unsigned __int64 v77; // [rsp+1B0h] [rbp+A8h]
  int v78; // [rsp+1B8h] [rbp+B0h]
  __int128 v79; // [rsp+1C0h] [rbp+B8h] BYREF
  HNSObject *v80; // [rsp+1D0h] [rbp+C8h]
  unsigned __int64 v81; // [rsp+1D8h] [rbp+D0h]
  int v82; // [rsp+1E0h] [rbp+D8h]
  _GUID v83; // [rsp+1E8h] [rbp+E0h] BYREF
  _QWORD v84[4]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  v68 = -2;
  v48[0] = a2;
  v54 = a4;
  v8 = -1;
  do
    ++v8;
  while ( *((_WORD *)a4 + v8) != 0 );
  v55 = v8;
  HNS::Schema::ConvertToInternalJson<2>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v71);
  if ( *(_WORD *)a3 == 0 || *(_WORD *)a3 == 47 && *(_WORD *)(a3 + 2) == 0 )
  {
    v42 = v71;
    if ( v72 > 7 )
      v42 = (_QWORD *)v71[0];
    HNS::Service::Request::NamespaceRequest::Create(a1 + 16, (HNSObject *)v60, (__int64)&GUID_NULL, (__int64)v42);
    HNS::Service::Request::BaseRequest::Complete<2,std::shared_ptr<HNS::Service::Network::Namespace>>(v43, a2, v60, 0);
    v17 = v61;
    if ( v61 != nullptr && _InterlockedExchangeAdd(v61 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
      if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
        goto LABEL_66;
    }
    goto LABEL_67;
  }
  v69 = 0;
  if ( !RequestPathHelper::GetPathGuid((const unsigned __int16 *)a3, &v69) )
    goto LABEL_68;
  v10 = RequestPathHelper::Subpath((const unsigned __int16 *)a3);
  v11 = v10;
  if ( v10 == nullptr )
    goto LABEL_68;
  if ( (unsigned int)_o__wcsicmp(v10, &word_180308C40) != 0 )
  {
    if ( (unsigned int)_o__wcsicmp(v11, L"/addResource") == 0 || (unsigned int)_o__wcsicmp(v11, L"/removeResource") == 0 )
    {
      v62 = 0;
      memset_0(&v63, 0, 0x40u);
      v63 = 0;
      v64 = 0;
      v65 = 0;
      v66 = 0;
      v67 = 0;
      *(_QWORD *)&v70.Data1 = a4;
      v34 = -1;
      do
        ++v34;
      while ( *((_WORD *)a4 + v34) != 0 );
      *(_QWORD *)v70.Data4 = v34;
      HNS::Service::Util::FromJsonThrow<Config::Network::HNS::v2::NamespaceResource,>(
        (HNS::Service::Util *)&v70,
        (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)&v62,
        v32,
        v33);
      if ( v62 != 0 )
      {
        v46 = wil::verify_hresult<long>((wil *)0x803B0015LL, v35);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x78,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\namespacerequest.cpp",
          (const char *)v46,
          v47);
      }
      v36 = _o__wcsicmp(v11, L"/addResource");
      Marshal::ToJson<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> const &,>(v84, &v63);
      v49[0] = nullptr;
      v37 = (HNSObject *)v84;
      if ( v84[3] > 7u )
        v37 = (HNSObject *)v84[0];
      v48[0] = v37;
      v38 = -1;
      do
        ++v38;
      while ( *((_WORD *)v37 + v38) != 0 );
      v48[1] = (HNSObject *)v38;
      ObjectFromJson(
        (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v48,
        (wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)v49);
      v73 = 0;
      v74 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v73,
        L"Id",
        2u);
      v39 = v49[0];
      HNSObject::GetGuid(
        v49[0],
        &v83,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v73);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v73);
      HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Namespace>>::Find(
        *(_QWORD *)(a1 + 56),
        &v52,
        &v69);
      if ( v36 != 0 )
        HNS::Service::Network::Namespace::RemoveEndpoint((RTL_SRWLOCK *)v52, &v83);
      else
        HNS::Service::Network::Namespace::AddEndpoint(v52, (__m128i *)&v83);
      v41 = v53;
      if ( v53 != nullptr )
      {
        if ( _InterlockedExchangeAdd(v53 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v41)(v41);
          if ( _InterlockedExchangeAdd(v41 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v41 + 8LL))(v41);
        }
        v39 = v49[0];
      }
      HNS::Service::Request::BaseRequest::EmptySuccess(v40, a2);
      if ( v39 != nullptr )
        HNSObject::Release(v39);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v84);
      Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>::~DelayedBase<void,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *)&v63);
      goto LABEL_67;
    }
    if ( (unsigned int)_o__wcsicmp(v11, L"/attach") == 0 )
    {
      v75 = 0;
      v76 = 0;
      v77 = 7;
      LOWORD(v75) = 0;
      v78 = 0;
      v49[0] = a4;
      v20 = -1;
      do
        ++v20;
      while ( *((_WORD *)a4 + v20) != 0 );
      v49[1] = (HNSObject *)v20;
      HNS::Service::Util::FromJsonThrow<Config::Network::HNS::v2::NamespaceAttachDetachRequest,>(
        (HNS::Service::Util *)v49,
        (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)&v75,
        v18,
        v19);
      HNSObject::Create(v48);
      v21 = &v75;
      if ( v77 > 7 )
        v21 = (__int128 *)v75;
      *(_QWORD *)&v70.Data1 = v21;
      *(_QWORD *)v70.Data4 = v76;
      HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Namespace>>::Find(
        *(_QWORD *)(a1 + 56),
        &v50,
        &v69);
      v73 = v70;
      HNS::Service::Network::Namespace::Attach(v50);
      v22 = Property<unsigned long>::get((HNS::Service::Network::Namespace *)((char *)v50 + 1104));
      v23 = v51;
      if ( v51 != nullptr && _InterlockedExchangeAdd(v51 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v23)(v23);
        if ( _InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
      }
      memset(&v70, 0, 32);
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v70,
        L"CompartmentId",
        0xDu);
      LODWORD(v49[0]) = v22;
      v73 = GUID_NULL;
      HNSObject::Set<unsigned long>(
        v48[0],
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v70,
        (const unsigned int *)v49,
        0x12u,
        &v73);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v70);
      HNS::Service::Request::BaseRequest::Complete<2>(v24, a2, v48);
      if ( v48[0] != nullptr )
        HNSObject::Release(v48[0]);
      v25 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v75;
LABEL_32:
      std::wstring::~wstring(v25);
      goto LABEL_67;
    }
    if ( (unsigned int)_o__wcsicmp(v11, L"/detach") == 0 )
    {
      v79 = 0;
      v80 = nullptr;
      v81 = 7;
      LOWORD(v79) = 0;
      v82 = 0;
      *(_QWORD *)&v70.Data1 = a4;
      v28 = -1;
      do
        ++v28;
      while ( *((_WORD *)a4 + v28) != 0 );
      *(_QWORD *)v70.Data4 = v28;
      HNS::Service::Util::FromJsonThrow<Config::Network::HNS::v2::NamespaceAttachDetachRequest,>(
        (HNS::Service::Util *)&v70,
        (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)&v79,
        v26,
        v27);
      v29 = (HNSObject *)&v79;
      if ( v81 > 7 )
        v29 = (HNSObject *)v79;
      v48[0] = v29;
      v48[1] = v80;
      HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Namespace>>::Find(
        *(_QWORD *)(a1 + 56),
        &v58,
        &v69);
      v73 = *(_GUID *)v48;
      HNS::Service::Network::Namespace::Detach(v58);
      v31 = v59;
      if ( v59 != nullptr && _InterlockedExchangeAdd(v59 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v31)(v31);
        if ( _InterlockedExchangeAdd(v31 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
      }
      HNS::Service::Request::BaseRequest::EmptySuccess(v30, a2);
      v25 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v79;
      goto LABEL_32;
    }
LABEL_68:
    v45 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0015LL, v9);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x96,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\namespacerequest.cpp",
      v45,
      v47);
  }
  v12 = (HNSObject *)v71;
  if ( v72 > 7 )
    v12 = (HNSObject *)v71[0];
  v48[0] = v12;
  v13 = -1;
  do
    ++v13;
  while ( *((_WORD *)v12 + v13) != 0 );
  v48[1] = (HNSObject *)v13;
  HNS::Service::Core::NamespaceEntityManager::Modify(
    *(HNS::Service::Core::NamespaceEntityManager **)(a1 + 56),
    &v69,
    (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v48);
  v15 = *(_QWORD *)(a1 + 24);
  if ( v15 == 0 )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x24,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\RequestHandler.h",
      v14);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Namespace>>::Find(v15, v56, &v69);
  HNS::Service::Request::BaseRequest::Complete<2,std::shared_ptr<HNS::Service::Network::Namespace>>(v16, a2, v56, 0);
  v17 = v57;
  if ( v57 != nullptr && _InterlockedExchangeAdd(v57 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
LABEL_66:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  }
LABEL_67:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v71);
  return a2;
}

