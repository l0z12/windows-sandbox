// Binary: WindowsSandbox.exe
// Group:  DisposableVmProvider/IsPolicyAllowed.c
// Functions: 4

// ==================== 0x140021dcc: DisposableVmProvider::IsPolicyAllowed::IsPolicyAllowedError<long &>(long &) ====================
void __fastcall DisposableVmProvider::IsPolicyAllowed::IsPolicyAllowedError<long &>(
        DisposableVmProvider::IsPolicyAllowed *this,
        int *a2)
{
  const struct _tlgProvider_t *v4; // r10
  int v5; // eax
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-68h] BYREF
  __int64 v8; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v9[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v10; // [rsp+60h] [rbp-38h]
  int v11; // [rsp+68h] [rbp-30h]
  int v12; // [rsp+6Ch] [rbp-2Ch]
  __int64 *v13; // [rsp+70h] [rbp-28h]
  int v14; // [rsp+78h] [rbp-20h]
  int v15; // [rsp+7Ch] [rbp-1Ch]

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    v5 = *a2;
    v6 = *((_QWORD *)this + 34);
    v15 = 0;
    v12 = 0;
    v13 = &v8;
    v10 = &v7;
    v11 = 4;
    v14 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_140044764, v6 + 8, 0, 4, v9, v5, 0x1000000);
  }
}

// ==================== 0x140022d4c: DisposableVmProvider::IsPolicyAllowed::StartActivity(void) ====================
void __fastcall DisposableVmProvider::IsPolicyAllowed::StartActivity(DisposableVmProvider::IsPolicyAllowed *this)
{
  const struct _tlgProvider_t *v2; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v4; // r8
  __int64 v5; // r9
  DWORD v6; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+38h] [rbp-60h] BYREF
  char v8[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  DWORD *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v4 = *((_QWORD *)this + 34);
    v7 = 0;
    v6 = CurrentThreadId;
    if ( *(_BYTE *)(v4 + 4) == 0
      || (v5 = v4 + 24, *(_DWORD *)(v4 + 24) == 0)
      && *(_DWORD *)(v4 + 28) == 0
      && *(_DWORD *)(v4 + 32) == 0
      && *(_DWORD *)(v4 + 36) == 0 )
    {
      v5 = 0;
    }
    v14 = 0;
    v11 = 0;
    v12 = &v6;
    v13 = 4;
    v9 = &v7;
    v10 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_14004491B, v4 + 8, v5, 4, v8, v6, v7);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DisposableVmProvider::IsPolicyAllowed *)((char *)this + 288));
}

// ==================== 0x140022e58: DisposableVmProvider::IsPolicyAllowed::Stop(wchar_t const *,ulong) ====================
// Hidden C++ exception states: #wind=2
void __fastcall DisposableVmProvider::IsPolicyAllowed::Stop(
        DisposableVmProvider::IsPolicyAllowed *this,
        const wchar_t *a2,
        int a3)
{
  char *v6; // rsi
  int *v7; // rax
  int v8; // ecx
  int *v9; // r15
  _DWORD **v10; // rdi
  const struct _tlgProvider_t *v11; // r9
  _DWORD *v12; // rax
  int v13; // edi
  const struct _tlgProvider_t *v14; // r15
  __int64 v15; // rdx
  __int64 v16; // rdi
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
  const wchar_t *v27; // [rsp+108h] [rbp-50h] BYREF
  __int64 v28; // [rsp+110h] [rbp-48h] BYREF
  __int64 v29; // [rsp+118h] [rbp-40h] BYREF
  __int64 v30; // [rsp+120h] [rbp-38h] BYREF
  __int64 v31; // [rsp+128h] [rbp-30h] BYREF
  __int64 v32; // [rsp+130h] [rbp-28h] BYREF
  __int64 v33; // [rsp+138h] [rbp-20h] BYREF
  __int64 v34; // [rsp+140h] [rbp-18h] BYREF
  __int64 v35; // [rsp+148h] [rbp-10h] BYREF
  __int64 v36; // [rsp+150h] [rbp-8h] BYREF
  __int64 v37; // [rsp+158h] [rbp+0h] BYREF
  _BYTE v38[32]; // [rsp+168h] [rbp+10h] BYREF
  PSRWLOCK *v39; // [rsp+188h] [rbp+30h]
  __int64 v40; // [rsp+190h] [rbp+38h]
  int *v41; // [rsp+198h] [rbp+40h]
  __int64 v42; // [rsp+1A0h] [rbp+48h]
  DWORD *p_CurrentThreadId; // [rsp+1A8h] [rbp+50h]
  __int64 v44; // [rsp+1B0h] [rbp+58h]
  const wchar_t *v45; // [rsp+1B8h] [rbp+60h]
  int v46; // [rsp+1C0h] [rbp+68h]
  int v47; // [rsp+1C4h] [rbp+6Ch]
  PSRWLOCK *p_SRWLock; // [rsp+1C8h] [rbp+70h]
  __int64 v49; // [rsp+1D0h] [rbp+78h]

  v6 = (char *)this + 272;
  v7 = *((int **)this + 34);
  v8 = v7[18];
  if ( v8 < 0 && v8 == v7[22] )
  {
    v9 = v7 + 20;
    v10 = (_DWORD **)v6;
    if ( v7 != (int *)-80LL )
    {
      wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        this,
        &SRWLock);
      **(_DWORD **)v6 = 2;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v11 = DisposableVmProvider::Provider();
      if ( *(_DWORD *)v11 > 5u )
      {
        v21 = a3;
        v27 = a2;
        v28 = *((_QWORD *)v9 + 6);
        v22 = v9[17];
        v23 = v9[4];
        v29 = *((_QWORD *)v9 + 15);
        v30 = *((_QWORD *)v9 + 14);
        v24 = v9[26];
        v31 = *((_QWORD *)v9 + 12);
        v32 = *((_QWORD *)v9 + 11);
        v25 = v9[20];
        v33 = *((_QWORD *)v9 + 9);
        v26 = v9[8];
        v34 = *((_QWORD *)v9 + 3);
        v17 = *v9;
        v35 = *((_QWORD *)v9 + 16);
        CurrentThreadId = v9[16];
        v36 = *((_QWORD *)v9 + 7);
        LODWORD(SRWLock) = v9[2];
        v37 = 0x1000000;
        v20 = nullptr;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
          v11,
          &unk_140044598,
          (const _GUID *)(*(_QWORD *)v6 + 8LL),
          (const _GUID *)v11,
          (const struct _tlgWrapperByVal<8> *)&v20,
          (const struct _tlgWrapperByVal<8> *)&v37,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v36,
          (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
          (const struct _tlgWrapSz<char> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<wchar_t> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v25,
          (const struct _tlgWrapSz<char> *)&v32,
          (const struct _tlgWrapSz<wchar_t> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapSz<wchar_t> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapSz<wchar_t> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v21);
      }
      goto LABEL_18;
    }
  }
  else
  {
    v10 = (_DWORD **)v6;
  }
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &v20);
  v12 = *v10;
  v13 = 2;
  *v12 = 2;
  if ( v20 != nullptr )
    ReleaseSRWLockExclusive(v20);
  v14 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v14 > 5u )
  {
    LODWORD(SRWLock) = a3;
    CurrentThreadId = GetCurrentThreadId();
    v15 = *(_QWORD *)v6;
    v17 = *(_DWORD *)(*(_QWORD *)v6 + 72LL);
    v20 = nullptr;
    p_SRWLock = &SRWLock;
    v49 = 4;
    if ( a2 != nullptr )
    {
      v16 = -1;
      do
        ++v16;
      while ( a2[v16] != 0 );
      v13 = 2 * v16 + 2;
    }
    else
    {
      a2 = &pwszBaseUri;
    }
    v45 = a2;
    v46 = v13;
    v47 = 0;
    p_CurrentThreadId = &CurrentThreadId;
    v44 = 4;
    v41 = &v17;
    v42 = 4;
    v39 = &v20;
    v40 = 8;
    tlgWriteTransfer_EventWriteTransfer(v14, &unk_1400446FB, v15 + 8, 0, 7, v38);
  }
LABEL_18:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::IsPolicyAllowed *)((char *)this + 288));
}

// ==================== 0x1400231d0: DisposableVmProvider::IsPolicyAllowed::StopActivity(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall DisposableVmProvider::IsPolicyAllowed::StopActivity(DisposableVmProvider::IsPolicyAllowed *this)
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
          &unk_1400447D1,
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
      &unk_140044A9A,
      (const _GUID *)(v9 + 8),
      v10,
      (const struct _tlgWrapperByVal<8> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v27,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::IsPolicyAllowed *)((char *)this + 288));
}

