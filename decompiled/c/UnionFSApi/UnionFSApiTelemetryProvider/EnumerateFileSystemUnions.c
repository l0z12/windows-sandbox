// Binary: UnionFSApi.dll
// Group:  UnionFSApiTelemetryProvider/EnumerateFileSystemUnions.c
// Functions: 4

// ==================== 0x18000ff40: UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::~EnumerateFileSystemUnions(void) ====================
void __fastcall UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::~EnumerateFileSystemUnions(
        UnionFSApiTelemetryProvider::EnumerateFileSystemUnions *this)
{
  *(_QWORD *)this = &UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::`vftable';
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180016448: UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::StartActivity(uint) ====================
void __fastcall UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::StartActivity(
        UnionFSApiTelemetryProvider::EnumerateFileSystemUnions *this,
        int a2)
{
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v6; // r8
  const _GUID *v7; // r9
  int v8; // [rsp+60h] [rbp+8h] BYREF
  DWORD v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = *((_QWORD *)UnionFSApiTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v8 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v6 = *((_QWORD *)this + 34);
    v9 = CurrentThreadId;
    v10 = 0x1000000;
    if ( *(_BYTE *)(v6 + 4) == 0
      || (v7 = (const _GUID *)(v6 + 24), *(_DWORD *)(v6 + 24) == 0)
      && *(_DWORD *)(v6 + 28) == 0
      && *(_DWORD *)(v6 + 32) == 0
      && *(_DWORD *)(v6 + 36) == 0 )
    {
      v7 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)v4,
      &unk_180031517,
      (const _GUID *)(v6 + 8),
      v7,
      (const struct _tlgWrapperByVal<8> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v9,
      (const struct _tlgWrapperByVal<4> *)&v8);
  }
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x180016e68: UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::Stop(UFS_UNION_ENUM_INFO *,uint *) ====================
void __fastcall UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::Stop(
        UnionFSApiTelemetryProvider::EnumerateFileSystemUnions *this,
        struct UFS_UNION_ENUM_INFO *a2,
        unsigned int *a3)
{
  int v4; // r14d
  _DWORD **v5; // rbx
  int *v6; // rax
  int v7; // ecx
  int *v8; // rsi
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // r9
  _DWORD *v11; // r8
  RTL_SRWLOCK *v12; // rcx
  __int64 v13; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v15; // r8
  int v16; // [rsp+B0h] [rbp-80h] BYREF
  DWORD v17; // [rsp+B4h] [rbp-7Ch] BYREF
  PSRWLOCK SRWLock; // [rsp+B8h] [rbp-78h] BYREF
  PSRWLOCK v19; // [rsp+C0h] [rbp-70h] BYREF
  int v20; // [rsp+C8h] [rbp-68h] BYREF
  int v21; // [rsp+CCh] [rbp-64h] BYREF
  int v22; // [rsp+D0h] [rbp-60h] BYREF
  int v23; // [rsp+D4h] [rbp-5Ch] BYREF
  __int64 v24; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v29; // [rsp+100h] [rbp-30h] BYREF
  __int64 v30; // [rsp+108h] [rbp-28h] BYREF
  __int64 v31; // [rsp+110h] [rbp-20h] BYREF
  _QWORD v32[6]; // [rsp+118h] [rbp-18h] BYREF
  int v33; // [rsp+148h] [rbp+18h]
  int v34; // [rsp+14Ch] [rbp+1Ch]
  int *v35; // [rsp+150h] [rbp+20h]
  int v36; // [rsp+158h] [rbp+28h]
  int v37; // [rsp+15Ch] [rbp+2Ch]
  DWORD *v38; // [rsp+160h] [rbp+30h]
  int v39; // [rsp+168h] [rbp+38h]
  int v40; // [rsp+16Ch] [rbp+3Ch]
  PSRWLOCK *p_SRWLock; // [rsp+170h] [rbp+40h]
  int v42; // [rsp+178h] [rbp+48h]
  int v43; // [rsp+17Ch] [rbp+4Ch]

  if ( a3 != nullptr )
    v4 = *a3;
  else
    v4 = -1;
  v5 = (_DWORD **)((char *)this + 272);
  v6 = *((int **)this + 34);
  v7 = v6[18];
  if ( v7 >= 0 || v7 != v6[22] || (v8 = v6 + 20, v6 == (int *)-80LL) )
  {
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &v19);
    v12 = v19;
    **v5 = 2;
    if ( v12 != nullptr )
      ReleaseSRWLockExclusive(v12);
    v13 = *((_QWORD *)UnionFSApiTelemetryProvider::Instance() + 1);
    if ( *(_DWORD *)v13 > 5u
      && (*(_QWORD *)(v13 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v13 + 24) & 0x400000000000LL) == *(_QWORD *)(v13 + 24) )
    {
      LODWORD(SRWLock) = v4;
      CurrentThreadId = GetCurrentThreadId();
      v15 = *((_QWORD *)this + 34);
      v43 = 0;
      v40 = 0;
      v37 = 0;
      v34 = 0;
      v17 = CurrentThreadId;
      v16 = *(_DWORD *)(v15 + 72);
      v19 = (PSRWLOCK)0x1000000;
      p_SRWLock = &SRWLock;
      v38 = &v17;
      v35 = &v16;
      v32[5] = &v19;
      v42 = 4;
      v39 = 4;
      v36 = 4;
      v33 = 8;
      tlgWriteTransfer_EventWriteTransfer(v13, &unk_1800311F5, v15 + 8);
    }
  }
  else
  {
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v9 = SRWLock;
    **v5 = 2;
    if ( v9 != nullptr )
      ReleaseSRWLockExclusive(v9);
    v10 = *((_QWORD *)UnionFSApiTelemetryProvider::Instance() + 1);
    if ( *(_DWORD *)v10 > 5u
      && (*(_QWORD *)(v10 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v10 + 24) & 0x400000000000LL) == *(_QWORD *)(v10 + 24) )
    {
      v24 = *((_QWORD *)v8 + 15);
      v11 = *v5;
      v25 = *((_QWORD *)v8 + 14);
      v21 = v8[26];
      v26 = *((_QWORD *)v8 + 12);
      v27 = *((_QWORD *)v8 + 11);
      v22 = v8[20];
      v28 = *((_QWORD *)v8 + 9);
      v23 = v8[8];
      v29 = *((_QWORD *)v8 + 3);
      v16 = *v8;
      v30 = *((_QWORD *)v8 + 16);
      v17 = v8[16];
      v31 = *((_QWORD *)v8 + 7);
      LODWORD(SRWLock) = v8[2];
      v32[0] = 0x1000000;
      v19 = (PSRWLOCK)0x1000000;
      v20 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v10,
        &unk_180030F95,
        (const _GUID *)(v11 + 2),
        (const _GUID *)v10,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByVal<8> *)v32,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<unsigned short> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapSz<unsigned short> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v20);
    }
  }
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x180017430: UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::StopActivity(void) ====================
void __fastcall UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::StopActivity(
        UnionFSApiTelemetryProvider::EnumerateFileSystemUnions *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // r9
  _DWORD *v8; // r8
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v13; // [rsp+A0h] [rbp-80h] BYREF
  int v14; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v15; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v17; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v18; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v19; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v22; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v24[6]; // [rsp+F0h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+10h] BYREF
  int v26; // [rsp+138h] [rbp+18h] BYREF
  __int64 v27; // [rsp+140h] [rbp+20h] BYREF
  int v28; // [rsp+148h] [rbp+28h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v9 = SRWLock;
    **v1 = 2;
    if ( v9 != nullptr )
      ReleaseSRWLockExclusive(v9);
    v10 = *((_QWORD *)UnionFSApiTelemetryProvider::Instance() + 1);
    if ( *(_DWORD *)v10 > 5u
      && (*(_QWORD *)(v10 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v10 + 24) & 0x400000000000LL) == *(_QWORD *)(v10 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v26 = *(_DWORD *)(v12 + 72);
      v27 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v10,
        &unk_180030D05,
        (const _GUID *)(v12 + 8),
        nullptr,
        (const struct _tlgWrapperByVal<8> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = *((_QWORD *)UnionFSApiTelemetryProvider::Instance() + 1);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v8 = *v1;
      v15 = *((_QWORD *)v5 + 15);
      v16 = *((_QWORD *)v5 + 14);
      LODWORD(SRWLock) = v5[26];
      v17 = *((_QWORD *)v5 + 12);
      v18 = *((_QWORD *)v5 + 11);
      v26 = v5[20];
      v19 = *((_QWORD *)v5 + 9);
      LODWORD(v27) = v5[8];
      v20 = *((_QWORD *)v5 + 3);
      v28 = *v5;
      v21 = *((_QWORD *)v5 + 16);
      v13 = v5[16];
      v22 = *((_QWORD *)v5 + 7);
      v14 = v5[2];
      v23 = 0x1000000;
      v24[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (const struct _tlgProvider_t *)v7,
        &unk_1800313E6,
        (const _GUID *)(v8 + 2),
        (const _GUID *)v7,
        (const struct _tlgWrapperByVal<8> *)v24,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v28,
        (const struct _tlgWrapSz<unsigned short> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v27,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapSz<unsigned short> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapSz<unsigned short> *)&v15);
    }
  }
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

