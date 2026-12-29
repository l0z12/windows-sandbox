// Binary: container.dll
// Group:  ContainerProvider/TerminationNotification.c
// Functions: 3

// ==================== 0x18002a7f8: ContainerProvider::TerminationNotification::ContainerTerminationReason<char const *,long>(char const * &&,long &&) ====================
void __fastcall ContainerProvider::TerminationNotification::ContainerTerminationReason<char const *,long>(
        ContainerProvider::TerminationNotification *this,
        const char **a2,
        int *a3)
{
  const struct _tlgProvider_t *v6; // r10
  const unsigned __int16 *v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // [rsp+30h] [rbp-68h] BYREF
  int v12; // [rsp+38h] [rbp-60h]
  _BYTE v13[32]; // [rsp+40h] [rbp-58h] BYREF
  const unsigned __int16 *v14; // [rsp+60h] [rbp-38h]
  int v15; // [rsp+68h] [rbp-30h]
  int v16; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v17; // [rsp+70h] [rbp-28h]
  __int64 v18; // [rsp+78h] [rbp-20h]

  v6 = ContainerProvider::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
  {
    v7 = (const unsigned __int16 *)*a2;
    v8 = *((_QWORD *)this + 34) + 8LL;
    LODWORD(v11) = *a3;
    v17 = &v11;
    v18 = 4;
    if ( v7 != nullptr )
    {
      v9 = -1;
      do
        ++v9;
      while ( *((_BYTE *)v7 + v9) != 0 );
      v10 = v9 + 1;
    }
    else
    {
      v7 = &word_180036CB5;
      v10 = 1;
    }
    v15 = v10;
    v14 = v7;
    v16 = 0;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_18003B643, v8, 0, 4, v13, v11, v12);
  }
}

// ==================== 0x18002ae2c: ContainerProvider::TerminationNotification::StartActivity(void *) ====================
void __fastcall ContainerProvider::TerminationNotification::StartActivity(
        ContainerProvider::TerminationNotification *this,
        container_runtime *a2)
{
  const struct _tlgProvider_t *v3; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v5; // r8
  const _GUID *v6; // r9
  _GUID v7; // [rsp+40h] [rbp-30h] BYREF
  __int64 v8; // [rsp+50h] [rbp-20h] BYREF
  _GUID v9; // [rsp+58h] [rbp-18h] BYREF

  v7.Data1 = 0;
  v9 = 0;
  container_runtime::GetContainerIdentifier(a2, nullptr, &v9, &v7);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v3 = ContainerProvider::Provider();
  if ( *(_DWORD *)v3 > 5u )
  {
    *(_QWORD *)v7.Data4 = &v9;
    CurrentThreadId = GetCurrentThreadId();
    v5 = *((_QWORD *)this + 34);
    v8 = 0;
    *(_DWORD *)&v7.Data2 = CurrentThreadId;
    if ( *(_BYTE *)(v5 + 4) == 0
      || (v6 = (const _GUID *)(v5 + 24), *(_DWORD *)(v5 + 24) == 0)
      && *(_DWORD *)(v5 + 28) == 0
      && *(_DWORD *)(v5 + 32) == 0
      && *(_DWORD *)(v5 + 36) == 0 )
    {
      v6 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v3,
      &unk_18003B686,
      (const _GUID *)(v5 + 8),
      v6,
      (const struct _tlgWrapperByVal<8> *)&v8,
      (const struct _tlgWrapperByVal<4> *)&v7.Data2,
      (const struct _tlgWrapperByRef<16> *)v7.Data4,
      (const struct _tlgWrapperByVal<4> *)&v7);
  }
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x18002b1d0: ContainerProvider::TerminationNotification::StopActivity(void) ====================
void __fastcall ContainerProvider::TerminationNotification::StopActivity(
        ContainerProvider::TerminationNotification *this)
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
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // ecx
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v22; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v23; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v24; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v25; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v28; // [rsp+100h] [rbp-40h] BYREF
  __int64 v29; // [rsp+108h] [rbp-38h] BYREF
  __int64 v30; // [rsp+110h] [rbp-30h] BYREF
  __int64 v31; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v32[6]; // [rsp+120h] [rbp-20h] BYREF
  PSRWLOCK SRWLock; // [rsp+160h] [rbp+20h] BYREF
  int v34; // [rsp+168h] [rbp+28h] BYREF
  __int64 v35; // [rsp+170h] [rbp+30h] BYREF
  int v36; // [rsp+178h] [rbp+38h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        this,
        &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = ContainerProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((_QWORD *)v5 + 6);
        v10 = *v1;
        LODWORD(v35) = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v32[0] = 0;
        v25 = v11;
        v26 = *((_QWORD *)v5 + 11);
        v36 = v5[20];
        v27 = *((_QWORD *)v5 + 9);
        v18 = v5[8];
        v28 = *((_QWORD *)v5 + 3);
        v19 = *v5;
        v29 = *((_QWORD *)v5 + 16);
        v20 = v5[16];
        v30 = *((_QWORD *)v5 + 7);
        v21 = v5[2];
        v22 = v9;
        LODWORD(SRWLock) = v5[17];
        v34 = v5[4];
        v23 = *((_QWORD *)v5 + 15);
        v24 = *((_QWORD *)v5 + 14);
        v31 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_18003B4F1,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)v32,
          (const struct _tlgWrapperByVal<8> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapSz<char> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v19,
          (const struct _tlgWrapSz<unsigned short> *)&v28,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v36,
          (const struct _tlgWrapSz<char> *)&v26,
          (const struct _tlgWrapSz<unsigned short> *)&v25,
          (const struct _tlgWrapperByVal<4> *)&v35,
          (const struct _tlgWrapSz<char> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v22);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = ContainerProvider::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v35 = 0;
    v34 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_18003B2AA,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v35,
      (const struct _tlgWrapperByVal<4> *)&v34,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

