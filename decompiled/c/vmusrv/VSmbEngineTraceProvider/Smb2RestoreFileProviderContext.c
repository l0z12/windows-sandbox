// Binary: vmusrv.dll
// Group:  VSmbEngineTraceProvider/Smb2RestoreFileProviderContext.c
// Functions: 3

// ==================== 0x1800067f0: VSmbEngineTraceProvider::Smb2RestoreFileProviderContext::StartActivity(_UNICODE_STRING *) ====================
void __fastcall VSmbEngineTraceProvider::Smb2RestoreFileProviderContext::StartActivity(
        VSmbEngineTraceProvider::Smb2RestoreFileProviderContext *this,
        _UNICODE_STRING *a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rax
  GUID v6; // xmm0
  const struct _tlgProvider_t *v7; // rax
  const struct _tlgProvider_t *v8; // rbx
  const GUID *v9; // rax
  __int64 v10; // r8
  int Length; // edx
  PWSTR Buffer; // rcx
  wil::details::ThreadFailureCallbackHolder *v13; // rcx
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-61h] BYREF
  __int64 v15; // [rsp+40h] [rbp-59h] BYREF
  GUID ActivityId; // [rsp+48h] [rbp-51h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-29h] BYREF
  void *v19; // [rsp+80h] [rbp-19h]
  int v20; // [rsp+88h] [rbp-11h]
  int v21; // [rsp+8Ch] [rbp-Dh]
  __int64 *v22; // [rsp+90h] [rbp-9h]
  int v23; // [rsp+98h] [rbp-1h]
  int v24; // [rsp+9Ch] [rbp+3h]
  PSRWLOCK *p_SRWLock; // [rsp+A0h] [rbp+7h]
  int v26; // [rsp+A8h] [rbp+Fh]
  int v27; // [rsp+ACh] [rbp+13h]
  _DWORD *v28; // [rsp+B0h] [rbp+17h]
  int v29; // [rsp+B8h] [rbp+1Fh]
  int v30; // [rsp+BCh] [rbp+23h]
  PWSTR v31; // [rsp+C0h] [rbp+27h]
  _DWORD v32[2]; // [rsp+C8h] [rbp+2Fh] BYREF

  ActivityId = 0;
  EventActivityIdControl(1u, &ActivityId);
  v4 = *((RTL_SRWLOCK **)this + 35);
  if ( v4 != nullptr )
  {
    v4 += 33;
    AcquireSRWLockExclusive(v4);
  }
  else
  {
    SRWLock = nullptr;
  }
  v5 = *((_QWORD *)this + 34);
  v6 = ActivityId;
  *(_BYTE *)(v5 + 4) = 1;
  *(GUID *)(v5 + 24) = v6;
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v7 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
  v8 = v7;
  if ( *(_DWORD *)v7 > 5u
    && (*((_DWORD *)v7 + 4) & 0x1000000) != 0
    && (*((_QWORD *)v7 + 3) & 0x1000000LL) == *((_QWORD *)v7 + 3) )
  {
    v15 = 0;
    LODWORD(SRWLock) = GetCurrentThreadId();
    v9 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v30 = 0;
    v10 = *((_QWORD *)this + 34);
    v28 = v32;
    v29 = 2;
    Length = a2->Length;
    Buffer = a2->Buffer;
    v32[1] = 0;
    v27 = 0;
    v24 = 0;
    p_SRWLock = &SRWLock;
    v22 = &v15;
    EventDescriptor.Level = 5u;
    EventDescriptor.Opcode = 1u;
    EventDescriptor.Task = 0u;
    UserData.Ptr = *((_QWORD *)v8 + 1);
    v31 = Buffer;
    v32[0] = Length;
    v26 = 4;
    v23 = 8;
    EventDescriptor.Id = 0u;
    EventDescriptor.Version = 0u;
    EventDescriptor.Channel = 0xBu;
    EventDescriptor.Keyword = 0x1000000;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v19 = &unk_18009A48E;
    UserData.Reserved = 2;
    v20 = 88;
    v21 = 1;
    EventWriteTransfer(*((_QWORD *)v8 + 4), &EventDescriptor, (LPCGUID)(v10 + 8), v9, 6u, &UserData);
  }
  if ( !wil::details::ThreadFailureCallbackHolder::IsWatching((VSmbEngineTraceProvider::Smb2RestoreFileProviderContext *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(v13);
}

// ==================== 0x180031230: VSmbEngineTraceProvider::Smb2RestoreFileProviderContext::StopActivity(void) ====================
void __fastcall VSmbEngineTraceProvider::Smb2RestoreFileProviderContext::StopActivity(
        VSmbEngineTraceProvider::Smb2RestoreFileProviderContext *this)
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
        &unk_18009A95C,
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
      v31 = &unk_18009AAC0;
      v32 = 83;
      v33 = 1;
      v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v6 + 4), &EventDescriptor, (LPCGUID)(v7 + 8), nullptr, 5u, &UserData);
    }
  }
  if ( wil::details::ThreadFailureCallbackHolder::IsWatching((VSmbEngineTraceProvider::Smb2RestoreFileProviderContext *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v8);
}

// ==================== 0x18003bc80: VSmbEngineTraceProvider::Smb2RestoreFileProviderContext::~Smb2RestoreFileProviderContext(void) ====================
void __fastcall VSmbEngineTraceProvider::Smb2RestoreFileProviderContext::~Smb2RestoreFileProviderContext(
        VSmbEngineTraceProvider::Smb2RestoreFileProviderContext *this)
{
  *(_QWORD *)this = &VSmbEngineTraceProvider::Smb2RestoreFileProviderContext::`vftable';
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

