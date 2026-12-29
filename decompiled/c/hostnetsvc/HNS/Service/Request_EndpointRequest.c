// Binary: hostnetsvc.dll
// Group:  HNS/Service/Request_EndpointRequest.c
// Functions: 11

// ==================== 0x1801be840: HNS::Service::Request::EndpointRequest::GetName(void) ====================
const char *__fastcall HNS::Service::Request::EndpointRequest::GetName(HNS::Service::Request::EndpointRequest *this)
{
  return L"Endpoint";
}

// ==================== 0x1801cb514: HNS::Service::Request::EndpointRequest::AttachDetach(bool,_GUID const &,ushort const *) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Request::EndpointRequest::AttachDetach(
        HNS::Service::Core::NetworkEntityManager **this,
        char a2,
        const _GUID *a3,
        const unsigned __int16 *a4)
{
  __int64 v7; // rax
  int v8; // edx
  const unsigned __int16 *v9; // r8
  const unsigned __int16 *v10; // r9
  const unsigned __int16 *v11; // r8
  unsigned int v12; // eax
  int v13; // eax
  unsigned int v14; // eax
  const char *v15; // rdx
  unsigned int v16; // eax
  int v17; // [rsp+28h] [rbp-E0h]
  _BYTE v18[8]; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v19[24]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 *v20[2]; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v21; // [rsp+78h] [rbp-90h]
  int v22; // [rsp+88h] [rbp-80h]
  unsigned __int16 v23; // [rsp+8Ch] [rbp-7Ch]
  unsigned __int16 *v24[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v25; // [rsp+A0h] [rbp-68h]
  unsigned __int64 v26; // [rsp+A8h] [rbp-60h]
  _QWORD v27[4]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v28[32]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v29[32]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v30[32]; // [rsp+118h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  *(_OWORD *)v20 = 0;
  v21 = (__m128i)_xmm;
  LOWORD(v20[0]) = 0;
  v22 = 0;
  v23 = 0;
  *(_OWORD *)v24 = 0;
  v25 = 0;
  v26 = 7;
  LOWORD(v24[0]) = 0;
  v27[0] = a4;
  v7 = -1;
  do
    ++v7;
  while ( a4[v7] != 0 );
  v27[1] = v7;
  Marshal::JsonParser::JsonParser(v28, v27);
  Marshal::FromJson<Config::Network::HNS::v2::EndpointAttachDetachRequest,>(v18, v28, v20);
  if ( v18[0] == 0 )
  {
    HNS::Service::Util::FormatUnmarshallErrors_6(v27, v19);
    v13 = (unsigned int)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    v14 = wil::verify_hresult<long>((wil *)0x803B001BLL, v13);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x60,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\common\\include\\MarshalHelper.h",
      (const char *)v14,
      (int)"%ls",
      v15,
      -2);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)v19);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  if ( a2 != 0 )
  {
    if ( v22 != 0 )
    {
      if ( v22 == 1 )
      {
        v9 = (const unsigned __int16 *)v24;
        if ( v26 > 7 )
          v9 = v24[0];
        HNS::Service::Core::NetworkEntityManager::AttachEndpointVNic(*(this + 5), a3, v9);
      }
      else
      {
        if ( v22 != 2 )
        {
          v16 = wil::verify_hresult<long>((wil *)0x803B0015LL, v8);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0xE2,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointrequest.cpp",
            (const char *)v16,
            v17);
        }
        HNS::Service::Core::NetworkEntityManager::AttachEndpoint(*(this + 5), a3, v23);
      }
    }
    else
    {
      v10 = (const unsigned __int16 *)v20;
      if ( v21.m128i_i64[1] > 7uLL )
        v10 = v20[0];
      HNS::Service::Core::NetworkEntityManager::AttachEndpoint(*(this + 5), a3, v23, v10, true);
    }
  }
  else if ( v22 != 0 )
  {
    if ( (unsigned int)(v22 - 1) > 1 )
    {
      v12 = wil::verify_hresult<long>((wil *)0x803B0015LL, v8);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xFE,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointrequest.cpp",
        (const char *)v12,
        v17);
    }
    HNS::Service::Core::NetworkEntityManager::DetachEndpoint(*(this + 5), a3);
  }
  else
  {
    v11 = (const unsigned __int16 *)v20;
    if ( v21.m128i_i64[1] > 7uLL )
      v11 = v20[0];
    HNS::Service::Core::NetworkEntityManager::DetachEndpoint(*(this + 5), a3, v11, true);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
}

// ==================== 0x1801cb770: HNS::Service::Request::EndpointRequest::Create(_GUID const &,ushort const *) ====================
// Hidden C++ exception states: #wind=4
HNSObject *__fastcall HNS::Service::Request::EndpointRequest::Create(__int64 a1, HNSObject *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rcx
  HNS::Service::Interface::IManager *v8; // rdi
  volatile signed __int32 *v9; // rbx
  HNSObject *v11; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v12[3]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  volatile signed __int32 *v14; // [rsp+50h] [rbp-20h]
  HNS::Service::Interface::IManager *v15; // [rsp+58h] [rbp-18h]
  char v16; // [rsp+60h] [rbp-10h]
  HNSObject *v17; // [rsp+90h] [rbp+20h] BYREF
  HNSObject *v18; // [rsp+98h] [rbp+28h] BYREF

  v18 = a2;
  v12[1] = -2;
  HNS::Service::Request::BaseRequest::ParseAndValidate(a1, &v17, a4);
  v11 = v17;
  if ( v17 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v17 + 4);
  HNS::Service::Request::BaseRequest::SetOrGenerateId(v7, a3, &v11);
  v8 = *(HNS::Service::Interface::IManager **)(a1 + 24);
  v18 = v17;
  if ( v17 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v17 + 4);
  v12[2] = &v18;
  HNS::Service::Interface::IManager::AddRef(v8);
  v15 = v8;
  v16 = 1;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::CreateEndpoint", 0x3AFu);
  v12[0] = v18;
  if ( v18 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v18 + 4);
  HNS::Service::Core::NetworkEntityManager::FindEndpointNetwork(v8, &v13, v12);
  (*(void (__fastcall **)(__int64, HNSObject *, HNSObject **))(*(_QWORD *)v13 + 248LL))(v13, a2, &v18);
  HNS::Service::Core::StorageManager::LazyFlush();
  v9 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  HNS::Service::Interface::IManager::ReleaseRef(v8);
  if ( v18 != nullptr )
    HNSObject::Release(v18);
  if ( v17 != nullptr )
    HNSObject::Release(v17);
  return a2;
}

// ==================== 0x1801cb8d0: HNS::Service::Request::EndpointRequest::Delete(ushort const *) ====================
__int64 __fastcall HNS::Service::Request::EndpointRequest::Delete(__int64 a1, __int64 a2, const unsigned __int16 *a3)
{
  int v6; // edx
  const unsigned __int16 *v7; // rax
  __int64 v8; // rcx
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-38h]
  _GUID v12; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  HNSTraceProvider::TraceEnter("HNS::Service::Request::EndpointRequest::Delete", 0x97u);
  v12 = 0;
  if ( !RequestPathHelper::GetPathGuid(a3, &v12) )
  {
    v10 = wil::verify_hresult<long>((wil *)0x803B0015LL, v6);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xAF,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointrequest.cpp",
      (const char *)v10,
      v11);
  }
  v7 = RequestPathHelper::Subpath(a3);
  if ( v7 != nullptr && (unsigned int)_o__wcsicmp(v7, L"/force") != 0 )
    HNS::Service::Core::NetworkEntityManager::RemoveEndpoint(
      *(HNS::Service::Core::NetworkEntityManager **)(a1 + 40),
      (RTL_SRWLOCK *)&v12);
  HNS::Service::Request::BaseRequest::EmptySuccess(v8, a2);
  return a2;
}

// ==================== 0x1801cb9a0: HNS::Service::Request::EndpointRequest::Delete(_GUID const &) ====================
void __fastcall HNS::Service::Request::EndpointRequest::Delete(
        HNS::Service::Core::NetworkEntityManager **this,
        RTL_SRWLOCK *a2)
{
  HNS::Service::Core::NetworkEntityManager::RemoveEndpoint(*(this + 3), a2);
}

// ==================== 0x1801cb9b0: HNS::Service::Request::EndpointRequest::Enumerate(ushort const *) ====================
_QWORD *__fastcall HNS::Service::Request::EndpointRequest::Enumerate(__int64 a1, _QWORD *a2, __int64 a3)
{
  HNS::Service::Core::NetworkEntityManager::EnumerateEndpoints(*(RTL_SRWLOCK **)(a1 + 24), a2, a3);
  return a2;
}

// ==================== 0x1801cb9e0: HNS::Service::Request::EndpointRequest::Find(_GUID const &) ====================
__int64 __fastcall HNS::Service::Request::EndpointRequest::Find(__int64 a1, __int64 a2, __m128i *a3)
{
  HNS::Service::Core::NetworkEntityManager::FindEndpoint(*(_QWORD *)(a1 + 24), a2, a3);
  return a2;
}

// ==================== 0x1801cbc30: HNS::Service::Request::EndpointRequest::Get(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HNS::Service::Request::EndpointRequest::Get(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v8; // edx
  const unsigned __int16 *v9; // rbx
  __int64 v10; // rcx
  volatile signed __int32 *v11; // rbx
  __int64 v12; // rcx
  unsigned int v14; // eax
  int v15; // [rsp+20h] [rbp-58h]
  _BYTE v16[8]; // [rsp+28h] [rbp-50h] BYREF
  volatile signed __int32 *v17; // [rsp+30h] [rbp-48h]
  __int64 v18; // [rsp+38h] [rbp-40h]
  _QWORD v19[3]; // [rsp+40h] [rbp-38h] BYREF
  _GUID v20; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+30h]

  v18 = -2;
  *(_QWORD *)&v20.Data1 = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Request::EndpointRequest::Get", 0x24u);
  if ( *(_WORD *)a3 != 0
    && (*(_WORD *)a3 != 47 || *(_WORD *)(a3 + 2) != 0)
    && (unsigned int)_o__wcsicmp(L"/all", a3) != 0
    && (unsigned int)_o__wcsicmp(L"/filter", a3) != 0 )
  {
    v20 = GUID_NULL;
    if ( !RequestPathHelper::GetPathGuid((const unsigned __int16 *)a3, &v20)
      || v20.Data1 == 0u && v20.Data2 == 0u && v20.Data3 == 0u && *(_QWORD *)v20.Data4 == 0 )
    {
      v14 = wil::verify_hresult<long>((wil *)0x80070003LL, v8);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x46,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointrequest.cpp",
        (const char *)v14,
        v15);
    }
    v9 = RequestPathHelper::Subpath((const unsigned __int16 *)a3);
    HNS::Service::Core::NetworkEntityManager::FindEndpoint(*(_QWORD *)(a1 + 40), (__int64)v16, (__m128i *)&v20);
    if ( v9 != nullptr )
      _o__wcsicmp(v9, L"/detailed");
    HNS::Service::Request::BaseRequest::Complete<1,std::shared_ptr<HNS::Service::Network::Endpoint>>(v10, a2, v16);
    v11 = v17;
    if ( v17 != nullptr && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  else
  {
    HNS::Service::Core::NetworkEntityManager::EnumerateEndpoints(*(RTL_SRWLOCK **)(a1 + 40), v19, a4);
    HNS::Service::Request::BaseRequest::Complete<1,std::shared_ptr<HNS::Service::Network::Endpoint>>(v12, a2, v19);
    std::vector<std::shared_ptr<HNS::Service::Policy::DependentRuleInfo>>::~vector<std::shared_ptr<HNS::Service::Policy::DependentRuleInfo>>((std::vector<class std::shared_ptr<struct HNS::Service::Policy::DependentRuleInfo>, class std::allocator<class std::shared_ptr<struct HNS::Service::Policy::DependentRuleInfo>>> *)v19);
  }
  return a2;
}

// ==================== 0x1801cbe10: HNS::Service::Request::EndpointRequest::Modify(_GUID const &,ushort const *) ====================
void __fastcall HNS::Service::Request::EndpointRequest::Modify(
        HNS::Service::Request::EndpointRequest *this,
        const _GUID *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // rax
  HNS::Service::Core::NetworkEntityManager *v4; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v5[0] = a3;
  v3 = -1;
  do
    ++v3;
  while ( a3[v3] != 0 );
  v4 = *((HNS::Service::Core::NetworkEntityManager **)this + 3);
  v5[1] = v3;
  HNS::Service::Core::NetworkEntityManager::ModifyEndpoint(
    v4,
    a2,
    (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v5);
}

// ==================== 0x1801cbe50: HNS::Service::Request::EndpointRequest::Post(ushort const *,ushort const *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall HNS::Service::Request::EndpointRequest::Post(
        HNS::Service::Core::NetworkEntityManager **this,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rbx
  __int64 v9; // rax
  int v10; // edx
  const unsigned __int16 *v11; // rax
  int v12; // edx
  const unsigned __int16 *v13; // rdi
  _QWORD *v14; // r9
  __int64 v15; // rcx
  volatile signed __int32 *v16; // rdi
  char v17; // dl
  __int64 v18; // rcx
  int v19; // edx
  _QWORD *v20; // r9
  __int64 v21; // rcx
  const char *v23; // r9
  unsigned int v24; // eax
  unsigned int v25; // eax
  const unsigned __int16 *v26; // [rsp+20h] [rbp-59h] BYREF
  __int64 v27; // [rsp+28h] [rbp-51h]
  _BYTE v28[8]; // [rsp+38h] [rbp-41h] BYREF
  volatile signed __int32 *v29; // [rsp+40h] [rbp-39h]
  _BYTE v30[8]; // [rsp+48h] [rbp-31h] BYREF
  volatile signed __int32 *v31; // [rsp+50h] [rbp-29h]
  __int64 v32; // [rsp+58h] [rbp-21h]
  _GUID v33; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v34[3]; // [rsp+70h] [rbp-9h] BYREF
  unsigned __int64 v35; // [rsp+88h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v32 = -2;
  *(_QWORD *)&v33.Data1 = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Request::EndpointRequest::Post", 0x54u);
  v26 = a4;
  v8 = -1;
  v9 = -1;
  do
    ++v9;
  while ( a4[v9] != 0 );
  v27 = v9;
  HNS::Schema::ConvertToInternalJson<1>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
  if ( *(_WORD *)a3 == 0 || *(_WORD *)a3 == 47 && *(_WORD *)(a3 + 2) == 0 )
  {
    v20 = v34;
    if ( v35 > 7 )
      v20 = (_QWORD *)v34[0];
    HNS::Service::Request::EndpointRequest::Create(
      (__int64)(this + 2),
      (HNSObject *)v30,
      (__int64)&GUID_NULL,
      (__int64)v20);
    HNS::Service::Request::BaseRequest::Complete<1,std::shared_ptr<HNS::Service::Network::Endpoint>>(v21, a2, v30);
    v16 = v31;
    if ( v31 != nullptr && _InterlockedExchangeAdd(v31 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        goto LABEL_32;
    }
    goto LABEL_33;
  }
  v33 = 0;
  if ( !RequestPathHelper::GetPathGuid((const unsigned __int16 *)a3, &v33)
    || v33.Data1 == 0u && v33.Data2 == 0u && v33.Data3 == 0u && *(_QWORD *)v33.Data4 == 0 )
  {
    v23 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0015LL, v10);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x66,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointrequest.cpp",
      v23,
      (int)v26);
  }
  v11 = RequestPathHelper::Subpath((const unsigned __int16 *)a3);
  v13 = v11;
  if ( v11 == nullptr )
  {
    v25 = wil::verify_hresult<long>((wil *)0x803B0015LL, v12);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8B,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointrequest.cpp",
      (const char *)v25,
      (int)v26);
  }
  if ( (unsigned int)_o__wcsicmp(v11, &word_180308C40) != 0 )
  {
    if ( (unsigned int)_o__wcsicmp(v13, L"/attach") != 0 )
    {
      if ( (unsigned int)_o__wcsicmp(v13, L"/detach") != 0 )
      {
        if ( (unsigned int)_o__wcsicmp(v13, L"/modify") != 0 )
        {
          v24 = wil::verify_hresult<long>((wil *)0x803B0015LL, v19);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x84,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\request\\endpointrequest.cpp",
            (const char *)v24,
            (int)v26);
        }
        v26 = a4;
        do
          ++v8;
        while ( a4[v8] != 0 );
        v27 = v8;
        HNS::Service::Core::NetworkEntityManager::ModifyEndpoint(
          *(this + 5),
          &v33,
          (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)&v26);
        goto LABEL_26;
      }
      v17 = 0;
    }
    else
    {
      v17 = 1;
    }
    HNS::Service::Request::EndpointRequest::AttachDetach(this, v17, &v33, a4);
LABEL_26:
    HNS::Service::Request::BaseRequest::EmptySuccess(v18, a2);
    goto LABEL_33;
  }
  v14 = v34;
  if ( v35 > 7 )
    v14 = (_QWORD *)v34[0];
  HNS::Service::Request::EndpointRequest::UpdateEndpoint(this, v28, &v33, v14, v26, v27);
  HNS::Service::Request::BaseRequest::Complete<1,std::shared_ptr<HNS::Service::Network::Endpoint>>(v15, a2, v28);
  v16 = v29;
  if ( v29 != nullptr && _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
    if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
LABEL_32:
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
  }
LABEL_33:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
  return a2;
}

// ==================== 0x1801cc158: HNS::Service::Request::EndpointRequest::UpdateEndpoint(_GUID const &,ushort const *) ====================
// Hidden C++ exception states: #wind=5
HNS::Service::Network::Endpoint **__fastcall HNS::Service::Request::EndpointRequest::UpdateEndpoint(
        __int64 a1,
        HNS::Service::Network::Endpoint **a2,
        __m128i *a3,
        __int64 a4)
{
  HNS::Service::Interface::IManager *v7; // rsi
  _GUID *NetworkID; // rax
  volatile signed __int32 *v9; // rbx
  HNSObject *v11; // [rsp+20h] [rbp-39h] BYREF
  int v12; // [rsp+28h] [rbp-31h]
  HNSObject *v13; // [rsp+30h] [rbp-29h] BYREF
  HNS::Service::Network::BaseNetwork *v14; // [rsp+38h] [rbp-21h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-19h]
  __int64 v16; // [rsp+48h] [rbp-11h]
  HNS::Service::Network::Endpoint **v17; // [rsp+50h] [rbp-9h]
  HNSObject **v18; // [rsp+58h] [rbp-1h]
  HNS::Service::Interface::IManager *v19; // [rsp+60h] [rbp+7h]
  char v20; // [rsp+68h] [rbp+Fh]
  _GUID v21; // [rsp+70h] [rbp+17h] BYREF

  v16 = -2;
  v17 = a2;
  v12 = 0;
  HNS::Service::Request::BaseRequest::ParseAndValidate(a1, &v13, a4);
  v7 = *(HNS::Service::Interface::IManager **)(a1 + 40);
  v11 = v13;
  if ( v13 != nullptr )
    _InterlockedIncrement((volatile signed __int32 *)v13 + 4);
  v18 = &v11;
  HNS::Service::Interface::IManager::AddRef(v7);
  v19 = v7;
  v20 = 1;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::UpdateEndpoint", 0x45Du);
  HNS::Service::Core::NetworkEntityManager::FindEndpoint((__int64)v7, (__int64)a2, a3);
  v12 = 4;
  NetworkID = HNS::Service::Network::Endpoint::GetNetworkID(*a2, &v21);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Find(v7, &v14, NetworkID);
  HNS::Service::Network::BaseNetwork::UpdateEndpoint(
    v14,
    (struct std::shared_ptr<HNS::Service::Network::Endpoint> *)a2,
    (wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)&v11);
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NetworkEntityManager::UpdateEndpoint", 0x463u);
  v9 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  HNS::Service::Interface::IManager::ReleaseRef(v7);
  if ( v11 != nullptr )
    HNSObject::Release(v11);
  if ( v13 != nullptr )
    HNSObject::Release(v13);
  return a2;
}

