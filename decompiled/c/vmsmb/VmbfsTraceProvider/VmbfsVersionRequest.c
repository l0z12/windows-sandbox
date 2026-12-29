// Binary: vmsmb.dll
// Group:  VmbfsTraceProvider/VmbfsVersionRequest.c
// Functions: 5

// ==================== 0x180023770: VmbfsTraceProvider::VmbfsVersionRequest::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall VmbfsTraceProvider::VmbfsVersionRequest::WasAlreadyReportedToTelemetry(
        VmbfsTraceProvider::VmbfsVersionRequest *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

// ==================== 0x18002dc30: VmbfsTraceProvider::VmbfsVersionRequest::~VmbfsVersionRequest(void) ====================
void __fastcall VmbfsTraceProvider::VmbfsVersionRequest::~VmbfsVersionRequest(
        VmbfsTraceProvider::VmbfsVersionRequest *this)
{
  *(_QWORD *)this = &VmbfsTraceProvider::VmbfsVersionRequest::`vftable';
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18003015c: VmbfsTraceProvider::VmbfsVersionRequest::StartActivity(_GUID const &,uint) ====================
void __fastcall VmbfsTraceProvider::VmbfsVersionRequest::StartActivity(
        VmbfsTraceProvider::VmbfsVersionRequest *this,
        const _GUID *a2,
        int a3)
{
  const struct _tlgProvider_t *v6; // rax
  int v7; // edi
  DWORD CurrentThreadId; // eax
  __int64 v9; // r8
  int v10; // r9d
  int v11; // [rsp+30h] [rbp-39h] BYREF
  DWORD v12; // [rsp+34h] [rbp-35h] BYREF
  __int64 v13; // [rsp+38h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v15; // [rsp+60h] [rbp-9h]
  int v16; // [rsp+68h] [rbp-1h]
  int v17; // [rsp+6Ch] [rbp+3h]
  DWORD *v18; // [rsp+70h] [rbp+7h]
  int v19; // [rsp+78h] [rbp+Fh]
  int v20; // [rsp+7Ch] [rbp+13h]
  const _GUID *v21; // [rsp+80h] [rbp+17h]
  int v22; // [rsp+88h] [rbp+1Fh]
  int v23; // [rsp+8Ch] [rbp+23h]
  int *v24; // [rsp+90h] [rbp+27h]
  int v25; // [rsp+98h] [rbp+2Fh]
  int v26; // [rsp+9Ch] [rbp+33h]

  wil::ActivityBase<VmbfsTraceProvider,0,33554432,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = VmbfsTraceProvider::Provider();
  v7 = (int)v6;
  if ( *(_DWORD *)v6 > 4u
    && (*((_DWORD *)v6 + 4) & 0x2000000) != 0
    && (*((_QWORD *)v6 + 3) & 0x2000000LL) == *((_QWORD *)v6 + 3) )
  {
    v11 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v9 = *((_QWORD *)this + 34);
    v13 = 0;
    v12 = CurrentThreadId;
    if ( *(_BYTE *)(v9 + 4) == 0
      || (v10 = v9 + 24, *(_DWORD *)(v9 + 24) == 0)
      && *(_DWORD *)(v9 + 28) == 0
      && *(_DWORD *)(v9 + 32) == 0
      && *(_DWORD *)(v9 + 36) == 0 )
    {
      v10 = 0;
    }
    v26 = 0;
    v23 = 0;
    v20 = 0;
    v17 = 0;
    v24 = &v11;
    v18 = &v12;
    v15 = &v13;
    v25 = 4;
    v21 = a2;
    v22 = 16;
    v19 = 4;
    v16 = 8;
    tlgWriteTransfer_EventWriteTransfer(v7, (int)&dword_18004E4A1, v9 + 8, v10, 6u, &v14);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmbfsTraceProvider::VmbfsVersionRequest *)((char *)this + 288));
}

// ==================== 0x1800307c8: VmbfsTraceProvider::VmbfsVersionRequest::Stop(uint) ====================
void __fastcall VmbfsTraceProvider::VmbfsVersionRequest::Stop(VmbfsTraceProvider::VmbfsVersionRequest *this, int a2)
{
  _DWORD **v2; // rdi
  int *v4; // rax
  int v6; // ecx
  int *v7; // r14
  RTL_SRWLOCK *v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rcx
  __int64 v12; // rax
  _DWORD *v13; // r8
  RTL_SRWLOCK *v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  int v16; // edi
  DWORD CurrentThreadId; // eax
  __int64 v18; // r8
  int v19; // eax
  int v20; // [rsp+C0h] [rbp-80h] BYREF
  DWORD v21; // [rsp+C4h] [rbp-7Ch] BYREF
  int v22; // [rsp+C8h] [rbp-78h] BYREF
  int v23; // [rsp+CCh] [rbp-74h] BYREF
  int v24; // [rsp+D0h] [rbp-70h] BYREF
  int v25; // [rsp+D4h] [rbp-6Ch] BYREF
  int v26; // [rsp+D8h] [rbp-68h] BYREF
  int v27; // [rsp+DCh] [rbp-64h] BYREF
  __int64 v28; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v29; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v31; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v32; // [rsp+100h] [rbp-40h] BYREF
  __int64 v33; // [rsp+108h] [rbp-38h] BYREF
  __int64 v34; // [rsp+110h] [rbp-30h] BYREF
  __int64 v35; // [rsp+118h] [rbp-28h] BYREF
  __int64 v36; // [rsp+120h] [rbp-20h] BYREF
  __int64 v37; // [rsp+128h] [rbp-18h] BYREF
  __int64 v38; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v40; // [rsp+140h] [rbp+0h] BYREF
  __int64 *v41; // [rsp+160h] [rbp+20h]
  int v42; // [rsp+168h] [rbp+28h]
  int v43; // [rsp+16Ch] [rbp+2Ch]
  int *v44; // [rsp+170h] [rbp+30h]
  int v45; // [rsp+178h] [rbp+38h]
  int v46; // [rsp+17Ch] [rbp+3Ch]
  DWORD *v47; // [rsp+180h] [rbp+40h]
  int v48; // [rsp+188h] [rbp+48h]
  int v49; // [rsp+18Ch] [rbp+4Ch]
  PSRWLOCK *p_SRWLock; // [rsp+190h] [rbp+50h]
  int v51; // [rsp+198h] [rbp+58h]
  int v52; // [rsp+19Ch] [rbp+5Ch]

  v2 = (_DWORD **)((char *)this + 272);
  v4 = *((int **)this + 34);
  v6 = v4[18];
  if ( v6 >= 0 || v6 != v4[22] || (v7 = v4 + 20, v4 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v14 = SRWLock;
    **v2 = 2;
    if ( v14 != nullptr )
      ReleaseSRWLockExclusive(v14);
    v15 = VmbfsTraceProvider::Provider();
    v16 = (int)v15;
    if ( *(_DWORD *)v15 > 4u
      && (*((_DWORD *)v15 + 4) & 0x2000000) != 0
      && (*((_QWORD *)v15 + 3) & 0x2000000LL) == *((_QWORD *)v15 + 3) )
    {
      LODWORD(SRWLock) = a2;
      CurrentThreadId = GetCurrentThreadId();
      v18 = *((_QWORD *)this + 34);
      v52 = 0;
      v49 = 0;
      v46 = 0;
      v43 = 0;
      v21 = CurrentThreadId;
      v19 = *(_DWORD *)(v18 + 72);
      v28 = 0;
      v20 = v19;
      p_SRWLock = &SRWLock;
      v47 = &v21;
      v44 = &v20;
      v41 = &v28;
      v51 = 4;
      v48 = 4;
      v45 = 4;
      v42 = 8;
      tlgWriteTransfer_EventWriteTransfer(v16, (int)&dword_18004E2F7, v18 + 8, 0, 6u, &v40);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v8 = SRWLock;
    **v2 = 2;
    if ( v8 != nullptr )
      ReleaseSRWLockExclusive(v8);
    v9 = VmbfsTraceProvider::Provider();
    v10 = (const _GUID *)v9;
    if ( *(_DWORD *)v9 > 4u
      && (*((_DWORD *)v9 + 4) & 0x2000000) != 0
      && (*((_QWORD *)v9 + 3) & 0x2000000LL) == *((_QWORD *)v9 + 3) )
    {
      v29 = *((_QWORD *)v7 + 6);
      v11 = v9;
      v23 = v7[17];
      v24 = v7[4];
      v30 = *((_QWORD *)v7 + 15);
      v31 = *((_QWORD *)v7 + 14);
      v25 = v7[26];
      v12 = *((_QWORD *)v7 + 12);
      v28 = 0;
      v13 = *v2;
      v32 = v12;
      v33 = *((_QWORD *)v7 + 11);
      v26 = v7[20];
      v34 = *((_QWORD *)v7 + 9);
      v27 = v7[8];
      v35 = *((_QWORD *)v7 + 3);
      v20 = *v7;
      v36 = *((_QWORD *)v7 + 16);
      v21 = v7[16];
      v37 = *((_QWORD *)v7 + 7);
      LODWORD(SRWLock) = v7[2];
      v22 = a2;
      v38 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v11,
        &unk_18004E1A1,
        (const _GUID *)(v13 + 2),
        v10,
        (const struct _tlgWrapperByVal<8> *)&v28,
        (const struct _tlgWrapperByVal<8> *)&v38,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v37,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v33,
        (const struct _tlgWrapSz<unsigned short> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v22);
    }
  }
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x180031130: VmbfsTraceProvider::VmbfsVersionRequest::StopActivity(void) ====================
void __fastcall VmbfsTraceProvider::VmbfsVersionRequest::StopActivity(VmbfsTraceProvider::VmbfsVersionRequest *this)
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
  int v19; // [rsp+C8h] [rbp-80h] BYREF
  int v20; // [rsp+CCh] [rbp-7Ch] BYREF
  int v21; // [rsp+D0h] [rbp-78h] BYREF
  int v22; // [rsp+D4h] [rbp-74h] BYREF
  int v23; // [rsp+D8h] [rbp-70h] BYREF
  int v24; // [rsp+DCh] [rbp-6Ch] BYREF
  int v25; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v29; // [rsp+100h] [rbp-48h] BYREF
  __int64 v30; // [rsp+108h] [rbp-40h] BYREF
  __int64 v31; // [rsp+110h] [rbp-38h] BYREF
  __int64 v32; // [rsp+118h] [rbp-30h] BYREF
  __int64 v33; // [rsp+120h] [rbp-28h] BYREF
  __int64 v34; // [rsp+128h] [rbp-20h] BYREF
  __int64 v35; // [rsp+130h] [rbp-18h] BYREF
  __int64 v36; // [rsp+138h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v12 = SRWLock;
    **v1 = 2;
    if ( v12 != nullptr )
      ReleaseSRWLockExclusive(v12);
    v13 = VmbfsTraceProvider::Provider();
    v14 = v13;
    if ( *(_DWORD *)v13 > 4u
      && (*((_DWORD *)v13 + 4) & 0x2000000) != 0
      && (*((_QWORD *)v13 + 3) & 0x2000000LL) == *((_QWORD *)v13 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v17 = *(_DWORD *)(v16 + 72);
      v26 = 0;
      v19 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        &unk_18004E088,
        (const _GUID *)(v16 + 8),
        v18,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = VmbfsTraceProvider::Provider();
    v8 = (const _GUID *)v7;
    if ( *(_DWORD *)v7 > 4u
      && (*((_DWORD *)v7 + 4) & 0x2000000) != 0
      && (*((_QWORD *)v7 + 3) & 0x2000000LL) == *((_QWORD *)v7 + 3) )
    {
      v27 = *((_QWORD *)v5 + 6);
      v9 = v7;
      v20 = v5[17];
      v21 = v5[4];
      v28 = *((_QWORD *)v5 + 15);
      v29 = *((_QWORD *)v5 + 14);
      v10 = *v1;
      v22 = v5[26];
      v11 = *((_QWORD *)v5 + 12);
      v26 = 0;
      v30 = v11;
      v31 = *((_QWORD *)v5 + 11);
      v23 = v5[20];
      v32 = *((_QWORD *)v5 + 9);
      v24 = v5[8];
      v33 = *((_QWORD *)v5 + 3);
      v25 = *v5;
      v34 = *((_QWORD *)v5 + 16);
      v19 = v5[16];
      v35 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v36 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_18004E353,
        (const _GUID *)(v10 + 2),
        v8,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<8> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v35,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapSz<unsigned short> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v27);
    }
  }
  wil::ActivityBase<VSmbVDevTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

