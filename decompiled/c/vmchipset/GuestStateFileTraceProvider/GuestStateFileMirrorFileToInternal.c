// Binary: vmchipset.dll
// Group:  GuestStateFileTraceProvider/GuestStateFileMirrorFileToInternal.c
// Functions: 3

// ==================== 0x180095e6c: GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal::~GuestStateFileMirrorFileToInternal(void) ====================
void __fastcall GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal::~GuestStateFileMirrorFileToInternal(
        GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal *this)
{
  *(_QWORD *)this = &GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal::`vftable';
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18009903c: GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal::StartActivity(_GUID,ushort const *,ushort const *,bool,_GUID const *) ====================
void __fastcall GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal::StartActivity(
        GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal *this,
        _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        bool a5,
        const _GUID *a6)
{
  wil::details::static_lazy<GuestStateFileTraceProvider> *v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  const struct _tlgProvider_t *v12; // rdi
  const _GUID *v13; // rax
  BOOL v14; // [rsp+50h] [rbp-30h] BYREF
  DWORD CurrentThreadId; // [rsp+54h] [rbp-2Ch] BYREF
  const unsigned __int16 *v16; // [rsp+58h] [rbp-28h] BYREF
  const unsigned __int16 *v17; // [rsp+60h] [rbp-20h] BYREF
  _GUID *v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF

  if ( a6 != nullptr )
    wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
      this,
      a6);
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v11 = GuestStateFileTraceProvider::Provider(v10);
  v12 = v11;
  if ( *(_DWORD *)v11 > 4u && (unsigned __int8)tlgKeywordOn(v11, 4096) != 0 )
  {
    v14 = a5;
    v16 = a4;
    v17 = a3;
    v18 = a2;
    v19 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v13 = wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
      v12,
      &unk_1800E8F6B,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v13,
      (const struct _tlgWrapperByVal<8> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
      (const struct _tlgWrapperByRef<16> *)&v18,
      (const struct _tlgWrapSz<unsigned short> *)&v17,
      (const struct _tlgWrapSz<unsigned short> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v14);
  }
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x18009aa30: GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal::StopActivity(void) ====================
void __fastcall GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal::StopActivity(
        GuestStateFileTraceProvider::GuestStateFileMirrorFileToInternal *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rdi
  wil::details::static_lazy<GuestStateFileTraceProvider> *v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  wil::details::static_lazy<GuestStateFileTraceProvider> *v11; // rcx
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
    wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v12 = GuestStateFileTraceProvider::Provider(v11);
    v13 = v12;
    if ( *(_DWORD *)v12 > 4u && (unsigned __int8)tlgKeywordOn(v12, 4096) != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      v33 = CurrentThreadId;
      v16 = *(_DWORD *)(v15 + 72);
      v35 = 0;
      v34 = v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v13,
        &unk_1800E907D,
        (const _GUID *)(v15 + 8),
        v17,
        (const struct _tlgWrapperByVal<8> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v33);
    }
  }
  else
  {
    wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v6 = GuestStateFileTraceProvider::Provider(v5);
    if ( *(_DWORD *)v6 > 4u && (unsigned __int8)tlgKeywordOn(v6, 4096) != 0 )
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
        &unk_1800E90E0,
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
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

