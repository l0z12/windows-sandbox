// Binary: IsolationProxy.exe
// Group:  IsolationProxyTelemetry/ProxyStartupActivity.c
// Functions: 5

// ==================== 0x140008b28: IsolationProxyTelemetry::ProxyStartupActivity::~ProxyStartupActivity(void) ====================
void __fastcall IsolationProxyTelemetry::ProxyStartupActivity::~ProxyStartupActivity(
        IsolationProxyTelemetry::ProxyStartupActivity *this)
{
  *(_QWORD *)this = &IsolationProxyTelemetry::ProxyStartupActivity::`vftable';
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x14000af38: IsolationProxyTelemetry::ProxyStartupActivity::LogError(wchar_t const *,long,wchar_t const *) ====================
void __fastcall IsolationProxyTelemetry::ProxyStartupActivity::LogError(
        IsolationProxyTelemetry::ProxyStartupActivity *this,
        const wchar_t *a2,
        int a3,
        const wchar_t *a4)
{
  const struct _tlgProvider_t *v7; // rax
  const _GUID *v8; // r9
  __int64 v9; // r8
  const wchar_t *v10; // [rsp+40h] [rbp-18h] BYREF
  __int64 v11; // [rsp+48h] [rbp-10h] BYREF
  const wchar_t *v12; // [rsp+60h] [rbp+8h] BYREF
  const wchar_t *v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  v7 = IsolationProxyLogging::Provider();
  if ( *(_DWORD *)v7 > 2u
    && (*((_QWORD *)v7 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v7 + 3) & 0x400000000000LL) == *((_QWORD *)v7 + 3) )
  {
    v9 = *((_QWORD *)this + 34);
    v12 = &word_14002226C;
    LODWORD(v13) = a3;
    v10 = a2;
    v11 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      v7,
      &unk_1400252E6,
      (const _GUID *)(v9 + 8),
      v8,
      (const struct _tlgWrapperByVal<8> *)&v11,
      (const struct _tlgWrapSz<wchar_t> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapSz<wchar_t> *)&v12);
  }
}

// ==================== 0x14000b2c4: IsolationProxyTelemetry::ProxyStartupActivity::LogResult(wchar_t const *,long) ====================
void __fastcall IsolationProxyTelemetry::ProxyStartupActivity::LogResult(
        IsolationProxyTelemetry::ProxyStartupActivity *this,
        const wchar_t *a2)
{
  const struct _tlgProvider_t *v4; // r10
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // [rsp+30h] [rbp-19h] BYREF
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+60h] [rbp+17h]
  __int64 v13; // [rsp+68h] [rbp+1Fh]
  const wchar_t *v14; // [rsp+70h] [rbp+27h]
  int v15; // [rsp+78h] [rbp+2Fh]
  int v16; // [rsp+7Ch] [rbp+33h]
  __int64 *v17; // [rsp+80h] [rbp+37h]
  __int64 v18; // [rsp+88h] [rbp+3Fh]

  v4 = IsolationProxyLogging::Provider();
  if ( *(_DWORD *)v4 > 4u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v5 = *((_QWORD *)this + 34);
    v10 = 0x1000000;
    v6 = v5 + 8;
    LODWORD(v9) = 0;
    v17 = &v9;
    v18 = 4;
    if ( a2 != nullptr )
    {
      v7 = -1;
      do
        ++v7;
      while ( a2[v7] != 0 );
      v8 = 2 * v7 + 2;
    }
    else
    {
      a2 = &word_14002226C;
      v8 = 2;
    }
    v15 = v8;
    v16 = 0;
    v12 = &v10;
    v14 = a2;
    v13 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_14002529F, v6, 0, 5, v11, v9);
  }
}

// ==================== 0x14000c31c: IsolationProxyTelemetry::ProxyStartupActivity::StartActivityWithHostEnvironment(void) ====================
void __fastcall IsolationProxyTelemetry::ProxyStartupActivity::StartActivityWithHostEnvironment(
        IsolationProxyTelemetry::ProxyStartupActivity *this)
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
        &unk_14002533B,
        (const _GUID *)(v5 + 8),
        v6,
        (const struct _tlgWrapperByVal<8> *)&v9,
        (const struct _tlgWrapperByVal<4> *)&v8,
        (const struct _tlgWrapperByVal<4> *)&IsRunningOnCloudPc);
    }
  }
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x14000cc50: IsolationProxyTelemetry::ProxyStartupActivity::StopActivity(void) ====================
void __fastcall IsolationProxyTelemetry::ProxyStartupActivity::StopActivity(
        IsolationProxyTelemetry::ProxyStartupActivity *this)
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
        &unk_140025392,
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
        &unk_1400253E7,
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

