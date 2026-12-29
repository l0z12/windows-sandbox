// Binary: UnionFSApi.dll
// Group:  UnionFSApiTelemetryProvider/RemoveFileSystemUnion.c
// Functions: 3

// ==================== 0x1800102f8: UnionFSApiTelemetryProvider::RemoveFileSystemUnion::~RemoveFileSystemUnion(void) ====================
void __fastcall UnionFSApiTelemetryProvider::RemoveFileSystemUnion::~RemoveFileSystemUnion(
        UnionFSApiTelemetryProvider::RemoveFileSystemUnion *this)
{
  *(_QWORD *)this = &UnionFSApiTelemetryProvider::RemoveFileSystemUnion::`vftable';
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18001694c: UnionFSApiTelemetryProvider::RemoveFileSystemUnion::StartActivity(_GUID const &,UFS_CONFIG_OPTIONS,ushort const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall UnionFSApiTelemetryProvider::RemoveFileSystemUnion::StartActivity(
        UnionFSApiTelemetryProvider::RemoveFileSystemUnion *this,
        const _GUID *a2,
        UFS_CONFIG_OPTIONS a3,
        const unsigned __int16 *a4)
{
  void *v8; // rbx
  UnionFSApiTelemetryProvider *v9; // rax
  __int64 v10; // rdi
  __int64 v11; // r8
  void *v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  HANDLE ProcessHeap; // rax
  UFS_CONFIG_OPTIONS v16; // [rsp+30h] [rbp-69h] BYREF
  unsigned __int64 v17; // [rsp+38h] [rbp-61h] BYREF
  void *v18; // [rsp+40h] [rbp-59h] BYREF
  _QWORD v19[14]; // [rsp+48h] [rbp-51h] BYREF
  int v20; // [rsp+B8h] [rbp+1Fh]
  int v21; // [rsp+BCh] [rbp+23h]

  v8 = nullptr;
  v18 = nullptr;
  v17 = 0;
  if ( a4 != nullptr )
  {
    v9 = UnionFSApiTelemetryProvider::Instance();
    UnionFSApiTelemetryProvider::SanitizeFilePath(
      v9,
      a4,
      &v17,
      (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void wil::details::FreeProcessHeap(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&v18,
      nullptr);
    v8 = v18;
  }
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v10 = *((_QWORD *)UnionFSApiTelemetryProvider::Instance() + 1);
  if ( *(_DWORD *)v10 > 5u
    && (*(_QWORD *)(v10 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v10 + 24) & 0x400000000000LL) == *(_QWORD *)(v10 + 24) )
  {
    v16 = a3;
    LODWORD(v17) = GetCurrentThreadId();
    v19[0] = 0x1000000;
    v11 = *((_QWORD *)this + 34) + 8LL;
    if ( v8 != nullptr )
    {
      v12 = v8;
      v13 = -1;
      do
        ++v13;
      while ( *((_WORD *)v8 + v13) != 0 );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v12 = &unk_18002CD94;
      v14 = 2;
    }
    v19[13] = v12;
    v20 = v14;
    v21 = 0;
    v19[11] = &v16;
    v19[12] = 4;
    v19[9] = a2;
    v19[10] = 16;
    v19[7] = &v17;
    v19[8] = 4;
    v19[5] = v19;
    v19[6] = 8;
    tlgWriteTransfer_EventWriteTransfer(v10, &unk_180031895, v11);
  }
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
  if ( v8 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
}

// ==================== 0x180017be0: UnionFSApiTelemetryProvider::RemoveFileSystemUnion::StopActivity(void) ====================
void __fastcall UnionFSApiTelemetryProvider::RemoveFileSystemUnion::StopActivity(
        UnionFSApiTelemetryProvider::RemoveFileSystemUnion *this)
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
        &unk_180031263,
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
        &unk_1800312B9,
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

