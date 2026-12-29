// Binary: vmuidevices.dll
// Group:  Video/Diagnostics/TraceProvider_VideovramSave.c
// Functions: 6

// ==================== 0x180044580: Video::Diagnostics::TraceProvider::VideovramSave::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall Video::Diagnostics::TraceProvider::VideovramSave::WasAlreadyReportedToTelemetry(
        Video::Diagnostics::TraceProvider::VideovramSave *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

// ==================== 0x180049868: Video::Diagnostics::TraceProvider::VideovramSave::Start<ushort const (&)[16]>(ushort const (&)[16]) ====================
Video::Diagnostics::TraceProvider::VideovramSave *__fastcall Video::Diagnostics::TraceProvider::VideovramSave::Start<unsigned short const (&)[16]>(
        Video::Diagnostics::TraceProvider::VideovramSave *this,
        unsigned __int16 (*a2)[11],
        bool a3)
{
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    "VideovramSave",
    a3);
  *(_QWORD *)this = &Video::Diagnostics::TraceProvider::VideovramSave::`vftable';
  Video::Diagnostics::TraceProvider::VideovramSave::StartActivity<unsigned short const (&)[11]>(this, a2);
  return this;
}

// ==================== 0x1800499f8: Video::Diagnostics::TraceProvider::VideovramSave::StartActivity<ushort const (&)[11]>(ushort const (&)[11]) ====================
void __fastcall Video::Diagnostics::TraceProvider::VideovramSave::StartActivity<unsigned short const (&)[11]>(
        Video::Diagnostics::TraceProvider::VideovramSave *this,
        const unsigned __int16 (*a2)[11])
{
  wil::details::static_lazy<Video::Diagnostics::TraceProvider> *v4; // rcx
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  const _GUID *v8; // rax
  DWORD v9; // [rsp+60h] [rbp+8h] BYREF
  const unsigned __int16 *v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v5 = Video::Diagnostics::TraceProvider::Provider(v4);
  v6 = v5;
  if ( *(_DWORD *)v5 > 4u && (unsigned __int8)tlgKeywordOn(v5, 8) != 0 )
  {
    v10 = (const unsigned __int16 *)a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = 0;
    v9 = CurrentThreadId;
    v8 = wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v6,
      &unk_180075465,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v8,
      (const struct _tlgWrapperByVal<8> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v9,
      (const struct _tlgWrapSz<unsigned short> *)&v10);
  }
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x180049f68: Video::Diagnostics::TraceProvider::VideovramSave::~VideovramSave(void) ====================
void __fastcall Video::Diagnostics::TraceProvider::VideovramSave::~VideovramSave(
        Video::Diagnostics::TraceProvider::VideovramSave *this)
{
  *(_QWORD *)this = &Video::Diagnostics::TraceProvider::VideovramSave::`vftable';
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18004a1f0: Video::Diagnostics::TraceProvider::VideovramSave::operator=(Video::Diagnostics::TraceProvider::VideovramSave &&) ====================
Video::Diagnostics::TraceProvider::VideovramSave *__fastcall Video::Diagnostics::TraceProvider::VideovramSave::operator=(
        Video::Diagnostics::TraceProvider::VideovramSave *this,
        Video::Diagnostics::TraceProvider::VideovramSave *a2)
{
  _QWORD v5[42]; // [rsp+20h] [rbp-168h] BYREF

  memset_0(v5, 0, sizeof(v5));
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<Video::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v5,
    this);
  v5[0] = &Video::Diagnostics::TraceProvider::VideovramSave::`vftable';
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    a2);
  Video::Diagnostics::TraceProvider::VideovramSave::~VideovramSave((Video::Diagnostics::TraceProvider::VideovramSave *)v5);
  return this;
}

// ==================== 0x18004b800: Video::Diagnostics::TraceProvider::VideovramSave::StopActivity(void) ====================
void __fastcall Video::Diagnostics::TraceProvider::VideovramSave::StopActivity(
        Video::Diagnostics::TraceProvider::VideovramSave *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rdi
  wil::details::static_lazy<Video::Diagnostics::TraceProvider> *v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // rdx
  const struct _tlgProvider_t *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  wil::details::static_lazy<Video::Diagnostics::TraceProvider> *v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  const struct _tlgProvider_t *v14; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  int v17; // eax
  const _GUID *v18; // r9
  int v19; // [rsp+C0h] [rbp-80h] BYREF
  int v20; // [rsp+C4h] [rbp-7Ch] BYREF
  int v21; // [rsp+C8h] [rbp-78h] BYREF
  int v22; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v23; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  __int64 v30; // [rsp+108h] [rbp-38h] BYREF
  __int64 v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v33[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD v34; // [rsp+150h] [rbp+10h] BYREF
  int v35; // [rsp+158h] [rbp+18h] BYREF
  __int64 v36; // [rsp+160h] [rbp+20h] BYREF
  int v37; // [rsp+168h] [rbp+28h] BYREF

  v1 = *((int **)this + 34);
  v3 = v1[18];
  if ( v3 >= 0 || v3 != v1[22] || (v4 = v1 + 20, v1 == (int *)-80LL) )
  {
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v13 = Video::Diagnostics::TraceProvider::Provider(v12);
    v14 = v13;
    if ( *(_DWORD *)v13 > 4u && (unsigned __int8)tlgKeywordOn(v13, 8) != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      v34 = CurrentThreadId;
      v17 = *(_DWORD *)(v16 + 72);
      v36 = 0;
      v35 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        &unk_1800759FA,
        (const _GUID *)(v16 + 8),
        v18,
        (const struct _tlgWrapperByVal<8> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v34);
    }
  }
  else
  {
    wil::ActivityBase<Video::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v6 = Video::Diagnostics::TraceProvider::Provider(v5);
    if ( *(_DWORD *)v6 > 4u && (unsigned __int8)tlgKeywordOn(v6, 8) != 0 )
    {
      v34 = v4[17];
      v35 = v4[4];
      v24 = *((_QWORD *)v4 + 15);
      v9 = *((_QWORD *)v4 + 6);
      v25 = *((_QWORD *)v4 + 14);
      v10 = *((_QWORD *)this + 34);
      LODWORD(v36) = v4[26];
      v11 = *((_QWORD *)v4 + 12);
      v33[0] = 0;
      v26 = v11;
      v27 = *((_QWORD *)v4 + 11);
      v37 = v4[20];
      v28 = *((_QWORD *)v4 + 9);
      v19 = v4[8];
      v29 = *((_QWORD *)v4 + 3);
      v20 = *v4;
      v30 = *((_QWORD *)v4 + 16);
      v21 = v4[16];
      v31 = *((_QWORD *)v4 + 7);
      v22 = v4[2];
      v23 = v9;
      v32 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v8,
        &unk_180075A48,
        (const _GUID *)(v7 + v10),
        (const _GUID *)v8,
        (const struct _tlgWrapperByVal<8> *)v33,
        (const struct _tlgWrapperByVal<8> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v37,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapSz<unsigned short> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v36,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v23);
    }
  }
  wil::ActivityBase<Video::Diagnostics::TraceProvider,0,2,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

