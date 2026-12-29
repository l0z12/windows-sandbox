// Binary: vmusrv.dll
// Group:  VSmbEngineTraceProvider/OpenFileRelativeToShareRoot.c
// Functions: 3

// ==================== 0x180003484: VSmbEngineTraceProvider::OpenFileRelativeToShareRoot::StartActivity(_UNICODE_STRING const *,uint,uint,uint,uint,uint,_GUID const *) ====================
void __fastcall VSmbEngineTraceProvider::OpenFileRelativeToShareRoot::StartActivity(
        RTL_SRWLOCK **this,
        const _UNICODE_STRING *a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        const _GUID *a8)
{
  RTL_SRWLOCK *v12; // rbx
  RTL_SRWLOCK *v13; // rbx
  __int64 v14; // rax
  GUID v15; // xmm0
  const struct _tlgProvider_t *v16; // rax
  const struct _tlgProvider_t *v17; // rsi
  const GUID *v18; // rax
  __int64 v19; // r8
  int Length; // ecx
  wil::details::ThreadFailureCallbackHolder *v21; // rcx
  unsigned int v22; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v23; // [rsp+44h] [rbp-C4h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-B0h] BYREF
  __int64 ActivityId; // [rsp+60h] [rbp-A8h] BYREF
  GUID ActivityId_8; // [rsp+68h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+78h] [rbp-90h] BYREF
  void *v31; // [rsp+88h] [rbp-80h]
  int v32; // [rsp+90h] [rbp-78h]
  int v33; // [rsp+94h] [rbp-74h]
  __int64 *p_ActivityId; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A0h] [rbp-68h]
  PSRWLOCK *p_SRWLock; // [rsp+A8h] [rbp-60h]
  __int64 v37; // [rsp+B0h] [rbp-58h]
  _DWORD *v38; // [rsp+B8h] [rbp-50h]
  __int64 v39; // [rsp+C0h] [rbp-48h]
  PWSTR Buffer; // [rsp+C8h] [rbp-40h]
  _DWORD v41[2]; // [rsp+D0h] [rbp-38h] BYREF
  __int64 *v42; // [rsp+D8h] [rbp-30h]
  __int64 v43; // [rsp+E0h] [rbp-28h]
  int *v44; // [rsp+E8h] [rbp-20h]
  __int64 v45; // [rsp+F0h] [rbp-18h]
  unsigned int *v46; // [rsp+F8h] [rbp-10h]
  __int64 v47; // [rsp+100h] [rbp-8h]
  unsigned int *v48; // [rsp+108h] [rbp+0h]
  __int64 v49; // [rsp+110h] [rbp+8h]
  unsigned int *v50; // [rsp+118h] [rbp+10h]
  __int64 v51; // [rsp+120h] [rbp+18h]

  if ( a8 != nullptr )
  {
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
      (wil::ActivityBase<class VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)this,
      a8);
  }
  else
  {
    ActivityId_8 = 0;
    EventActivityIdControl(1u, &ActivityId_8);
    v12 = *(this + 35);
    if ( v12 != nullptr )
    {
      v13 = v12 + 33;
      AcquireSRWLockExclusive(v13);
    }
    else
    {
      v13 = nullptr;
      SRWLock = nullptr;
    }
    v14 = (__int64)*(this + 34);
    v15 = ActivityId_8;
    *(_BYTE *)(v14 + 4) = 1;
    *(GUID *)(v14 + 24) = v15;
    if ( v13 != nullptr )
      ReleaseSRWLockExclusive(v13);
  }
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)this);
  v16 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
  v17 = v16;
  if ( *(_DWORD *)v16 > 5u
    && (*((_DWORD *)v16 + 4) & 0x1000000) != 0
    && (*((_QWORD *)v16 + 3) & 0x1000000LL) == *((_QWORD *)v16 + 3) )
  {
    v22 = a7;
    v23 = a6;
    v24 = a5;
    v25 = a4;
    LODWORD(v26) = a3;
    LODWORD(SRWLock) = GetCurrentThreadId();
    ActivityId = 0;
    v18 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<class VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)this);
    v19 = (__int64)*(this + 34);
    v39 = 2;
    v51 = 4;
    v50 = &v22;
    v49 = 4;
    v48 = &v23;
    v46 = &v24;
    v44 = &v25;
    v42 = &v26;
    v38 = v41;
    v47 = 4;
    v45 = 4;
    v43 = 4;
    Length = a2->Length;
    Buffer = a2->Buffer;
    p_SRWLock = &SRWLock;
    p_ActivityId = &ActivityId;
    ActivityId_8.Data2 = 0x105u;
    ActivityId_8.Data3 = 0u;
    UserData.Ptr = *((_QWORD *)v17 + 1);
    v41[0] = Length;
    v41[1] = 0;
    v37 = 4;
    v35 = 8;
    ActivityId_8.Data1 = 184549376;
    *(_QWORD *)ActivityId_8.Data4 = 0x1000000;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v31 = &unk_18009B3A5;
    UserData.Reserved = 2;
    v32 = 149;
    v33 = 1;
    EventWriteTransfer(
      *((_QWORD *)v17 + 4),
      (PCEVENT_DESCRIPTOR)&ActivityId_8,
      (LPCGUID)(v19 + 8),
      v18,
      0xBu,
      &UserData);
  }
  if ( !wil::details::ThreadFailureCallbackHolder::IsWatching((wil::details::ThreadFailureCallbackHolder *)(this + 36)) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(v21);
}

// ==================== 0x180031560: VSmbEngineTraceProvider::OpenFileRelativeToShareRoot::StopActivity(void) ====================
void __fastcall VSmbEngineTraceProvider::OpenFileRelativeToShareRoot::StopActivity(
        VSmbEngineTraceProvider::OpenFileRelativeToShareRoot *this)
{
  __int64 v2; // rax
  int v3; // ecx
  __int64 v4; // rsi
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // rsi
  __int64 v7; // rcx
  wil::details::ThreadFailureCallbackHolder *v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  const struct _tlgProvider_t *v10; // r9
  unsigned int v11; // [rsp+C8h] [rbp-80h] BYREF
  int v12; // [rsp+CCh] [rbp-7Ch] BYREF
  DWORD CurrentThreadId; // [rsp+D0h] [rbp-78h] BYREF
  int v14; // [rsp+D4h] [rbp-74h] BYREF
  int v15; // [rsp+D8h] [rbp-70h] BYREF
  int v16; // [rsp+DCh] [rbp-6Ch] BYREF
  int v17; // [rsp+E0h] [rbp-68h] BYREF
  int v18; // [rsp+E4h] [rbp-64h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v20; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v21; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v22; // [rsp+100h] [rbp-48h] BYREF
  __int64 v23; // [rsp+108h] [rbp-40h] BYREF
  __int64 v24; // [rsp+110h] [rbp-38h] BYREF
  __int64 v25; // [rsp+118h] [rbp-30h] BYREF
  __int64 v26; // [rsp+120h] [rbp-28h] BYREF
  __int64 v27; // [rsp+128h] [rbp-20h] BYREF
  __int64 v28; // [rsp+130h] [rbp-18h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+138h] [rbp-10h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+148h] [rbp+0h] BYREF
  void *v31; // [rsp+158h] [rbp+10h]
  int v32; // [rsp+160h] [rbp+18h]
  int v33; // [rsp+164h] [rbp+1Ch]
  __int64 *v34; // [rsp+168h] [rbp+20h]
  int v35; // [rsp+170h] [rbp+28h]
  int v36; // [rsp+174h] [rbp+2Ch]
  int *v37; // [rsp+178h] [rbp+30h]
  int v38; // [rsp+180h] [rbp+38h]
  int v39; // [rsp+184h] [rbp+3Ch]
  DWORD *p_CurrentThreadId; // [rsp+188h] [rbp+40h]
  int v41; // [rsp+190h] [rbp+48h]
  int v42; // [rsp+194h] [rbp+4Ch]

  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 72);
  if ( v3 < 0 && v3 == *(_DWORD *)(v2 + 88) && (v4 = v2 + 80, v2 != -80) )
  {
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v9 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    if ( *(_DWORD *)v9 > 5u && (unsigned __int8)tlgKeywordOn(v9, 0x1000000) != 0 )
    {
      v20 = *(_QWORD *)(v4 + 48);
      v14 = *(_DWORD *)(v4 + 68);
      v15 = *(_DWORD *)(v4 + 16);
      v21 = *(_QWORD *)(v4 + 120);
      v22 = *(_QWORD *)(v4 + 112);
      v16 = *(_DWORD *)(v4 + 104);
      v23 = *(_QWORD *)(v4 + 96);
      v24 = *(_QWORD *)(v4 + 88);
      v17 = *(_DWORD *)(v4 + 80);
      v25 = *(_QWORD *)(v4 + 72);
      v18 = *(_DWORD *)(v4 + 32);
      v26 = *(_QWORD *)(v4 + 24);
      v11 = *(_DWORD *)v4;
      v27 = *(_QWORD *)(v4 + 128);
      v12 = *(_DWORD *)(v4 + 64);
      v28 = *(_QWORD *)(v4 + 56);
      CurrentThreadId = *(_DWORD *)(v4 + 8);
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 1u;
      EventDescriptor.Level = 0u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      v19 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v10,
        &unk_18009B497,
        (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
        (const _GUID *)v10,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByVal<8> *)&EventDescriptor,
        (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<unsigned short> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<unsigned short> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v20);
    }
  }
  else
  {
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v5 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    v6 = v5;
    if ( *(_DWORD *)v5 > 5u
      && (*((_DWORD *)v5 + 4) & 0x1000000) != 0
      && (*((_QWORD *)v5 + 3) & 0x1000000LL) == *((_QWORD *)v5 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 34);
      v12 = *(_DWORD *)(v7 + 72);
      v19 = 0;
      p_CurrentThreadId = &CurrentThreadId;
      v41 = 4;
      v42 = 0;
      v37 = &v12;
      v38 = 4;
      v39 = 0;
      v34 = &v19;
      v35 = 8;
      v36 = 0;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Level = 5u;
      EventDescriptor.Opcode = 2u;
      EventDescriptor.Task = 0u;
      EventDescriptor.Keyword = 0x1000000;
      UserData.Ptr = *((_QWORD *)v6 + 1);
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      UserData.Reserved = 2;
      v31 = &unk_18009B446;
      v32 = 80;
      v33 = 1;
      v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v6 + 4), &EventDescriptor, (LPCGUID)(v7 + 8), nullptr, 5u, &UserData);
    }
  }
  if ( wil::details::ThreadFailureCallbackHolder::IsWatching((VSmbEngineTraceProvider::OpenFileRelativeToShareRoot *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v8);
}

// ==================== 0x18003c6bc: VSmbEngineTraceProvider::OpenFileRelativeToShareRoot::~OpenFileRelativeToShareRoot(void) ====================
void __fastcall VSmbEngineTraceProvider::OpenFileRelativeToShareRoot::~OpenFileRelativeToShareRoot(
        VSmbEngineTraceProvider::OpenFileRelativeToShareRoot *this)
{
  *(_QWORD *)this = &VSmbEngineTraceProvider::OpenFileRelativeToShareRoot::`vftable';
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

