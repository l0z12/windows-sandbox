// Binary: UnionFSApi.dll
// Group:  UnionFSApiTelemetryProvider/MigrateFileSystemUnion.c
// Functions: 3

// ==================== 0x180010260: UnionFSApiTelemetryProvider::MigrateFileSystemUnion::~MigrateFileSystemUnion(void) ====================
void __fastcall UnionFSApiTelemetryProvider::MigrateFileSystemUnion::~MigrateFileSystemUnion(
        UnionFSApiTelemetryProvider::MigrateFileSystemUnion *this)
{
  *(_QWORD *)this = &UnionFSApiTelemetryProvider::MigrateFileSystemUnion::`vftable';
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180016668: UnionFSApiTelemetryProvider::MigrateFileSystemUnion::StartActivity(ushort const * *,uint,ushort const *,_GUID const *,void *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall UnionFSApiTelemetryProvider::MigrateFileSystemUnion::StartActivity(
        UnionFSApiTelemetryProvider::MigrateFileSystemUnion *this,
        const unsigned __int16 **a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        const _GUID *a5,
        void *a6)
{
  UnionFSApiTelemetryProvider *v10; // rax
  UnionFSApiTelemetryProvider *v11; // rax
  __int64 v12; // rsi
  void *v13; // rbx
  void *v14; // rdi
  __int64 v15; // r11
  void *v16; // rdx
  int v17; // r10d
  __int64 v18; // rax
  void *v19; // r8
  __int64 v20; // rcx
  int v21; // ecx
  HANDLE ProcessHeap; // rax
  HANDLE v23; // rax
  unsigned __int16 *v24; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v25; // [rsp+28h] [rbp-D8h]
  unsigned int v26; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v27; // [rsp+34h] [rbp-CCh] BYREF
  unsigned __int64 v28; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID v29; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v32; // [rsp+58h] [rbp-A8h] BYREF
  _GUID v33; // [rsp+68h] [rbp-98h] BYREF
  _GUID v34; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  _GUID *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  _GUID *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  unsigned int *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  void *v45; // [rsp+100h] [rbp+0h]
  int v46; // [rsp+108h] [rbp+8h]
  int v47; // [rsp+10Ch] [rbp+Ch]
  int *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  void *v50; // [rsp+120h] [rbp+20h]
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  __m128i *v53; // [rsp+130h] [rbp+30h]
  __int64 v54; // [rsp+138h] [rbp+38h]

  v29 = nullptr;
  v10 = UnionFSApiTelemetryProvider::Instance();
  UnionFSApiTelemetryProvider::SanitizeFilePathsForTelemetry(
    v10,
    a2,
    a3,
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void wil::details::FreeProcessHeap(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&v29,
    v24,
    v25);
  lpMem = nullptr;
  v28 = 0;
  v11 = UnionFSApiTelemetryProvider::Instance();
  UnionFSApiTelemetryProvider::SanitizeFilePath(
    v11,
    a4,
    &v28,
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void wil::details::FreeProcessHeap(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&lpMem,
    nullptr);
  v32 = 0;
  if ( a5 != nullptr )
    v32 = (__m128i)*a5;
  v34 = 0;
  v33 = 0;
  v26 = 0xFFFFFFFF;
  GetContainerIdentifier(a6, &v34, &v33, &v26);
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v12 = *((_QWORD *)UnionFSApiTelemetryProvider::Instance() + 1);
  v13 = v29;
  v14 = lpMem;
  if ( *(_DWORD *)v12 > 5u
    && (*(_QWORD *)(v12 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v12 + 24) & 0x400000000000LL) == *(_QWORD *)(v12 + 24) )
  {
    v27 = a3;
    LODWORD(v28) = GetCurrentThreadId();
    v31 = 0x1000000;
    v15 = *((_QWORD *)this + 34) + 8LL;
    v53 = &v32;
    v54 = 16;
    v16 = &unk_18002CD94;
    v17 = 2;
    v18 = -1;
    if ( v14 != nullptr )
    {
      v19 = v14;
      v20 = -1;
      do
        ++v20;
      while ( *((_WORD *)v14 + v20) != 0 );
      v21 = 2 * v20 + 2;
    }
    else
    {
      v19 = &unk_18002CD94;
      v21 = 2;
    }
    v50 = v19;
    v51 = v21;
    v52 = 0;
    v48 = (int *)&v27;
    v49 = 4;
    if ( v13 != nullptr )
    {
      v16 = v13;
      do
        ++v18;
      while ( *((_WORD *)v13 + v18) != 0 );
      v17 = 2 * v18 + 2;
    }
    v45 = v16;
    v46 = v17;
    v47 = 0;
    v43 = &v26;
    v44 = 4;
    v41 = &v33;
    v42 = 16;
    v39 = &v34;
    v40 = 16;
    v37 = &v28;
    v38 = 4;
    v35 = &v31;
    v36 = 8;
    tlgWriteTransfer_EventWriteTransfer(v12, &unk_180030EE0, v15);
  }
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
  if ( v14 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v14);
  }
  if ( v13 != nullptr )
  {
    v23 = GetProcessHeap();
    HeapFree(v23, 0, v13);
  }
}

// ==================== 0x180017950: UnionFSApiTelemetryProvider::MigrateFileSystemUnion::StopActivity(void) ====================
void __fastcall UnionFSApiTelemetryProvider::MigrateFileSystemUnion::StopActivity(
        UnionFSApiTelemetryProvider::MigrateFileSystemUnion *this)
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
        &unk_18003183E,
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
        &unk_18003085E,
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

