// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/TraceProvider_VmHostedContainer_Destruct.c
// Functions: 4

// ==================== 0x140095c38: ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::StartActivity<ushort const *,uint,int const &>(ushort const * &&,uint &&,int const &) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::StartActivity<unsigned short const *,unsigned int,int const &>(
        ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct *this,
        const unsigned __int16 **a2,
        unsigned int *a3,
        int *a4)
{
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v10; // r8
  const _GUID *v11; // r9
  int v12; // [rsp+50h] [rbp-38h] BYREF
  DWORD v13; // [rsp+54h] [rbp-34h] BYREF
  __int64 v14; // [rsp+58h] [rbp-30h] BYREF
  __int64 v15; // [rsp+60h] [rbp-28h] BYREF
  int v16; // [rsp+90h] [rbp+8h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v8 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 4u && (*(_BYTE *)(v8 + 16) & 8) != 0 && (*(_QWORD *)(v8 + 24) & 8LL) == *(_QWORD *)(v8 + 24) )
  {
    v16 = *a4;
    v12 = *a3;
    v14 = (__int64)*a2;
    CurrentThreadId = GetCurrentThreadId();
    v10 = *((_QWORD *)this + 34);
    v15 = 0;
    v13 = CurrentThreadId;
    if ( *(_BYTE *)(v10 + 4) == 0
      || (v11 = (const _GUID *)(v10 + 24), *(_DWORD *)(v10 + 24) == 0)
      && *(_DWORD *)(v10 + 28) == 0
      && *(_DWORD *)(v10 + 32) == 0
      && *(_DWORD *)(v10 + 36) == 0 )
    {
      v11 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)v8,
      &unk_14014B885,
      (const _GUID *)(v10 + 8),
      v11,
      (const struct _tlgWrapperByVal<8> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapSz<unsigned short> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v16);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct *)((char *)this + 288));
}

// ==================== 0x140098ae8: ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::~VmHostedContainer_Destruct(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::~VmHostedContainer_Destruct(
        ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct *this)
{
  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x14009c074: ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::Split(void) ====================
wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *__fastcall ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::Split(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *a1,
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 8, 4, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::FailureInfo *v5; // rdx
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v7[160]; // [rsp+30h] [rbp-B8h] BYREF

  if ( **((_DWORD **)a1 + 34) != 1 )
  {
    memset_0(v7, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v7, v5);
  }
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    SRWLock);
  ++*(_DWORD *)(*((_QWORD *)a1 + 34) + 248LL);
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,8,4,0,_TlgReflectorTag_Param0IsProviderType>(
    this,
    a1);
  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::`vftable';
  return this;
}

// ==================== 0x14009c920: ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::StopActivity(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct::StopActivity(
        ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  __int64 v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rdx
  int v10; // [rsp+C8h] [rbp-80h] BYREF
  int v11; // [rsp+CCh] [rbp-7Ch] BYREF
  int v12; // [rsp+D0h] [rbp-78h] BYREF
  int v13; // [rsp+D4h] [rbp-74h] BYREF
  int v14; // [rsp+D8h] [rbp-70h] BYREF
  int v15; // [rsp+DCh] [rbp-6Ch] BYREF
  int v16; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v18; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v19; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v20; // [rsp+100h] [rbp-48h] BYREF
  __int64 v21; // [rsp+108h] [rbp-40h] BYREF
  __int64 v22; // [rsp+110h] [rbp-38h] BYREF
  __int64 v23; // [rsp+118h] [rbp-30h] BYREF
  __int64 v24; // [rsp+120h] [rbp-28h] BYREF
  __int64 v25; // [rsp+128h] [rbp-20h] BYREF
  __int64 v26; // [rsp+130h] [rbp-18h] BYREF
  __int64 v27; // [rsp+138h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp-8h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v8 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v8 > 4u && (*(_BYTE *)(v8 + 16) & 8) != 0 && (*(_QWORD *)(v8 + 24) & 8LL) == *(_QWORD *)(v8 + 24) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v10 = *(_DWORD *)(v9 + 72);
      v17 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v8,
        &unk_14014C158,
        (const _GUID *)(v9 + 8),
        nullptr,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v6 > 4u && (*(_BYTE *)(v6 + 16) & 8) != 0 && (*(_QWORD *)(v6 + 24) & 8LL) == *(_QWORD *)(v6 + 24) )
    {
      v18 = *((_QWORD *)v5 + 6);
      v11 = v5[17];
      v12 = v5[4];
      v19 = *((_QWORD *)v5 + 15);
      v20 = *((_QWORD *)v5 + 14);
      v13 = v5[26];
      v21 = *((_QWORD *)v5 + 12);
      v22 = *((_QWORD *)v5 + 11);
      v14 = v5[20];
      v23 = *((_QWORD *)v5 + 9);
      v15 = v5[8];
      v24 = *((_QWORD *)v5 + 3);
      v16 = *v5;
      v25 = *((_QWORD *)v5 + 16);
      v10 = v5[16];
      v26 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v27 = 0x1000000;
      v17 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v6,
        &unk_14014C1B3,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        v7,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapperByVal<8> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<unsigned short> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapSz<unsigned short> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<char> *)&v18);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::VmHostedContainer_Destruct *)((char *)this + 288));
}

