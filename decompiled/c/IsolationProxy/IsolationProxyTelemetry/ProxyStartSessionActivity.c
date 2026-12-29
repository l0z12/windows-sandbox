// Binary: IsolationProxy.exe
// Group:  IsolationProxyTelemetry/ProxyStartSessionActivity.c
// Functions: 5

// ==================== 0x140008afc: IsolationProxyTelemetry::ProxyStartSessionActivity::~ProxyStartSessionActivity(void) ====================
void __fastcall IsolationProxyTelemetry::ProxyStartSessionActivity::~ProxyStartSessionActivity(
        IsolationProxyTelemetry::ProxyStartSessionActivity *this)
{
  *(_QWORD *)this = &IsolationProxyTelemetry::ProxyStartSessionActivity::`vftable';
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IsolationProxyLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x14000ae78: IsolationProxyTelemetry::ProxyStartSessionActivity::LogError(wchar_t const *,long,wchar_t const *) ====================
void __fastcall IsolationProxyTelemetry::ProxyStartSessionActivity::LogError(
        IsolationProxyTelemetry::ProxyStartSessionActivity *this,
        const wchar_t *a2,
        int a3,
        const wchar_t *a4)
{
  const struct _tlgProvider_t *v8; // rax
  const _GUID *v9; // r9
  __int64 v10; // r8
  const wchar_t *v11; // [rsp+40h] [rbp-28h] BYREF
  const wchar_t *v12; // [rsp+48h] [rbp-20h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h] BYREF
  int v14; // [rsp+70h] [rbp+8h] BYREF

  v8 = IsolationProxyLogging::Provider();
  if ( *(_DWORD *)v8 > 2u
    && (*((_QWORD *)v8 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v8 + 3) & 0x400000000000LL) == *((_QWORD *)v8 + 3) )
  {
    v10 = *((_QWORD *)this + 34);
    v11 = a4;
    v14 = a3;
    v12 = a2;
    v13 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>>(
      v8,
      &unk_140024E28,
      (const _GUID *)(v10 + 8),
      v9,
      (const struct _tlgWrapperByVal<8> *)&v13,
      (const struct _tlgWrapSz<wchar_t> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapSz<wchar_t> *)&v11);
  }
}

// ==================== 0x14000b150: IsolationProxyTelemetry::ProxyStartSessionActivity::LogResult(wchar_t const *,wchar_t const *,int,unsigned __int64,long) ====================
void __fastcall IsolationProxyTelemetry::ProxyStartSessionActivity::LogResult(
        IsolationProxyTelemetry::ProxyStartSessionActivity *this,
        const wchar_t *a2,
        const wchar_t *a3,
        unsigned int a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  const struct _tlgProvider_t *v10; // r10
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // rcx
  int v16; // ecx
  unsigned __int64 v17; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int64 v18; // [rsp+38h] [rbp-71h] BYREF
  __int64 v19; // [rsp+40h] [rbp-69h] BYREF
  _BYTE v20[32]; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v21; // [rsp+70h] [rbp-39h]
  __int64 v22; // [rsp+78h] [rbp-31h]
  const wchar_t *v23; // [rsp+80h] [rbp-29h]
  int v24; // [rsp+88h] [rbp-21h]
  int v25; // [rsp+8Ch] [rbp-1Dh]
  const wchar_t *v26; // [rsp+90h] [rbp-19h]
  int v27; // [rsp+98h] [rbp-11h]
  int v28; // [rsp+9Ch] [rbp-Dh]
  char *v29; // [rsp+A0h] [rbp-9h]
  __int64 v30; // [rsp+A8h] [rbp-1h]
  unsigned __int64 *v31; // [rsp+B0h] [rbp+7h]
  __int64 v32; // [rsp+B8h] [rbp+Fh]
  unsigned __int64 *v33; // [rsp+C0h] [rbp+17h]
  __int64 v34; // [rsp+C8h] [rbp+1Fh]

  v10 = IsolationProxyLogging::Provider();
  if ( *(_DWORD *)v10 > 4u
    && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v10 + 3) & 0x400000000000LL) == *((_QWORD *)v10 + 3) )
  {
    v11 = *((_QWORD *)this + 34);
    v17 = __PAIR64__(a4, a6);
    v12 = v11 + 8;
    v18 = a5;
    v33 = &v17;
    v31 = &v18;
    v29 = (char *)&v17 + 4;
    v13 = -1;
    v34 = 4;
    v30 = 4;
    v14 = 2;
    v19 = 0x1000000;
    v32 = 8;
    if ( a3 != nullptr )
    {
      v15 = -1;
      do
        ++v15;
      while ( a3[v15] != 0 );
      v16 = 2 * v15 + 2;
    }
    else
    {
      a3 = &word_14002226C;
      v16 = 2;
    }
    v26 = a3;
    v27 = v16;
    v28 = 0;
    if ( a2 != nullptr )
    {
      do
        ++v13;
      while ( a2[v13] != 0 );
      v14 = 2 * v13 + 2;
    }
    else
    {
      a2 = &word_14002226C;
    }
    v24 = v14;
    v21 = &v19;
    v23 = a2;
    v25 = 0;
    v22 = 8;
    tlgWriteTransfer_EventWriteTransfer(v10, &unk_140024DA7, v12, 0, 8, v20, v17);
  }
}

// ==================== 0x14000c400: IsolationProxyTelemetry::ProxyStartSessionActivity::StartActivityWithHostEnvironmentCorrelationVector(char const *) ====================
void __fastcall IsolationProxyTelemetry::ProxyStartSessionActivity::StartActivityWithHostEnvironmentCorrelationVector(
        IsolationProxyTelemetry::ProxyStartSessionActivity *this,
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
        &unk_140024E82,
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

// ==================== 0x14000c9c0: IsolationProxyTelemetry::ProxyStartSessionActivity::StopActivity(void) ====================
void __fastcall IsolationProxyTelemetry::ProxyStartSessionActivity::StopActivity(
        IsolationProxyTelemetry::ProxyStartSessionActivity *this)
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
        &unk_140024EE9,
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
        &unk_140024F43,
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

