// Binary: hostnetsvc.dll
// Group:  HNSTraceProvider/HnsRpcV2_Modify.c
// Functions: 3

// ==================== 0x180299914: HNSTraceProvider::HnsRpcV2_Modify::~HnsRpcV2_Modify(void) ====================
void __fastcall HNSTraceProvider::HnsRpcV2_Modify::~HnsRpcV2_Modify(HNSTraceProvider::HnsRpcV2_Modify *this)
{
  *(_QWORD *)this = &HNSTraceProvider::HnsRpcV2_Modify::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18029dc90: HNSTraceProvider::HnsRpcV2_Modify::StartActivity(ushort const *,_GUID const &,ushort const *) ====================
void __fastcall HNSTraceProvider::HnsRpcV2_Modify::StartActivity(
        HNSTraceProvider::HnsRpcV2_Modify *this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        const unsigned __int16 *a4)
{
  const struct _tlgProvider_t *v8; // rax
  const struct _tlgProvider_t *v9; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v11; // r8
  const _GUID *v12; // r9
  const unsigned __int16 *v13; // [rsp+50h] [rbp-38h] BYREF
  const _GUID *v14; // [rsp+58h] [rbp-30h] BYREF
  const unsigned __int16 *v15; // [rsp+60h] [rbp-28h] BYREF
  __int64 v16; // [rsp+68h] [rbp-20h] BYREF
  DWORD v17; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v8 = HNSTraceProvider::Provider();
  v9 = v8;
  if ( *(_DWORD *)v8 > 4u && (*((_BYTE *)v8 + 16) & 1) != 0 && (*((_QWORD *)v8 + 3) & 1LL) == *((_QWORD *)v8 + 3) )
  {
    v13 = a4;
    v14 = a3;
    v15 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v11 = *((_QWORD *)this + 34);
    v17 = CurrentThreadId;
    v16 = 0;
    if ( *(_BYTE *)(v11 + 4) == 0
      || (v12 = (const _GUID *)(v11 + 24), *(_DWORD *)(v11 + 24) == 0)
      && *(_DWORD *)(v11 + 28) == 0
      && *(_DWORD *)(v11 + 32) == 0
      && *(_DWORD *)(v11 + 36) == 0 )
    {
      v12 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v9,
      &unk_18038D53E,
      (const _GUID *)(v11 + 8),
      v12,
      (const struct _tlgWrapperByVal<8> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapSz<unsigned short> *)&v15,
      (const struct _tlgWrapperByRef<16> *)&v14,
      (const struct _tlgWrapSz<unsigned short> *)&v13);
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x18029ec30: HNSTraceProvider::HnsRpcV2_Modify::StopActivity(void) ====================
void __fastcall HNSTraceProvider::HnsRpcV2_Modify::StopActivity(HNSTraceProvider::HnsRpcV2_Modify *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  const struct _tlgProvider_t *v14; // rbx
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
  _QWORD v33[6]; // [rsp+120h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+160h] [rbp+20h] BYREF
  int v35; // [rsp+168h] [rbp+28h] BYREF
  __int64 v36; // [rsp+170h] [rbp+30h] BYREF
  int v37; // [rsp+178h] [rbp+38h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    v12 = SRWLock;
    **v1 = 2;
    if ( v12 != nullptr )
      ReleaseSRWLockExclusive(v12);
    v13 = HNSTraceProvider::Provider();
    v14 = v13;
    if ( *(_DWORD *)v13 > 4u && (*((_BYTE *)v13 + 16) & 1) != 0 && (*((_QWORD *)v13 + 3) & 1LL) == *((_QWORD *)v13 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v17 = *(_DWORD *)(v16 + 72);
      v36 = 0;
      v35 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        &unk_18038D350,
        (const _GUID *)(v16 + 8),
        v18,
        (const struct _tlgWrapperByVal<8> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = HNSTraceProvider::Provider();
    v8 = (const _GUID *)v7;
    if ( *(_DWORD *)v7 > 4u && (*((_BYTE *)v7 + 16) & 1) != 0 && (*((_QWORD *)v7 + 3) & 1LL) == *((_QWORD *)v7 + 3) )
    {
      v23 = *((_QWORD *)v5 + 6);
      v9 = v7;
      LODWORD(SRWLock) = v5[17];
      v35 = v5[4];
      v24 = *((_QWORD *)v5 + 15);
      v25 = *((_QWORD *)v5 + 14);
      v10 = *v1;
      LODWORD(v36) = v5[26];
      v11 = *((_QWORD *)v5 + 12);
      v33[0] = 0;
      v26 = v11;
      v27 = *((_QWORD *)v5 + 11);
      v37 = v5[20];
      v28 = *((_QWORD *)v5 + 9);
      v19 = v5[8];
      v29 = *((_QWORD *)v5 + 3);
      v20 = *v5;
      v30 = *((_QWORD *)v5 + 16);
      v21 = v5[16];
      v31 = *((_QWORD *)v5 + 7);
      v22 = v5[2];
      v32 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_18038D3A0,
        (const _GUID *)(v10 + 2),
        v8,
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
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v23);
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

