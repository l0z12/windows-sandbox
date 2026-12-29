// Binary: ManagedWindowsVM.exe
// Group:  ManagedWindowsVMTraceProvider/GetNetworkInformation.c
// Functions: 2

// ==================== 0x14001dd44: ManagedWindowsVMTraceProvider::GetNetworkInformation::StartActivity(_GUID const &) ====================
void __fastcall ManagedWindowsVMTraceProvider::GetNetworkInformation::StartActivity(
        ManagedWindowsVMTraceProvider::GetNetworkInformation *this,
        const _GUID *a2)
{
  __int64 v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  const struct _tlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-19h] BYREF
  __int64 v11; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v12[32]; // [rsp+48h] [rbp-9h] BYREF
  __int64 *v13; // [rsp+68h] [rbp+17h]
  int v14; // [rsp+70h] [rbp+1Fh]
  int v15; // [rsp+74h] [rbp+23h]
  PSRWLOCK *p_SRWLock; // [rsp+78h] [rbp+27h]
  int v17; // [rsp+80h] [rbp+2Fh]
  int v18; // [rsp+84h] [rbp+33h]
  const _GUID *v19; // [rsp+88h] [rbp+37h]
  int v20; // [rsp+90h] [rbp+3Fh]
  int v21; // [rsp+94h] [rbp+43h]

  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v4 = *((_QWORD *)this + 34);
  if ( *(_DWORD *)ManagedWindowsVMTraceProvider::Provider() <= 5u )
    *(_OWORD *)(v4 + 8) = 0;
  else
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  v5 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v5 != nullptr )
    ReleaseSRWLockExclusive(v5);
  v6 = ManagedWindowsVMTraceProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v8 = *((_QWORD *)this + 34);
    LODWORD(SRWLock) = CurrentThreadId;
    v11 = 0x1000000;
    if ( *(_BYTE *)(v8 + 4) == 0
      || (v9 = v8 + 24, *(_DWORD *)(v8 + 24) == 0)
      && *(_DWORD *)(v8 + 28) == 0
      && *(_DWORD *)(v8 + 32) == 0
      && *(_DWORD *)(v8 + 36) == 0 )
    {
      v9 = 0;
    }
    v21 = 0;
    v18 = 0;
    v15 = 0;
    p_SRWLock = &SRWLock;
    v19 = a2;
    v13 = &v11;
    v20 = 16;
    v17 = 4;
    v14 = 8;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_14002E2A2, v8 + 8, v9, 5, v12, (_DWORD)SRWLock);
  }
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x14001eb60: ManagedWindowsVMTraceProvider::GetNetworkInformation::StopActivity(void) ====================
void __fastcall ManagedWindowsVMTraceProvider::GetNetworkInformation::StopActivity(
        ManagedWindowsVMTraceProvider::GetNetworkInformation *this)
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
          &unk_14002EB9A,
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
      &unk_14002EA2F,
      (const _GUID *)(v14 + 2),
      v16,
      (const struct _tlgWrapperByVal<8> *)&v34,
      (const struct _tlgWrapperByVal<4> *)&v33,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

