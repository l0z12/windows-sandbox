// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/TraceProvider_SocketTransport_Disconnect.c
// Functions: 5

// ==================== 0x14005deec: ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::StartActivity<SocketTransport *>(SocketTransport * &&) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::StartActivity<SocketTransport *>(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *this,
        SocketTransport **a2)
{
  __int64 v4; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v6; // r8
  int v7; // r9d
  DWORD v8; // [rsp+38h] [rbp-29h] BYREF
  __int64 v9; // [rsp+40h] [rbp-21h] BYREF
  __int64 v10; // [rsp+48h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v11; // [rsp+58h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+78h] [rbp+17h]
  int v13; // [rsp+80h] [rbp+1Fh]
  int v14; // [rsp+84h] [rbp+23h]
  DWORD *v15; // [rsp+88h] [rbp+27h]
  int v16; // [rsp+90h] [rbp+2Fh]
  int v17; // [rsp+94h] [rbp+33h]
  __int64 *v18; // [rsp+98h] [rbp+37h]
  int v19; // [rsp+A0h] [rbp+3Fh]
  int v20; // [rsp+A4h] [rbp+43h]

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 4u
    && (*(_DWORD *)(v4 + 16) & 0x100LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x100LL) == *(_QWORD *)(v4 + 24) )
  {
    v9 = (__int64)*a2;
    CurrentThreadId = GetCurrentThreadId();
    v6 = *((_QWORD *)this + 34);
    v10 = 0;
    v8 = CurrentThreadId;
    if ( *(_BYTE *)(v6 + 4) == 0
      || (v7 = v6 + 24, *(_DWORD *)(v6 + 24) == 0)
      && *(_DWORD *)(v6 + 28) == 0
      && *(_DWORD *)(v6 + 32) == 0
      && *(_DWORD *)(v6 + 36) == 0 )
    {
      v7 = 0;
    }
    v20 = 0;
    v17 = 0;
    v14 = 0;
    v18 = &v9;
    v19 = 8;
    v15 = &v8;
    v12 = &v10;
    v13 = 8;
    v16 = 4;
    tlgWriteTransfer_EventWriteTransfer(v4, (int)&dword_1401490BE, v6 + 8, v7, 5u, &v11);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *)((char *)this + 288));
}

// ==================== 0x14005e7b8: ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::Stop<SocketTransport *,bool &>(SocketTransport * &&,bool &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::Stop<SocketTransport *,bool &>(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *this,
        SocketTransport **a2,
        bool *a3)
{
  char *v6; // rdi
  int *v7; // rax
  int v8; // ecx
  int *v9; // rsi
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rcx
  _BYTE v13[4]; // [rsp+D8h] [rbp-80h] BYREF
  int v14; // [rsp+DCh] [rbp-7Ch] BYREF
  int v15; // [rsp+E0h] [rbp-78h] BYREF
  int v16; // [rsp+E4h] [rbp-74h] BYREF
  int v17; // [rsp+E8h] [rbp-70h] BYREF
  int v18; // [rsp+ECh] [rbp-6Ch] BYREF
  int v19; // [rsp+F0h] [rbp-68h] BYREF
  int v20; // [rsp+F4h] [rbp-64h] BYREF
  __int64 v21; // [rsp+F8h] [rbp-60h] BYREF
  __int64 v22; // [rsp+100h] [rbp-58h] BYREF
  __int64 v23; // [rsp+108h] [rbp-50h] BYREF
  __int64 v24; // [rsp+110h] [rbp-48h] BYREF
  __int64 v25; // [rsp+118h] [rbp-40h] BYREF
  __int64 v26; // [rsp+120h] [rbp-38h] BYREF
  __int64 v27; // [rsp+128h] [rbp-30h] BYREF
  __int64 v28; // [rsp+130h] [rbp-28h] BYREF
  __int64 v29; // [rsp+138h] [rbp-20h] BYREF
  __int64 v30; // [rsp+140h] [rbp-18h] BYREF
  __int64 v31; // [rsp+148h] [rbp-10h] BYREF
  __int64 v32; // [rsp+150h] [rbp-8h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+158h] [rbp+0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+168h] [rbp+10h] BYREF
  __int64 *v35; // [rsp+188h] [rbp+30h]
  int v36; // [rsp+190h] [rbp+38h]
  int v37; // [rsp+194h] [rbp+3Ch]
  int *v38; // [rsp+198h] [rbp+40h]
  int v39; // [rsp+1A0h] [rbp+48h]
  int v40; // [rsp+1A4h] [rbp+4Ch]
  PSRWLOCK *v41; // [rsp+1A8h] [rbp+50h]
  int v42; // [rsp+1B0h] [rbp+58h]
  int v43; // [rsp+1B4h] [rbp+5Ch]
  __int64 *v44; // [rsp+1B8h] [rbp+60h]
  int v45; // [rsp+1C0h] [rbp+68h]
  int v46; // [rsp+1C4h] [rbp+6Ch]
  _BYTE *v47; // [rsp+1C8h] [rbp+70h]
  int v48; // [rsp+1D0h] [rbp+78h]
  int v49; // [rsp+1D4h] [rbp+7Ch]

  v6 = (char *)this + 272;
  v7 = *((int **)this + 34);
  v8 = v7[18];
  if ( v8 >= 0 || v8 != v7[22] || (v9 = v7 + 20, v7 == (int *)-80LL) )
  {
    SRWLock[0] = nullptr;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      SRWLock);
    **(_DWORD **)v6 = 2;
    if ( SRWLock[0] != nullptr )
      ReleaseSRWLockExclusive(SRWLock[0]);
    v11 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v11 > 4u
      && (*(_DWORD *)(v11 + 16) & 0x100LL) != 0
      && (*(_QWORD *)(v11 + 24) & 0x100LL) == *(_QWORD *)(v11 + 24) )
    {
      v13[0] = *a3;
      v22 = (__int64)*a2;
      LODWORD(SRWLock[0]) = GetCurrentThreadId();
      v12 = *((_QWORD *)this + 34);
      v14 = *(_DWORD *)(v12 + 72);
      v21 = 0;
      v47 = v13;
      v48 = 1;
      v49 = 0;
      v44 = &v22;
      v45 = 8;
      v46 = 0;
      v41 = SRWLock;
      v42 = 4;
      v43 = 0;
      v38 = &v14;
      v39 = 4;
      v40 = 0;
      v35 = &v21;
      v36 = 8;
      v37 = 0;
      tlgWriteTransfer_EventWriteTransfer(v11, (int)&dword_140149351, v12 + 8, 0, 7u, &v34);
    }
  }
  else
  {
    SRWLock[0] = nullptr;
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,16384,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      SRWLock);
    **(_DWORD **)v6 = 2;
    if ( SRWLock[0] != nullptr )
      ReleaseSRWLockExclusive(SRWLock[0]);
    v10 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
    if ( *(_DWORD *)v10 > 4u
      && (*(_DWORD *)(v10 + 16) & 0x100LL) != 0
      && (*(_QWORD *)(v10 + 24) & 0x100LL) == *(_QWORD *)(v10 + 24) )
    {
      v13[0] = *a3;
      v23 = (__int64)*a2;
      v24 = *((_QWORD *)v9 + 6);
      v15 = v9[17];
      v16 = v9[4];
      v25 = *((_QWORD *)v9 + 15);
      v26 = *((_QWORD *)v9 + 14);
      v17 = v9[26];
      v27 = *((_QWORD *)v9 + 12);
      v28 = *((_QWORD *)v9 + 11);
      v18 = v9[20];
      v29 = *((_QWORD *)v9 + 9);
      v19 = v9[8];
      v30 = *((_QWORD *)v9 + 3);
      v20 = *v9;
      v31 = *((_QWORD *)v9 + 16);
      v14 = v9[16];
      v32 = *((_QWORD *)v9 + 7);
      LODWORD(SRWLock[0]) = v9[2];
      v21 = 0x1000000;
      v22 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
        (const struct _tlgProvider_t *)v10,
        &unk_140148BFD,
        (const _GUID *)(*(_QWORD *)v6 + 8LL),
        (const _GUID *)v10,
        (const struct _tlgWrapperByVal<8> *)&v22,
        (const struct _tlgWrapperByVal<8> *)&v21,
        (const struct _tlgWrapperByVal<4> *)SRWLock,
        (const struct _tlgWrapSz<char> *)&v32,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v31,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<unsigned short> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapSz<unsigned short> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<char> *)&v24,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<1> *)v13);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *)((char *)this + 288));
}

// ==================== 0x14005f6ac: ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::~SocketTransport_Disconnect(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::~SocketTransport_Disconnect(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *this)
{
  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,256,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x1400627b4: ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::SocketTransport_DisconnectShutdown(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::SocketTransport_DisconnectShutdown(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *this)
{
  __int64 v2; // rcx
  struct _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  v2 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_DWORD *)(v2 + 16) & 0x100LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x100LL) == *(_QWORD *)(v2 + 24) )
  {
    tlgWriteTransfer_EventWriteTransfer(v2, (int)&dword_1401499D2, *((_QWORD *)this + 34) + 8, 0, 2u, &v3);
  }
}

// ==================== 0x140063220: ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::StopActivity(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect::StopActivity(
        ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *this)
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
        &unk_140149227,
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
        &unk_14014987D,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::SocketTransport_Disconnect *)((char *)this + 288));
}

