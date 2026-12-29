// Binary: vmchipset.dll
// Group:  VmgsTraceProvider/VmgsOpenStoreOp.c
// Functions: 7

// ==================== 0x18001ff24: VmgsTraceProvider::VmgsOpenStoreOp::~VmgsOpenStoreOp(void) ====================
void __fastcall VmgsTraceProvider::VmgsOpenStoreOp::~VmgsOpenStoreOp(VmgsTraceProvider::VmgsOpenStoreOp *this)
{
  *(_QWORD *)this = &VmgsTraceProvider::VmgsOpenStoreOp::`vftable';
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180070e00: VmgsTraceProvider::VmgsOpenStoreOp::operator=(VmgsTraceProvider::VmgsOpenStoreOp &&) ====================
VmgsTraceProvider::VmgsOpenStoreOp *__fastcall VmgsTraceProvider::VmgsOpenStoreOp::operator=(
        VmgsTraceProvider::VmgsOpenStoreOp *this,
        VmgsTraceProvider::VmgsOpenStoreOp *a2)
{
  _QWORD v5[42]; // [rsp+20h] [rbp-168h] BYREF

  memset_0(v5, 0, sizeof(v5));
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v5,
    this);
  v5[0] = &VmgsTraceProvider::VmgsOpenStoreOp::`vftable';
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::operator=(this, a2);
  VmgsTraceProvider::VmgsOpenStoreOp::~VmgsOpenStoreOp((VmgsTraceProvider::VmgsOpenStoreOp *)v5);
  return this;
}

// ==================== 0x180071ff0: VmgsTraceProvider::VmgsOpenStoreOp::StartActivity(_GUID,ushort const *,_GUID const *) ====================
void __fastcall VmgsTraceProvider::VmgsOpenStoreOp::StartActivity(
        VmgsTraceProvider::VmgsOpenStoreOp *this,
        _GUID *a2,
        const unsigned __int16 *a3,
        const _GUID *a4)
{
  __int64 v7; // rax
  wil::details::static_lazy<class VmgsTraceProvider> *v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  const struct _tlgProvider_t *v10; // rdi
  const _GUID *v11; // rax
  DWORD CurrentThreadId; // [rsp+40h] [rbp-28h] BYREF
  const unsigned __int16 *v13; // [rsp+48h] [rbp-20h] BYREF
  _GUID *v14; // [rsp+50h] [rbp-18h] BYREF
  __int64 v15; // [rsp+58h] [rbp-10h] BYREF

  if ( a4 != nullptr )
  {
    v7 = *(_QWORD *)&a4->Data1;
    if ( a4->Data1 == 0u && a4->Data2 == 0u && a4->Data3 == 0u )
      v7 = *(_QWORD *)a4->Data4;
    if ( v7 != 0 )
      wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::SetRelatedActivityId(
        this,
        a4);
  }
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = VmgsTraceProvider::Provider(v8);
  v10 = v9;
  if ( *(_DWORD *)v9 > 4u && (unsigned __int8)tlgKeywordOn(v9, 4096) != 0 )
  {
    v13 = a3;
    v14 = a2;
    v15 = 0;
    CurrentThreadId = GetCurrentThreadId();
    v11 = wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v10,
      &unk_1800E6F2C,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v11,
      (const struct _tlgWrapperByVal<8> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
      (const struct _tlgWrapperByRef<16> *)&v14,
      (const struct _tlgWrapSz<unsigned short> *)&v13);
  }
  wil::ActivityBase<GuestStateFileTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x180073a84: VmgsTraceProvider::VmgsOpenStoreOp::Stop(ushort const *) ====================
void __fastcall VmgsTraceProvider::VmgsOpenStoreOp::Stop(
        VmgsTraceProvider::VmgsOpenStoreOp *this,
        const unsigned __int16 *a2)
{
  int *v2; // rax
  int v5; // ecx
  int *v6; // rdi
  wil::details::static_lazy<class VmgsTraceProvider> *v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r9
  __int64 v11; // r8
  __int64 v12; // rax
  wil::details::static_lazy<class VmgsTraceProvider> *v13; // rcx
  const struct _tlgProvider_t *v14; // rax
  const struct _tlgProvider_t *v15; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v17; // r8
  int v18; // eax
  const _GUID *v19; // r9
  int v20; // [rsp+C0h] [rbp-80h] BYREF
  int v21; // [rsp+C4h] [rbp-7Ch] BYREF
  int v22; // [rsp+C8h] [rbp-78h] BYREF
  int v23; // [rsp+CCh] [rbp-74h] BYREF
  int v24; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v25; // [rsp+D8h] [rbp-68h] BYREF
  const unsigned __int16 *v26; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v28; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v29; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v30; // [rsp+100h] [rbp-40h] BYREF
  __int64 v31; // [rsp+108h] [rbp-38h] BYREF
  __int64 v32; // [rsp+110h] [rbp-30h] BYREF
  __int64 v33; // [rsp+118h] [rbp-28h] BYREF
  __int64 v34; // [rsp+120h] [rbp-20h] BYREF
  __int64 v35; // [rsp+128h] [rbp-18h] BYREF
  __int64 v36; // [rsp+130h] [rbp-10h] BYREF
  DWORD v37; // [rsp+160h] [rbp+20h] BYREF
  int v38; // [rsp+170h] [rbp+30h] BYREF
  const unsigned __int16 *v39; // [rsp+178h] [rbp+38h] BYREF

  v2 = *((int **)this + 34);
  v5 = v2[18];
  if ( v5 >= 0 || v5 != v2[22] || (v6 = v2 + 20, v2 == (int *)-80LL) )
  {
    wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v14 = VmgsTraceProvider::Provider(v13);
    v15 = v14;
    if ( *(_DWORD *)v14 > 4u && (unsigned __int8)tlgKeywordOn(v14, 4096) != 0 )
    {
      v39 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v17 = *((_QWORD *)this + 34);
      v37 = CurrentThreadId;
      v18 = *(_DWORD *)(v17 + 72);
      v25 = 0;
      v38 = v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v15,
        &unk_1800E5AE3,
        (const _GUID *)(v17 + 8),
        v19,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v37,
        (const struct _tlgWrapSz<unsigned short> *)&v39);
    }
  }
  else
  {
    wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v8 = VmgsTraceProvider::Provider(v7);
    if ( *(_DWORD *)v8 > 4u && (unsigned __int8)tlgKeywordOn(v8, 4096) != 0 )
    {
      v27 = *((_QWORD *)v6 + 6);
      v37 = v6[17];
      v38 = v6[4];
      v28 = *((_QWORD *)v6 + 15);
      v29 = *((_QWORD *)v6 + 14);
      LODWORD(v39) = v6[26];
      v11 = *((_QWORD *)this + 34);
      v30 = *((_QWORD *)v6 + 12);
      v12 = *((_QWORD *)v6 + 11);
      v25 = 0;
      v31 = v12;
      v20 = v6[20];
      v32 = *((_QWORD *)v6 + 9);
      v21 = v6[8];
      v33 = *((_QWORD *)v6 + 3);
      v22 = *v6;
      v34 = *((_QWORD *)v6 + 16);
      v23 = v6[16];
      v35 = *((_QWORD *)v6 + 7);
      v24 = v6[2];
      v26 = a2;
      v36 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v9,
        &unk_1800E6C2E,
        (const _GUID *)(v11 + 8),
        v10,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapperByVal<8> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<unsigned short> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v39,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapSz<unsigned short> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v37,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapSz<unsigned short> *)&v26);
    }
  }
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x180074dd0: VmgsTraceProvider::VmgsOpenStoreOp::StopActivity(void) ====================
void __fastcall VmgsTraceProvider::VmgsOpenStoreOp::StopActivity(VmgsTraceProvider::VmgsOpenStoreOp *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rdi
  wil::details::static_lazy<class VmgsTraceProvider> *v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  wil::details::static_lazy<class VmgsTraceProvider> *v11; // rcx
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
    wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v12 = VmgsTraceProvider::Provider(v11);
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
        &unk_1800E517F,
        (const _GUID *)(v15 + 8),
        v17,
        (const struct _tlgWrapperByVal<8> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v33);
    }
  }
  else
  {
    wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v6 = VmgsTraceProvider::Provider(v5);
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
        &unk_1800E5307,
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

// ==================== 0x1800753c4: VmgsTraceProvider::VmgsOpenStoreOp::TransferToMember(void) ====================
wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *__fastcall VmgsTraceProvider::VmgsOpenStoreOp::TransferToMember(
        wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *a1,
        wil::ActivityBase<class VmgsTraceProvider, 0, 4096, 4, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  wil::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmgsTraceProvider,0,4096,4,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    a1,
    false);
  *(_QWORD *)this = &VmgsTraceProvider::VmgsOpenStoreOp::`vftable';
  return this;
}

// ==================== 0x180075490: VmgsTraceProvider::VmgsOpenStoreOp::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall VmgsTraceProvider::VmgsOpenStoreOp::WasAlreadyReportedToTelemetry(
        VmgsTraceProvider::VmgsOpenStoreOp *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

