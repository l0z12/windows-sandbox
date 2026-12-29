// Binary: hostnetsvc.dll
// Group:  HNS/Service/Server.c
// Functions: 5

// ==================== 0x18023dd84: HNS::Service::Server::GetGuestNetworkService(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HNS::Service::Server::GetGuestNetworkService(_QWORD *a1, const _GUID *a2)
{
  __int64 *RequestHandler; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+38h] [rbp-20h]
  __int64 v10; // [rsp+40h] [rbp-18h] BYREF
  volatile signed __int32 *v11; // [rsp+48h] [rbp-10h]

  RequestHandler = (__int64 *)HNS::Service::Server::GetRequestHandler(&v10);
  HNS::Service::Request::RequestManager::GetGuestNetworkServiceManager(*RequestHandler, &v8);
  v5 = v11;
  if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  HNS::Service::Core::GuestNetworkServiceManager::FindFilterVirtualMachineId(v8, a1, a2);
  if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    v6 = v9;
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  return a1;
}

// ==================== 0x18023e008: HNS::Service::Server::GetRpcServer(void) ====================
_QWORD *__fastcall HNS::Service::Server::GetRpcServer(_QWORD *a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0;
  a1[1] = 0;
  if ( qword_1804227D0 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(qword_1804227D0 + 8));
  *a1 = HNS::Service::Server::g_RpcServer;
  v4 = HNS::Service::Server::g_RpcServer;
  a1[1] = qword_1804227D0;
  if ( v4 == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x261,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\server\\rpc\\rpcserverhelper.cpp",
      a4);
  return a1;
}

// ==================== 0x18023e81c: HNS::Service::Server::PortTrackingReserveRange(_GUID const *,__MIDL_HnsRpc_0001,__MIDL_HnsRpc_0002,ushort,ushort,void * *) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall HNS::Service::Server::PortTrackingReserveRange(
        _GUID *this,
        const _GUID *a2,
        enum __MIDL_HnsRpc_0001 a3,
        enum __MIDL_HnsRpc_0002 a4,
        unsigned __int16 a5,
        __int64 a6,
        void **a7)
{
  unsigned __int16 v7; // r12
  __int32 v9; // esi
  enum FsePortReservationAccess v11; // r13d
  struct std::unique_ptr<struct HNS::Service::Server::PortReservationInstance, struct std::default_delete<struct HNS::Service::Server::PortReservationInstance>> *i; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  bool v15; // al
  unsigned __int16 v16; // ax
  const char *v17; // rdx
  const char *v18; // rcx
  __int32 v19; // esi
  __int32 v20; // esi
  __int64 v21; // rdi
  __int64 v22; // rax
  int v23; // eax
  int v24; // edi
  __int64 result; // rax
  __m128i *v26; // rbx
  FseDriverHelper **v27; // rcx
  IPPROTO v28; // r8d
  __int64 v29; // rcx
  unsigned __int64 v30; // r13
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rdi
  _GUID *v33; // r13
  FseDriverHelper **Instance; // rax
  volatile signed __int32 *v35; // rbx
  FseDriverHelper **v36; // rax
  enum FsePortReservationAccess v37; // r9d
  unsigned __int64 v38; // rax
  volatile signed __int32 *v39; // rbx
  HNS::Service::Server::PortReservationInstance *v40; // rbx
  struct std::unique_ptr<struct HNS::Service::Server::PortReservationInstance, struct std::default_delete<struct HNS::Service::Server::PortReservationInstance>> *v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rcx
  const char *v44; // rdx
  const char *v46; // rcx
  __int32 v47; // esi
  __int32 v48; // esi
  __int64 v49; // rax
  int v50; // eax
  int v51; // edi
  wil *v52; // rcx
  int v53; // eax
  const _GUID *v54; // r9
  const char *v55; // rdx
  const char *v56; // rdx
  unsigned __int16 v57; // [rsp+60h] [rbp-178h] BYREF
  _WORD v58[3]; // [rsp+62h] [rbp-176h] BYREF
  __int64 v59; // [rsp+68h] [rbp-170h] BYREF
  _GUID *v60; // [rsp+70h] [rbp-168h] BYREF
  __int64 v61; // [rsp+78h] [rbp-160h] BYREF
  __int64 v62; // [rsp+80h] [rbp-158h] BYREF
  const char *v63; // [rsp+88h] [rbp-150h] BYREF
  _GUID *v64; // [rsp+90h] [rbp-148h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+98h] [rbp-140h]
  __int64 v66; // [rsp+A0h] [rbp-138h]
  char v67[8]; // [rsp+A8h] [rbp-130h] BYREF
  volatile signed __int32 *v68; // [rsp+B0h] [rbp-128h]
  char v69[8]; // [rsp+B8h] [rbp-120h] BYREF
  volatile signed __int32 *v70; // [rsp+C0h] [rbp-118h]
  char v71[8]; // [rsp+C8h] [rbp-110h] BYREF
  volatile signed __int32 *v72; // [rsp+D0h] [rbp-108h]
  _BYTE v73[32]; // [rsp+E0h] [rbp-F8h] BYREF
  __int64 *v74; // [rsp+100h] [rbp-D8h]
  __int64 v75; // [rsp+108h] [rbp-D0h]
  _GUID *v76; // [rsp+110h] [rbp-C8h]
  __int64 v77; // [rsp+118h] [rbp-C0h]
  const char *v78; // [rsp+120h] [rbp-B8h]
  int v79; // [rsp+128h] [rbp-B0h]
  int v80; // [rsp+12Ch] [rbp-ACh]
  const char *v81; // [rsp+130h] [rbp-A8h]
  int v82; // [rsp+138h] [rbp-A0h]
  int v83; // [rsp+13Ch] [rbp-9Ch]
  unsigned __int16 *v84; // [rsp+140h] [rbp-98h]
  __int64 v85; // [rsp+148h] [rbp-90h]
  unsigned __int16 *v86; // [rsp+150h] [rbp-88h]
  __int64 v87; // [rsp+158h] [rbp-80h]
  const char **v88; // [rsp+160h] [rbp-78h]
  int v89; // [rsp+168h] [rbp-70h]
  int v90; // [rsp+16Ch] [rbp-6Ch]
  _GUID **v91; // [rsp+170h] [rbp-68h]
  int v92; // [rsp+178h] [rbp-60h]
  int v93; // [rsp+17Ch] [rbp-5Ch]
  __int64 *v94; // [rsp+180h] [rbp-58h]
  int v95; // [rsp+188h] [rbp-50h]
  int v96; // [rsp+18Ch] [rbp-4Ch]
  int v97; // [rsp+1E8h] [rbp+10h]
  unsigned __int16 v99; // [rsp+1F8h] [rbp+20h]

  v99 = a4;
  v97 = (int)a2;
  v66 = -2;
  v7 = a4;
  v9 = (int)a2;
  v60 = this;
  v64 = this;
  v61 = a6;
  v11 = 0;
  EnterCriticalSection(&stru_1804204C8);
  lpCriticalSection = &stru_1804204C8;
  if ( a3 == 1 )
  {
    for ( i = (struct std::unique_ptr<struct HNS::Service::Server::PortReservationInstance, struct std::default_delete<struct HNS::Service::Server::PortReservationInstance>> *)qword_1804203F0;
          i != qword_1804203F8;
          i = (struct std::unique_ptr<struct HNS::Service::Server::PortReservationInstance, struct std::default_delete<struct HNS::Service::Server::PortReservationInstance>> *)((char *)i + 8) )
    {
      v13 = *(_QWORD **)i;
      v14 = **(_QWORD **)i - *(_QWORD *)&this->Data1;
      if ( v14 == 0 )
        v14 = v13[1] - *(_QWORD *)this->Data4;
      v15 = v14 == 0;
      if ( v15 && (v9 == 3 || v9 == *((_DWORD *)v13 + 4)) )
      {
        v16 = *((_WORD *)v13 + 10);
        if ( v7 >= v16 )
        {
          if ( a5 <= *((_WORD *)v13 + 11) || v7 <= *((_WORD *)v13 + 11) )
          {
LABEL_14:
            if ( qword_180420520->Data1 > 5 )
            {
              v57 = a5;
              v58[0] = v7;
              v17 = "Exclusive";
              v18 = nullptr;
              v19 = v9 - 1;
              if ( v19 != 0 )
              {
                v20 = v19 - 1;
                if ( v20 != 0 )
                {
                  if ( v20 == 1 )
                    v18 = "Both-TCP-AND-UDP";
                }
                else
                {
                  v18 = "UDP";
                }
              }
              else
              {
                v18 = "TCP";
              }
              v59 = 2048;
              v86 = &v57;
              v87 = 2;
              v84 = v58;
              v85 = 2;
              v21 = -1;
              if ( "Exclusive" != nullptr )
              {
                v22 = -1;
                do
                  ++v22;
                while ( aExclusive[v22] != 0 );
                v23 = v22 + 1;
              }
              else
              {
                v17 = Src;
                v23 = 1;
              }
              v81 = v17;
              v82 = v23;
              v83 = 0;
              if ( v18 != nullptr )
              {
                do
                  ++v21;
                while ( v18[v21] != 0 );
                v24 = v21 + 1;
              }
              else
              {
                v18 = Src;
                v24 = 1;
              }
              v78 = v18;
              v79 = v24;
              v80 = 0;
              v76 = v60;
              v77 = 16;
              v74 = &v59;
              v75 = 8;
              tlgWriteTransfer_EventWriteTransfer(qword_180420520, &unk_180388CE6, 0, 0, 8, v73);
            }
            if ( lpCriticalSection != nullptr )
              LeaveCriticalSection(lpCriticalSection);
            return 2205548545LL;
          }
        }
        else if ( a5 >= v16 )
        {
          goto LABEL_14;
        }
      }
    }
  }
  else
  {
    v11 = 1;
  }
  try
  {
    v26 = (__m128i *)operator new(0x28u);
    *v26 = *(__m128i *)this;
    v26[1].m128i_i32[0] = v9;
    v26[1].m128i_i16[2] = v7;
    v26[1].m128i_i16[3] = a5;
    v26[1].m128i_i64[1] = 0;
    v26[2].m128i_i64[0] = 0;
    v59 = (__int64)v26;
    if ( v9 == 3 )
    {
      Instance = (FseDriverHelper **)FseDriverHelper::GetInstance(v69);
      v26[1].m128i_i64[1] = FseDriverHelper::ReservePort(*Instance, this, IPPROTO_TCP, v11, v7, a5);
      v35 = v70;
      v32 = -1;
      if ( v70 != nullptr && _InterlockedExchangeAdd(v70 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v35)(v35);
        if ( _InterlockedExchangeAdd(v35 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v35 + 8LL))(v35);
      }
      v36 = (FseDriverHelper **)FseDriverHelper::GetInstance(v71);
      v37 = v11;
      v33 = v60;
      v38 = FseDriverHelper::ReservePort(*v36, v60, IPPROTO_UDP, v37, v7, a5);
      v29 = v59;
      *(_QWORD *)(v59 + 32) = v38;
      v39 = v72;
      if ( v72 != nullptr && _InterlockedExchangeAdd(v72 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v39)(v39);
        if ( _InterlockedExchangeAdd(v39 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v39 + 8LL))(v39);
      }
    }
    else
    {
      v27 = (FseDriverHelper **)FseDriverHelper::GetInstance(v67);
      v28 = IPPROTO_TCP;
      if ( v9 != 1 )
        v28 = IPPROTO_UDP;
      v30 = FseDriverHelper::ReservePort(*v27, this, v28, v11, v7, a5);
      v31 = v68;
      v32 = -1;
      if ( v68 != nullptr )
      {
        v29 = (unsigned int)_InterlockedDecrement(v68 + 2);
        if ( (_DWORD)v29 == 0 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v31)(v31);
          if ( _InterlockedExchangeAdd(v31 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
        }
      }
      if ( v9 == 1 )
        *(_QWORD *)(v59 + 24) = v30;
      else
        *(_QWORD *)(v59 + 32) = v30;
      v33 = v60;
    }
    if ( qword_1804203F8 == (struct std::unique_ptr<struct HNS::Service::Server::PortReservationInstance, struct std::default_delete<struct HNS::Service::Server::PortReservationInstance>> *)qword_180420400 )
    {
      std::vector<std::unique_ptr<HNS::Service::Server::PortReservationInstance>>::_Emplace_reallocate<std::unique_ptr<HNS::Service::Server::PortReservationInstance>>(
        (std::vector<class std::unique_ptr<struct HNS::Service::Server::PortReservationInstance, struct std::default_delete<struct HNS::Service::Server::PortReservationInstance>>, class std::allocator<class std::unique_ptr<struct HNS::Service::Server::PortReservationInstance, struct std::default_delete<struct HNS::Service::Server::PortReservationInstance>>>> *)v29,
        qword_1804203F8,
        (struct std::unique_ptr<struct HNS::Service::Server::PortReservationInstance, struct std::default_delete<struct HNS::Service::Server::PortReservationInstance>> *)&v59);
      v40 = (HNS::Service::Server::PortReservationInstance *)v59;
      v41 = qword_1804203F8;
    }
    else
    {
      v40 = nullptr;
      *(_QWORD *)qword_1804203F8 = v59;
      v41 = (struct std::unique_ptr<struct HNS::Service::Server::PortReservationInstance, struct std::default_delete<struct HNS::Service::Server::PortReservationInstance>> *)((char *)qword_1804203F8 + 8);
      qword_1804203F8 = (struct std::unique_ptr<struct HNS::Service::Server::PortReservationInstance, struct std::default_delete<struct HNS::Service::Server::PortReservationInstance>> *)((char *)qword_1804203F8 + 8);
    }
    v42 = *((_QWORD *)v41 - 1);
    *(_QWORD *)v61 = v42;
    if ( qword_180420520->Data1 > 5 )
    {
      v61 = v42;
      v43 = *((_QWORD *)v41 - 1);
      v60 = *(_GUID **)(v43 + 32);
      v63 = *(const char **)(v43 + 24);
      v58[0] = a5;
      v57 = v7;
      v44 = nullptr;
      if ( a3 != 1 )
      {
        if ( a3 == 2 )
          v44 = "Shared";
      }
      else
      {
        v44 = "Exclusive";
      }
      v46 = nullptr;
      v47 = v9 - 1;
      if ( v47 != 0 )
      {
        v48 = v47 - 1;
        if ( v48 != 0 )
        {
          if ( v48 == 1 )
            v46 = "Both-TCP-AND-UDP";
        }
        else
        {
          v46 = "UDP";
        }
      }
      else
      {
        v46 = "TCP";
      }
      v62 = 2048;
      v94 = &v61;
      v95 = 8;
      v96 = 0;
      v91 = &v60;
      v92 = 8;
      v93 = 0;
      v88 = &v63;
      v89 = 8;
      v90 = 0;
      v86 = v58;
      v87 = 2;
      v84 = &v57;
      v85 = 2;
      if ( v44 != nullptr )
      {
        v49 = -1;
        do
          ++v49;
        while ( v44[v49] != 0 );
        v50 = v49 + 1;
      }
      else
      {
        v44 = Src;
        v50 = 1;
      }
      v81 = v44;
      v82 = v50;
      v83 = 0;
      if ( v46 != nullptr )
      {
        do
          ++v32;
        while ( v46[v32] != 0 );
        v51 = v32 + 1;
      }
      else
      {
        v46 = Src;
        v51 = 1;
      }
      v78 = v46;
      v79 = v51;
      v80 = 0;
      v76 = v33;
      v77 = 16;
      v74 = &v62;
      v75 = 8;
      tlgWriteTransfer_EventWriteTransfer(qword_180420520, &unk_180388993, 0, 0, 11, v73);
    }
    if ( v40 != nullptr )
    {
      HNS::Service::Server::PortReservationInstance::~PortReservationInstance(v40);
      operator delete(v40, (const std::nothrow_t *)0x28);
    }
    v52 = (wil *)lpCriticalSection;
    if ( lpCriticalSection != nullptr )
      LeaveCriticalSection(lpCriticalSection);
    result = 0;
  }
  catch ( ... )
  {
    v53 = wil::ResultFromCaughtException(v52);
    LODWORD(v59) = v53;
    if ( qword_180420520->Data1 > 5 )
    {
      LODWORD(v60) = v53;
      v58[0] = a5;
      v57 = v99;
      v55 = nullptr;
      if ( a3 == 1 )
      {
        v55 = "Exclusive";
      }
      else if ( a3 == 2 )
      {
        v55 = "Shared";
      }
      v62 = (__int64)v55;
      v56 = nullptr;
      switch ( v97 )
      {
        case 1:
          v56 = "TCP";
          break;
        case 2:
          v56 = "UDP";
          break;
        case 3:
          v56 = "Both-TCP-AND-UDP";
          break;
        default:
          break;
      }
      v63 = v56;
      v61 = 2048;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)qword_180420520,
        &unk_180388AD1,
        qword_180420520,
        v54,
        (const struct _tlgWrapperByVal<8> *)&v61,
        (const struct _tlgWrapperByRef<16> *)&v64,
        (const struct _tlgWrapSz<char> *)&v63,
        (const struct _tlgWrapSz<char> *)&v62,
        (const struct _tlgWrapperByVal<2> *)&v57,
        (const struct _tlgWrapperByVal<2> *)v58,
        (const struct _tlgWrapperByVal<4> *)&v60);
    }
    return (unsigned int)v59;
  }
  return result;
}

// ==================== 0x18023ef30: HNS::Service::Server::RpcHvSecurityCallback(void *,void *) ====================
__int64 __fastcall HNS::Service::Server::RpcHvSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  unsigned int v3; // edi
  RPC_STATUS v4; // eax
  bool v5; // zf
  RPC_STATUS v6; // eax
  bool v7; // zf
  __int64 *GuestNetworkService; // rax
  volatile signed __int32 *v9; // rbx
  __int64 v10; // rsi
  RPC_WSTR StringBinding; // [rsp+30h] [rbp-79h] BYREF
  RPC_WSTR Protseq; // [rsp+38h] [rbp-71h] BYREF
  __int64 v14; // [rsp+40h] [rbp-69h] BYREF
  volatile signed __int32 *v15; // [rsp+48h] [rbp-61h]
  _GUID v16; // [rsp+50h] [rbp-59h] BYREF
  _DWORD RpcCallAttributes[28]; // [rsp+60h] [rbp-49h] BYREF
  _GUID *v18; // [rsp+D0h] [rbp+27h]

  v16 = 0;
  memset_0(RpcCallAttributes, 0, 0x78u);
  StringBinding = nullptr;
  Protseq = nullptr;
  v3 = 5;
  v4 = RpcBindingToStringBindingW(Context, &StringBinding);
  v5 = v4 == 0;
  if ( v4 > 0 )
    v5 = false;
  if ( v5 )
  {
    v6 = RpcStringBindingParseW(StringBinding, nullptr, &Protseq, nullptr, nullptr, nullptr);
    v7 = v6 == 0;
    if ( v6 > 0 )
      v7 = false;
    if ( v7 && (unsigned int)_o__wcsicmp(L"ncacn_hvsocket", Protseq) == 0 )
    {
      RpcCallAttributes[0] = 3;
      v18 = &v16;
      RpcCallAttributes[1] = 224;
      RpcCallAttributes[27] = 16;
      v3 = RpcServerInqCallAttributesW(Context, RpcCallAttributes);
      if ( v3 == 0 && RpcCallAttributes[15] != 1 )
      {
        GuestNetworkService = HNS::Service::Server::GetGuestNetworkService(&v14, &v16);
        v9 = v15;
        v10 = *GuestNetworkService;
        if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
          if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
        }
        if ( v10 != 0 )
          v3 = 0;
      }
    }
  }
  if ( StringBinding != nullptr )
    RpcStringFreeW(&StringBinding);
  if ( Protseq != nullptr )
    RpcStringFreeW(&Protseq);
  return v3;
}

// ==================== 0x18023f0f0: HNS::Service::Server::RpcSecurityCallback(void *,void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HNS::Service::Server::RpcSecurityCallback(HNS::Service::Server *this, void *a2, void *a3)
{
  unsigned int v4; // edi
  __int64 v5; // rbx
  __int64 v6; // rsi
  RPC_STATUS v7; // eax
  bool v8; // zf
  RPC_STATUS v9; // eax
  bool v10; // zf
  RPC_STATUS v11; // eax
  Rpc::RpcServer *v12; // rcx
  __int64 v13; // rcx
  __int16 v14; // r8
  __int64 v15; // rbx
  Rpc::RpcServer *v16; // rcx
  Rpc::RpcServer *v17; // rcx
  __int64 v18; // rbx
  RPC_WSTR *NetworkOptions; // [rsp+30h] [rbp-D8h]
  enum wil_ReportingKind v21; // [rsp+40h] [rbp-C8h]
  unsigned __int64 v22; // [rsp+48h] [rbp-C0h] BYREF
  RPC_WSTR StringBinding; // [rsp+50h] [rbp-B8h] BYREF
  RPC_WSTR Protseq; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h]
  __int64 v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+70h] [rbp-98h]
  __int64 v28; // [rsp+78h] [rbp-90h]
  char v29[8]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v30; // [rsp+88h] [rbp-80h] BYREF
  _DWORD RpcCallAttributes[28]; // [rsp+98h] [rbp-70h] BYREF
  __int128 *v32; // [rsp+108h] [rbp+0h]

  v28 = -2;
  v30 = 0;
  memset_0(RpcCallAttributes, 0, 0x78u);
  v4 = 5;
  StringBinding = nullptr;
  Protseq = nullptr;
  v5 = qword_1804227D0;
  if ( qword_1804227D0 != 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(qword_1804227D0 + 8));
    v5 = qword_1804227D0;
  }
  v6 = HNS::Service::Server::g_RpcServer;
  v25 = HNS::Service::Server::g_RpcServer;
  v26 = v5;
  if ( HNS::Service::Server::g_RpcServer != 0 )
  {
    v7 = RpcBindingToStringBindingW(a2, &StringBinding);
    v8 = v7 == 0;
    if ( v7 > 0 )
      v8 = false;
    if ( v8 )
    {
      v9 = RpcStringBindingParseW(StringBinding, nullptr, &Protseq, nullptr, nullptr, nullptr);
      v10 = v9 == 0;
      if ( v9 > 0 )
        v10 = false;
      if ( v10 && (unsigned int)_o__wcsicmp(L"ncalrpc", Protseq) == 0 )
      {
        RpcCallAttributes[0] = 3;
        RpcCallAttributes[1] = 224;
        v32 = &v30;
        RpcCallAttributes[27] = 16;
        v11 = RpcServerInqCallAttributesW(a2, RpcCallAttributes);
        if ( v11 != 0 )
        {
          v4 = v11;
          goto LABEL_22;
        }
        if ( RpcCallAttributes[15] == 1 )
        {
          if ( Rpc::RpcServer::AuthorizeClientWithSD(
                 v12,
                 (const wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(v6 + 88)) == 0 )
          {
            v14 = Feature_HnsExplicitAccessCheck__private_cppFeatureState[0];
            if ( (Feature_HnsExplicitAccessCheck__private_cppFeatureState[0] & 4) == 0 )
            {
              v27 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HnsExplicitAccessCheck>::GetCachedFeatureEnabledState(
                                 v13,
                                 v29);
              v14 = v27;
            }
            LODWORD(v22) = 0;
            WORD2(v22) = 3;
            LODWORD(NetworkOptions) = 1;
            wil::details::ReportUsageToService(
              (wil::details *)&unk_180414480,
              (struct wil_details_FeatureReportingCache *)0x2820CEA,
              (v14 & 0x400) != 0,
              (v14 & 0x800) != 0,
              (int)&v22,
              (const struct FEATURE_LOGGED_TRAITS *)NetworkOptions,
              3,
              v21,
              v22);
            v15 = v25;
            if ( Rpc::RpcServer::AuthorizeClientWithSD(
                   v16,
                   (const wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(v25 + 72)) == 0
              && Rpc::RpcServer::AuthorizeClientWithSD(
                   v17,
                   (const wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(v15 + 80)) == 0 )
            {
              v5 = v26;
              goto LABEL_22;
            }
            v5 = v26;
          }
          v4 = 0;
        }
      }
    }
  }
LABEL_22:
  if ( StringBinding != nullptr )
    RpcStringFreeW(&StringBinding);
  if ( Protseq != nullptr )
    RpcStringFreeW(&Protseq);
  if ( v5 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 )
  {
    v18 = v26;
    (**(void (__fastcall ***)(__int64))v26)(v26);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 8LL))(v26);
  }
  return v4;
}

