// Binary: WindowsSandbox.exe
// Group:  DisposableVmProvider/Orchestrator.c
// Functions: 11

// ==================== 0x14000c074: DisposableVmProvider::Orchestrator::~Orchestrator(void) ====================
void __fastcall DisposableVmProvider::Orchestrator::~Orchestrator(DisposableVmProvider::Orchestrator *this)
{
  *(_QWORD *)this = &DisposableVmProvider::Orchestrator::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x1400134d0: DisposableVmProvider::Orchestrator::StopActivity(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall DisposableVmProvider::Orchestrator::StopActivity(DisposableVmProvider::Orchestrator *this)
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
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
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
        &unk_1400438EB,
        (const _GUID *)(v9 + 8),
        v10,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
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
        &unk_140043938,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::Orchestrator *)((char *)this + 288));
}

// ==================== 0x140016c20: DisposableVmProvider::Orchestrator::ContainerTerminated<long &>(long &) ====================
void __fastcall DisposableVmProvider::Orchestrator::ContainerTerminated<long &>(
        DisposableVmProvider::Orchestrator *this,
        int *a2)
{
  const struct _tlgProvider_t *v4; // r10
  int v5; // eax
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v5 = *a2;
    v6 = *((_QWORD *)this + 34);
    v15 = 0;
    v12 = 0;
    v13 = &v8;
    v10 = &v7;
    v11 = 4;
    v14 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_140044206, v6 + 8, 0, 4, v9, v5, 0x1000000);
  }
}

// ==================== 0x140016d04: DisposableVmProvider::Orchestrator::Initialized<_GUID &,_GUID const &,_GUID const &>(_GUID &,_GUID const &,_GUID const &) ====================
void __fastcall DisposableVmProvider::Orchestrator::Initialized<_GUID &,_GUID const &,_GUID const &>(
        DisposableVmProvider::Orchestrator *this,
        __m128i *a2,
        __m128i *a3,
        __m128i *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __m128i v9; // xmm0
  __int64 v10; // r8
  __m128i v11; // xmm1
  __m128i v12; // xmm0
  __int64 v13; // [rsp+30h] [rbp-69h] BYREF
  __m128i v14; // [rsp+38h] [rbp-61h] BYREF
  __m128i v15; // [rsp+48h] [rbp-51h] BYREF
  __m128i v16; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-29h] BYREF
  __m128i *v18; // [rsp+90h] [rbp-9h]
  __int64 v19; // [rsp+98h] [rbp-1h]
  __m128i *v20; // [rsp+A0h] [rbp+7h]
  __int64 v21; // [rsp+A8h] [rbp+Fh]
  __m128i *v22; // [rsp+B0h] [rbp+17h]
  __int64 v23; // [rsp+B8h] [rbp+1Fh]
  __int64 *v24; // [rsp+C0h] [rbp+27h]
  __int64 v25; // [rsp+C8h] [rbp+2Fh]

  v8 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v8 > 5u
    && (*((_QWORD *)v8 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v8 + 3) & 0x400000000000LL) == *((_QWORD *)v8 + 3) )
  {
    v9 = *a4;
    v10 = *((_QWORD *)this + 34);
    v11 = *a3;
    v24 = &v13;
    v13 = 0x1000000;
    v22 = &v14;
    v25 = 8;
    v20 = &v15;
    v23 = 16;
    v18 = &v16;
    v14 = v9;
    v21 = 16;
    v12 = *a2;
    v19 = 16;
    v15 = v11;
    v16 = v12;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_14004427F, v10 + 8, 0, 6, v17, 0x1000000, v14.m128i_i64[0]);
  }
}

// ==================== 0x14001713c: DisposableVmProvider::Orchestrator::RemoteClientTerminated<long &>(long &) ====================
void __fastcall DisposableVmProvider::Orchestrator::RemoteClientTerminated<long &>(
        DisposableVmProvider::Orchestrator *this,
        int *a2)
{
  const struct _tlgProvider_t *v4; // r10
  int v5; // eax
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v5 = *a2;
    v6 = *((_QWORD *)this + 34);
    v15 = 0;
    v12 = 0;
    v13 = &v8;
    v10 = &v7;
    v11 = 4;
    v14 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_140044241, v6 + 8, 0, 4, v9, v5, 0x1000000);
  }
}

// ==================== 0x140017e14: DisposableVmProvider::Orchestrator::ContainerRebootInitiated(void) ====================
void __fastcall DisposableVmProvider::Orchestrator::ContainerRebootInitiated(DisposableVmProvider::Orchestrator *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v8 = 0;
    v6 = &v4;
    v7 = 8;
    ((void (__fastcall *)(const struct _tlgProvider_t *, void *, __int64, _QWORD, int, _BYTE *, int))tlgWriteTransfer_EventWriteTransfer)(
      v2,
      &unk_14004432A,
      v3 + 8,
      0,
      3,
      v5,
      0x1000000);
  }
}

// ==================== 0x140017ebc: DisposableVmProvider::Orchestrator::ContainerStarted(void) ====================
void __fastcall DisposableVmProvider::Orchestrator::ContainerStarted(DisposableVmProvider::Orchestrator *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v8 = 0;
    v6 = &v4;
    v7 = 8;
    ((void (__fastcall *)(const struct _tlgProvider_t *, void *, __int64, _QWORD, int, _BYTE *, int))tlgWriteTransfer_EventWriteTransfer)(
      v2,
      &unk_140044401,
      v3 + 8,
      0,
      3,
      v5,
      0x1000000);
  }
}

// ==================== 0x14001a3b8: DisposableVmProvider::Orchestrator::RemoteClientStarted(void) ====================
void __fastcall DisposableVmProvider::Orchestrator::RemoteClientStarted(DisposableVmProvider::Orchestrator *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v8 = 0;
    v6 = &v4;
    v7 = 8;
    ((void (__fastcall *)(const struct _tlgProvider_t *, void *, __int64, _QWORD, int, _BYTE *, int))tlgWriteTransfer_EventWriteTransfer)(
      v2,
      &unk_1400443CE,
      v3 + 8,
      0,
      3,
      v5,
      0x1000000);
  }
}

// ==================== 0x14001a460: DisposableVmProvider::Orchestrator::RemoteDesktopConnected(void) ====================
void __fastcall DisposableVmProvider::Orchestrator::RemoteDesktopConnected(DisposableVmProvider::Orchestrator *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v8 = 0;
    v6 = &v4;
    v7 = 8;
    ((void (__fastcall *)(const struct _tlgProvider_t *, void *, __int64, _QWORD, int, _BYTE *, int))tlgWriteTransfer_EventWriteTransfer)(
      v2,
      &unk_140044398,
      v3 + 8,
      0,
      3,
      v5,
      0x1000000);
  }
}

// ==================== 0x14001a508: DisposableVmProvider::Orchestrator::RemoteDesktopUserLogon(void) ====================
void __fastcall DisposableVmProvider::Orchestrator::RemoteDesktopUserLogon(DisposableVmProvider::Orchestrator *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v8 = 0;
    v6 = &v4;
    v7 = 8;
    ((void (__fastcall *)(const struct _tlgProvider_t *, void *, __int64, _QWORD, int, _BYTE *, int))tlgWriteTransfer_EventWriteTransfer)(
      v2,
      &unk_140044362,
      v3 + 8,
      0,
      3,
      v5,
      0x1000000);
  }
}

// ==================== 0x14001ab2c: DisposableVmProvider::Orchestrator::StartActivity(void) ====================
void __fastcall DisposableVmProvider::Orchestrator::StartActivity(DisposableVmProvider::Orchestrator *this)
{
  const struct _tlgProvider_t *v2; // rdi
  __int64 v3; // r8
  __int64 v4; // r9
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  __int64 v6; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v6 = 0x1000000;
    v3 = *((_QWORD *)this + 34);
    if ( *(_BYTE *)(v3 + 4) == 0
      || (v4 = v3 + 24, *(_DWORD *)(v3 + 24) == 0)
      && *(_DWORD *)(v3 + 28) == 0
      && *(_DWORD *)(v3 + 32) == 0
      && *(_DWORD *)(v3 + 36) == 0 )
    {
      v4 = 0;
    }
    p_CurrentThreadId = &CurrentThreadId;
    v12 = 4;
    v13 = 0;
    v8 = &v6;
    v9 = 8;
    v10 = 0;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_140044431, v3 + 8, v4, 4, v7, CurrentThreadId, v6);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DisposableVmProvider::Orchestrator *)((char *)this + 288));
}

