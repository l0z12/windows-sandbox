// Binary: cmimageworker.exe
// Group:  WorkerEtwProvider/Cleanup.c
// Functions: 2

// ==================== 0x14000b148: WorkerEtwProvider::Cleanup::StartActivity(ushort const *) ====================
void __fastcall WorkerEtwProvider::Cleanup::StartActivity(WorkerEtwProvider::Cleanup *this, const unsigned __int16 *a2)
{
  const struct _tlgProvider_t *v4; // rbx
  __int64 v5; // r8
  __int64 v6; // rax
  int v7; // eax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-19h] BYREF
  _QWORD v9[10]; // [rsp+40h] [rbp-11h] BYREF
  int v10; // [rsp+90h] [rbp+3Fh]
  int v11; // [rsp+94h] [rbp+43h]

  wil::ActivityBase<WorkerEtwProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = WorkerEtwProvider::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v9[0] = 0x1000000;
    CurrentThreadId = GetCurrentThreadId();
    v5 = *((_QWORD *)this + 34) + 8LL;
    if ( a2 != nullptr )
    {
      v6 = -1;
      do
        ++v6;
      while ( a2[v6] != 0 );
      v7 = 2 * v6 + 2;
    }
    else
    {
      a2 = (const unsigned __int16 *)&unk_1400365DC;
      v7 = 2;
    }
    v10 = v7;
    v11 = 0;
    v9[7] = &CurrentThreadId;
    v9[9] = a2;
    v9[5] = v9;
    v9[8] = 4;
    v9[6] = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_140038D6E, v5);
  }
  wil::ActivityBase<WorkerEtwProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x14000b860: WorkerEtwProvider::Cleanup::StopActivity(void) ====================
void __fastcall WorkerEtwProvider::Cleanup::StopActivity(WorkerEtwProvider::Cleanup *this)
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
  const _GUID *v14; // r9
  int v15; // [rsp+A0h] [rbp-80h] BYREF
  int v16; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v17; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v19; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v26[6]; // [rsp+F0h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+10h] BYREF
  int v28; // [rsp+138h] [rbp+18h] BYREF
  __int64 v29; // [rsp+140h] [rbp+20h] BYREF
  int v30; // [rsp+148h] [rbp+28h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<WorkerEtwProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v9 = SRWLock;
    **v1 = 2;
    if ( v9 != nullptr )
      ReleaseSRWLockExclusive(v9);
    v10 = WorkerEtwProvider::Provider();
    v11 = v10;
    if ( *(_DWORD *)v10 > 5u
      && (*((_QWORD *)v10 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v10 + 3) & 0x400000000000LL) == *((_QWORD *)v10 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v28 = *(_DWORD *)(v13 + 72);
      v29 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v11,
        &unk_140038623,
        (const _GUID *)(v13 + 8),
        v14,
        (const struct _tlgWrapperByVal<8> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<WorkerEtwProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = WorkerEtwProvider::Provider();
    if ( *(_DWORD *)v7 > 5u
      && (*((_QWORD *)v7 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x400000000000LL) == *((_QWORD *)v7 + 3) )
    {
      v8 = *v1;
      v17 = *((_QWORD *)v5 + 15);
      v18 = *((_QWORD *)v5 + 14);
      LODWORD(SRWLock) = v5[26];
      v19 = *((_QWORD *)v5 + 12);
      v20 = *((_QWORD *)v5 + 11);
      v28 = v5[20];
      v21 = *((_QWORD *)v5 + 9);
      LODWORD(v29) = v5[8];
      v22 = *((_QWORD *)v5 + 3);
      v30 = *v5;
      v23 = *((_QWORD *)v5 + 16);
      v15 = v5[16];
      v24 = *((_QWORD *)v5 + 7);
      v16 = v5[2];
      v25 = 0x1000000;
      v26[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        v7,
        &unk_140038E0C,
        (const _GUID *)(v8 + 2),
        (const _GUID *)v7,
        (const struct _tlgWrapperByVal<8> *)v26,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v30,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v29,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<unsigned short> *)&v17);
    }
  }
  wil::ActivityBase<WorkerEtwProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

