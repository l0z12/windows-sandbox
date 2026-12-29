// Binary: CmService.dll
// Group:  CmTraceProvider/MemoryManager_PiecemealEmptyContainerPrivateWorkingSet.c
// Functions: 3

// ==================== 0x18007ba84: CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet::StartActivity(_GUID const &,void *,unsigned __int64) ====================
void __fastcall CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet::StartActivity(
        CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet *this,
        const _GUID *a2,
        void *a3,
        __int64 a4)
{
  _DWORD *v8; // r14
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  DWORD v11; // [rsp+38h] [rbp-59h] BYREF
  __int64 v12; // [rsp+40h] [rbp-51h] BYREF
  void *v13; // [rsp+48h] [rbp-49h] BYREF
  _QWORD v14[6]; // [rsp+50h] [rbp-41h] BYREF
  int v15; // [rsp+80h] [rbp-11h]
  int v16; // [rsp+84h] [rbp-Dh]
  DWORD *v17; // [rsp+88h] [rbp-9h]
  int v18; // [rsp+90h] [rbp-1h]
  int v19; // [rsp+94h] [rbp+3h]
  const _GUID *v20; // [rsp+98h] [rbp+7h]
  int v21; // [rsp+A0h] [rbp+Fh]
  int v22; // [rsp+A4h] [rbp+13h]
  void **v23; // [rsp+A8h] [rbp+17h]
  int v24; // [rsp+B0h] [rbp+1Fh]
  int v25; // [rsp+B4h] [rbp+23h]
  __int64 *v26; // [rsp+B8h] [rbp+27h]
  int v27; // [rsp+C0h] [rbp+2Fh]
  int v28; // [rsp+C4h] [rbp+33h]

  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v8 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v8 > 5u )
  {
    v12 = a4;
    v13 = a3;
    CurrentThreadId = GetCurrentThreadId();
    v10 = *((_QWORD *)this + 34);
    v11 = CurrentThreadId;
    v14[0] = 0x1000000;
    v28 = 0;
    v25 = 0;
    v22 = 0;
    v19 = 0;
    v16 = 0;
    v26 = &v12;
    v23 = &v13;
    v17 = &v11;
    v14[5] = v14;
    v27 = 8;
    v24 = 8;
    v15 = 8;
    v20 = a2;
    v21 = 16;
    v18 = 4;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_1801FA6AB, v10 + 8);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet *)((char *)this + 288));
}

// ==================== 0x18007bfac: CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet::Stop(long,void *,unsigned __int64) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet::Stop(
        CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet *this,
        int a2,
        void *a3,
        RTL_SRWLOCK *a4)
{
  char *v8; // rdi
  int *v9; // rax
  int v10; // ecx
  int *v11; // r14
  _DWORD **v12; // rsi
  const struct _tlgProvider_t *v13; // rcx
  const _GUID *v14; // r9
  _DWORD *v15; // rsi
  __int64 v16; // rcx
  int v17; // [rsp+D8h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+DCh] [rbp-7Ch] BYREF
  PSRWLOCK SRWLock; // [rsp+E0h] [rbp-78h] BYREF
  PSRWLOCK v20; // [rsp+E8h] [rbp-70h] BYREF
  int v21; // [rsp+F0h] [rbp-68h] BYREF
  int v22; // [rsp+F4h] [rbp-64h] BYREF
  int v23; // [rsp+F8h] [rbp-60h] BYREF
  int v24; // [rsp+FCh] [rbp-5Ch] BYREF
  int v25; // [rsp+100h] [rbp-58h] BYREF
  int v26; // [rsp+104h] [rbp-54h] BYREF
  __int64 v27; // [rsp+108h] [rbp-50h] BYREF
  __int64 v28; // [rsp+110h] [rbp-48h] BYREF
  RTL_SRWLOCK *v29; // [rsp+118h] [rbp-40h] BYREF
  void *v30; // [rsp+120h] [rbp-38h] BYREF
  __int64 v31; // [rsp+128h] [rbp-30h] BYREF
  __int64 v32; // [rsp+130h] [rbp-28h] BYREF
  __int64 v33; // [rsp+138h] [rbp-20h] BYREF
  __int64 v34; // [rsp+140h] [rbp-18h] BYREF
  __int64 v35; // [rsp+148h] [rbp-10h] BYREF
  __int64 v36; // [rsp+150h] [rbp-8h] BYREF
  __int64 v37; // [rsp+158h] [rbp+0h] BYREF
  _QWORD v38[6]; // [rsp+160h] [rbp+8h] BYREF
  int v39; // [rsp+190h] [rbp+38h]
  int v40; // [rsp+194h] [rbp+3Ch]
  int *v41; // [rsp+198h] [rbp+40h]
  int v42; // [rsp+1A0h] [rbp+48h]
  int v43; // [rsp+1A4h] [rbp+4Ch]
  DWORD *p_CurrentThreadId; // [rsp+1A8h] [rbp+50h]
  int v45; // [rsp+1B0h] [rbp+58h]
  int v46; // [rsp+1B4h] [rbp+5Ch]
  PSRWLOCK *p_SRWLock; // [rsp+1B8h] [rbp+60h]
  int v48; // [rsp+1C0h] [rbp+68h]
  int v49; // [rsp+1C4h] [rbp+6Ch]
  __int64 *v50; // [rsp+1C8h] [rbp+70h]
  int v51; // [rsp+1D0h] [rbp+78h]
  int v52; // [rsp+1D4h] [rbp+7Ch]
  PSRWLOCK *v53; // [rsp+1D8h] [rbp+80h]
  int v54; // [rsp+1E0h] [rbp+88h]
  int v55; // [rsp+1E4h] [rbp+8Ch]

  v8 = (char *)this + 272;
  v9 = *((int **)this + 34);
  v10 = v9[18];
  if ( v10 < 0 && v10 == v9[22] )
  {
    v11 = v9 + 20;
    v12 = (_DWORD **)v8;
    if ( v9 != (int *)-80LL )
    {
      wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      **(_DWORD **)v8 = 2;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v13 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v13 > 5u )
      {
        v29 = a4;
        v30 = a3;
        v21 = a2;
        v31 = *((_QWORD *)v11 + 6);
        v22 = v11[17];
        v23 = v11[4];
        v32 = *((_QWORD *)v11 + 15);
        v33 = *((_QWORD *)v11 + 14);
        v24 = v11[26];
        v34 = *((_QWORD *)v11 + 12);
        v35 = *((_QWORD *)v11 + 11);
        v25 = v11[20];
        v36 = *((_QWORD *)v11 + 9);
        v26 = v11[8];
        v37 = *((_QWORD *)v11 + 3);
        v17 = *v11;
        v38[0] = *((_QWORD *)v11 + 16);
        CurrentThreadId = v11[16];
        v27 = *((_QWORD *)v11 + 7);
        LODWORD(SRWLock) = v11[2];
        v28 = 0x1000000;
        v20 = (PSRWLOCK)0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v13,
          &unk_1801F99EC,
          (const _GUID *)(*(_QWORD *)v8 + 8LL),
          v14,
          (const struct _tlgWrapperByVal<8> *)&v20,
          (const struct _tlgWrapperByVal<8> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
          (const struct _tlgWrapSz<char> *)v38,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<unsigned short> *)&v37,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapSz<char> *)&v36,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v35,
          (const struct _tlgWrapSz<unsigned short> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapperByVal<8> *)&v30,
          (const struct _tlgWrapperByVal<8> *)&v29);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v12 = (_DWORD **)v8;
  }
  wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v20);
  **v12 = 2;
  if ( v20 != nullptr )
    ReleaseSRWLockExclusive(v20);
  v15 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v15 > 5u )
  {
    v20 = a4;
    v28 = (__int64)a3;
    LODWORD(SRWLock) = a2;
    CurrentThreadId = GetCurrentThreadId();
    v16 = *(_QWORD *)v8;
    v17 = *(_DWORD *)(*(_QWORD *)v8 + 72LL);
    v27 = 0x1000000;
    v53 = &v20;
    v54 = 8;
    v55 = 0;
    v50 = &v28;
    v51 = 8;
    v52 = 0;
    p_SRWLock = &SRWLock;
    v48 = 4;
    v49 = 0;
    p_CurrentThreadId = &CurrentThreadId;
    v45 = 4;
    v46 = 0;
    v41 = &v17;
    v42 = 4;
    v43 = 0;
    v38[5] = &v27;
    v39 = 8;
    v40 = 0;
    tlgWriteTransfer_EventWriteTransfer(v15, &unk_1801FA9CA, v16 + 8);
  }
LABEL_13:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet *)((char *)this + 288));
}

// ==================== 0x18007cb30: CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet::StopActivity(void) ====================
void __fastcall CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet::StopActivity(
        CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rsi
  __int64 v10; // rdx
  int v11; // [rsp+C0h] [rbp-80h] BYREF
  int v12; // [rsp+C4h] [rbp-7Ch] BYREF
  int v13; // [rsp+C8h] [rbp-78h] BYREF
  int v14; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v17; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+100h] [rbp-40h] BYREF
  __int64 v22; // [rsp+108h] [rbp-38h] BYREF
  __int64 v23; // [rsp+110h] [rbp-30h] BYREF
  __int64 v24; // [rsp+118h] [rbp-28h] BYREF
  __int64 v25[6]; // [rsp+120h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+160h] [rbp+20h] BYREF
  int v27; // [rsp+168h] [rbp+28h] BYREF
  __int64 v28; // [rsp+170h] [rbp+30h] BYREF
  int v29; // [rsp+178h] [rbp+38h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = (_DWORD **)v2;
    if ( v3 != (int *)-80LL )
    {
      wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      **(_DWORD **)v2 = 2;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v7 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v7 > 5u )
      {
        v15 = *((_QWORD *)v5 + 6);
        LODWORD(SRWLock) = v5[17];
        v27 = v5[4];
        v16 = *((_QWORD *)v5 + 15);
        v17 = *((_QWORD *)v5 + 14);
        LODWORD(v28) = v5[26];
        v18 = *((_QWORD *)v5 + 12);
        v19 = *((_QWORD *)v5 + 11);
        v29 = v5[20];
        v20 = *((_QWORD *)v5 + 9);
        v11 = v5[8];
        v21 = *((_QWORD *)v5 + 3);
        v12 = *v5;
        v22 = *((_QWORD *)v5 + 16);
        v13 = v5[16];
        v23 = *((_QWORD *)v5 + 7);
        v14 = v5[2];
        v24 = 0x1000000;
        v25[0] = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          &unk_1801FA53A,
          (const _GUID *)(*(_QWORD *)v2 + 8LL),
          v8,
          (const struct _tlgWrapperByVal<8> *)v25,
          (const struct _tlgWrapperByVal<8> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v14,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v12,
          (const struct _tlgWrapSz<unsigned short> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v11,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<unsigned short> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapSz<unsigned short> *)&v16,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v15);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = (_DWORD **)v2;
  }
  wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  **v6 = 2;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v9 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v10 = *(_QWORD *)v2;
    v27 = *(_DWORD *)(*(_QWORD *)v2 + 72LL);
    v28 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      &unk_1801FA0D5,
      (const _GUID *)(v10 + 8),
      nullptr,
      (const struct _tlgWrapperByVal<8> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::MemoryManager_PiecemealEmptyContainerPrivateWorkingSet *)((char *)this + 288));
}

