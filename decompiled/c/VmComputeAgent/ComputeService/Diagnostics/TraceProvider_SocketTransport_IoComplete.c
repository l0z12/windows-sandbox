// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/TraceProvider_SocketTransport_IoComplete.c
// Functions: 3

// ==================== 0x14005dc44: ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::StartActivity<SocketTransport const * &,TransportIoContext const * &,TransportIoContextType const &,ulong const &,ulong const &>(SocketTransport const * &,TransportIoContext const * &,TransportIoContextType const &,ulong const &,ulong const &) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::StartActivity<SocketTransport const * &,TransportIoContext const * &,enum TransportIoContextType const &,unsigned long const &,unsigned long const &>(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete *this,
        const SocketTransport **a2,
        const struct TransportIoContext **a3,
        const TransportIoContextType *a4,
        const unsigned int *a5,
        const unsigned int *a6)
{
  __int64 v10; // rdi
  int v11; // ecx
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  const _GUID *v14; // r9
  int v15; // [rsp+68h] [rbp+7h] BYREF
  int v16; // [rsp+6Ch] [rbp+Bh] BYREF
  DWORD v17; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v18; // [rsp+78h] [rbp+17h] BYREF
  __int64 v19; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v20; // [rsp+88h] [rbp+27h] BYREF
  int v21; // [rsp+B8h] [rbp+57h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v10 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v10 > 4u
    && (*(_DWORD *)(v10 + 16) & 0x200LL) != 0
    && (*(_QWORD *)(v10 + 24) & 0x200LL) == *(_QWORD *)(v10 + 24) )
  {
    v21 = *a6;
    v11 = *a5;
    v16 = *a4;
    v18 = (__int64)*a3;
    v19 = (__int64)*a2;
    v15 = v11;
    CurrentThreadId = GetCurrentThreadId();
    v13 = *((_QWORD *)this + 34);
    v20 = 0;
    v17 = CurrentThreadId;
    if ( *(_BYTE *)(v13 + 4) == 0
      || (v14 = (const _GUID *)(v13 + 24), *(_DWORD *)(v13 + 24) == 0)
      && *(_DWORD *)(v13 + 28) == 0
      && *(_DWORD *)(v13 + 32) == 0
      && *(_DWORD *)(v13 + 36) == 0 )
    {
      v14 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)v10,
      &unk_140148D9F,
      (const _GUID *)(v13 + 8),
      v14,
      (const struct _tlgWrapperByVal<8> *)&v20,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v19,
      (const struct _tlgWrapperByVal<8> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v21);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete *)((char *)this + 288));
}

// ==================== 0x14005f6d8: ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::~SocketTransport_IoComplete(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::~SocketTransport_IoComplete(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete *this)
{
  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x140063530: ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::StopActivity(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::StopActivity(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rdx
  int v9; // [rsp+C8h] [rbp-80h] BYREF
  int v10; // [rsp+CCh] [rbp-7Ch] BYREF
  int v11; // [rsp+D0h] [rbp-78h] BYREF
  int v12; // [rsp+D4h] [rbp-74h] BYREF
  int v13; // [rsp+D8h] [rbp-70h] BYREF
  int v14; // [rsp+DCh] [rbp-6Ch] BYREF
  int v15; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v16; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v17; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v18; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v19; // [rsp+100h] [rbp-48h] BYREF
  __int64 v20; // [rsp+108h] [rbp-40h] BYREF
  __int64 v21; // [rsp+110h] [rbp-38h] BYREF
  __int64 v22; // [rsp+118h] [rbp-30h] BYREF
  __int64 v23; // [rsp+120h] [rbp-28h] BYREF
  __int64 v24; // [rsp+128h] [rbp-20h] BYREF
  __int64 v25; // [rsp+130h] [rbp-18h] BYREF
  __int64 v26; // [rsp+138h] [rbp-10h] BYREF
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
    v7 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v7 > 4u
      && (*(_DWORD *)(v7 + 16) & 0x200LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x200LL) == *(_QWORD *)(v7 + 24) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v9 = *(_DWORD *)(v8 + 72);
      v16 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v7,
        &unk_140149173,
        (const _GUID *)(v8 + 8),
        nullptr,
        (const struct _tlgWrapperByVal<8> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v9,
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
    if ( *(_DWORD *)v6 > 4u
      && (*(_DWORD *)(v6 + 16) & 0x200LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x200LL) == *(_QWORD *)(v6 + 24) )
    {
      v17 = *((_QWORD *)v5 + 6);
      v10 = v5[17];
      v11 = v5[4];
      v18 = *((_QWORD *)v5 + 15);
      v19 = *((_QWORD *)v5 + 14);
      v12 = v5[26];
      v20 = *((_QWORD *)v5 + 12);
      v21 = *((_QWORD *)v5 + 11);
      v13 = v5[20];
      v22 = *((_QWORD *)v5 + 9);
      v14 = v5[8];
      v23 = *((_QWORD *)v5 + 3);
      v15 = *v5;
      v24 = *((_QWORD *)v5 + 16);
      v9 = v5[16];
      v25 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v26 = 0x1000000;
      v16 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)v6,
        &unk_140149B56,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)&v16,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v9,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<unsigned short> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapSz<unsigned short> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapSz<unsigned short> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v17);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete *)((char *)this + 288));
}

