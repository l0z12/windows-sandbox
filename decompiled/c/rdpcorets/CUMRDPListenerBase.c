// Binary: rdpcorets.dll
// Group:  CUMRDPListenerBase.c
// Functions: 19

// ==================== 0x18000f4d0: CUMRDPListenerBase::RemoveConnection(IUnknown *) ====================
void __fastcall CUMRDPListenerBase::RemoveConnection(CUMRDPListenerBase *this, IUnknown *a2)
{
  CTSCriticalSection *v2; // rdi
  char *v5; // rbx
  int v6; // eax
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  IUnknown *v9; // rcx
  IUnknown *v10; // rcx
  const char *v11; // [rsp+40h] [rbp-20h] BYREF
  const char *v12; // [rsp+48h] [rbp-18h] BYREF
  const char *v13; // [rsp+50h] [rbp-10h] BYREF
  int v14; // [rsp+80h] [rbp+20h] BYREF
  IUnknown *v15; // [rsp+90h] [rbp+30h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, IUnknown **); // [rsp+98h] [rbp+38h] BYREF

  v16 = nullptr;
  v2 = (CUMRDPListenerBase *)((char *)this + 96);
  v15 = nullptr;
  CTSCriticalSection::Lock((CUMRDPListenerBase *)((char *)this + 96));
  v5 = (char *)this + 208;
  (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 64LL))(v5);
  while ( (*(unsigned int (__fastcall **)(char *, __int64 (__fastcall ****)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v5 + 72LL))(
            v5,
            &v16) != 0 )
  {
    v6 = (**v16)(v16, &IID_IUnknown, &v15);
    if ( v6 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v14 = v6;
      v11 = "RemoveConnection";
      v12 = "Failed to query for IUnknown interface!";
      v13 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"RemoveConnection",
        &unk_18019747F,
        v7,
        v8,
        (const struct _tlgWrapSz<char> *)&v13,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v11);
    }
    v9 = v15;
    if ( v15 != nullptr )
    {
      if ( v15 == a2 )
      {
        (*(void (__fastcall **)(char *, __int64 (__fastcall ***)(_QWORD, GUID *, IUnknown **)))(*(_QWORD *)v5 + 16LL))(
          v5,
          v16);
        break;
      }
      v15 = nullptr;
      ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
      v15 = nullptr;
    }
  }
  CTSCriticalSection::UnLock(v2);
  v10 = v15;
  if ( v15 != nullptr )
  {
    v15 = nullptr;
    ((void (__fastcall *)(IUnknown *))v10->lpVtbl->Release)(v10);
  }
}

// ==================== 0x180013428: CUMRDPListenerBase::ProcessNewConnection(_GUID,IRDPENCConnectorEndpoint *,IRDPENCNetStream *,IRdpMTListener *) ====================
__int64 __fastcall CUMRDPListenerBase::ProcessNewConnection(
        CUMRDPListenerBase *this,
        _GUID *a2,
        struct IRDPENCConnectorEndpoint *a3,
        struct IRDPENCNetStream *a4,
        struct IRdpMTListener *a5)
{
  __int64 v7; // rsi
  _QWORD *v9; // rdi
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  const struct _tlgProvider_t *v12; // rcx
  __int64 v13; // rax
  ULONG v14; // ecx
  int ChildPlatformContext; // eax
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  int v19; // r14d
  IUnknown *v20; // rbx
  int v21; // eax
  const struct _tlgProvider_t *v22; // rcx
  const _GUID *v23; // r8
  const _GUID *v24; // r9
  int v25; // eax
  const struct _tlgProvider_t *v26; // rcx
  const _GUID *v27; // r8
  const _GUID *v28; // r9
  __m128i v29; // xmm0
  const char *v30; // r12
  bool v31; // zf
  int v32; // eax
  const struct _tlgProvider_t *v33; // rcx
  const _GUID *v34; // r8
  const _GUID *v35; // r9
  void *v36; // rcx
  void *v37; // rcx
  int ConstrainedGuid; // eax
  const struct _tlgProvider_t *v40; // rcx
  const _GUID *v41; // r8
  const _GUID *v42; // r9
  SOCKET v43; // rax
  struct _tlgWrapSz<char> *v44; // [rsp+30h] [rbp-D0h]
  __int64 v45; // [rsp+50h] [rbp-B0h]
  unsigned int v46; // [rsp+80h] [rbp-80h] BYREF
  int v47; // [rsp+84h] [rbp-7Ch] BYREF
  void *v48; // [rsp+88h] [rbp-78h] BYREF
  const char *v49; // [rsp+90h] [rbp-70h] BYREF
  const char *v50; // [rsp+98h] [rbp-68h] BYREF
  const char *v51; // [rsp+A0h] [rbp-60h] BYREF
  const char *v52; // [rsp+A8h] [rbp-58h] BYREF
  IUnknown *v53; // [rsp+B0h] [rbp-50h] BYREF
  unsigned int v54; // [rsp+B8h] [rbp-48h]
  EVENT_DESCRIPTOR v55; // [rsp+C0h] [rbp-40h] BYREF
  const char *v56; // [rsp+D0h] [rbp-30h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+D8h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+E8h] [rbp-18h] BYREF
  _DWORD v59[934]; // [rsp+100h] [rbp+0h] BYREF
  __m128i v60; // [rsp+F98h] [rbp+E98h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+FC0h] [rbp+EC0h] BYREF
  void *v62; // [rsp+FD0h] [rbp+ED0h]
  int v63; // [rsp+FD8h] [rbp+ED8h]
  int v64; // [rsp+FDCh] [rbp+EDCh]
  const char *v65; // [rsp+FE0h] [rbp+EE0h]
  __int64 v66; // [rsp+FE8h] [rbp+EE8h]
  _GUID *v67; // [rsp+FF0h] [rbp+EF0h]
  __int64 v68; // [rsp+FF8h] [rbp+EF8h]

  v51 = (const char *)a3;
  v52 = (const char *)a5;
  v7 = 0;
  memset_0(v59, 0, 0xEB8u);
  v9 = (_QWORD *)((char *)this + 96);
  ActivityId = 0;
  if ( *((_DWORD *)this + 26) != 0 )
    PAL_System_CritSecEnter(*v9);
  if ( (*(unsigned int (__fastcall **)(CUMRDPListenerBase *))(*(_QWORD *)this + 80LL))(this) == 0
    && *((_QWORD *)this + 10) != 0 )
  {
    v7 = *((_QWORD *)this + 10);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( *((_DWORD *)this + 26) != 0 )
    PAL_System_CritSecLeave(*v9);
  v12 = (const struct _tlgProvider_t *)(unsigned int)CallbackContext;
  if ( (unsigned int)CallbackContext > 5 )
  {
    v65 = "ProcessNewConnection";
    EventDescriptor.Level = 5u;
    EventDescriptor.Opcode = 0u;
    EventDescriptor.Task = 0u;
    UserData.Ptr = (ULONGLONG)off_1801A86D0;
    v66 = 21;
    EventDescriptor.Id = 0u;
    EventDescriptor.Version = 0u;
    EventDescriptor.Channel = 0xBu;
    EventDescriptor.Keyword = 0;
    UserData.Size = *(unsigned __int16 *)off_1801A86D0;
    v62 = &unk_180197621;
    UserData.Reserved = 2;
    v63 = 27;
    v64 = 1;
    v54 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1801A86E8, &EventDescriptor, nullptr, nullptr, 3u, &UserData);
    v12 = (const struct _tlgProvider_t *)(unsigned int)CallbackContext;
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&ActivityId.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&ActivityId.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)ActivityId.Data4;
  if ( v13 == 0 )
  {
    if ( (unsigned int)v12 > 3 )
    {
      v56 = "NULL guid returned by endpoint - creating a new one";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v12,
        &unk_1801975EF,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v56);
    }
    ConstrainedGuid = GenerateConstrainedGuid(a2, 0xF4110000);
    v19 = ConstrainedGuid;
    if ( ConstrainedGuid < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v47 = 825;
        v53 = (IUnknown *)"Failed to generate a connection GUID";
        v46 = ConstrainedGuid;
        v48 = "ProcessNewConnection";
        v49 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v50 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v40,
          &unk_1801956A8,
          v41,
          v42,
          (const struct _tlgWrapSz<char> *)&v50,
          (const struct _tlgWrapperByVal<4> *)&v46,
          (const struct _tlgWrapSz<char> *)&v49,
          (const struct _tlgWrapperByVal<4> *)&v47,
          (const struct _tlgWrapSz<char> *)&v48,
          (const struct _tlgWrapSz<char> *)&v53);
      }
      goto LABEL_38;
    }
    LODWORD(v12) = (_DWORD)CallbackContext;
  }
  if ( (unsigned int)v12 > 3 )
  {
    v67 = a2;
    v65 = "CUMRDPListenerInet::ProcessNewConnection";
    v55.Level = 3u;
    v55.Opcode = 0u;
    v55.Task = 0u;
    UserData.Ptr = (ULONGLONG)off_1801A86D0;
    v68 = 16;
    v66 = 41;
    v55.Id = 0u;
    v55.Version = 0u;
    v55.Channel = 0xBu;
    v55.Keyword = 0;
    UserData.Size = *(unsigned __int16 *)off_1801A86D0;
    v62 = &unk_1801975C4;
    UserData.Reserved = 2;
    v63 = 42;
    v64 = 1;
    v46 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1801A86E8, &v55, nullptr, nullptr, 4u, &UserData);
  }
  v53 = nullptr;
  if ( a2 != nullptr )
  {
    v14 = 4;
    ActivityId = *a2;
  }
  else
  {
    v14 = 1;
  }
  EventActivityIdControl(v14, &ActivityId);
  ChildPlatformContext = CUMRDPListenerBase::CreateChildPlatformContext(
                           this,
                           a2,
                           (struct IRDPENCPlatformContext **)&v53);
  v19 = ChildPlatformContext;
  if ( ChildPlatformContext < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v46 = 839;
      v50 = "Failed to initialize the child platform context";
      v47 = ChildPlatformContext;
      v49 = "ProcessNewConnection";
      v51 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v52 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v16,
        &unk_1801956A8,
        v17,
        v18,
        (const struct _tlgWrapSz<char> *)&v52,
        (const struct _tlgWrapperByVal<4> *)&v47,
        (const struct _tlgWrapSz<char> *)&v51,
        (const struct _tlgWrapperByVal<4> *)&v46,
        (const struct _tlgWrapSz<char> *)&v49,
        (const struct _tlgWrapSz<char> *)&v50);
    }
    goto LABEL_30;
  }
  v20 = v53;
  v21 = ((__int64 (__fastcall *)(IUnknown *, const unsigned __int16 *, _QWORD))v53->lpVtbl[3].QueryInterface)(
          v53,
          L"UserConfiguredTransportMode",
          *((unsigned int *)this + 64));
  v19 = v21;
  if ( v21 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v46 = 845;
      v52 = "Failed to set TransportMode property in child platform context";
      v47 = v21;
      v51 = "ProcessNewConnection";
      v50 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v49 = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v22,
        &unk_1801956A8,
        v23,
        v24,
        (const struct _tlgWrapSz<char> *)&v49,
        (const struct _tlgWrapperByVal<4> *)&v47,
        (const struct _tlgWrapSz<char> *)&v50,
        (const struct _tlgWrapperByVal<4> *)&v46,
        (const struct _tlgWrapSz<char> *)&v51,
        (const struct _tlgWrapSz<char> *)&v52);
    }
  }
  else
  {
    v48 = nullptr;
    v25 = __RDPAPIDLL__CreateInstance(v20, &CLSID_UMRDPConnection, &IID_IUMRDPConnection, &v48);
    v19 = v25;
    if ( v25 < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v46 = 852;
        v52 = "Failed to create the UMRDP connection object";
        v47 = v25;
        v51 = "ProcessNewConnection";
        v50 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v49 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v26,
          &unk_1801956A8,
          v27,
          v28,
          (const struct _tlgWrapSz<char> *)&v49,
          (const struct _tlgWrapperByVal<4> *)&v47,
          (const struct _tlgWrapSz<char> *)&v50,
          (const struct _tlgWrapperByVal<4> *)&v46,
          (const struct _tlgWrapSz<char> *)&v51,
          (const struct _tlgWrapSz<char> *)&v52);
      }
    }
    else
    {
      memset_0(v59, 0, 0xEB8u);
      v29 = *(__m128i *)a2;
      v30 = v51;
      v45 = *((_QWORD *)this + 31);
      v44 = *((struct _tlgWrapSz<char> **)this + 25);
      v59[0] = 1;
      v59[928] = 1;
      v60 = v29;
      v19 = (*(__int64 (__fastcall **)(void *, CUMRDPListenerBase *, _QWORD, const char *, _QWORD, __int64, struct _tlgWrapSz<char> *, const char *, int, _DWORD *, __int64, struct IRDPENCNetStream *, _QWORD, _QWORD))(*(_QWORD *)v48 + 24LL))(
              v48,
              this,
              *((_QWORD *)this + 11),
              v51,
              0,
              v7,
              v44,
              v52,
              -1,
              v59,
              v45,
              a4,
              0,
              0);
      if ( v19 < 0 )
      {
        if ( v30 != nullptr )
        {
          v43 = (*(__int64 (__fastcall **)(const char *))(*(_QWORD *)v30 + 32LL))(v30);
          closesocket(v43);
        }
        if ( a4 != nullptr )
          (*(void (__fastcall **)(struct IRDPENCNetStream *))(*(_QWORD *)a4 + 64LL))(a4);
      }
      else
      {
        v31 = *((_DWORD *)this + 26) == 0;
        *(_QWORD *)&v55.Id = (char *)this + 96;
        if ( !v31 )
          PAL_System_CritSecEnter(*v9);
        if ( *((_DWORD *)this + 60) == 0 || (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v48 + 48LL))(v48) != 0 )
        {
          (*(void (__fastcall **)(void *))(*(_QWORD *)v48 + 32LL))(v48);
          v19 = -2147467260;
        }
        else
        {
          v32 = (*(__int64 (__fastcall **)(char *, void *))(*((_QWORD *)this + 26) + 8LL))((char *)this + 208, v48);
          v19 = v32;
          if ( v32 < 0 )
          {
            if ( (unsigned int)CallbackContext > 2 )
            {
              v46 = 895;
              v52 = "Failed to add the element to the list";
              v47 = v32;
              v51 = "ProcessNewConnection";
              v50 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
              v49 = "Error HResult failed";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v33,
                &unk_1801956A8,
                v34,
                v35,
                (const struct _tlgWrapSz<char> *)&v49,
                (const struct _tlgWrapperByVal<4> *)&v47,
                (const struct _tlgWrapSz<char> *)&v50,
                (const struct _tlgWrapperByVal<4> *)&v46,
                (const struct _tlgWrapSz<char> *)&v51,
                (const struct _tlgWrapSz<char> *)&v52);
            }
            CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v55);
            v36 = v48;
            if ( v48 != nullptr )
            {
              v48 = nullptr;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v36 + 16LL))(v36);
            }
LABEL_30:
            EventActivityIdControl(2u, &ActivityId);
            TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v53);
            goto LABEL_38;
          }
        }
        if ( this != (CUMRDPListenerBase *)-96LL )
          CTSCriticalSection::UnLock((CUMRDPListenerBase *)((char *)this + 96));
      }
    }
    v37 = v48;
    if ( v48 != nullptr )
    {
      v48 = nullptr;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v37 + 16LL))(v37);
    }
  }
  EventActivityIdControl(2u, &ActivityId);
  if ( v20 != nullptr )
    ((void (__fastcall *)(IUnknown *))v20->lpVtbl->Release)(v20);
LABEL_38:
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v19;
}

// ==================== 0x180013c74: CUMRDPListenerBase::CreateChildPlatformContext(_GUID *,IRDPENCPlatformContext * *) ====================
__int64 __fastcall CUMRDPListenerBase::CreateChildPlatformContext(
        IUnknown **this,
        _GUID *a2,
        _GUID *a3,
        const _GUID *a4)
{
  int v7; // ebx
  struct IRDPENCPlatformContext *v8; // rax
  __int64 v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  const struct _tlgWrapSz<char> *v13; // rax
  struct _tlgWrapSz<char> *v14; // [rsp+30h] [rbp-19h]
  struct _tlgWrapSz<char> *v15; // [rsp+40h] [rbp-9h]
  struct _tlgWrapSz<char> *v16; // [rsp+48h] [rbp-1h]
  void *v17; // [rsp+50h] [rbp+7h] BYREF
  __int64 v18; // [rsp+58h] [rbp+Fh] BYREF
  void *v19; // [rsp+60h] [rbp+17h] BYREF
  const char *v20; // [rsp+68h] [rbp+1Fh] BYREF
  const char *v21; // [rsp+70h] [rbp+27h] BYREF
  const char *v22; // [rsp+78h] [rbp+2Fh] BYREF
  _QWORD v23[2]; // [rsp+80h] [rbp+37h] BYREF
  _GUID *v24; // [rsp+B8h] [rbp+6Fh] BYREF
  const char *v25; // [rsp+C8h] [rbp+7Fh] BYREF

  v17 = nullptr;
  v19 = nullptr;
  v18 = 0;
  if ( a2 == nullptr )
  {
    v7 = -2147024809;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_10;
    LODWORD(v24) = 760;
    v20 = "Null activity id pointer!";
    v21 = "CreateChildPlatformContext";
    v22 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v23[0] = "Error condition failed";
    v16 = (struct _tlgWrapSz<char> *)&v20;
    v15 = (struct _tlgWrapSz<char> *)&v21;
    v14 = (struct _tlgWrapSz<char> *)&v22;
    v13 = (const struct _tlgWrapSz<char> *)v23;
    goto LABEL_21;
  }
  if ( a3 == nullptr )
  {
    v7 = -2147467261;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_10;
    LODWORD(v24) = 761;
    v23[0] = "Null pointer passed in for child platform creation";
    v22 = "CreateChildPlatformContext";
    v21 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v20 = "Error condition failed";
    v16 = (struct _tlgWrapSz<char> *)v23;
    v15 = (struct _tlgWrapSz<char> *)&v22;
    v14 = (struct _tlgWrapSz<char> *)&v21;
    v13 = (const struct _tlgWrapSz<char> *)&v20;
    goto LABEL_21;
  }
  v7 = __RDPAPIDLL__CreateInstance(*(this + 14), &CLSID_RDPENCOREChildContext, &IID_IRDPENCPlatformContext, &v17);
  if ( v7 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_10;
    LODWORD(v24) = 771;
    v23[0] = "Failed to create the child platform context";
    v22 = "CreateChildPlatformContext";
    v21 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v20 = "Error HResult failed";
    v16 = (struct _tlgWrapSz<char> *)v23;
    v15 = (struct _tlgWrapSz<char> *)&v22;
    v14 = (struct _tlgWrapSz<char> *)&v21;
    v13 = (const struct _tlgWrapSz<char> *)&v20;
    goto LABEL_21;
  }
  v7 = CUMRDPListenerBase::GetOrCreateGlobalObject(*(this + 14), &CLSID_RDPEventLogSession, &IID_IRDPEventLog, &v19);
  if ( v7 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_10;
    LODWORD(v24) = 774;
    v23[0] = "Failed to create the event log object";
    v22 = "CreateChildPlatformContext";
    v21 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v20 = "Error HResult failed";
    v16 = (struct _tlgWrapSz<char> *)v23;
    v15 = (struct _tlgWrapSz<char> *)&v22;
    v14 = (struct _tlgWrapSz<char> *)&v21;
    v13 = (const struct _tlgWrapSz<char> *)&v20;
    goto LABEL_21;
  }
  if ( (unsigned int)CallbackContext > 4 )
  {
    v24 = a2;
    v25 = "CUMRDPListenerBase::CreateChildPlatformContext()";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
      (const struct _tlgProvider_t *)this,
      &unk_18019763D,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByRef<16> *)&v24);
  }
  v7 = (*(__int64 (__fastcall **)(void *, _GUID *, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, a2, &v18);
  if ( v7 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_10;
    LODWORD(v24) = 781;
    v23[0] = "Failed to retrieve the rdp RCM connection object event log interface";
    v22 = "CreateChildPlatformContext";
    v21 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v20 = "Error HResult failed";
    v16 = (struct _tlgWrapSz<char> *)v23;
    v15 = (struct _tlgWrapSz<char> *)&v22;
    v14 = (struct _tlgWrapSz<char> *)&v21;
    v13 = (const struct _tlgWrapSz<char> *)&v20;
LABEL_21:
    LODWORD(v25) = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)this,
      &unk_1801956A8,
      a3,
      a4,
      v13,
      (const struct _tlgWrapperByVal<4> *)&v25,
      v14,
      (const struct _tlgWrapperByVal<4> *)&v24,
      v15,
      v16);
    goto LABEL_10;
  }
  v7 = (*(__int64 (__fastcall **)(void *, const wchar_t *, __int64))(*(_QWORD *)v17 + 80LL))(
         v17,
         L"RDP::EventLog::Session",
         v18);
  if ( v7 >= 0 )
  {
    v8 = (struct IRDPENCPlatformContext *)v17;
    v17 = nullptr;
    *(_QWORD *)&a3->Data1 = v8;
    goto LABEL_10;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v24) = 786;
    v23[0] = "Failed to set the event log session interface";
    v22 = "CreateChildPlatformContext";
    v21 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v20 = "Error HResult failed";
    v16 = (struct _tlgWrapSz<char> *)v23;
    v15 = (struct _tlgWrapSz<char> *)&v22;
    v14 = (struct _tlgWrapSz<char> *)&v21;
    v13 = (const struct _tlgWrapSz<char> *)&v20;
    goto LABEL_21;
  }
LABEL_10:
  v9 = v18;
  if ( v18 != 0 )
  {
    v18 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = v19;
  if ( v19 != nullptr )
  {
    v19 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v11 = v17;
  if ( v17 != nullptr )
  {
    v17 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v7;
}

// ==================== 0x180014638: CUMRDPListenerBase::GetOrCreateGlobalObject(IUnknown *,_GUID const &,_GUID const &,void * *) ====================
static __int64 __fastcall CUMRDPListenerBase::GetOrCreateGlobalObject(
        IUnknown *a1,
        const _GUID *a2,
        const _GUID *a3,
        void **a4)
{
  int GlobalObject; // eax
  int Instance; // ebx
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  int v17; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+54h] [rbp-2Ch] BYREF
  const char *v19; // [rsp+58h] [rbp-28h] BYREF
  const char *v20; // [rsp+60h] [rbp-20h] BYREF
  const char *v21; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v22[2]; // [rsp+70h] [rbp-10h] BYREF

  GlobalObject = RDPAPI_GetGlobalObject(a2, a3, a4);
  Instance = GlobalObject;
  if ( GlobalObject == -2147221164 || GlobalObject == -2147467263 )
  {
    Instance = __RDPAPIDLL__CreateInstance(a1, a2, a3, a4);
    if ( Instance >= 0 )
    {
      Instance = RDPENCORE_AddGlobalObject(a2, a3, *a4);
      if ( Instance < 0 && (unsigned int)CallbackContext > 2 )
      {
        v18 = 465;
        v22[0] = "Failed to add object to the global object table";
        v17 = Instance;
        v21 = "GetOrCreateGlobalObject";
        v20 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v19 = "Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v14,
          &unk_1801956A8,
          v15,
          v16,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v21,
          (const struct _tlgWrapSz<char> *)v22);
      }
    }
    else if ( (unsigned int)CallbackContext > 2 )
    {
      v17 = 462;
      v19 = "Failed to create the object";
      v18 = Instance;
      v20 = "GetOrCreateGlobalObject";
      v21 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v22[0] = "Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v11,
        &unk_1801956A8,
        v12,
        v13,
        (const struct _tlgWrapSz<char> *)v22,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapSz<char> *)&v19);
    }
  }
  return (unsigned int)Instance;
}

// ==================== 0x1800158e0: CUMRDPListenerBase::Initialize(void) ====================
__int64 __fastcall CUMRDPListenerBase::Initialize(void **this)
{
  const _GUID *v2; // r8
  const _GUID *v3; // r9
  int Instance; // ebx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  IUnknown **v7; // rsi
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  const struct _tlgProvider_t *v20; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  const struct _tlgProvider_t *v23; // rcx
  const _GUID *v24; // r8
  const _GUID *v25; // r9
  int v26; // eax
  const struct _tlgProvider_t *v27; // rcx
  const _GUID *v28; // r8
  const _GUID *v29; // r9
  int v30; // eax
  const struct _tlgProvider_t *v31; // rcx
  const _GUID *v32; // r8
  const _GUID *v33; // r9
  int v34; // eax
  const struct _tlgProvider_t *v35; // rcx
  const _GUID *v36; // r8
  const _GUID *v37; // r9
  const struct _tlgProvider_t *v38; // rcx
  const _GUID *v39; // r8
  const _GUID *v40; // r9
  const struct _tlgProvider_t *v41; // rcx
  const _GUID *v42; // r8
  const _GUID *v43; // r9
  int v44; // r12d
  int v45; // eax
  const struct _tlgProvider_t *v46; // rcx
  const _GUID *v47; // r8
  const _GUID *v48; // r9
  CRedirectedAuthenticationKeyList *v49; // rax
  const struct _tlgProvider_t *v50; // rcx
  const _GUID *v51; // r8
  const _GUID *v52; // r9
  struct CRedirectedAuthenticationKeyList *v53; // r15
  struct CRedirectedAuthenticationKeyList **v54; // rbx
  const struct _tlgProvider_t *v55; // rcx
  const _GUID *v56; // r8
  const _GUID *v57; // r9
  int v58; // eax
  const struct _tlgProvider_t *v59; // rcx
  const _GUID *v60; // r8
  const _GUID *v61; // r9
  __int64 v62; // rcx
  void *v63; // rcx
  void *v64; // rcx
  void *v65; // rcx
  __int64 (__fastcall ***v66)(_QWORD, GUID *, _QWORD *); // rcx
  void *v67; // rcx
  __int64 v68; // rcx
  int v70; // [rsp+58h] [rbp-49h] BYREF
  int v71; // [rsp+5Ch] [rbp-45h] BYREF
  const char *v72; // [rsp+60h] [rbp-41h] BYREF
  const char *v73; // [rsp+68h] [rbp-39h] BYREF
  const char *v74; // [rsp+70h] [rbp-31h] BYREF
  const char *v75; // [rsp+78h] [rbp-29h] BYREF
  __int64 (__fastcall ***v76)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp-21h] BYREF
  __int64 v77; // [rsp+88h] [rbp-19h] BYREF
  void *v78; // [rsp+90h] [rbp-11h] BYREF
  __int64 v79; // [rsp+98h] [rbp-9h] BYREF
  void *v80; // [rsp+A0h] [rbp-1h] BYREF
  void *v81; // [rsp+A8h] [rbp+7h] BYREF
  void *v82; // [rsp+B0h] [rbp+Fh] BYREF
  const wchar_t *v83; // [rsp+B8h] [rbp+17h] BYREF
  _GUID pguid; // [rsp+C0h] [rbp+1Fh] BYREF

  v79 = 0;
  v78 = nullptr;
  pguid = 0;
  v76 = nullptr;
  v82 = nullptr;
  v81 = nullptr;
  v80 = nullptr;
  v77 = 0;
  if ( (unsigned int)CTSCriticalSection::Initialize((CTSCriticalSection *)(this + 12)) != 0 )
  {
    if ( (unsigned int)CTSCriticalSection::Initialize((CTSCriticalSection *)(this + 33)) != 0 )
    {
      memset_0(this + 35, 0, 0x84u);
      v7 = (IUnknown **)(this + 14);
      Instance = __RDPAPIDLL__CreateInstance(
                   nullptr,
                   &CLSID_RDPRuntimeFTContext,
                   &GUID_00000000_0000_0000_c000_000000000046,
                   this + 14);
      if ( Instance >= 0 )
      {
        Instance = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))(*v7)->lpVtbl->QueryInterface)(
                     *v7,
                     &IID_IRDPCollection,
                     &v79);
        if ( Instance >= 0 )
        {
          Instance = GenerateConstrainedGuid(&pguid, 0xF4100000);
          if ( Instance >= 0 )
          {
            Instance = CUMRDPListenerBase::GetOrCreateGlobalObject(
                         *v7,
                         &CLSID_RDPEventLogSession,
                         &IID_IRDPEventLog,
                         &v78);
            if ( Instance >= 0 )
            {
              Instance = (*(__int64 (__fastcall **)(void *, _GUID *, _QWORD))(*(_QWORD *)v78 + 24LL))(v78, &pguid, &v76);
              if ( Instance >= 0 )
              {
                Instance = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v79 + 80LL))(
                             v79,
                             L"RDP::EventLog::Session",
                             v76);
                if ( Instance >= 0 )
                {
                  v26 = CUMRDPListenerBase::GetOrCreateGlobalObject(*v7, &CLSID_CTsWatchdog, &IID_ITsWatchdog, &v82);
                  if ( v26 < 0 && (unsigned int)CallbackContext > 3 )
                  {
                    v70 = v26;
                    v72 = "Initialize";
                    v74 = "Failed to create watchdog object";
                    v73 = "HResult failed but continue";
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                      v27,
                      &unk_18019747F,
                      v28,
                      v29,
                      (const struct _tlgWrapSz<char> *)&v73,
                      (const struct _tlgWrapSz<char> *)&v74,
                      (const struct _tlgWrapperByVal<4> *)&v70,
                      (const struct _tlgWrapSz<char> *)&v72);
                  }
                  v30 = CUMRDPListenerBase::GetOrCreateGlobalObject(
                          *v7,
                          &CLSID_RDPPlatformPerfMonLogger,
                          &IID_IRdpPerfMonLogger,
                          &v81);
                  if ( v30 < 0 && (unsigned int)CallbackContext > 3 )
                  {
                    v70 = v30;
                    v72 = "Initialize";
                    v74 = "Failed to create PerfMon logger object";
                    v73 = "HResult failed but continue";
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                      v31,
                      &unk_18019747F,
                      v32,
                      v33,
                      (const struct _tlgWrapSz<char> *)&v73,
                      (const struct _tlgWrapSz<char> *)&v74,
                      (const struct _tlgWrapperByVal<4> *)&v70,
                      (const struct _tlgWrapSz<char> *)&v72);
                  }
                  v34 = CUMRDPListenerBase::GetOrCreateGlobalObject(
                          *v7,
                          &CLSID_GlobalPipeMgr,
                          &IID_IGlobalPipeMgr,
                          &v80);
                  if ( v34 < 0 && (unsigned int)CallbackContext > 3 )
                  {
                    v70 = v34;
                    v72 = "Initialize";
                    v74 = "Failed to create global pipe manager";
                    v73 = "HResult failed but continue";
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                      v35,
                      &unk_18019747F,
                      v36,
                      v37,
                      (const struct _tlgWrapSz<char> *)&v73,
                      (const struct _tlgWrapSz<char> *)&v74,
                      (const struct _tlgWrapperByVal<4> *)&v70,
                      (const struct _tlgWrapSz<char> *)&v72);
                  }
                  Instance = CPipeVCMgr_CreateInstance(*v7, &IID_IPipeVCMgr, this + 11);
                  if ( Instance >= 0 )
                  {
                    Instance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*(this + 11) + 24LL))(*(this + 11));
                    if ( Instance >= 0 )
                    {
                      v44 = 1;
                      v83 = L"EnableUSBRedirection";
                      v45 = (*((__int64 (__fastcall **)(void **, const wchar_t *, const wchar_t **, __int64))*this + 11))(
                              this,
                              L"UmRdpService",
                              &v83,
                              1);
                      if ( v45 < 0 && (unsigned int)CallbackContext > 2 )
                      {
                        v71 = v45;
                        v72 = "Initialize";
                        v73 = "Failed to start UmRdpService";
                        v70 = 569;
                        v74 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                          v46,
                          &unk_180197697,
                          v47,
                          v48,
                          (const struct _tlgWrapSz<char> *)&v73,
                          (const struct _tlgWrapperByVal<4> *)&v71,
                          (const struct _tlgWrapSz<char> *)&v74,
                          (const struct _tlgWrapperByVal<4> *)&v70,
                          (const struct _tlgWrapSz<char> *)&v72);
                      }
                      v49 = (CRedirectedAuthenticationKeyList *)operator new(0x90u);
                      if ( v49 != nullptr )
                        v53 = CRedirectedAuthenticationKeyList::CRedirectedAuthenticationKeyList(v49);
                      else
                        v53 = nullptr;
                      v54 = (struct CRedirectedAuthenticationKeyList **)(this + 52);
                      if ( v53 != *(this + 52) )
                      {
                        TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)(this + 52));
                        *v54 = v53;
                        TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)(this + 52));
                      }
                      if ( *v54 != nullptr )
                      {
                        if ( IsWindowsVersionOrGreater(6u, 2u, (unsigned __int16)v51) )
                        {
                          if ( (unsigned int)CallbackContext > 4 )
                          {
                            v72 = "Windows 8 or later detected, setting transport default mode to UDP + TCP";
                            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                              v55,
                              &unk_180197670,
                              v56,
                              v57,
                              (const struct _tlgWrapSz<char> *)&v72);
                          }
                          v44 = 0;
                        }
                        else if ( (unsigned int)CallbackContext > 4 )
                        {
                          v72 = "OS version lower than Win8, setting transport mode to TCP only";
                          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
                            v55,
                            &unk_180197670,
                            v56,
                            v57,
                            (const struct _tlgWrapSz<char> *)&v72);
                        }
                        *((_DWORD *)this + 64) = v44;
                        if ( v76 != nullptr )
                        {
                          v58 = (**v76)(v76, &IID_IRdpRCMProtoImplEventLogCallback, &v77);
                          if ( v58 >= 0 )
                          {
                            if ( v77 != 0 )
                              (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v77 + 64LL))(
                                v77,
                                L"rdpudd.dll");
                          }
                          else if ( (unsigned int)CallbackContext > 3 )
                          {
                            v70 = v58;
                            v72 = "Initialize";
                            v74 = "Failed to get the RdpRCMProtoImplEventLog";
                            v73 = "HResult failed but continue";
                            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                              v59,
                              &unk_18019747F,
                              v60,
                              v61,
                              (const struct _tlgWrapSz<char> *)&v73,
                              (const struct _tlgWrapSz<char> *)&v74,
                              (const struct _tlgWrapperByVal<4> *)&v70,
                              (const struct _tlgWrapSz<char> *)&v72);
                          }
                        }
                        *((_DWORD *)this + 31) = 0;
                        Instance = 0;
                      }
                      else
                      {
                        Instance = -2147024882;
                        if ( (unsigned int)CallbackContext > 2 )
                        {
                          v74 = "Initialize";
                          v72 = "CRedirectedAuthenticationKeyList allocation";
                          v70 = 573;
                          v75 = "Error condition failed";
                          v73 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                          v71 = -2147024882;
                          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                            v50,
                            &unk_1801956A8,
                            v51,
                            v52,
                            (const struct _tlgWrapSz<char> *)&v75,
                            (const struct _tlgWrapperByVal<4> *)&v71,
                            (const struct _tlgWrapSz<char> *)&v73,
                            (const struct _tlgWrapperByVal<4> *)&v70,
                            (const struct _tlgWrapSz<char> *)&v74,
                            (const struct _tlgWrapSz<char> *)&v72);
                        }
                      }
                    }
                    else if ( (unsigned int)CallbackContext > 2 )
                    {
                      v74 = "Initialize";
                      v72 = "Failed to initialize PIPE VC Mgr";
                      v70 = 562;
                      v75 = "Error HResult failed";
                      v73 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                      v71 = Instance;
                      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                        v41,
                        &unk_1801956A8,
                        v42,
                        v43,
                        (const struct _tlgWrapSz<char> *)&v75,
                        (const struct _tlgWrapperByVal<4> *)&v71,
                        (const struct _tlgWrapSz<char> *)&v73,
                        (const struct _tlgWrapperByVal<4> *)&v70,
                        (const struct _tlgWrapSz<char> *)&v74,
                        (const struct _tlgWrapSz<char> *)&v72);
                    }
                  }
                  else if ( (unsigned int)CallbackContext > 2 )
                  {
                    v74 = "Initialize";
                    v72 = "Failed to Create PIPE VC Mgr";
                    v70 = 559;
                    v75 = "Error HResult failed";
                    v73 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                    v71 = Instance;
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                      v38,
                      &unk_1801956A8,
                      v39,
                      v40,
                      (const struct _tlgWrapSz<char> *)&v75,
                      (const struct _tlgWrapperByVal<4> *)&v71,
                      (const struct _tlgWrapSz<char> *)&v73,
                      (const struct _tlgWrapperByVal<4> *)&v70,
                      (const struct _tlgWrapSz<char> *)&v74,
                      (const struct _tlgWrapSz<char> *)&v72);
                  }
                }
                else if ( (unsigned int)CallbackContext > 2 )
                {
                  v70 = 539;
                  v72 = "Failed to set the event log session property";
                  v74 = "Initialize";
                  v75 = "Error HResult failed";
                  v73 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                  v71 = Instance;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                    v23,
                    &unk_1801956A8,
                    v24,
                    v25,
                    (const struct _tlgWrapSz<char> *)&v75,
                    (const struct _tlgWrapperByVal<4> *)&v71,
                    (const struct _tlgWrapSz<char> *)&v73,
                    (const struct _tlgWrapperByVal<4> *)&v70,
                    (const struct _tlgWrapSz<char> *)&v74,
                    (const struct _tlgWrapSz<char> *)&v72);
                }
              }
              else if ( (unsigned int)CallbackContext > 2 )
              {
                v70 = 535;
                v72 = "Failed to retrieve the transport event log interface";
                v74 = "Initialize";
                v75 = "Error HResult failed";
                v73 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
                v71 = Instance;
                _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                  v20,
                  &unk_1801956A8,
                  v21,
                  v22,
                  (const struct _tlgWrapSz<char> *)&v75,
                  (const struct _tlgWrapperByVal<4> *)&v71,
                  (const struct _tlgWrapSz<char> *)&v73,
                  (const struct _tlgWrapperByVal<4> *)&v70,
                  (const struct _tlgWrapSz<char> *)&v74,
                  (const struct _tlgWrapSz<char> *)&v72);
              }
            }
            else if ( (unsigned int)CallbackContext > 2 )
            {
              v70 = 531;
              v72 = "Failed to create the event log object";
              v74 = "Initialize";
              v75 = "Error HResult failed";
              v73 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
              v71 = Instance;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
                v17,
                &unk_1801956A8,
                v18,
                v19,
                (const struct _tlgWrapSz<char> *)&v75,
                (const struct _tlgWrapperByVal<4> *)&v71,
                (const struct _tlgWrapSz<char> *)&v73,
                (const struct _tlgWrapperByVal<4> *)&v70,
                (const struct _tlgWrapSz<char> *)&v74,
                (const struct _tlgWrapSz<char> *)&v72);
            }
          }
          else if ( (unsigned int)CallbackContext > 2 )
          {
            v70 = 525;
            v72 = "Failed to create the event log activity id";
            v74 = "Initialize";
            v75 = "Error HResult failed";
            v73 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
            v71 = Instance;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
              v14,
              &unk_1801956A8,
              v15,
              v16,
              (const struct _tlgWrapSz<char> *)&v75,
              (const struct _tlgWrapperByVal<4> *)&v71,
              (const struct _tlgWrapSz<char> *)&v73,
              (const struct _tlgWrapperByVal<4> *)&v70,
              (const struct _tlgWrapSz<char> *)&v74,
              (const struct _tlgWrapSz<char> *)&v72);
          }
        }
        else if ( (unsigned int)CallbackContext > 2 )
        {
          v70 = 519;
          v72 = "Failed to QI the platform context properties";
          v74 = "Initialize";
          v75 = "Error HResult failed";
          v73 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v71 = Instance;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v11,
            &unk_1801956A8,
            v12,
            v13,
            (const struct _tlgWrapSz<char> *)&v75,
            (const struct _tlgWrapperByVal<4> *)&v71,
            (const struct _tlgWrapSz<char> *)&v73,
            (const struct _tlgWrapperByVal<4> *)&v70,
            (const struct _tlgWrapSz<char> *)&v74,
            (const struct _tlgWrapSz<char> *)&v72);
        }
      }
      else if ( (unsigned int)CallbackContext > 2 )
      {
        v70 = 515;
        v72 = "Failed to create the platform context";
        v74 = "Initialize";
        v75 = "Error HResult failed";
        v73 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v71 = Instance;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v8,
          &unk_1801956A8,
          v9,
          v10,
          (const struct _tlgWrapSz<char> *)&v75,
          (const struct _tlgWrapperByVal<4> *)&v71,
          (const struct _tlgWrapSz<char> *)&v73,
          (const struct _tlgWrapperByVal<4> *)&v70,
          (const struct _tlgWrapSz<char> *)&v74,
          (const struct _tlgWrapSz<char> *)&v72);
      }
    }
    else
    {
      Instance = -2147467259;
      if ( (unsigned int)CallbackContext > 2 )
      {
        v71 = -2147467259;
        v72 = "The lock failed to iniitalize";
        v75 = "Error condition failed";
        v74 = "Initialize";
        v70 = 507;
        v73 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)"The lock failed to iniitalize",
          &unk_1801956A8,
          v5,
          v6,
          (const struct _tlgWrapSz<char> *)&v75,
          (const struct _tlgWrapperByVal<4> *)&v71,
          (const struct _tlgWrapSz<char> *)&v73,
          (const struct _tlgWrapperByVal<4> *)&v70,
          (const struct _tlgWrapSz<char> *)&v74,
          (const struct _tlgWrapSz<char> *)&v72);
      }
    }
  }
  else
  {
    Instance = -2147467259;
    if ( (unsigned int)CallbackContext > 2 )
    {
      v70 = -2147467259;
      v75 = "The lock failed to iniitalize";
      v72 = "Error condition failed";
      v73 = "Initialize";
      v71 = 504;
      v74 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"The lock failed to iniitalize",
        &unk_1801956A8,
        v2,
        v3,
        (const struct _tlgWrapSz<char> *)&v72,
        (const struct _tlgWrapperByVal<4> *)&v70,
        (const struct _tlgWrapSz<char> *)&v74,
        (const struct _tlgWrapperByVal<4> *)&v71,
        (const struct _tlgWrapSz<char> *)&v73,
        (const struct _tlgWrapSz<char> *)&v75);
    }
  }
  v62 = v77;
  if ( v77 != 0 )
  {
    v77 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
  }
  v63 = v80;
  if ( v80 != nullptr )
  {
    v80 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v63 + 16LL))(v63);
  }
  v64 = v81;
  if ( v81 != nullptr )
  {
    v81 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v64 + 16LL))(v64);
  }
  v65 = v82;
  if ( v82 != nullptr )
  {
    v82 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v65 + 16LL))(v65);
  }
  v66 = v76;
  if ( v76 != nullptr )
  {
    v76 = nullptr;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v66)[2])(v66);
  }
  v67 = v78;
  if ( v78 != nullptr )
  {
    v78 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v67 + 16LL))(v67);
  }
  v68 = v79;
  if ( v79 != 0 )
  {
    v79 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v68 + 16LL))(v68);
  }
  return (unsigned int)Instance;
}

// ==================== 0x180017550: CUMRDPListenerBase::InitializeInstance(ushort *,CUMRDPProtocolManager *,_WRDS_SETTINGS *) ====================
__int64 __fastcall CUMRDPListenerBase::InitializeInstance(
        CUMRDPListenerBase *this,
        unsigned __int16 *a2,
        CUMRDPProtocolManager *a3,
        _WRDS_SETTINGS *a4)
{
  const struct _tlgProvider_t *v7; // rcx
  int Instance; // edi
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const char **v11; // rax
  struct _tlgWrapSz<char> *v13; // [rsp+30h] [rbp-40h]
  struct _tlgWrapSz<char> *v14; // [rsp+40h] [rbp-30h]
  struct _tlgWrapSz<char> *v15; // [rsp+48h] [rbp-28h]
  const char *v16; // [rsp+50h] [rbp-20h] BYREF
  const char *v17; // [rsp+58h] [rbp-18h] BYREF
  const char *v18; // [rsp+60h] [rbp-10h] BYREF
  const char *v19; // [rsp+68h] [rbp-8h] BYREF
  int v20; // [rsp+90h] [rbp+20h] BYREF
  int v21; // [rsp+A0h] [rbp+30h] BYREF

  StringCchCopyW((unsigned __int16 *)this + 64, 0x20u, a2);
  if ( a3 != *((CUMRDPProtocolManager **)this + 25) )
  {
    TCntPtr<CUMRDPProtocolManager>::SafeRelease((CUMRDPListenerBase *)((char *)this + 200));
    *((_QWORD *)this + 25) = a3;
    TCntPtr<CUMRDPProtocolManager>::SafeAddRef((CUMRDPListenerBase *)((char *)this + 200));
  }
  Instance = __RDPAPIDLL__CreateInstance(
               *((IUnknown **)this + 14),
               &CLSID_RDPENCTcpStreamPool,
               &IID_IRDPENCTcpStreamPool,
               (void **)this + 31);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 24LL))(*((_QWORD *)this + 31));
    if ( Instance < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        return (unsigned int)Instance;
      v20 = 681;
      v19 = "Failed to initialize the stream pool";
      v18 = "InitializeInstance";
      v17 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      v16 = "Error HResult failed";
      v15 = (struct _tlgWrapSz<char> *)&v19;
      v14 = (struct _tlgWrapSz<char> *)&v18;
      v13 = (struct _tlgWrapSz<char> *)&v17;
      v11 = &v16;
      goto LABEL_6;
    }
    if ( a4 != nullptr )
    {
      CTSCriticalSection::Lock((CUMRDPListenerBase *)((char *)this + 264));
      *(_OWORD *)((char *)this + 280) = *(_OWORD *)&a4->WRdsSettingType;
      *(_OWORD *)((char *)this + 296) = *(_OWORD *)&a4->WRdsSetting.WRdsSettings1.WRdsDisableLPTStatus;
      *(_OWORD *)((char *)this + 312) = *(_OWORD *)&a4->WRdsSetting.WRdsSettings1.WRdsDisableCdmStatus;
      *(_OWORD *)((char *)this + 328) = *(_OWORD *)&a4->WRdsSetting.WRdsSettings1.WRdsDisablePnpStatus;
      *(_OWORD *)((char *)this + 344) = *(_OWORD *)&a4->WRdsSetting.WRdsSettings1.WRdsColorDepthStatus;
      *(_OWORD *)((char *)this + 360) = *(_OWORD *)&a4->WRdsSetting.WRdsSettings1.WRdsDisableEncryptionStatus;
      *(_OWORD *)((char *)this + 376) = *(_OWORD *)&a4->WRdsSetting.WRdsSettings1.WRdsMaxIdleTimeStatus;
      *(_OWORD *)((char *)this + 392) = *(_OWORD *)&a4->WRdsSetting.WRdsSettings1.WRdsMaxConnectTimeStatus;
      *((_DWORD *)this + 102) = a4->WRdsSetting.WRdsSettings1.WRdsKeepAliveIntervalValue;
      CTSCriticalSection::UnLock((CUMRDPListenerBase *)((char *)this + 264));
    }
  }
  else if ( (unsigned int)CallbackContext > 2 )
  {
    v20 = 678;
    v16 = "Failed to create the stream pool";
    v17 = "InitializeInstance";
    v18 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v19 = "Error HResult failed";
    v15 = (struct _tlgWrapSz<char> *)&v16;
    v14 = (struct _tlgWrapSz<char> *)&v17;
    v13 = (struct _tlgWrapSz<char> *)&v18;
    v11 = &v19;
LABEL_6:
    v21 = Instance;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v7,
      &unk_1801956A8,
      v9,
      v10,
      (const struct _tlgWrapSz<char> *)v11,
      (const struct _tlgWrapperByVal<4> *)&v21,
      v13,
      (const struct _tlgWrapperByVal<4> *)&v20,
      v14,
      v15);
  }
  return (unsigned int)Instance;
}

// ==================== 0x180018690: CUMRDPListenerBase::GetListenerName(ushort *,ulong) ====================
__int64 __fastcall CUMRDPListenerBase::GetListenerName(
        CUMRDPListenerBase *this,
        CUMRDPListenerBase *a2,
        unsigned int a3)
{
  __int64 v3; // r9
  __int64 v4; // r8
  __int64 v5; // r10
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  __int64 result; // rax

  v3 = a3;
  if ( (unsigned __int64)a3 - 1 > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a3 != 0 )
      *(_WORD *)a2 = 0;
  }
  else
  {
    v4 = 2147483646LL - a3;
    v5 = this - a2;
    do
    {
      if ( v4 + v3 == 0 )
        break;
      v6 = *(_WORD *)((char *)a2 + v5 + 128);
      if ( v6 == 0 )
        break;
      *(_WORD *)a2 = v6;
      a2 = (CUMRDPListenerBase *)((char *)a2 + 2);
      --v3;
    }
    while ( v3 != 0 );
    v7 = (unsigned __int16 *)((char *)a2 - 2);
    if ( v3 != 0 )
      v7 = (unsigned __int16 *)a2;
    *v7 = 0;
    return v3 == 0 ? 0x8007007A : 0;
  }
  return result;
}

// ==================== 0x180023e60: CUMRDPListenerBase::IsTerminated(void) ====================
__int64 __fastcall CUMRDPListenerBase::IsTerminated(CUMRDPListenerBase *this)
{
  return *((unsigned int *)this + 31);
}

// ==================== 0x1800315e0: CUMRDPListenerBase::StopListen(void) ====================
__int64 __fastcall CUMRDPListenerBase::StopListen(
        CUMRDPListenerBase *this,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v5; // rcx
  int v6; // esi
  int v7; // eax
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  __int64 v14; // rcx
  const char *v16; // [rsp+40h] [rbp-18h] BYREF
  const char *v17; // [rsp+80h] [rbp+28h] BYREF
  __int64 v18; // [rsp+88h] [rbp+30h] BYREF
  const char *v19; // [rsp+90h] [rbp+38h] BYREF
  const char *v20; // [rsp+98h] [rbp+40h] BYREF

  v18 = 0;
  v5 = *((const struct _tlgProvider_t **)this + 13);
  v6 = 0;
  if ( v5 != nullptr && *((_DWORD *)this + 28) != 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(const struct _tlgProvider_t *, GUID *, __int64 *))v5)(
           v5,
           &IID_IRDPENCPlatformContext,
           &v18);
    v6 = v7;
    if ( v7 < 0 && (unsigned int)CallbackContext > 3 )
    {
      LODWORD(v17) = v7;
      v19 = "StopListen";
      v20 = "Failed to QI for RDPENC platform context";
      v16 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v5,
        &unk_18019747F,
        a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v19);
    }
    *((_DWORD *)this + 28) = 0;
  }
  if ( (unsigned int)CallbackContext > 4 )
  {
    v17 = (char *)this - 8;
    v19 = "Listener stopping";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      v5,
      &unk_1801976E2,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v19,
      (const struct _tlgWrapperByVal<8> *)&v17);
  }
  if ( v18 != 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v18 + 80LL))(
           v18,
           L"RdpSqmLoggerInterface",
           0) < 0
      && (unsigned int)CallbackContext > 3 )
    {
      v17 = "SetPropertyInterface(RDP_SQM_LOGGER) failed.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v8,
        &unk_1801975EF,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v17);
    }
    v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v18 + 80LL))(
           v18,
           L"CListenerEx::CListenerCallback",
           0);
    if ( v6 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v17 = "SetPropertyInterface(CONN_PROPERTY_LISTENER_CALLBACK) failed.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v11,
        &unk_1801975EF,
        v12,
        v13,
        (const struct _tlgWrapSz<char> *)&v17);
    }
  }
  if ( *((_QWORD *)this + 9) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerBase *)((char *)this + 72));
    *((_QWORD *)this + 9) = 0;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerBase *)((char *)this + 72));
  }
  *((_DWORD *)this + 58) = 0;
  v14 = v18;
  if ( v18 != 0 )
  {
    v18 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return (unsigned int)v6;
}

// ==================== 0x1800398b0: CUMRDPListenerBase::CUMRDPListenerBase(void) ====================
CUMRDPListenerBase *__fastcall CUMRDPListenerBase::CUMRDPListenerBase(CUMRDPListenerBase *this)
{
  CTraceAndLogUtil<class IRdpStateTransitionEventLogCallbacks> *v2; // rcx

  *((_DWORD *)this + 6) = 0;
  *((_OWORD *)this + 2) = 0;
  *((_OWORD *)this + 3) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_BYTE *)this + 72) = 0;
  *(_QWORD *)this = &CUMRDPListenerBase::`vftable'{for `IUMRDPListener'};
  *((_QWORD *)this + 1) = &CUMRDPListenerBase::`vftable'{for `IWRdsProtocolListener'};
  *((_QWORD *)this + 2) = &CUMRDPListenerBase::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_DWORD *)this + 26) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 14) = 0;
  *((_DWORD *)this + 30) = 0;
  *((_DWORD *)this + 31) = 1;
  *((_QWORD *)this + 25) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 26) = &CTSSimpleComPtrArray<IUMRDPConnection>::`vftable';
  *((_DWORD *)this + 60) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 68) = 0;
  *((_QWORD *)this + 33) = 0;
  *((_QWORD *)this + 52) = 0;
  v2 = (CUMRDPListenerBase *)((char *)this + 424);
  *(_QWORD *)v2 = 0;
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::CreateEventLogSession(v2, nullptr);
  return this;
}

// ==================== 0x18003a2d4: CUMRDPListenerBase::~CUMRDPListenerBase(void) ====================
void __fastcall CUMRDPListenerBase::~CUMRDPListenerBase(
        CUMRDPListenerBase *this,
        __int64 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  const char *v9; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)this = &CUMRDPListenerBase::`vftable'{for `IUMRDPListener'};
  *((_QWORD *)this + 1) = &CUMRDPListenerBase::`vftable'{for `IWRdsProtocolListener'};
  *((_QWORD *)this + 2) = &CUMRDPListenerBase::`vftable'{for `IWTSRedirectedAuthenticationKeyList'};
  if ( (unsigned int)CallbackContext > 4 )
  {
    v9 = "------>Listener terminated<--------";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
      this,
      &unk_180197670,
      a3,
      a4,
      (const struct _tlgWrapSz<char> *)&v9);
  }
  v5 = (_QWORD *)((char *)this + 88);
  v6 = *((_QWORD *)this + 11);
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
    if ( *v5 != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerBase *)((char *)this + 88));
      *v5 = 0;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerBase *)((char *)this + 88));
    }
  }
  v7 = (_QWORD *)((char *)this + 248);
  v8 = *((_QWORD *)this + 31);
  if ( v8 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    if ( *v7 != 0 )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerBase *)((char *)this + 248));
      *v7 = 0;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerBase *)((char *)this + 248));
    }
  }
  CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::~CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>((CUMRDPListenerBase *)((char *)this + 424));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerBase *)((char *)this + 416));
  CTSCriticalSection::Terminate((CUMRDPListenerBase *)((char *)this + 264));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerBase *)((char *)this + 248));
  CTSSimpleComPtrArray<IUMRDPConnection>::~CTSSimpleComPtrArray<IUMRDPConnection>((CUMRDPListenerBase *)((char *)this + 208));
  TCntPtr<CUMRDPProtocolManager>::SafeRelease((CUMRDPListenerBase *)((char *)this + 200));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerBase *)((char *)this + 112));
  CTSCriticalSection::Terminate((CUMRDPListenerBase *)((char *)this + 96));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerBase *)((char *)this + 88));
  TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerBase *)((char *)this + 80));
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CUMRDPListenerBase *)((char *)this + 32));
}

// ==================== 0x18003b6c0: CUMRDPListenerBase::AddKey(_GUID const &,uchar *,ulong) ====================
__int64 __fastcall CUMRDPListenerBase::AddKey(CUMRDPListenerBase *this, const _GUID *a2, unsigned __int8 *a3)
{
  __int64 v3; // rcx
  __int64 result; // rax

  v3 = *((_QWORD *)this + 50);
  result = 2147549183LL;
  if ( v3 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, unsigned __int8 *))(*(_QWORD *)v3 + 24LL))(v3, a2, a3);
  return result;
}

// ==================== 0x18003d5d0: CUMRDPListenerBase::ClearGlobalObjects(void) ====================
static void __fastcall CUMRDPListenerBase::ClearGlobalObjects()
{
  RDPENCORE_AddGlobalObject(&CLSID_RDPEventLogSession, &IID_IRDPEventLog, 0);
  RDPENCORE_AddGlobalObject(&CLSID_CTsWatchdog, &IID_ITsWatchdog, 0);
  RDPENCORE_AddGlobalObject(&CLSID_RDPPlatformPerfMonLogger, &IID_IRdpPerfMonLogger, 0);
  RDPENCORE_AddGlobalObject(&CLSID_GlobalPipeMgr, &IID_IGlobalPipeMgr, 0);
}

// ==================== 0x18003d8f0: CUMRDPListenerBase::ConsumeKey(_GUID const &,uchar *,ulong *) ====================
__int64 __fastcall CUMRDPListenerBase::ConsumeKey(
        CUMRDPListenerBase *this,
        const _GUID *a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *((_QWORD *)this + 50);
  result = 2147549183LL;
  if ( v4 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, unsigned __int8 *, unsigned int *))(*(_QWORD *)v4 + 32LL))(
             v4,
             a2,
             a3,
             a4);
  return result;
}

// ==================== 0x18003fae0: CUMRDPListenerBase::DumpListenerConfiguration(void) ====================
void __fastcall CUMRDPListenerBase::DumpListenerConfiguration(CUMRDPListenerBase *this)
{
  const _GUID *v2; // r8
  const _GUID *v3; // r9
  const char *v4; // rbx
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  int v14; // eax
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  int v17; // eax
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  int v20; // eax
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  DWORD i; // ebx
  int v24; // eax
  const struct _tlgProvider_t *v25; // rcx
  const _GUID *v26; // r8
  const _GUID *v27; // r9
  const unsigned __int16 *lpcbMaxSubKeyLen; // [rsp+28h] [rbp-D8h]
  int v29; // [rsp+60h] [rbp-A0h] BYREF
  const char *v30; // [rsp+68h] [rbp-98h] BYREF
  const char *v31; // [rsp+70h] [rbp-90h] BYREF
  DWORD cchValueName; // [rsp+78h] [rbp-88h] BYREF
  const char *v33; // [rsp+80h] [rbp-80h] BYREF
  DWORD Type; // [rsp+88h] [rbp-78h] BYREF
  DWORD cbData; // [rsp+8Ch] [rbp-74h] BYREF
  DWORD cValues; // [rsp+90h] [rbp-70h] BYREF
  int v37; // [rsp+94h] [rbp-6Ch] BYREF
  HKEY hKey; // [rsp+98h] [rbp-68h] BYREF
  WCHAR SubKey[264]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 Data[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  memset_0(SubKey, 0, 0x20Au);
  cchValueName = 0;
  memset_0(Data, 0, 0x20Au);
  cbData = 0;
  Type = 0;
  cValues = 0;
  v37 = 0;
  hKey = nullptr;
  v4 = (char *)this + 128;
  if ( v4 == nullptr )
  {
    if ( (unsigned int)CallbackContext <= 3 )
      return;
    v29 = -2147467261;
    v31 = "Listener name is NULL";
    v33 = "DumpListenerConfiguration";
    v30 = "Error condition failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)"DumpListenerConfiguration",
      &unk_18019747F,
      v2,
      v3,
      (const struct _tlgWrapSz<char> *)&v30,
      (const struct _tlgWrapSz<char> *)&v31,
      (const struct _tlgWrapperByVal<4> *)&v29,
      (const struct _tlgWrapSz<char> *)&v33);
    goto LABEL_43;
  }
  RDPENCHLPREG_ReadValueDWORD(
    -2147483646,
    L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
    L"fUseUdpPortRedirector",
    &v37);
  ReadRegistryStringValue(
    HKEY_LOCAL_MACHINE,
    L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
    L"ReverseConnectionListener",
    Data,
    0x104u,
    lpcbMaxSubKeyLen);
  if ( (unsigned int)CallbackContext > 4 )
  {
    v29 = v37;
    v30 = (const char *)L"fUseUdpPortRedirector";
    v31 = "Global configuration value";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v5,
      &unk_180197521,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v31,
      (const struct _tlgWrapSz<unsigned short> *)&v30,
      (const struct _tlgWrapperByVal<4> *)&v29);
    if ( (unsigned int)CallbackContext > 4 )
    {
      v33 = "Global configuration value";
      v30 = (const char *)Data;
      v31 = (const char *)L"ReverseConnectionListener";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v8,
        &unk_1801974ED,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)&v33,
        (const struct _tlgWrapSz<unsigned short> *)&v31,
        (const struct _tlgWrapSz<unsigned short> *)&v30);
      if ( (unsigned int)CallbackContext > 4 )
      {
        v30 = v4;
        v31 = "Listener configuration dump";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v11,
          &unk_180197584,
          v12,
          v13,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapSz<unsigned short> *)&v30);
      }
    }
  }
  v14 = StringCchPrintfW(
          SubKey,
          0x105u,
          L"%s\\%s",
          L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
          v4);
  if ( v14 < 0 )
  {
    if ( (unsigned int)CallbackContext > 3 )
    {
      v29 = v14;
      v30 = "DumpListenerConfiguration";
      v31 = "StringCchPrintf failure";
      v33 = "Warning HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"DumpListenerConfiguration",
        &unk_18019747F,
        v15,
        v16,
        (const struct _tlgWrapSz<char> *)&v33,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<char> *)&v30);
    }
    goto LABEL_43;
  }
  v17 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
  if ( v17 != 0 )
  {
    if ( v17 > 0 )
      v17 = (unsigned __int16)v17 | 0x80070000;
    if ( (unsigned int)CallbackContext > 3 )
    {
      v29 = v17;
      v30 = "DumpListenerConfiguration";
      v31 = "Failed to open listener's key";
      v33 = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"DumpListenerConfiguration",
        &unk_18019747F,
        v18,
        v19,
        (const struct _tlgWrapSz<char> *)&v33,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<char> *)&v30);
    }
    goto LABEL_43;
  }
  v20 = RegQueryInfoKeyW(
          hKey,
          nullptr,
          nullptr,
          nullptr,
          nullptr,
          nullptr,
          nullptr,
          &cValues,
          nullptr,
          nullptr,
          nullptr,
          nullptr);
  if ( v20 != 0 )
  {
    if ( v20 > 0 )
      v20 = (unsigned __int16)v20 | 0x80070000;
    if ( (unsigned int)CallbackContext > 3 )
    {
      v29 = v20;
      v30 = "DumpListenerConfiguration";
      v31 = "Failed to query listener's key";
      v33 = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)"DumpListenerConfiguration",
        &unk_18019747F,
        v21,
        v22,
        (const struct _tlgWrapSz<char> *)&v33,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<char> *)&v30);
    }
    goto LABEL_43;
  }
  for ( i = 0; i < cValues; ++i )
  {
    Type = 0;
    cchValueName = 260;
    cbData = 520;
    memset_0(SubKey, 0, 0x20Au);
    memset_0(Data, 0, 0x20Au);
    v24 = RegEnumValueW(hKey, i, SubKey, &cchValueName, nullptr, &Type, (LPBYTE)Data, &cbData);
    if ( v24 == 259 )
      break;
    if ( v24 != 0 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        if ( v24 > 0 )
          v24 = (unsigned __int16)v24 | 0x80070000;
        v29 = v24;
        v30 = "Failure during querying a value";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v25,
          &unk_180197555,
          v26,
          v27,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapperByVal<4> *)&v29);
      }
    }
    else
    {
      if ( Type != 4 )
      {
        if ( Type == 1 && cbData >= 2 )
        {
          if ( cchValueName != 0 && (unsigned int)CallbackContext > 4 )
          {
            v33 = "Listener configuration value:";
            v30 = (const char *)Data;
            v31 = (const char *)SubKey;
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
              v25,
              &unk_1801974ED,
              v26,
              v27,
              (const struct _tlgWrapSz<char> *)&v33,
              (const struct _tlgWrapSz<unsigned short> *)&v31,
              (const struct _tlgWrapSz<unsigned short> *)&v30);
          }
          continue;
        }
LABEL_39:
        if ( cchValueName != 0 && (unsigned int)CallbackContext > 4 )
        {
          v30 = (const char *)SubKey;
          v31 = "Listener configuration value of unexpected type:";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
            v25,
            &unk_1801974C0,
            v26,
            v27,
            (const struct _tlgWrapSz<char> *)&v31,
            (const struct _tlgWrapSz<unsigned short> *)&v30);
        }
        continue;
      }
      if ( cbData != 4 )
        goto LABEL_39;
      if ( cchValueName != 0 && (unsigned int)CallbackContext > 4 )
      {
        v29 = *(_DWORD *)Data;
        v30 = (const char *)SubKey;
        v31 = "Listener configuration value:";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          v25,
          &unk_180197521,
          v26,
          v27,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapSz<unsigned short> *)&v30,
          (const struct _tlgWrapperByVal<4> *)&v29);
      }
    }
  }
LABEL_43:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}

// ==================== 0x180040830: CUMRDPListenerBase::FinalRelease(void) ====================
__int64 __fastcall CUMRDPListenerBase::FinalRelease(CUMRDPListenerBase *this)
{
  *((_DWORD *)this + 31) = 1;
  return 0;
}

// ==================== 0x180045114: CUMRDPListenerBase::LogListenerConfigCheckpoint(void) ====================
void __fastcall CUMRDPListenerBase::LogListenerConfigCheckpoint(CUMRDPListenerBase *this)
{
  const _GUID *v2; // r8
  const _GUID *v3; // r9
  const unsigned __int16 *v4; // rbx
  int v5; // eax
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __m128i v10; // xmm0
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  struct _tlgWrapSz<char> *v14; // [rsp+28h] [rbp-E8h]
  struct _tlgWrapSz<char> *v15; // [rsp+28h] [rbp-E8h]
  struct _tlgWrapSz<char> *v16; // [rsp+28h] [rbp-E8h]
  struct _tlgWrapSz<char> *v17; // [rsp+28h] [rbp-E8h]
  int v18; // [rsp+90h] [rbp-80h] BYREF
  HKEY hKey; // [rsp+98h] [rbp-78h] BYREF
  int v20; // [rsp+A0h] [rbp-70h] BYREF
  int v21; // [rsp+A4h] [rbp-6Ch] BYREF
  int v22; // [rsp+A8h] [rbp-68h] BYREF
  const char *v23; // [rsp+B0h] [rbp-60h] BYREF
  const char *v24; // [rsp+B8h] [rbp-58h] BYREF
  const char *v25; // [rsp+C0h] [rbp-50h] BYREF
  unsigned __int16 *v26; // [rsp+C8h] [rbp-48h] BYREF
  unsigned __int16 *v27; // [rsp+D0h] [rbp-40h] BYREF
  unsigned __int16 *v28; // [rsp+D8h] [rbp-38h] BYREF
  const unsigned __int16 *v29; // [rsp+E0h] [rbp-30h] BYREF
  __m128i *v30; // [rsp+E8h] [rbp-28h] BYREF
  const char *v31; // [rsp+F0h] [rbp-20h] BYREF
  const char *v32; // [rsp+F8h] [rbp-18h] BYREF
  __int64 v33; // [rsp+100h] [rbp-10h] BYREF
  const char *v34; // [rsp+108h] [rbp-8h] BYREF
  GUID ActivityId; // [rsp+110h] [rbp+0h] BYREF
  __m128i v36; // [rsp+120h] [rbp+10h] BYREF
  unsigned __int16 v37[40]; // [rsp+130h] [rbp+20h] BYREF
  unsigned __int16 v38[40]; // [rsp+180h] [rbp+70h] BYREF
  unsigned __int16 v39[40]; // [rsp+1D0h] [rbp+C0h] BYREF
  unsigned __int16 v40[40]; // [rsp+220h] [rbp+110h] BYREF

  hKey = nullptr;
  v22 = 0;
  v21 = 0;
  v20 = 0;
  memset_0(v38, 0, sizeof(v38));
  memset_0(v37, 0, sizeof(v37));
  memset_0(v39, 0, sizeof(v39));
  memset_0(v40, 0, sizeof(v40));
  v4 = (const unsigned __int16 *)((char *)this + 128);
  if ( v4 != nullptr )
  {
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
           0,
           0x20019u,
           &hKey);
    if ( v5 != 0 )
    {
      if ( v5 > 0 )
        v5 = (unsigned __int16)v5 | 0x80070000;
      if ( (unsigned int)CallbackContext > 3 )
      {
        v18 = v5;
        v25 = "LogListenerConfigCheckpoint";
        v24 = "Failed to open listener's key";
        v23 = "Error condition failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)"LogListenerConfigCheckpoint",
          &unk_18019747F,
          v6,
          v7,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapSz<char> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v25);
      }
    }
    else
    {
      RDPENCHLPREG_ReadValueDWORD(hKey, v4, L"fReverseConnectMode", &v22);
      RDPENCHLPREG_ReadValueDWORD(hKey, v4, L"fEnableWinStation", &v21);
      RDPENCHLPREG_ReadValueDWORD(hKey, 0, L"fUseUdpPortRedirector", &v20);
      ReadRegistryStringValue(hKey, v4, L"LoadableProtocol_Object", v38, 0x28u, (const unsigned __int16 *)v14);
      ReadRegistryStringValue(hKey, v4, L"TerminalClassGUID", v37, 0x28u, (const unsigned __int16 *)v15);
      ReadRegistryStringValue(hKey, v4, L"WdPrefix", v39, 0x28u, (const unsigned __int16 *)v16);
      ReadRegistryStringValue(hKey, nullptr, L"ReverseConnectionListener", v40, 0x28u, (const unsigned __int16 *)v17);
      if ( (unsigned int)CallbackContext > 4
        && (unsigned __int8)tlgKeywordOn(&CallbackContext, 0x470000000000LL, v8, v9) != 0 )
      {
        v29 = v4;
        v25 = (const char *)v37;
        v26 = v38;
        v27 = v39;
        v28 = v40;
        v18 = v20;
        LODWORD(v23) = v21;
        LODWORD(v24) = v22;
        v10 = *(__m128i *)RdpActivityId::GetCurrentActivityId(&ActivityId);
        v33 = 0x1000000;
        v30 = &v36;
        v31 = "Listener";
        v32 = "Stack";
        v34 = "Checkpoint";
        v36 = v10;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v11,
          &unk_180197387,
          v12,
          v13,
          (const struct _tlgWrapSz<char> *)&v34,
          (const struct _tlgWrapperByVal<8> *)&v33,
          (const struct _tlgWrapSz<char> *)&v32,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapperByRef<16> *)&v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<unsigned short> *)&v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapSz<unsigned short> *)&v26,
          (const struct _tlgWrapSz<unsigned short> *)&v25);
      }
    }
  }
  else
  {
    if ( (unsigned int)CallbackContext <= 3 )
      return;
    v18 = -2147467261;
    v23 = "Listener name is NULL";
    v24 = "LogListenerConfigCheckpoint";
    v25 = "Error condition failed";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      (const struct _tlgProvider_t *)"LogListenerConfigCheckpoint",
      &unk_18019747F,
      v2,
      v3,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapSz<char> *)&v23,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapSz<char> *)&v24);
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}

// ==================== 0x18004f160: CUMRDPListenerBase::StartListen(IWRdsProtocolListenerCallback *) ====================
__int64 __fastcall CUMRDPListenerBase::StartListen(CUMRDPListenerBase *this, IWRdsProtocolListenerCallback *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  int v5; // ebx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  const struct _tlgWrapSz<char> *v8; // rax
  int v9; // eax
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  unsigned __int64 v12; // rcx
  const char *v13; // rax
  int v14; // eax
  struct _tlgWrapperByVal<4> *v16; // [rsp+30h] [rbp-50h]
  struct _tlgWrapSz<char> *v17; // [rsp+40h] [rbp-40h]
  struct _tlgWrapSz<char> *v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h] BYREF
  const char *v20; // [rsp+58h] [rbp-28h] BYREF
  const char *v21; // [rsp+60h] [rbp-20h] BYREF
  const char *v22; // [rsp+68h] [rbp-18h] BYREF
  _QWORD v23[2]; // [rsp+70h] [rbp-10h] BYREF
  const char *v24; // [rsp+A0h] [rbp+20h] BYREF
  const char *v25; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+38h] BYREF

  v26 = 0;
  v19 = 0;
  v5 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 13))(
         *((_QWORD *)this + 13),
         &IID_IRDPENCPlatformContext,
         &v26);
  if ( v5 >= 0 )
  {
    if ( *((_DWORD *)this + 28) == 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v26 + 96LL))(v26);
      if ( v5 < 0 )
      {
        if ( (unsigned int)CallbackContext <= 2 )
          goto LABEL_24;
        LODWORD(v24) = 351;
        v23[0] = "Failed to initialize instance platform context";
        v22 = "StartListen";
        v21 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        v20 = "Error HResult failed";
        v18 = (struct _tlgWrapSz<char> *)v23;
        v17 = (struct _tlgWrapSz<char> *)&v22;
        v16 = (struct _tlgWrapperByVal<4> *)&v21;
        v8 = (const struct _tlgWrapSz<char> *)&v20;
        goto LABEL_4;
      }
      *((_DWORD *)this + 28) = 1;
    }
    if ( *((_DWORD *)this + 58) != 0 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        v24 = "------>Listener already started<--------";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v4,
          &unk_1801975EF,
          v6,
          v7,
          (const struct _tlgWrapSz<char> *)&v24);
      }
LABEL_23:
      v5 = 0;
      goto LABEL_24;
    }
    if ( a2 != nullptr )
    {
      v9 = ((__int64 (__fastcall *)(IWRdsProtocolListenerCallback *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &IID_IUnknown,
             &v19);
      v12 = (unsigned int)v9;
      if ( v9 < 0 )
      {
        if ( (unsigned int)CallbackContext <= 3 )
          goto LABEL_21;
        v25 = "StartListen";
        v13 = "Failed to QI IWRdsProtocolListenerCallback for IUnknown";
        goto LABEL_20;
      }
      v14 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)v26 + 80LL))(
              v26,
              L"CListenerEx::CListenerCallback",
              v19);
      v12 = (unsigned int)v14;
      if ( v14 < 0 && (unsigned int)CallbackContext > 3 )
      {
        v25 = "StartListen";
        v13 = "Failed to save callback interface";
LABEL_20:
        v23[0] = v13;
        v22 = "HResult failed but continue";
        LODWORD(v24) = v12;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)v12,
          &unk_18019747F,
          v10,
          v11,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapSz<char> *)v23,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<char> *)&v25);
      }
    }
LABEL_21:
    *((_DWORD *)this + 58) = 1;
    if ( a2 != *((IWRdsProtocolListenerCallback **)this + 9) )
    {
      TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPListenerBase *)((char *)this + 72));
      *((_QWORD *)this + 9) = a2;
      TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPListenerBase *)((char *)this + 72));
    }
    goto LABEL_23;
  }
  if ( (unsigned int)CallbackContext > 2 )
  {
    LODWORD(v24) = 346;
    v20 = "Failed to QI for IRDPENCPlatformContext";
    v21 = "StartListen";
    v22 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
    v23[0] = "Error HResult failed";
    v18 = (struct _tlgWrapSz<char> *)&v20;
    v17 = (struct _tlgWrapSz<char> *)&v21;
    v16 = (struct _tlgWrapperByVal<4> *)&v22;
    v8 = (const struct _tlgWrapSz<char> *)v23;
LABEL_4:
    LODWORD(v25) = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v4,
      &unk_1801956A8,
      v6,
      v7,
      v8,
      (const struct _tlgWrapperByVal<4> *)&v25,
      v16,
      (const struct _tlgWrapperByVal<4> *)&v24,
      v17,
      v18);
  }
LABEL_24:
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v19);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v26);
  return (unsigned int)v5;
}

// ==================== 0x1800519b0: CUMRDPListenerBase::StartNeededService(ushort const *,ushort const * * const,ulong) ====================
__int64 __fastcall CUMRDPListenerBase::StartNeededService(
        CUMRDPListenerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 **const a3,
        DWORD a4)
{
  SC_HANDLE v7; // rax
  unsigned int v8; // ebx
  SC_HANDLE v9; // rsi
  SC_HANDLE v10; // rax
  SC_HANDLE v11; // rdi
  signed int LastError; // eax
  signed int v13; // eax
  signed int v14; // eax

  v7 = OpenSCManagerW(nullptr, nullptr, 0x80000000);
  v8 = 0;
  v9 = v7;
  if ( v7 != nullptr )
  {
    v10 = OpenServiceW(v7, a2, 0x10u);
    v11 = v10;
    if ( v10 != nullptr )
    {
      if ( !StartServiceW(v10, a4, a3) )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        if ( LastError == -2147023840 )
          LastError = 0;
        v8 = LastError;
      }
      CloseServiceHandle(v11);
    }
    else
    {
      v13 = GetLastError();
      if ( v13 > 0 )
        v8 = (unsigned __int16)v13 | 0x80070000;
      else
        v8 = v13;
    }
    CloseServiceHandle(v9);
  }
  else
  {
    v14 = GetLastError();
    if ( v14 > 0 )
      return (unsigned __int16)v14 | 0x80070000;
    else
      return (unsigned int)v14;
  }
  return v8;
}

