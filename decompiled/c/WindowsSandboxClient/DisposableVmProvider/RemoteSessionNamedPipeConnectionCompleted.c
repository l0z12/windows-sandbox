// Binary: WindowsSandboxClient.exe
// Group:  DisposableVmProvider/RemoteSessionNamedPipeConnectionCompleted.c
// Functions: 3

// ==================== 0x140016220: DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::WasAlreadyReportedToTelemetry(
        DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

// ==================== 0x140027d2c: DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::StartActivity(_GUID,_GUID) ====================
void __fastcall DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::StartActivity(
        DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted *this,
        _GUID *a2,
        _GUID *a3)
{
  __int64 v6; // rdi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v12[6]; // [rsp+38h] [rbp-31h] BYREF
  int v13; // [rsp+68h] [rbp-1h]
  int v14; // [rsp+6Ch] [rbp+3h]
  PSRWLOCK *p_SRWLock; // [rsp+70h] [rbp+7h]
  int v16; // [rsp+78h] [rbp+Fh]
  int v17; // [rsp+7Ch] [rbp+13h]
  _GUID *v18; // [rsp+80h] [rbp+17h]
  int v19; // [rsp+88h] [rbp+1Fh]
  int v20; // [rsp+8Ch] [rbp+23h]
  _GUID *v21; // [rsp+90h] [rbp+27h]
  int v22; // [rsp+98h] [rbp+2Fh]
  int v23; // [rsp+9Ch] [rbp+33h]

  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  v6 = *((_QWORD *)this + 34);
  if ( *(_DWORD *)DisposableVmProvider::Provider() <= 5u )
    *(_OWORD *)(v6 + 8) = 0;
  else
    EventActivityIdControl(3u, (LPGUID)(v6 + 8));
  v7 = SRWLock;
  *(_DWORD *)v6 = 1;
  if ( v7 != nullptr )
    ReleaseSRWLockExclusive(v7);
  v8 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v10 = *((_QWORD *)this + 34);
    v12[0] = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    v23 = 0;
    v20 = 0;
    v17 = 0;
    v14 = 0;
    v22 = 16;
    v19 = 16;
    p_SRWLock = &SRWLock;
    v12[5] = v12;
    v21 = a3;
    v18 = a2;
    v16 = 4;
    v13 = 8;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_140035D74, v10 + 8);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted *)((char *)this + 288));
}

// ==================== 0x140027eb0: DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::StopActivity(void) ====================
void __fastcall DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted::StopActivity(
        DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  const struct _tlgProvider_t *v7; // r9
  const struct _tlgProvider_t *v8; // rsi
  __int64 v9; // rdx
  const _GUID *v10; // r9
  int v11; // [rsp+C0h] [rbp-80h] BYREF
  int v12; // [rsp+C4h] [rbp-7Ch] BYREF
  int v13; // [rsp+C8h] [rbp-78h] BYREF
  int v14; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v17; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+100h] [rbp-40h] BYREF
  __int64 v22; // [rsp+108h] [rbp-38h] BYREF
  __int64 v23; // [rsp+110h] [rbp-30h] BYREF
  __int64 v24; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v25[6]; // [rsp+120h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+160h] [rbp+20h] BYREF
  int v27; // [rsp+168h] [rbp+28h] BYREF
  __int64 v28; // [rsp+170h] [rbp+30h] BYREF
  int v29; // [rsp+178h] [rbp+38h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = (_DWORD **)v2;
    if ( v3 != (int *)-80LL )
    {
      wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        this,
        &SRWLock);
      **(_DWORD **)v2 = 2;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v7 = DisposableVmProvider::Provider();
      if ( *(_DWORD *)v7 > 5u )
      {
        v15 = *((_QWORD *)v5 + 6);
        LODWORD(SRWLock) = v5[17];
        v27 = v5[4];
        v16 = *((_QWORD *)v5 + 15);
        v17 = *((_QWORD *)v5 + 14);
        LODWORD(v28) = v5[26];
        v18 = *((_QWORD *)v5 + 12);
        v19 = *((_QWORD *)v5 + 11);
        v29 = v5[20];
        v20 = *((_QWORD *)v5 + 9);
        v11 = v5[8];
        v21 = *((_QWORD *)v5 + 3);
        v12 = *v5;
        v22 = *((_QWORD *)v5 + 16);
        v13 = v5[16];
        v23 = *((_QWORD *)v5 + 7);
        v14 = v5[2];
        v24 = 0x1000000;
        v25[0] = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          &unk_140035E5D,
          (const _GUID *)(*(_QWORD *)v2 + 8LL),
          (const _GUID *)v7,
          (const struct _tlgWrapperByVal<8> *)v25,
          (const struct _tlgWrapperByVal<8> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v14,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v12,
          (const struct _tlgWrapSz<wchar_t> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v11,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<wchar_t> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapSz<wchar_t> *)&v16,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v15);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = (_DWORD **)v2;
  }
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  **v6 = 2;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v8 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v9 = *(_QWORD *)v2;
    v27 = *(_DWORD *)(*(_QWORD *)v2 + 72LL);
    v28 = 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      &unk_140035DF3,
      (const _GUID *)(v9 + 8),
      v10,
      (const struct _tlgWrapperByVal<8> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::RemoteSessionNamedPipeConnectionCompleted *)((char *)this + 288));
}

