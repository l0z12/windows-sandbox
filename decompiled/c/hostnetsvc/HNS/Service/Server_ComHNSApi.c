// Binary: hostnetsvc.dll
// Group:  HNS/Service/Server_ComHNSApi.c
// Functions: 4

// ==================== 0x1801a8f30: HNS::Service::Server::ComHNSApi::AttachEndpoint(_GUID const *,uint) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HNS::Service::Server::ComHNSApi::AttachEndpoint(
        HNS::Service::Server::ComHNSApi *this,
        const _GUID *a2,
        unsigned int a3)
{
  bool v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // edx
  _GUID v12; // [rsp+30h] [rbp-198h] BYREF
  _QWORD v13[42]; // [rsp+40h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  HNSTraceProvider::TraceEnter("HNS::Service::Server::ComHNSApi::AttachEndpoint", 0x1F3u);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
    "EndpointAttach",
    v6);
  try
  {
    v13[0] = &HNSTraceProvider::EndpointAttach::`vftable';
    v12 = *a2;
    HNSTraceProvider::EndpointAttach::StartActivity((HNSTraceProvider::EndpointAttach *)v13, &v12, a3);
    v7 = HNS::Service::Server::ComHNSApi::CheckCallerAccess(this);
    v8 = v7;
    if ( v7 >= 0 )
    {
      HNS::Service::Core::NetworkEntityManager::AttachEndpoint(
        *(HNS::Service::Core::NetworkEntityManager **)(*((_QWORD *)this + 15) + 136LL),
        a2,
        a3);
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
        v11);
      HNSTraceProvider::TraceSuccess("HNS::Service::Server::ComHNSApi::AttachEndpoint", 0x1FFu);
    }
    else
    {
      HNSTraceProvider::TraceError("HNS::Service::Server::ComHNSApi::AttachEndpoint", 0x1F9u, v7);
    }
    v13[0] = &HNSTraceProvider::EndpointAttach::`vftable';
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x201,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\com\\comhnsapi.cpp",
                           v9);
  }
  return result;
}

// ==================== 0x1801a9070: HNS::Service::Server::ComHNSApi::AttachEndpointVNic(_GUID const *,ushort const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HNS::Service::Server::ComHNSApi::AttachEndpointVNic(
        HNS::Service::Server::ComHNSApi *this,
        const _GUID *a2,
        const unsigned __int16 *a3)
{
  bool v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  int v11; // edx
  _GUID v12; // [rsp+30h] [rbp-198h] BYREF
  _QWORD v13[42]; // [rsp+40h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  HNSTraceProvider::TraceEnter("HNS::Service::Server::ComHNSApi::AttachEndpointVNic", 0x22Eu);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
    "EndpointAttachVNic",
    v6);
  try
  {
    v13[0] = &HNSTraceProvider::EndpointAttachVNic::`vftable';
    v12 = *a2;
    HNSTraceProvider::EndpointAttachVNic::StartActivity((HNSTraceProvider::EndpointAttachVNic *)v13, &v12, a3);
    v7 = HNS::Service::Server::ComHNSApi::CheckCallerAccess(this);
    v8 = v7;
    if ( v7 >= 0 )
    {
      HNS::Service::Core::NetworkEntityManager::AttachEndpointVNic(
        *(HNS::Service::Core::NetworkEntityManager **)(*((_QWORD *)this + 15) + 136LL),
        a2,
        a3);
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
        v11);
      HNSTraceProvider::TraceSuccess("HNS::Service::Server::ComHNSApi::AttachEndpointVNic", 0x23Au);
    }
    else
    {
      HNSTraceProvider::TraceError("HNS::Service::Server::ComHNSApi::AttachEndpointVNic", 0x234u, v7);
    }
    v13[0] = &HNSTraceProvider::EndpointAttachVNic::`vftable';
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
    result = v8;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x23C,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\com\\comhnsapi.cpp",
                           v9);
  }
  return result;
}

// ==================== 0x1801a93b0: HNS::Service::Server::ComHNSApi::DetachEndpoint(_GUID const *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HNS::Service::Server::ComHNSApi::DetachEndpoint(
        HNS::Service::Server::ComHNSApi *this,
        const _GUID *a2)
{
  bool v4; // r8
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  int v9; // edx
  _GUID v10; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v11[42]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  HNSTraceProvider::TraceEnter("HNS::Service::Server::ComHNSApi::DetachEndpoint", 0x20Fu);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11,
    "EndpointDetach",
    v4);
  try
  {
    v11[0] = &HNSTraceProvider::EndpointDetach::`vftable';
    v10 = *a2;
    HNSTraceProvider::EndpointDetach::StartActivity((HNSTraceProvider::EndpointDetach *)v11, &v10);
    v5 = HNS::Service::Server::ComHNSApi::CheckCallerAccess(this);
    v6 = v5;
    if ( v5 >= 0 )
    {
      HNS::Service::Core::NetworkEntityManager::DetachEndpoint(
        *(HNS::Service::Core::NetworkEntityManager **)(*((_QWORD *)this + 15) + 136LL),
        a2);
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11,
        v9);
      HNSTraceProvider::TraceSuccess("HNS::Service::Server::ComHNSApi::DetachEndpoint", 0x21Bu);
    }
    else
    {
      HNSTraceProvider::TraceError("HNS::Service::Server::ComHNSApi::DetachEndpoint", 0x215u, v5);
    }
    v11[0] = &HNSTraceProvider::EndpointDetach::`vftable';
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
    result = v6;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x21D,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\com\\comhnsapi.cpp",
                           v7);
  }
  return result;
}

// ==================== 0x1801a96b0: HNS::Service::Server::ComHNSApi::GetEndpointConfiguration(_GUID const *,ulong *,uchar *) ====================
__int64 __fastcall HNS::Service::Server::ComHNSApi::GetEndpointConfiguration(
        HNS::Service::Server::ComHNSApi *this,
        const _GUID *a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  const char *v7; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  HNSTraceProvider::TraceEnter("HNS::Service::Server::ComHNSApi::GetEndpointConfiguration", 0x24Eu);
  try
  {
    v5 = HNS::Service::Server::ComHNSApi::CheckCallerAccess(this);
    v6 = v5;
    if ( v5 >= 0 )
    {
      HNSTraceProvider::TraceError("HNS::Service::Server::ComHNSApi::GetEndpointConfiguration", 0x25Au, -2147467263);
      result = 2147500033LL;
    }
    else
    {
      HNSTraceProvider::TraceError("HNS::Service::Server::ComHNSApi::GetEndpointConfiguration", 0x253u, v5);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25C,
                           (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\com\\comhnsapi.cpp",
                           v7);
  }
  return result;
}

