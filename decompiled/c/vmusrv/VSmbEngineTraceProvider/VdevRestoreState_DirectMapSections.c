// Binary: vmusrv.dll
// Group:  VSmbEngineTraceProvider/VdevRestoreState_DirectMapSections.c
// Functions: 3

// ==================== 0x180044c1c: VSmbEngineTraceProvider::VdevRestoreState_DirectMapSections::StartActivity(void *) ====================
void __fastcall VSmbEngineTraceProvider::VdevRestoreState_DirectMapSections::StartActivity(
        VSmbEngineTraceProvider::VdevRestoreState_DirectMapSections *this,
        void *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const struct _tlgProvider_t *v5; // rdi
  const _GUID *v6; // rax
  DWORD CurrentThreadId; // [rsp+40h] [rbp-38h] BYREF
  void *v8; // [rsp+48h] [rbp-30h] BYREF
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF
  GUID ActivityId; // [rsp+58h] [rbp-20h] BYREF

  ActivityId = 0;
  EventActivityIdControl(1u, &ActivityId);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
    this,
    &ActivityId);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
  v5 = v4;
  if ( *(_DWORD *)v4 > 4u && (unsigned __int8)tlgKeywordOn(v4, 0x1000000) != 0 )
  {
    v8 = a2;
    v9 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v6 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v5,
      &unk_180099D93,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v6,
      (const struct _tlgWrapperByVal<8> *)&v9,
      (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
      (const struct _tlgWrapperByVal<8> *)&v8);
  }
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x180045a88: VSmbEngineTraceProvider::VdevRestoreState_DirectMapSections::~VdevRestoreState_DirectMapSections(void) ====================
void __fastcall VSmbEngineTraceProvider::VdevRestoreState_DirectMapSections::~VdevRestoreState_DirectMapSections(
        VSmbEngineTraceProvider::VdevRestoreState_DirectMapSections *this)
{
  *(_QWORD *)this = &VSmbEngineTraceProvider::VdevRestoreState_DirectMapSections::`vftable';
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180057ad0: VSmbEngineTraceProvider::VdevRestoreState_DirectMapSections::StopActivity(void) ====================
void __fastcall VSmbEngineTraceProvider::VdevRestoreState_DirectMapSections::StopActivity(
        VSmbEngineTraceProvider::VdevRestoreState_DirectMapSections *this)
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
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v11 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    v12 = v11;
    if ( *(_DWORD *)v11 > 4u && (unsigned __int8)tlgKeywordOn(v11, 0x1000000) != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v14 = *((_QWORD *)this + 34);
      v32 = CurrentThreadId;
      v15 = *(_DWORD *)(v14 + 72);
      v34 = 0;
      v33 = v15;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        &unk_180099F59,
        (const _GUID *)(v14 + 8),
        v16,
        (const struct _tlgWrapperByVal<8> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v32);
    }
  }
  else
  {
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v5 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    if ( *(_DWORD *)v5 > 4u && (unsigned __int8)tlgKeywordOn(v5, 0x1000000) != 0 )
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
        &unk_180099DFC,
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

