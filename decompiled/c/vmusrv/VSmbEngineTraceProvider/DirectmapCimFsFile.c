// Binary: vmusrv.dll
// Group:  VSmbEngineTraceProvider/DirectmapCimFsFile.c
// Functions: 3

// ==================== 0x1800730fc: VSmbEngineTraceProvider::DirectmapCimFsFile::~DirectmapCimFsFile(void) ====================
void __fastcall VSmbEngineTraceProvider::DirectmapCimFsFile::~DirectmapCimFsFile(
        VSmbEngineTraceProvider::DirectmapCimFsFile *this)
{
  *(_QWORD *)this = &VSmbEngineTraceProvider::DirectmapCimFsFile::`vftable';
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180074c64: VSmbEngineTraceProvider::DirectmapCimFsFile::StartActivity(_UNICODE_STRING *,_GUID const *) ====================
void __fastcall VSmbEngineTraceProvider::DirectmapCimFsFile::StartActivity(
        VSmbEngineTraceProvider::DirectmapCimFsFile *this,
        _UNICODE_STRING *a2,
        _GUID *a3)
{
  VSmbEngineTraceProvider::DirectmapCimFsFile *v4; // rbx
  GUID *p_ActivityId; // rdx
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // rdi
  DWORD CurrentThreadId; // eax
  const _GUID *v9; // rax
  DWORD v10; // [rsp+40h] [rbp-38h] BYREF
  _UNICODE_STRING *v11; // [rsp+48h] [rbp-30h] BYREF
  GUID ActivityId; // [rsp+50h] [rbp-28h] BYREF

  v4 = this;
  if ( a3 != nullptr )
  {
    p_ActivityId = a3;
  }
  else
  {
    ActivityId = 0;
    EventActivityIdControl(1u, &ActivityId);
    p_ActivityId = &ActivityId;
    this = v4;
  }
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
    this,
    p_ActivityId);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(v4);
  v6 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
  v7 = v6;
  if ( *(_DWORD *)v6 > 5u && (unsigned __int8)tlgKeywordOn(v6, 0x1000000) != 0 )
  {
    v11 = a2;
    CurrentThreadId = GetCurrentThreadId();
    ActivityId.Data1 = 0u;
    ActivityId.Data2 = 0u;
    ActivityId.Data3 = 0u;
    v10 = CurrentThreadId;
    v9 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(v4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>>(
      v7,
      &unk_18009B0C4,
      (const _GUID *)(*((_QWORD *)v4 + 34) + 8LL),
      v9,
      (const struct _tlgWrapperByVal<8> *)&ActivityId,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v11);
  }
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(v4);
}

// ==================== 0x180074d70: VSmbEngineTraceProvider::DirectmapCimFsFile::StopActivity(void) ====================
void __fastcall VSmbEngineTraceProvider::DirectmapCimFsFile::StopActivity(
        VSmbEngineTraceProvider::DirectmapCimFsFile *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rdi
  const struct _tlgProvider_t *v5; // rax
  __int64 v6; // rdx
  const struct _tlgProvider_t *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  const struct _tlgProvider_t *v11; // rax
  const struct _tlgProvider_t *v12; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v14; // r8
  int v15; // eax
  const _GUID *v16; // r9
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  int v18; // [rsp+C4h] [rbp-7Ch] BYREF
  int v19; // [rsp+C8h] [rbp-78h] BYREF
  int v20; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+100h] [rbp-40h] BYREF
  __int64 v28; // [rsp+108h] [rbp-38h] BYREF
  __int64 v29; // [rsp+110h] [rbp-30h] BYREF
  __int64 v30; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v31[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD v32; // [rsp+150h] [rbp+10h] BYREF
  int v33; // [rsp+158h] [rbp+18h] BYREF
  __int64 v34; // [rsp+160h] [rbp+20h] BYREF
  int v35; // [rsp+168h] [rbp+28h] BYREF

  v1 = *((int **)this + 34);
  v3 = v1[18];
  if ( v3 >= 0 || v3 != v1[22] || (v4 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v11 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    v12 = v11;
    if ( *(_DWORD *)v11 > 5u && (unsigned __int8)tlgKeywordOn(v11, 0x1000000) != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_QWORD *)this + 34);
      v32 = CurrentThreadId;
      v15 = *(_DWORD *)(v14 + 72);
      v34 = 0;
      v33 = v15;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        &unk_18009B11C,
        (const _GUID *)(v14 + 8),
        v16,
        (const struct _tlgWrapperByVal<8> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v32);
    }
  }
  else
  {
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v5 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    if ( *(_DWORD *)v5 > 5u && (unsigned __int8)tlgKeywordOn(v5, 0x1000000) != 0 )
    {
      v32 = v4[17];
      v33 = v4[4];
      v22 = *((_QWORD *)v4 + 15);
      v8 = *((_QWORD *)v4 + 6);
      v23 = *((_QWORD *)v4 + 14);
      v9 = *((_QWORD *)this + 34);
      LODWORD(v34) = v4[26];
      v10 = *((_QWORD *)v4 + 12);
      v31[0] = 0;
      v24 = v10;
      v25 = *((_QWORD *)v4 + 11);
      v35 = v4[20];
      v26 = *((_QWORD *)v4 + 9);
      v17 = v4[8];
      v27 = *((_QWORD *)v4 + 3);
      v18 = *v4;
      v28 = *((_QWORD *)v4 + 16);
      v19 = v4[16];
      v29 = *((_QWORD *)v4 + 7);
      v20 = v4[2];
      v21 = v8;
      v30 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v7,
        &unk_18009B16F,
        (const _GUID *)(v9 + 8),
        (const _GUID *)v7,
        (const struct _tlgWrapperByVal<8> *)v31,
        (const struct _tlgWrapperByVal<8> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v35,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapSz<char> *)&v21);
    }
  }
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

