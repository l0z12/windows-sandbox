// Binary: vmuidevices.dll
// Group:  Video/Diagnostics/TraceProvider_VideomonitorSave.c
// Functions: 4

// ==================== 0x1800447b8: Video::Diagnostics::TraceProvider::VideomonitorSave::StartActivity<ushort const (&)[23]>(ushort const (&)[23]) ====================
void __fastcall Video::Diagnostics::TraceProvider::VideomonitorSave::StartActivity<unsigned short const (&)[23]>(
        Video::Diagnostics::TraceProvider::VideomonitorSave *this,
        const unsigned __int16 (*a2)[23])
{
  wil::details::static_lazy<Video::Diagnostics::TraceProvider> *v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  const _GUID *v8; // rax
  DWORD v9; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v5 = Video::Diagnostics::TraceProvider::Provider(v4);
  v6 = v5;
  if ( *(_DWORD *)v5 > 4u && (unsigned __int8)tlgKeywordOn(v5, 4) != 0 )
  {
    v10 = (const unsigned __int16 *)a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0;
    v9 = CurrentThreadId;
    v8 = wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v6,
      &unk_180074E77,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v8,
      (const struct _tlgWrapperByVal<8> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v9,
      (const struct _tlgWrapSz<unsigned short> *)&v10);
  }
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x180045210: Video::Diagnostics::TraceProvider::VideomonitorSave::~VideomonitorSave(void) ====================
void __fastcall Video::Diagnostics::TraceProvider::VideomonitorSave::~VideomonitorSave(
        Video::Diagnostics::TraceProvider::VideomonitorSave *this)
{
  *(_QWORD *)this = &Video::Diagnostics::TraceProvider::VideomonitorSave::`vftable';
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18004548c: Video::Diagnostics::TraceProvider::VideomonitorSave::operator=(Video::Diagnostics::TraceProvider::VideomonitorSave &&) ====================
Video::Diagnostics::TraceProvider::VideomonitorSave *__fastcall Video::Diagnostics::TraceProvider::VideomonitorSave::operator=(
        Video::Diagnostics::TraceProvider::VideomonitorSave *this,
        Video::Diagnostics::TraceProvider::VideomonitorSave *a2)
{
  bool IsWatching; // al
  _QWORD v6[42]; // [rsp+20h] [rbp-168h] BYREF

  memset_0(v6, 0, sizeof(v6));
  IsWatching = wil::details::ThreadFailureCallbackHolder::IsWatching((Video::Diagnostics::TraceProvider::VideomonitorSave *)((char *)this + 288));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 4, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    this,
    IsWatching);
  v6[0] = &Video::Diagnostics::TraceProvider::VideomonitorSave::`vftable';
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,4,4,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    a2);
  Video::Diagnostics::TraceProvider::VideomonitorSave::~VideomonitorSave((Video::Diagnostics::TraceProvider::VideomonitorSave *)v6);
  return this;
}

// ==================== 0x180047e10: Video::Diagnostics::TraceProvider::VideomonitorSave::StopActivity(void) ====================
void __fastcall Video::Diagnostics::TraceProvider::VideomonitorSave::StopActivity(
        Video::Diagnostics::TraceProvider::VideomonitorSave *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rdi
  wil::details::static_lazy<Video::Diagnostics::TraceProvider> *v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  wil::details::static_lazy<Video::Diagnostics::TraceProvider> *v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  const struct _tlgProvider_t *v13; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // eax
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+100h] [rbp-40h] BYREF
  __int64 v29; // [rsp+108h] [rbp-38h] BYREF
  __int64 v30; // [rsp+110h] [rbp-30h] BYREF
  __int64 v31; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v32[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD v33; // [rsp+150h] [rbp+10h] BYREF
  int v34; // [rsp+158h] [rbp+18h] BYREF
  __int64 v35; // [rsp+160h] [rbp+20h] BYREF
  int v36; // [rsp+168h] [rbp+28h] BYREF

  v1 = *((int **)this + 34);
  v3 = v1[18];
  if ( v3 >= 0 || v3 != v1[22] || (v4 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v12 = Video::Diagnostics::TraceProvider::Provider(v11);
    v13 = v12;
    if ( *(_DWORD *)v12 > 4u && (unsigned __int8)tlgKeywordOn(v12, 4) != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      v33 = CurrentThreadId;
      v16 = *(_DWORD *)(v15 + 72);
      v35 = 0;
      v34 = v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        &unk_180075279,
        (const _GUID *)(v15 + 8),
        v17,
        (const struct _tlgWrapperByVal<8> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v33);
    }
  }
  else
  {
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v6 = Video::Diagnostics::TraceProvider::Provider(v5);
    if ( *(_DWORD *)v6 > 4u && (unsigned __int8)tlgKeywordOn(v6, 4) != 0 )
    {
      v33 = v4[17];
      v34 = v4[4];
      v23 = *((_QWORD *)v4 + 15);
      v8 = *((_QWORD *)v4 + 6);
      v24 = *((_QWORD *)v4 + 14);
      v9 = *((_QWORD *)this + 34);
      LODWORD(v35) = v4[26];
      v10 = *((_QWORD *)v4 + 12);
      v32[0] = 0;
      v25 = v10;
      v26 = *((_QWORD *)v4 + 11);
      v36 = v4[20];
      v27 = *((_QWORD *)v4 + 9);
      v18 = v4[8];
      v28 = *((_QWORD *)v4 + 3);
      v19 = *v4;
      v29 = *((_QWORD *)v4 + 16);
      v20 = v4[16];
      v30 = *((_QWORD *)v4 + 7);
      v21 = v4[2];
      v22 = v8;
      v31 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v7,
        &unk_1800752CA,
        (const _GUID *)(v9 + 8),
        (const _GUID *)v7,
        (const struct _tlgWrapperByVal<8> *)v32,
        (const struct _tlgWrapperByVal<8> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<unsigned short> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v36,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v35,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapSz<char> *)&v22);
    }
  }
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

