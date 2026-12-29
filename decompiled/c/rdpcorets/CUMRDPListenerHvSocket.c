// Binary: rdpcorets.dll
// Group:  CUMRDPListenerHvSocket.c
// Functions: 6

// ==================== 0x18003a41c: CUMRDPListenerHvSocket::~CUMRDPListenerHvSocket(void) ====================
void __fastcall CUMRDPListenerHvSocket::~CUMRDPListenerHvSocket(CUMRDPListenerHvSocket *this)
{
  __int64 v2; // rdx
  const _GUID *v3; // r8
  const _GUID *v4; // r9

  CUMRDPListenerHvSocket::StopListen((CUMRDPListenerHvSocket *)((char *)this + 8));
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::~CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>((CUMRDPListenerHvSocket *)((char *)this + 448));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerHvSocket *)((char *)this + 440));
  CUMRDPListenerBase::~CUMRDPListenerBase(this, v2, v3, v4);
}

// ==================== 0x180040450: CUMRDPListenerHvSocket::FinalConstruct(void) ====================
__int64 __fastcall CUMRDPListenerHvSocket::FinalConstruct(CUMRDPListenerHvSocket *this)
{
  return (*(__int64 (__fastcall **)(CUMRDPListenerHvSocket *))(*(_QWORD *)this + 64LL))(this);
}

// ==================== 0x1800459c0: CUMRDPListenerHvSocket::OnConnectionClosed(IUnknown *) ====================
void __fastcall CUMRDPListenerHvSocket::OnConnectionClosed(CUMRDPListenerHvSocket *this, IUnknown *a2)
{
  _GUID v3; // [rsp+20h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+30h] [rbp-18h] BYREF

  CUMRDPListenerBase::RemoveConnection(this, a2);
  v3 = *RdpActivityId::GetCurrentActivityId(&ActivityId);
  RdpAutoTrace::OnDisconnected((CUMRDPListenerHvSocket *)((char *)this + 448), &v3);
}

// ==================== 0x180045be0: CUMRDPListenerHvSocket::OnConnectionCompleted(IRDPENCConnectorEndpoint *) ====================
void __fastcall CUMRDPListenerHvSocket::OnConnectionCompleted(
        CUMRDPListenerHvSocket *this,
        struct IRDPENCConnectorEndpoint *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(struct IRDPENCConnectorEndpoint *, _GUID *); // rax
  const struct _tlgProvider_t *v6; // rcx
  int v7; // ebx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  const char *v13; // rax
  int v14; // eax
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  int v18; // [rsp+50h] [rbp-29h] BYREF
  int v19; // [rsp+54h] [rbp-25h] BYREF
  const char *v20; // [rsp+58h] [rbp-21h] BYREF
  const char *v21; // [rsp+60h] [rbp-19h] BYREF
  const char *v22; // [rsp+68h] [rbp-11h] BYREF
  _GUID v23; // [rsp+70h] [rbp-9h] BYREF
  int v24[4]; // [rsp+80h] [rbp+7h] BYREF
  _GUID v25; // [rsp+90h] [rbp+17h] BYREF
  unsigned int v26[4]; // [rsp+A0h] [rbp+27h] BYREF

  v2 = *(_QWORD *)a2;
  v24[0] = 4;
  v5 = *(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *, _GUID *))(v2 + 112);
  v25 = 0;
  *(_OWORD *)v26 = 0;
  v7 = v5(a2, &v25);
  if ( v7 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v19 = 2166;
      v20 = "Failed to get the connection UUID";
      v18 = v7;
      v21 = "OnConnectionCompleted";
      v22 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      *(_QWORD *)&v23.Data1 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v6,
        &unk_18019703F,
        v8,
        v9,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapSz<char> *)&v20);
    }
    goto LABEL_17;
  }
  v7 = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *, unsigned int *, int *))(*(_QWORD *)a2 + 120LL))(
         a2,
         v26,
         v24);
  if ( v7 >= 0 )
  {
    v23 = v25;
    v14 = RdpAutoTrace::OnConnected(
            (CUMRDPListenerHvSocket *)((char *)this + 16),
            &v23,
            v26[0],
            HIWORD(v26[1]),
            LOWORD(v26[1]));
    if ( v14 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v18 = v14;
      *(_QWORD *)&v23.Data1 = "RdpAutoTracer::OnConnected() failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v15,
        &unk_180197096,
        v16,
        v17,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v18);
    }
    v7 = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(*(_QWORD *)a2 + 64LL))(a2);
    if ( v7 >= 0 )
    {
      v23 = v25;
      v7 = CUMRDPListenerBase::ProcessNewConnection(
             (CUMRDPListenerHvSocket *)((char *)this - 432),
             &v23,
             a2,
             nullptr,
             nullptr);
      if ( v7 >= 0 )
        return;
      if ( (unsigned int)CallbackContext > 2 )
      {
        v13 = "Processing the new connection failed";
        v18 = 2184;
        goto LABEL_16;
      }
    }
    else if ( (unsigned int)CallbackContext > 2 )
    {
      v13 = "Failed to get the connection completion code";
      v18 = 2181;
      goto LABEL_16;
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v13 = "Failed to get the connection DiagnosticsInfo";
    v18 = 2169;
LABEL_16:
    *(_QWORD *)&v23.Data1 = v13;
    v22 = "OnConnectionCompleted";
    v21 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v20 = "Error HResult failed";
    v19 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v10,
      &unk_18019703F,
      v11,
      v12,
      (const struct _tlgWrapSz<char> *)&v20,
      (const struct _tlgWrapperByVal<4> *)&v19,
      (const struct _tlgWrapSz<char> *)&v21,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapSz<char> *)&v22,
      (const struct _tlgWrapSz<char> *)&v23);
  }
LABEL_17:
  (*(void (__fastcall **)(CUMRDPListenerHvSocket *, _QWORD))(*(_QWORD *)this + 32LL))(this, (unsigned int)v7);
}

// ==================== 0x18004f440: CUMRDPListenerHvSocket::StartListen(IWRdsProtocolListenerCallback *) ====================
__int64 __fastcall CUMRDPListenerHvSocket::StartListen(IUnknown **this, IWRdsProtocolListenerCallback *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  int started; // ebx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  int v11; // eax
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  const struct _tlgProvider_t *v18; // rcx
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  const struct _tlgProvider_t *v21; // rcx
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  const struct _tlgProvider_t *v24; // rcx
  const _GUID *v25; // r8
  const _GUID *v26; // r9
  const struct _tlgProvider_t *v27; // rcx
  const _GUID *v28; // r8
  const _GUID *v29; // r9
  int v30; // eax
  const struct _tlgProvider_t *v31; // rcx
  const _GUID *v32; // r8
  const _GUID *v33; // r9
  int v35; // [rsp+50h] [rbp-59h] BYREF
  int v36; // [rsp+54h] [rbp-55h] BYREF
  const char *v37; // [rsp+58h] [rbp-51h] BYREF
  const char *v38; // [rsp+60h] [rbp-49h] BYREF
  const char *v39; // [rsp+68h] [rbp-41h] BYREF
  const char *v40; // [rsp+70h] [rbp-39h] BYREF
  void *v41; // [rsp+78h] [rbp-31h] BYREF
  _QWORD v42[2]; // [rsp+80h] [rbp-29h] BYREF
  _BYTE v43[64]; // [rsp+90h] [rbp-19h] BYREF

  v42[0] = 0;
  v41 = nullptr;
  memset_0(v43, 0, sizeof(v43));
  CTSCriticalSection::Lock((CTSCriticalSection *)(this + 11));
  started = CUMRDPListenerBase::StartListen((CUMRDPListenerBase *)this, a2);
  if ( started >= 0 )
  {
    started = ((__int64 (__fastcall *)(_QWORD, GUID *, _QWORD *))(*(this + 13))->lpVtbl->QueryInterface)(
                *(this + 13),
                &IID_IRDPENCPlatformContext,
                v42);
    if ( started >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(*(_QWORD *)v42[0] + 64LL))(
              v42[0],
              L"TcpListener::EnablePeekAfterAccept",
              1);
      if ( v11 < 0 && (unsigned int)CallbackContext > 3 )
      {
        v35 = v11;
        v37 = "StartListen";
        v39 = "Failed to set property RDPAPI_PROP_ENABLE_PEEK_AFTER_ACCEPT";
        v38 = "HResult failed but continue";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v12,
          &unk_1801970C9,
          v13,
          v14,
          (const struct _tlgWrapSz<char> *)&v38,
          (const struct _tlgWrapSz<char> *)&v39,
          (const struct _tlgWrapperByVal<4> *)&v35,
          (const struct _tlgWrapSz<char> *)&v37);
      }
      if ( (int)RdpAutoTrace::Initialize((RdpAutoTrace *)(this + 55)) < 0 && (unsigned int)CallbackContext > 3 )
      {
        v37 = "RdpAutoTrace::Initialize() failed; not fatal";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v15,
          &unk_18019710E,
          v16,
          v17,
          (const struct _tlgWrapSz<char> *)&v37);
      }
      started = __RDPAPIDLL__CreateInstance(*(this + 13), &CLSID_RDPENCONTcpListener, &IID_IRDPENCONTcpListener, &v41);
      if ( started >= 0 )
      {
        started = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned __int64, _QWORD))(*(_QWORD *)v41 + 24LL))(
                    v41,
                    0,
                    (unsigned __int64)(this + 53) & -(__int64)(this != (IUnknown **)8),
                    0);
        if ( started >= 0 )
        {
          started = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v41 + 40LL))(v41, 34, 0);
          if ( started >= 0 )
          {
            started = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v41 + 56LL))(v41);
            if ( started >= 0 )
            {
              v30 = ((__int64 (__fastcall *)(char *, _BYTE *, __int64))(*(this - 1))[4].lpVtbl)(
                      (char *)this - 8,
                      v43,
                      32);
              if ( v30 < 0 && (unsigned int)CallbackContext > 3 )
              {
                v35 = v30;
                v37 = "StartListen";
                v39 = "Failed to get Listener name. Non-fatal error, Using defaults for MT .. Creating MT";
                v38 = "HResult failed but continue";
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                  v31,
                  &unk_1801970C9,
                  v32,
                  v33,
                  (const struct _tlgWrapSz<char> *)&v38,
                  (const struct _tlgWrapSz<char> *)&v39,
                  (const struct _tlgWrapperByVal<4> *)&v35,
                  (const struct _tlgWrapSz<char> *)&v37);
              }
              started = 0;
              if ( v41 != *(this + 54) )
              {
                TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)(this + 54));
                *(this + 54) = (IUnknown *)v41;
                TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)(this + 54));
              }
            }
            else if ( (unsigned int)CallbackContext > 2 )
            {
              v39 = "StartListen";
              v37 = "Failed to start the TCP listener";
              v35 = 2068;
              v38 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
              v40 = "Error HResult failed";
              v36 = started;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v27,
                &unk_18019703F,
                v28,
                v29,
                (const struct _tlgWrapSz<char> *)&v40,
                (const struct _tlgWrapperByVal<4> *)&v36,
                (const struct _tlgWrapSz<char> *)&v38,
                (const struct _tlgWrapperByVal<4> *)&v35,
                (const struct _tlgWrapSz<char> *)&v39,
                (const struct _tlgWrapSz<char> *)&v37);
            }
          }
          else if ( (unsigned int)CallbackContext > 2 )
          {
            v39 = "StartListen";
            v37 = "Failed to create the TCP listener";
            v35 = 2065;
            v38 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
            v40 = "Error HResult failed";
            v36 = started;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v24,
              &unk_18019703F,
              v25,
              v26,
              (const struct _tlgWrapSz<char> *)&v40,
              (const struct _tlgWrapperByVal<4> *)&v36,
              (const struct _tlgWrapSz<char> *)&v38,
              (const struct _tlgWrapperByVal<4> *)&v35,
              (const struct _tlgWrapSz<char> *)&v39,
              (const struct _tlgWrapSz<char> *)&v37);
          }
        }
        else if ( (unsigned int)CallbackContext > 2 )
        {
          v39 = "StartListen";
          v37 = "Failed to initialize the listener instance";
          v35 = 2034;
          v38 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v40 = "Error HResult failed";
          v36 = started;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v21,
            &unk_18019703F,
            v22,
            v23,
            (const struct _tlgWrapSz<char> *)&v40,
            (const struct _tlgWrapperByVal<4> *)&v36,
            (const struct _tlgWrapSz<char> *)&v38,
            (const struct _tlgWrapperByVal<4> *)&v35,
            (const struct _tlgWrapSz<char> *)&v39,
            (const struct _tlgWrapSz<char> *)&v37);
        }
      }
      else if ( (unsigned int)CallbackContext > 2 )
      {
        v39 = "StartListen";
        v37 = "Failed to create the TCP listener";
        v35 = 2027;
        v38 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v40 = "Error HResult failed";
        v36 = started;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v18,
          &unk_18019703F,
          v19,
          v20,
          (const struct _tlgWrapSz<char> *)&v40,
          (const struct _tlgWrapperByVal<4> *)&v36,
          (const struct _tlgWrapSz<char> *)&v38,
          (const struct _tlgWrapperByVal<4> *)&v35,
          (const struct _tlgWrapSz<char> *)&v39,
          (const struct _tlgWrapSz<char> *)&v37);
      }
    }
    else if ( (unsigned int)CallbackContext > 2 )
    {
      v35 = 2007;
      v37 = "Failed to QI for IRDPENCPlatformContext";
      v39 = "StartListen";
      v38 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v36 = started;
      v40 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v8,
        &unk_18019703F,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v40,
        (const struct _tlgWrapperByVal<4> *)&v36,
        (const struct _tlgWrapSz<char> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v35,
        (const struct _tlgWrapSz<char> *)&v39,
        (const struct _tlgWrapSz<char> *)&v37);
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v36 = 2004;
    v40 = "Failed to start listener.";
    v38 = "StartListen";
    v39 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v35 = started;
    v37 = "Error HResult failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v4,
      &unk_18019703F,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v37,
      (const struct _tlgWrapperByVal<4> *)&v35,
      (const struct _tlgWrapSz<char> *)&v39,
      (const struct _tlgWrapperByVal<4> *)&v36,
      (const struct _tlgWrapSz<char> *)&v38,
      (const struct _tlgWrapSz<char> *)&v40);
  }
  CTSCriticalSection::UnLock((CTSCriticalSection *)(this + 11));
  if ( started < 0 )
    ((void (__fastcall *)(IUnknown **))(*this)[5].lpVtbl)(this);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v41);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)v42);
  return (unsigned int)started;
}

// ==================== 0x180051d00: CUMRDPListenerHvSocket::StopListen(void) ====================
__int64 __fastcall CUMRDPListenerHvSocket::StopListen(CUMRDPListenerHvSocket *this)
{
  __int64 v2; // rbx
  __int64 v3; // rdx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  int v7; // eax
  const struct _tlgProvider_t *v8; // rcx
  int v9; // eax
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  __int64 *v13; // rdi
  char *v15; // [rsp+40h] [rbp-19h] BYREF
  const char *v16; // [rsp+48h] [rbp-11h] BYREF
  const char *v17; // [rsp+50h] [rbp-9h] BYREF
  const char *v18; // [rsp+58h] [rbp-1h] BYREF
  _QWORD v19[3]; // [rsp+60h] [rbp+7h] BYREF
  int v20; // [rsp+78h] [rbp+1Fh]
  int v21; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v22; // [rsp+C8h] [rbp+6Fh] BYREF
  unsigned __int8 *v23; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v24; // [rsp+D8h] [rbp+7Fh] BYREF

  v24 = 0;
  v23 = nullptr;
  v2 = 0;
  v19[1] = 0;
  v22 = 0;
  v19[2] = 0;
  v20 = 0;
  v19[0] = &CTSSimpleComPtrArray<IUMRDPConnection>::`vftable';
  v15 = (char *)this + 88;
  CTSCriticalSection::Lock((CUMRDPListenerHvSocket *)((char *)this + 88));
  v6 = *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13);
  if ( v6 != nullptr && *((_DWORD *)this + 28) != 0 )
  {
    v7 = (**v6)(v6, &IID_IRDPENCPlatformContext, &v24);
    if ( v7 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v21 = v7;
      v16 = "StopListen";
      v17 = "Failed to QI for RDPENC platform context";
      v18 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v8,
        &unk_1801970C9,
        v4,
        v5,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v16);
    }
  }
  if ( *((_DWORD *)this + 58) != 0 )
  {
    v9 = CUMRDPListenerBase::StopListen(this, v3, v4, v5);
    if ( v9 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v21 = v9;
      v18 = "StopListen";
      v17 = "Failed to stop listener.";
      v16 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v10,
        &unk_1801970C9,
        v11,
        v12,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v18);
    }
    v13 = (__int64 *)((char *)this + 432);
    if ( *((_QWORD *)this + 54) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v22);
      v2 = *v13;
      v22 = *v13;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v22);
      if ( *v13 != 0 )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerHvSocket *)((char *)this + 432));
        *v13 = 0;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerHvSocket *)((char *)this + 432));
      }
    }
    CTSSimpleComPtrArray<CPipeVC>::ComPtrCopyAll(
      (CTSSimpleComPtrArray<CPipeVC> *)v19,
      (CUMRDPListenerHvSocket *)((char *)this + 200));
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 25) + 24LL))((char *)this + 200);
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v15);
    v20 = 0;
    while ( (unsigned int)CTSSimpleArray<unsigned char *,16>::GetNext((CTSSimpleArray<unsigned char *, 16> *)v19, &v23) != 0 )
      (*(void (__fastcall **)(unsigned __int8 *))(*(_QWORD *)v23 + 32LL))(v23);
    CTSSimpleComPtrArray<IUMRDPConnection>::RemoveAll((CTSSimpleComPtrArray<struct IUMRDPConnection> *)v19);
    if ( v2 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  }
  else
  {
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v15);
  }
  if ( v24 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 104LL))(v24);
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::~CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>((CUMRDPListenerHvSocket *)((char *)this + 440));
  CTSSimpleComPtrArray<IUMRDPConnection>::~CTSSimpleComPtrArray<IUMRDPConnection>((CTSSimpleComPtrArray<struct IUMRDPConnection> *)v19);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v22);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v24);
  return 0;
}

