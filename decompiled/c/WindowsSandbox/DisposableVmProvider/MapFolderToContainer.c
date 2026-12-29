// Binary: WindowsSandbox.exe
// Group:  DisposableVmProvider/MapFolderToContainer.c
// Functions: 3

// ==================== 0x140027498: DisposableVmProvider::MapFolderToContainer::~MapFolderToContainer(void) ====================
void __fastcall DisposableVmProvider::MapFolderToContainer::~MapFolderToContainer(
        DisposableVmProvider::MapFolderToContainer *this)
{
  *(_QWORD *)this = &DisposableVmProvider::MapFolderToContainer::`vftable';
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x14002afcc: DisposableVmProvider::MapFolderToContainer::StartActivity(_GUID,wchar_t const *,wchar_t const *,bool) ====================
void __fastcall DisposableVmProvider::MapFolderToContainer::StartActivity(
        DisposableVmProvider::MapFolderToContainer *this,
        _GUID *a2,
        const wchar_t *a3,
        const wchar_t *a4,
        bool a5)
{
  const struct _tlgProvider_t *v9; // r14
  DWORD CurrentThreadId; // eax
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rcx
  int v17; // ecx
  bool v18; // [rsp+30h] [rbp-71h] BYREF
  DWORD v19; // [rsp+34h] [rbp-6Dh] BYREF
  __int64 v20; // [rsp+38h] [rbp-69h] BYREF
  char v21[32]; // [rsp+40h] [rbp-61h] BYREF
  __int64 *v22; // [rsp+60h] [rbp-41h]
  __int64 v23; // [rsp+68h] [rbp-39h]
  DWORD *v24; // [rsp+70h] [rbp-31h]
  __int64 v25; // [rsp+78h] [rbp-29h]
  _GUID *v26; // [rsp+80h] [rbp-21h]
  __int64 v27; // [rsp+88h] [rbp-19h]
  const wchar_t *v28; // [rsp+90h] [rbp-11h]
  int v29; // [rsp+98h] [rbp-9h]
  int v30; // [rsp+9Ch] [rbp-5h]
  const wchar_t *v31; // [rsp+A0h] [rbp-1h]
  int v32; // [rsp+A8h] [rbp+7h]
  int v33; // [rsp+ACh] [rbp+Bh]
  bool *v34; // [rsp+B0h] [rbp+Fh]
  __int64 v35; // [rsp+B8h] [rbp+17h]

  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    v18 = a5;
    CurrentThreadId = GetCurrentThreadId();
    v11 = *((_QWORD *)this + 34);
    v19 = CurrentThreadId;
    v20 = 0;
    if ( *(_BYTE *)(v11 + 4) == 0
      || (v12 = v11 + 24, *(_DWORD *)(v11 + 24) == 0)
      && *(_DWORD *)(v11 + 28) == 0
      && *(_DWORD *)(v11 + 32) == 0
      && *(_DWORD *)(v11 + 36) == 0 )
    {
      v12 = 0;
    }
    v35 = 1;
    v34 = &v18;
    v13 = v11 + 8;
    v14 = -1;
    v15 = 2;
    if ( a4 != nullptr )
    {
      v16 = -1;
      do
        ++v16;
      while ( a4[v16] != 0 );
      v17 = 2 * v16 + 2;
    }
    else
    {
      a4 = &pwszBaseUri;
      v17 = 2;
    }
    v31 = a4;
    v32 = v17;
    v33 = 0;
    if ( a3 != nullptr )
    {
      do
        ++v14;
      while ( a3[v14] != 0 );
      v15 = 2 * v14 + 2;
    }
    else
    {
      a3 = &pwszBaseUri;
    }
    v29 = v15;
    v23 = 8;
    v24 = &v19;
    v28 = a3;
    v22 = &v20;
    v30 = 0;
    v26 = a2;
    v27 = 16;
    v25 = 4;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_140045057, v13, v12, 8, v21);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DisposableVmProvider::MapFolderToContainer *)((char *)this + 288));
}

// ==================== 0x14002cd20: DisposableVmProvider::MapFolderToContainer::StopActivity(void) ====================
void __fastcall DisposableVmProvider::MapFolderToContainer::StopActivity(
        DisposableVmProvider::MapFolderToContainer *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  const struct _tlgProvider_t *v7; // r9
  const struct _tlgProvider_t *v8; // rsi
  __int64 v9; // r8
  const _GUID *v10; // r9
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
  _QWORD v25[6]; // [rsp+120h] [rbp-20h] BYREF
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
      wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        this,
        &SRWLock);
      **(_DWORD **)v2 = 2;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v7 = DisposableVmProvider::Provider();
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
        v25[0] = 0;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          &unk_140045AB1,
          (const _GUID *)(*(_QWORD *)v2 + 8LL),
          (const _GUID *)v7,
          (const struct _tlgWrapperByVal<8> *)v25,
          (const struct _tlgWrapperByVal<8> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v14,
          (const struct _tlgWrapSz<char> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v13,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v12,
          (const struct _tlgWrapSz<wchar_t> *)&v21,
          (const struct _tlgWrapperByVal<4> *)&v11,
          (const struct _tlgWrapSz<char> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v29,
          (const struct _tlgWrapSz<char> *)&v19,
          (const struct _tlgWrapSz<wchar_t> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<char> *)&v17,
          (const struct _tlgWrapSz<wchar_t> *)&v16,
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
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  **v6 = 2;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v8 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v9 = *(_QWORD *)v2;
    v27 = *(_DWORD *)(*(_QWORD *)v2 + 72LL);
    v28 = 0;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      &unk_140045C00,
      (const _GUID *)(v9 + 8),
      v10,
      (const struct _tlgWrapperByVal<8> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::MapFolderToContainer *)((char *)this + 288));
}

