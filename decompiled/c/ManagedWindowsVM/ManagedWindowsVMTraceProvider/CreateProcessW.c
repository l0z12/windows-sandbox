// Binary: ManagedWindowsVM.exe
// Group:  ManagedWindowsVMTraceProvider/CreateProcessW.c
// Functions: 3

// ==================== 0x140009b8c: ManagedWindowsVMTraceProvider::CreateProcessW::CreateProcessStatus<ulong>(ulong &&) ====================
void __fastcall ManagedWindowsVMTraceProvider::CreateProcessW::CreateProcessStatus<unsigned long>(
        ManagedWindowsVMTraceProvider::CreateProcessW *this,
        unsigned int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  int v5; // edx
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v4 = ManagedWindowsVMTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = *a2;
    v6 = *((_QWORD *)this + 34);
    v11 = 0;
    v9 = &v7;
    v10 = 4;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_14002E9DB, v6 + 8, 0, 3, v8, v5);
  }
}

// ==================== 0x14001d9c8: ManagedWindowsVMTraceProvider::CreateProcessW::StartActivity(_GUID const &,ushort const *,ushort const *,ushort const *) ====================
void __fastcall ManagedWindowsVMTraceProvider::CreateProcessW::StartActivity(
        ManagedWindowsVMTraceProvider::CreateProcessW *this,
        const _GUID *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  __int64 v9; // rbx
  RTL_SRWLOCK *v10; // rcx
  const struct _tlgProvider_t *v11; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // rax
  const unsigned __int16 *v17; // rcx
  int v18; // r8d
  __int64 v19; // rdx
  int v20; // edx
  __int64 v21; // rcx
  int v22; // ecx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-71h] BYREF
  __int64 v24; // [rsp+38h] [rbp-69h] BYREF
  _BYTE v25[32]; // [rsp+40h] [rbp-61h] BYREF
  __int64 *v26; // [rsp+60h] [rbp-41h]
  __int64 v27; // [rsp+68h] [rbp-39h]
  PSRWLOCK *p_SRWLock; // [rsp+70h] [rbp-31h]
  __int64 v29; // [rsp+78h] [rbp-29h]
  const _GUID *v30; // [rsp+80h] [rbp-21h]
  __int64 v31; // [rsp+88h] [rbp-19h]
  const unsigned __int16 *v32; // [rsp+90h] [rbp-11h]
  int v33; // [rsp+98h] [rbp-9h]
  int v34; // [rsp+9Ch] [rbp-5h]
  const unsigned __int16 *v35; // [rsp+A0h] [rbp-1h]
  int v36; // [rsp+A8h] [rbp+7h]
  int v37; // [rsp+ACh] [rbp+Bh]
  const unsigned __int16 *v38; // [rsp+B0h] [rbp+Fh]
  int v39; // [rsp+B8h] [rbp+17h]
  int v40; // [rsp+BCh] [rbp+1Bh]

  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v9 = *((_QWORD *)this + 34);
  if ( *(_DWORD *)ManagedWindowsVMTraceProvider::Provider() <= 5u )
    *(_OWORD *)(v9 + 8) = 0;
  else
    EventActivityIdControl(3u, (LPGUID)(v9 + 8));
  v10 = SRWLock;
  *(_DWORD *)v9 = 1;
  if ( v10 != nullptr )
    ReleaseSRWLockExclusive(v10);
  v11 = ManagedWindowsVMTraceProvider::Provider();
  if ( *(_DWORD *)v11 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v13 = *((_QWORD *)this + 34);
    LODWORD(SRWLock) = CurrentThreadId;
    v24 = 0x1000000;
    if ( *(_BYTE *)(v13 + 4) == 0
      || (v14 = v13 + 24, *(_DWORD *)(v13 + 24) == 0)
      && *(_DWORD *)(v13 + 28) == 0
      && *(_DWORD *)(v13 + 32) == 0
      && *(_DWORD *)(v13 + 36) == 0 )
    {
      v14 = 0;
    }
    v15 = v13 + 8;
    v16 = -1;
    v17 = a5;
    v18 = 2;
    if ( a5 != nullptr )
    {
      v19 = -1;
      do
        ++v19;
      while ( a5[v19] != 0 );
      v20 = 2 * v19 + 2;
    }
    else
    {
      v17 = (const unsigned __int16 *)&unk_14002C3D0;
      v20 = 2;
    }
    v38 = v17;
    v39 = v20;
    v40 = 0;
    if ( a4 != nullptr )
    {
      v21 = -1;
      do
        ++v21;
      while ( a4[v21] != 0 );
      v22 = 2 * v21 + 2;
    }
    else
    {
      a4 = (const unsigned __int16 *)&unk_14002C3D0;
      v22 = 2;
    }
    v35 = a4;
    v36 = v22;
    v37 = 0;
    if ( a3 != nullptr )
    {
      do
        ++v16;
      while ( a3[v16] != 0 );
      v18 = 2 * v16 + 2;
    }
    else
    {
      a3 = (const unsigned __int16 *)&unk_14002C3D0;
    }
    v33 = v18;
    v27 = 8;
    p_SRWLock = &SRWLock;
    v32 = a3;
    v26 = &v24;
    v34 = 0;
    v30 = a2;
    v31 = 16;
    v29 = 4;
    tlgWriteTransfer_EventWriteTransfer(v11, &unk_14002E5C8, v15, v14, 8, v25, (_DWORD)SRWLock);
  }
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x14001e640: ManagedWindowsVMTraceProvider::CreateProcessW::StopActivity(void) ====================
void __fastcall ManagedWindowsVMTraceProvider::CreateProcessW::StopActivity(
        ManagedWindowsVMTraceProvider::CreateProcessW *this)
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
          &unk_14002E639,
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
      &unk_14002E98C,
      (const _GUID *)(v14 + 2),
      v16,
      (const struct _tlgWrapperByVal<8> *)&v34,
      (const struct _tlgWrapperByVal<4> *)&v33,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<ManagedWindowsVMTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

