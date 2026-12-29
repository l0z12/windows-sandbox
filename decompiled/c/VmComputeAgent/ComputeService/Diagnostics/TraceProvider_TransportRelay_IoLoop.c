// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/TraceProvider_TransportRelay_IoLoop.c
// Functions: 5

// ==================== 0x140035f40: ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::WasAlreadyReportedToTelemetry(
        ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

// ==================== 0x1401017a4: ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::StartActivity<ushort const *,Transport const * &,TransportIoContext *,uint>(ushort const * &&,Transport const * &,TransportIoContext * &&,uint &&) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::StartActivity<unsigned short const *,Transport const * &,TransportIoContext *,unsigned int>(
        ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop *this,
        const unsigned __int16 **a2,
        const Transport **a3,
        struct TransportIoContext **a4,
        unsigned int *a5)
{
  __int64 v9; // rsi
  int v10; // ecx
  __int64 v11; // rax
  const unsigned __int16 *v12; // rdi
  __int64 v13; // rax
  int v14; // r9d
  int v15; // r8d
  __int64 v16; // rax
  int v17; // eax
  int v18; // [rsp+30h] [rbp-81h] BYREF
  DWORD CurrentThreadId; // [rsp+34h] [rbp-7Dh] BYREF
  __int64 v20; // [rsp+38h] [rbp-79h] BYREF
  __int64 v21; // [rsp+40h] [rbp-71h] BYREF
  __int64 v22; // [rsp+48h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+50h] [rbp-61h] BYREF
  __int64 *v24; // [rsp+70h] [rbp-41h]
  __int64 v25; // [rsp+78h] [rbp-39h]
  DWORD *p_CurrentThreadId; // [rsp+80h] [rbp-31h]
  __int64 v27; // [rsp+88h] [rbp-29h]
  const unsigned __int16 *v28; // [rsp+90h] [rbp-21h]
  int v29; // [rsp+98h] [rbp-19h]
  int v30; // [rsp+9Ch] [rbp-15h]
  __int64 *v31; // [rsp+A0h] [rbp-11h]
  __int64 v32; // [rsp+A8h] [rbp-9h]
  __int64 *v33; // [rsp+B0h] [rbp-1h]
  __int64 v34; // [rsp+B8h] [rbp+7h]
  int *v35; // [rsp+C0h] [rbp+Fh]
  __int64 v36; // [rsp+C8h] [rbp+17h]

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 4u && *(char *)(v9 + 16) < 0 && (*(_QWORD *)(v9 + 24) & 0x80LL) == *(_QWORD *)(v9 + 24) )
  {
    v10 = *a5;
    v11 = (__int64)*a4;
    v12 = *a2;
    v20 = v11;
    v21 = (__int64)*a3;
    v18 = v10;
    CurrentThreadId = GetCurrentThreadId();
    v13 = *((_QWORD *)this + 34);
    v22 = 0;
    if ( *(_BYTE *)(v13 + 4) == 0
      || (v14 = v13 + 24, *(_DWORD *)(v13 + 24) == 0)
      && *(_DWORD *)(v13 + 28) == 0
      && *(_DWORD *)(v13 + 32) == 0
      && *(_DWORD *)(v13 + 36) == 0 )
    {
      v14 = 0;
    }
    v36 = 4;
    v15 = v13 + 8;
    v35 = &v18;
    v33 = &v20;
    v31 = &v21;
    v34 = 8;
    v32 = 8;
    if ( v12 != nullptr )
    {
      v16 = -1;
      do
        ++v16;
      while ( v12[v16] != 0 );
      v17 = 2 * v16 + 2;
    }
    else
    {
      v12 = &word_1401277FC;
      v17 = 2;
    }
    v29 = v17;
    v25 = 8;
    p_CurrentThreadId = &CurrentThreadId;
    v24 = &v22;
    v28 = v12;
    v30 = 0;
    v27 = 4;
    tlgWriteTransfer_EventWriteTransfer(v9, (int)&dword_14014F059, v15, v14, 8u, &v23);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop *)((char *)this + 288));
}

// ==================== 0x140101ad0: ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::TransportRelay_ZeroByteReceive<ushort const *,Transport * &>(ushort const * &&,Transport * &) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::TransportRelay_ZeroByteReceive<unsigned short const *,Transport * &>(
        ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop *this,
        const unsigned __int16 **a2,
        Transport **a3)
{
  __int64 v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // r8
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v6 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && *(char *)(v6 + 16) < 0 && (*(_QWORD *)(v6 + 24) & 0x80LL) == *(_QWORD *)(v6 + 24) )
  {
    v8 = *((_QWORD *)this + 34);
    v9 = (__int64)*a3;
    v10 = (__int64)*a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v6,
      &unk_14014F33D,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapSz<unsigned short> *)&v10,
      (const struct _tlgWrapperByVal<8> *)&v9);
  }
}

// ==================== 0x140102044: ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::~TransportRelay_IoLoop(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::~TransportRelay_IoLoop(
        ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop *this)
{
  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x140103b70: ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::StopActivity(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop::StopActivity(
        ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  __int64 v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rdx
  int v10; // [rsp+C8h] [rbp-80h] BYREF
  int v11; // [rsp+CCh] [rbp-7Ch] BYREF
  int v12; // [rsp+D0h] [rbp-78h] BYREF
  int v13; // [rsp+D4h] [rbp-74h] BYREF
  int v14; // [rsp+D8h] [rbp-70h] BYREF
  int v15; // [rsp+DCh] [rbp-6Ch] BYREF
  int v16; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v18; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v19; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v20; // [rsp+100h] [rbp-48h] BYREF
  __int64 v21; // [rsp+108h] [rbp-40h] BYREF
  __int64 v22; // [rsp+110h] [rbp-38h] BYREF
  __int64 v23; // [rsp+118h] [rbp-30h] BYREF
  __int64 v24; // [rsp+120h] [rbp-28h] BYREF
  __int64 v25; // [rsp+128h] [rbp-20h] BYREF
  __int64 v26; // [rsp+130h] [rbp-18h] BYREF
  __int64 v27; // [rsp+138h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp-8h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v8 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v8 > 4u && *(char *)(v8 + 16) < 0 && (*(_QWORD *)(v8 + 24) & 0x80LL) == *(_QWORD *)(v8 + 24) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v10 = *(_DWORD *)(v9 + 72);
      v17 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v8,
        &unk_14014EB80,
        (const _GUID *)(v9 + 8),
        nullptr,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v6 > 4u && *(char *)(v6 + 16) < 0 && (*(_QWORD *)(v6 + 24) & 0x80LL) == *(_QWORD *)(v6 + 24) )
    {
      v18 = *((_QWORD *)v5 + 6);
      v11 = v5[17];
      v12 = v5[4];
      v19 = *((_QWORD *)v5 + 15);
      v20 = *((_QWORD *)v5 + 14);
      v13 = v5[26];
      v21 = *((_QWORD *)v5 + 12);
      v22 = *((_QWORD *)v5 + 11);
      v14 = v5[20];
      v23 = *((_QWORD *)v5 + 9);
      v15 = v5[8];
      v24 = *((_QWORD *)v5 + 3);
      v16 = *v5;
      v25 = *((_QWORD *)v5 + 16);
      v10 = v5[16];
      v26 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v27 = 0x1000000;
      v17 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v6,
        &unk_14014F199,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        v7,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapperByVal<8> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<unsigned short> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<unsigned short> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<char> *)&v18);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::TransportRelay_IoLoop *)((char *)this + 288));
}

