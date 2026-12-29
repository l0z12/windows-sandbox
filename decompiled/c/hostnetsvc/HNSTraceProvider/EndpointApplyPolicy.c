// Binary: hostnetsvc.dll
// Group:  HNSTraceProvider/EndpointApplyPolicy.c
// Functions: 3

// ==================== 0x180157790: HNSTraceProvider::EndpointApplyPolicy::~EndpointApplyPolicy(void) ====================
void __fastcall HNSTraceProvider::EndpointApplyPolicy::~EndpointApplyPolicy(
        HNSTraceProvider::EndpointApplyPolicy *this)
{
  *(_QWORD *)this = &HNSTraceProvider::EndpointApplyPolicy::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180167c80: HNSTraceProvider::EndpointApplyPolicy::StartActivity(ushort const *,ushort const *,ushort const *,_GUID,_GUID) ====================
void __fastcall HNSTraceProvider::EndpointApplyPolicy::StartActivity(
        HNSTraceProvider::EndpointApplyPolicy *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        _GUID *a5,
        _GUID *a6)
{
  const struct _tlgProvider_t *v10; // r12
  const wchar_t *v11; // rdi
  const wchar_t *v12; // rbx
  const wchar_t *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r9
  __int64 v16; // r8
  int v17; // edx
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // ecx
  __int64 v21; // rcx
  int v22; // ecx
  __int64 v23; // [rsp+38h] [rbp-89h] BYREF
  __int64 v24; // [rsp+40h] [rbp-81h] BYREF
  _BYTE v25[32]; // [rsp+48h] [rbp-79h] BYREF
  __int64 *v26; // [rsp+68h] [rbp-59h]
  __int64 v27; // [rsp+70h] [rbp-51h]
  __int64 *v28; // [rsp+78h] [rbp-49h]
  __int64 v29; // [rsp+80h] [rbp-41h]
  const wchar_t *v30; // [rsp+88h] [rbp-39h]
  int v31; // [rsp+90h] [rbp-31h]
  int v32; // [rsp+94h] [rbp-2Dh]
  const wchar_t *v33; // [rsp+98h] [rbp-29h]
  int v34; // [rsp+A0h] [rbp-21h]
  int v35; // [rsp+A4h] [rbp-1Dh]
  const wchar_t *v36; // [rsp+A8h] [rbp-19h]
  int v37; // [rsp+B0h] [rbp-11h]
  int v38; // [rsp+B4h] [rbp-Dh]
  _GUID *v39; // [rsp+B8h] [rbp-9h]
  __int64 v40; // [rsp+C0h] [rbp-1h]
  _GUID *v41; // [rsp+C8h] [rbp+7h]
  __int64 v42; // [rsp+D0h] [rbp+Fh]

  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v10 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v10 > 5u )
  {
    v11 = L"NULL";
    v12 = L"NULL";
    if ( a4 != nullptr )
      v12 = a4;
    v13 = L"NULL";
    if ( a3 != nullptr )
      v13 = a3;
    if ( a2 != nullptr )
      v11 = a2;
    LODWORD(v23) = GetCurrentThreadId();
    v14 = *((_QWORD *)this + 34);
    v24 = 0;
    if ( *(_BYTE *)(v14 + 4) == 0
      || (v15 = v14 + 24, *(_DWORD *)(v14 + 24) == 0)
      && *(_DWORD *)(v14 + 28) == 0
      && *(_DWORD *)(v14 + 32) == 0
      && *(_DWORD *)(v14 + 36) == 0 )
    {
      v15 = 0;
    }
    v16 = v14 + 8;
    v42 = 16;
    v41 = a6;
    v17 = 2;
    v39 = a5;
    v18 = -1;
    v40 = 16;
    if ( v12 != nullptr )
    {
      v19 = -1;
      do
        ++v19;
      while ( v12[v19] != 0 );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v12 = &word_180308C40;
      v20 = 2;
    }
    v36 = v12;
    v37 = v20;
    v38 = 0;
    if ( v13 != nullptr )
    {
      v21 = -1;
      do
        ++v21;
      while ( v13[v21] != 0 );
      v22 = 2 * v21 + 2;
    }
    else
    {
      v13 = &word_180308C40;
      v22 = 2;
    }
    v33 = v13;
    v34 = v22;
    v35 = 0;
    if ( v11 != nullptr )
    {
      do
        ++v18;
      while ( v11[v18] != 0 );
      v17 = 2 * v18 + 2;
    }
    else
    {
      v11 = &word_180308C40;
    }
    v31 = v17;
    v28 = &v23;
    v30 = v11;
    v26 = &v24;
    v32 = 0;
    v29 = 4;
    v27 = 8;
    tlgWriteTransfer_EventWriteTransfer(v10, &unk_180384395, v16, v15, 9, v25);
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x180168980: HNSTraceProvider::EndpointApplyPolicy::StopActivity(void) ====================
void __fastcall HNSTraceProvider::EndpointApplyPolicy::StopActivity(HNSTraceProvider::EndpointApplyPolicy *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  __int64 v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // ecx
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
  _QWORD v32[6]; // [rsp+120h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+160h] [rbp+20h] BYREF
  int v34; // [rsp+168h] [rbp+28h] BYREF
  __int64 v35; // [rsp+170h] [rbp+30h] BYREF
  int v36; // [rsp+178h] [rbp+38h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = HNSTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((_QWORD *)v5 + 6);
        v10 = *v1;
        LODWORD(v35) = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v32[0] = 0;
        v25 = v11;
        v26 = *((_QWORD *)v5 + 11);
        v36 = v5[20];
        v27 = *((_QWORD *)v5 + 9);
        v18 = v5[8];
        v28 = *((_QWORD *)v5 + 3);
        v19 = *v5;
        v29 = *((_QWORD *)v5 + 16);
        v20 = v5[16];
        v30 = *((_QWORD *)v5 + 7);
        v21 = v5[2];
        v22 = v9;
        LODWORD(SRWLock) = v5[17];
        v34 = v5[4];
        v23 = *((_QWORD *)v5 + 15);
        v24 = *((_QWORD *)v5 + 14);
        v31 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_1803844EC,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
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
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v22);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = HNSTraceProvider::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v35 = 0;
    v34 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_180384498,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v35,
      (const struct _tlgWrapperByVal<4> *)&v34,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<HNSTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

