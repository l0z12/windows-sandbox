// Binary: WindowsSandbox.exe
// Group:  DisposableVmProvider/ExpandContainerEnvironmentString.c
// Functions: 3

// ==================== 0x140027440: DisposableVmProvider::ExpandContainerEnvironmentString::~ExpandContainerEnvironmentString(void) ====================
void __fastcall DisposableVmProvider::ExpandContainerEnvironmentString::~ExpandContainerEnvironmentString(
        DisposableVmProvider::ExpandContainerEnvironmentString *this)
{
  *(_QWORD *)this = &DisposableVmProvider::ExpandContainerEnvironmentString::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x14002ac68: DisposableVmProvider::ExpandContainerEnvironmentString::StartActivity(void) ====================
void __fastcall DisposableVmProvider::ExpandContainerEnvironmentString::StartActivity(
        DisposableVmProvider::ExpandContainerEnvironmentString *this)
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
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_140044ED8, v3 + 8, v4, 4, v7);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DisposableVmProvider::ExpandContainerEnvironmentString *)((char *)this + 288));
}

// ==================== 0x14002c540: DisposableVmProvider::ExpandContainerEnvironmentString::StopActivity(void) ====================
void __fastcall DisposableVmProvider::ExpandContainerEnvironmentString::StopActivity(
        DisposableVmProvider::ExpandContainerEnvironmentString *this)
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
        &unk_140045DFB,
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
        &unk_140045221,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::ExpandContainerEnvironmentString *)((char *)this + 288));
}

