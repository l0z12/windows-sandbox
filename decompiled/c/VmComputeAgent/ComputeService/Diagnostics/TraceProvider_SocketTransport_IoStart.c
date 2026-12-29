// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/TraceProvider_SocketTransport_IoStart.c
// Functions: 4

// ==================== 0x14005e2c8: ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart::StartActivity<SocketTransport *,TransportIoContext *,uint,ulong &>(SocketTransport * &&,TransportIoContext * &&,uint &&,ulong &) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart::StartActivity<SocketTransport *,TransportIoContext *,unsigned int,unsigned long &>(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart *this,
        SocketTransport **a2,
        struct TransportIoContext **a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v9; // rdi
  int v10; // ecx
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v13; // r9d
  int v14; // [rsp+30h] [rbp-91h] BYREF
  int v15; // [rsp+34h] [rbp-8Dh] BYREF
  DWORD v16; // [rsp+38h] [rbp-89h] BYREF
  __int64 v17; // [rsp+40h] [rbp-81h] BYREF
  __int64 v18; // [rsp+48h] [rbp-79h] BYREF
  __int64 v19; // [rsp+50h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v20; // [rsp+60h] [rbp-61h] BYREF
  __int64 *v21; // [rsp+80h] [rbp-41h]
  __int64 v22; // [rsp+88h] [rbp-39h]
  DWORD *v23; // [rsp+90h] [rbp-31h]
  __int64 v24; // [rsp+98h] [rbp-29h]
  __int64 *v25; // [rsp+A0h] [rbp-21h]
  __int64 v26; // [rsp+A8h] [rbp-19h]
  __int64 *v27; // [rsp+B0h] [rbp-11h]
  __int64 v28; // [rsp+B8h] [rbp-9h]
  int *v29; // [rsp+C0h] [rbp-1h]
  __int64 v30; // [rsp+C8h] [rbp+7h]
  int *v31; // [rsp+D0h] [rbp+Fh]
  __int64 v32; // [rsp+D8h] [rbp+17h]

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 4u
    && (*(_DWORD *)(v9 + 16) & 0x200LL) != 0
    && (*(_QWORD *)(v9 + 24) & 0x200LL) == *(_QWORD *)(v9 + 24) )
  {
    v10 = *a5;
    v15 = *a4;
    v17 = (__int64)*a3;
    v18 = (__int64)*a2;
    v14 = v10;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *((_QWORD *)this + 34);
    v16 = CurrentThreadId;
    v19 = 0;
    if ( *(_BYTE *)(v12 + 4) == 0
      || (v13 = v12 + 24, *(_DWORD *)(v12 + 24) == 0)
      && *(_DWORD *)(v12 + 28) == 0
      && *(_DWORD *)(v12 + 32) == 0
      && *(_DWORD *)(v12 + 36) == 0 )
    {
      v13 = 0;
    }
    v32 = 4;
    v28 = 8;
    v31 = &v14;
    v26 = 8;
    v29 = &v15;
    v22 = 8;
    v27 = &v17;
    v25 = &v18;
    v23 = &v16;
    v21 = &v19;
    v30 = 4;
    v24 = 4;
    tlgWriteTransfer_EventWriteTransfer(v9, (int)&dword_1401492E1, v12 + 8, v13, 8u, &v20);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart *)((char *)this + 288));
}

// ==================== 0x14005e45c: ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart::Stop<ulong &,ulong &>(ulong &,ulong &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart::Stop<unsigned long &,unsigned long &>(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart *this,
        unsigned int *a2,
        unsigned int *a3)
{
  char *v6; // rdi
  __int64 v7; // rax
  int v8; // ecx
  __int64 v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rdx
  const _GUID *v13; // r9
  int v14; // [rsp+D8h] [rbp-80h] BYREF
  DWORD CurrentThreadId; // [rsp+DCh] [rbp-7Ch] BYREF
  int v16; // [rsp+E0h] [rbp-78h] BYREF
  int v17; // [rsp+E4h] [rbp-74h] BYREF
  int v18; // [rsp+E8h] [rbp-70h] BYREF
  int v19; // [rsp+ECh] [rbp-6Ch] BYREF
  int v20; // [rsp+F0h] [rbp-68h] BYREF
  int v21; // [rsp+F4h] [rbp-64h] BYREF
  int v22; // [rsp+F8h] [rbp-60h] BYREF
  __int64 v23; // [rsp+100h] [rbp-58h] BYREF
  __int64 v24; // [rsp+108h] [rbp-50h] BYREF
  __int64 v25; // [rsp+110h] [rbp-48h] BYREF
  __int64 v26; // [rsp+118h] [rbp-40h] BYREF
  __int64 v27; // [rsp+120h] [rbp-38h] BYREF
  __int64 v28; // [rsp+128h] [rbp-30h] BYREF
  __int64 v29; // [rsp+130h] [rbp-28h] BYREF
  __int64 v30; // [rsp+138h] [rbp-20h] BYREF
  __int64 v31; // [rsp+140h] [rbp-18h] BYREF
  __int64 v32; // [rsp+148h] [rbp-10h] BYREF
  __int64 v33; // [rsp+150h] [rbp-8h] BYREF
  PSRWLOCK SRWLock; // [rsp+158h] [rbp+0h] BYREF

  v6 = (char *)this + 272;
  v7 = *((_QWORD *)this + 34);
  v8 = *(_DWORD *)(v7 + 72);
  if ( v8 >= 0 || v8 != *(_DWORD *)(v7 + 88) || (v9 = v7 + 80, v7 == -80) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v6 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v11 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v11 > 4u
      && (*(_DWORD *)(v11 + 16) & 0x200LL) != 0
      && (*(_QWORD *)(v11 + 24) & 0x200LL) == *(_QWORD *)(v11 + 24) )
    {
      LODWORD(SRWLock) = *a3;
      v16 = *a2;
      CurrentThreadId = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 34);
      v14 = *(_DWORD *)(v12 + 72);
      v23 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v11,
        &unk_1401493CD,
        (const _GUID *)(v12 + 8),
        v13,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v6 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v10 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v10 > 4u
      && (*(_DWORD *)(v10 + 16) & 0x200LL) != 0
      && (*(_QWORD *)(v10 + 24) & 0x200LL) == *(_QWORD *)(v10 + 24) )
    {
      v17 = *a3;
      v18 = *a2;
      v24 = *(_QWORD *)(v9 + 48);
      v19 = *(_DWORD *)(v9 + 68);
      v20 = *(_DWORD *)(v9 + 16);
      v25 = *(_QWORD *)(v9 + 120);
      v26 = *(_QWORD *)(v9 + 112);
      v21 = *(_DWORD *)(v9 + 104);
      v27 = *(_QWORD *)(v9 + 96);
      v28 = *(_QWORD *)(v9 + 88);
      v22 = *(_DWORD *)(v9 + 80);
      v29 = *(_QWORD *)(v9 + 72);
      v14 = *(_DWORD *)(v9 + 32);
      v30 = *(_QWORD *)(v9 + 24);
      CurrentThreadId = *(_DWORD *)v9;
      v31 = *(_QWORD *)(v9 + 128);
      v16 = *(_DWORD *)(v9 + 64);
      v32 = *(_QWORD *)(v9 + 56);
      LODWORD(SRWLock) = *(_DWORD *)(v9 + 8);
      v33 = 0x1000000;
      v23 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v10,
        &unk_140148F52,
        (const _GUID *)(*(_QWORD *)v6 + 8LL),
        (const _GUID *)v10,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<8> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&CurrentThreadId,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v17);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart *)((char *)this + 288));
}

// ==================== 0x14005f704: ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart::~SocketTransport_IoStart(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart::~SocketTransport_IoStart(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart *this)
{
  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x140063840: ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart::StopActivity(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart::StopActivity(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart *this)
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
        &unk_14014911B,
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
        &unk_140149A04,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::SocketTransport_IoStart *)((char *)this + 288));
}

