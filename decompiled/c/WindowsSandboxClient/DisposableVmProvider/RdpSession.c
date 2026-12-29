// Binary: WindowsSandboxClient.exe
// Group:  DisposableVmProvider/RdpSession.c
// Functions: 11

// ==================== 0x140015660: DisposableVmProvider::RdpSession::StopActivity(void) ====================
void __fastcall DisposableVmProvider::RdpSession::StopActivity(DisposableVmProvider::RdpSession *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // rax
  const struct _tlgProvider_t *v8; // rdi
  __int64 v9; // rcx
  const _GUID *v10; // r9
  int v11; // [rsp+A0h] [rbp-80h] BYREF
  int v12; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v13; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v15; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v16; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v19; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v22[6]; // [rsp+F0h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+10h] BYREF
  int v24; // [rsp+138h] [rbp+18h] BYREF
  __int64 v25; // [rsp+140h] [rbp+20h] BYREF
  int v26; // [rsp+148h] [rbp+28h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v7 = DisposableVmProvider::Provider();
    v8 = v7;
    if ( *(_DWORD *)v7 > 5u
      && (*((_QWORD *)v7 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x400000000000LL) == *((_QWORD *)v7 + 3) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v24 = *(_DWORD *)(v9 + 72);
      v25 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        &unk_140034998,
        (const _GUID *)(v9 + 8),
        v10,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = DisposableVmProvider::Provider();
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v13 = *((_QWORD *)v5 + 15);
      v14 = *((_QWORD *)v5 + 14);
      LODWORD(SRWLock) = v5[26];
      v15 = *((_QWORD *)v5 + 12);
      v16 = *((_QWORD *)v5 + 11);
      v24 = v5[20];
      v17 = *((_QWORD *)v5 + 9);
      LODWORD(v25) = v5[8];
      v18 = *((_QWORD *)v5 + 3);
      v26 = *v5;
      v19 = *((_QWORD *)v5 + 16);
      v11 = v5[16];
      v20 = *((_QWORD *)v5 + 7);
      v12 = v5[2];
      v21 = 0x1000000;
      v22[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>>(
        v6,
        &unk_1400349E3,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)v22,
        (const struct _tlgWrapperByVal<8> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<wchar_t> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapSz<wchar_t> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapSz<wchar_t> *)&v13);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::RdpSession *)((char *)this + 288));
}

// ==================== 0x140022ca0: DisposableVmProvider::RdpSession::StartActivity(_GUID const &,_GUID const &) ====================
void __fastcall DisposableVmProvider::RdpSession::StartActivity(
        DisposableVmProvider::RdpSession *this,
        const _GUID *a2,
        const _GUID *a3)
{
  const struct _tlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  DWORD v9; // [rsp+30h] [rbp-39h] BYREF
  _QWORD v10[6]; // [rsp+38h] [rbp-31h] BYREF
  int v11; // [rsp+68h] [rbp-1h]
  int v12; // [rsp+6Ch] [rbp+3h]
  DWORD *v13; // [rsp+70h] [rbp+7h]
  int v14; // [rsp+78h] [rbp+Fh]
  int v15; // [rsp+7Ch] [rbp+13h]
  const _GUID *v16; // [rsp+80h] [rbp+17h]
  int v17; // [rsp+88h] [rbp+1Fh]
  int v18; // [rsp+8Ch] [rbp+23h]
  const _GUID *v19; // [rsp+90h] [rbp+27h]
  int v20; // [rsp+98h] [rbp+2Fh]
  int v21; // [rsp+9Ch] [rbp+33h]

  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = *((_QWORD *)this + 34);
    v9 = CurrentThreadId;
    v10[0] = 0x1000000;
    v21 = 0;
    v18 = 0;
    v15 = 0;
    v12 = 0;
    v20 = 16;
    v17 = 16;
    v13 = &v9;
    v10[5] = v10;
    v19 = a3;
    v16 = a2;
    v14 = 4;
    v11 = 8;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_140034EAE, v8 + 8);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DisposableVmProvider::RdpSession *)((char *)this + 288));
}

// ==================== 0x140024b1c: DisposableVmProvider::RdpSession::RdpSessionWindowCloseInitiated(void) ====================
void __fastcall DisposableVmProvider::RdpSession::RdpSessionWindowCloseInitiated(
        DisposableVmProvider::RdpSession *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 0x1000000;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_140035329, v3 + 8);
  }
}

// ==================== 0x140025974: DisposableVmProvider::RdpSession::RdpSessionDisconnected<long &,__MIDL___MIDL_itf_mstsax_0000_0000_0001 &>(long &,__MIDL___MIDL_itf_mstsax_0000_0000_0001 &) ====================
void __fastcall DisposableVmProvider::RdpSession::RdpSessionDisconnected<long &,enum __MIDL___MIDL_itf_mstsax_0000_0000_0001 &>(
        DisposableVmProvider::RdpSession *this,
        int *a2,
        enum __MIDL___MIDL_itf_mstsax_0000_0000_0001 *a3)
{
  const struct _tlgProvider_t *v6; // r10
  __int64 v7; // r8
  int v8; // [rsp+38h] [rbp-19h] BYREF
  int v9; // [rsp+3Ch] [rbp-15h] BYREF
  _QWORD v10[11]; // [rsp+40h] [rbp-11h] BYREF

  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
  {
    v7 = *((_QWORD *)this + 34);
    v8 = *a3;
    v9 = *a2;
    v10[9] = v10;
    v10[7] = &v8;
    v10[5] = &v9;
    v10[0] = 0x1000000;
    v10[10] = 8;
    v10[8] = 4;
    v10[6] = 4;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_140035A5C, v7 + 8);
  }
}

// ==================== 0x140025d9c: DisposableVmProvider::RdpSession::RdpSessionLoginCompleteNotifyServer<long>(long &&) ====================
void __fastcall DisposableVmProvider::RdpSession::RdpSessionLoginCompleteNotifyServer<long>(
        DisposableVmProvider::RdpSession *this,
        int *a2)
{
  const struct _tlgProvider_t *v4; // r10
  int v5; // eax
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v8[6]; // [rsp+38h] [rbp-60h] BYREF
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  _QWORD *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v5 = *a2;
    v6 = *((_QWORD *)this + 34);
    v13 = 0;
    v10 = 0;
    v7 = v5;
    v11 = v8;
    v8[5] = &v7;
    v9 = 4;
    v8[0] = 0x1000000;
    v12 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_140035887, v6 + 8);
  }
}

// ==================== 0x140025e80: DisposableVmProvider::RdpSession::RdpSessionLogonError<long &>(long &) ====================
void __fastcall DisposableVmProvider::RdpSession::RdpSessionLogonError<long &>(
        DisposableVmProvider::RdpSession *this,
        int *a2)
{
  const struct _tlgProvider_t *v4; // r10
  int v5; // eax
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v8[6]; // [rsp+38h] [rbp-60h] BYREF
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  _QWORD *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v5 = *a2;
    v6 = *((_QWORD *)this + 34);
    v13 = 0;
    v10 = 0;
    v7 = v5;
    v11 = v8;
    v8[5] = &v7;
    v9 = 4;
    v8[0] = 0x1000000;
    v12 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_14003584C, v6 + 8);
  }
}

// ==================== 0x140026020: DisposableVmProvider::RdpSession::RdpSessionNamedPipeConnectorError<long &>(long &) ====================
void __fastcall DisposableVmProvider::RdpSession::RdpSessionNamedPipeConnectorError<long &>(
        DisposableVmProvider::RdpSession *this,
        int *a2)
{
  const struct _tlgProvider_t *v4; // r10
  int v5; // eax
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v8[6]; // [rsp+38h] [rbp-60h] BYREF
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  _QWORD *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v5 = *a2;
    v6 = *((_QWORD *)this + 34);
    v13 = 0;
    v10 = 0;
    v7 = v5;
    v11 = v8;
    v8[5] = &v7;
    v9 = 4;
    v8[0] = 0x1000000;
    v12 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_140035367, v6 + 8);
  }
}

// ==================== 0x140027a8c: DisposableVmProvider::RdpSession::RdpSessionEnterFullScreenMode(void) ====================
void __fastcall DisposableVmProvider::RdpSession::RdpSessionEnterFullScreenMode(DisposableVmProvider::RdpSession *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 0x1000000;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_140035FFE, v3 + 8);
  }
}

// ==================== 0x140027b34: DisposableVmProvider::RdpSession::RdpSessionLeaveFullScreenMode(void) ====================
void __fastcall DisposableVmProvider::RdpSession::RdpSessionLeaveFullScreenMode(DisposableVmProvider::RdpSession *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 0x1000000;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_140035FC1, v3 + 8);
  }
}

// ==================== 0x140027bdc: DisposableVmProvider::RdpSession::RdpSessionRequestGoFullScreen(void) ====================
void __fastcall DisposableVmProvider::RdpSession::RdpSessionRequestGoFullScreen(DisposableVmProvider::RdpSession *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 0x1000000;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_14003607B, v3 + 8);
  }
}

// ==================== 0x140027c84: DisposableVmProvider::RdpSession::RdpSessionRequestLeaveFullScreen(void) ====================
void __fastcall DisposableVmProvider::RdpSession::RdpSessionRequestLeaveFullScreen(
        DisposableVmProvider::RdpSession *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  _QWORD v4[6]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v6 = 0;
    v4[5] = v4;
    v4[0] = 0x1000000;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_14003603B, v3 + 8);
  }
}

