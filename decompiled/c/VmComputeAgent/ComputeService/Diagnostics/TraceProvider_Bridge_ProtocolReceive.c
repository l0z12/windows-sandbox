// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/TraceProvider_Bridge_ProtocolReceive.c
// Functions: 7

// ==================== 0x14002dfa8: ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::~Bridge_ProtocolReceive(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::~Bridge_ProtocolReceive(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *this)
{
  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x140035020: ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::StopActivity(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::StopActivity(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *this)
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
    if ( *(_DWORD *)v8 > 5u && (*(_BYTE *)(v8 + 16) & 2) != 0 && (*(_QWORD *)(v8 + 24) & 2LL) == *(_QWORD *)(v8 + 24) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v10 = *(_DWORD *)(v9 + 72);
      v17 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v8,
        &unk_1401478AA,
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
    if ( *(_DWORD *)v6 > 5u && (*(_BYTE *)(v6 + 16) & 2) != 0 && (*(_QWORD *)(v6 + 24) & 2LL) == *(_QWORD *)(v6 + 24) )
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
        &unk_140147901,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *)((char *)this + 288));
}

// ==================== 0x140059868: ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::operator=(ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive &&) ====================
ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *__fastcall ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::operator=(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *this,
        ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *a2)
{
  _QWORD v5[42]; // [rsp+20h] [rbp-168h] BYREF

  memset_0(v5, 0, sizeof(v5));
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5,
    this,
    *((_DWORD *)this + 78) != 0);
  v5[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    a2);
  v5[0] = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v5);
  return this;
}

// ==================== 0x14005991c: ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::Bridge_ReceiveHeader(ulong,ulong) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::Bridge_ReceiveHeader(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *this,
        int a2,
        int a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+34h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-58h] BYREF
  int *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v6 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && (*(_BYTE *)(v6 + 16) & 2) != 0 && (*(_QWORD *)(v6 + 24) & 2LL) == *(_QWORD *)(v6 + 24) )
  {
    v7 = *((_QWORD *)this + 34);
    v16 = 0;
    v13 = 0;
    v14 = &v8;
    v15 = 4;
    v11 = &v9;
    v12 = 4;
    v8 = a3;
    v9 = a2;
    tlgWriteTransfer_EventWriteTransfer(v6, (int)&dword_140148AEC, v7 + 8, 0, 4u, &v10);
  }
}

// ==================== 0x1400599f0: ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::Bridge_ReceiveHeaderComplete(ComputeService::Communication::MessageHeader const &) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::Bridge_ReceiveHeaderComplete(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *this,
        const struct ComputeService::Communication::MessageHeader *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // [rsp+30h] [rbp-29h] BYREF
  __int64 v7; // [rsp+38h] [rbp-21h] BYREF
  __int64 v8; // [rsp+40h] [rbp-19h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+50h] [rbp-9h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+17h]
  __int64 v11; // [rsp+78h] [rbp+1Fh]
  __int64 *v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  int *v14; // [rsp+90h] [rbp+37h]
  __int64 v15; // [rsp+98h] [rbp+3Fh]

  v4 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u && (*(_BYTE *)(v4 + 16) & 2) != 0 && (*(_QWORD *)(v4 + 24) & 2LL) == *(_QWORD *)(v4 + 24) )
  {
    v5 = *((_QWORD *)this + 34);
    v6 = *((_DWORD *)a2 + 1);
    v7 = *((_QWORD *)a2 + 1);
    v8 = *(unsigned int *)a2;
    v14 = &v6;
    v12 = &v7;
    v10 = &v8;
    v15 = 4;
    v13 = 8;
    v11 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, (int)&dword_140148B2F, v5 + 8, 0, 5u, &v9);
  }
}

// ==================== 0x140059ad8: ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::Bridge_ReceivePayload(ulong,ulong) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::Bridge_ReceivePayload(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *this,
        int a2,
        int a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // [rsp+30h] [rbp-68h] BYREF
  int v9; // [rsp+34h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-58h] BYREF
  int *v11; // [rsp+60h] [rbp-38h]
  int v12; // [rsp+68h] [rbp-30h]
  int v13; // [rsp+6Ch] [rbp-2Ch]
  int *v14; // [rsp+70h] [rbp-28h]
  int v15; // [rsp+78h] [rbp-20h]
  int v16; // [rsp+7Ch] [rbp-1Ch]

  v6 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u && (*(_BYTE *)(v6 + 16) & 2) != 0 && (*(_QWORD *)(v6 + 24) & 2LL) == *(_QWORD *)(v6 + 24) )
  {
    v7 = *((_QWORD *)this + 34);
    v16 = 0;
    v13 = 0;
    v14 = &v8;
    v15 = 4;
    v11 = &v9;
    v12 = 4;
    v8 = a3;
    v9 = a2;
    tlgWriteTransfer_EventWriteTransfer(v6, (int)&dword_140148AA8, v7 + 8, 0, 4u, &v10);
  }
}

// ==================== 0x14005a228: ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::StartActivity(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::StartActivity(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *this)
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

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u && (*(_BYTE *)(v2 + 16) & 2) != 0 && (*(_QWORD *)(v2 + 24) & 2LL) == *(_QWORD *)(v2 + 24) )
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
    tlgWriteTransfer_EventWriteTransfer(v2, (int)&dword_140148A5A, v3 + 8, v4, 4u, &v7);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive *)((char *)this + 288));
}

