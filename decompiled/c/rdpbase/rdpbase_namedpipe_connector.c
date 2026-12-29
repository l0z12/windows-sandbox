
// ==================== 0x180048090: CNamedPipeStream::ReadBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CNamedPipeStream::ReadBuffer(_DWORD *pv, struct IRDPENCNetStreamBuffer *a2)
{
  __int64 v2; // rax
  void (__fastcall *v5)(struct IRDPENCNetStreamBuffer *, int *); // rax
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  int v10; // eax
  const struct _tlgProvider_t *v11; // rcx
  int v12; // edi
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  int v16; // [rsp+50h] [rbp-9h] BYREF
  const char *v17; // [rsp+58h] [rbp-1h] BYREF
  __int64 v18; // [rsp+60h] [rbp+7h] BYREF
  const char *v19; // [rsp+68h] [rbp+Fh] BYREF
  const char *v20; // [rsp+70h] [rbp+17h] BYREF
  const char *v21; // [rsp+78h] [rbp+1Fh] BYREF
  _DWORD *v22; // [rsp+80h] [rbp+27h] BYREF
  int v23; // [rsp+C0h] [rbp+67h] BYREF
  int v24; // [rsp+C8h] [rbp+6Fh] BYREF
  int v25; // [rsp+D0h] [rbp+77h] BYREF
  int v26; // [rsp+D8h] [rbp+7Fh] BYREF

  v2 = *(_QWORD *)a2;
  v18 = 0;
  v23 = 0;
  v24 = 0;
  v5 = *(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(v2 + 56);
  v26 = 0;
  v25 = 0;
  v5(a2, &v24);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v23);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v25);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v18);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 72LL))(a2, &v26);
  v22 = pv + 20;
  CTSCriticalSection::Lock((CTSCriticalSection *)(pv + 20));
  if ( pv[24] != 0 )
  {
    v9 = (const struct _tlgProvider_t *)(unsigned int)(v23 + v24);
    if ( (int)v9 > v25 )
    {
      v12 = -2147024809;
      if ( dword_1801B0008 > 2u )
      {
        v16 = 592;
        v20 = "ReadBuffer";
        LODWORD(v17) = -2147024809;
        v19 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
        v21 = "Buffer overflow detected";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v9,
          &unk_18019C409,
          v7,
          v8,
          (const struct _tlgWrapSz<char> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapperByVal<4> *)&v16,
          (const struct _tlgWrapSz<char> *)&v20);
      }
    }
    else
    {
      v10 = v23;
      pv[46] = 0;
      pv[47] = v10;
      pv[48] = v26;
      *((_QWORD *)pv + 22) = v18 + v24;
      if ( a2 != *((struct IRDPENCNetStreamBuffer **)pv + 21) )
      {
        TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)(pv + 42));
        *((_QWORD *)pv + 21) = a2;
        TCntPtr<ITSAsyncCallback>::SafeAddRef((TCntPtr<class ITSAsyncCallback> *)(pv + 42));
      }
      v12 = CNamedPipeStream::PostReceive((CNamedPipeStream *)pv);
      if ( v12 < 0 && dword_1801B0008 > 3u )
      {
        LODWORD(v17) = v12;
        v21 = "ReadBuffer";
        v20 = "Failed to post another receive after reading data";
        v19 = "Warning HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v11,
          &unk_18019C44F,
          v13,
          v14,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v21);
      }
    }
  }
  else
  {
    v12 = -2147467259;
    if ( dword_1801B0008 > 3u )
    {
      v16 = -2147467259;
      v17 = "ReadBuffer";
      v19 = "Read failed on a closed stream";
      v20 = "Warning HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        &unk_18019C44F,
        v7,
        v8,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v17);
    }
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v22);
  if ( v12 < 0 )
  {
    CNamedPipeStream::CloseStream(pv, v12);
    if ( *((_QWORD *)pv + 20) != 0 )
    {
      TCntPtr<CTSCoreEventSource>::SafeRelease((TCntPtr<CTSCoreEventSource> *)(pv + 40));
      *((_QWORD *)pv + 20) = 0;
      TCntPtr<CNamedPipeStream>::SafeAddRef((TCntPtr<CNamedPipeStream> *)(pv + 40));
    }
    if ( *((_QWORD *)pv + 21) != 0 )
    {
      TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)(pv + 42));
      *((_QWORD *)pv + 21) = 0;
      TCntPtr<ITSAsyncCallback>::SafeAddRef((TCntPtr<class ITSAsyncCallback> *)(pv + 42));
    }
  }
  return (unsigned int)v12;
}

// ==================== 0x180048510: CNamedPipeStream::WriteBuffer(IRDPENCNetStreamBuffer *) ====================
__int64 __fastcall CNamedPipeStream::WriteBuffer(char *pv, struct IRDPENCNetStreamBuffer *a2)
{
  struct _OVERLAPPED *lpOverlapped; // rdi
  ULONGLONG TickCount64; // rbx
  const struct _tlgProvider_t *v6; // rcx
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  int v10; // ebx
  struct _OVERLAPPED *v11; // rax
  ULONG_PTR *p_InternalHigh; // r14
  signed int LastError; // r14d
  const char **v15; // rax
  const char *v16; // rax
  unsigned int v17; // edx
  struct _tlgWrapSz<char> *v18; // [rsp+30h] [rbp-50h]
  struct _tlgWrapSz<char> *v19; // [rsp+40h] [rbp-40h]
  struct _tlgWrapSz<char> *v20; // [rsp+48h] [rbp-38h]
  int v21; // [rsp+50h] [rbp-30h] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  const char *v23; // [rsp+60h] [rbp-20h] BYREF
  const char *v24; // [rsp+68h] [rbp-18h] BYREF
  const char *v25; // [rsp+70h] [rbp-10h] BYREF
  const char *v26; // [rsp+78h] [rbp-8h] BYREF
  int v27; // [rsp+C0h] [rbp+40h] BYREF
  DWORD nNumberOfBytesToWrite; // [rsp+C8h] [rbp+48h] BYREF
  int v29; // [rsp+D0h] [rbp+50h] BYREF
  int v30; // [rsp+D8h] [rbp+58h] BYREF

  v22 = 0;
  nNumberOfBytesToWrite = 0;
  v27 = 0;
  lpOverlapped = nullptr;
  v29 = 0;
  TickCount64 = GetTickCount64();
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 56LL))(a2, &v27);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, DWORD *))(*(_QWORD *)a2 + 40LL))(a2, &nNumberOfBytesToWrite);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v22);
  (*(void (__fastcall **)(struct IRDPENCNetStreamBuffer *, int *))(*(_QWORD *)a2 + 32LL))(a2, &v29);
  CTSCriticalSection::Lock((CTSCriticalSection *)(pv + 80));
  if ( *((_DWORD *)pv + 24) == 0 )
  {
    v10 = -2147467259;
    if ( dword_1801B0008 <= 2u )
      goto LABEL_11;
    v30 = 474;
    v23 = "SendBuffer: Stream closed";
    v24 = "WriteBuffer";
    v25 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v26 = "Error condition failed";
    v20 = (struct _tlgWrapSz<char> *)&v23;
    v19 = (struct _tlgWrapSz<char> *)&v24;
    v18 = (struct _tlgWrapSz<char> *)&v25;
    v15 = &v26;
LABEL_29:
    v21 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v6,
      &unk_18019C4AD,
      v7,
      v8,
      (const struct _tlgWrapSz<char> *)v15,
      (const struct _tlgWrapperByVal<4> *)&v21,
      v18,
      (const struct _tlgWrapperByVal<4> *)&v30,
      v19,
      v20);
    goto LABEL_11;
  }
  v9 = (const struct _tlgProvider_t *)(nNumberOfBytesToWrite + v27);
  if ( (int)v9 > v29 )
  {
    v10 = -2147024809;
    if ( dword_1801B0008 <= 2u )
      goto LABEL_11;
    v30 = 478;
    v26 = "WriteBuffer";
    v25 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v16 = "Buffer overflow detected";
LABEL_20:
    v24 = v16;
    v21 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v9,
      &unk_18019C409,
      v7,
      v8,
      (const struct _tlgWrapSz<char> *)&v24,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v30,
      (const struct _tlgWrapSz<char> *)&v26);
    goto LABEL_11;
  }
  if ( *((_DWORD *)pv + 26) > 0x3E8u && TickCount64 - *((_QWORD *)pv + 14) > 0xEA60 )
  {
    v10 = -2147014836;
    if ( dword_1801B0008 <= 2u )
      goto LABEL_11;
    v30 = 495;
    v26 = "WriteBuffer";
    v25 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v16 = "Too many pending writes to a named pipe. Aborting the write.";
    goto LABEL_20;
  }
  v10 = 1;
  ++*((_DWORD *)pv + 26);
  v11 = (struct _OVERLAPPED *)operator new(0x38u);
  lpOverlapped = v11;
  if ( v11 == nullptr )
  {
    lpOverlapped = nullptr;
    v10 = -2147024882;
    if ( dword_1801B0008 <= 2u )
      goto LABEL_11;
    v30 = 509;
    v26 = "NP_OVERLAPPED_CONTEXT allocation failed";
    v25 = "WriteBuffer";
    v24 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v23 = "Error condition failed";
    v20 = (struct _tlgWrapSz<char> *)&v26;
    v19 = (struct _tlgWrapSz<char> *)&v25;
    v18 = (struct _tlgWrapSz<char> *)&v24;
    v15 = &v23;
    goto LABEL_29;
  }
  v11[1].InternalHigh = 0;
  p_InternalHigh = &v11[1].InternalHigh;
  v11[1].Pointer = nullptr;
  *(_OWORD *)&v11->Internal = 0;
  *(_OWORD *)&v11->Offset = 0;
  *(_OWORD *)&v11[1].Internal = 0;
  v11[1].Pointer = nullptr;
  LODWORD(v11[1].Internal) = 0;
  if ( pv != (char *)v11[1].InternalHigh )
  {
    TCntPtr<CTSCoreEventSource>::SafeRelease((TCntPtr<CTSCoreEventSource> *)&v11[1].InternalHigh);
    *p_InternalHigh = (ULONG_PTR)pv;
    TCntPtr<CNamedPipeStream>::SafeAddRef((TCntPtr<CNamedPipeStream> *)&lpOverlapped[1].InternalHigh);
  }
  if ( a2 != lpOverlapped[1].Pointer )
  {
    TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&lpOverlapped[1].16);
    lpOverlapped[1].Pointer = a2;
    TCntPtr<ITSAsyncCallback>::SafeAddRef((TCntPtr<class ITSAsyncCallback> *)&lpOverlapped[1].16);
  }
  CNamedPipeStream::StartThreadpoolIo((CNamedPipeStream *)pv);
  if ( !WriteFile(*((HANDLE *)pv + 7), (LPCVOID)(v22 + v27), nNumberOfBytesToWrite, nullptr, lpOverlapped) )
  {
    LastError = GetLastError();
    if ( LastError == 997 )
      goto LABEL_11;
    --*((_DWORD *)pv + 26);
    CNamedPipeStream::CancelThreadpoolIo((CNamedPipeStream *)pv);
    v10 = LastError > 0 ? (unsigned __int16)LastError | 0x80070000 : LastError;
    if ( dword_1801B0008 <= 2u )
      goto LABEL_11;
    v30 = 541;
    v26 = "WriteBuffer";
    v25 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v16 = "Failed to post a send. Disconnecting stream.";
    goto LABEL_20;
  }
  v10 = 0;
LABEL_11:
  CTSCriticalSection::UnLock((CTSCriticalSection *)(pv + 80));
  if ( v10 < 0 )
  {
    CNamedPipeStream::CloseStream(pv, v10);
    if ( lpOverlapped != nullptr )
      CNamedPipeStream::NP_OVERLAPPED_CONTEXT::`scalar deleting destructor'(
        (CNamedPipeStream::NP_OVERLAPPED_CONTEXT *)lpOverlapped,
        v17);
  }
  return (unsigned int)v10;
}

// ==================== 0x1800f4200: CNamedPipeDirectConnector::InitializeInstance(IRDPENCNamedPipeDirectConnectorCallbacks *) ====================
__int64 __fastcall CNamedPipeDirectConnector::InitializeInstance(
        CNamedPipeDirectConnector *this,
        struct IRDPENCNamedPipeDirectConnectorCallbacks *a2)
{
  unsigned int v2; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax

  v2 = 0;
  if ( a2 != nullptr )
  {
    CTSCriticalSection::Lock((CNamedPipeDirectConnector *)((char *)this + 104));
    if ( a2 != *((struct IRDPENCNamedPipeDirectConnectorCallbacks **)this + 10) )
    {
      TCntPtr<IXMLDOMNodeList>::SafeRelease((CNamedPipeDirectConnector *)((char *)this + 80));
      *((_QWORD *)this + 10) = a2;
      (*(void (__fastcall **)(struct IRDPENCNamedPipeDirectConnectorCallbacks *))(*(_QWORD *)a2 + 8LL))(a2);
    }
    CTSCriticalSection::UnLock((CNamedPipeDirectConnector *)((char *)this + 104));
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        18,
        &WPP_5788fe0c44373bd793391d681736e038_Traceguids,
        CurrentThreadActivityIdPrefix,
        -2147024809);
    }
    return (unsigned int)-2147024809;
  }
  return v2;
}

// ==================== 0x1800f43a0: CNamedPipeDirectConnector::StartConnect(ushort const *) ====================
__int64 __fastcall CNamedPipeDirectConnector::StartConnect(CNamedPipeDirectConnector *this, const unsigned __int16 *a2)
{
  unsigned __int16 *v4; // rax
  char *v5; // rsi
  unsigned int v6; // edx
  int v7; // ebx
  unsigned int CurrentThreadActivityIdPrefix; // eax
  int v9; // edx
  const char *v10; // rcx
  unsigned int v11; // eax
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = 0;
  v4 = (unsigned __int16 *)operator new(0x208u);
  v5 = (char *)v4;
  if ( v4 != nullptr )
  {
    *((_QWORD *)v4 + 64) = 0;
    v7 = StringCchCopyW(v4, 0x100u, a2);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v9 = 20;
        v10 = "Failed to copy Pipe Name";
LABEL_20:
        WPP_SF_DsD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v9,
          (unsigned int)&WPP_5788fe0c44373bd793391d681736e038_Traceguids,
          CurrentThreadActivityIdPrefix,
          (__int64)v10,
          v7);
      }
LABEL_21:
      CNamedPipeDirectConnector::WORKER_ITEM::`scalar deleting destructor'(
        (CNamedPipeDirectConnector::WORKER_ITEM *)v5,
        v6);
      goto LABEL_27;
    }
    if ( this != *((CNamedPipeDirectConnector **)v5 + 64) )
    {
      TCntPtr<CTSCoreEventSource>::SafeRelease((TCntPtr<CTSCoreEventSource> *)(v5 + 512));
      *((_QWORD *)v5 + 64) = this;
      if ( this != nullptr )
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 8LL))(*((_QWORD *)this + 5));
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall *)(LPCWSTR), char *, __int64 *))(**((_QWORD **)this + 11)
                                                                                            + 56LL))(
           *((_QWORD *)this + 11),
           CNamedPipeDirectConnector::STATIC_WorkerThreadProc,
           v5,
           &v13);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v9 = 21;
      v10 = "Failed to create the listener worker thread";
      goto LABEL_20;
    }
    v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, 0);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_21;
      }
      CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
      v9 = 22;
      v10 = "Failed to start the listener worker thread";
      goto LABEL_20;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = RdpWppGetCurrentThreadActivityIdPrefix();
      WPP_SF_Ds(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        19,
        (unsigned int)&WPP_5788fe0c44373bd793391d681736e038_Traceguids,
        v11,
        (__int64)"WORKER_ITEM");
    }
    v7 = -2147024882;
  }
LABEL_27:
  TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v13);
  return (unsigned int)v7;
}

// ==================== 0x1800f4640: CNamedPipeDirectConnector::Thread_Worker(ushort const *) ====================
void __fastcall CNamedPipeDirectConnector::Thread_Worker(CNamedPipeDirectConnector *this, LPCWSTR lpNamedPipeName)
{
  __int64 v4; // rbx
  struct ITSPlatform *v5; // rcx
  HANDLE FileW; // rdi
  int (*v7)(void *, void **); // r8
  signed int LastError; // eax
  signed int v9; // ebx
  PVOID *v10; // rax
  unsigned int CurrentThreadActivityIdPrefix; // eax
  __int64 v12; // rdx
  signed int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  struct IRDPENCNetStream *v19; // [rsp+70h] [rbp+18h] BYREF

  v18 = 0;
  v19 = nullptr;
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 64LL))(*((_QWORD *)this + 11));
  if ( v4 != 0 )
  {
    TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v18);
    v18 = v4;
    TCntPtr<ITSAsyncCallback>::SafeAddRef((TCntPtr<class ITSAsyncCallback> *)&v18);
  }
  FileW = CreateFileW(lpNamedPipeName, 0xC0000000, 0, nullptr, 3u, 0x40000000u, nullptr);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( LastError != 231 )
    {
      if ( LastError > 0 )
        v9 = (unsigned __int16)LastError | 0x80070000;
      v10 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v12 = 23;
LABEL_18:
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          v12,
          &WPP_5788fe0c44373bd793391d681736e038_Traceguids,
          CurrentThreadActivityIdPrefix,
          v9);
        v10 = (PVOID *)WPP_GLOBAL_Control;
        goto LABEL_19;
      }
      goto LABEL_19;
    }
    if ( !WaitNamedPipeW(lpNamedPipeName, 0x4E20u) )
    {
      v13 = GetLastError();
      v9 = v13;
      if ( v13 > 0 )
        v9 = (unsigned __int16)v13 | 0x80070000;
      v10 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        CurrentThreadActivityIdPrefix = RdpWppGetCurrentThreadActivityIdPrefix();
        v12 = 24;
        goto LABEL_18;
      }
LABEL_19:
      if ( v9 < 0 )
        goto LABEL_26;
LABEL_37:
      if ( v10 == &WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 1) == 0 || *((_BYTE *)v10 + 25) < 4u )
        goto LABEL_42;
      v16 = RdpWppGetCurrentThreadActivityIdPrefix();
      v17 = 28;
LABEL_41:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v17, &WPP_5788fe0c44373bd793391d681736e038_Traceguids, v16);
      goto LABEL_42;
    }
  }
  v9 = CNamedPipeStream::CreateInstance(v5, FileW, v7, &v19);
  if ( v9 >= 0 )
  {
    CNamedPipeDirectConnector::Decouple_OnConnectionCompleted(this, v19);
    v10 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_37;
  }
  v10 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v14 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_DsD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      25,
      (unsigned int)&WPP_5788fe0c44373bd793391d681736e038_Traceguids,
      v14,
      (__int64)"Failed to create the stream object",
      v9);
    v10 = (PVOID *)WPP_GLOBAL_Control;
  }
LABEL_26:
  if ( v9 == -2092629996 )
  {
    if ( v10 == &WPP_GLOBAL_Control || (*((_BYTE *)v10 + 28) & 1) == 0 || *((_BYTE *)v10 + 25) < 4u )
      goto LABEL_42;
    v16 = RdpWppGetCurrentThreadActivityIdPrefix();
    v17 = 27;
    goto LABEL_41;
  }
  if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 1) != 0 && *((_BYTE *)v10 + 25) >= 2u )
  {
    v15 = RdpWppGetCurrentThreadActivityIdPrefix();
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 26, &WPP_5788fe0c44373bd793391d681736e038_Traceguids, v15);
  }
  CNamedPipeDirectConnector::Decouple_OnConnectorError(this, v9);
LABEL_42:
  TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v19);
  TCntPtr<IXMLDOMNodeList>::SafeRelease((TCntPtr<IXMLDOMNodeList> *)&v18);
}

// ==================== 0x1800f55cc: CNamedPipeStream::CreateInstance(ITSPlatform *,void *,long (*)(void *,void * *),IRDPENCNetStream * *) ====================
static __int64 __fastcall CNamedPipeStream::CreateInstance(
        struct ITSPlatform *a1,
        void *a2,
        int (*a3)(void *, void **),
        struct IRDPENCNetStream **a4)
{
  CNamedPipeStream *v6; // rax
  CNamedPipeStream *v7; // rdi
  const struct _tlgProvider_t *v8; // rcx
  struct ITSPlatform *v9; // r8
  int (*v10)(void *, void **); // r9
  int v11; // ebx
  const struct _tlgWrapSz<char> *v12; // rax
  const char *v13; // rax
  struct _tlgWrapSz<char> *v15; // [rsp+30h] [rbp-50h]
  struct _tlgWrapSz<char> *v16; // [rsp+40h] [rbp-40h]
  struct _tlgWrapSz<char> *v17; // [rsp+48h] [rbp-38h]
  CNamedPipeStream *v18; // [rsp+50h] [rbp-30h] BYREF
  const char *v19; // [rsp+58h] [rbp-28h] BYREF
  const char *v20; // [rsp+60h] [rbp-20h] BYREF
  const char *v21; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v22[2]; // [rsp+70h] [rbp-10h] BYREF
  struct ITSPlatform *v23; // [rsp+A0h] [rbp+20h] BYREF
  int (*v24)(void *, void **); // [rsp+B0h] [rbp+30h] BYREF

  v24 = a3;
  v23 = a1;
  v6 = (CNamedPipeStream *)operator new(0xF0u);
  if ( v6 != nullptr )
    v7 = CNamedPipeStream::CNamedPipeStream(v6);
  else
    v7 = nullptr;
  v18 = v7;
  TCntPtr<CNamedPipeStream>::SafeAddRef((TCntPtr<CNamedPipeStream> *)&v18);
  if ( v7 != nullptr )
  {
    v11 = CNamedPipeStream::Initialize(v7, a2, v9, v10);
    if ( v11 >= 0 )
    {
      v11 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IRDPENCNetStream **))v7 + 5))(
              *((_QWORD *)v7 + 5),
              &IID_IRDPENCNetStream,
              a4);
      if ( v11 >= 0 || dword_1801B0008 <= 2u )
        goto LABEL_15;
      v13 = "QI Failed";
      LODWORD(v24) = 35;
    }
    else
    {
      if ( dword_1801B0008 <= 2u )
        goto LABEL_15;
      v13 = "Failed to initialize the stream";
      LODWORD(v24) = 32;
    }
    v22[0] = v13;
    v21 = "CreateInstance";
    v20 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v19 = "Error HResult failed";
    v17 = (struct _tlgWrapSz<char> *)v22;
    v16 = (struct _tlgWrapSz<char> *)&v21;
    v15 = (struct _tlgWrapSz<char> *)&v20;
    v12 = (const struct _tlgWrapSz<char> *)&v19;
    goto LABEL_14;
  }
  v11 = -2147024882;
  if ( dword_1801B0008 > 2u )
  {
    LODWORD(v24) = 29;
    v19 = "CNamedPipeStream allocation failed";
    v20 = "CreateInstance";
    v21 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v22[0] = "Error condition failed";
    v17 = (struct _tlgWrapSz<char> *)&v19;
    v16 = (struct _tlgWrapSz<char> *)&v20;
    v15 = (struct _tlgWrapSz<char> *)&v21;
    v12 = (const struct _tlgWrapSz<char> *)v22;
LABEL_14:
    LODWORD(v23) = v11;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v8,
      &unk_18019B5B8,
      (const _GUID *)v9,
      (const _GUID *)v10,
      v12,
      (const struct _tlgWrapperByVal<4> *)&v23,
      v15,
      (const struct _tlgWrapperByVal<4> *)&v24,
      v16,
      v17);
  }
LABEL_15:
  TCntPtr<CTSCoreEventSource>::SafeRelease((TCntPtr<CTSCoreEventSource> *)&v18);
  return (unsigned int)v11;
}

// ==================== 0x1800f5bb0: CNamedPipeStream::Open(IRDPENCNetStreamEvents *) ====================
__int64 __fastcall CNamedPipeStream::Open(CNamedPipeStream *this, struct IRDPENCNetStreamEvents *a2)
{
  unsigned int v4; // ebx
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  __int64 (__fastcall *v8)(_QWORD, __int64 *); // rax
  int v9; // eax
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  signed int v13; // eax
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const char *v17; // rax
  PTP_IO ThreadpoolIo; // rax
  signed int LastError; // eax
  HMODULE v20; // rcx
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  const char *v23; // [rsp+58h] [rbp-28h] BYREF
  const char *v24; // [rsp+60h] [rbp-20h] BYREF
  const char *v25; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v26[2]; // [rsp+70h] [rbp-10h] BYREF
  int v27; // [rsp+B0h] [rbp+30h] BYREF
  const char *v28; // [rsp+C0h] [rbp+40h] BYREF
  char *v29; // [rsp+C8h] [rbp+48h] BYREF

  v4 = 0;
  v29 = (char *)this + 80;
  CTSCriticalSection::Lock((CNamedPipeStream *)((char *)this + 80));
  CNamedPipeStream::ReinitializeInternal(this);
  if ( *((_QWORD *)this + 7) != -1 )
    goto LABEL_10;
  v22 = -1;
  v8 = *((__int64 (__fastcall **)(_QWORD, __int64 *))this + 29);
  if ( v8 != nullptr )
  {
    v9 = v8(0, &v22);
    v4 = v9;
    if ( v9 < 0 )
    {
      if ( dword_1801B0008 > 3u )
      {
        v27 = v9;
        v28 = "Open";
        v26[0] = "Failed to generate a new named pipe";
        v25 = "Warning HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v10,
          &unk_18019C557,
          v11,
          v12,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapSz<char> *)v26,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapSz<char> *)&v28);
      }
      goto LABEL_5;
    }
    *((_QWORD *)this + 7) = v22;
LABEL_10:
    if ( a2 != *((struct IRDPENCNetStreamEvents **)this + 27) )
    {
      TCntPtr<IXMLDOMNodeList>::SafeRelease((CNamedPipeStream *)((char *)this + 216));
      *((_QWORD *)this + 27) = a2;
      TCntPtr<ITSAsyncCallback>::SafeAddRef((CNamedPipeStream *)((char *)this + 216));
    }
    if ( GetModuleHandleExW(4u, (LPCWSTR)CNamedPipeStream::WT_CompleteNamedPipeIo, (HMODULE *)this + 9) )
    {
      ThreadpoolIo = CreateThreadpoolIo(*((HANDLE *)this + 7), CNamedPipeStream::WT_CompleteNamedPipeIo, this, nullptr);
      *((_QWORD *)this + 8) = ThreadpoolIo;
      if ( ThreadpoolIo != nullptr )
      {
        *((_DWORD *)this + 24) = 1;
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
          v4 = (unsigned __int16)LastError | 0x80070000;
        if ( dword_1801B0008 > 2u )
        {
          v17 = "Failed to associate I/O completion port with threadpool.";
          v27 = 288;
          goto LABEL_17;
        }
      }
    }
    else
    {
      v13 = GetLastError();
      v4 = v13;
      if ( v13 > 0 )
        v4 = (unsigned __int16)v13 | 0x80070000;
      if ( dword_1801B0008 > 2u )
      {
        v17 = "Failed to get module handle to itself.";
        v27 = 277;
LABEL_17:
        v26[0] = v17;
        v25 = "Open";
        v24 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
        v23 = "Error condition failed";
        LODWORD(v28) = v4;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v14,
          &unk_18019B5B8,
          v15,
          v16,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapSz<char> *)v26);
      }
    }
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v29);
    if ( (v4 & 0x80000000) == 0 )
      return v4;
    goto LABEL_25;
  }
  v4 = 0x80004004;
  if ( dword_1801B0008 > 2u )
  {
    v27 = 258;
    v23 = "No valid pipe handle found and no pipe factory provided";
    LODWORD(v28) = -2147467260;
    v24 = "Open";
    v25 = "onecore\\termsrv\\rdpplatform\\rdpenc\\transports\\rdpenccon\\namedpipestream.cpp";
    v26[0] = "Error condition failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v5,
      &unk_18019B5B8,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)v26,
      (const struct _tlgWrapperByVal<4> *)&v28,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapSz<char> *)&v24,
      (const struct _tlgWrapSz<char> *)&v23);
  }
LABEL_5:
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v29);
LABEL_25:
  v20 = *((HMODULE *)this + 9);
  if ( v20 != nullptr )
  {
    FreeLibrary(v20);
    *((_QWORD *)this + 9) = 0;
  }
  return v4;
}
