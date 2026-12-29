// Binary: computestorage.dll
// Group:  ComputeStorage/Diagnostics/TraceProvider_ComputeStorage_HcsAttachOverlayFilter.c
// Functions: 4

// ==================== 0x180009308: ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::~ComputeStorage_HcsAttachOverlayFilter(void) ====================
void __fastcall ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::~ComputeStorage_HcsAttachOverlayFilter(
        ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter *this)
{
  *(_QWORD *)this = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::`vftable';
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18000f300: ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::StartActivity(void) ====================
void __fastcall ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::StartActivity(
        ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter *this)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  int v4; // r9d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  __int64 v6; // [rsp+38h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v7; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = *((_QWORD *)ComputeStorage::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 4u
    && (*(_DWORD *)(v2 + 16) & 0x20040LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x20040LL) == *(_QWORD *)(v2 + 24) )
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
    tlgWriteTransfer_EventWriteTransfer(v2, (int)&dword_18005BD27, v3 + 8, v4, 4u, &v7);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter *)((char *)this + 288));
}

// ==================== 0x180010700: ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::StopActivity(void) ====================
void __fastcall ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::StopActivity(
        ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // r9
  _DWORD *v8; // r8
  __int64 v9; // rax
  RTL_SRWLOCK *v10; // rcx
  __int64 v11; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  int v14; // eax
  const _GUID *v15; // r9
  int v16; // [rsp+C8h] [rbp-80h] BYREF
  int v17; // [rsp+CCh] [rbp-7Ch] BYREF
  int v18; // [rsp+D0h] [rbp-78h] BYREF
  int v19; // [rsp+D4h] [rbp-74h] BYREF
  int v20; // [rsp+D8h] [rbp-70h] BYREF
  int v21; // [rsp+DCh] [rbp-6Ch] BYREF
  int v22; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v24; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v25; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v26; // [rsp+100h] [rbp-48h] BYREF
  __int64 v27; // [rsp+108h] [rbp-40h] BYREF
  __int64 v28; // [rsp+110h] [rbp-38h] BYREF
  __int64 v29; // [rsp+118h] [rbp-30h] BYREF
  __int64 v30; // [rsp+120h] [rbp-28h] BYREF
  __int64 v31; // [rsp+128h] [rbp-20h] BYREF
  __int64 v32; // [rsp+130h] [rbp-18h] BYREF
  __int64 v33; // [rsp+138h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v10 = SRWLock;
    **v1 = 2;
    if ( v10 != nullptr )
      ReleaseSRWLockExclusive(v10);
    v11 = *((_QWORD *)ComputeStorage::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v11 > 4u
      && (*(_DWORD *)(v11 + 16) & 0x20040) != 0
      && (*(_QWORD *)(v11 + 24) & 0x20040LL) == *(_QWORD *)(v11 + 24) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v13 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v14 = *(_DWORD *)(v13 + 72);
      v23 = 0;
      v16 = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v11,
        &unk_18005BD84,
        (const _GUID *)(v13 + 8),
        v15,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = *((_QWORD *)ComputeStorage::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v7 > 4u
      && (*(_DWORD *)(v7 + 16) & 0x20040) != 0
      && (*(_QWORD *)(v7 + 24) & 0x20040LL) == *(_QWORD *)(v7 + 24) )
    {
      v24 = *((_QWORD *)v5 + 6);
      v17 = v5[17];
      v18 = v5[4];
      v25 = *((_QWORD *)v5 + 15);
      v26 = *((_QWORD *)v5 + 14);
      v8 = *v1;
      v19 = v5[26];
      v9 = *((_QWORD *)v5 + 12);
      v23 = 0;
      v27 = v9;
      v28 = *((_QWORD *)v5 + 11);
      v20 = v5[20];
      v29 = *((_QWORD *)v5 + 9);
      v21 = v5[8];
      v30 = *((_QWORD *)v5 + 3);
      v22 = *v5;
      v31 = *((_QWORD *)v5 + 16);
      v16 = v5[16];
      v32 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v33 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v7,
        &unk_18005ABC6,
        (const _GUID *)(v8 + 2),
        (const _GUID *)v7,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<8> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v24);
    }
  }
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x180012f20: ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::WasAlreadyReportedToTelemetry(
        ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

