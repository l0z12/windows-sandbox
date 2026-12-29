// Binary: hostnetsvc.dll
// Group:  Details.c
// Functions: 18

// ==================== 0x18028d9dc: Details::AcquireContext<Details::EndpointContext,_GUID,_GUID &>(_GUID &&,_GUID &) ====================
_QWORD *__fastcall Details::AcquireContext<Details::EndpointContext,_GUID,_GUID &>(
        _QWORD *a1,
        __m128i *a2,
        __m128i *a3)
{
  char *v7; // [rsp+40h] [rbp+8h]

  v7 = (char *)operator new(0x24u);
  *(_DWORD *)v7 = -2;
  *(__m128i *)(v7 + 4) = *a2;
  *(__m128i *)(v7 + 20) = *a3;
  *a1 = v7;
  return a1;
}

// ==================== 0x1802986a4: Details::ReleaseGenericContext2<HNS::Schema::HostComputeNamespace,void *>(void * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Details::ReleaseGenericContext2<HNS::Schema::HostComputeNamespace,void *>(void **a1)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  int v4; // eax
  volatile signed __int32 *v5; // rbx
  unsigned int v7; // esi
  volatile signed __int32 *v8; // rbx
  const char *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h]
  HNS::Service::Core::WcnAgentManager *v12; // [rsp+28h] [rbp-30h] BYREF
  volatile signed __int32 *v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v17; // [rsp+68h] [rbp+10h]

  v11 = -2;
  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(&v14);
  HNS::Service::Request::RequestManager::GetWcnAgentManager(*RequestHandler, &v12);
  v3 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  if ( *(_QWORD *)(*((_QWORD *)v12 + 16) + 128LL) != 0 )
  {
    if ( a1 != nullptr )
    {
      v4 = HNS::Service::Core::WcnAgentManager::InvokeCloseFunction<HNS::Schema::HostComputeNamespace,void *>(v12, *a1);
      if ( v4 < 0 )
      {
        try
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x196,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
            (const char *)(unsigned int)v4,
            v11);
        }
        catch ( ... )
        {
          *(_DWORD *)(v10 + 104) = wil::details::in1diag3::Return_CaughtException(
                                     retaddr,
                                     (void *)0x1A0,
                                     (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
                                     v9);
          return v17;
        }
      }
      *a1 = nullptr;
    }
    if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      v5 = v13;
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    return 0;
  }
  else
  {
    v7 = Details::ReleaseGenericContext<void *>(a1);
    if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      v8 = v13;
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    return v7;
  }
}

// ==================== 0x180299070: Details::ValidateContext<Details::EndpointContext>(void *) ====================
struct Details::EndpointContext *__fastcall Details::ValidateContext<Details::EndpointContext>(_DWORD *a1, int a2)
{
  unsigned int v3; // eax
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 == nullptr )
  {
    v3 = wil::verify_hresult<long>((wil *)0x80070006LL, a2);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
      (const char *)v3,
      v5);
  }
  if ( *a1 != -2 )
  {
    v4 = wil::verify_hresult<long>((wil *)0x80070006LL, a2);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x56,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
      (const char *)v4,
      v5);
  }
  return (struct Details::EndpointContext *)a1;
}

// ==================== 0x180299ac8: Details::CloseEndpoint2(void * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Details::CloseEndpoint2(void **a1)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  int v4; // eax
  volatile signed __int32 *v5; // rbx
  unsigned int v7; // esi
  volatile signed __int32 *v8; // rbx
  const char *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h]
  HNS::Service::Core::WcnAgentManager *v12; // [rsp+28h] [rbp-30h] BYREF
  volatile signed __int32 *v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+38h] [rbp-20h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v17; // [rsp+68h] [rbp+10h]

  v11 = -2;
  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(&v14);
  HNS::Service::Request::RequestManager::GetWcnAgentManager(*RequestHandler, &v12);
  v3 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  if ( *(_QWORD *)(*((_QWORD *)v12 + 16) + 184LL) != 0 )
  {
    if ( a1 != nullptr )
    {
      v4 = HNS::Service::Core::WcnAgentManager::InvokeCloseFunction<HNS::Schema::HostComputeEndpoint,void *>(v12, *a1);
      if ( v4 < 0 )
      {
        try
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x33F,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
            (const char *)(unsigned int)v4,
            v11);
        }
        catch ( ... )
        {
          *(_DWORD *)(v10 + 104) = wil::details::in1diag3::Return_CaughtException(
                                     retaddr,
                                     (void *)0x349,
                                     (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
                                     v9);
          return v17;
        }
      }
      *a1 = nullptr;
    }
    if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      v5 = v13;
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    return 0;
  }
  else
  {
    v7 = Details::CloseEndpoint(a1);
    if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      v8 = v13;
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    return v7;
  }
}

// ==================== 0x180299c3c: Details::CloseEndpoint(void * *) ====================
__int64 __fastcall Details::CloseEndpoint(void **a1, int a2)
{
  _DWORD *v3; // rcx
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *a1;
  try
  {
    Details::ValidateContext<Details::EndpointContext>(v3, a2);
    operator delete(*a1, nullptr);
    *a1 = nullptr;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x335,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180299c7c: Details::CreateEndpoint(void *,_GUID const &,ushort const *,void * *,ushort * *) ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall Details::CreateEndpoint(
        void *a1,
        const _GUID *a2,
        const unsigned __int16 *a3,
        void **a4,
        unsigned __int16 **a5)
{
  __int64 v9; // rax
  __int64 v10; // rdx
  const char *v11; // rcx
  const char *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  const wchar_t *v15; // rcx
  const wchar_t *v16; // rax
  __int64 v17; // rax
  bool v18; // r8
  const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *v19; // rdx
  __int64 v20; // rax
  Marshal::UnmarshalFlags v21; // r9d
  struct Details::GenericContext *v22; // r15
  __int64 RequestHandler; // rax
  __int64 v24; // rsi
  volatile signed __int32 *v25; // rbx
  __int64 v26; // rsi
  __int64 v27; // rsi
  volatile signed __int32 *v28; // rdi
  __int64 v29; // rax
  _QWORD *v30; // r9
  void **v31; // rax
  void *v32; // rcx
  volatile signed __int32 *v33; // rdi
  const wil::ResultException *v34; // r8
  __int64 result; // rax
  struct HNS::Service::Resource::ExternalAdapterResource *v36; // rdi
  void (__fastcall *v37)(struct HNS::Service::Resource::ExternalAdapterResource *, _GUID *); // rbx
  HNS::Service::Interface::IEntity *v38; // rax
  _GUID *ID; // rdx
  int v40; // edx
  unsigned int v41; // eax
  int v42; // [rsp+20h] [rbp-5B8h]
  const unsigned __int16 *v43; // [rsp+40h] [rbp-598h] BYREF
  __int64 v44; // [rsp+48h] [rbp-590h]
  _QWORD v45[2]; // [rsp+50h] [rbp-588h] BYREF
  HNS::Service::Network::Endpoint *v46; // [rsp+60h] [rbp-578h] BYREF
  volatile signed __int32 *v47; // [rsp+68h] [rbp-570h]
  void *v48; // [rsp+70h] [rbp-568h] BYREF
  __m128i v49; // [rsp+80h] [rbp-558h]
  __m128i v50; // [rsp+90h] [rbp-548h]
  _GUID v51; // [rsp+A0h] [rbp-538h]
  const unsigned __int16 *v52; // [rsp+B0h] [rbp-528h]
  __int64 v53; // [rsp+B8h] [rbp-520h]
  __int64 v54; // [rsp+C0h] [rbp-518h]
  unsigned __int16 **v55; // [rsp+C8h] [rbp-510h] BYREF
  __m128i v56; // [rsp+D0h] [rbp-508h] BYREF
  __m128i v57; // [rsp+E0h] [rbp-4F8h] BYREF
  _BYTE v58[8]; // [rsp+F0h] [rbp-4E8h] BYREF
  volatile signed __int32 *v59; // [rsp+F8h] [rbp-4E0h]
  _GUID v60; // [rsp+100h] [rbp-4D8h] BYREF
  _GUID v61; // [rsp+110h] [rbp-4C8h] BYREF
  _QWORD v62[4]; // [rsp+120h] [rbp-4B8h] BYREF
  _GUID v63; // [rsp+140h] [rbp-498h] BYREF
  _GUID v64; // [rsp+150h] [rbp-488h] BYREF
  _QWORD v65[42]; // [rsp+160h] [rbp-478h] BYREF
  _BYTE v66[736]; // [rsp+2B0h] [rbp-328h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]

  v54 = -2;
  v49.m128i_i64[0] = (__int64)a3;
  v9 = -1;
  do
    ++v9;
  while ( a3[v9] != 0 );
  v49.m128i_i64[1] = v9;
  v10 = 9;
  v11 = L"Endpoint";
  v12 = nullptr;
  if ( *(_WORD *)L"Endpoint" != 0 )
  {
    while ( v10 != 1 )
    {
      --v10;
      v11 += 2;
      if ( *(_WORD *)v11 == 0 )
        goto LABEL_6;
    }
  }
  else
  {
LABEL_6:
    v12 = v11;
  }
  try
  {
    if ( v12 == nullptr || (v13 = (v12 - L"Endpoint") >> 1) == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        (const char *)a4);
    v50.m128i_i64[0] = (__int64)L"Endpoint";
    v50.m128i_i64[1] = v13;
    v14 = 7;
    v15 = L"Create";
    v16 = nullptr;
    while ( v14 != 1 )
    {
      --v14;
      if ( *++v15 == 0 )
      {
        v16 = v15;
        break;
      }
    }
    if ( v16 == nullptr || (v17 = v16 - L"Create") == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        (const char *)a4);
    *(_QWORD *)&v51.Data1 = L"Create";
    *(_QWORD *)v51.Data4 = v17;
    v56 = v49;
    v57 = v50;
    v60 = v51;
    HNS::Service::Server::TraceRpcCall(&v60, &v57, &v56, a2);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v65,
      "HnsRpcV2_Create",
      v18);
    v65[0] = &HNSTraceProvider::HnsRpcV2_Create::`vftable';
    HNSTraceProvider::HnsRpcV2_Create::StartActivity((HNSTraceProvider::HnsRpcV2_Create *)v65, L"Endpoints", a2, a3);
    if ( a5 != nullptr )
      *a5 = nullptr;
    v43 = a3;
    v20 = -1;
    do
      ++v20;
    while ( a3[v20] != 0 );
    v44 = v20;
    if ( !HNS::Schema::IsV1Schema<std::basic_string_view<unsigned short>>((HNS::Schema *)&v43, v19) )
    {
      HNS::Schema::HostComputeEndpoint::HostComputeEndpoint((HNS::Schema::HostComputeEndpoint *)v66);
      HNS::Service::Util::FromJsonThrow<HNS::Schema::HostComputeEndpoint,>(
        (HNS::Service::Util *)&v43,
        (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v66,
        (HNS::Schema::HostComputeEndpoint *)6,
        v21);
      HNS::Schema::HostComputeEndpoint::~HostComputeEndpoint((HNS::Schema::HostComputeEndpoint *)v66);
    }
    v22 = Details::ValidateContext<Details::GenericContext>(a1);
    RequestHandler = HNS::Service::Server::GetRequestHandler(v58);
    v24 = *(_QWORD *)RequestHandler;
    v25 = *(volatile signed __int32 **)(*(_QWORD *)RequestHandler + 320LL);
    if ( v25 != nullptr )
    {
      _InterlockedIncrement(v25 + 2);
      v25 = *(volatile signed __int32 **)(v24 + 320);
    }
    v26 = *(_QWORD *)(v24 + 312);
    if ( v26 != 0 )
    {
      v27 = v26 + 16;
      v45[0] = v27;
    }
    else
    {
      v27 = 0;
      v45[0] = 0;
    }
    v45[1] = v25;
    v28 = v59;
    if ( v59 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v59 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v28)(v28);
        if ( _InterlockedExchangeAdd(v28 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v28 + 8LL))(v28);
      }
      v27 = v45[0];
    }
    v52 = a3;
    v29 = -1;
    do
      ++v29;
    while ( a3[v29] != 0 );
    v53 = v29;
    HNS::Schema::ConvertToInternalJson<1>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v62);
    v30 = v62;
    if ( v62[3] > 7u )
      v30 = (_QWORD *)v62[0];
    (*(void (__fastcall **)(__int64, HNS::Service::Network::Endpoint **, const _GUID *, _QWORD *))(*(_QWORD *)v27 + 24LL))(
      v27,
      &v46,
      a2,
      v30);
    HNS::Service::Network::Endpoint::GetNetworkID(v46, &v61);
    if ( *(_QWORD *)&v61.Data1 != *(_QWORD *)((char *)v22 + 4) || *(_QWORD *)v61.Data4 != *(_QWORD *)((char *)v22 + 12) )
    {
      v36 = std::shared_ptr<HNS::Service::Resource::ExternalAdapterResource>::operator-><HNS::Service::Resource::ExternalAdapterResource,0>((std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *)v45);
      v37 = *(void (__fastcall **)(struct HNS::Service::Resource::ExternalAdapterResource *, _GUID *))(*(_QWORD *)v36 + 40LL);
      v38 = std::shared_ptr<HNS::Service::Resource::ExternalAdapterResource>::operator-><HNS::Service::Resource::ExternalAdapterResource,0>((std::shared_ptr<class HNS::Service::Resource::ExternalAdapterResource> *)&v46);
      ID = HNS::Service::Interface::IEntity::GetID(v38, &v60);
      v37(v36, ID);
      v41 = wil::verify_hresult<long>((wil *)0x80070057LL, v40);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x258,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
        (const char *)v41,
        v42);
    }
    HNSObject::Get<_GUID>(*((HNSObject **)v46 + 101), &v63, (HNS::Service::Network::Endpoint *)((char *)v46 + 752));
    v31 = (void **)Details::AcquireContext<Details::EndpointContext,_GUID,_GUID &>(
                     &v48,
                     (__m128i *)&v63,
                     (__m128i *)&v61);
    v32 = *v31;
    *v31 = nullptr;
    *a4 = v32;
    if ( v48 != nullptr )
      operator delete(v48, (const std::nothrow_t *)0x24);
    HNSObject::Get<_GUID>(*((HNSObject **)v46 + 101), &v64, (HNS::Service::Network::Endpoint *)((char *)v46 + 752));
    HNSTraceProvider::HnsRpcV2_Create::Stop((HNSTraceProvider::HnsRpcV2_Create *)v65, &v64);
    v33 = v47;
    if ( v47 != nullptr && _InterlockedExchangeAdd(v47 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v33)(v33);
      if ( _InterlockedExchangeAdd(v33 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 8LL))(v33);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v62);
    if ( v25 != nullptr && _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v25)(v25);
      if ( _InterlockedExchangeAdd(v25 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8LL))(v25);
    }
    v65[0] = &HNSTraceProvider::HnsRpcV2_Create::`vftable';
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v65);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v65);
    result = 0;
  }
  catch ( const wil::ResultException *v55 )
  {
    if ( a5 != nullptr )
      return (unsigned int)HNS::Service::Server::BuildErrorStringException((HNS::Service::Server *)a5, v55, v34);
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  catch ( ... )
  {
    if ( a5 != nullptr )
    {
      v43 = nullptr;
      v44 = 0;
      v60 = (_GUID)0;
      return (unsigned int)HNS::Service::Server::BuildErrorString(a5, &v60);
    }
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  return result;
}

// ==================== 0x18029a1d8: Details::DeleteEndpoint(_GUID const &,ushort * *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Details::DeleteEndpoint(_GUID *a1, unsigned __int16 **a2, __int64 a3, const char *a4)
{
  __int64 v6; // rdx
  const char *v7; // rcx
  const char *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  const wchar_t *v11; // rcx
  const wchar_t *v12; // rax
  __int64 v13; // rax
  bool v14; // r8
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v16; // rbx
  int v17; // edx
  __int64 v18; // rbx
  const wil::ResultException *v19; // r8
  __int64 result; // rax
  __int128 v22; // [rsp+30h] [rbp-208h] BYREF
  unsigned __int128 v23; // [rsp+40h] [rbp-1F8h] BYREF
  __m128i v24; // [rsp+50h] [rbp-1E8h]
  __m128i v25; // [rsp+60h] [rbp-1D8h]
  __m128i v26; // [rsp+70h] [rbp-1C8h]
  __int64 v27; // [rsp+80h] [rbp-1B8h]
  unsigned __int16 **v28; // [rsp+88h] [rbp-1B0h] BYREF
  __m128i v29; // [rsp+90h] [rbp-1A8h] BYREF
  __m128i v30; // [rsp+A0h] [rbp-198h] BYREF
  _BYTE v31[8]; // [rsp+B0h] [rbp-188h] BYREF
  volatile signed __int32 *v32; // [rsp+B8h] [rbp-180h]
  _QWORD v33[42]; // [rsp+C0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  v27 = -2;
  v24.m128i_i64[0] = (__int64)&word_180308C40;
  v24.m128i_i64[1] = 0;
  v6 = 9;
  v7 = L"Endpoint";
  v8 = nullptr;
  if ( *(_WORD *)L"Endpoint" != 0 )
  {
    while ( v6 != 1 )
    {
      --v6;
      v7 += 2;
      if ( *(_WORD *)v7 == 0 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v8 = v7;
  }
  if ( v8 == nullptr || (v9 = (v8 - L"Endpoint") >> 1) == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      a4);
  v25.m128i_i64[0] = (__int64)L"Endpoint";
  v25.m128i_i64[1] = v9;
  v10 = 7;
  v11 = L"Delete";
  v12 = nullptr;
  while ( v10 != 1 )
  {
    --v10;
    if ( *++v11 == 0 )
    {
      v12 = v11;
      break;
    }
  }
  if ( v12 == nullptr || (v13 = v12 - L"Delete") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      a4);
  try
  {
    v26.m128i_i64[0] = (__int64)L"Delete";
    v26.m128i_i64[1] = v13;
    v29 = v24;
    v30 = v25;
    v23 = (unsigned __int128)v26;
    HNS::Service::Server::TraceRpcCall(&v23, &v30, &v29, a1);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
      "HnsRpcV2_Delete",
      v14);
    v33[0] = &HNSTraceProvider::HnsRpcV2_Delete::`vftable';
    HNSTraceProvider::HnsRpcV2_Delete::StartActivity((HNSTraceProvider::HnsRpcV2_Delete *)v33, L"Endpoint", a1);
    if ( a2 != nullptr )
      *a2 = nullptr;
    RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v31);
    HNS::Service::Request::RequestManager::GetNetworkManager(*RequestHandler, &v22);
    v16 = v32;
    if ( v32 != nullptr && _InterlockedExchangeAdd(v32 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
    HNS::Service::Core::NetworkEntityManager::RemoveEndpoint(
      (HNS::Service::Core::NetworkEntityManager *)v22,
      (RTL_SRWLOCK *)a1);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
      v17);
    if ( *((_QWORD *)&v22 + 1) != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v22 + 1) + 8LL), 0xFFFFFFFF) == 1 )
    {
      v18 = *((_QWORD *)&v22 + 1);
      (***((void (__fastcall ****)(_QWORD))&v22 + 1))(*((_QWORD *)&v22 + 1));
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v22 + 1) + 8LL))(*((_QWORD *)&v22 + 1));
    }
    v33[0] = &HNSTraceProvider::HnsRpcV2_Delete::`vftable';
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
    result = 0;
  }
  catch ( const wil::ResultException *v28 )
  {
    if ( a2 != nullptr )
      return (unsigned int)HNS::Service::Server::BuildErrorStringException((HNS::Service::Server *)a2, v28, v19);
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  catch ( ... )
  {
    if ( a2 != nullptr )
    {
      v22 = 0u;
      v23 = 0;
      return (unsigned int)HNS::Service::Server::BuildErrorString(a2, &v23);
    }
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  return result;
}

// ==================== 0x18029a5c8: Details::EnumerateEndpoints2(ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Details::EnumerateEndpoints2(
        const unsigned __int16 *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v7; // rbx
  int v8; // eax
  volatile signed __int32 *v9; // rbx
  unsigned int v11; // esi
  volatile signed __int32 *v12; // rbx
  _BYTE *v13; // rbp
  HNS::Service::Server *v14; // rcx
  const wil::ResultException *v15; // r8
  __m128i *v16; // rbp
  __int64 v17; // rcx
  _BYTE *v18; // rdx
  __m128i *v19; // rdx
  _BYTE v20[32]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v21; // [rsp+20h] [rbp-48h]
  const wil::ResultException *v22; // [rsp+28h] [rbp-40h] BYREF
  HNS::Service::Core::WcnAgentManager *v23; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v24; // [rsp+38h] [rbp-30h]
  __int64 v25; // [rsp+40h] [rbp-28h] BYREF
  volatile signed __int32 *v26; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v28; // [rsp+88h] [rbp+20h]
  unsigned int v29; // [rsp+88h] [rbp+20h]

  v21 = -2;
  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(&v25);
  HNS::Service::Request::RequestManager::GetWcnAgentManager(*RequestHandler, &v23);
  v7 = v26;
  if ( v26 != nullptr && _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( *(_QWORD *)(*((_QWORD *)v23 + 16) + 136LL) != 0 )
  {
    v8 = HNS::Service::Core::WcnAgentManager::InvokeEnumerateFunction<HNS::Schema::HostComputeEndpoint>(v23, a1, a2);
    if ( v8 < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x232,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
          (const char *)(unsigned int)v8,
          v21);
      }
      catch ( const wil::ResultException *v22 )
      {
        v18 = v20;
        v13 = v18;
        v14 = *((HNS::Service::Server **)v18 + 16);
        if ( v14 != nullptr )
        {
          *((_DWORD *)v13 + 34) = HNS::Service::Server::BuildErrorStringException(
                                    v14,
                                    *((unsigned __int16 ***)v13 + 5),
                                    v15);
          return v28;
        }
        *((_DWORD *)v13 + 34) = wil::ResultFromCaughtException(nullptr);
        return v29;
      }
      catch ( ... )
      {
        v19 = (__m128i *)v20;
        v16 = v19;
        v17 = v19[8].m128i_i64[0];
        if ( v17 != 0 )
        {
          v16[3] = 0;
          v16[3].m128i_i64[0] = 0;
          v16[3].m128i_i64[1] = 0;
          v16[3] = v16[3];
          v16[8].m128i_i32[2] = HNS::Service::Server::BuildErrorString(v17, &v16[3]);
          return v28;
        }
        v16[8].m128i_i32[2] = wil::ResultFromCaughtException(nullptr);
        return v28;
      }
    }
    if ( v24 != nullptr && _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
    {
      v9 = v24;
      (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
    }
    return 0;
  }
  else
  {
    v11 = Details::EnumerateEndpoints(a1, a2, a3);
    if ( v24 != nullptr && _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
    {
      v12 = v24;
      (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
    }
    return v11;
  }
}

// ==================== 0x18029a75c: Details::EnumerateEndpoints(ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall Details::EnumerateEndpoints(
        const unsigned __int16 *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v7; // rbx
  __int64 v8; // rax
  _QWORD *v9; // rax
  __int128 *v10; // r8
  _GUID *v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r15
  _GUID *v14; // rbx
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  __int64 v17; // rax
  unsigned __int16 **MidlString; // rax
  unsigned __int16 *v19; // rcx
  int v20; // edx
  volatile signed __int32 *v21; // rbx
  const wil::ResultException *v22; // r8
  __int64 result; // rax
  RTL_SRWLOCK *v25; // [rsp+30h] [rbp-2E8h] BYREF
  volatile signed __int32 *v26; // [rsp+38h] [rbp-2E0h]
  __m128i v27; // [rsp+40h] [rbp-2D8h] BYREF
  _GUID *v28; // [rsp+50h] [rbp-2C8h]
  void *v29; // [rsp+58h] [rbp-2C0h] BYREF
  __m128i v30; // [rsp+60h] [rbp-2B8h]
  __m128i v31; // [rsp+70h] [rbp-2A8h]
  _QWORD v32[2]; // [rsp+80h] [rbp-298h] BYREF
  _QWORD v33[4]; // [rsp+90h] [rbp-288h] BYREF
  unsigned __int16 **v34; // [rsp+B0h] [rbp-268h] BYREF
  char v35[8]; // [rsp+B8h] [rbp-260h] BYREF
  volatile signed __int32 *v36; // [rsp+C0h] [rbp-258h]
  __m128i v37; // [rsp+D0h] [rbp-248h] BYREF
  __m128i v38; // [rsp+E0h] [rbp-238h] BYREF
  char v39[8]; // [rsp+F0h] [rbp-228h] BYREF
  char v40[24]; // [rsp+F8h] [rbp-220h] BYREF
  __int64 v41; // [rsp+110h] [rbp-208h] BYREF
  int v42; // [rsp+118h] [rbp-200h]
  __int128 v43; // [rsp+120h] [rbp-1F8h] BYREF
  __m128i v44; // [rsp+130h] [rbp-1E8h]
  _GUID v45; // [rsp+140h] [rbp-1D8h] BYREF
  _QWORD v46[4]; // [rsp+150h] [rbp-1C8h] BYREF
  _BYTE v47[32]; // [rsp+170h] [rbp-1A8h] BYREF
  _QWORD v48[42]; // [rsp+190h] [rbp-188h] BYREF

  v33[3] = -2;
  wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v48,
    "HnsRpcV2_Enumerate",
    (bool)a3);
  v48[0] = &HNSTraceProvider::HnsRpcV2_Enumerate::`vftable';
  try
  {
    HNSTraceProvider::HnsRpcV2_Enumerate::StartActivity((HNSTraceProvider::HnsRpcV2_Enumerate *)v48, L"Endpoints", a1);
    if ( a3 != nullptr )
      *a3 = nullptr;
    RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(v35);
    HNS::Service::Request::RequestManager::GetNetworkManager(*RequestHandler, &v25);
    v7 = v36;
    if ( v36 != nullptr && _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
    v41 = 0;
    v42 = 0;
    v43 = 0;
    v44 = (__m128i)_xmm;
    LOWORD(v43) = 0;
    if ( a1 != nullptr && *a1 != 0 )
    {
      v30.m128i_i64[0] = (__int64)a1;
      v8 = -1;
      do
        ++v8;
      while ( a1[v8] != 0 );
      v30.m128i_i64[1] = v8;
      v37 = v30;
      HNS::Schema::ConvertHcnQuery<1>(v46, &v37);
      v9 = v46;
      if ( v46[3] > 7u )
        v9 = (_QWORD *)v46[0];
      v31.m128i_i64[0] = (__int64)v9;
      v31.m128i_i64[1] = v46[2];
      v38 = v31;
      Marshal::FromJson<HNS::Schema::Common::HostComputeQuery,>(v39, &v38, &v41);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)v40);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
    }
    v10 = &v43;
    if ( v44.m128i_i64[1] > 7uLL )
      v10 = (__int128 *)v43;
    HNS::Service::Core::NetworkEntityManager::EnumerateEndpoints(v25, v33, (__int64)v10);
    v27 = 0;
    v11 = nullptr;
    v28 = nullptr;
    v12 = v33[0];
    v13 = v33[1];
    v14 = (_GUID *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    while ( v12 != v13 )
    {
      HNSObject::Get<_GUID>(
        *(HNSObject **)(*(_QWORD *)v12 + 808LL),
        &v45,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)v12 + 752LL));
      if ( v14 == v11 )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID &>(
          (std::vector<_GUID, class std::allocator<_GUID>> *)&v27,
          v14,
          &v45);
        v11 = v28;
        v14 = (_GUID *)v27.m128i_i64[1];
      }
      else
      {
        *v14++ = v45;
        v27.m128i_i64[1] = (__int64)v14;
      }
      v12 += 16;
    }
    v15 = (_QWORD *)Marshal::ToJson<std::vector<_GUID> &,>(v47, &v27);
    v16 = v15;
    if ( v15[3] > 7u )
      v16 = (_QWORD *)*v15;
    v17 = v15[2];
    v32[0] = v16;
    v32[1] = v17;
    MidlString = (unsigned __int16 **)HNS::Service::Server::GetMidlString(&v29, v32);
    v19 = *MidlString;
    *MidlString = nullptr;
    *a2 = v19;
    if ( v29 != nullptr )
      MIDL_user_free(v29);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v48,
      v20);
    std::vector<_GUID>::~vector<_GUID>((std::vector<_GUID, class std::allocator<_GUID>> *)&v27);
    std::vector<std::shared_ptr<HNS::Service::Policy::DependentRuleInfo>>::~vector<std::shared_ptr<HNS::Service::Policy::DependentRuleInfo>>((std::vector<class std::shared_ptr<struct HNS::Service::Policy::DependentRuleInfo>, class std::allocator<class std::shared_ptr<struct HNS::Service::Policy::DependentRuleInfo>>> *)v33);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43);
    if ( v26 != nullptr && _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
    {
      v21 = v26;
      (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
      if ( _InterlockedExchangeAdd(v21 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
    }
    v48[0] = &HNSTraceProvider::HnsRpcV2_Enumerate::`vftable';
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v48);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v48);
    result = 0;
  }
  catch ( const wil::ResultException *v34 )
  {
    if ( a3 != nullptr )
      return (unsigned int)HNS::Service::Server::BuildErrorStringException((HNS::Service::Server *)a3, v34, v22);
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  catch ( ... )
  {
    if ( a3 != nullptr )
    {
      v25 = nullptr;
      v26 = nullptr;
      return (unsigned int)HNS::Service::Server::BuildErrorString(a3, &v25);
    }
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  return result;
}

// ==================== 0x18029adbc: Details::ModifyEndpoint2(void *,ushort const *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Details::ModifyEndpoint2(void *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v7; // rbx
  int v8; // eax
  volatile signed __int32 *v9; // rbx
  unsigned int v11; // esi
  volatile signed __int32 *v12; // rbx
  _BYTE *v13; // rbp
  HNS::Service::Server *v14; // rcx
  const wil::ResultException *v15; // r8
  __m128i *v16; // rbp
  __int64 v17; // rcx
  _BYTE *v18; // rdx
  __m128i *v19; // rdx
  _BYTE v20[32]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v21; // [rsp+20h] [rbp-48h]
  const wil::ResultException *v22; // [rsp+28h] [rbp-40h] BYREF
  HNS::Service::Core::WcnAgentManager *v23; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v24; // [rsp+38h] [rbp-30h]
  __int64 v25; // [rsp+40h] [rbp-28h] BYREF
  volatile signed __int32 *v26; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v28; // [rsp+88h] [rbp+20h]
  unsigned int v29; // [rsp+88h] [rbp+20h]

  v21 = -2;
  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(&v25);
  HNS::Service::Request::RequestManager::GetWcnAgentManager(*RequestHandler, &v23);
  v7 = v26;
  if ( v26 != nullptr && _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( *(_QWORD *)(*((_QWORD *)v23 + 16) + 160LL) != 0 )
  {
    v8 = HNS::Service::Core::WcnAgentManager::InvokeModifyFunction<HNS::Schema::HostComputeEndpoint,void *>(v23, a1, a2);
    if ( v8 < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2A7,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
          (const char *)(unsigned int)v8,
          v21);
      }
      catch ( const wil::ResultException *v22 )
      {
        v18 = v20;
        v13 = v18;
        v14 = *((HNS::Service::Server **)v18 + 16);
        if ( v14 != nullptr )
        {
          *((_DWORD *)v13 + 34) = HNS::Service::Server::BuildErrorStringException(
                                    v14,
                                    *((unsigned __int16 ***)v13 + 5),
                                    v15);
          return v28;
        }
        *((_DWORD *)v13 + 34) = wil::ResultFromCaughtException(nullptr);
        return v29;
      }
      catch ( ... )
      {
        v19 = (__m128i *)v20;
        v16 = v19;
        v17 = v19[8].m128i_i64[0];
        if ( v17 != 0 )
        {
          v16[3] = 0;
          v16[3].m128i_i64[0] = 0;
          v16[3].m128i_i64[1] = 0;
          v16[3] = v16[3];
          v16[8].m128i_i32[2] = HNS::Service::Server::BuildErrorString(v17, &v16[3]);
          return v28;
        }
        v16[8].m128i_i32[2] = wil::ResultFromCaughtException(nullptr);
        return v28;
      }
    }
    if ( v24 != nullptr && _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
    {
      v9 = v24;
      (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
    }
    return 0;
  }
  else
  {
    v11 = Details::ModifyEndpoint(a1, a2, a3);
    if ( v24 != nullptr && _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
    {
      v12 = v24;
      (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
    }
    return v11;
  }
}

// ==================== 0x18029af50: Details::ModifyEndpoint(void *,ushort const *,ushort * *) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Details::ModifyEndpoint(_DWORD *a1, const unsigned __int16 *a2, unsigned __int16 **a3)
{
  __int64 RequestHandler; // rax
  int v7; // edx
  __int64 v8; // rcx
  volatile signed __int32 *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // r14
  volatile signed __int32 *v12; // rbx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  struct Details::EndpointContext *v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rdx
  const char *v18; // rcx
  const char *v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdx
  const char *v22; // rcx
  const char *v23; // rax
  __int64 v24; // rax
  const _GUID *v25; // r12
  const unsigned __int16 *v26; // rbx
  bool v27; // r8
  __int64 v28; // rax
  _QWORD *v29; // r8
  int v30; // edx
  const wil::ResultException *v31; // r8
  __int64 result; // rax
  HNS::Service::Server *v33; // rcx
  HNS::Service::Server *v34[2]; // [rsp+30h] [rbp-268h] BYREF
  __int64 v35; // [rsp+40h] [rbp-258h]
  volatile signed __int32 *v36; // [rsp+48h] [rbp-250h]
  __m128i v37; // [rsp+50h] [rbp-248h]
  __m128i v38; // [rsp+60h] [rbp-238h]
  __m128i v39; // [rsp+70h] [rbp-228h]
  _QWORD v40[3]; // [rsp+80h] [rbp-218h] BYREF
  unsigned __int16 **v41; // [rsp+98h] [rbp-200h] BYREF
  _BYTE v42[8]; // [rsp+A0h] [rbp-1F8h] BYREF
  volatile signed __int32 *v43; // [rsp+A8h] [rbp-1F0h]
  __m128i v44; // [rsp+B0h] [rbp-1E8h] BYREF
  __m128i v45; // [rsp+C0h] [rbp-1D8h] BYREF
  __m128i v46; // [rsp+D0h] [rbp-1C8h] BYREF
  _QWORD v47[4]; // [rsp+E0h] [rbp-1B8h] BYREF
  _QWORD v48[42]; // [rsp+100h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v40[2] = -2;
  v34[0] = (HNS::Service::Server *)a3;
  RequestHandler = HNS::Service::Server::GetRequestHandler(v42);
  v8 = *(_QWORD *)RequestHandler;
  v9 = *(volatile signed __int32 **)(*(_QWORD *)RequestHandler + 320LL);
  if ( v9 != nullptr )
  {
    _InterlockedIncrement(v9 + 2);
    v9 = *(volatile signed __int32 **)(v8 + 320);
  }
  v10 = *(_QWORD *)(v8 + 312);
  if ( v10 != 0 )
  {
    v11 = v10 + 16;
    v35 = v11;
  }
  else
  {
    v11 = 0;
    v35 = 0;
  }
  v36 = v9;
  v12 = v43;
  if ( v43 != nullptr )
  {
    v13 = _InterlockedDecrement(v43 + 2);
    if ( v13 == 0 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      v14 = _InterlockedDecrement(v12 + 3);
      if ( v14 == 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    v11 = v35;
  }
  try
  {
    v15 = Details::ValidateContext<Details::EndpointContext>(a1, v7);
    v37.m128i_i64[0] = (__int64)a2;
    v16 = -1;
    do
      ++v16;
    while ( a2[v16] != 0 );
    v37.m128i_i64[1] = v16;
    v17 = 9;
    v18 = L"Endpoint";
    v19 = nullptr;
    if ( *(_WORD *)L"Endpoint" != 0 )
    {
      while ( v17 != 1 )
      {
        --v17;
        v18 += 2;
        if ( *(_WORD *)v18 == 0 )
          goto LABEL_16;
      }
    }
    else
    {
LABEL_16:
      v19 = v18;
    }
    if ( v19 == nullptr || (v20 = (v19 - L"Endpoint") >> 1) == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        L"Endpoint");
    v38.m128i_i64[0] = (__int64)L"Endpoint";
    v38.m128i_i64[1] = v20;
    v21 = 7;
    v22 = L"Modify";
    v23 = nullptr;
    while ( v21 != 1 )
    {
      --v21;
      v22 += 2;
      if ( *(_WORD *)v22 == 0 )
      {
        v23 = v22;
        break;
      }
    }
    if ( v23 == nullptr || (v24 = (v23 - L"Modify") >> 1) == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        L"Modify");
    v39.m128i_i64[0] = (__int64)L"Modify";
    v39.m128i_i64[1] = v24;
    v44 = v37;
    v45 = v38;
    v46 = v39;
    v25 = (const _GUID *)((char *)v15 + 4);
    HNS::Service::Server::TraceRpcCall(&v46, &v45, &v44, v25);
    v26 = (const unsigned __int16 *)(**(__int64 (__fastcall ***)(__int64))v11)(v11);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v48,
      "HnsRpcV2_Modify",
      v27);
    v48[0] = &HNSTraceProvider::HnsRpcV2_Modify::`vftable';
    HNSTraceProvider::HnsRpcV2_Modify::StartActivity((HNSTraceProvider::HnsRpcV2_Modify *)v48, v26, v25, a2);
    if ( a3 != nullptr )
      *a3 = nullptr;
    v40[0] = a2;
    v28 = -1;
    do
      ++v28;
    while ( a2[v28] != 0 );
    v40[1] = v28;
    HNS::Schema::ConvertToInternalJson<17>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47,
      (HNS::Schema *)v40);
    v29 = v47;
    if ( v47[3] > 7u )
      v29 = (_QWORD *)v47[0];
    (*(void (__fastcall **)(__int64, const _GUID *, _QWORD *))(*(_QWORD *)v11 + 48LL))(v11, v25, v29);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v48,
      v30);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
    v48[0] = &HNSTraceProvider::HnsRpcV2_Modify::`vftable';
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v48);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v48);
    if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
    }
    result = 0;
  }
  catch ( const wil::ResultException *v41 )
  {
    if ( v34[0] != nullptr )
      return (unsigned int)HNS::Service::Server::BuildErrorStringException(v34[0], v41, v31);
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  catch ( ... )
  {
    v33 = v34[0];
    if ( v34[0] != nullptr )
    {
      v34[0] = nullptr;
      v34[1] = nullptr;
      return (unsigned int)HNS::Service::Server::BuildErrorString(v33, v34);
    }
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  return result;
}

// ==================== 0x18029c1c0: Details::OpenEndpoint2(_GUID const &,void * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Details::OpenEndpoint2(const _GUID *a1, void **a2, unsigned __int16 **a3)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v7; // rbx
  int v8; // eax
  volatile signed __int32 *v9; // rbx
  unsigned int v11; // esi
  volatile signed __int32 *v12; // rbx
  _BYTE *v13; // rbp
  HNS::Service::Server *v14; // rcx
  const wil::ResultException *v15; // r8
  __m128i *v16; // rbp
  __int64 v17; // rcx
  _BYTE *v18; // rdx
  __m128i *v19; // rdx
  _BYTE v20[32]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v21; // [rsp+20h] [rbp-48h]
  const wil::ResultException *v22; // [rsp+28h] [rbp-40h] BYREF
  HNS::Service::Core::WcnAgentManager *v23; // [rsp+30h] [rbp-38h] BYREF
  volatile signed __int32 *v24; // [rsp+38h] [rbp-30h]
  __int64 v25; // [rsp+40h] [rbp-28h] BYREF
  volatile signed __int32 *v26; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v28; // [rsp+88h] [rbp+20h]
  unsigned int v29; // [rsp+88h] [rbp+20h]

  v21 = -2;
  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(&v25);
  HNS::Service::Request::RequestManager::GetWcnAgentManager(*RequestHandler, &v23);
  v7 = v26;
  if ( v26 != nullptr && _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( *(_QWORD *)(*((_QWORD *)v23 + 16) + 152LL) != 0 )
  {
    v8 = HNS::Service::Core::WcnAgentManager::InvokeOpenFunction<HNS::Schema::HostComputeEndpoint,void *>(v23, a1, a2);
    if ( v8 < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x27C,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
          (const char *)(unsigned int)v8,
          v21);
      }
      catch ( const wil::ResultException *v22 )
      {
        v18 = v20;
        v13 = v18;
        v14 = *((HNS::Service::Server **)v18 + 16);
        if ( v14 != nullptr )
        {
          *((_DWORD *)v13 + 34) = HNS::Service::Server::BuildErrorStringException(
                                    v14,
                                    *((unsigned __int16 ***)v13 + 5),
                                    v15);
          return v28;
        }
        *((_DWORD *)v13 + 34) = wil::ResultFromCaughtException(nullptr);
        return v29;
      }
      catch ( ... )
      {
        v19 = (__m128i *)v20;
        v16 = v19;
        v17 = v19[8].m128i_i64[0];
        if ( v17 != 0 )
        {
          v16[3] = 0;
          v16[3].m128i_i64[0] = 0;
          v16[3].m128i_i64[1] = 0;
          v16[3] = v16[3];
          v16[8].m128i_i32[2] = HNS::Service::Server::BuildErrorString(v17, &v16[3]);
          return v28;
        }
        v16[8].m128i_i32[2] = wil::ResultFromCaughtException(nullptr);
        return v28;
      }
    }
    if ( v24 != nullptr && _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
    {
      v9 = v24;
      (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
    }
    return 0;
  }
  else
  {
    v11 = Details::OpenEndpoint(a1, a2, a3);
    if ( v24 != nullptr && _InterlockedExchangeAdd(v24 + 2, 0xFFFFFFFF) == 1 )
    {
      v12 = v24;
      (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8LL))(v24);
    }
    return v11;
  }
}

// ==================== 0x18029c354: Details::OpenEndpoint(_GUID const &,void * *,ushort * *) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall Details::OpenEndpoint(const _GUID *a1, void **a2, unsigned __int16 **a3)
{
  __int64 RequestHandler; // rax
  __int64 v7; // rcx
  volatile signed __int32 *v8; // rdi
  __int64 v9; // r14
  volatile signed __int32 *v10; // rbx
  const unsigned __int16 *v11; // rbx
  bool v12; // r8
  void **v13; // rax
  int v14; // edx
  void *v15; // rcx
  volatile signed __int32 *v16; // rbx
  const wil::ResultException *v17; // r8
  __int64 result; // rax
  HNS::Service::Server *v19; // rcx
  HNS::Service::Server *v20[2]; // [rsp+20h] [rbp-218h] BYREF
  __int64 v21; // [rsp+30h] [rbp-208h]
  volatile signed __int32 *v22; // [rsp+38h] [rbp-200h]
  void *v23; // [rsp+40h] [rbp-1F8h] BYREF
  HNS::Service::Network::Endpoint *v24; // [rsp+48h] [rbp-1F0h] BYREF
  volatile signed __int32 *v25; // [rsp+50h] [rbp-1E8h]
  __int64 v26; // [rsp+58h] [rbp-1E0h]
  unsigned __int16 **v27; // [rsp+60h] [rbp-1D8h] BYREF
  _BYTE v28[8]; // [rsp+68h] [rbp-1D0h] BYREF
  volatile signed __int32 *v29; // [rsp+70h] [rbp-1C8h]
  _GUID v30; // [rsp+78h] [rbp-1C0h] BYREF
  _GUID v31; // [rsp+88h] [rbp-1B0h] BYREF
  _QWORD v32[42]; // [rsp+A0h] [rbp-198h] BYREF

  v26 = -2;
  v20[0] = (HNS::Service::Server *)a3;
  RequestHandler = HNS::Service::Server::GetRequestHandler(v28);
  v7 = *(_QWORD *)RequestHandler;
  v8 = *(volatile signed __int32 **)(*(_QWORD *)RequestHandler + 320LL);
  if ( v8 != nullptr )
  {
    _InterlockedIncrement(v8 + 2);
    v8 = *(volatile signed __int32 **)(v7 + 320);
  }
  v9 = *(_QWORD *)(v7 + 312);
  if ( v9 != 0 )
    v9 += 16;
  v21 = v9;
  v22 = v8;
  v10 = v29;
  if ( v29 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    v9 = v21;
  }
  v11 = (const unsigned __int16 *)(**(__int64 (__fastcall ***)(__int64))v9)(v9);
  wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v32,
    "HnsRpcV2_Open",
    v12);
  v32[0] = &HNSTraceProvider::HnsRpcV2_Open::`vftable';
  try
  {
    HNSTraceProvider::HnsRpcV2_Open::StartActivity((HNSTraceProvider::HnsRpcV2_Open *)v32, v11, a1);
    if ( a3 != nullptr )
      *a3 = nullptr;
    (*(void (__fastcall **)(__int64, HNS::Service::Network::Endpoint **, const _GUID *))(*(_QWORD *)v9 + 32LL))(
      v9,
      &v24,
      a1);
    HNS::Service::Network::Endpoint::GetNetworkID(v24, &v30);
    HNSObject::Get<_GUID>(*((HNSObject **)v24 + 101), &v31, (HNS::Service::Network::Endpoint *)((char *)v24 + 752));
    v13 = (void **)Details::AcquireContext<Details::EndpointContext,_GUID,_GUID &>(
                     &v23,
                     (__m128i *)&v31,
                     (__m128i *)&v30);
    v15 = *v13;
    *v13 = nullptr;
    *a2 = v15;
    if ( v23 != nullptr )
      operator delete(v23, (const std::nothrow_t *)0x24);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v32,
      v14);
    v16 = v25;
    if ( v25 != nullptr && _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
      if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
    }
    v32[0] = &HNSTraceProvider::HnsRpcV2_Open::`vftable';
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v32);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v32);
    if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
      if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
    }
    result = 0;
  }
  catch ( const wil::ResultException *v27 )
  {
    if ( v20[0] != nullptr )
      return (unsigned int)HNS::Service::Server::BuildErrorStringException(v20[0], v27, v17);
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  catch ( ... )
  {
    v19 = v20[0];
    if ( v20[0] != nullptr )
    {
      v20[0] = nullptr;
      v20[1] = nullptr;
      return (unsigned int)HNS::Service::Server::BuildErrorString(v19, v20);
    }
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  return result;
}

// ==================== 0x18029c614: Details::QueryEndpointAddresses(void *,ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Details::QueryEndpointAddresses(
        _DWORD *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  struct Details::EndpointContext *v7; // r14
  __int64 v8; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  __int64 RequestHandler; // rax
  unsigned __int64 v11; // r8
  volatile signed __int32 *v12; // rbx
  const unsigned __int16 *v13; // rdx
  unsigned __int16 **cotaskmem_string; // rax
  unsigned __int16 *v15; // rcx
  const wil::ResultException *v16; // r8
  __int64 result; // rax
  __int64 v18; // rcx
  LPVOID pv[2]; // [rsp+20h] [rbp-E8h] BYREF
  __int128 v20; // [rsp+30h] [rbp-D8h]
  unsigned __int128 v21; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h]
  unsigned __int16 **v23; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v24[8]; // [rsp+60h] [rbp-A8h] BYREF
  volatile signed __int32 *v25; // [rsp+68h] [rbp-A0h]
  unsigned __int16 *v26[4]; // [rsp+70h] [rbp-98h] BYREF
  _OWORD v27[2]; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v28[32]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v22 = -2;
  try
  {
    *(_QWORD *)&v20 = a4;
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x305,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
        (const char *)0x80004003LL,
        (int)pv[0]);
    v7 = Details::ValidateContext<Details::EndpointContext>(a1, (int)a2);
    if ( a4 != nullptr )
      *a4 = nullptr;
    v27[0] = 0;
    v27[1] = _xmm;
    LOWORD(v27[0]) = 0;
    if ( a2 != nullptr && *a2 != 0 )
    {
      pv[0] = (LPVOID)a2;
      v8 = -1;
      do
        ++v8;
      while ( a2[v8] != 0 );
      pv[1] = (LPVOID)v8;
      v21 = *(unsigned __int128 *)pv;
      v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)HNS::Schema::ConvertHcnQuery<6>(v28, &v21);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
        v9);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
    }
    RequestHandler = HNS::Service::Server::GetRequestHandler(v24);
    HNS::Service::Request::EndpointAddressesRequest::Get(
      *(_QWORD *)(*(_QWORD *)RequestHandler + 344LL),
      (HNS::Service::Network::Endpoint *)v26,
      (__m128i *)((char *)v7 + 4));
    v12 = v25;
    if ( v25 != nullptr && _InterlockedExchangeAdd(v25 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    v13 = (const unsigned __int16 *)v26;
    if ( v26[3] > (unsigned __int16 *)7 )
      v13 = v26[0];
    cotaskmem_string = (unsigned __int16 **)wil::make_cotaskmem_string((wil *)pv, v13, v11);
    v15 = *cotaskmem_string;
    *cotaskmem_string = nullptr;
    *a3 = v15;
    if ( pv[0] != nullptr )
      CoTaskMemFree(pv[0]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    result = 0;
  }
  catch ( const wil::ResultException *v23 )
  {
    if ( (_QWORD)v20 != 0 )
      return (unsigned int)HNS::Service::Server::BuildErrorStringException((HNS::Service::Server *)v20, v23, v16);
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  catch ( ... )
  {
    v18 = v20;
    if ( (_QWORD)v20 != 0 )
    {
      v20 = 0u;
      v21 = 0;
      return (unsigned int)HNS::Service::Server::BuildErrorString(v18, &v21);
    }
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  return result;
}

// ==================== 0x18029c804: Details::QueryEndpointProperties2(void *,ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Details::QueryEndpointProperties2(
        void *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  _QWORD *RequestHandler; // rax
  volatile signed __int32 *v9; // rbx
  int v10; // eax
  volatile signed __int32 *v11; // rbx
  unsigned int EndpointProperties; // esi
  volatile signed __int32 *v14; // rbx
  _BYTE *v15; // rbp
  HNS::Service::Server *v16; // rcx
  const wil::ResultException *v17; // r8
  __m128i *v18; // rbp
  __int64 v19; // rcx
  _BYTE *v20; // rdx
  __m128i *v21; // rdx
  _BYTE v22[32]; // [rsp+0h] [rbp-78h] BYREF
  unsigned int v23; // [rsp+20h] [rbp-58h]
  __int64 v24; // [rsp+28h] [rbp-50h]
  const wil::ResultException *v25; // [rsp+30h] [rbp-48h] BYREF
  HNS::Service::Core::WcnAgentManager *v26; // [rsp+40h] [rbp-38h] BYREF
  volatile signed __int32 *v27; // [rsp+48h] [rbp-30h]
  __int64 v28; // [rsp+50h] [rbp-28h] BYREF
  volatile signed __int32 *v29; // [rsp+58h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v24 = -2;
  RequestHandler = (_QWORD *)HNS::Service::Server::GetRequestHandler(&v28);
  HNS::Service::Request::RequestManager::GetWcnAgentManager(*RequestHandler, &v26);
  v9 = v29;
  if ( v29 != nullptr && _InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  if ( *(_QWORD *)(*((_QWORD *)v26 + 16) + 168LL) != 0 )
  {
    v10 = HNS::Service::Core::WcnAgentManager::InvokeQueryFunction<HNS::Schema::HostComputeEndpoint,void *>(
            v26,
            a1,
            a2,
            a3);
    if ( v10 < 0 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2DD,
          (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
          (const char *)(unsigned int)v10,
          v23);
      }
      catch ( const wil::ResultException *v25 )
      {
        v20 = v22;
        v15 = v20;
        v16 = *((HNS::Service::Server **)v20 + 19);
        if ( v16 != nullptr )
        {
          *((_DWORD *)v15 + 8) = HNS::Service::Server::BuildErrorStringException(
                                   v16,
                                   *((unsigned __int16 ***)v15 + 6),
                                   v17);
          return v23;
        }
        *((_DWORD *)v15 + 8) = wil::ResultFromCaughtException(nullptr);
        return v23;
      }
      catch ( ... )
      {
        v21 = (__m128i *)v22;
        v18 = v21;
        v19 = v21[9].m128i_i64[1];
        if ( v19 != 0 )
        {
          v18[4] = 0;
          v18[4].m128i_i64[0] = 0;
          v18[4].m128i_i64[1] = 0;
          v18[4] = v18[4];
          v18[2].m128i_i32[0] = HNS::Service::Server::BuildErrorString(v19, &v18[4]);
          return v23;
        }
        v18[2].m128i_i32[0] = wil::ResultFromCaughtException(nullptr);
        return v23;
      }
    }
    if ( v27 != nullptr && _InterlockedExchangeAdd(v27 + 2, 0xFFFFFFFF) == 1 )
    {
      v11 = v27;
      (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
    }
    return 0;
  }
  else
  {
    EndpointProperties = Details::QueryEndpointProperties(a1, a2, a3, a4);
    if ( v27 != nullptr && _InterlockedExchangeAdd(v27 + 2, 0xFFFFFFFF) == 1 )
    {
      v14 = v27;
      (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
      if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
    }
    return EndpointProperties;
  }
}

// ==================== 0x18029c9a4: Details::QueryEndpointProperties(void *,ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall Details::QueryEndpointProperties(
        void *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  __int64 RequestHandler; // rax
  int v8; // edx
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rdi
  __int64 v11; // r14
  volatile signed __int32 *v12; // rbx
  signed __int32 v13; // eax
  signed __int32 v14; // eax
  const unsigned __int16 *v15; // rbx
  bool v16; // r8
  unsigned __int64 v17; // rcx
  __int64 v18; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v19; // rax
  __int128 *v20; // r9
  _GUID *v21; // rbx
  _QWORD *v22; // rax
  __int128 *v23; // rax
  unsigned __int64 v24; // r8
  const unsigned __int16 *v25; // rdx
  unsigned __int16 **cotaskmem_string; // rax
  const char *v27; // r9
  unsigned __int16 *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  const char *v32; // rcx
  const char *v33; // rax
  __int64 v34; // rax
  __int64 v35; // rdx
  const wchar_t *v36; // rcx
  const wchar_t *v37; // rax
  __int64 v38; // rax
  int v39; // edx
  const wil::ResultException *v40; // r8
  __int64 result; // rax
  HNS::Service::Server *v42; // rcx
  int v43; // [rsp+20h] [rbp-328h]
  _GUID *v44[2]; // [rsp+30h] [rbp-318h] BYREF
  HNS::Service::Server *v45[2]; // [rsp+40h] [rbp-308h] BYREF
  void *v46[2]; // [rsp+50h] [rbp-2F8h]
  __int64 v47; // [rsp+60h] [rbp-2E8h]
  volatile signed __int32 *v48; // [rsp+68h] [rbp-2E0h]
  LPVOID pv[2]; // [rsp+70h] [rbp-2D8h] BYREF
  __m128i v50; // [rsp+80h] [rbp-2C8h]
  __int128 v51; // [rsp+90h] [rbp-2B8h]
  _QWORD v52[2]; // [rsp+A0h] [rbp-2A8h] BYREF
  __int128 v53; // [rsp+B0h] [rbp-298h]
  __m128i v54; // [rsp+C0h] [rbp-288h]
  __m128i v55; // [rsp+D0h] [rbp-278h]
  __int64 v56; // [rsp+E0h] [rbp-268h]
  unsigned __int16 **v57; // [rsp+E8h] [rbp-260h] BYREF
  _BYTE v58[8]; // [rsp+F0h] [rbp-258h] BYREF
  volatile signed __int32 *v59; // [rsp+F8h] [rbp-250h]
  __m128i v60; // [rsp+100h] [rbp-248h] BYREF
  __m128i v61; // [rsp+110h] [rbp-238h] BYREF
  __m128i v62; // [rsp+120h] [rbp-228h] BYREF
  __int128 v63; // [rsp+130h] [rbp-218h] BYREF
  __int64 v64; // [rsp+140h] [rbp-208h]
  unsigned __int64 v65; // [rsp+148h] [rbp-200h]
  _QWORD v66[4]; // [rsp+150h] [rbp-1F8h] BYREF
  unsigned __int16 *v67[4]; // [rsp+170h] [rbp-1D8h] BYREF
  _BYTE v68[32]; // [rsp+190h] [rbp-1B8h] BYREF
  _QWORD v69[42]; // [rsp+1B0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  v56 = -2;
  v46[0] = a1;
  v45[0] = (HNS::Service::Server *)a4;
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2B6,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
      (const char *)0x80004003LL,
      v43);
  RequestHandler = HNS::Service::Server::GetRequestHandler(v58);
  v9 = *(_QWORD *)RequestHandler;
  v10 = *(volatile signed __int32 **)(*(_QWORD *)RequestHandler + 320LL);
  if ( v10 != nullptr )
  {
    _InterlockedIncrement(v10 + 2);
    v10 = *(volatile signed __int32 **)(v9 + 320);
  }
  v11 = *(_QWORD *)(v9 + 312);
  if ( v11 != 0 )
    v11 += 16;
  v47 = v11;
  v48 = v10;
  v12 = v59;
  if ( v59 != nullptr )
  {
    v13 = _InterlockedDecrement(v59 + 2);
    if ( v13 == 0 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      v14 = _InterlockedDecrement(v12 + 3);
      if ( v14 == 0 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    v11 = v47;
  }
  try
  {
    v46[0] = Details::ValidateContext<Details::EndpointContext>((_DWORD *)v46[0], v8);
    v15 = (const unsigned __int16 *)(**(__int64 (__fastcall ***)(__int64))v11)(v11);
    v44[0] = (_GUID *)((char *)v46[0] + 4);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v69,
      "HnsRpcV2_Query",
      v16);
    v69[0] = &HNSTraceProvider::HnsRpcV2_Query::`vftable';
    HNSTraceProvider::HnsRpcV2_Query::StartActivity(
      (HNSTraceProvider::HnsRpcV2_Query *)v69,
      v15,
      (const _GUID *)((char *)v46[0] + 4),
      a2);
    if ( a4 != nullptr )
      *a4 = nullptr;
    v63 = 0;
    v64 = 0;
    v17 = 7;
    v65 = 7;
    LOWORD(v63) = 0;
    if ( a2 != nullptr && *a2 != 0 )
    {
      v50.m128i_i64[0] = (__int64)a2;
      v18 = -1;
      do
        ++v18;
      while ( a2[v18] != 0 );
      v50.m128i_i64[1] = v18;
      v60 = v50;
      v19 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)HNS::Schema::ConvertHcnQuery<1>(v68, &v60);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v63,
        v19);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v68);
      v17 = v65;
    }
    v20 = &v63;
    if ( v17 > 7 )
      v20 = (__int128 *)v63;
    v21 = v44[0];
    (*(void (__fastcall **)(__int64, _QWORD *, _GUID *, __int128 *))(*(_QWORD *)v11 + 56LL))(v11, v66, v44[0], v20);
    v22 = v66;
    if ( v66[3] > 7u )
      v22 = (_QWORD *)v66[0];
    *(_QWORD *)&v51 = v22;
    *((_QWORD *)&v51 + 1) = v66[2];
    v23 = &v63;
    if ( v65 > 7 )
      v23 = (__int128 *)v63;
    v52[0] = v23;
    v52[1] = v64;
    *(__int128 *)v46 = v51;
    HNS::Schema::ConvertFromInternalJson<1>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v67,
      (HNS::Schema *)v52);
    v25 = (const unsigned __int16 *)v67;
    if ( v67[3] > (unsigned __int16 *)7 )
      v25 = v67[0];
    cotaskmem_string = (unsigned __int16 **)wil::make_cotaskmem_string((wil *)pv, v25, v24);
    v28 = *cotaskmem_string;
    *cotaskmem_string = nullptr;
    *a3 = v28;
    if ( pv[0] != nullptr )
      CoTaskMemFree(pv[0]);
    v29 = (__int64)*a3;
    *(_QWORD *)&v53 = *a3;
    v30 = -1;
    do
      ++v30;
    while ( *(_WORD *)(v29 + 2 * v30) != 0 );
    *((_QWORD *)&v53 + 1) = v30;
    v31 = 9;
    v32 = L"Endpoint";
    v33 = nullptr;
    if ( *(_WORD *)L"Endpoint" != 0 )
    {
      while ( v31 != 1 )
      {
        --v31;
        v32 += 2;
        if ( *(_WORD *)v32 == 0 )
          goto LABEL_33;
      }
    }
    else
    {
LABEL_33:
      v33 = v32;
    }
    if ( v33 == nullptr || (v34 = (v33 - L"Endpoint") >> 1) == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        v27);
    v54.m128i_i64[0] = (__int64)L"Endpoint";
    v54.m128i_i64[1] = v34;
    v35 = 6;
    v36 = L"Query";
    v37 = nullptr;
    while ( v35 != 1 )
    {
      --v35;
      if ( *++v36 == 0 )
      {
        v37 = v36;
        break;
      }
    }
    if ( v37 == nullptr || (v38 = v37 - L"Query") == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        v27);
    v55.m128i_i64[0] = (__int64)L"Query";
    v55.m128i_i64[1] = v38;
    *(__int128 *)v44 = v53;
    v61 = v54;
    v62 = v55;
    HNS::Service::Server::TraceRpcCall(&v62, &v61, v44, v21);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v69,
      v39);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v67);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v66);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v63);
    v69[0] = &HNSTraceProvider::HnsRpcV2_Query::`vftable';
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v69);
    wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v69);
    if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    result = 0;
  }
  catch ( const wil::ResultException *v57 )
  {
    if ( v45[0] != nullptr )
      return (unsigned int)HNS::Service::Server::BuildErrorStringException(v45[0], v57, v40);
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  catch ( ... )
  {
    v42 = v45[0];
    if ( v45[0] != nullptr )
    {
      v45[0] = nullptr;
      v45[1] = nullptr;
      return (unsigned int)HNS::Service::Server::BuildErrorString(v42, v45);
    }
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  return result;
}

// ==================== 0x18029ced8: Details::QueryEndpointStats(void *,ushort const *,ushort * *,ushort * *) ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall Details::QueryEndpointStats(
        _DWORD *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  struct Details::EndpointContext *v7; // r14
  __int64 v8; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rax
  unsigned __int64 v12; // r8
  volatile signed __int32 *v13; // rbx
  const unsigned __int16 *v14; // rdx
  unsigned __int16 **cotaskmem_string; // rax
  unsigned __int16 *v16; // rcx
  const wil::ResultException *v17; // r8
  __int64 result; // rax
  __int64 v19; // rcx
  int v20; // [rsp+20h] [rbp-168h]
  LPVOID pv[2]; // [rsp+30h] [rbp-158h] BYREF
  __int128 v22; // [rsp+40h] [rbp-148h]
  unsigned __int128 v23; // [rsp+50h] [rbp-138h] BYREF
  int v24; // [rsp+60h] [rbp-128h] BYREF
  _QWORD v25[2]; // [rsp+68h] [rbp-120h] BYREF
  __int64 v26; // [rsp+78h] [rbp-110h] BYREF
  __m128i v27; // [rsp+80h] [rbp-108h]
  __int64 v28; // [rsp+90h] [rbp-F8h]
  __int64 v29; // [rsp+98h] [rbp-F0h]
  __int64 v30; // [rsp+A0h] [rbp-E8h]
  unsigned __int16 **v31; // [rsp+A8h] [rbp-E0h] BYREF
  _BYTE v32[8]; // [rsp+B0h] [rbp-D8h] BYREF
  volatile signed __int32 *v33; // [rsp+B8h] [rbp-D0h]
  _QWORD v34[4]; // [rsp+D0h] [rbp-B8h] BYREF
  unsigned __int16 *v35[4]; // [rsp+F0h] [rbp-98h] BYREF
  _OWORD v36[2]; // [rsp+110h] [rbp-78h] BYREF
  _BYTE v37[32]; // [rsp+130h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  v30 = -2;
  try
  {
    *(_QWORD *)&v22 = a4;
    if ( a3 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2EC,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
        (const char *)0x80004003LL,
        v20);
    v7 = Details::ValidateContext<Details::EndpointContext>(a1, (int)a2);
    if ( a4 != nullptr )
      *a4 = nullptr;
    v36[0] = 0;
    v36[1] = _xmm;
    LOWORD(v36[0]) = 0;
    if ( a2 != nullptr && *a2 != 0 )
    {
      pv[0] = (LPVOID)a2;
      v8 = -1;
      do
        ++v8;
      while ( a2[v8] != 0 );
      pv[1] = (LPVOID)v8;
      v23 = *(unsigned __int128 *)pv;
      v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)HNS::Schema::ConvertHcnQuery<6>(v37, &v23);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
        v9);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
    }
    v10 = *(_QWORD *)(*(_QWORD *)HNS::Service::Server::GetRequestHandler(v32) + 328LL);
    v24 = 0;
    v25[0] = 0;
    v25[1] = 0;
    v11 = operator new(0x30u);
    *v11 = v11;
    v11[1] = v11;
    v25[0] = v11;
    v26 = 0;
    v27 = 0;
    v28 = 7;
    v29 = 8;
    v24 = 1065353216;
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
      &v26,
      16,
      v11);
    memset(v34, 0, sizeof(v34));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34,
      L"hns",
      3u);
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring>((std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v24);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
    HNS::Service::Request::EndpointStatRequest::Get(v10, v35, (char *)v7 + 4);
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::shared_ptr<class RdidSettings>>>, struct std::_Iterator_base0>>> *)&v26);
    std::list<std::wstring>::~list<std::wstring>((std::list<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v25);
    v13 = v33;
    if ( v33 != nullptr && _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
    }
    v14 = (const unsigned __int16 *)v35;
    if ( v35[3] > (unsigned __int16 *)7 )
      v14 = v35[0];
    cotaskmem_string = (unsigned __int16 **)wil::make_cotaskmem_string((wil *)pv, v14, v12);
    v16 = *cotaskmem_string;
    *cotaskmem_string = nullptr;
    *a3 = v16;
    if ( pv[0] != nullptr )
      CoTaskMemFree(pv[0]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
    result = 0;
  }
  catch ( const wil::ResultException *v31 )
  {
    if ( (_QWORD)v22 != 0 )
      return (unsigned int)HNS::Service::Server::BuildErrorStringException((HNS::Service::Server *)v22, v31, v17);
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  catch ( ... )
  {
    v19 = v22;
    if ( (_QWORD)v22 != 0 )
    {
      v22 = 0u;
      v23 = 0;
      return (unsigned int)HNS::Service::Server::BuildErrorString(v19, &v23);
    }
    return (unsigned int)wil::ResultFromCaughtException(nullptr);
  }
  return result;
}

// ==================== 0x18029d4d4: Details::ReservePortRange(void *,__MIDL_HnsRpc_0001,__MIDL_HnsRpc_0002,ushort,ushort,void * *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Details::ReservePortRange(
        void *a1,
        unsigned int a2,
        __MIDL_HnsRpc_0002 a3,
        const char *a4,
        unsigned __int16 a5,
        void **a6)
{
  __int64 RequestHandler; // rax
  __int64 v9; // rcx
  volatile signed __int32 *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rcx
  volatile signed __int32 *v13; // rsi
  __int64 v14; // rsi
  _GUID *v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // r15d
  volatile signed __int32 *v18; // rsi
  __int64 result; // rax
  void **v20; // [rsp+30h] [rbp-238h] BYREF
  struct Details::GenericContext *v21; // [rsp+38h] [rbp-230h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-228h] BYREF
  __MIDL_HnsRpc_0002 v23; // [rsp+44h] [rbp-224h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-220h] BYREF
  void *v25; // [rsp+50h] [rbp-218h] BYREF
  __int64 v26; // [rsp+58h] [rbp-210h]
  volatile signed __int32 *v27; // [rsp+60h] [rbp-208h]
  void *v28; // [rsp+68h] [rbp-200h] BYREF
  __int64 v29; // [rsp+70h] [rbp-1F8h] BYREF
  void *v30; // [rsp+78h] [rbp-1F0h] BYREF
  __int64 v31; // [rsp+80h] [rbp-1E8h] BYREF
  __int64 v32; // [rsp+88h] [rbp-1E0h] BYREF
  volatile signed __int32 *v33; // [rsp+90h] [rbp-1D8h]
  __int64 v34; // [rsp+98h] [rbp-1D0h]
  char v35[8]; // [rsp+A0h] [rbp-1C8h] BYREF
  volatile signed __int32 *v36; // [rsp+A8h] [rbp-1C0h]
  __int128 v37; // [rsp+B0h] [rbp-1B8h]
  _GUID v38; // [rsp+C0h] [rbp-1A8h] BYREF
  _GUID v39; // [rsp+D0h] [rbp-198h] BYREF
  __m128i v40; // [rsp+E0h] [rbp-188h] BYREF
  char v41[32]; // [rsp+F0h] [rbp-178h] BYREF
  __int64 *v42; // [rsp+110h] [rbp-158h]
  __int64 v43; // [rsp+118h] [rbp-150h]
  void **v44; // [rsp+120h] [rbp-148h]
  __int64 v45; // [rsp+128h] [rbp-140h]
  unsigned int *v46; // [rsp+130h] [rbp-138h]
  __int64 v47; // [rsp+138h] [rbp-130h]
  __MIDL_HnsRpc_0002 *v48; // [rsp+140h] [rbp-128h]
  __int64 v49; // [rsp+148h] [rbp-120h]
  void ***v50; // [rsp+150h] [rbp-118h]
  __int64 v51; // [rsp+158h] [rbp-110h]
  char *v52; // [rsp+160h] [rbp-108h]
  __int64 v53; // [rsp+168h] [rbp-100h]
  __int64 v55; // [rsp+178h] [rbp-F0h]
  _GUID *v56; // [rsp+180h] [rbp-E8h]
  __int64 v57; // [rsp+188h] [rbp-E0h]
  int *v58; // [rsp+190h] [rbp-D8h]
  __int64 v59; // [rsp+198h] [rbp-D0h]
  char v60[32]; // [rsp+1A0h] [rbp-C8h] BYREF
  __int64 *v61; // [rsp+1C0h] [rbp-A8h]
  __int64 v62; // [rsp+1C8h] [rbp-A0h]
  void **v63; // [rsp+1D0h] [rbp-98h]
  __int64 v64; // [rsp+1D8h] [rbp-90h]
  struct Details::GenericContext **v65; // [rsp+1E0h] [rbp-88h]
  __int64 v66; // [rsp+1E8h] [rbp-80h]
  void **v67; // [rsp+1F0h] [rbp-78h]
  __int64 v68; // [rsp+1F8h] [rbp-70h]
  char *v69; // [rsp+200h] [rbp-68h]
  __int64 v70; // [rsp+208h] [rbp-60h]
  char *v71; // [rsp+210h] [rbp-58h]
  __int64 v72; // [rsp+218h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v34 = -2;
  try
  {
    LOWORD(v20) = (_WORD)a4;
    v25 = a1;
    if ( a6 != nullptr && (unsigned int)(a3 - 1) <= 1 && a2 - 1 <= 2 )
    {
      v21 = Details::ValidateContext<Details::GenericContext>(a1);
      RequestHandler = HNS::Service::Server::GetRequestHandler(v35);
      v9 = *(_QWORD *)RequestHandler;
      v10 = *(volatile signed __int32 **)(*(_QWORD *)RequestHandler + 400LL);
      if ( v10 != nullptr )
      {
        _InterlockedIncrement(v10 + 2);
        v10 = *(volatile signed __int32 **)(v9 + 400);
      }
      v11 = *(_QWORD *)(v9 + 392);
      if ( v11 != 0 )
        v12 = v11 + 16;
      else
        v12 = 0;
      v26 = v12;
      v27 = v10;
      v13 = v36;
      if ( v36 != nullptr )
      {
        if ( _InterlockedExchangeAdd(v36 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
          if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
        }
        v12 = v26;
      }
      (*(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)v12 + 32LL))(v12, &v32, (__int64)v21 + 4);
      v14 = v32;
      v37 = 0;
      if ( (unsigned int)HNSObject::PropertyExists(
                           *(HNSObject **)(v32 + 2352),
                           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v32 + 2296)) != 0 )
      {
        v40 = 0;
        v15 = (_GUID *)&v40;
      }
      else
      {
        HNSObject::Get<_GUID>(
          *(HNSObject **)(v14 + 2352),
          &v39,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v14 + 2296));
        v15 = &v39;
      }
      v38 = *v15;
      v16 = HNS::Service::Server::PortTrackingReserveRange(
              &v38,
              (const _GUID *)a2,
              a3,
              (enum __MIDL_HnsRpc_0002)(unsigned __int16)v20,
              a5,
              (__int64)a6,
              v20);
      v17 = v16;
      if ( *(_DWORD *)qword_180421808 > 5u )
      {
        v22 = v16;
        WORD1(v20) = a5;
        v23 = a3;
        v24 = a2;
        v28 = v25;
        v29 = 2048;
        v58 = (int *)&v22;
        v59 = 4;
        v56 = &v38;
        v57 = 16;
        v55 = 16;
        v52 = (char *)&v20 + 2;
        v53 = 2;
        v50 = &v20;
        v51 = 2;
        v48 = &v23;
        v49 = 4;
        v46 = &v24;
        v47 = 4;
        v44 = &v28;
        v45 = 8;
        v42 = &v29;
        v43 = 8;
        tlgWriteTransfer_EventWriteTransfer(qword_180421808, &unk_18038CBC3, 0, 0, 11, v41);
      }
      v18 = v33;
      if ( v33 != nullptr && _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
        if ( _InterlockedExchangeAdd(v18 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
      }
      if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
      }
      result = v17;
    }
    else
    {
      if ( *(_DWORD *)qword_180421808 > 5u )
      {
        WORD2(v20) = a5;
        HIWORD(v20) = (_WORD)a4;
        LODWORD(v25) = a3;
        LODWORD(v21) = a2;
        v30 = a1;
        v31 = 2048;
        v71 = (char *)&v20 + 4;
        v72 = 2;
        v69 = (char *)&v20 + 6;
        v70 = 2;
        v67 = &v25;
        v68 = 4;
        v65 = &v21;
        v66 = 4;
        v63 = &v30;
        v64 = 8;
        v61 = &v31;
        v62 = 8;
        tlgWriteTransfer_EventWriteTransfer(qword_180421808, &unk_18038D17A, 0, 0, 8, v60);
      }
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x385,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\serverstubs.cpp",
                           a4);
  }
  return result;
}

