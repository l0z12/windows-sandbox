// Binary: WindowsSandbox.exe
// Group:  DisposableVmProvider/InitializeContainerIpAddress.c
// Functions: 4

// ==================== 0x14002746c: DisposableVmProvider::InitializeContainerIpAddress::~InitializeContainerIpAddress(void) ====================
void __fastcall DisposableVmProvider::InitializeContainerIpAddress::~InitializeContainerIpAddress(
        DisposableVmProvider::InitializeContainerIpAddress *this)
{
  *(_QWORD *)this = &DisposableVmProvider::InitializeContainerIpAddress::`vftable';
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x14002ad9c: DisposableVmProvider::InitializeContainerIpAddress::StartActivity(void) ====================
void __fastcall DisposableVmProvider::InitializeContainerIpAddress::StartActivity(
        DisposableVmProvider::InitializeContainerIpAddress *this)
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

  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v6 = 0;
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
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_140045359, v3 + 8, v4, 4, v7);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DisposableVmProvider::InitializeContainerIpAddress *)((char *)this + 288));
}

// ==================== 0x14002ba24: DisposableVmProvider::InitializeContainerIpAddress::Stop(wchar_t const *) ====================
void __fastcall DisposableVmProvider::InitializeContainerIpAddress::Stop(
        DisposableVmProvider::InitializeContainerIpAddress *this,
        const wchar_t *a2)
{
  _DWORD **v2; // rsi
  int *v4; // rax
  int v6; // ecx
  int *v7; // r15
  _DWORD **v8; // rdi
  RTL_SRWLOCK *v9; // rcx
  const struct _tlgProvider_t *v10; // r9
  __int64 v11; // rcx
  _DWORD *v12; // r8
  _DWORD *v13; // rax
  int v14; // edi
  RTL_SRWLOCK *v15; // rcx
  const struct _tlgProvider_t *v16; // r15
  DWORD CurrentThreadId; // eax
  _DWORD *v18; // rdx
  __int64 v19; // rdi
  int v20; // [rsp+C0h] [rbp-80h] BYREF
  PSRWLOCK SRWLock; // [rsp+C8h] [rbp-78h] BYREF
  PSRWLOCK v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D8h] [rbp-68h] BYREF
  int v24; // [rsp+DCh] [rbp-64h] BYREF
  int v25; // [rsp+E0h] [rbp-60h] BYREF
  int v26; // [rsp+E4h] [rbp-5Ch] BYREF
  int v27; // [rsp+E8h] [rbp-58h] BYREF
  int v28; // [rsp+ECh] [rbp-54h] BYREF
  const wchar_t *v29; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v30; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v31; // [rsp+100h] [rbp-40h] BYREF
  __int64 v32; // [rsp+108h] [rbp-38h] BYREF
  __int64 v33; // [rsp+110h] [rbp-30h] BYREF
  __int64 v34; // [rsp+118h] [rbp-28h] BYREF
  __int64 v35; // [rsp+120h] [rbp-20h] BYREF
  __int64 v36; // [rsp+128h] [rbp-18h] BYREF
  __int64 v37; // [rsp+130h] [rbp-10h] BYREF
  __int64 v38; // [rsp+138h] [rbp-8h] BYREF
  __int64 v39; // [rsp+140h] [rbp+0h] BYREF
  _BYTE v40[32]; // [rsp+150h] [rbp+10h] BYREF
  PSRWLOCK *v41; // [rsp+170h] [rbp+30h]
  __int64 v42; // [rsp+178h] [rbp+38h]
  int *v43; // [rsp+180h] [rbp+40h]
  __int64 v44; // [rsp+188h] [rbp+48h]
  PSRWLOCK *p_SRWLock; // [rsp+190h] [rbp+50h]
  __int64 v46; // [rsp+198h] [rbp+58h]
  const wchar_t *v47; // [rsp+1A0h] [rbp+60h]
  int v48; // [rsp+1A8h] [rbp+68h]
  int v49; // [rsp+1ACh] [rbp+6Ch]

  v2 = (_DWORD **)((char *)this + 272);
  v4 = *((int **)this + 34);
  v6 = v4[18];
  if ( v6 < 0 && v6 == v4[22] )
  {
    v7 = v4 + 20;
    v8 = v2;
    if ( v4 != (int *)-80LL )
    {
      wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        this,
        &SRWLock);
      v9 = SRWLock;
      **v2 = 2;
      if ( v9 != nullptr )
        ReleaseSRWLockExclusive(v9);
      v10 = DisposableVmProvider::Provider();
      if ( *(_DWORD *)v10 > 5u )
      {
        v11 = *((_QWORD *)v7 + 6);
        v32 = *((_QWORD *)v7 + 14);
        v25 = v7[26];
        v12 = *v2;
        v33 = *((_QWORD *)v7 + 12);
        v34 = *((_QWORD *)v7 + 11);
        v26 = v7[20];
        v35 = *((_QWORD *)v7 + 9);
        v27 = v7[8];
        v36 = *((_QWORD *)v7 + 3);
        v28 = *v7;
        v37 = *((_QWORD *)v7 + 16);
        v20 = v7[16];
        v38 = *((_QWORD *)v7 + 7);
        LODWORD(SRWLock) = v7[2];
        v30 = v11;
        v23 = v7[17];
        v24 = v7[4];
        v31 = *((_QWORD *)v7 + 15);
        v29 = a2;
        v39 = 0x1000000;
        v22 = nullptr;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>>(
          v10,
          &unk_140044D76,
          (const _GUID *)(v12 + 2),
          (const _GUID *)v10,
          (const struct _tlgWrapperByVal<8> *)&v22,
          (const struct _tlgWrapperByVal<8> *)&v39,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v38,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapSz<char> *)&v37,
          (const struct _tlgWrapperByVal<4> *)&v28,
          (const struct _tlgWrapSz<wchar_t> *)&v36,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapSz<char> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapSz<char> *)&v34,
          (const struct _tlgWrapSz<wchar_t> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v32,
          (const struct _tlgWrapSz<wchar_t> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapSz<wchar_t> *)&v29);
      }
      goto LABEL_18;
    }
  }
  else
  {
    v8 = v2;
  }
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v22);
  v13 = *v8;
  v14 = 2;
  v15 = v22;
  *v13 = 2;
  if ( v15 != nullptr )
    ReleaseSRWLockExclusive(v15);
  v16 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v16 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v18 = *v2;
    LODWORD(SRWLock) = CurrentThreadId;
    v20 = v18[18];
    v22 = nullptr;
    if ( a2 != nullptr )
    {
      v19 = -1;
      do
        ++v19;
      while ( a2[v19] != 0 );
      v14 = 2 * v19 + 2;
    }
    else
    {
      a2 = &pwszBaseUri;
    }
    v47 = a2;
    p_SRWLock = &SRWLock;
    v48 = v14;
    v43 = &v20;
    v49 = 0;
    v41 = &v22;
    v46 = 4;
    v44 = 4;
    v42 = 8;
    tlgWriteTransfer_EventWriteTransfer(v16, &unk_14004599F, v18 + 2, 0, 6, v40);
  }
LABEL_18:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::InitializeContainerIpAddress *)((char *)this + 288));
}

// ==================== 0x14002c7e0: DisposableVmProvider::InitializeContainerIpAddress::StopActivity(void) ====================
void __fastcall DisposableVmProvider::InitializeContainerIpAddress::StopActivity(
        DisposableVmProvider::InitializeContainerIpAddress *this)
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
          &unk_140045CA4,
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
      &unk_14004558A,
      (const _GUID *)(v9 + 8),
      v10,
      (const struct _tlgWrapperByVal<8> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::InitializeContainerIpAddress *)((char *)this + 288));
}

