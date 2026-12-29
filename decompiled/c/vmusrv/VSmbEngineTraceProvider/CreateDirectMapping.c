// Binary: vmusrv.dll
// Group:  VSmbEngineTraceProvider/CreateDirectMapping.c
// Functions: 3

// ==================== 0x180005188: VSmbEngineTraceProvider::CreateDirectMapping::StartActivity(unsigned __int64,unsigned __int64,_GUID const *) ====================
void __fastcall VSmbEngineTraceProvider::CreateDirectMapping::StartActivity(
        RTL_SRWLOCK **this,
        __int64 a2,
        __int64 a3,
        const _GUID *a4)
{
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rax
  GUID v9; // xmm0
  const struct _tlgProvider_t *v10; // rax
  const struct _tlgProvider_t *v11; // rsi
  wil::details::ThreadFailureCallbackHolder *v12; // rcx
  const GUID *v13; // rax
  __int64 v14; // r8
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-71h] BYREF
  __int64 v16; // [rsp+40h] [rbp-69h] BYREF
  __int64 v17; // [rsp+48h] [rbp-61h] BYREF
  __int64 v18; // [rsp+50h] [rbp-59h] BYREF
  GUID ActivityId; // [rsp+58h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-39h] BYREF
  void *v21; // [rsp+80h] [rbp-29h]
  int v22; // [rsp+88h] [rbp-21h]
  int v23; // [rsp+8Ch] [rbp-1Dh]
  __int64 *v24; // [rsp+90h] [rbp-19h]
  int v25; // [rsp+98h] [rbp-11h]
  int v26; // [rsp+9Ch] [rbp-Dh]
  PSRWLOCK *p_SRWLock; // [rsp+A0h] [rbp-9h]
  int v28; // [rsp+A8h] [rbp-1h]
  int v29; // [rsp+ACh] [rbp+3h]
  __int64 *v30; // [rsp+B0h] [rbp+7h]
  int v31; // [rsp+B8h] [rbp+Fh]
  int v32; // [rsp+BCh] [rbp+13h]
  __int64 *v33; // [rsp+C0h] [rbp+17h]
  int v34; // [rsp+C8h] [rbp+1Fh]
  int v35; // [rsp+CCh] [rbp+23h]

  if ( a4 != nullptr )
  {
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
      (wil::ActivityBase<class VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)this,
      a4);
  }
  else
  {
    ActivityId = 0;
    EventActivityIdControl(1u, &ActivityId);
    v7 = *(this + 35);
    if ( v7 != nullptr )
    {
      v7 += 33;
      AcquireSRWLockExclusive(v7);
    }
    else
    {
      SRWLock = nullptr;
    }
    v8 = (__int64)*(this + 34);
    v9 = ActivityId;
    *(_BYTE *)(v8 + 4) = 1;
    *(GUID *)(v8 + 24) = v9;
    if ( v7 != nullptr )
      ReleaseSRWLockExclusive(v7);
  }
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)this);
  v10 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
  v11 = v10;
  if ( *(_DWORD *)v10 > 5u
    && (*((_DWORD *)v10 + 4) & 0x1000000) != 0
    && (*((_QWORD *)v10 + 3) & 0x1000000LL) == *((_QWORD *)v10 + 3) )
  {
    v16 = a3;
    v17 = a2;
    v18 = 0;
    LODWORD(SRWLock) = GetCurrentThreadId();
    v13 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((wil::ActivityBase<class VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)this);
    v35 = 0;
    v32 = 0;
    v29 = 0;
    v26 = 0;
    v14 = (__int64)*(this + 34);
    v33 = &v16;
    v34 = 8;
    v30 = &v17;
    p_SRWLock = &SRWLock;
    v24 = &v18;
    ActivityId.Data2 = 0x105u;
    ActivityId.Data3 = 0u;
    UserData.Ptr = *((_QWORD *)v11 + 1);
    v31 = 8;
    v25 = 8;
    v28 = 4;
    ActivityId.Data1 = 184549376;
    *(_QWORD *)ActivityId.Data4 = 0x1000000;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v21 = &unk_18009AE99;
    UserData.Reserved = 2;
    v22 = 81;
    v23 = 1;
    EventWriteTransfer(*((_QWORD *)v11 + 4), (PCEVENT_DESCRIPTOR)&ActivityId, (LPCGUID)(v14 + 8), v13, 6u, &UserData);
  }
  if ( !wil::details::ThreadFailureCallbackHolder::IsWatching((wil::details::ThreadFailureCallbackHolder *)(this + 36)) )
    wil::details::ThreadFailureCallbackHolder::StartWatching(v12);
}

// ==================== 0x180030c90: VSmbEngineTraceProvider::CreateDirectMapping::StopActivity(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VSmbEngineTraceProvider::CreateDirectMapping::StopActivity(
        VSmbEngineTraceProvider::CreateDirectMapping *this)
{
  int *v2; // rax
  int v3; // ecx
  int *v4; // rdi
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // rdi
  wil::details::ThreadFailureCallbackHolder *v7; // rcx
  __int64 v8; // rcx
  const _GUID *v9; // r9
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // rdx
  const struct _tlgProvider_t *v12; // r9
  int v13; // [rsp+C0h] [rbp-80h] BYREF
  int v14; // [rsp+C4h] [rbp-7Ch] BYREF
  int v15; // [rsp+C8h] [rbp-78h] BYREF
  int v16; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v17; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v18; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v19; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v21; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v23; // [rsp+100h] [rbp-40h] BYREF
  __int64 v24; // [rsp+108h] [rbp-38h] BYREF
  __int64 v25; // [rsp+110h] [rbp-30h] BYREF
  __int64 v26; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v27[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD CurrentThreadId; // [rsp+150h] [rbp+10h] BYREF
  int v29; // [rsp+158h] [rbp+18h] BYREF
  __int64 v30; // [rsp+160h] [rbp+20h] BYREF
  int v31; // [rsp+168h] [rbp+28h] BYREF

  v2 = *((int **)this + 34);
  v3 = v2[18];
  if ( v3 < 0 && v3 == v2[22] && (v4 = v2 + 20, v2 != (int *)-80LL) )
  {
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v10 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    if ( *(_DWORD *)v10 > 5u && (unsigned __int8)tlgKeywordOn(v10, 0x1000000) != 0 )
    {
      v17 = *((_QWORD *)v4 + 6);
      CurrentThreadId = v4[17];
      v29 = v4[4];
      v18 = *((_QWORD *)v4 + 15);
      v19 = *((_QWORD *)v4 + 14);
      LODWORD(v30) = v4[26];
      v20 = *((_QWORD *)v4 + 12);
      v21 = *((_QWORD *)v4 + 11);
      v31 = v4[20];
      v22 = *((_QWORD *)v4 + 9);
      v13 = v4[8];
      v23 = *((_QWORD *)v4 + 3);
      v14 = *v4;
      v24 = *((_QWORD *)v4 + 16);
      v15 = v4[16];
      v25 = *((_QWORD *)v4 + 7);
      v16 = v4[2];
      v26 = v11;
      v27[0] = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v12,
        &unk_18009AF3F,
        (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
        (const _GUID *)v12,
        (const struct _tlgWrapperByVal<8> *)v27,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<unsigned short> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v31,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapSz<unsigned short> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v30,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapSz<unsigned short> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
        (const struct _tlgWrapSz<char> *)&v17);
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
      v8 = *((_QWORD *)this + 34);
      v29 = *(_DWORD *)(v8 + 72);
      v30 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v6,
        &unk_18009AEEB,
        (const _GUID *)(v8 + 8),
        v9,
        (const struct _tlgWrapperByVal<8> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&CurrentThreadId);
    }
  }
  if ( wil::details::ThreadFailureCallbackHolder::IsWatching((VSmbEngineTraceProvider::CreateDirectMapping *)((char *)this + 288)) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v7);
}

// ==================== 0x18003bcc0: VSmbEngineTraceProvider::CreateDirectMapping::~CreateDirectMapping(void) ====================
void __fastcall VSmbEngineTraceProvider::CreateDirectMapping::~CreateDirectMapping(
        VSmbEngineTraceProvider::CreateDirectMapping *this)
{
  *(_QWORD *)this = &VSmbEngineTraceProvider::CreateDirectMapping::`vftable';
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

