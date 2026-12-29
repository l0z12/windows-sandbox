// Binary: rdpcorets.dll
// Group:  CUMRDPListenerInet.c
// Functions: 14

// ==================== 0x18000fd30: CUMRDPListenerInet::OnConnectionClosed(IUnknown *) ====================
void __fastcall CUMRDPListenerInet::OnConnectionClosed(__int64 **this, IUnknown *a2)
{
  __int64 *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  char v6; // bl
  unsigned int CurrentThreadActivityIdPrefix; // eax
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF

  CUMRDPListenerBase::RemoveConnection((CUMRDPListenerBase *)this, a2);
  ActivityId = 0;
  ActivityId.Data1 = 0xF4E00000;
  EventActivityIdControl(1u, &ActivityId);
  v3 = *(this + 62);
  if ( v3 != nullptr )
  {
    v4 = *v3;
    v9 = (__m128i)ActivityId;
    v5 = (*(__int64 (__fastcall **)(__int64 *, __m128i *))(v4 + 40))(v3, &v9);
    v6 = v5;
    if ( v5 < 0
      && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_DsD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        14,
        (unsigned int)&WPP_c373cd285fc53f4ca88afa3cc2232549_Traceguids,
        CurrentThreadActivityIdPrefix,
        (__int64)"IWppAutoTrace::CorrelationStop() failed",
        v6);
    }
  }
}

// ==================== 0x180012d50: CUMRDPListenerInet::OnConnectionCompleted(IRDPENCConnectorEndpoint *) ====================
void __fastcall CUMRDPListenerInet::OnConnectionCompleted(
        CUMRDPListenerInet *this,
        struct IRDPENCConnectorEndpoint *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(struct IRDPENCConnectorEndpoint *, _GUID *); // rax
  struct IRdpMTListener *v6; // rbx
  const struct _tlgProvider_t *v7; // rcx
  int v8; // edi
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  int v14; // eax
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  signed int SecurityConfig_Merged; // eax
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  bool v22; // sf
  int v23; // eax
  const char *v24; // rax
  const char *v25; // rax
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  int v27; // [rsp+54h] [rbp-ACh] BYREF
  const char *v28; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v29[2]; // [rsp+60h] [rbp-A0h] BYREF
  _GUID v30; // [rsp+70h] [rbp-90h] BYREF
  const char *v31; // [rsp+80h] [rbp-80h] BYREF
  int v32; // [rsp+88h] [rbp-78h] BYREF
  _GUID v33; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v34[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v35[26]; // [rsp+A2h] [rbp-5Eh] BYREF
  _BYTE v36[260]; // [rsp+BCh] [rbp-44h] BYREF
  unsigned int v37[4]; // [rsp+1C0h] [rbp+C0h] BYREF

  v2 = *(_QWORD *)a2;
  v32 = 4;
  v5 = *(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *, _GUID *))(v2 + 112);
  v6 = nullptr;
  v33 = 0;
  *(_OWORD *)v37 = 0;
  v8 = v5(a2, &v33);
  if ( v8 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v27 = 1564;
      v31 = "Failed to get the connection UUID";
      v28 = "OnConnectionCompleted";
      v29[0] = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v26 = v8;
      *(_QWORD *)&v30.Data1 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v7,
        &unk_180197139,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)v29,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<char> *)&v31);
    }
    goto LABEL_20;
  }
  v8 = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *, unsigned int *, int *))(*(_QWORD *)a2 + 120LL))(
         a2,
         v37,
         &v32);
  if ( v8 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_20;
    v24 = "Failed to get the connection DiagnosticsInfo";
    v26 = 1567;
LABEL_34:
    *(_QWORD *)&v30.Data1 = v24;
    v28 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v31 = "Error HResult failed";
    v29[0] = "OnConnectionCompleted";
    v27 = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v11,
      &unk_180197139,
      v12,
      v13,
      (const struct _tlgWrapSz<char> *)&v31,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapSz<char> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v26,
      (const struct _tlgWrapSz<char> *)v29,
      (const struct _tlgWrapSz<char> *)&v30);
    goto LABEL_20;
  }
  v30 = v33;
  v14 = RdpAutoTrace::OnConnected(
          (CUMRDPListenerInet *)((char *)this + 64),
          &v30,
          v37[0],
          HIWORD(v37[1]),
          LOWORD(v37[1]));
  if ( v14 < 0 && (unsigned int)CallbackContext > 3 )
  {
    v26 = v14;
    *(_QWORD *)&v30.Data1 = "RdpAutoTracer::OnConnected() failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      v15,
      &unk_180197219,
      v16,
      v17,
      (const struct _tlgWrapSz<char> *)&v30,
      (const struct _tlgWrapperByVal<4> *)&v26);
  }
  v8 = (*(__int64 (__fastcall **)(struct IRDPENCConnectorEndpoint *))(*(_QWORD *)a2 + 64LL))(a2);
  if ( v8 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_20;
    v24 = "Failed to get the connection completion code";
    v26 = 1579;
    goto LABEL_34;
  }
  if ( *((_DWORD *)this - 82) != 0 )
    PAL_System_CritSecEnter(*((_QWORD *)this - 42));
  if ( *((_QWORD *)this + 6) != 0 )
  {
    v6 = *((struct IRdpMTListener **)this + 6);
    (*(void (__fastcall **)(struct IRdpMTListener *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  CTSCriticalSection::UnLock((CUMRDPListenerInet *)((char *)this - 336));
  if ( v6 != nullptr )
  {
    memset_0(v34, 0, 0x120u);
    SecurityConfig_Merged = RegWinstationQuerySecurityConfig_Merged((char *)this - 304, v34);
    v22 = SecurityConfig_Merged < 0;
    if ( SecurityConfig_Merged > 0 )
    {
      SecurityConfig_Merged = (unsigned __int16)SecurityConfig_Merged | 0x80070000;
      v22 = SecurityConfig_Merged < 0;
    }
    if ( v22 )
    {
      if ( (unsigned int)CallbackContext <= 3 )
        goto LABEL_14;
      v26 = SecurityConfig_Merged;
      v25 = "RegWinstationQuerySecurityConfig_Merged failed. Not a critical failure, connection can continue without UDP.";
      goto LABEL_31;
    }
    v23 = (*(__int64 (__fastcall **)(struct IRdpMTListener *, _BYTE *, _BYTE *))(*(_QWORD *)v6 + 40LL))(v6, v35, v36);
    if ( v23 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v26 = v23;
      v25 = "SetCertificate for MultiTransport failed. Not a critical failure, connection can continue without UDP.";
LABEL_31:
      v29[0] = v25;
      v28 = "HResult failed but continue";
      *(_QWORD *)&v30.Data1 = "OnConnectionCompleted";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v19,
        &unk_18019718C,
        v20,
        v21,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<char> *)v29,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v30);
    }
  }
LABEL_14:
  v30 = v33;
  v8 = CUMRDPListenerBase::ProcessNewConnection((CUMRDPListenerInet *)((char *)this - 432), &v30, a2, nullptr, v6);
  if ( v8 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v24 = "Processing the new connection failed";
      v26 = 1609;
      goto LABEL_34;
    }
LABEL_20:
    (*(void (__fastcall **)(CUMRDPListenerInet *, _QWORD))(*(_QWORD *)this + 32LL))(this, (unsigned int)v8);
  }
  if ( v6 != nullptr )
    (*(void (__fastcall **)(struct IRdpMTListener *))(*(_QWORD *)v6 + 16LL))(v6);
}

// ==================== 0x18001c510: CUMRDPListenerInet::_InternalQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CUMRDPListenerInet::_InternalQueryInterface(CUMRDPListenerInet *this, const _GUID *a2, char **a3)
{
  unsigned int v3; // edi
  _QWORD *i; // rbx
  _DWORD *v8; // rcx
  int v9; // ebp
  __int64 (__fastcall *v10)(CUMRDPListenerInet *, const _GUID *, char **, _QWORD); // rax
  char *v11; // rbx
  int v13; // eax

  v3 = 0;
  if ( this == nullptr )
    return (unsigned int)-2147024809;
  if ( a3 != nullptr )
  {
    *a3 = nullptr;
    if ( (unsigned int)ATL::InlineIsEqualUnknown(a2) == 0 )
    {
      for ( i = &unk_180157E08; ; i += 3 )
      {
        if ( i[1] == 0 )
          return (unsigned int)-2147467262;
        v8 = (_DWORD *)*(i - 1);
        if ( v8 != nullptr )
        {
          v9 = 0;
          if ( *v8 != a2->Data1
            || v8[1] != *(_DWORD *)&a2->Data2
            || v8[2] != *(_DWORD *)a2->Data4
            || v8[3] != *(_DWORD *)&a2->Data4[4] )
          {
            continue;
          }
        }
        else
        {
          v9 = 1;
        }
        v10 = (__int64 (__fastcall *)(CUMRDPListenerInet *, const _GUID *, char **, _QWORD))i[1];
        if ( v10 == (__int64 (__fastcall *)(CUMRDPListenerInet *, const _GUID *, char **, _QWORD))1 )
        {
          v11 = (char *)this + *i;
          goto LABEL_16;
        }
        v13 = v10(this, a2, a3, *i);
        if ( v13 == 0 || v9 == 0 && v13 < 0 )
          return (unsigned int)v13;
      }
    }
    v11 = (char *)this + 8;
LABEL_16:
    (*(void (__fastcall **)(char *))(*(_QWORD *)v11 + 8LL))(v11);
    *a3 = v11;
  }
  else
  {
    return (unsigned int)-2147467261;
  }
  return v3;
}

// ==================== 0x180031160: CUMRDPListenerInet::StopListen(void) ====================
__int64 __fastcall CUMRDPListenerInet::StopListen(CUMRDPListenerInet *this)
{
  CTSCriticalSection *v1; // r14
  const char *v3; // rbx
  const char *v4; // rdi
  __int64 v5; // rsi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  int v7; // eax
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  int v11; // eax
  const struct _tlgProvider_t *v12; // rcx
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  const char **v15; // r15
  const char **v16; // r15
  _QWORD *v17; // r15
  int v18; // r15d
  unsigned int v19; // edx
  unsigned int v20; // r8d
  __int64 v21; // rcx
  unsigned int v22; // edx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  const _GUID *v26; // r8
  const _GUID *v27; // r9
  unsigned int v28; // edx
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rcx
  const char *v33; // [rsp+40h] [rbp-29h] BYREF
  const char *v34; // [rsp+48h] [rbp-21h] BYREF
  const char *v35; // [rsp+50h] [rbp-19h] BYREF
  const char *v36; // [rsp+58h] [rbp-11h] BYREF
  void **v37; // [rsp+60h] [rbp-9h] BYREF
  void *Block; // [rsp+68h] [rbp-1h]
  __int64 v39; // [rsp+70h] [rbp+7h]
  unsigned int i; // [rsp+78h] [rbp+Fh]
  int v41; // [rsp+D0h] [rbp+67h] BYREF
  const char *v42; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v43; // [rsp+E0h] [rbp+77h] BYREF
  const char *v44; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = (CUMRDPListenerInet *)((char *)this + 88);
  v43 = 0;
  v44 = nullptr;
  v3 = nullptr;
  Block = nullptr;
  v42 = nullptr;
  v4 = nullptr;
  v39 = 0;
  i = 0;
  v5 = 0;
  v37 = &CTSSimpleComPtrArray<IUMRDPConnection>::`vftable';
  v36 = (char *)this + 88;
  CTSCriticalSection::Lock((CUMRDPListenerInet *)((char *)this + 88));
  v6 = *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13);
  if ( v6 != nullptr && *((_DWORD *)this + 28) != 0 )
  {
    v7 = (**v6)(v6, &IID_IRDPENCPlatformContext, &v43);
    if ( v7 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v41 = v7;
      v33 = "StopListen";
      v34 = "Failed to QI for RDPENC platform context";
      v35 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v8,
        &unk_18019718C,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v41,
        (const struct _tlgWrapSz<char> *)&v33);
    }
  }
  if ( *((_DWORD *)this + 58) != 0 )
  {
    v11 = CUMRDPListenerBase::StopListen(this);
    if ( v11 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v41 = v11;
      v36 = "StopListen";
      v35 = "Failed to stop listener.";
      v34 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v12,
        &unk_18019718C,
        v13,
        v14,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v41,
        (const struct _tlgWrapSz<char> *)&v36);
    }
    if ( *((_QWORD *)this + 60) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 480));
      *((_QWORD *)this + 60) = 0;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerInet *)((char *)this + 480));
    }
    v15 = (const char **)((char *)this + 464);
    if ( *((_QWORD *)this + 58) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v44);
      v4 = *v15;
      v44 = *v15;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v44);
      if ( *v15 != nullptr )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 464));
        *v15 = nullptr;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerInet *)((char *)this + 464));
      }
    }
    v16 = (const char **)((char *)this + 456);
    if ( *((_QWORD *)this + 57) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v42);
      v3 = *v16;
      v42 = *v16;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v42);
      if ( *v16 != nullptr )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 456));
        *v16 = nullptr;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerInet *)((char *)this + 456));
      }
    }
    v17 = (_QWORD *)((char *)this + 472);
    if ( *((_QWORD *)this + 59) != 0 )
    {
      v5 = *v17;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v17 + 8LL))(*v17);
      if ( *v17 != 0 )
      {
        TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 472));
        *v17 = 0;
        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerInet *)((char *)this + 472));
      }
    }
    CTSSimpleComPtrArray<CPipeVC>::ComPtrCopyAll(
      (CTSSimpleComPtrArray<CPipeVC> *)&v37,
      (CUMRDPListenerInet *)((char *)this + 200));
    (*(void (__fastcall **)(char *))(*((_QWORD *)this + 25) + 24LL))((char *)this + 200);
    v18 = *((_DWORD *)this + 402);
    *((_DWORD *)this + 402) = 0;
    if ( v1 != nullptr )
      CTSCriticalSection::UnLock(v1);
    v19 = 0;
    for ( i = 0; ; v19 = i )
    {
      v20 = HIDWORD(v39);
      if ( v19 >= HIDWORD(v39) )
        break;
      v21 = *((_QWORD *)Block + v19);
      i = v19 + 1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21);
    }
    v22 = 0;
    i = 0;
    while ( v22 < v20 )
    {
      v23 = v22++;
      v24 = *((_QWORD *)Block + v23);
      i = v22;
      if ( v24 != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
        v22 = i;
        v20 = HIDWORD(v39);
      }
    }
    HIDWORD(v39) = 0;
    if ( v4 != nullptr )
      (*(void (__fastcall **)(const char *))(*(_QWORD *)v4 + 32LL))(v4);
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 32LL))(v5);
    if ( v3 != nullptr )
    {
      (*(void (__fastcall **)(const char *))(*(_QWORD *)v3 + 40LL))(v3);
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v42);
      v42 = nullptr;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v42);
    }
    if ( v18 != 0 )
    {
      v25 = CRegistryMonitor::Terminate((CUMRDPListenerInet *)((char *)this + 504));
      if ( v25 < 0 && (unsigned int)CallbackContext > 3 )
      {
        v41 = v25;
        v42 = "StopListen";
        v44 = "Failed to terminate registry monitor";
        v36 = "HResult failed but continue";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)"StopListen",
          &unk_18019718C,
          v26,
          v27,
          (const struct _tlgWrapSz<char> *)&v36,
          (const struct _tlgWrapSz<char> *)&v44,
          (const struct _tlgWrapperByVal<4> *)&v41,
          (const struct _tlgWrapSz<char> *)&v42);
      }
    }
  }
  else
  {
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v36);
  }
  if ( v43 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 104LL))(v43);
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::~CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>((CUMRDPListenerInet *)((char *)this + 488));
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v28 = 0;
  v37 = &CTSSimpleComPtrArray<IUMRDPConnection>::`vftable';
  i = 0;
  while ( v28 < HIDWORD(v39) )
  {
    v29 = v28++;
    v30 = *((_QWORD *)Block + v29);
    i = v28;
    if ( v30 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      v28 = i;
    }
  }
  HIDWORD(v39) = 0;
  v37 = &CTSSimpleArray<IUMRDPConnection *,16>::`vftable';
  if ( Block != nullptr )
    operator delete(Block);
  if ( v4 != nullptr )
    (*(void (__fastcall **)(const char *))(*(_QWORD *)v4 + 16LL))(v4);
  v31 = v43;
  if ( v43 != 0 )
  {
    v43 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  }
  return 0;
}

// ==================== 0x180039980: CUMRDPListenerInet::CUMRDPListenerInet(void) ====================
CUMRDPListenerInet *__fastcall CUMRDPListenerInet::CUMRDPListenerInet(CUMRDPListenerInet *this)
{
  CUMRDPListenerBase::CUMRDPListenerBase(this);
  *((_QWORD *)this + 56) = &IRegistryMonitorNotificationSink::`vftable';
  *((_QWORD *)this + 58) = 0;
  *((_QWORD *)this + 59) = 0;
  *((_QWORD *)this + 60) = 0;
  *((_QWORD *)this + 61) = 0;
  *((_QWORD *)this + 62) = 0;
  *((_QWORD *)this + 64) = &CRegistryMonitor::`vftable';
  *((_QWORD *)this + 65) = 0;
  *((_QWORD *)this + 66) = 0;
  *((_QWORD *)this + 67) = 0;
  *((_DWORD *)this + 136) = 0;
  *((_WORD *)this + 274) = 0;
  *((_BYTE *)this + 550) = 0;
  *((_QWORD *)this + 69) = 0;
  *((_QWORD *)this + 200) = 0;
  *((_QWORD *)this + 201) = -2147483646;
  *((_DWORD *)this + 404) = 0;
  *((_QWORD *)this + 203) = &CBaseStringT<unsigned short>::`vftable';
  *(_QWORD *)((char *)this + 1636) = 128;
  *((_QWORD *)this + 206) = 0;
  *((_DWORD *)this + 411) = 0;
  *((_DWORD *)this + 414) = 0x8000000;
  *((_DWORD *)this + 408) = 0;
  return this;
}

// ==================== 0x18003a45c: CUMRDPListenerInet::~CUMRDPListenerInet(void) ====================
void __fastcall CUMRDPListenerInet::~CUMRDPListenerInet(CUMRDPListenerInet *this)
{
  __int64 v2; // rdx
  const _GUID *v3; // r8
  const _GUID *v4; // r9

  CUMRDPListenerInet::StopListen((CUMRDPListenerInet *)((char *)this + 8));
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CUMRDPListenerInet *)((char *)this + 1624));
  *((_QWORD *)this + 64) = &CThread::`vftable';
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::~CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>((CUMRDPListenerInet *)((char *)this + 496));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 488));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 480));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 472));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 464));
  CUMRDPListenerBase::~CUMRDPListenerBase(this, v2, v3, v4);
}

// ==================== 0x180040180: CUMRDPListenerInet::EnableTestMode(ulong) ====================
__int64 __fastcall CUMRDPListenerInet::EnableTestMode(CUMRDPListenerInet *this, int a2)
{
  *((_DWORD *)this + 12) = 1;
  *((_DWORD *)this + 13) = a2;
  return 0;
}

// ==================== 0x180040470: CUMRDPListenerInet::FinalConstruct(void) ====================
__int64 __fastcall CUMRDPListenerInet::FinalConstruct(CUMRDPListenerInet *this)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)this;
  *((_DWORD *)this + 126) = 0;
  return (*(__int64 (**)(void))(v1 + 64))();
}

// ==================== 0x18004106c: CUMRDPListenerInet::GetAdapterIndexFromId(ulong,ulong *) ====================
_BOOL8 __fastcall CUMRDPListenerInet::GetAdapterIndexFromId(CUMRDPListenerInet *this, int a2, unsigned int *a3)
{
  BOOL v5; // ebx
  DWORD v6; // edi
  LSTATUS v7; // eax
  BYTE Data[4]; // [rsp+48h] [rbp-C0h] BYREF
  DWORD cbData; // [rsp+4Ch] [rbp-BCh] BYREF
  DWORD Type[2]; // [rsp+50h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cchName[2]; // [rsp+60h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR Name[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR AdapterName[264]; // [rsp+288h] [rbp+180h] BYREF

  v5 = false;
  hKey = nullptr;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\Terminal Server\\lanatable",
         0,
         0x20019u,
         &hKey) == 0 )
  {
    v6 = 0;
    while ( !v5 )
    {
      cchName[0] = 260;
      v7 = RegEnumKeyExW(hKey, v6++, Name, cchName, nullptr, nullptr, nullptr, nullptr);
      if ( v7 != 0 )
        break;
      phkResult = nullptr;
      if ( RegOpenKeyExW(hKey, Name, 0, 0x20019u, &phkResult) != 0 )
        break;
      *(_DWORD *)Data = 0;
      cbData = 4;
      Type[0] = 4;
      if ( RegQueryValueExW(phkResult, L"LanaId", nullptr, Type, Data, &cbData) == 0 && cbData == 4 && Type[0] == 4 )
        v5 = *(_DWORD *)Data == a2;
      RegCloseKey(phkResult);
    }
    RegCloseKey(hKey);
    if ( v5 )
    {
      *(_DWORD *)Data = 0;
      if ( (int)StringCchPrintfW(AdapterName, 0x104u, L"%s%s", L"\\Device\\TCPIP_", Name) < 0
        || GetAdapterIndex(AdapterName, (PULONG)Data) != 0 )
      {
        return false;
      }
      else
      {
        *a3 = *(_DWORD *)Data;
      }
    }
  }
  return v5;
}

// ==================== 0x180044534: CUMRDPListenerInet::LoadConfiguration(ulong &) ====================
void __fastcall CUMRDPListenerInet::LoadConfiguration(CUMRDPListenerInet *this, unsigned int *a2)
{
  unsigned int v4; // esi
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  CUMRDPListenerInet *v8; // rcx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  LONG v12; // edi
  signed int v13; // eax
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  int v16; // eax
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  unsigned int v20; // edi
  signed int v21; // eax
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  const char *v24; // rcx
  const struct _tlgProvider_t *v25; // rcx
  const _GUID *v26; // r8
  const _GUID *v27; // r9
  int v28; // eax
  const struct _tlgWrapperByVal<4> *v29; // rax
  int v30; // eax
  const _GUID *v31; // r8
  const _GUID *v32; // r9
  unsigned int v33; // [rsp+50h] [rbp-B0h] BYREF
  int v34; // [rsp+54h] [rbp-ACh] BYREF
  const char *v35; // [rsp+58h] [rbp-A8h] BYREF
  BYTE v36[4]; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cbData; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD Type; // [rsp+68h] [rbp-98h] BYREF
  const char *v39; // [rsp+70h] [rbp-90h] BYREF
  const char *v40; // [rsp+78h] [rbp-88h] BYREF
  const char *v41; // [rsp+80h] [rbp-80h] BYREF
  BYTE Data[8]; // [rsp+88h] [rbp-78h] BYREF
  const char *v43; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v44; // [rsp+98h] [rbp-68h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-60h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp-58h] BYREF
  VARIANTARG pvarg; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR SubKey[264]; // [rsp+D0h] [rbp-30h] BYREF

  v45 = 0;
  v4 = 1000;
  if ( (int)StringCchPrintfW(
              SubKey,
              0x104u,
              L"%s\\%s",
              L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
              (char *)this + 128) >= 0 )
  {
    hKey = nullptr;
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) == 0 )
    {
      *(_DWORD *)Data = *a2;
      cbData = 4;
      Type = 4;
      if ( RegQueryValueExW(hKey, L"PortNumber", nullptr, &Type, Data, &cbData) == 0 && cbData == 4 && Type == 4 )
      {
        if ( (unsigned int)CallbackContext > 4 )
        {
          v33 = *(_DWORD *)Data;
          v43 = "Using non-default port";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v5,
            &unk_180197282,
            v6,
            v7,
            (const struct _tlgWrapSz<char> *)&v43,
            (const struct _tlgWrapperByVal<4> *)&v33);
        }
        *a2 = *(_DWORD *)Data;
      }
      *(_DWORD *)v36 = 0;
      v33 = 0;
      cbData = 4;
      Type = 4;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( RegQueryValueExW(hKey, L"LanAdapter", nullptr, &Type, v36, &cbData) == 0
        && cbData == 4
        && Type == 4
        && *(_DWORD *)v36 != 0
        && CUMRDPListenerInet::GetAdapterIndexFromId(v8, *(int *)v36, &v33) )
      {
        v43 = nullptr;
        v12 = v33;
        if ( (unsigned int)CallbackContext > 4 )
        {
          v34 = *(_DWORD *)v36;
          v39 = "Using non-default LanAdapter";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v9,
            &unk_180197248,
            v10,
            v11,
            (const struct _tlgWrapSz<char> *)&v39,
            (const struct _tlgWrapperByVal<4> *)&v34,
            (const struct _tlgWrapperByVal<4> *)&v33);
        }
        v13 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, const char **))this + 14))(
                *((_QWORD *)this + 14),
                &IID_IRDPENCPlatformContext,
                &v43);
        if ( v13 < 0 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            v33 = v13;
            v39 = "Failed to QI for platformContext";
            v35 = "Error HResult failed";
            v40 = "LoadConfiguration";
            v34 = 1753;
            v41 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (const struct _tlgProvider_t *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp",
              &unk_180197139,
              v14,
              v15,
              (const struct _tlgWrapSz<char> *)&v35,
              (const struct _tlgWrapperByVal<4> *)&v33,
              (const struct _tlgWrapSz<char> *)&v41,
              (const struct _tlgWrapperByVal<4> *)&v34,
              (const struct _tlgWrapSz<char> *)&v40,
              (const struct _tlgWrapSz<char> *)&v39);
          }
          TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v43);
          goto LABEL_52;
        }
        VariantInit(&pvarg);
        pvarg.lVal = v12;
        pvarg.vt = 19;
        v16 = (*(__int64 (__fastcall **)(const char *, const WCHAR *, VARIANTARG *))(*(_QWORD *)v43 + 56LL))(
                v43,
                L"LanAdapter",
                &pvarg);
        if ( v16 < 0 && (unsigned int)CallbackContext > 3 )
        {
          v34 = v16;
          v35 = "Failed to write AdapterIndex property.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v17,
            &unk_180197219,
            v18,
            v19,
            (const struct _tlgWrapSz<char> *)&v35,
            (const struct _tlgWrapperByVal<4> *)&v34);
        }
        TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v43);
      }
      RegCloseKey(hKey);
    }
  }
  v20 = 0;
  v35 = (char *)this + 264;
  CTSCriticalSection::Lock((CUMRDPListenerInet *)((char *)this + 264));
  if ( *((int *)this + 71) >= 1 && *((_DWORD *)this + 100) == 1 && *((_BYTE *)this + 404) == 1 )
    v20 = *((_DWORD *)this + 102);
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v35);
  v21 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 14))(
          *((_QWORD *)this + 14),
          &IID_IRDPCollection,
          &v45);
  if ( v21 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_52;
    v24 = "Failed to QI the platform context properties.";
    v34 = 1789;
    goto LABEL_50;
  }
  v21 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v45 + 72LL))(
          v45,
          L"Tcp::KeepAliveTimeout",
          v20);
  if ( v21 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_52;
    v24 = "Failed to set the RDP TCP Keep Alive Timeout property.";
    v34 = 1793;
LABEL_50:
    v33 = v21;
    v39 = "Error HResult failed";
    v29 = (const struct _tlgWrapperByVal<4> *)&v33;
    goto LABEL_51;
  }
  if ( v20 != 0 )
  {
    v33 = 0;
    if ( (unsigned int)RDPENCHLPREG_ReadValueDWORD(
                         -2147483646,
                         L"System\\CurrentControlSet\\Services\\TcpIp\\Parameters",
                         L"KeepAliveInterval",
                         &v33) != 0 )
      v4 = v33;
    if ( (unsigned int)CallbackContext > 4 )
    {
      v34 = v4;
      v35 = "Listener has KeepAliveTimeOut and KeepAliveInterval configured";
      *(_DWORD *)v36 = v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v25,
        &unk_1801971CD,
        v26,
        v27,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapperByVal<4> *)v36,
        (const struct _tlgWrapperByVal<4> *)&v34);
    }
    v28 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v45 + 72LL))(
            v45,
            L"Tcp::KeepAliveInterval",
            v4);
    if ( v28 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_52;
      *(_DWORD *)v36 = v28;
      v24 = "Failed to set the RDP TCP Keep Alive Interval property.";
      v34 = 1811;
      v39 = "Error HResult failed";
      v29 = (const struct _tlgWrapperByVal<4> *)v36;
LABEL_51:
      v35 = v24;
      v41 = "LoadConfiguration";
      v40 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp",
        &unk_180197139,
        v22,
        v23,
        (const struct _tlgWrapSz<char> *)&v39,
        v29,
        (const struct _tlgWrapSz<char> *)&v40,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v41,
        (const struct _tlgWrapSz<char> *)&v35);
      goto LABEL_52;
    }
  }
  v44 = 0;
  v30 = ReadRegistryGroupPolicyDwordValue(L"EnableMicrosoftEntraIdAuthenticationEnforcement", nullptr, &v44);
  if ( v30 >= 0 )
  {
    if ( v44 != 1 )
      goto LABEL_52;
    v21 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64))(*(_QWORD *)v45 + 64LL))(
            v45,
            L"EnableMicrosoftEntraIdAuthenticationEnforcement",
            1);
    if ( v21 >= 0 || (unsigned int)CallbackContext <= 2 )
      goto LABEL_52;
    v24 = "Failed to set the Enable Microsoft Entra ID Authentication Enforcement property in the platform context.";
    v34 = 1826;
    goto LABEL_50;
  }
  if ( (unsigned int)CallbackContext > 3 )
  {
    v34 = v30;
    v35 = "LoadConfiguration";
    v41 = "Reading the group policy for Enable Microsoft Entra ID Authentication Enforcement failed.";
    v40 = "HResult failed but continue";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)"LoadConfiguration",
      &unk_18019718C,
      v31,
      v32,
      (const struct _tlgWrapSz<char> *)&v40,
      (const struct _tlgWrapSz<char> *)&v41,
      (const struct _tlgWrapperByVal<4> *)&v34,
      (const struct _tlgWrapSz<char> *)&v35);
  }
LABEL_52:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v45);
}

// ==================== 0x180044be8: CUMRDPListenerInet::LoadWebSocketConfiguration(CBaseStringT<ushort> &,ulong &,ulong &) ====================
void __fastcall CUMRDPListenerInet::LoadWebSocketConfiguration(
        CUMRDPListenerInet *this,
        CBaseStringT<unsigned short> *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int IsError; // eax
  void *v8; // r9
  unsigned int v9; // r10d
  void *pvData; // rcx
  unsigned int v11; // r10d
  DWORD pcbData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (int)StringCchPrintfW(
              SubKey,
              0x104u,
              L"%s\\%s",
              L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
              (char *)this + 128) < 0 )
    return;
  hkey = nullptr;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hkey) != 0 )
    return;
  pcbData = 0;
  if ( RegGetValueW(hkey, nullptr, L"WebSocketUri", 2u, nullptr, nullptr, &pcbData) == 0 )
  {
    IsError = CBaseStringT<unsigned short>::IsError(a2);
    pvData = nullptr;
    if ( IsError == 0 )
      pvData = v8;
    v11 = v9 >> 1;
    if ( v11 == 0 )
      goto LABEL_9;
    if ( (int)CBaseStringT<unsigned short>::EnsureSpace(a2, v11) >= 0 )
    {
      pvData = *((void **)a2 + 3);
LABEL_9:
      if ( pvData != nullptr )
      {
        if ( RegGetValueW(hkey, nullptr, L"WebSocketUri", 2u, nullptr, pvData, &pcbData) != 0 )
        {
          *((_DWORD *)a2 + 4) = 0;
          *((_DWORD *)a2 + 2) = 0;
        }
        else
        {
          CBaseStringT<unsigned short>::SetLength(a2, pcbData >> 1);
        }
      }
    }
  }
  pcbData = 4;
  if ( RegGetValueW(hkey, nullptr, L"WebSocketAcceptCount", 0x10u, nullptr, a3, &pcbData) != 0 )
    *a3 = 1;
  pcbData = 4;
  if ( RegGetValueW(hkey, nullptr, L"WebSocketSecurityMonitorTimeout", 0x10u, nullptr, a4, &pcbData) != 0 )
    *a4 = 10;
  RegCloseKey(hkey);
}

// ==================== 0x180045830: CUMRDPListenerInet::OnConnected(ushort *,IRDPENCNetStream *) ====================
__int64 __fastcall CUMRDPListenerInet::OnConnected(
        CUMRDPListenerInet *this,
        unsigned __int16 *a2,
        struct IRDPENCNetStream *a3,
        const _GUID *a4)
{
  struct IRdpMTListener *v4; // rbx
  unsigned int v7; // ebx
  int v8; // eax
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  int v13; // [rsp+50h] [rbp-19h] BYREF
  struct IRdpMTListener *v14; // [rsp+58h] [rbp-11h] BYREF
  int v15[4]; // [rsp+60h] [rbp-9h] BYREF
  _GUID v16; // [rsp+70h] [rbp+7h] BYREF
  const char *v17; // [rsp+80h] [rbp+17h] BYREF
  const char *v18; // [rsp+88h] [rbp+1Fh] BYREF
  _GUID v19; // [rsp+90h] [rbp+27h] BYREF

  v4 = nullptr;
  v14 = nullptr;
  v19 = 0;
  if ( a3 != nullptr )
  {
    v8 = StringToGuid(a2, &v19);
    if ( v8 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v13 = v8;
      *(_QWORD *)&v16.Data1 = "CLSIDFromString failed. not fatal";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v9,
        &unk_180197219,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v13);
    }
    *(_QWORD *)&v16.Data1 = (char *)this - 344;
    CTSCriticalSection::Lock((CUMRDPListenerInet *)((char *)this - 344));
    if ( *((_QWORD *)this + 5) != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v14);
      v4 = *((struct IRdpMTListener **)this + 5);
      v14 = v4;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v14);
    }
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v16);
    v16 = v19;
    v7 = CUMRDPListenerBase::ProcessNewConnection((CUMRDPListenerInet *)((char *)this - 440), &v16, nullptr, a3, v4);
  }
  else
  {
    v7 = 0x80004005;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v15[0] = 1646;
      v17 = "OnConnected";
      v13 = -2147467259;
      v18 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      *(_QWORD *)&v16.Data1 = "The websocket stream pointer passed to UMRDPListenerWebSocket::OnConnected() is null.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        this,
        &unk_1801972AF,
        nullptr,
        a4,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<4> *)v15,
        (const struct _tlgWrapSz<char> *)&v17);
    }
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v14);
  return v7;
}

// ==================== 0x180047530: CUMRDPListenerInet::OnRegistryKeyChange(ushort const *,ulong,void *,ulong) ====================
void __fastcall CUMRDPListenerInet::OnRegistryKeyChange(
        CUMRDPListenerInet *this,
        const unsigned __int16 *a2,
        __int64 a3,
        void *a4)
{
  CTSCriticalSection *v4; // rbx
  void **v6; // r14
  int v7; // r8d
  int v8; // eax
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  unsigned int v11; // edi
  __int64 (__fastcall *v12)(__int64, const unsigned __int16 *, _QWORD, _QWORD); // rsi
  const unsigned __int16 *v13; // rax
  unsigned int v14; // r11d
  __int64 v15; // r10
  int v16; // eax
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  int v19; // eax
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  CTSAutoLock *v22; // rcx
  void *v23; // [rsp+58h] [rbp-41h] BYREF
  int v24; // [rsp+60h] [rbp-39h] BYREF
  char *v25; // [rsp+68h] [rbp-31h] BYREF
  const char *v26; // [rsp+70h] [rbp-29h] BYREF
  unsigned int v27; // [rsp+78h] [rbp-21h] BYREF
  const char *v28; // [rsp+80h] [rbp-19h] BYREF
  const char *v29; // [rsp+88h] [rbp-11h] BYREF
  const char *v30; // [rsp+90h] [rbp-9h] BYREF
  void **v31; // [rsp+98h] [rbp-1h] BYREF
  int v32; // [rsp+A0h] [rbp+7h]
  __int64 v33; // [rsp+A4h] [rbp+Bh]
  int v34; // [rsp+ACh] [rbp+13h]
  __int64 v35; // [rsp+B0h] [rbp+17h]
  int v36; // [rsp+B8h] [rbp+1Fh]
  unsigned int v37; // [rsp+F8h] [rbp+5Fh] BYREF

  v33 = 128;
  v4 = (CUMRDPListenerInet *)((char *)this - 352);
  v35 = 0;
  v34 = 0;
  v36 = 0x8000000;
  v31 = &CBaseStringT<unsigned short>::`vftable';
  v32 = 0;
  v27 = 1;
  v37 = 10;
  v23 = nullptr;
  v25 = (char *)this - 352;
  CTSCriticalSection::Lock((CUMRDPListenerInet *)((char *)this - 352));
  v6 = (void **)((char *)this + 16);
  if ( *((_QWORD *)this + 2) == 0
    || (CBaseStringT<unsigned short>::IsEmpty((CUMRDPListenerInet *)((char *)this + 1176)),
        CUMRDPListenerInet::LoadWebSocketConfiguration(
          (CUMRDPListenerInet *)((char *)this - 448),
          (CBaseStringT<unsigned short> *)&v31,
          &v27,
          &v37),
        (unsigned int)CBaseStringT<unsigned short>::IsEmpty((CBaseStringT<unsigned short> *)&v31) != 0)
    || CBaseStringT<unsigned short>::Compare(
         (CUMRDPListenerInet *)((char *)this + 1176),
         (const CBaseStringT<unsigned short> *)&v31,
         v7) != 0 )
  {
    v22 = (CTSAutoLock *)&v25;
LABEL_24:
    CTSAutoLock::~CTSAutoLock(v22);
    goto LABEL_25;
  }
  if ( *v6 != v23 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v23);
    v23 = *v6;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v23);
  }
  if ( *v6 != nullptr )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 16));
    *v6 = nullptr;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerInet *)((char *)this + 16));
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v25);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 40LL))(v23);
  if ( v23 != nullptr )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v23);
    v23 = nullptr;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v23);
  }
  v8 = __RDPAPIDLL__CreateInstance(nullptr, &CLSID_WebSocketServer, &IID_IWebSocketServer, &v23);
  if ( v8 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v25) = v8;
      v28 = "Failed to create the websocket server";
      v26 = "Error HResult failed";
      v29 = "OnRegistryKeyChange";
      v24 = 1523;
      v30 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp",
        &unk_180197139,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapSz<char> *)&v28);
    }
    goto LABEL_25;
  }
  v11 = v27;
  v12 = *(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v23 + 24LL);
  v13 = CBaseStringT<unsigned short>::PContents((CBaseStringT<unsigned short> *)&v31);
  v16 = v12(v15, v13, v11, v14);
  if ( v16 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v24 = v16;
      v26 = "ConfigureServer failed";
      v28 = "Error HResult failed";
      v30 = "OnRegistryKeyChange";
      LODWORD(v25) = 1526;
      v29 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp",
        &unk_180197139,
        v17,
        v18,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapSz<char> *)&v26);
    }
    goto LABEL_25;
  }
  v19 = (*(__int64 (__fastcall **)(void *, unsigned __int64))(*(_QWORD *)v23 + 32LL))(
          v23,
          ((unsigned __int64)this - 8) & -(__int64)(this != (CUMRDPListenerInet *)448));
  if ( v19 >= 0 )
  {
    v26 = (const char *)v4;
    CTSCriticalSection::Lock(v4);
    CBaseStringT<unsigned short>::Set<unsigned short>(
      (CUMRDPListenerInet *)((char *)this + 1176),
      (const CBaseStringT<unsigned short> *)&v31);
    if ( v23 != *v6 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 16));
      *v6 = v23;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerInet *)((char *)this + 16));
    }
    v22 = (CTSAutoLock *)&v26;
    goto LABEL_24;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    v24 = v19;
    v26 = "Start Listening failed";
    v28 = "Error HResult failed";
    v30 = "OnRegistryKeyChange";
    LODWORD(v25) = 1529;
    v29 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp",
      &unk_180197139,
      v20,
      v21,
      (const struct _tlgWrapSz<char> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v29,
      (const struct _tlgWrapperByVal<4> *)&v25,
      (const struct _tlgWrapSz<char> *)&v30,
      (const struct _tlgWrapSz<char> *)&v26);
  }
LABEL_25:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v23);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v31);
}

// ==================== 0x18004fa00: CUMRDPListenerInet::StartListen(IWRdsProtocolListenerCallback *) ====================
__int64 __fastcall CUMRDPListenerInet::StartListen(CUMRDPListenerInet *this, IWRdsProtocolListenerCallback *a2)
{
  int v2; // edi
  const struct _tlgProvider_t *v5; // rcx
  signed int started; // ebx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const char **v9; // rax
  int v10; // eax
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  int v13; // eax
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  _QWORD *v20; // r12
  const struct _tlgProvider_t *v21; // rcx
  const _GUID *v22; // r8
  const _GUID *v23; // r9
  __int64 v24; // rdi
  __int64 (__fastcall *v25)(__int64, const unsigned __int16 *, _QWORD, _QWORD); // rbx
  const unsigned __int16 *v26; // rax
  unsigned int v27; // r10d
  unsigned int v28; // r11d
  signed int v29; // eax
  const struct _tlgProvider_t *v30; // rcx
  const _GUID *v31; // r8
  const _GUID *v32; // r9
  int v33; // eax
  const struct _tlgProvider_t *v34; // rcx
  const _GUID *v35; // r8
  const _GUID *v36; // r9
  const unsigned __int16 *v37; // rdx
  const unsigned __int16 *v38; // r8
  const struct _tlgProvider_t *v39; // rcx
  const _GUID *v40; // r8
  const _GUID *v41; // r9
  const struct _tlgProvider_t *v42; // rcx
  const _GUID *v43; // r8
  const _GUID *v44; // r9
  unsigned int v45; // r12d
  const struct _tlgProvider_t *v46; // rcx
  const _GUID *v47; // r8
  const _GUID *v48; // r9
  const struct _tlgProvider_t *v49; // rcx
  const _GUID *v50; // r8
  const _GUID *v51; // r9
  int v52; // eax
  const struct _tlgProvider_t *v53; // rcx
  const _GUID *v54; // r8
  const _GUID *v55; // r9
  const char *v56; // rax
  int RegistryGroupPolicyDwordValue; // eax
  unsigned int v58; // eax
  unsigned int v59; // ecx
  const _GUID *v60; // r8
  const _GUID *v61; // r9
  signed int v62; // eax
  const struct _tlgProvider_t *v63; // rcx
  const _GUID *v64; // r8
  const _GUID *v65; // r9
  int v66; // eax
  const struct _tlgProvider_t *v67; // rcx
  const _GUID *v68; // r8
  const _GUID *v69; // r9
  int v70; // eax
  const struct _tlgProvider_t *v71; // rcx
  const _GUID *v72; // r8
  const _GUID *v73; // r9
  __int64 v74; // r9
  int v75; // eax
  const struct _tlgProvider_t *v76; // rcx
  const _GUID *v77; // r8
  const _GUID *v78; // r9
  int v79; // eax
  const char *v80; // rax
  struct _tlgWrapSz<char> *v82; // [rsp+20h] [rbp-E0h]
  struct _tlgWrapperByVal<4> *v83; // [rsp+30h] [rbp-D0h]
  struct _tlgWrapSz<char> *v84; // [rsp+40h] [rbp-C0h]
  struct _tlgWrapSz<char> *v85; // [rsp+48h] [rbp-B8h]
  unsigned int v86; // [rsp+50h] [rbp-B0h] BYREF
  const char *v87; // [rsp+58h] [rbp-A8h] BYREF
  const char *v88; // [rsp+60h] [rbp-A0h] BYREF
  const char *v89; // [rsp+68h] [rbp-98h] BYREF
  const char *v90; // [rsp+70h] [rbp-90h] BYREF
  struct _tlgProvider_t *v91; // [rsp+78h] [rbp-88h] BYREF
  void *v92; // [rsp+80h] [rbp-80h] BYREF
  void *v93; // [rsp+88h] [rbp-78h] BYREF
  void *v94; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v95; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v96; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v97; // [rsp+A0h] [rbp-60h] BYREF
  void **v98; // [rsp+A8h] [rbp-58h] BYREF
  int v99; // [rsp+B0h] [rbp-50h]
  __int64 v100; // [rsp+B4h] [rbp-4Ch]
  int v101; // [rsp+BCh] [rbp-44h]
  __int64 v102; // [rsp+C0h] [rbp-40h]
  int v103; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v104[32]; // [rsp+D0h] [rbp-30h] BYREF

  v2 = 0;
  v86 = 3389;
  v97 = 0;
  v93 = nullptr;
  v94 = nullptr;
  v92 = nullptr;
  memset_0(v104, 0, sizeof(v104));
  v100 = 128;
  v98 = &CBaseStringT<unsigned short>::`vftable';
  v102 = 0;
  v101 = 0;
  v103 = 0x8000000;
  v99 = 0;
  v96 = 1;
  v95 = 10;
  CTSCriticalSection::Lock((CUMRDPListenerInet *)((char *)this + 88));
  started = CUMRDPListenerBase::StartListen(this, a2);
  if ( started < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_96;
    v86 = 1151;
    v88 = "Failed to start listener.";
    v89 = "StartListen";
    v87 = "Error HResult failed";
    v90 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v85 = (struct _tlgWrapSz<char> *)&v88;
    v84 = (struct _tlgWrapSz<char> *)&v89;
    v83 = (struct _tlgWrapperByVal<4> *)&v90;
    v9 = &v87;
    goto LABEL_4;
  }
  CUMRDPListenerInet::LoadConfiguration((CUMRDPListenerInet *)((char *)this - 8), &v86);
  CUMRDPListenerInet::LoadWebSocketConfiguration(
    (CUMRDPListenerInet *)((char *)this - 8),
    (CBaseStringT<unsigned short> *)&v98,
    &v96,
    &v95);
  if ( *((_DWORD *)this + 124) != 0 )
  {
    v86 = *((_DWORD *)this + 125);
    v2 = 0;
  }
  started = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
              *((_QWORD *)this + 13),
              &IID_IRDPENCPlatformContext,
              &v97);
  if ( started >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v97 + 64LL))(
            v97,
            L"TcpListener::EnablePeekAfterAccept",
            1);
    if ( v10 < 0 && (unsigned int)CallbackContext > 3 )
    {
      LODWORD(v91) = v10;
      v87 = "StartListen";
      v90 = "Failed to set property RDPAPI_PROP_ENABLE_PEEK_AFTER_ACCEPT";
      v89 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"HResult failed but continue",
        &unk_18019718C,
        v11,
        v12,
        (const struct _tlgWrapSz<char> *)&v89,
        (const struct _tlgWrapSz<char> *)&v90,
        (const struct _tlgWrapperByVal<4> *)&v91,
        (const struct _tlgWrapSz<char> *)&v87);
    }
    v13 = RdpAutoTrace::Initialize((CUMRDPListenerInet *)((char *)this + 488));
    if ( v13 < 0 && (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v88) = v13;
      v87 = "StartListen";
      v89 = "RdpAutoTrace::Initialize() failed; not fatal";
      LODWORD(v91) = 1182;
      v90 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v14,
        &unk_1801972AF,
        v15,
        v16,
        (const struct _tlgWrapSz<char> *)&v89,
        (const struct _tlgWrapperByVal<4> *)&v88,
        (const struct _tlgWrapSz<char> *)&v90,
        (const struct _tlgWrapperByVal<4> *)&v91,
        (const struct _tlgWrapSz<char> *)&v87);
    }
    started = __RDPAPIDLL__CreateInstance(
                *((IUnknown **)this + 13),
                &CLSID_RDPENCONTcpListener,
                &IID_IRDPENCONTcpListener,
                &v94);
    if ( started < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v90 = "StartListen";
        v87 = "Failed to create the TCP listener";
        LODWORD(v88) = 1192;
        v91 = (struct _tlgProvider_t *)"Error HResult failed";
        v89 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v86 = started;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v17,
          &unk_180197139,
          v18,
          v19,
          (const struct _tlgWrapSz<char> *)&v91,
          (const struct _tlgWrapperByVal<4> *)&v86,
          (const struct _tlgWrapSz<char> *)&v89,
          (const struct _tlgWrapperByVal<4> *)&v88,
          (const struct _tlgWrapSz<char> *)&v90,
          (const struct _tlgWrapSz<char> *)&v87);
      }
      goto LABEL_96;
    }
    if ( (unsigned int)CBaseStringT<unsigned short>::IsEmpty((CBaseStringT<unsigned short> *)&v98) == 0 )
    {
      v20 = (_QWORD *)((char *)this + 456);
      started = __RDPAPIDLL__CreateInstance(nullptr, &CLSID_WebSocketServer, &IID_IWebSocketServer, (void **)this + 57);
      if ( started < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          v90 = "StartListen";
          v87 = "Failed to create the websocket server";
          LODWORD(v88) = 1203;
          v91 = (struct _tlgProvider_t *)"Error HResult failed";
          v89 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v86 = started;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v21,
            &unk_180197139,
            v22,
            v23,
            (const struct _tlgWrapSz<char> *)&v91,
            (const struct _tlgWrapperByVal<4> *)&v86,
            (const struct _tlgWrapSz<char> *)&v89,
            (const struct _tlgWrapperByVal<4> *)&v88,
            (const struct _tlgWrapSz<char> *)&v90,
            (const struct _tlgWrapSz<char> *)&v87);
        }
        goto LABEL_96;
      }
      v24 = *v20;
      v25 = *(__int64 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)*v20 + 24LL);
      v26 = CBaseStringT<unsigned short>::PContents((CBaseStringT<unsigned short> *)&v98);
      v29 = v25(v24, v26, v28, v27);
      v2 = 0;
      started = v29;
      if ( v29 < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          v90 = "StartListen";
          v87 = "ConfigureServer failed";
          LODWORD(v88) = 1206;
          v91 = (struct _tlgProvider_t *)"Error HResult failed";
          v89 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v86 = v29;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v30,
            &unk_180197139,
            v31,
            v32,
            (const struct _tlgWrapSz<char> *)&v91,
            (const struct _tlgWrapperByVal<4> *)&v86,
            (const struct _tlgWrapSz<char> *)&v89,
            (const struct _tlgWrapperByVal<4> *)&v88,
            (const struct _tlgWrapSz<char> *)&v90,
            (const struct _tlgWrapSz<char> *)&v87);
        }
        goto LABEL_96;
      }
      v33 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(*(_QWORD *)*v20 + 32LL))(
              *v20,
              ((unsigned __int64)this + 432) & -(__int64)(this != (CUMRDPListenerInet *)8));
      if ( v33 >= 0 )
      {
        CBaseStringT<unsigned short>::Set<unsigned short>(
          (CUMRDPListenerInet *)((char *)this + 1616),
          (const CBaseStringT<unsigned short> *)&v98);
        started = CRegistryMonitor::Initialize(
                    (CUMRDPListenerInet *)((char *)this + 504),
                    v37,
                    v38,
                    (struct IRegistryMonitorNotificationSink *)(((unsigned __int64)this + 440)
                                                              & -(__int64)(this != (CUMRDPListenerInet *)8)),
                    (HKEY)v82);
        if ( started < 0 )
        {
          if ( (unsigned int)CallbackContext > 2 )
          {
            v90 = "StartListen";
            v87 = "Start registry monitor failed";
            LODWORD(v88) = 1219;
            v91 = (struct _tlgProvider_t *)"Error HResult failed";
            v89 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
            v86 = started;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v39,
              &unk_180197139,
              v40,
              v41,
              (const struct _tlgWrapSz<char> *)&v91,
              (const struct _tlgWrapperByVal<4> *)&v86,
              (const struct _tlgWrapSz<char> *)&v89,
              (const struct _tlgWrapperByVal<4> *)&v88,
              (const struct _tlgWrapSz<char> *)&v90,
              (const struct _tlgWrapSz<char> *)&v87);
          }
          goto LABEL_96;
        }
        *((_DWORD *)this + 402) = 1;
      }
      else
      {
        if ( (unsigned int)CallbackContext > 3 )
        {
          LODWORD(v88) = v33;
          v87 = "StartListen";
          v90 = "Start Listening on WebSocket failed. Continuing without WebSocket listener.";
          v89 = "HResult failed but continue";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v34,
            &unk_18019718C,
            v35,
            v36,
            (const struct _tlgWrapSz<char> *)&v89,
            (const struct _tlgWrapSz<char> *)&v90,
            (const struct _tlgWrapperByVal<4> *)&v88,
            (const struct _tlgWrapSz<char> *)&v87);
        }
        if ( *v20 != 0 )
        {
          TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 456));
          *v20 = 0;
          TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerInet *)((char *)this + 456));
        }
      }
    }
    started = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned __int64, _QWORD))(*(_QWORD *)v94 + 24LL))(
                v94,
                0,
                ((unsigned __int64)this + 424) & -(__int64)(this != (CUMRDPListenerInet *)8),
                0);
    if ( started < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v90 = "StartListen";
        v87 = "Failed to initialize the listener instance";
        LODWORD(v88) = 1236;
        v91 = (struct _tlgProvider_t *)"Error HResult failed";
        v89 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v86 = started;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v42,
          &unk_180197139,
          v43,
          v44,
          (const struct _tlgWrapSz<char> *)&v91,
          (const struct _tlgWrapperByVal<4> *)&v86,
          (const struct _tlgWrapSz<char> *)&v89,
          (const struct _tlgWrapperByVal<4> *)&v88,
          (const struct _tlgWrapSz<char> *)&v90,
          (const struct _tlgWrapSz<char> *)&v87);
      }
      goto LABEL_96;
    }
    v45 = v86;
    started = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)v94 + 40LL))(
                v94,
                0,
                v86,
                0,
                1);
    if ( started < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v90 = "StartListen";
        v87 = "Failed to create the TCP listener";
        LODWORD(v88) = 1242;
        v91 = (struct _tlgProvider_t *)"Error HResult failed";
        v89 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v86 = started;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v46,
          &unk_180197139,
          v47,
          v48,
          (const struct _tlgWrapSz<char> *)&v91,
          (const struct _tlgWrapperByVal<4> *)&v86,
          (const struct _tlgWrapSz<char> *)&v89,
          (const struct _tlgWrapperByVal<4> *)&v88,
          (const struct _tlgWrapSz<char> *)&v90,
          (const struct _tlgWrapSz<char> *)&v87);
      }
      goto LABEL_96;
    }
    started = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v94 + 56LL))(v94);
    if ( started < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v90 = "StartListen";
        v87 = "Failed to start the TCP listener";
        LODWORD(v88) = 1245;
        v91 = (struct _tlgProvider_t *)"Error HResult failed";
        v89 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v86 = started;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v49,
          &unk_180197139,
          v50,
          v51,
          (const struct _tlgWrapSz<char> *)&v91,
          (const struct _tlgWrapperByVal<4> *)&v86,
          (const struct _tlgWrapSz<char> *)&v89,
          (const struct _tlgWrapperByVal<4> *)&v88,
          (const struct _tlgWrapSz<char> *)&v90,
          (const struct _tlgWrapSz<char> *)&v87);
      }
      goto LABEL_96;
    }
    v52 = (*(__int64 (__fastcall **)(char *, unsigned __int16 *, __int64))(*((_QWORD *)this - 1) + 32LL))(
            (char *)this - 8,
            v104,
            32);
    if ( v52 >= 0 )
    {
      LODWORD(v91) = 0;
      RegistryGroupPolicyDwordValue = ReadRegistryGroupPolicyDwordValue(L"SelectTransport", v104, (unsigned int *)&v91);
      if ( RegistryGroupPolicyDwordValue >= 0 )
      {
        v58 = (unsigned int)CallbackContext;
        if ( (unsigned int)CallbackContext > 4 )
        {
          LODWORD(v88) = (_DWORD)v91;
          v87 = "Read GP for TransportMode";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v53,
            &unk_180197351,
            v54,
            v55,
            (const struct _tlgWrapSz<char> *)&v87,
            (const struct _tlgWrapperByVal<4> *)&v88);
          v58 = (unsigned int)CallbackContext;
        }
        v59 = (unsigned int)v91;
        if ( (_DWORD)v91 == 1 && v58 > 4 )
        {
          v87 = "Group Policy set to TCP-Only. Not creating the Multitransport Listener";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
            (const struct _tlgProvider_t *)(unsigned int)v91,
            &unk_18019732A,
            v54,
            v55,
            (const struct _tlgWrapSz<char> *)&v87);
          v59 = (unsigned int)v91;
          if ( (unsigned int)CallbackContext > 4 )
          {
            v87 = "UDP WILL NOT be available";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
              (const struct _tlgProvider_t *)(unsigned int)v91,
              &unk_18019732A,
              v60,
              v61,
              (const struct _tlgWrapSz<char> *)&v87);
            v59 = (unsigned int)v91;
          }
        }
        if ( v59 <= 2 )
          *((_DWORD *)this + 62) = v59;
      }
      else if ( (unsigned int)CallbackContext > 3 )
      {
        LODWORD(v88) = RegistryGroupPolicyDwordValue;
        v56 = "Reading group policy for MT failed. Using defaults for MT .. Creating MT";
        goto LABEL_50;
      }
    }
    else if ( (unsigned int)CallbackContext > 3 )
    {
      LODWORD(v88) = v52;
      v56 = "Failed to get Listener name. Non-fatal error, Using defaults for MT .. Creating MT";
LABEL_50:
      v90 = v56;
      v89 = "HResult failed but continue";
      v87 = "StartListen";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v53,
        &unk_18019718C,
        v54,
        v55,
        (const struct _tlgWrapSz<char> *)&v89,
        (const struct _tlgWrapSz<char> *)&v90,
        (const struct _tlgWrapperByVal<4> *)&v88,
        (const struct _tlgWrapSz<char> *)&v87);
    }
    if ( (*((_DWORD *)this + 62) & 0xFFFFFFFD) == 0 )
    {
      v62 = __RDPAPIDLL__CreateInstance(*((IUnknown **)this + 13), &CLSID_RdpMTListener, &IID_IRdpMTListener, &v93);
      if ( v62 < 0 )
        goto LABEL_76;
      LODWORD(v91) = 0;
      v86 = 0;
      v66 = ReadRegistryGroupPolicyDwordValue(
              L"UdpPortNumber",
              (const unsigned __int16 *)this + 60,
              (unsigned int *)&v91);
      if ( v66 >= 0 )
      {
        if ( (unsigned int)CallbackContext > 4 )
        {
          LODWORD(v88) = (_DWORD)v91;
          v87 = "Using non default UDP Port";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v67,
            &unk_180197282,
            v68,
            v69,
            (const struct _tlgWrapSz<char> *)&v87,
            (const struct _tlgWrapperByVal<4> *)&v88);
        }
        v45 = (unsigned int)v91;
      }
      else if ( (unsigned int)CallbackContext > 3 )
      {
        LODWORD(v88) = v66;
        v87 = "StartListen";
        v90 = "UDP port number from group policy not available. Using default port number.";
        v89 = "HResult failed but continue";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v67,
          &unk_18019718C,
          v68,
          v69,
          (const struct _tlgWrapSz<char> *)&v89,
          (const struct _tlgWrapSz<char> *)&v90,
          (const struct _tlgWrapperByVal<4> *)&v88,
          (const struct _tlgWrapSz<char> *)&v87);
      }
      v70 = ReadRegistryGroupPolicyDwordValue(L"MultiTransportTimeout", (const unsigned __int16 *)this + 60, &v86);
      if ( v70 >= 0 )
      {
        if ( (unsigned int)CallbackContext > 4 )
        {
          LODWORD(v88) = v86;
          v87 = "MultiTransport Timeout set in registry";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v71,
            &unk_1801972FA,
            v72,
            v73,
            (const struct _tlgWrapSz<char> *)&v87,
            (const struct _tlgWrapperByVal<4> *)&v88);
        }
        v2 = 1;
      }
      else if ( (unsigned int)CallbackContext > 3 )
      {
        LODWORD(v88) = v70;
        v87 = "StartListen";
        v90 = "MT timeout override from group policy not available. Using default timeout.";
        v89 = "HResult failed but continue";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v71,
          &unk_18019718C,
          v72,
          v73,
          (const struct _tlgWrapSz<char> *)&v89,
          (const struct _tlgWrapSz<char> *)&v90,
          (const struct _tlgWrapperByVal<4> *)&v88,
          (const struct _tlgWrapSz<char> *)&v87);
      }
      v74 = 6000;
      if ( v2 != 0 )
        v74 = v86;
      v62 = (*(__int64 (__fastcall **)(void *, char *, _QWORD, __int64))(*(_QWORD *)v93 + 24LL))(
              v93,
              (char *)this + 120,
              v45,
              v74);
      if ( v62 < 0 )
      {
LABEL_76:
        if ( (unsigned int)CallbackContext > 2 )
        {
          v86 = v62;
          v87 = "StartListen";
          v89 = "Failed to initialize MultiTransportListener";
          LODWORD(v88) = 1336;
          v90 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v63,
            &unk_1801972AF,
            v64,
            v65,
            (const struct _tlgWrapSz<char> *)&v89,
            (const struct _tlgWrapperByVal<4> *)&v86,
            (const struct _tlgWrapSz<char> *)&v90,
            (const struct _tlgWrapperByVal<4> *)&v88,
            (const struct _tlgWrapSz<char> *)&v87);
        }
        if ( v93 != nullptr )
        {
          TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v93);
          v93 = nullptr;
          TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v93);
        }
      }
    }
    v75 = __RDPAPIDLL__CreateInstance(nullptr, &CLSID_RDPPlatformSQMLogger, &IID_IRdpSQMLogger, &v92);
    if ( v75 < 0 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        LODWORD(v88) = v75;
        v80 = "Failed to create SqmLogger ";
        goto LABEL_86;
      }
    }
    else
    {
      v79 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)v97 + 80LL))(
              v97,
              L"RdpSqmLoggerInterface",
              v92);
      started = v79;
      if ( v79 >= 0 )
      {
LABEL_90:
        if ( v94 != *((void **)this + 58) )
        {
          TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 464));
          *((_QWORD *)this + 58) = v94;
          TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerInet *)((char *)this + 464));
        }
        if ( v93 != *((void **)this + 59) )
        {
          TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 472));
          *((_QWORD *)this + 59) = v93;
          TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerInet *)((char *)this + 472));
        }
        if ( v92 != *((void **)this + 60) )
        {
          TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerInet *)((char *)this + 480));
          *((_QWORD *)this + 60) = v92;
          TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerInet *)((char *)this + 480));
        }
        goto LABEL_96;
      }
      if ( (unsigned int)CallbackContext > 3 )
      {
        LODWORD(v88) = v79;
        v80 = "Failed to save SqmLogger ";
LABEL_86:
        v87 = v80;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v76,
          &unk_180197219,
          v77,
          v78,
          (const struct _tlgWrapSz<char> *)&v87,
          (const struct _tlgWrapperByVal<4> *)&v88);
      }
    }
    if ( v92 != nullptr )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v92);
      v92 = nullptr;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v92);
    }
    started = 0;
    goto LABEL_90;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    v86 = 1172;
    v87 = "Failed to QI for IRDPENCPlatformContext";
    v90 = "StartListen";
    v88 = "Error HResult failed";
    v89 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v85 = (struct _tlgWrapSz<char> *)&v87;
    v84 = (struct _tlgWrapSz<char> *)&v90;
    v83 = (struct _tlgWrapperByVal<4> *)&v89;
    v9 = &v88;
LABEL_4:
    LODWORD(v91) = started;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v5,
      &unk_180197139,
      v7,
      v8,
      (const struct _tlgWrapSz<char> *)v9,
      (const struct _tlgWrapperByVal<4> *)&v91,
      v83,
      (const struct _tlgWrapperByVal<4> *)&v86,
      v84,
      v85);
  }
LABEL_96:
  CTSCriticalSection::UnLock((CUMRDPListenerInet *)((char *)this + 88));
  if ( started < 0 )
    (*(void (__fastcall **)(CUMRDPListenerInet *))(*(_QWORD *)this + 40LL))(this);
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v98);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v92);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v94);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v93);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v97);
  return (unsigned int)started;
}

