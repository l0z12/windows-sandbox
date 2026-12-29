// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/TraceProvider_SocketTransport_Connect.c
// Functions: 3

// ==================== 0x14005e1b8: ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect::StartActivity<SocketTransport *,ushort const (&)[8]>(SocketTransport * &&,ushort const (&)[8]) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect::StartActivity<SocketTransport *,unsigned short const (&)[8]>(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect *this,
        SocketTransport **a2,
        const unsigned __int16 (*a3)[8])
{
  __int64 v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  const _GUID *v9; // r9
  __int64 v10; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-20h] BYREF
  DWORD v12; // [rsp+70h] [rbp+8h] BYREF
  const unsigned __int16 *v13; // [rsp+88h] [rbp+20h] BYREF

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 4u
    && (*(_DWORD *)(v6 + 16) & 0x100LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x100LL) == *(_QWORD *)(v6 + 24) )
  {
    v10 = (__int64)*a2;
    v13 = (const unsigned __int16 *)a3;
    CurrentThreadId = GetCurrentThreadId();
    v8 = *((_QWORD *)this + 34);
    v11[0] = 0;
    v12 = CurrentThreadId;
    if ( *(_BYTE *)(v8 + 4) == 0
      || (v9 = (const _GUID *)(v8 + 24), *(_DWORD *)(v8 + 24) == 0)
      && *(_DWORD *)(v8 + 28) == 0
      && *(_DWORD *)(v8 + 32) == 0
      && *(_DWORD *)(v8 + 36) == 0 )
    {
      v9 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>>(
      (const struct _tlgProvider_t *)v6,
      &unk_14014979B,
      (const _GUID *)(v8 + 8),
      v9,
      (const struct _tlgWrapperByVal<8> *)v11,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByVal<8> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)&v13);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect *)((char *)this + 288));
}

// ==================== 0x14005f680: ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect::~SocketTransport_Connect(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect::~SocketTransport_Connect(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect *this)
{
  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x140062f10: ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect::StopActivity(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect::StopActivity(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect *this)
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
      && (*(_DWORD *)(v7 + 16) & 0x100LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x100LL) == *(_QWORD *)(v7 + 24) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v9 = *(_DWORD *)(v8 + 72);
      v16 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v7,
        &unk_140149FF4,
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
      && (*(_DWORD *)(v6 + 16) & 0x100LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x100LL) == *(_QWORD *)(v6 + 24) )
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
        &unk_140149497,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::SocketTransport_Connect *)((char *)this + 288));
}

