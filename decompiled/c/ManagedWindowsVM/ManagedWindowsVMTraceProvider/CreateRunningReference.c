// Binary: ManagedWindowsVM.exe
// Group:  ManagedWindowsVMTraceProvider/CreateRunningReference.c
// Functions: 2

// ==================== 0x14001dbc8: ManagedWindowsVMTraceProvider::CreateRunningReference::StartActivity(_GUID const &,ulong) ====================
void __fastcall ManagedWindowsVMTraceProvider::CreateRunningReference::StartActivity(
        ManagedWindowsVMTraceProvider::CreateRunningReference *this,
        const _GUID *a2,
        int a3)
{
  __int64 v6; // rdi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+30h] [rbp-49h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-41h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v15[32]; // [rsp+50h] [rbp-29h] BYREF
  __int64 *v16; // [rsp+70h] [rbp-9h]
  int v17; // [rsp+78h] [rbp-1h]
  int v18; // [rsp+7Ch] [rbp+3h]
  PSRWLOCK *p_SRWLock; // [rsp+80h] [rbp+7h]
  int v20; // [rsp+88h] [rbp+Fh]
  int v21; // [rsp+8Ch] [rbp+13h]
  const _GUID *v22; // [rsp+90h] [rbp+17h]
  int v23; // [rsp+98h] [rbp+1Fh]
  int v24; // [rsp+9Ch] [rbp+23h]
  int *v25; // [rsp+A0h] [rbp+27h]
  int v26; // [rsp+A8h] [rbp+2Fh]
  int v27; // [rsp+ACh] [rbp+33h]

  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v6 = *((_QWORD *)this + 34);
  if ( *(_DWORD *)ManagedWindowsVMTraceProvider::Provider() <= 5u )
    *(_OWORD *)(v6 + 8) = 0;
  else
    EventActivityIdControl(3u, (LPGUID)(v6 + 8));
  v7 = SRWLock;
  *(_DWORD *)v6 = 1;
  if ( v7 != nullptr )
    ReleaseSRWLockExclusive(v7);
  v8 = ManagedWindowsVMTraceProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v12 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v10 = *((_QWORD *)this + 34);
    LODWORD(SRWLock) = CurrentThreadId;
    v14 = 0x1000000;
    if ( *(_BYTE *)(v10 + 4) == 0
      || (v11 = v10 + 24, *(_DWORD *)(v10 + 24) == 0)
      && *(_DWORD *)(v10 + 28) == 0
      && *(_DWORD *)(v10 + 32) == 0
      && *(_DWORD *)(v10 + 36) == 0 )
    {
      v11 = 0;
    }
    v27 = 0;
    v24 = 0;
    v21 = 0;
    v18 = 0;
    v25 = &v12;
    p_SRWLock = &SRWLock;
    v16 = &v14;
    v26 = 4;
    v20 = 4;
    v22 = a2;
    v23 = 16;
    v17 = 8;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_14002E8BA, v10 + 8, v11, 6, v15, v12);
  }
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x14001e8d0: ManagedWindowsVMTraceProvider::CreateRunningReference::StopActivity(void) ====================
void __fastcall ManagedWindowsVMTraceProvider::CreateRunningReference::StopActivity(
        ManagedWindowsVMTraceProvider::CreateRunningReference *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  __int64 v9; // rcx
  _DWORD *v10; // r8
  RTL_SRWLOCK *v11; // rcx
  const struct _tlgProvider_t *v12; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v14; // r8
  int v15; // ecx
  const _GUID *v16; // r9
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  int v18; // [rsp+C4h] [rbp-7Ch] BYREF
  int v19; // [rsp+C8h] [rbp-78h] BYREF
  int v20; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+100h] [rbp-40h] BYREF
  __int64 v28; // [rsp+108h] [rbp-38h] BYREF
  __int64 v29; // [rsp+110h] [rbp-30h] BYREF
  __int64 v30; // [rsp+118h] [rbp-28h] BYREF
  __int64 v31[6]; // [rsp+120h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+160h] [rbp+20h] BYREF
  int v33; // [rsp+168h] [rbp+28h] BYREF
  __int64 v34; // [rsp+170h] [rbp+30h] BYREF
  int v35; // [rsp+178h] [rbp+38h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        this,
        &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = ManagedWindowsVMTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((_QWORD *)v5 + 6);
        LODWORD(v34) = v5[26];
        v10 = *v1;
        v24 = *((_QWORD *)v5 + 12);
        v25 = *((_QWORD *)v5 + 11);
        v35 = v5[20];
        v26 = *((_QWORD *)v5 + 9);
        v17 = v5[8];
        v27 = *((_QWORD *)v5 + 3);
        v18 = *v5;
        v28 = *((_QWORD *)v5 + 16);
        v19 = v5[16];
        v29 = *((_QWORD *)v5 + 7);
        v20 = v5[2];
        v30 = 0x1000000;
        v31[0] = 0x1000000;
        v21 = v9;
        LODWORD(SRWLock) = v5[17];
        v33 = v5[4];
        v22 = *((_QWORD *)v5 + 15);
        v23 = *((_QWORD *)v5 + 14);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_14002E2F5,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)v31,
          (const struct _tlgWrapperByVal<8> *)&v30,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapSz<char> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v19,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v35,
          (const struct _tlgWrapSz<char> *)&v25,
          (const struct _tlgWrapSz<unsigned short> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v34,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapSz<unsigned short> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v21);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v11 = SRWLock;
  **v6 = 2;
  if ( v11 != nullptr )
    ReleaseSRWLockExclusive(v11);
  v12 = ManagedWindowsVMTraceProvider::Provider();
  if ( *(_DWORD *)v12 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v14 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v15 = v14[18];
    v34 = 0x1000000;
    v33 = v15;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v12,
      &unk_14002E22A,
      (const _GUID *)(v14 + 2),
      v16,
      (const struct _tlgWrapperByVal<8> *)&v34,
      (const struct _tlgWrapperByVal<4> *)&v33,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

