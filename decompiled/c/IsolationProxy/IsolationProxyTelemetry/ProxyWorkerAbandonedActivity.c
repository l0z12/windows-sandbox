// Binary: IsolationProxy.exe
// Group:  IsolationProxyTelemetry/ProxyWorkerAbandonedActivity.c
// Functions: 4

// ==================== 0x14000f998: IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::~ProxyWorkerAbandonedActivity(void) ====================
void __fastcall IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::~ProxyWorkerAbandonedActivity(
        IsolationProxyTelemetry::ProxyWorkerAbandonedActivity *this)
{
  *(_QWORD *)this = &IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::`vftable';
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x140012d50: IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::LogResult(wchar_t const *,wchar_t const *,wchar_t const *,uint,long) ====================
void __fastcall IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::LogResult(
        IsolationProxyTelemetry::ProxyWorkerAbandonedActivity *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        unsigned int a5,
        unsigned int a6)
{
  const struct _tlgProvider_t *v10; // r10
  __int64 v11; // r8
  __int64 v12; // r8
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // ecx
  unsigned __int64 v19; // [rsp+30h] [rbp-69h] BYREF
  __int64 v20; // [rsp+38h] [rbp-61h] BYREF
  _BYTE v21[32]; // [rsp+40h] [rbp-59h] BYREF
  __int64 *v22; // [rsp+60h] [rbp-39h]
  __int64 v23; // [rsp+68h] [rbp-31h]
  const wchar_t *v24; // [rsp+70h] [rbp-29h]
  int v25; // [rsp+78h] [rbp-21h]
  int v26; // [rsp+7Ch] [rbp-1Dh]
  const wchar_t *v27; // [rsp+80h] [rbp-19h]
  int v28; // [rsp+88h] [rbp-11h]
  int v29; // [rsp+8Ch] [rbp-Dh]
  const wchar_t *v30; // [rsp+90h] [rbp-9h]
  int v31; // [rsp+98h] [rbp-1h]
  int v32; // [rsp+9Ch] [rbp+3h]
  char *v33; // [rsp+A0h] [rbp+7h]
  __int64 v34; // [rsp+A8h] [rbp+Fh]
  unsigned __int64 *v35; // [rsp+B0h] [rbp+17h]
  __int64 v36; // [rsp+B8h] [rbp+1Fh]

  v10 = IsolationProxyLogging::Provider();
  if ( *(_DWORD *)v10 > 3u
    && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v10 + 3) & 0x400000000000LL) == *((_QWORD *)v10 + 3) )
  {
    v11 = *((_QWORD *)this + 34);
    v19 = __PAIR64__(a5, a6);
    v12 = v11 + 8;
    v35 = &v19;
    v13 = 2;
    v20 = 0x1000000;
    v33 = (char *)&v19 + 4;
    v14 = -1;
    v36 = 4;
    v34 = 4;
    if ( a4 != nullptr )
    {
      v15 = -1;
      do
        ++v15;
      while ( a4[v15] != 0 );
      v16 = 2 * v15 + 2;
    }
    else
    {
      a4 = &word_14002226C;
      v16 = 2;
    }
    v30 = a4;
    v31 = v16;
    v32 = 0;
    if ( a3 != nullptr )
    {
      v17 = -1;
      do
        ++v17;
      while ( a3[v17] != 0 );
      v18 = 2 * v17 + 2;
    }
    else
    {
      a3 = &word_14002226C;
      v18 = 2;
    }
    v27 = a3;
    v28 = v18;
    v29 = 0;
    if ( a2 != nullptr )
    {
      do
        ++v14;
      while ( a2[v14] != 0 );
      v13 = 2 * v14 + 2;
    }
    else
    {
      a2 = &word_14002226C;
    }
    v25 = v13;
    v22 = &v20;
    v24 = a2;
    v26 = 0;
    v23 = 8;
    tlgWriteTransfer_EventWriteTransfer(v10, &unk_1400257AB, v12, 0, 8, v21, v19);
  }
}

// ==================== 0x1400156a4: IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::StartActivityWithHostEnvironment(void) ====================
void __fastcall IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::StartActivityWithHostEnvironment(
        IsolationProxyTelemetry::ProxyWorkerAbandonedActivity *this)
{
  const struct _tlgProvider_t *v2; // rbx
  IsoEnvBroker *v3; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v5; // r8
  const _GUID *v6; // r9
  BOOL IsRunningOnCloudPc; // [rsp+50h] [rbp+8h] BYREF
  DWORD v8; // [rsp+58h] [rbp+10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+18h] BYREF

  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = IsolationProxyLogging::Provider();
  if ( *(_DWORD *)v2 > 5u && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0 )
  {
    v3 = (IsoEnvBroker *)(*((_QWORD *)v2 + 3) & 0x400000000000LL);
    if ( v3 == *((IsoEnvBroker **)v2 + 3) )
    {
      IsRunningOnCloudPc = IsoEnvBroker::IsRunningOnCloudPc(v3);
      CurrentThreadId = GetCurrentThreadId();
      v5 = *((_QWORD *)this + 34);
      v8 = CurrentThreadId;
      v9 = 0x1000000;
      if ( *(_BYTE *)(v5 + 4) == 0
        || (v6 = (const _GUID *)(v5 + 24), *(_DWORD *)(v5 + 24) == 0)
        && *(_DWORD *)(v5 + 28) == 0
        && *(_DWORD *)(v5 + 32) == 0
        && *(_DWORD *)(v5 + 36) == 0 )
      {
        v6 = nullptr;
      }
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v2,
        &unk_140025831,
        (const _GUID *)(v5 + 8),
        v6,
        (const struct _tlgWrapperByVal<8> *)&v9,
        (const struct _tlgWrapperByVal<4> *)&v8,
        (const struct _tlgWrapperByVal<4> *)&IsRunningOnCloudPc);
    }
  }
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x140015ea0: IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::StopActivity(void) ====================
void __fastcall IsolationProxyTelemetry::ProxyWorkerAbandonedActivity::StopActivity(
        IsolationProxyTelemetry::ProxyWorkerAbandonedActivity *this)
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
        &unk_140025890,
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
        &unk_1400258ED,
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

