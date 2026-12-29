// Binary: hostnetsvc.dll
// Group:  HNSTraceProvider/HnsRpcV2_Create.c
// Functions: 4

// ==================== 0x180299890: HNSTraceProvider::HnsRpcV2_Create::~HnsRpcV2_Create(void) ====================
void __fastcall HNSTraceProvider::HnsRpcV2_Create::~HnsRpcV2_Create(HNSTraceProvider::HnsRpcV2_Create *this)
{
  *(_QWORD *)this = &HNSTraceProvider::HnsRpcV2_Create::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18029d9a0: HNSTraceProvider::HnsRpcV2_Create::StartActivity(ushort const *,_GUID const &,ushort const *) ====================
void __fastcall HNSTraceProvider::HnsRpcV2_Create::StartActivity(
        HNSTraceProvider::HnsRpcV2_Create *this,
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
      &unk_18038CB66,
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

// ==================== 0x18029e0e4: HNSTraceProvider::HnsRpcV2_Create::Stop(_GUID const &) ====================
void __fastcall HNSTraceProvider::HnsRpcV2_Create::Stop(HNSTraceProvider::HnsRpcV2_Create *this, const _GUID *a2)
{
  _DWORD **v2; // rbx
  int *v4; // rax
  int v6; // ecx
  int *v7; // rsi
  RTL_SRWLOCK *v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  __int64 v12; // rax
  _DWORD *v13; // r8
  RTL_SRWLOCK *v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  const struct _tlgProvider_t *v16; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // eax
  int v20; // [rsp+C0h] [rbp-80h] BYREF
  PSRWLOCK SRWLock; // [rsp+C8h] [rbp-78h] BYREF
  PSRWLOCK v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D8h] [rbp-68h] BYREF
  int v24; // [rsp+DCh] [rbp-64h] BYREF
  int v25; // [rsp+E0h] [rbp-60h] BYREF
  int v26; // [rsp+E4h] [rbp-5Ch] BYREF
  int v27; // [rsp+E8h] [rbp-58h] BYREF
  int v28; // [rsp+ECh] [rbp-54h] BYREF
  const _GUID *v29; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+100h] [rbp-40h] BYREF
  __int64 v32; // [rsp+108h] [rbp-38h] BYREF
  __int64 v33; // [rsp+110h] [rbp-30h] BYREF
  __int64 v34; // [rsp+118h] [rbp-28h] BYREF
  __int64 v35; // [rsp+120h] [rbp-20h] BYREF
  __int64 v36; // [rsp+128h] [rbp-18h] BYREF
  __int64 v37; // [rsp+130h] [rbp-10h] BYREF
  __int64 v38; // [rsp+138h] [rbp-8h] BYREF
  __int64 v39; // [rsp+140h] [rbp+0h] BYREF
  _BYTE v40[32]; // [rsp+150h] [rbp+10h] BYREF
  PSRWLOCK *v41; // [rsp+170h] [rbp+30h]
  int v42; // [rsp+178h] [rbp+38h]
  int v43; // [rsp+17Ch] [rbp+3Ch]
  int *v44; // [rsp+180h] [rbp+40h]
  int v45; // [rsp+188h] [rbp+48h]
  int v46; // [rsp+18Ch] [rbp+4Ch]
  PSRWLOCK *p_SRWLock; // [rsp+190h] [rbp+50h]
  int v48; // [rsp+198h] [rbp+58h]
  int v49; // [rsp+19Ch] [rbp+5Ch]
  const _GUID *v50; // [rsp+1A0h] [rbp+60h]
  int v51; // [rsp+1A8h] [rbp+68h]
  int v52; // [rsp+1ACh] [rbp+6Ch]

  v2 = (_DWORD **)((char *)this + 272);
  v4 = *((int **)this + 34);
  v6 = v4[18];
  if ( v6 >= 0 || v6 != v4[22] || (v7 = v4 + 20, v4 == (int *)-80LL) )
  {
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v22);
    v14 = v22;
    **v2 = 2;
    if ( v14 != nullptr )
      ReleaseSRWLockExclusive(v14);
    v15 = HNSTraceProvider::Provider();
    v16 = v15;
    if ( *(_DWORD *)v15 > 4u && (*((_BYTE *)v15 + 16) & 1) != 0 && (*((_QWORD *)v15 + 3) & 1LL) == *((_QWORD *)v15 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v43 = 0;
      LODWORD(SRWLock) = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 72);
      v22 = nullptr;
      v20 = v19;
      p_SRWLock = &SRWLock;
      v44 = &v20;
      v41 = &v22;
      v50 = a2;
      v51 = 16;
      v48 = 4;
      v45 = 4;
      v42 = 8;
      tlgWriteTransfer_EventWriteTransfer(v16, &unk_18038CEF1, v18 + 8, 0, 6, v40);
    }
  }
  else
  {
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    v8 = SRWLock;
    **v2 = 2;
    if ( v8 != nullptr )
      ReleaseSRWLockExclusive(v8);
    v9 = HNSTraceProvider::Provider();
    v10 = (const _GUID *)v9;
    if ( *(_DWORD *)v9 > 4u && (*((_BYTE *)v9 + 16) & 1) != 0 && (*((_QWORD *)v9 + 3) & 1LL) == *((_QWORD *)v9 + 3) )
    {
      v30 = *((_QWORD *)v7 + 6);
      v11 = v9;
      v23 = v7[17];
      v24 = v7[4];
      v31 = *((_QWORD *)v7 + 15);
      v32 = *((_QWORD *)v7 + 14);
      v25 = v7[26];
      v12 = *((_QWORD *)v7 + 12);
      v22 = nullptr;
      v13 = *v2;
      v33 = v12;
      v34 = *((_QWORD *)v7 + 11);
      v26 = v7[20];
      v35 = *((_QWORD *)v7 + 9);
      v27 = v7[8];
      v36 = *((_QWORD *)v7 + 3);
      v28 = *v7;
      v37 = *((_QWORD *)v7 + 16);
      v20 = v7[16];
      v38 = *((_QWORD *)v7 + 7);
      LODWORD(SRWLock) = v7[2];
      v29 = a2;
      v39 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByRef<16>>(
        v11,
        &unk_18038C8CE,
        (const _GUID *)(v13 + 2),
        v10,
        (const struct _tlgWrapperByVal<8> *)&v22,
        (const struct _tlgWrapperByVal<8> *)&v39,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v37,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<unsigned short> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapSz<unsigned short> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapSz<unsigned short> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByRef<16> *)&v29);
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x18029e420: HNSTraceProvider::HnsRpcV2_Create::StopActivity(void) ====================
void __fastcall HNSTraceProvider::HnsRpcV2_Create::StopActivity(HNSTraceProvider::HnsRpcV2_Create *this)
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
        &unk_18038C87E,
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
        &unk_18038CA1C,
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

