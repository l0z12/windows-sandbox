// Binary: IsolationProxy.exe
// Group:  IsolationProxyTelemetry/ProxyStopSessionActivity.c
// Functions: 6

// ==================== 0x140008b54: IsolationProxyTelemetry::ProxyStopSessionActivity::~ProxyStopSessionActivity(void) ====================
void __fastcall IsolationProxyTelemetry::ProxyStopSessionActivity::~ProxyStopSessionActivity(
        IsolationProxyTelemetry::ProxyStopSessionActivity *this)
{
  *(_QWORD *)this = &IsolationProxyTelemetry::ProxyStopSessionActivity::`vftable';
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x14000aff4: IsolationProxyTelemetry::ProxyStopSessionActivity::LogError(wchar_t const *,long,wchar_t const *) ====================
void __fastcall IsolationProxyTelemetry::ProxyStopSessionActivity::LogError(
        IsolationProxyTelemetry::ProxyStopSessionActivity *this,
        const wchar_t *a2,
        int a3,
        const wchar_t *a4)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r9
  __int64 v8; // r8
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  const wchar_t *v10; // [rsp+60h] [rbp+8h] BYREF
  const wchar_t *v11; // [rsp+68h] [rbp+10h] BYREF
  const wchar_t *v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a2;
  v6 = IsolationProxyLogging::Provider();
  if ( *(_DWORD *)v6 > 2u
    && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
  {
    v8 = *((_QWORD *)this + 34);
    v11 = L"Failed to post async Stop";
    LODWORD(v12) = a3;
    v10 = L"BeginStop";
    v9[0] = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      v6,
      &unk_140024B5F,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapperByVal<8> *)v9,
      (const struct _tlgWrapSz<wchar_t> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapSz<wchar_t> *)&v11);
  }
}

// ==================== 0x14000b3dc: IsolationProxyTelemetry::ProxyStopSessionActivity::LogResult(wchar_t const *,wchar_t const *,unsigned __int64,long) ====================
void __fastcall IsolationProxyTelemetry::ProxyStopSessionActivity::LogResult(
        IsolationProxyTelemetry::ProxyStopSessionActivity *this,
        const wchar_t *a2,
        const wchar_t *a3,
        __int64 a4,
        int a5)
{
  const struct _tlgProvider_t *v9; // r10
  __int64 v10; // r8
  __int64 v11; // r8
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // [rsp+30h] [rbp-61h] BYREF
  __int64 v17; // [rsp+38h] [rbp-59h] BYREF
  __int64 v18; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v19[32]; // [rsp+50h] [rbp-41h] BYREF
  __int64 *v20; // [rsp+70h] [rbp-21h]
  __int64 v21; // [rsp+78h] [rbp-19h]
  const wchar_t *v22; // [rsp+80h] [rbp-11h]
  int v23; // [rsp+88h] [rbp-9h]
  int v24; // [rsp+8Ch] [rbp-5h]
  const wchar_t *v25; // [rsp+90h] [rbp-1h]
  int v26; // [rsp+98h] [rbp+7h]
  int v27; // [rsp+9Ch] [rbp+Bh]
  __int64 *v28; // [rsp+A0h] [rbp+Fh]
  __int64 v29; // [rsp+A8h] [rbp+17h]
  __int64 *v30; // [rsp+B0h] [rbp+1Fh]
  __int64 v31; // [rsp+B8h] [rbp+27h]

  v9 = IsolationProxyLogging::Provider();
  if ( *(_DWORD *)v9 > 4u
    && (*((_QWORD *)v9 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v9 + 3) & 0x400000000000LL) == *((_QWORD *)v9 + 3) )
  {
    v10 = *((_QWORD *)this + 34);
    LODWORD(v16) = a5;
    v11 = v10 + 8;
    v17 = a4;
    v30 = &v16;
    v12 = 2;
    v18 = 0x1000000;
    v28 = &v17;
    v13 = -1;
    v31 = 4;
    v29 = 8;
    if ( a3 != nullptr )
    {
      v14 = -1;
      do
        ++v14;
      while ( a3[v14] != 0 );
      v15 = 2 * v14 + 2;
    }
    else
    {
      a3 = &word_14002226C;
      v15 = 2;
    }
    v25 = a3;
    v26 = v15;
    v27 = 0;
    if ( a2 != nullptr )
    {
      do
        ++v13;
      while ( a2[v13] != 0 );
      v12 = 2 * v13 + 2;
    }
    else
    {
      a2 = &word_14002226C;
    }
    v23 = v12;
    v20 = &v18;
    v22 = a2;
    v24 = 0;
    v21 = 8;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_140024AEB, v11, 0, 7, v19, v16);
  }
}

// ==================== 0x14000c4fc: IsolationProxyTelemetry::ProxyStopSessionActivity::StartActivityWithHostEnvironmentCorrelationVector(char const *) ====================
void __fastcall IsolationProxyTelemetry::ProxyStopSessionActivity::StartActivityWithHostEnvironmentCorrelationVector(
        IsolationProxyTelemetry::ProxyStopSessionActivity *this,
        const char *a2)
{
  const struct _tlgProvider_t *v4; // rbx
  IsoEnvBroker *v5; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  const _GUID *v8; // r9
  __int64 v9[5]; // [rsp+40h] [rbp-28h] BYREF
  BOOL IsRunningOnCloudPc; // [rsp+70h] [rbp+8h] BYREF
  DWORD v11; // [rsp+80h] [rbp+18h] BYREF
  const char *v12; // [rsp+88h] [rbp+20h] BYREF

  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = IsolationProxyLogging::Provider();
  if ( *(_DWORD *)v4 > 5u && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0 )
  {
    v5 = (IsoEnvBroker *)(*((_QWORD *)v4 + 3) & 0x400000000000LL);
    if ( v5 == *((IsoEnvBroker **)v4 + 3) )
    {
      IsRunningOnCloudPc = IsoEnvBroker::IsRunningOnCloudPc(v5);
      v12 = a2;
      CurrentThreadId = GetCurrentThreadId();
      v7 = *((_QWORD *)this + 34);
      v11 = CurrentThreadId;
      v9[0] = 0x1000000;
      if ( *(_BYTE *)(v7 + 4) == 0
        || (v8 = (const _GUID *)(v7 + 24), *(_DWORD *)(v7 + 24) == 0)
        && *(_DWORD *)(v7 + 28) == 0
        && *(_DWORD *)(v7 + 32) == 0
        && *(_DWORD *)(v7 + 36) == 0 )
      {
        v8 = nullptr;
      }
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v4,
        &unk_140024BB8,
        (const _GUID *)(v7 + 8),
        v8,
        (const struct _tlgWrapperByVal<8> *)v9,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&IsRunningOnCloudPc);
    }
  }
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x14000cee0: IsolationProxyTelemetry::ProxyStopSessionActivity::StopActivity(void) ====================
void __fastcall IsolationProxyTelemetry::ProxyStopSessionActivity::StopActivity(
        IsolationProxyTelemetry::ProxyStopSessionActivity *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  _DWORD *v8; // r8
  RTL_SRWLOCK *v9; // rcx
  const struct _tlgProvider_t *v10; // rax
  const struct _tlgProvider_t *v11; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // [rsp+A0h] [rbp-80h] BYREF
  int v15; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v16; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v17; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v18; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v25[6]; // [rsp+F0h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+10h] BYREF
  int v27; // [rsp+138h] [rbp+18h] BYREF
  __int64 v28; // [rsp+140h] [rbp+20h] BYREF
  int v29; // [rsp+148h] [rbp+28h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v9 = SRWLock;
    **v1 = 2;
    if ( v9 != nullptr )
      ReleaseSRWLockExclusive(v9);
    v10 = IsolationProxyLogging::Provider();
    v11 = v10;
    if ( *(_DWORD *)v10 > 5u
      && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v10 + 3) & 0x400000000000LL) == *((_QWORD *)v10 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v27 = *(_DWORD *)(v13 + 72);
      v28 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        &unk_140024C1E,
        (const _GUID *)(v13 + 8),
        nullptr,
        (const struct _tlgWrapperByVal<8> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = IsolationProxyLogging::Provider();
    if ( *(_DWORD *)v7 > 5u
      && (*((_QWORD *)v7 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x400000000000LL) == *((_QWORD *)v7 + 3) )
    {
      v8 = *v1;
      v16 = *((_QWORD *)v5 + 15);
      v17 = *((_QWORD *)v5 + 14);
      LODWORD(SRWLock) = v5[26];
      v18 = *((_QWORD *)v5 + 12);
      v19 = *((_QWORD *)v5 + 11);
      v27 = v5[20];
      v20 = *((_QWORD *)v5 + 9);
      LODWORD(v28) = v5[8];
      v21 = *((_QWORD *)v5 + 3);
      v29 = *v5;
      v22 = *((_QWORD *)v5 + 16);
      v14 = v5[16];
      v23 = *((_QWORD *)v5 + 7);
      v15 = v5[2];
      v24 = 0x1000000;
      v25[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>>(
        v7,
        &unk_140024C77,
        (const _GUID *)(v8 + 2),
        (const _GUID *)v7,
        (const struct _tlgWrapperByVal<8> *)v25,
        (const struct _tlgWrapperByVal<8> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<wchar_t> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapSz<wchar_t> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapSz<wchar_t> *)&v16);
    }
  }
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x14000d2d0: IsolationProxyTelemetry::ProxyStopSessionActivity::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall IsolationProxyTelemetry::ProxyStopSessionActivity::WasAlreadyReportedToTelemetry(
        IsolationProxyTelemetry::ProxyStopSessionActivity *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

