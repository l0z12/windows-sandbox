// Binary: UnionFSApi.dll
// Group:  UnionFSApiTelemetryProvider/CreateFileSystemUnion.c
// Functions: 4

// ==================== 0x18000ff14: UnionFSApiTelemetryProvider::CreateFileSystemUnion::~CreateFileSystemUnion(void) ====================
void __fastcall UnionFSApiTelemetryProvider::CreateFileSystemUnion::~CreateFileSystemUnion(
        UnionFSApiTelemetryProvider::CreateFileSystemUnion *this)
{
  *(_QWORD *)this = &UnionFSApiTelemetryProvider::CreateFileSystemUnion::`vftable';
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x1800161e0: UnionFSApiTelemetryProvider::CreateFileSystemUnion::StartActivity(_GUID const &,ushort const * *,uint,UFS_CONFIG_OPTIONS,void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall UnionFSApiTelemetryProvider::CreateFileSystemUnion::StartActivity(
        UnionFSApiTelemetryProvider::CreateFileSystemUnion *this,
        const _GUID *a2,
        const unsigned __int16 **a3,
        unsigned int a4,
        enum UFS_CONFIG_OPTIONS a5,
        void *a6)
{
  UnionFSApiTelemetryProvider *v10; // rax
  __int64 v11; // rdi
  void *v12; // rbx
  __int64 v13; // r8
  void *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  HANDLE ProcessHeap; // rax
  const unsigned __int16 *v18; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v19; // [rsp+28h] [rbp-D8h]
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  enum UFS_CONFIG_OPTIONS v21; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v22; // [rsp+38h] [rbp-C8h] BYREF
  DWORD CurrentThreadId; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v25; // [rsp+48h] [rbp-B8h] BYREF
  _GUID v26; // [rsp+50h] [rbp-B0h] BYREF
  _GUID v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  DWORD *p_CurrentThreadId; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  _GUID *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  _GUID *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  unsigned int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  const _GUID *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  void *v40; // [rsp+F0h] [rbp-10h]
  int v41; // [rsp+F8h] [rbp-8h]
  int v42; // [rsp+FCh] [rbp-4h]
  int *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  enum UFS_CONFIG_OPTIONS *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]

  lpMem = nullptr;
  v10 = UnionFSApiTelemetryProvider::Instance();
  UnionFSApiTelemetryProvider::SanitizeFilePathsForTelemetry(
    v10,
    a3,
    a4,
    (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void wil::details::FreeProcessHeap(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)&lpMem,
    v18,
    v19);
  v27 = 0;
  v26 = 0;
  v20 = 0xFFFFFFFF;
  GetContainerIdentifier(a6, &v27, &v26, &v20);
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v11 = *((_QWORD *)UnionFSApiTelemetryProvider::Instance() + 1);
  v12 = lpMem;
  if ( *(_DWORD *)v11 > 5u
    && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v11 + 24) & 0x400000000000LL) == *(_QWORD *)(v11 + 24) )
  {
    v21 = a5;
    v22 = a4;
    CurrentThreadId = GetCurrentThreadId();
    v25 = 0x1000000;
    v13 = *((_QWORD *)this + 34) + 8LL;
    v45 = &v21;
    v46 = 4;
    v43 = (int *)&v22;
    v44 = 4;
    if ( v12 != nullptr )
    {
      v14 = v12;
      v15 = -1;
      do
        ++v15;
      while ( *((_WORD *)v12 + v15) != 0 );
      v16 = 2 * v15 + 2;
    }
    else
    {
      v14 = &unk_18002CD94;
      v16 = 2;
    }
    v40 = v14;
    v41 = v16;
    v42 = 0;
    v38 = a2;
    v39 = 16;
    v36 = &v20;
    v37 = 4;
    v34 = &v26;
    v35 = 16;
    v32 = &v27;
    v33 = 16;
    p_CurrentThreadId = &CurrentThreadId;
    v31 = 4;
    v28 = &v25;
    v29 = 8;
    tlgWriteTransfer_EventWriteTransfer(v11, &unk_180031148, v13);
  }
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
  if ( v12 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v12);
  }
}

// ==================== 0x1800171a0: UnionFSApiTelemetryProvider::CreateFileSystemUnion::StopActivity(void) ====================
void __fastcall UnionFSApiTelemetryProvider::CreateFileSystemUnion::StopActivity(
        UnionFSApiTelemetryProvider::CreateFileSystemUnion *this)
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
        &unk_1800319E3,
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
        &unk_180030731,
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

// ==================== 0x18001b020: UnionFSApiTelemetryProvider::CreateFileSystemUnion::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall UnionFSApiTelemetryProvider::CreateFileSystemUnion::WasAlreadyReportedToTelemetry(
        UnionFSApiTelemetryProvider::CreateFileSystemUnion *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

