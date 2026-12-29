// Binary: rdpcorets.dll
// Group:  CUMRDPListenerReverseConnectTcpUdp/NamedPipeCallbacks.c
// Functions: 6

// ==================== 0x180039a88: CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::NamedPipeCallbacks(CUMRDPListenerReverseConnectTcpUdp *) ====================
CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *__fastcall CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::NamedPipeCallbacks(
        CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *this,
        CUMRDPListenerReverseConnectTcpUdp *a2)
{
  TCntPtr<struct IRDPWDUMX_StackEx> *v3; // rcx
  const _GUID *v4; // rdx

  *((_DWORD *)this + 6) = -607474739;
  *((_QWORD *)this + 2) = "NamedPipeCallbacks";
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 1) = &CTSUnknown::`vftable'{for `CTSObject'};
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_QWORD *)this + 1) = &CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 6) = &CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::`vftable'{for `IRDPENCNamedPipeConnectorCallbacksEx'};
  *((_QWORD *)this + 7) = &CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::`vftable'{for `IRDPReverseRequestHandlerCallbacks'};
  *((_QWORD *)this + 8) = L"ConnectionType";
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 4) = this;
  v3 = (CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *)((char *)this + 72);
  *(_QWORD *)v3 = a2;
  TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v3);
  *((_QWORD *)this + 10) = 0;
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::CreateEventLogSession(
    (CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *)((char *)this + 80),
    v4);
  return this;
}

// ==================== 0x18003a63c: CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::~NamedPipeCallbacks(void) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::~NamedPipeCallbacks(
        CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *this)
{
  TCntPtr<struct IRDPWDUMX_StackEx> *v2; // rdi

  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  v2 = (CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *)((char *)this + 72);
  *((_QWORD *)this + 1) = &CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::`vftable'{for `CTSObject'};
  *((_QWORD *)this + 6) = &CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::`vftable'{for `IRDPENCNamedPipeConnectorCallbacksEx'};
  *((_QWORD *)this + 7) = &CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::`vftable'{for `IRDPReverseRequestHandlerCallbacks'};
  if ( *((_QWORD *)this + 9) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *)((char *)this + 72));
    *(_QWORD *)v2 = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef(v2);
  }
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::~CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>((CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *)((char *)this + 80));
  TCntPtr<IRdpSQMLogger>::SafeRelease(v2);
  *(_QWORD *)this = &CServerClipRdrPduDispatcher::`vftable'{for `INonDelegatingUnknown'};
  *((_DWORD *)this + 7) |= 8u;
  *((_QWORD *)this + 1) = &CTSObject::`vftable';
}

// ==================== 0x180046ac0: CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::OnConnectionCompleted(void *,IUnknown *) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::OnConnectionCompleted(
        CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *this,
        void *a2,
        _GUID *a3,
        const _GUID *a4)
{
  unsigned int v7; // edi
  CUMRDPListenerReverseConnectTcpUdp *v8; // rsi
  int v9; // eax
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  CUMRDPListenerReverseConnectTcpUdp *v13; // [rsp+50h] [rbp-30h] BYREF
  const char *v14; // [rsp+58h] [rbp-28h] BYREF
  const char *v15; // [rsp+60h] [rbp-20h] BYREF
  const char *v16; // [rsp+68h] [rbp-18h] BYREF
  const char *v17; // [rsp+70h] [rbp-10h] BYREF
  const char *v18; // [rsp+B0h] [rbp+30h] BYREF
  int v19; // [rsp+C8h] [rbp+48h] BYREF

  v13 = nullptr;
  v7 = 0x80004005;
  if ( *((_QWORD *)this + 3) == 0
    || (TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v13),
        v13 = *((CUMRDPListenerReverseConnectTcpUdp **)this + 3),
        v8 = v13,
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v13),
        v8 == nullptr) )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      v18 = "No owner to process for named pipe requests";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        this,
        &unk_18019584E,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v18);
    }
    goto LABEL_8;
  }
  v9 = CUMRDPListenerReverseConnectTcpUdp::OnNamedPipeConnectionCompleted(v8, a2, (IUnknown *)a3);
  v7 = v9;
  if ( v9 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v18) = 5476;
      v14 = "Failed OnNamedPipeConnectionCompleted";
      v19 = v9;
      v15 = "OnConnectionCompleted";
      v16 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v17 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v10,
        &unk_1801957F6,
        v11,
        v12,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapSz<char> *)&v14);
    }
LABEL_8:
    (*(void (__fastcall **)(CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *, _QWORD, _GUID *))(*(_QWORD *)this + 32LL))(
      this,
      v7,
      a3);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v13);
}

// ==================== 0x180046e80: CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::OnConnectorError(long,IUnknown *) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::OnConnectorError(
        CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *this,
        int a2,
        IUnknown *a3)
{
  __int64 v5; // rbx
  CUMRDPListenerReverseConnectTcpUdp *v6; // rcx
  IUnknown *v7; // r8
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0;
  if ( *((_QWORD *)this + 3) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v8);
    v5 = *((_QWORD *)this + 3);
    v8 = v5;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v8);
    if ( v5 != 0 )
      CUMRDPListenerReverseConnectTcpUdp::OnNamedPipeConnectorError(v6, a2, v7);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v8);
}

// ==================== 0x180047900: CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::OnReverseRequestCompleted(IUnknown *) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::OnReverseRequestCompleted(
        CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *this,
        const _GUID *a2,
        const _GUID *a3)
{
  const _GUID *v3; // r9
  unsigned __int16 *v5; // rsi
  int String; // edi
  const struct _tlgProvider_t *v7; // rcx
  const char **v8; // rax
  const struct _tlgProvider_t *v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  const struct _tlgProvider_t *v11; // rcx
  CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *v12; // rax
  CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *v13; // rax
  CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *v14; // rdi
  char *v15; // rbx
  struct _tlgProvider_t *v16; // rcx
  struct _tlgWrapSz<char> *v17; // [rsp+40h] [rbp-79h]
  struct _tlgWrapSz<char> *v18; // [rsp+48h] [rbp-71h]
  const char *v19; // [rsp+50h] [rbp-69h] BYREF
  const char *v20; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int16 *v21; // [rsp+60h] [rbp-59h] BYREF
  const char *v22; // [rsp+68h] [rbp-51h] BYREF
  struct _tlgProvider_t *v23; // [rsp+70h] [rbp-49h] BYREF
  const char *v24; // [rsp+78h] [rbp-41h] BYREF
  __int64 v25; // [rsp+80h] [rbp-39h] BYREF
  __m128i v26; // [rsp+90h] [rbp-29h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-19h]
  int v28; // [rsp+A8h] [rbp-11h]
  __int64 v29; // [rsp+B8h] [rbp-1h]
  int v30; // [rsp+C0h] [rbp+7h]
  __int16 v31; // [rsp+C4h] [rbp+Bh]
  void *Block; // [rsp+C8h] [rbp+Fh]
  __int64 v33; // [rsp+D0h] [rbp+17h]
  __int64 v34; // [rsp+D8h] [rbp+1Fh]
  unsigned int v35; // [rsp+128h] [rbp+6Fh] BYREF
  unsigned __int16 *v36; // [rsp+130h] [rbp+77h] BYREF
  const char *v37; // [rsp+138h] [rbp+7Fh] BYREF

  v23 = nullptr;
  v21 = nullptr;
  v3 = a2;
  v25 = 0;
  v35 = 0;
  v5 = nullptr;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  Block = nullptr;
  v33 = 0;
  v34 = 0;
  if ( a2 != nullptr )
  {
    String = (**(__int64 (__fastcall ***)(const _GUID *, GUID *, struct _tlgProvider_t **))&a2->Data1)(
               a2,
               &IID_IRDPReverseRequestHandler,
               &v23);
    if ( String >= 0 )
    {
      String = (*(__int64 (__fastcall **)(struct _tlgProvider_t *, __int64 *, unsigned int *))(*(_QWORD *)v23 + 56LL))(
                 v23,
                 &v25,
                 &v35);
      if ( String >= 0 )
      {
        if ( v25 != 0 )
        {
          String = -2089418751;
          v26.m128i_i64[0] = v25;
          v26.m128i_i64[1] = v25 + v35;
          while ( JsonReader::Read((JsonReader *)&v26) )
          {
            if ( JsonReader::IsMemberString((JsonReader *)&v26, *((const unsigned __int16 **)this + 1)) )
            {
              String = JsonReader::GetString((JsonReader *)&v26, &v21);
              if ( String < 0 )
              {
                if ( (unsigned int)CallbackContext > 2 )
                {
                  v19 = "OnReverseRequestCompleted";
                  v20 = "Cannot copy Connection Type";
                  LODWORD(v36) = 5540;
                  v24 = "Error HResult failed";
                  v22 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                  LODWORD(v37) = String;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                    v11,
                    &unk_180194AE6,
                    a3,
                    v3,
                    (const struct _tlgWrapSz<char> *)&v24,
                    (const struct _tlgWrapperByVal<4> *)&v37,
                    (const struct _tlgWrapSz<char> *)&v22,
                    (const struct _tlgWrapperByVal<4> *)&v36,
                    (const struct _tlgWrapSz<char> *)&v19,
                    (const struct _tlgWrapSz<char> *)&v20);
                }
                v5 = v21;
                break;
              }
              v5 = v21;
              if ( (unsigned int)CallbackContext > 4 )
              {
                v36 = v21;
                v37 = "Reverse connect";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
                  v11,
                  &unk_1801967F7,
                  a3,
                  v3,
                  (const struct _tlgWrapSz<char> *)&v37,
                  (const struct _tlgWrapSz<unsigned short> *)&v36);
              }
              if ( (unsigned int)_o__wcsicmp(v5, L"TCP") != 0 )
              {
                _o__wcsicmp(v5, L"UDP");
                String = -2089418750;
                break;
              }
              v12 = (CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext *)operator new(0x198u);
              if ( v12 != nullptr )
              {
                v13 = CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::WebSocketConnectionContext(
                        v12,
                        *((CUMRDPListenerReverseConnectTcpUdp **)this + 2),
                        v23);
                v14 = v13;
                if ( v13 != nullptr )
                {
                  v15 = (char *)v13 + 48;
                  (*(void (__fastcall **)(__int64))(*((_QWORD *)v13 + 6) + 8LL))((__int64)v13 + 48);
                  String = CUMRDPListenerReverseConnectTcpUdp::WebSocketConnectionContext::ParseRequestAndInitiateConnection(v14);
                  (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))(v15);
                  if ( String < 0 )
                    break;
                  goto LABEL_36;
                }
              }
              String = -2147024882;
              if ( (unsigned int)CallbackContext <= 2 )
                break;
              v20 = "OnReverseRequestCompleted";
              v24 = "websocketContext allocation";
              LODWORD(v36) = 5548;
              v22 = "Error condition failed";
              v18 = (struct _tlgWrapSz<char> *)&v24;
              v17 = (struct _tlgWrapSz<char> *)&v20;
              v8 = &v22;
              LODWORD(v37) = -2147024882;
              goto LABEL_4;
            }
          }
        }
        else
        {
          String = -2147467261;
          if ( (unsigned int)CallbackContext > 2 )
          {
            LODWORD(v37) = -2147467261;
            v20 = "requestBuffer is NULL";
            v21 = (unsigned __int16 *)"Error condition failed";
            v19 = "OnReverseRequestCompleted";
            LODWORD(v36) = 5527;
            v22 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (const struct _tlgProvider_t *)"requestBuffer is NULL",
              &unk_180194AE6,
              a3,
              v3,
              (const struct _tlgWrapSz<char> *)&v21,
              (const struct _tlgWrapperByVal<4> *)&v37,
              (const struct _tlgWrapSz<char> *)&v22,
              (const struct _tlgWrapperByVal<4> *)&v36,
              (const struct _tlgWrapSz<char> *)&v19,
              (const struct _tlgWrapSz<char> *)&v20);
          }
        }
      }
      else if ( (unsigned int)CallbackContext > 2 )
      {
        v19 = "OnReverseRequestCompleted";
        v20 = "Failed to GetConnectionRequest()";
        LODWORD(v36) = 5525;
        v21 = (unsigned __int16 *)"Error HResult failed";
        v22 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        LODWORD(v37) = String;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v10,
          &unk_180194AE6,
          a3,
          v3,
          (const struct _tlgWrapSz<char> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v37,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v36,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<char> *)&v20);
      }
    }
    else if ( (unsigned int)CallbackContext > 2 )
    {
      v19 = "OnReverseRequestCompleted";
      v20 = "Failed to query for IID_IRDPReverseRequestHandler interface!";
      LODWORD(v36) = 5522;
      v21 = (unsigned __int16 *)"Error HResult failed";
      v22 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      LODWORD(v37) = String;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v9,
        &unk_180194AE6,
        a3,
        v3,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v37,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v36,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapSz<char> *)&v20);
    }
  }
  else
  {
    String = -2147467261;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_36;
    LODWORD(v37) = -2147467261;
    v7 = (const struct _tlgProvider_t *)"pRequestHandler is NULL";
    v21 = (unsigned __int16 *)"pRequestHandler is NULL";
    v20 = "Error condition failed";
    v22 = "OnReverseRequestCompleted";
    v18 = (struct _tlgWrapSz<char> *)&v21;
    v17 = (struct _tlgWrapSz<char> *)&v22;
    v8 = &v20;
    LODWORD(v36) = 5519;
LABEL_4:
    v19 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v7,
      &unk_180194AE6,
      a3,
      v3,
      (const struct _tlgWrapSz<char> *)v8,
      (const struct _tlgWrapperByVal<4> *)&v37,
      (const struct _tlgWrapSz<char> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v36,
      v17,
      v18);
  }
  v16 = v23;
  if ( v23 != nullptr )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v24 = "OnReverseRequestCompleted";
      v19 = "Sending reply to WVD Agent. InternalError=TRUE, ErrorReported=FALSE.";
      LODWORD(v36) = 5565;
      v20 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      LODWORD(v37) = String;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v23,
        &unk_180194A01,
        a3,
        v3,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v37,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v36,
        (const struct _tlgWrapSz<char> *)&v24);
      v16 = v23;
    }
    (*(void (__fastcall **)(struct _tlgProvider_t *, _QWORD, __int64, __int64, const char *, _DWORD))(*(_QWORD *)v16 + 48LL))(
      v16,
      (unsigned int)String,
      1,
      4431,
      "Parsing data from WVDAgent has failed. Can't start reverse connect.",
      0);
  }
LABEL_36:
  operator delete(v5);
  operator delete(Block);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v23);
}

// ==================== 0x180047e70: CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::OnReverseRequestError(long,IUnknown *) ====================
void __fastcall CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks::OnReverseRequestError(
        CUMRDPListenerReverseConnectTcpUdp::NamedPipeCallbacks *this,
        int a2,
        _GUID *a3,
        const _GUID *a4)
{
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  const char *v9; // [rsp+58h] [rbp-18h] BYREF
  const char *v10; // [rsp+60h] [rbp-10h] BYREF
  const char *v11; // [rsp+68h] [rbp-8h] BYREF
  int v12; // [rsp+90h] [rbp+20h] BYREF
  int v13; // [rsp+A8h] [rbp+38h] BYREF

  v8 = 0;
  v4 = 0;
  v5 = 0;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v8);
    v8 = *((_QWORD *)this + 2);
    v4 = v8;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v8);
    v5 = v4;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    v12 = 5585;
    v9 = "OnReverseRequestError";
    v13 = a2;
    v10 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v11 = "Reverse request error";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      this,
      &unk_1801957A6,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapSz<char> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapSz<char> *)&v9);
    v4 = v5;
  }
  if ( v4 != 0 )
    CUMRDPListenerReverseConnectTcpUdp::OnNamedPipeConnectorError(this, a2, (IUnknown *)a3);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v8);
}

