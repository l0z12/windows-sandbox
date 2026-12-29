// Binary: vmusrv.dll
// Group:  VSmbEngineTraceProvider/Smb2RestoreFileState.c
// Functions: 4

// ==================== 0x180004490: VSmbEngineTraceProvider::Smb2RestoreFileState::StartActivity(unsigned __int64,unsigned __int64,uint,uint,uint,uint,ushort const *,uint,unsigned __int64) ====================
void __fastcall VSmbEngineTraceProvider::Smb2RestoreFileState::StartActivity(
        VSmbEngineTraceProvider::Smb2RestoreFileState *this,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7,
        const unsigned __int16 *a8,
        unsigned int a9,
        unsigned __int64 a10)
{
  RTL_SRWLOCK *v14; // rbx
  RTL_SRWLOCK *v15; // rbx
  __int64 v16; // rax
  GUID v17; // xmm0
  const struct _tlgProvider_t *v18; // rax
  const struct _tlgProvider_t *v19; // rbx
  const _GUID *v20; // rax
  __int64 v21; // r8
  const unsigned __int16 *v22; // rcx
  const GUID *v23; // r9
  const GUID *v24; // r8
  __int64 v25; // rax
  int v26; // eax
  wil::details::ThreadFailureCallbackHolder *v27; // rcx
  unsigned int v28; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v31; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  DWORD CurrentThreadId; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v34; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v37; // [rsp+68h] [rbp-98h] BYREF
  GUID ActivityId; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v41; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+A8h] [rbp-58h]
  int v43; // [rsp+ACh] [rbp-54h]
  __int64 *v44; // [rsp+B0h] [rbp-50h]
  __int64 v45; // [rsp+B8h] [rbp-48h]
  DWORD *p_CurrentThreadId; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  __int64 *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  __int64 *v50; // [rsp+E0h] [rbp-20h]
  __int64 v51; // [rsp+E8h] [rbp-18h]
  int *v52; // [rsp+F0h] [rbp-10h]
  __int64 v53; // [rsp+F8h] [rbp-8h]
  unsigned int *v54; // [rsp+100h] [rbp+0h]
  __int64 v55; // [rsp+108h] [rbp+8h]
  unsigned int *v56; // [rsp+110h] [rbp+10h]
  __int64 v57; // [rsp+118h] [rbp+18h]
  unsigned int *v58; // [rsp+120h] [rbp+20h]
  __int64 v59; // [rsp+128h] [rbp+28h]
  const unsigned __int16 *v60; // [rsp+130h] [rbp+30h]
  int v61; // [rsp+138h] [rbp+38h]
  int v62; // [rsp+13Ch] [rbp+3Ch]
  unsigned int *v63; // [rsp+140h] [rbp+40h]
  __int64 v64; // [rsp+148h] [rbp+48h]
  unsigned __int64 *v65; // [rsp+150h] [rbp+50h]
  __int64 v66; // [rsp+158h] [rbp+58h]

  ActivityId = 0;
  EventActivityIdControl(1u, &ActivityId);
  v14 = *((RTL_SRWLOCK **)this + 35);
  if ( v14 != nullptr )
  {
    v15 = v14 + 33;
    AcquireSRWLockExclusive(v15);
  }
  else
  {
    v15 = nullptr;
    EventDescriptor.Id = 0u;
    EventDescriptor.Version = 0u;
    EventDescriptor.Channel = 0u;
    EventDescriptor.Level = 0u;
    EventDescriptor.Opcode = 0u;
    EventDescriptor.Task = 0u;
  }
  v16 = *((_QWORD *)this + 34);
  v17 = ActivityId;
  *(_BYTE *)(v16 + 4) = 1;
  *(GUID *)(v16 + 24) = v17;
  if ( v15 != nullptr )
    ReleaseSRWLockExclusive(v15);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v18 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
  v19 = v18;
  if ( *(_DWORD *)v18 > 5u
    && (*((_DWORD *)v18 + 4) & 0x1000000) != 0
    && (*((_QWORD *)v18 + 3) & 0x1000000LL) == *((_QWORD *)v18 + 3) )
  {
    v34 = a10;
    v28 = a9;
    v29 = a7;
    v30 = a6;
    v31 = a5;
    v32 = a4;
    v35 = a3;
    v36 = a2;
    v37 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v20 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v21 = *((_QWORD *)this + 34);
    v22 = a8;
    v23 = v20;
    v66 = 8;
    v65 = &v34;
    v24 = (const GUID *)(v21 + 8);
    v64 = 4;
    v63 = &v28;
    if ( a8 != nullptr )
    {
      v25 = -1;
      do
        ++v25;
      while ( a8[v25] != 0 );
      v26 = 2 * v25 + 2;
    }
    else
    {
      v22 = &word_18008AFB0;
      v26 = 2;
    }
    v61 = v26;
    v58 = &v29;
    v56 = &v30;
    v54 = &v31;
    v52 = &v32;
    v50 = &v35;
    v48 = &v36;
    p_CurrentThreadId = &CurrentThreadId;
    v44 = &v37;
    EventDescriptor.Level = 5u;
    EventDescriptor.Opcode = 1u;
    EventDescriptor.Task = 0u;
    UserData.Ptr = *((_QWORD *)v19 + 1);
    v60 = v22;
    v51 = 8;
    v49 = 8;
    v45 = 8;
    v62 = 0;
    v59 = 4;
    v57 = 4;
    v55 = 4;
    v53 = 4;
    v47 = 4;
    EventDescriptor.Id = 0u;
    EventDescriptor.Version = 0u;
    EventDescriptor.Channel = 0xBu;
    EventDescriptor.Keyword = 0x1000000;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v41 = &unk_18009A3C2;
    UserData.Reserved = 2;
    v42 = 192;
    v43 = 1;
    EventWriteTransfer(*((_QWORD *)v19 + 4), &EventDescriptor, v24, v23, 0xDu, &UserData);
  }
  if ( !wil::details::ThreadFailureCallbackHolder::IsWatching((VSmbEngineTraceProvider::Smb2RestoreFileState *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(v27);
}

// ==================== 0x180030f00: VSmbEngineTraceProvider::Smb2RestoreFileState::StopActivity(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VSmbEngineTraceProvider::Smb2RestoreFileState::StopActivity(
        VSmbEngineTraceProvider::Smb2RestoreFileState *this)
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
        &unk_18009A7B8,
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
      v31 = &unk_18009A912;
      v32 = 73;
      v33 = 1;
      v11 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(*((_QWORD *)v6 + 4), &EventDescriptor, (LPCGUID)(v7 + 8), nullptr, 5u, &UserData);
    }
  }
  if ( wil::details::ThreadFailureCallbackHolder::IsWatching((VSmbEngineTraceProvider::Smb2RestoreFileState *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v8);
}

// ==================== 0x18003f504: VSmbEngineTraceProvider::Smb2RestoreFileState::~Smb2RestoreFileState(void) ====================
void __fastcall VSmbEngineTraceProvider::Smb2RestoreFileState::~Smb2RestoreFileState(
        VSmbEngineTraceProvider::Smb2RestoreFileState *this)
{
  *(_QWORD *)this = &VSmbEngineTraceProvider::Smb2RestoreFileState::`vftable';
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18005be84: VSmbEngineTraceProvider::Smb2RestoreFileState::Smb2RestoreFileState_Failed<ushort const * &,long &>(ushort const * &,long &) ====================
void __fastcall VSmbEngineTraceProvider::Smb2RestoreFileState::Smb2RestoreFileState_Failed<unsigned short const * &,long &>(
        VSmbEngineTraceProvider::Smb2RestoreFileState *this,
        const unsigned __int16 **a2,
        int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // r9
  __int64 v8; // r8
  int v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
  if ( *(_DWORD *)v6 > 2u && (unsigned __int8)tlgKeywordOn(v6, 0x1000000) != 0 )
  {
    v8 = *((_QWORD *)this + 34);
    v9 = *a3;
    v10 = (__int64)*a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v7,
      &unk_18009A4E7,
      (const _GUID *)(v8 + 8),
      (const _GUID *)v7,
      (const struct _tlgWrapSz<unsigned short> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v9);
  }
}

