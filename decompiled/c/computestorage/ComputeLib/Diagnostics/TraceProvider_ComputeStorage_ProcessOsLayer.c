// Binary: computestorage.dll
// Group:  ComputeLib/Diagnostics/TraceProvider_ComputeStorage_ProcessOsLayer.c
// Functions: 3

// ==================== 0x18001bd88: ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer::StartActivity<ushort const *>(ushort const * &&) ====================
void __fastcall ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer::StartActivity<unsigned short const *>(
        ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer *this,
        const unsigned __int16 **a2)
{
  __int64 v4; // rbx
  const struct _tlgProvider_t *v5; // rax
  RTL_SRWLOCK *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  int v8; // edi
  const unsigned __int16 *v9; // rbx
  __int64 v10; // rax
  int v11; // r9d
  int v12; // r8d
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // [rsp+38h] [rbp-29h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+48h] [rbp-19h] BYREF
  __int64 *v18; // [rsp+68h] [rbp+7h]
  __int64 v19; // [rsp+70h] [rbp+Fh]
  PSRWLOCK *p_SRWLock; // [rsp+78h] [rbp+17h]
  __int64 v21; // [rsp+80h] [rbp+1Fh]
  const unsigned __int16 *v22; // [rsp+88h] [rbp+27h]
  int v23; // [rsp+90h] [rbp+2Fh]
  int v24; // [rsp+94h] [rbp+33h]

  SRWLock = nullptr;
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v4 = *((_QWORD *)this + 34);
  v5 = ComputeLib::Diagnostics::TraceProvider::Provider();
  if ( *(_DWORD *)v5 > 4u && (*((_BYTE *)v5 + 16) & 0x40) != 0 && (*((_QWORD *)v5 + 3) & 0x40LL) == *((_QWORD *)v5 + 3) )
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_OWORD *)(v4 + 8) = 0;
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  v7 = ComputeLib::Diagnostics::TraceProvider::Provider();
  v8 = (int)v7;
  if ( *(_DWORD *)v7 > 4u && (*((_BYTE *)v7 + 16) & 0x40) != 0 && (*((_QWORD *)v7 + 3) & 0x40LL) == *((_QWORD *)v7 + 3) )
  {
    v9 = *a2;
    LODWORD(SRWLock) = GetCurrentThreadId();
    v10 = *((_QWORD *)this + 34);
    v15 = 0;
    if ( *(_BYTE *)(v10 + 4) == 0
      || (v11 = v10 + 24, *(_DWORD *)(v10 + 24) == 0)
      && *(_DWORD *)(v10 + 28) == 0
      && *(_DWORD *)(v10 + 32) == 0
      && *(_DWORD *)(v10 + 36) == 0 )
    {
      v11 = 0;
    }
    v12 = v10 + 8;
    if ( v9 != nullptr )
    {
      v13 = -1;
      do
        ++v13;
      while ( v9[v13] != 0 );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v9 = &word_180051D10;
      v14 = 2;
    }
    v23 = v14;
    v22 = v9;
    p_SRWLock = &SRWLock;
    v24 = 0;
    v18 = &v15;
    v21 = 4;
    v19 = 8;
    tlgWriteTransfer_EventWriteTransfer(v8, (int)&dword_18005CC15, v12, v11, 5u, &v17);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer *)((char *)this + 288));
}

// ==================== 0x18001d4d4: ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer::~ComputeStorage_ProcessOsLayer(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer::~ComputeStorage_ProcessOsLayer(
        ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer *this)
{
  char v2; // si
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  int v6; // eax
  int v7; // r8d
  int v8; // edx
  const struct wil::FailureInfo *v9; // rdx
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v11[160]; // [rsp+30h] [rbp-B8h] BYREF

  *(_QWORD *)this = &ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer::`vftable';
  v2 = 1;
  if ( *((_QWORD *)this + 35) == 0 )
    goto LABEL_12;
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    SRWLock);
  v3 = *((volatile signed __int32 **)this + 35);
  if ( v3 == nullptr || *v3 != 1 )
  {
    v2 = 0;
    if ( v3 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v3, 0xFFFFFFFF) == 1 )
      {
        v4 = *((_QWORD *)this + 35);
        if ( v4 != 0 )
        {
          wil::ActivityBase<ComputeLib::Diagnostics::TraceProvider,1,64,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ComputeLib::Diagnostics::TraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ComputeLib::Diagnostics::TraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeLib::Diagnostics::TraceProvider, 1, 64, 4, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<ComputeLib::Diagnostics::TraceProvider, _TlgReflectorTag_Param0IsProviderType> *)(v4 + 8));
          operator delete((void *)v4, 0x110u);
        }
      }
      *((_QWORD *)this + 35) = 0;
    }
  }
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v2 != 0 )
  {
LABEL_12:
    v5 = *((_DWORD **)this + 34);
    if ( *v5 == 1 )
    {
      v6 = -2147024322;
      if ( (int)v5[22] < 0 )
        v6 = v5[22];
      v7 = v5[62];
      if ( v7 < 1 )
      {
        memset_0(v11, 0, 0x98u);
        wil::details::WilFailFast((wil::details *)v11, v9);
      }
      v8 = v5[18];
      if ( v8 >= 0 )
      {
        v5[18] = v6;
        v8 = v6;
      }
      v5[62] = v7 - 1;
      wil::ActivityBase<ComputeLib::Diagnostics::TraceProvider,1,64,4,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        this,
        v8);
    }
  }
  wil::ActivityBase<ComputeLib::Diagnostics::TraceProvider,1,64,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeLib::Diagnostics::TraceProvider,1,64,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x1800217f0: ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer::StopActivity(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer::StopActivity(
        ComputeLib::Diagnostics::TraceProvider::ComputeStorage_ProcessOsLayer *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // rax
  const struct _tlgProvider_t *v8; // rdi
  __int64 v9; // rcx
  const _GUID *v10; // r9
  char *v11; // rbx
  __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // [rsp+C8h] [rbp-80h] BYREF
  int v15; // [rsp+CCh] [rbp-7Ch] BYREF
  int v16; // [rsp+D0h] [rbp-78h] BYREF
  int v17; // [rsp+D4h] [rbp-74h] BYREF
  int v18; // [rsp+D8h] [rbp-70h] BYREF
  int v19; // [rsp+DCh] [rbp-6Ch] BYREF
  int v20; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v23; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v24; // [rsp+100h] [rbp-48h] BYREF
  __int64 v25; // [rsp+108h] [rbp-40h] BYREF
  __int64 v26; // [rsp+110h] [rbp-38h] BYREF
  __int64 v27; // [rsp+118h] [rbp-30h] BYREF
  __int64 v28; // [rsp+120h] [rbp-28h] BYREF
  __int64 v29; // [rsp+128h] [rbp-20h] BYREF
  __int64 v30; // [rsp+130h] [rbp-18h] BYREF
  __int64 v31; // [rsp+138h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp-8h] BYREF
  void *retaddr; // [rsp+160h] [rbp+18h]

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v7 = ComputeLib::Diagnostics::TraceProvider::Provider();
    v8 = v7;
    if ( *(_DWORD *)v7 > 4u
      && (*((_BYTE *)v7 + 16) & 0x40) != 0
      && (*((_QWORD *)v7 + 3) & 0x40LL) == *((_QWORD *)v7 + 3) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v14 = *(_DWORD *)(v9 + 72);
      v21 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        &unk_18005CC73,
        (const _GUID *)(v9 + 8),
        v10,
        (const struct _tlgWrapperByVal<8> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = ComputeLib::Diagnostics::TraceProvider::Provider();
    if ( *(_DWORD *)v6 > 4u
      && (*((_BYTE *)v6 + 16) & 0x40) != 0
      && (*((_QWORD *)v6 + 3) & 0x40LL) == *((_QWORD *)v6 + 3) )
    {
      v22 = *((_QWORD *)v5 + 6);
      v15 = v5[17];
      v16 = v5[4];
      v23 = *((_QWORD *)v5 + 15);
      v24 = *((_QWORD *)v5 + 14);
      v17 = v5[26];
      v25 = *((_QWORD *)v5 + 12);
      v26 = *((_QWORD *)v5 + 11);
      v18 = v5[20];
      v27 = *((_QWORD *)v5 + 9);
      v19 = v5[8];
      v28 = *((_QWORD *)v5 + 3);
      v20 = *v5;
      v29 = *((_QWORD *)v5 + 16);
      v14 = v5[16];
      v30 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v31 = 0x1000000;
      v21 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        &unk_18005CE61,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)&v21,
        (const struct _tlgWrapperByVal<8> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v22);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
  {
    v11 = (char *)this + 288;
    if ( *((_DWORD *)v11 + 6) != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError != nullptr )
      wil::details::g_pfnReportFatalUsageError(
        "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
        retaddr);
    *((_DWORD *)v11 + 6) = 0;
    v12 = *(__int64 **)v11;
    while ( 1 )
    {
      v13 = *v12;
      if ( *v12 == 0 )
        break;
      if ( (char *)v13 == v11 )
      {
        *v12 = *((_QWORD *)v11 + 2);
        break;
      }
      v12 = (__int64 *)(v13 + 16);
      *(_QWORD *)v11 = v13 + 16;
    }
    *(_QWORD *)v11 = 0;
  }
}

