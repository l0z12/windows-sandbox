// Binary: rdpcorets.dll
// Group:  CUMRDPListenerReverseConnectTcpUdp/WebSocketConnectionContext.c
// Functions: 7

// ==================== 0x180039bdc: CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::WebSocketConnectionContext(CUMRDPListenerReverseConnectTcpUdp *,IRDPReverseRequestHandler *) ====================
CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *__fastcall CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::WebSocketConnectionContext(
        CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *this,
        CUMRDPListenerReverseConnectTcpUdp *a2,
        struct IRDPReverseRequestHandler *a3)
{
  TCntPtr<struct IRDPWDUMX_StackEx> *v5; // rcx
  const _GUID *v6; // rdx

  *((_DWORD *)this + 6) = -607474739;
  *((_QWORD *)this + 2) = "WebSocketConnectionContext";
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 4) = this;
  *((_QWORD *)this + 1) = &CTSUnknown::`vftable'{for `CTSObject'};
  *(_QWORD *)this = &CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 1) = &CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 6) = &CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::`vftable';
  *((_QWORD *)this + 7) = L"ConnectionType";
  *((_QWORD *)this + 8) = L"GatewayUri";
  *((_QWORD *)this + 9) = L"ReverseConnectionGUID";
  *((_QWORD *)this + 10) = L"CorrelationGUID";
  *((_QWORD *)this + 11) = L"Headers";
  *((_QWORD *)this + 12) = L"Name";
  *((_QWORD *)this + 13) = L"Value";
  *((_QWORD *)this + 14) = L"HostPoolARMPath";
  *((_QWORD *)this + 15) = L"OptionsAsJSon";
  *((_QWORD *)this + 16) = L"UDPProps";
  *((_QWORD *)this + 17) = L"IceServersConfig";
  *((_QWORD *)this + 18) = L"RendezvousUri";
  *((_QWORD *)this + 19) = L"ConnectingUserSID";
  *((_DWORD *)this + 10) = 0;
  v5 = (CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 160);
  *(_QWORD *)v5 = a2;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v5);
  *((_QWORD *)this + 21) = a3;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 168));
  *((_QWORD *)this + 22) = 0;
  CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::WVDConfigurationOptions((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 184));
  *((_QWORD *)this + 49) = 0;
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::CreateEventLogSession(
    (CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 392),
    v6);
  *((_QWORD *)this + 50) = 0;
  return this;
}

// ==================== 0x18003a6f8: CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::~WebSocketConnectionContext(void) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::~WebSocketConnectionContext(
        CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *this)
{
  TCntPtr<struct IRDPWDUMX_StackEx> *v2; // rsi
  void *v3; // rcx

  *(_QWORD *)this = &CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::`vftable'{for `INonDelegatingUnknown'};
  v2 = (CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 160);
  *((_QWORD *)this + 1) = &CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 6) = &CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::`vftable';
  if ( *((_QWORD *)this + 20) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 160));
    *(_QWORD *)v2 = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v2);
  }
  if ( *((_QWORD *)this + 22) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 176));
    *((_QWORD *)this + 22) = 0;
  }
  if ( *((_QWORD *)this + 21) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 168));
    *((_QWORD *)this + 21) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 168));
  }
  v3 = *((void **)this + 50);
  if ( v3 != nullptr )
    operator delete(v3);
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::~CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 392));
  utl::basic_string<char,utl::char_traits<char>,utl::allocator<char>>::_Uninit((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 360));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 176));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 168));
  TCntPtr<IRdpSQMLogger>::SafeRelease(v2);
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_DWORD *)this + 7) |= 8u;
  *((_QWORD *)this + 1) = &CTSObject::`vftable';
}

// ==================== 0x1800456f0: CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::NonDelegatingQueryInterface(
        CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v3; // rax
  unsigned int v5; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // r9

  v3 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v3 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  v5 = 0;
  if ( v3 != 0 )
  {
    v6 = *(_QWORD *)&a2->Data1 - 0x45883AF215BAE127LL;
    if ( a2->Data1 == 0x15BAE127u && a2->Data2 == 0x3AF2u && a2->Data3 == 0x4588u )
      v6 = *(_QWORD *)a2->Data4 + 0x773FDCCAF0372959LL;
    if ( v6 != 0 )
    {
      return (unsigned int)-2147467262;
    }
    else
    {
      v7 = (unsigned __int64)this + 48;
      v8 = -(__int64)this;
      *a3 = (void *)(v7 & -(__int64)(v8 != 0));
      (*(void (__fastcall **)(unsigned __int64, const _GUID *, void **, __int64))(*(_QWORD *)v7 + 8LL))(v7, a2, a3, v8);
    }
  }
  else
  {
    CPipeVC::AsyncReadFromPipeAsyncCallback::QueryInterface(this, a2, a3);
  }
  return v5;
}

// ==================== 0x180046c20: CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::OnConnectionCompleted(IRDPENCNetStream *,IUnknown *) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::OnConnectionCompleted(
        CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *this,
        struct IRDPENCNetStream *a2,
        _GUID *a3,
        const _GUID *a4)
{
  CUMRDPListenerReverseConnectTcpUdp *v4; // rbx
  TCntPtr<class IRdpSQMLogger> *v5; // rsi
  __int64 v6; // rdi
  __int64 *v10; // rsi
  void (__fastcall *v11)(__int64, _QWORD); // rsi
  unsigned __int16 UdpPort; // ax
  const char *v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+70h] [rbp+30h] BYREF
  CUMRDPListenerReverseConnectTcpUdp *v15; // [rsp+88h] [rbp+48h] BYREF

  v4 = nullptr;
  v5 = (CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 112);
  v6 = 0;
  v15 = nullptr;
  v14 = 0;
  if ( *((_QWORD *)this + 14) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v15);
    v4 = *(CUMRDPListenerReverseConnectTcpUdp **)v5;
    v15 = *(CUMRDPListenerReverseConnectTcpUdp **)v5;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v15);
  }
  if ( *(_QWORD *)v5 != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease(v5);
    *(_QWORD *)v5 = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v5);
  }
  v10 = (__int64 *)((char *)this + 120);
  if ( *((_QWORD *)this + 15) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v14);
    v6 = *v10;
    v14 = *v10;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v14);
  }
  if ( *v10 != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 120));
    *v10 = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 120));
  }
  if ( v6 != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      v13 = "Sending reply to WVD Agent. Reverse connect succeeded.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        this,
        &unk_180194BAF,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v13);
    }
    v11 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 40LL);
    if ( v4 != nullptr )
      UdpPort = CUMRDPListenerReverseConnectTcpUdp::GetUdpPort(v4);
    else
      UdpPort = 0;
    v11(v6, UdpPort);
  }
  if ( v4 != nullptr )
    CUMRDPListenerReverseConnectTcpUdp::OnWebSocketConnectionCompleted(
      v4,
      a2,
      (IUnknown *)a3,
      (CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 136),
      *((OLECHAR **)this + 44));
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v14);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v15);
}

// ==================== 0x180046ef0: CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::OnConnectorError(long,IUnknown *) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::OnConnectorError(
        CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *this,
        int a2,
        IUnknown *a3)
{
  __int64 v3; // rdi
  TCntPtr<class IRdpSQMLogger> *v4; // rsi
  struct IRDPReverseRequestHandler *v5; // rbx
  struct IRDPReverseRequestHandler **v8; // rsi
  struct IRDPReverseRequestHandler *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  v4 = (CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 112);
  v5 = nullptr;
  v10 = 0;
  v9 = nullptr;
  if ( *((_QWORD *)this + 14) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v10);
    v3 = *(_QWORD *)v4;
    v10 = *(_QWORD *)v4;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v10);
    if ( *(_QWORD *)v4 != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease(v4);
      *(_QWORD *)v4 = 0;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v4);
    }
  }
  v8 = (struct IRDPReverseRequestHandler **)((char *)this + 120);
  if ( *((_QWORD *)this + 15) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v9);
    v5 = *v8;
    v9 = *v8;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v9);
  }
  if ( *v8 != nullptr )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 120));
    *v8 = nullptr;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 120));
  }
  if ( v3 != 0 )
    CUMRDPListenerReverseConnectTcpUdp::OnWebSocketConnectorError(this, a2, v5);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v9);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v10);
}

// ==================== 0x180049c00: CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::ParseRequestAndInitiateConnection(void) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::ParseRequestAndInitiateConnection(
        CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *this)
{
  int v2; // r15d
  unsigned __int16 *v3; // r14
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  int v7; // r12d
  int v8; // r13d
  __int64 v9; // rcx
  int Instance; // ebx
  const char **v11; // rax
  void *v12; // r15
  unsigned __int16 *v13; // r13
  _QWORD *v15; // r14
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  unsigned __int16 *v19; // rbx
  const struct _tlgProvider_t *v20; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  const struct _tlgProvider_t *v23; // rcx
  const _GUID *v24; // r8
  const _GUID *v25; // r9
  const struct _tlgProvider_t *v26; // rcx
  const _GUID *v27; // r8
  const _GUID *v28; // r9
  int v29; // eax
  const struct _tlgProvider_t *v30; // rcx
  const _GUID *v31; // r8
  const _GUID *v32; // r9
  __int64 v33; // rbx
  const unsigned __int16 *String; // rax
  __int64 v35; // rbx
  int v36; // edx
  int v37; // ecx
  const struct _tlgProvider_t *v38; // rcx
  const _GUID *v39; // r8
  const _GUID *v40; // r9
  unsigned __int16 *v41; // rbx
  const struct _tlgProvider_t *v42; // rcx
  const _GUID *v43; // r8
  const _GUID *v44; // r9
  const struct _tlgProvider_t *v45; // rcx
  const _GUID *v46; // r8
  const _GUID *v47; // r9
  const struct _tlgProvider_t *v48; // rcx
  const _GUID *v49; // r8
  const _GUID *v50; // r9
  const struct _tlgProvider_t *v51; // rcx
  const _GUID *v52; // r8
  const _GUID *v53; // r9
  const struct _tlgProvider_t *v54; // rcx
  const _GUID *v55; // r8
  const _GUID *v56; // r9
  const struct _tlgProvider_t *v57; // rcx
  const _GUID *v58; // r8
  const _GUID *v59; // r9
  unsigned __int16 *v60; // rbx
  const struct _tlgProvider_t *v61; // rcx
  const _GUID *v62; // r8
  const _GUID *v63; // r9
  int JsonObjectAsByteArray; // eax
  const struct _tlgProvider_t *v65; // rcx
  const _GUID *v66; // r8
  const _GUID *v67; // r9
  int v68; // eax
  const struct _tlgProvider_t *v69; // rcx
  const _GUID *v70; // r8
  const _GUID *v71; // r9
  const struct _tlgProvider_t *v72; // rcx
  const _GUID *v73; // r8
  const _GUID *v74; // r9
  bool IsMemberString; // al
  const char **v76; // r14
  void *v77; // rcx
  const struct _tlgProvider_t *v78; // rcx
  const _GUID *v79; // r8
  const _GUID *v80; // r9
  int v81; // r14d
  int v82; // eax
  const struct _tlgProvider_t *v83; // rcx
  const _GUID *v84; // r8
  const _GUID *v85; // r9
  unsigned __int16 *v86; // rdx
  const struct _tlgProvider_t *v87; // rcx
  const _GUID *v88; // r8
  const _GUID *v89; // r9
  const struct _tlgProvider_t *v90; // rcx
  const _GUID *v91; // r8
  const _GUID *v92; // r9
  unsigned __int64 v93; // rcx
  unsigned __int64 v94; // r8
  const _GUID *v95; // r9
  unsigned int v96; // ebx
  DWORD TickCount; // eax
  int v98; // eax
  const char *v99; // rax
  int v100; // ebx
  DWORD v101; // eax
  DWORD v102; // eax
  const struct _tlgProvider_t *v103; // rcx
  int v104; // edx
  const _GUID *v105; // r8
  const _GUID *v106; // r9
  int v107; // eax
  const char *v108; // rax
  const struct _tlgProvider_t *v109; // rcx
  const _GUID *v110; // r8
  const _GUID *v111; // r9
  struct _tlgWrapSz<char> *v112; // [rsp+40h] [rbp-C8h]
  const char *v113; // [rsp+78h] [rbp-90h] BYREF
  const char *v114; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 *v115; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v116; // [rsp+90h] [rbp-78h] BYREF
  const char *v117; // [rsp+98h] [rbp-70h] BYREF
  void *Block; // [rsp+A0h] [rbp-68h] BYREF
  char *v119; // [rsp+A8h] [rbp-60h] BYREF
  const char *v120; // [rsp+B0h] [rbp-58h] BYREF
  char *v121; // [rsp+B8h] [rbp-50h] BYREF
  unsigned __int64 v122; // [rsp+C0h] [rbp-48h] BYREF
  unsigned __int8 v123[4]; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int16 *v124; // [rsp+D0h] [rbp-38h] BYREF
  _GUID *v125; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v126; // [rsp+E0h] [rbp-28h] BYREF
  unsigned __int16 *v127; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *v128; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int16 *v129; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v130; // [rsp+100h] [rbp-8h] BYREF
  __m128i v131; // [rsp+108h] [rbp+0h] BYREF
  __int64 v132; // [rsp+118h] [rbp+10h]
  int v133; // [rsp+120h] [rbp+18h]
  __int64 v134; // [rsp+130h] [rbp+28h]
  int v135; // [rsp+138h] [rbp+30h]
  __int16 v136; // [rsp+13Ch] [rbp+34h]
  void *v137; // [rsp+140h] [rbp+38h]
  __int64 v138; // [rsp+148h] [rbp+40h]
  __int64 v139; // [rsp+150h] [rbp+48h]
  unsigned int v140; // [rsp+158h] [rbp+50h] BYREF
  __int64 v141; // [rsp+160h] [rbp+58h] BYREF
  unsigned __int16 *v142; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int16 *v143[2]; // [rsp+170h] [rbp+68h] BYREF
  int v144; // [rsp+180h] [rbp+78h] BYREF
  unsigned int v145; // [rsp+184h] [rbp+7Ch]
  int v146; // [rsp+188h] [rbp+80h]
  unsigned int v147; // [rsp+18Ch] [rbp+84h]
  unsigned int v148; // [rsp+190h] [rbp+88h]
  GUID ActivityId; // [rsp+198h] [rbp+90h] BYREF

  v141 = 0;
  v126 = 0;
  v131 = 0;
  ActivityId = 0;
  v2 = 0;
  v132 = 0;
  v133 = 0;
  v3 = nullptr;
  v134 = 0;
  v135 = 0;
  v136 = 0;
  v137 = nullptr;
  v138 = 0;
  v139 = 0;
  Block = nullptr;
  v143[0] = nullptr;
  v115 = nullptr;
  v142 = nullptr;
  v124 = nullptr;
  v125 = nullptr;
  v127 = nullptr;
  v128 = nullptr;
  v119 = nullptr;
  v122 = 0;
  v121 = nullptr;
  v116 = 0;
  v129 = nullptr;
  v130 = 0;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v130);
  v7 = 0;
  v8 = 0;
  *(_DWORD *)v123 = 0;
  v140 = 4;
  if ( *((_QWORD *)this + 21) == 0 )
  {
    v9 = 2147500035LL;
    Instance = -2147467261;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_5;
    LODWORD(v120) = 5670;
    v119 = "m_spRequestHandler is NULL";
    LODWORD(v114) = -2147467261;
    v115 = (unsigned __int16 *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v116 = (unsigned __int64)"Error condition failed";
    v112 = (struct _tlgWrapSz<char> *)&v120;
    v11 = &v114;
    goto LABEL_4;
  }
  if ( (unsigned int)CallbackContext > 4 )
  {
    v114 = "WebSocketConnectionContext::ParseRequestAndInitiateConnection";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      v4,
      &unk_180194BAF,
      v5,
      v6,
      (const struct _tlgWrapSz<char> *)&v114);
  }
  Instance = (*(__int64 (__fastcall **)(_QWORD, __int64 *, unsigned int *))(**((_QWORD **)this + 21) + 56LL))(
               *((_QWORD *)this + 21),
               &v141,
               &v126);
  if ( Instance < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v114) = 5675;
      v119 = "Failed to GetConnectionRequest()";
      LODWORD(v120) = Instance;
      v115 = (unsigned __int16 *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v116 = (unsigned __int64)"Error HResult failed";
      v112 = (struct _tlgWrapSz<char> *)&v114;
      v11 = &v120;
LABEL_4:
      v122 = (unsigned __int64)"ParseRequestAndInitiateConnection";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v9,
        &unk_180194AE6,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v116,
        (const struct _tlgWrapperByVal<4> *)v11,
        (const struct _tlgWrapSz<char> *)&v115,
        v112,
        (const struct _tlgWrapSz<char> *)&v122,
        (const struct _tlgWrapSz<char> *)&v119);
      goto LABEL_5;
    }
    goto LABEL_174;
  }
  if ( v141 == 0 )
  {
    v9 = 2147500035LL;
    Instance = -2147467261;
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v114) = 5677;
      v119 = "requestBuffer allocation";
      LODWORD(v120) = -2147467261;
      v115 = (unsigned __int16 *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v116 = (unsigned __int64)"Error condition failed";
      v112 = (struct _tlgWrapSz<char> *)&v114;
      v11 = &v120;
      goto LABEL_4;
    }
LABEL_174:
    v12 = Block;
    v13 = v143[0];
    goto LABEL_6;
  }
  v15 = (_QWORD *)((char *)this + 176);
  Instance = RDPWSStreamConnector_CreateInstance(0, (char *)this + 176);
  if ( Instance < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v114) = 5680;
      v119 = "Failed to create Stream";
      v122 = (unsigned __int64)"ParseRequestAndInitiateConnection";
      v116 = (unsigned __int64)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      LODWORD(v120) = Instance;
      v121 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v16,
        &unk_180194AE6,
        v17,
        v18,
        (const struct _tlgWrapSz<char> *)&v121,
        (const struct _tlgWrapperByVal<4> *)&v120,
        (const struct _tlgWrapSz<char> *)&v116,
        (const struct _tlgWrapperByVal<4> *)&v114,
        (const struct _tlgWrapSz<char> *)&v122,
        (const struct _tlgWrapSz<char> *)&v119);
      goto LABEL_20;
    }
LABEL_173:
    v3 = v115;
    goto LABEL_174;
  }
  v131.m128i_i64[0] = v141;
  v131.m128i_i64[1] = v141 + v126;
LABEL_22:
  while ( 2 )
  {
    v19 = v115;
    while ( 1 )
    {
LABEL_23:
      if ( v2 == 0 && !JsonReader::Read((JsonReader *)&v131) )
      {
        v81 = 0;
        if ( v8 == 0 )
          CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ParseStackConfiguration(
            (CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 184),
            nullptr);
        v82 = CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ParseUDPProps(
                (CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 184),
                (unsigned __int8 *)v121,
                v116);
        if ( v82 < 0 && (unsigned int)CallbackContext > 3 )
        {
          LODWORD(v114) = v82;
          v113 = "ParseRequestAndInitiateConnection";
          v117 = "Cannot parse UDPProps json";
          v116 = (unsigned __int64)"HResult failed but continue";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v83,
            &unk_180194B3B,
            v84,
            v85,
            (const struct _tlgWrapSz<char> *)&v116,
            (const struct _tlgWrapSz<char> *)&v117,
            (const struct _tlgWrapperByVal<4> *)&v114,
            (const struct _tlgWrapSz<char> *)&v113);
        }
        v12 = Block;
        v13 = v143[0];
        if ( (unsigned int)CallbackContext > 4 )
        {
          v116 = (unsigned __int64)"Starting Reverse Connect";
          v113 = (const char *)v19;
          v117 = (const char *)Block;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
            v83,
            &unk_18019670A,
            v84,
            v85,
            (const struct _tlgWrapSz<char> *)&v116,
            (const struct _tlgWrapSz<unsigned short> *)v143,
            (const struct _tlgWrapSz<unsigned short> *)&v117,
            (const struct _tlgWrapSz<unsigned short> *)&v113);
        }
        RDPServerStackDiagnostics_LogCheckpoint(&ActivityId, 708);
        if ( (unsigned int)CallbackContext > 3 )
        {
          LODWORD(v114) = 708;
          v113 = "TransportConnecting";
          v117 = "Connection checkpoint";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v87,
            &unk_180194CB6,
            v88,
            v89,
            (const struct _tlgWrapSz<char> *)&v117,
            (const struct _tlgWrapperByVal<4> *)&v114,
            (const struct _tlgWrapSz<char> *)&v113);
        }
        v90 = *((const struct _tlgProvider_t **)this + 20);
        if ( v90 != nullptr
          && (unsigned __int16)CUMRDPListenerReverseConnectTcpUdp::GetUdpPort(v90) != 0
          && (unsigned int)CallbackContext > 4 )
        {
          v113 = "UDP shortpath private is enabled";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            v90,
            &unk_180194BAF,
            v91,
            v92,
            (const struct _tlgWrapSz<char> *)&v113);
        }
        if ( CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::ReadRegistryValue(v90, v86, v123, &v140) != 1 )
        {
          if ( (unsigned int)CallbackContext > 4 )
          {
            v113 = "ICE:ReadRegistryValue read failed at SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\WinStations\\ICEControl";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              (const struct _tlgProvider_t *)v93,
              &unk_180194BAF,
              (const _GUID *)v94,
              v95,
              (const struct _tlgWrapSz<char> *)&v113);
          }
          *(_DWORD *)v123 = 0;
        }
        if ( (unsigned int)CallbackContext > 4 )
        {
          LODWORD(v114) = *(_DWORD *)v123;
          v113 = "ICEControl value is ";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            (const struct _tlgProvider_t *)v93,
            &unk_1801966D5,
            (const _GUID *)v94,
            v95,
            (const struct _tlgWrapSz<char> *)&v113,
            (const struct _tlgWrapperByVal<4> *)&v114);
        }
        if ( *((_DWORD *)this + 85) != 2 || *((_DWORD *)this + 86) != 2 || *((_DWORD *)this + 87) != 2 )
        {
          if ( *(_DWORD *)v123 != 0 )
          {
            LOBYTE(v7) = *(_DWORD *)v123 != 1;
          }
          else
          {
            v96 = *((_DWORD *)this + 51);
            if ( v96 == -1 )
            {
              if ( (unsigned int)CallbackContext > 4 )
              {
                v113 = "ICE:Didn't receive IceActivateThreshold from broker";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                  (const struct _tlgProvider_t *)v93,
                  &unk_180194BAF,
                  (const _GUID *)v94,
                  v95,
                  (const struct _tlgWrapSz<char> *)&v113);
              }
            }
            else
            {
              if ( (unsigned int)CallbackContext > 4 )
              {
                LODWORD(v114) = *((_DWORD *)this + 51);
                v113 = "ICE:Receive from broker ICE Activation";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                  (const struct _tlgProvider_t *)v93,
                  &unk_18019564B,
                  (const _GUID *)v94,
                  v95,
                  (const struct _tlgWrapSz<char> *)&v113,
                  (const struct _tlgWrapperByVal<4> *)&v114);
              }
              if ( v96 != 0 )
              {
                TickCount = GetTickCount();
                _o_srand(TickCount);
                v98 = rand();
                v93 = (unsigned int)(100 * (v98 / 100));
                v94 = (unsigned int)(v98 % 100);
                if ( (unsigned int)v94 >= v96 )
                {
                  if ( (unsigned int)CallbackContext <= 4 )
                    goto LABEL_141;
                  v99 = "ICE:random activation, inactivate ICE for this connection";
                }
                else
                {
                  v7 = 1;
                  if ( (unsigned int)CallbackContext <= 4 )
                    goto LABEL_141;
                  v99 = "ICE:random activation, activate ICE for this connection";
                }
                v113 = v99;
                LODWORD(v114) = v94;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                  (const struct _tlgProvider_t *)v93,
                  &unk_1801966A6,
                  (const _GUID *)v94,
                  v95,
                  (const struct _tlgWrapSz<char> *)&v113,
                  (const struct _tlgWrapperByVal<4> *)&v114);
              }
            }
          }
        }
LABEL_141:
        if ( v7 != 0 )
        {
          *(_OWORD *)v143 = 0;
          v100 = 0;
          if ( (unsigned int)CallbackContext > 4 )
          {
            v113 = "ICE:RDPNanoIce is enabled. Creating ICETransportContext";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              (const struct _tlgProvider_t *)v93,
              &unk_180194BAF,
              (const _GUID *)v94,
              v95,
              (const struct _tlgWrapSz<char> *)&v113);
          }
          if ( *((_DWORD *)this + 75) != 0 )
          {
            if ( (unsigned int)CallbackContext > 4 )
            {
              LODWORD(v114) = *((_DWORD *)this + 75);
              v113 = "WVD Config - SMILES activation threshold";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                (const struct _tlgProvider_t *)v93,
                &unk_18019564B,
                (const _GUID *)v94,
                v95,
                (const struct _tlgWrapSz<char> *)&v113,
                (const struct _tlgWrapperByVal<4> *)&v114);
            }
            v101 = GetTickCount();
            _o_srand(v101);
            v94 = (unsigned int)(rand() % 100);
            if ( (unsigned int)v94 < *((_DWORD *)this + 75) )
            {
              v100 = 1;
              *(_OWORD *)v143 = *(_OWORD *)((char *)this + 284);
            }
            v93 = v100 != 0 ? 0x64 : 0;
            *((_DWORD *)this + 75) = v93;
          }
          if ( *((_DWORD *)this + 76) != 0 )
          {
            if ( (unsigned int)CallbackContext > 4 )
            {
              LODWORD(v114) = *((_DWORD *)this + 76);
              v113 = "WVD Config - shortcut activation threshold";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                (const struct _tlgProvider_t *)&v113,
                &unk_18019564B,
                (const _GUID *)v94,
                v95,
                (const struct _tlgWrapSz<char> *)&v113,
                (const struct _tlgWrapperByVal<4> *)&v114);
            }
            v102 = GetTickCount();
            _o_srand(v102);
            v94 = (unsigned int)(rand() % 100);
            v93 = *((unsigned int *)this + 76);
            *((_DWORD *)this + 76) = (unsigned int)v94 < (unsigned int)v93 ? 0x64 : 0;
            LOBYTE(v81) = (unsigned int)v94 < (unsigned int)v93;
          }
          if ( (unsigned int)CallbackContext > 4 )
          {
            LODWORD(v114) = v81;
            v113 = "WVD Config - ICE shortcut enablement";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
              (const struct _tlgProvider_t *)v93,
              &unk_180196673,
              (const _GUID *)v94,
              v95,
              (const struct _tlgWrapSz<char> *)&v113,
              (const struct _tlgWrapperByVal<4> *)&v114);
          }
          v103 = (const struct _tlgProvider_t *)*((unsigned int *)this + 85);
          v104 = *((_DWORD *)this + 86);
          v105 = (const _GUID *)*((unsigned int *)this + 87);
          v106 = (const _GUID *)*((unsigned int *)this + 88);
          v144 = *((_DWORD *)this + 84);
          v145 = (unsigned int)v103;
          v146 = v104;
          v147 = (unsigned int)v105;
          v148 = (unsigned int)v106;
          if ( (unsigned int)CallbackContext > 4 )
          {
            LODWORD(v114) = v143[1];
            LODWORD(v120) = HIDWORD(v143[0]);
            LODWORD(Block) = v143[0];
            v113 = "WVD Config - SMILES configuration";
            LODWORD(v121) = v100;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
              v103,
              &unk_18019660B,
              v105,
              v106,
              (const struct _tlgWrapSz<char> *)&v113,
              (const struct _tlgWrapperByVal<4> *)&v121,
              (const struct _tlgWrapperByVal<4> *)&Block,
              (const struct _tlgWrapperByVal<4> *)&v120,
              (const struct _tlgWrapperByVal<4> *)&v114);
            if ( (unsigned int)CallbackContext > 4 )
            {
              LODWORD(v116) = v144;
              v113 = "WVD Config - UDP Properties";
              LODWORD(v114) = v146;
              LODWORD(v121) = v148;
              LODWORD(Block) = v147;
              LODWORD(v120) = v145;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                (const struct _tlgProvider_t *)v145,
                &unk_1801965A6,
                (const _GUID *)v147,
                (const _GUID *)v148,
                (const struct _tlgWrapSz<char> *)&v113,
                (const struct _tlgWrapperByVal<4> *)&v116,
                (const struct _tlgWrapperByVal<4> *)&v120,
                (const struct _tlgWrapperByVal<4> *)&v114,
                (const struct _tlgWrapperByVal<4> *)&Block,
                (const struct _tlgWrapperByVal<4> *)&v121);
            }
          }
          v107 = ICETransportContext_CreateInstance(
                   v119,
                   (unsigned int)v122,
                   *(unsigned int *)v123,
                   (unsigned __int64)v143 & -(__int64)(v100 != 0),
                   0,
                   1,
                   *((_DWORD *)this + 81),
                   v81,
                   0,
                   &v144,
                   v129,
                   0,
                   &v130);
          if ( v107 < 0 )
          {
            if ( (unsigned int)CallbackContext > 3 )
            {
              LODWORD(v116) = v107;
              LODWORD(v121) = v107;
              v117 = "ICETransportContext_CreateInstance failed";
              v119 = "HResult failed but continue";
              v113 = "ParseRequestAndInitiateConnection";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
                (const struct _tlgProvider_t *)v93,
                &unk_180196560,
                (const _GUID *)v94,
                v95,
                (const struct _tlgWrapSz<char> *)&v119,
                (const struct _tlgWrapSz<char> *)&v117,
                (const struct _tlgWrapperByVal<4> *)&v121,
                (const struct _tlgWrapSz<char> *)&v113,
                (const struct _tlgWrapperByVal<4> *)&v116);
            }
            goto LABEL_168;
          }
          if ( v107 == 1 && (unsigned int)CallbackContext > 4 )
          {
            LODWORD(v116) = *(_DWORD *)v123;
            v108 = "ICE:RDPNanoIce is NOT enabled due to insufficient parameters";
LABEL_167:
            v113 = v108;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
              (const struct _tlgProvider_t *)v93,
              &unk_180196529,
              (const _GUID *)v94,
              v95,
              (const struct _tlgWrapSz<char> *)&v113,
              (const struct _tlgWrapperByVal<4> *)&v116);
          }
        }
        else if ( (unsigned int)CallbackContext > 4 )
        {
          LODWORD(v116) = *(_DWORD *)v123;
          v108 = "ICE:RDPNanoIce is NOT enabled.";
          goto LABEL_167;
        }
LABEL_168:
        v3 = v115;
        Instance = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, void *, _QWORD, char *, __int64, unsigned __int16 *, unsigned __int16 *))(**((_QWORD **)this + 22) + 24LL))(
                     *((_QWORD *)this + 22),
                     v13,
                     v12,
                     0,
                     (char *)this + 48,
                     v130,
                     v115,
                     v127);
        if ( Instance >= 0 )
          goto LABEL_8;
        if ( (unsigned int)CallbackContext > 2 )
        {
          v117 = "ParseRequestAndInitiateConnection";
          v113 = "Failed to create an outbound connection";
          LODWORD(v116) = 6036;
          v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v122 = (unsigned __int64)"Error HResult failed";
          LODWORD(v121) = Instance;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v109,
            &unk_180194AE6,
            v110,
            v111,
            (const struct _tlgWrapSz<char> *)&v122,
            (const struct _tlgWrapperByVal<4> *)&v121,
            (const struct _tlgWrapSz<char> *)&v119,
            (const struct _tlgWrapperByVal<4> *)&v116,
            (const struct _tlgWrapSz<char> *)&v117,
            (const struct _tlgWrapSz<char> *)&v113);
        }
        goto LABEL_6;
      }
      v2 = 0;
      if ( JsonReader::IsMemberString((JsonReader *)&v131, *((const unsigned __int16 **)this + 8)) )
      {
        Instance = JsonReader::GetString((JsonReader *)&v131, (unsigned __int16 **)&Block);
        if ( Instance >= 0 )
        {
          if ( (unsigned int)CallbackContext > 4 )
          {
            v114 = (const char *)Block;
            v120 = "Reverse connect Gateway URI";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
              v20,
              &unk_180196946,
              v21,
              v22,
              (const struct _tlgWrapSz<char> *)&v120,
              (const struct _tlgWrapSz<unsigned short> *)&v114);
          }
          goto LABEL_22;
        }
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_173;
        v117 = "ParseRequestAndInitiateConnection";
        v113 = "Cannot copy GatewayUri";
        LODWORD(v116) = 5692;
        v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v122 = (unsigned __int64)"Error HResult failed";
        LODWORD(v121) = Instance;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v20,
          &unk_180194AE6,
          v21,
          v22,
          (const struct _tlgWrapSz<char> *)&v122,
          (const struct _tlgWrapperByVal<4> *)&v121,
          (const struct _tlgWrapSz<char> *)&v119,
          (const struct _tlgWrapperByVal<4> *)&v116,
          (const struct _tlgWrapSz<char> *)&v117,
          (const struct _tlgWrapSz<char> *)&v113);
        goto LABEL_20;
      }
      if ( JsonReader::IsMemberString((JsonReader *)&v131, *((const unsigned __int16 **)this + 9)) )
        break;
      if ( JsonReader::IsMemberString((JsonReader *)&v131, *((const unsigned __int16 **)this + 10)) )
      {
        Instance = JsonReader::GetString((JsonReader *)&v131, &v115);
        if ( Instance < 0 )
        {
          if ( (unsigned int)CallbackContext <= 2 )
            goto LABEL_173;
          v117 = "ParseRequestAndInitiateConnection";
          v113 = "Cannot copy CorrelationGUID";
          LODWORD(v116) = 5706;
          v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v122 = (unsigned __int64)"Error HResult failed";
          LODWORD(v121) = Instance;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v26,
            &unk_180194AE6,
            v27,
            v28,
            (const struct _tlgWrapSz<char> *)&v122,
            (const struct _tlgWrapperByVal<4> *)&v121,
            (const struct _tlgWrapSz<char> *)&v119,
            (const struct _tlgWrapperByVal<4> *)&v116,
            (const struct _tlgWrapSz<char> *)&v117,
            (const struct _tlgWrapSz<char> *)&v113);
          goto LABEL_20;
        }
        v19 = v115;
        if ( (unsigned int)CallbackContext > 4 )
        {
          v120 = "Reverse connect Correlation GUID";
          v114 = (const char *)v115;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
            v26,
            &unk_1801968D1,
            v27,
            v28,
            (const struct _tlgWrapSz<char> *)&v120,
            (const struct _tlgWrapSz<unsigned short> *)&v114);
        }
        v29 = StringToGuid(v19, &ActivityId);
        if ( v29 < 0 && (unsigned int)CallbackContext > 3 )
        {
          LODWORD(v114) = v29;
          v120 = "CLSIDFromString failed. not fatal";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v30,
            &unk_180194B7E,
            v31,
            v32,
            (const struct _tlgWrapSz<char> *)&v120,
            (const struct _tlgWrapperByVal<4> *)&v114);
        }
        EventActivityIdControl(2u, &ActivityId);
      }
      else
      {
        if ( HIDWORD(v132) == 3 )
        {
          v33 = *((_QWORD *)this + 11);
          String = JsonReader::GetString((JsonReader *)&v131);
          v35 = v33 - (_QWORD)String;
          do
          {
            v36 = *(const unsigned __int16 *)((char *)String + v35);
            v37 = *String - v36;
            if ( v37 != 0 )
              break;
            ++String;
          }
          while ( v36 != 0 );
          if ( v37 == 0 && JsonReader::Read((JsonReader *)&v131) && HIDWORD(v132) == 2 )
          {
            if ( (unsigned int)CallbackContext > 4 )
            {
              v114 = "Checking extra headers in reverse connect request";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                v38,
                &unk_180194BAF,
                v39,
                v40,
                (const struct _tlgWrapSz<char> *)&v114);
            }
LABEL_51:
            v41 = v124;
            while ( JsonReader::Read((JsonReader *)&v131) )
            {
              if ( JsonReader::IsMemberString((JsonReader *)&v131, *((const unsigned __int16 **)this + 12)) )
              {
                Instance = JsonReader::GetString((JsonReader *)&v131, &v124);
                if ( Instance < 0 )
                {
                  if ( (unsigned int)CallbackContext <= 2 )
                    goto LABEL_173;
                  v117 = "ParseRequestAndInitiateConnection";
                  v113 = "Cannot copy Header Name";
                  LODWORD(v116) = 5728;
                  v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                  v122 = (unsigned __int64)"Error HResult failed";
                  LODWORD(v121) = Instance;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                    v42,
                    &unk_180194AE6,
                    v43,
                    v44,
                    (const struct _tlgWrapSz<char> *)&v122,
                    (const struct _tlgWrapperByVal<4> *)&v121,
                    (const struct _tlgWrapSz<char> *)&v119,
                    (const struct _tlgWrapperByVal<4> *)&v116,
                    (const struct _tlgWrapSz<char> *)&v117,
                    (const struct _tlgWrapSz<char> *)&v113);
                  goto LABEL_20;
                }
                if ( (unsigned int)CallbackContext <= 4 )
                  goto LABEL_51;
                v41 = v124;
                v120 = "Reverse connect Extra Header Name";
                v114 = (const char *)v124;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
                  v42,
                  &unk_18019689C,
                  v43,
                  v44,
                  (const struct _tlgWrapSz<char> *)&v120,
                  (const struct _tlgWrapSz<unsigned short> *)&v114);
              }
              else
              {
                if ( JsonReader::IsMemberString((JsonReader *)&v131, *((const unsigned __int16 **)this + 13)) )
                {
                  Instance = JsonReader::GetString((JsonReader *)&v131, (unsigned __int16 **)&v125);
                  if ( Instance >= 0 )
                  {
                    if ( (unsigned int)CallbackContext > 4 )
                    {
                      v120 = "Reverse connect Extra Header value";
                      v114 = (const char *)v125;
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
                        v48,
                        &unk_180196866,
                        v125,
                        v50,
                        (const struct _tlgWrapSz<char> *)&v120,
                        (const struct _tlgWrapSz<unsigned short> *)&v114);
                    }
                    goto LABEL_51;
                  }
                  if ( (unsigned int)CallbackContext <= 2 )
                    goto LABEL_173;
                  v117 = "ParseRequestAndInitiateConnection";
                  v113 = "Cannot copy Header Value";
                  LODWORD(v116) = 5735;
                  v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                  v122 = (unsigned __int64)"Error HResult failed";
                  LODWORD(v121) = Instance;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                    v48,
                    &unk_180194AE6,
                    v49,
                    v50,
                    (const struct _tlgWrapSz<char> *)&v122,
                    (const struct _tlgWrapperByVal<4> *)&v121,
                    (const struct _tlgWrapSz<char> *)&v119,
                    (const struct _tlgWrapperByVal<4> *)&v116,
                    (const struct _tlgWrapSz<char> *)&v117,
                    (const struct _tlgWrapSz<char> *)&v113);
                  goto LABEL_20;
                }
                if ( HIDWORD(v132) == 5 )
                {
                  if ( v41 != nullptr && v125 != nullptr )
                  {
                    if ( (unsigned int)CallbackContext > 4 )
                    {
                      v124 = (unsigned __int16 *)v125;
                      v114 = (const char *)v41;
                      v120 = "Adding extra header";
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                        v45,
                        &unk_180196830,
                        v46,
                        v47,
                        (const struct _tlgWrapSz<char> *)&v120,
                        (const struct _tlgWrapSz<unsigned short> *)&v114,
                        (const struct _tlgWrapSz<unsigned short> *)&v124);
                    }
                    (*(void (__fastcall **)(_QWORD, unsigned __int16 *, _GUID *))(*(_QWORD *)*v15 + 64LL))(
                      *v15,
                      v41,
                      v125);
                  }
                  operator delete(v41);
                  v41 = nullptr;
                  v124 = nullptr;
                  operator delete(v125);
                  v125 = nullptr;
                }
                else if ( HIDWORD(v132) == 6 )
                {
                  v19 = v115;
                  if ( (unsigned int)CallbackContext <= 4 )
                    goto LABEL_23;
                  v114 = "No more extra headers in reverse connect request";
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                    v45,
                    &unk_180194BAF,
                    v46,
                    v47,
                    (const struct _tlgWrapSz<char> *)&v114);
                  goto LABEL_22;
                }
              }
            }
            goto LABEL_22;
          }
        }
        if ( JsonReader::IsMemberString((JsonReader *)&v131, *((const unsigned __int16 **)this + 7)) )
        {
          Instance = JsonReader::GetString((JsonReader *)&v131, &v142);
          if ( Instance < 0 )
          {
            if ( (unsigned int)CallbackContext <= 2 )
              goto LABEL_173;
            v117 = "ParseRequestAndInitiateConnection";
            v113 = "Cannot copy Connection Type";
            LODWORD(v116) = 5763;
            v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
            v122 = (unsigned __int64)"Error HResult failed";
            LODWORD(v121) = Instance;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v51,
              &unk_180194AE6,
              v52,
              v53,
              (const struct _tlgWrapSz<char> *)&v122,
              (const struct _tlgWrapperByVal<4> *)&v121,
              (const struct _tlgWrapSz<char> *)&v119,
              (const struct _tlgWrapperByVal<4> *)&v116,
              (const struct _tlgWrapSz<char> *)&v117,
              (const struct _tlgWrapSz<char> *)&v113);
            goto LABEL_20;
          }
          v19 = v115;
          if ( (unsigned int)CallbackContext > 4 )
          {
            v114 = (const char *)v142;
            v120 = "Reverse connect Connection Type";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
              v51,
              &unk_1801967F7,
              v52,
              v53,
              (const struct _tlgWrapSz<char> *)&v120,
              (const struct _tlgWrapSz<unsigned short> *)&v114);
            goto LABEL_22;
          }
        }
        else if ( JsonReader::IsMemberString((JsonReader *)&v131, *((const unsigned __int16 **)this + 14)) )
        {
          Instance = JsonReader::GetString((JsonReader *)&v131, &v127);
          if ( Instance < 0 )
          {
            if ( (unsigned int)CallbackContext <= 2 )
              goto LABEL_173;
            v117 = "ParseRequestAndInitiateConnection";
            v113 = "Cannot copy HostPoolARMPath";
            LODWORD(v116) = 5770;
            v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
            v122 = (unsigned __int64)"Error HResult failed";
            LODWORD(v121) = Instance;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v54,
              &unk_180194AE6,
              v55,
              v56,
              (const struct _tlgWrapSz<char> *)&v122,
              (const struct _tlgWrapperByVal<4> *)&v121,
              (const struct _tlgWrapSz<char> *)&v119,
              (const struct _tlgWrapperByVal<4> *)&v116,
              (const struct _tlgWrapSz<char> *)&v117,
              (const struct _tlgWrapSz<char> *)&v113);
            goto LABEL_20;
          }
          v19 = v115;
          if ( (unsigned int)CallbackContext > 4 )
          {
            v114 = (const char *)v127;
            v120 = "Hostpool Arm Path";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
              v54,
              &unk_1801967BD,
              v55,
              v56,
              (const struct _tlgWrapSz<char> *)&v120,
              (const struct _tlgWrapSz<unsigned short> *)&v114);
            goto LABEL_22;
          }
        }
        else
        {
          if ( JsonReader::IsMemberString((JsonReader *)&v131, *((const unsigned __int16 **)this + 15)) )
          {
            Instance = JsonReader::GetString((JsonReader *)&v131, &v128);
            if ( Instance < 0 )
            {
              if ( (unsigned int)CallbackContext > 2 )
              {
                v117 = "ParseRequestAndInitiateConnection";
                v113 = "Cannot copy OptionsAsJSon";
                LODWORD(v116) = 5777;
                v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                v122 = (unsigned __int64)"Error HResult failed";
                LODWORD(v121) = Instance;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  v57,
                  &unk_180194AE6,
                  v58,
                  v59,
                  (const struct _tlgWrapSz<char> *)&v122,
                  (const struct _tlgWrapperByVal<4> *)&v121,
                  (const struct _tlgWrapSz<char> *)&v119,
                  (const struct _tlgWrapperByVal<4> *)&v116,
                  (const struct _tlgWrapSz<char> *)&v117,
                  (const struct _tlgWrapSz<char> *)&v113);
              }
            }
            else
            {
              v60 = v128;
              if ( (unsigned int)CallbackContext > 4 )
              {
                v120 = "Stack Options As JSon";
                v114 = (const char *)v128;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
                  v57,
                  &unk_180196785,
                  v58,
                  v59,
                  (const struct _tlgWrapSz<char> *)&v120,
                  (const struct _tlgWrapSz<unsigned short> *)&v114);
              }
              Instance = CUMRDPListenerReverseConnectTcpUdp::WVDConfigurationOptions::ParseStackConfiguration(
                           (CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 184),
                           v60);
              if ( Instance >= 0 )
              {
                v8 = 1;
                goto LABEL_22;
              }
              if ( (unsigned int)CallbackContext > 2 )
              {
                v117 = "ParseRequestAndInitiateConnection";
                v113 = "Cannot parse OptionsAsJSon";
                LODWORD(v116) = 5782;
                v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                v122 = (unsigned __int64)"Error HResult failed";
                LODWORD(v121) = Instance;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  v61,
                  &unk_180194AE6,
                  v62,
                  v63,
                  (const struct _tlgWrapSz<char> *)&v122,
                  (const struct _tlgWrapperByVal<4> *)&v121,
                  (const struct _tlgWrapSz<char> *)&v119,
                  (const struct _tlgWrapperByVal<4> *)&v116,
                  (const struct _tlgWrapSz<char> *)&v117,
                  (const struct _tlgWrapSz<char> *)&v113);
              }
            }
            goto LABEL_20;
          }
          if ( JsonReader::IsMemberObject((JsonReader *)&v131, *((const unsigned __int16 **)this + 16))
            && JsonReader::ReadObject((JsonReader *)&v131) )
          {
            v2 = 1;
            JsonObjectAsByteArray = JsonReader::GetJsonObjectAsByteArray((JsonReader *)&v131, &v121, &v116);
            v19 = v115;
            if ( JsonObjectAsByteArray < 0 && (unsigned int)CallbackContext > 3 )
            {
              LODWORD(v114) = JsonObjectAsByteArray;
              v120 = "ParseRequestAndInitiateConnection";
              v117 = "Cannot read raw UDPProps json";
              v113 = "HResult failed but continue";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                v65,
                &unk_180194B3B,
                v66,
                v67,
                (const struct _tlgWrapSz<char> *)&v113,
                (const struct _tlgWrapSz<char> *)&v117,
                (const struct _tlgWrapperByVal<4> *)&v114,
                (const struct _tlgWrapSz<char> *)&v120);
              goto LABEL_22;
            }
          }
          else if ( JsonReader::IsMemberObject((JsonReader *)&v131, *((const unsigned __int16 **)this + 17))
                 && JsonReader::ReadObject((JsonReader *)&v131) )
          {
            v2 = 1;
            v68 = JsonReader::GetJsonObjectAsByteArray((JsonReader *)&v131, &v119, &v122);
            v19 = v115;
            if ( v68 < 0 && (unsigned int)CallbackContext > 3 )
            {
              LODWORD(v114) = v68;
              v113 = "ParseRequestAndInitiateConnection";
              v117 = "Cannot read raw IceServersConfig json";
              v120 = "HResult failed but continue";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                v69,
                &unk_180194B3B,
                v70,
                v71,
                (const struct _tlgWrapSz<char> *)&v120,
                (const struct _tlgWrapSz<char> *)&v117,
                (const struct _tlgWrapperByVal<4> *)&v114,
                (const struct _tlgWrapSz<char> *)&v113);
              goto LABEL_22;
            }
          }
          else if ( JsonReader::IsMemberString((JsonReader *)&v131, *((const unsigned __int16 **)this + 18)) )
          {
            Instance = JsonReader::GetString((JsonReader *)&v131, &v129);
            if ( Instance < 0 )
            {
              if ( (unsigned int)CallbackContext <= 2 )
                goto LABEL_173;
              v117 = "ParseRequestAndInitiateConnection";
              v113 = "Cannot copy RendezvousUri";
              LODWORD(v116) = 5805;
              v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
              v122 = (unsigned __int64)"Error HResult failed";
              LODWORD(v121) = Instance;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v72,
                &unk_180194AE6,
                v73,
                v74,
                (const struct _tlgWrapSz<char> *)&v122,
                (const struct _tlgWrapperByVal<4> *)&v121,
                (const struct _tlgWrapSz<char> *)&v119,
                (const struct _tlgWrapperByVal<4> *)&v116,
                (const struct _tlgWrapSz<char> *)&v117,
                (const struct _tlgWrapSz<char> *)&v113);
              goto LABEL_20;
            }
            v19 = v115;
            if ( (unsigned int)CallbackContext > 4 )
            {
              v113 = (const char *)v129;
              v117 = "RendezvousUri";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
                v72,
                &unk_18019674D,
                v73,
                v74,
                (const struct _tlgWrapSz<char> *)&v117,
                (const struct _tlgWrapSz<unsigned short> *)&v113);
              goto LABEL_22;
            }
          }
          else
          {
            IsMemberString = JsonReader::IsMemberString((JsonReader *)&v131, *((const unsigned __int16 **)this + 19));
            v19 = v115;
            if ( IsMemberString )
            {
              v76 = (const char **)((char *)this + 400);
              v77 = *((void **)this + 50);
              if ( v77 != nullptr )
              {
                operator delete(v77);
                *v76 = nullptr;
              }
              Instance = JsonReader::GetString((JsonReader *)&v131, (unsigned __int16 **)this + 50);
              if ( Instance < 0 )
              {
                if ( (unsigned int)CallbackContext > 2 )
                {
                  v117 = "ParseRequestAndInitiateConnection";
                  v113 = "Cannot copy ConnectingUserSID";
                  LODWORD(v116) = 5819;
                  v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                  v122 = (unsigned __int64)"Error HResult failed";
                  LODWORD(v121) = Instance;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                    v78,
                    &unk_180194AE6,
                    v79,
                    v80,
                    (const struct _tlgWrapSz<char> *)&v122,
                    (const struct _tlgWrapperByVal<4> *)&v121,
                    (const struct _tlgWrapSz<char> *)&v119,
                    (const struct _tlgWrapperByVal<4> *)&v116,
                    (const struct _tlgWrapSz<char> *)&v117,
                    (const struct _tlgWrapSz<char> *)&v113);
                }
                goto LABEL_173;
              }
              v19 = v115;
              if ( (unsigned int)CallbackContext > 4 )
              {
                v113 = *v76;
                v117 = "User SID from orchestradion";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
                  v78,
                  &unk_180194C4B,
                  v79,
                  v80,
                  (const struct _tlgWrapSz<char> *)&v117,
                  (const struct _tlgWrapSz<unsigned short> *)&v113);
                v15 = (_QWORD *)((char *)this + 176);
                goto LABEL_22;
              }
              v15 = (_QWORD *)((char *)this + 176);
            }
          }
        }
      }
    }
    Instance = JsonReader::GetString((JsonReader *)&v131, v143);
    if ( Instance >= 0 )
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        v114 = (const char *)v143[0];
        v120 = "Reverse connect GUID";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v23,
          &unk_180196909,
          v24,
          v25,
          (const struct _tlgWrapSz<char> *)&v120,
          (const struct _tlgWrapSz<unsigned short> *)&v114);
      }
      continue;
    }
    break;
  }
  if ( (unsigned int)CallbackContext <= 2 )
    goto LABEL_173;
  v117 = "ParseRequestAndInitiateConnection";
  v113 = "Cannot copy ReverseConnectionGUID";
  LODWORD(v116) = 5699;
  v119 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
  v122 = (unsigned __int64)"Error HResult failed";
  LODWORD(v121) = Instance;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
    v23,
    &unk_180194AE6,
    v24,
    v25,
    (const struct _tlgWrapSz<char> *)&v122,
    (const struct _tlgWrapperByVal<4> *)&v121,
    (const struct _tlgWrapSz<char> *)&v119,
    (const struct _tlgWrapperByVal<4> *)&v116,
    (const struct _tlgWrapSz<char> *)&v117,
    (const struct _tlgWrapSz<char> *)&v113);
LABEL_20:
  v3 = v115;
LABEL_5:
  v12 = Block;
  v13 = v143[0];
LABEL_6:
  if ( *((_QWORD *)this + 22) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)((char *)this + 176));
    *((_QWORD *)this + 22) = 0;
  }
LABEL_8:
  operator delete(v12);
  operator delete(v13);
  operator delete(v3);
  operator delete(v142);
  operator delete(v124);
  operator delete(v125);
  operator delete(v127);
  operator delete(v128);
  operator delete(v129);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v130);
  operator delete(v137);
  return (unsigned int)Instance;
}

// ==================== 0x18004cff8: CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::ReadRegistryValue(ushort *,uchar *,ulong *) ====================
__int64 __fastcall CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::ReadRegistryValue(
        CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *this,
        unsigned __int16 *a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  unsigned int v6; // ebx
  LSTATUS Value; // edi
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  hKey = nullptr;
  Value = RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
            0,
            0x20019u,
            &hKey);
  if ( Value == 0 )
    Value = RegQueryValueExW(hKey, L"ICEControl", nullptr, nullptr, a3, a4);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  LOBYTE(v6) = Value == 0;
  return v6;
}

