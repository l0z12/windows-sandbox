// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/TraceProvider_Bridge_Connect.c
// Functions: 3

// ==================== 0x14004aae8: ComputeService::Diagnostics::TraceProvider::Bridge_Connect::StartActivity<_GUID>(_GUID &&) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_Connect::StartActivity<_GUID>(
        ComputeService::Diagnostics::TraceProvider::Bridge_Connect *this,
        _GUID *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v9; // r8
  int v10; // r9d
  __int64 v11; // [rsp+38h] [rbp-19h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+48h] [rbp-9h] BYREF
  __int64 *v14; // [rsp+68h] [rbp+17h]
  int v15; // [rsp+70h] [rbp+1Fh]
  int v16; // [rsp+74h] [rbp+23h]
  PSRWLOCK *p_SRWLock; // [rsp+78h] [rbp+27h]
  int v18; // [rsp+80h] [rbp+2Fh]
  int v19; // [rsp+84h] [rbp+33h]
  _GUID *v20; // [rsp+88h] [rbp+37h]
  int v21; // [rsp+90h] [rbp+3Fh]
  int v22; // [rsp+94h] [rbp+43h]

  SRWLock = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &SRWLock);
  v4 = *((_QWORD *)this + 34);
  v5 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v5 > 4u && (*(_BYTE *)(v5 + 16) & 6) != 0 && (*(_QWORD *)(v5 + 24) & 6LL) == *(_QWORD *)(v5 + 24) )
    EventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_OWORD *)(v4 + 8) = 0;
  v6 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  v7 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v7 > 4u && (*(_BYTE *)(v7 + 16) & 6) != 0 && (*(_QWORD *)(v7 + 24) & 6LL) == *(_QWORD *)(v7 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = *((_QWORD *)this + 34);
    v11 = 0;
    LODWORD(SRWLock) = CurrentThreadId;
    if ( *(_BYTE *)(v9 + 4) == 0
      || (v10 = v9 + 24, *(_DWORD *)(v9 + 24) == 0)
      && *(_DWORD *)(v9 + 28) == 0
      && *(_DWORD *)(v9 + 32) == 0
      && *(_DWORD *)(v9 + 36) == 0 )
    {
      v10 = 0;
    }
    v22 = 0;
    v19 = 0;
    v16 = 0;
    p_SRWLock = &SRWLock;
    v20 = a2;
    v14 = &v11;
    v21 = 16;
    v18 = 4;
    v15 = 8;
    tlgWriteTransfer_EventWriteTransfer(v7, (int)&dword_140147ECC, v9 + 8, v10, 5u, &v13);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeService::Diagnostics::TraceProvider::Bridge_Connect *)((char *)this + 288));
}

// ==================== 0x140050ddc: ComputeService::Diagnostics::TraceProvider::Bridge_Connect::~Bridge_Connect(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_Connect::~Bridge_Connect(
        ComputeService::Diagnostics::TraceProvider::Bridge_Connect *this)
{
  char v2; // si
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  int v6; // eax
  int v7; // edx
  const struct wil::FailureInfo *v8; // rdx
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v10[160]; // [rsp+30h] [rbp-B8h] BYREF

  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::Bridge_Connect::`vftable';
  v2 = 1;
  if ( *((_QWORD *)this + 35) == 0 )
    goto LABEL_12;
  SRWLock[0] = nullptr;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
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
          wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,6,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ComputeService::Diagnostics::TraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ComputeService::Diagnostics::TraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 6, 4, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<ComputeService::Diagnostics::TraceProvider, _TlgReflectorTag_Param0IsProviderType> *)(v4 + 8));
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
        memset_0(v10, 0, 0x98u);
        wil::details::WilFailFast((wil::details *)v10, v8);
      }
      if ( (int)v5[18] >= 0 )
        v5[18] = v6;
      v5[62] = v7 - 1;
      (*(void (__fastcall **)(ComputeService::Diagnostics::TraceProvider::Bridge_Connect *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,6,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,6,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x1400580d0: ComputeService::Diagnostics::TraceProvider::Bridge_Connect::StopActivity(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_Connect::StopActivity(
        ComputeService::Diagnostics::TraceProvider::Bridge_Connect *this)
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
    if ( *(_DWORD *)v8 > 4u && (*(_BYTE *)(v8 + 16) & 6) != 0 && (*(_QWORD *)(v8 + 24) & 6LL) == *(_QWORD *)(v8 + 24) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v10 = *(_DWORD *)(v9 + 72);
      v17 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v8,
        &unk_14014867C,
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
    if ( *(_DWORD *)v6 > 4u && (*(_BYTE *)(v6 + 16) & 6) != 0 && (*(_QWORD *)(v6 + 24) & 6LL) == *(_QWORD *)(v6 + 24) )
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
        &unk_140148533,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::Bridge_Connect *)((char *)this + 288));
}

