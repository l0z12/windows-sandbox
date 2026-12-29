// Binary: WindowsSandbox.exe
// Group:  DisposableVmProvider/CreateContainer.c
// Functions: 3

// ==================== 0x1400273e8: DisposableVmProvider::CreateContainer::~CreateContainer(void) ====================
void __fastcall DisposableVmProvider::CreateContainer::~CreateContainer(DisposableVmProvider::CreateContainer *this)
{
  *(_QWORD *)this = &DisposableVmProvider::CreateContainer::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x14002a994: DisposableVmProvider::CreateContainer::StartActivity(_GUID) ====================
void __fastcall DisposableVmProvider::CreateContainer::StartActivity(
        DisposableVmProvider::CreateContainer *this,
        _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  DWORD v8; // [rsp+38h] [rbp-19h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h] BYREF
  char v10[32]; // [rsp+48h] [rbp-9h] BYREF
  __int64 *v11; // [rsp+68h] [rbp+17h]
  int v12; // [rsp+70h] [rbp+1Fh]
  int v13; // [rsp+74h] [rbp+23h]
  DWORD *v14; // [rsp+78h] [rbp+27h]
  int v15; // [rsp+80h] [rbp+2Fh]
  int v16; // [rsp+84h] [rbp+33h]
  _GUID *v17; // [rsp+88h] [rbp+37h]
  int v18; // [rsp+90h] [rbp+3Fh]
  int v19; // [rsp+94h] [rbp+43h]

  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v6 = *((_QWORD *)this + 34);
    v8 = CurrentThreadId;
    v9 = 0x1000000;
    if ( *(_BYTE *)(v6 + 4) == 0
      || (v7 = v6 + 24, *(_DWORD *)(v6 + 24) == 0)
      && *(_DWORD *)(v6 + 28) == 0
      && *(_DWORD *)(v6 + 32) == 0
      && *(_DWORD *)(v6 + 36) == 0 )
    {
      v7 = 0;
    }
    v19 = 0;
    v16 = 0;
    v13 = 0;
    v14 = &v8;
    v17 = a2;
    v11 = &v9;
    v18 = 16;
    v15 = 4;
    v12 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_1400450DD, v6 + 8, v7, 5, v10);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DisposableVmProvider::CreateContainer *)((char *)this + 288));
}

// ==================== 0x14002c000: DisposableVmProvider::CreateContainer::StopActivity(void) ====================
void __fastcall DisposableVmProvider::CreateContainer::StopActivity(DisposableVmProvider::CreateContainer *this)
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
        &unk_140045A07,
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
        &unk_140044F30,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::CreateContainer *)((char *)this + 288));
}

