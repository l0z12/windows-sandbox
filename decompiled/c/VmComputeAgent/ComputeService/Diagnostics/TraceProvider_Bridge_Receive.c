// Binary: VmComputeAgent.exe
// Group:  ComputeService/Diagnostics/TraceProvider_Bridge_Receive.c
// Functions: 3

// ==================== 0x14004a970: ComputeService::Diagnostics::TraceProvider::Bridge_Receive::StartActivity<_GUID &,_GUID &,ulong &,ulong &>(_GUID &,_GUID &,ulong &,ulong &) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_Receive::StartActivity<_GUID &,_GUID &,unsigned long &,unsigned long &>(
        ComputeService::Diagnostics::TraceProvider::Bridge_Receive *this,
        _GUID *a2,
        _GUID *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v9; // rdi
  int v10; // ecx
  DWORD CurrentThreadId; // eax
  __int64 v12; // r8
  int v13; // r9d
  int v14; // [rsp+30h] [rbp-81h] BYREF
  int v15; // [rsp+34h] [rbp-7Dh] BYREF
  DWORD v16; // [rsp+38h] [rbp-79h] BYREF
  __int64 v17; // [rsp+40h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+50h] [rbp-61h] BYREF
  __int64 *v19; // [rsp+70h] [rbp-41h]
  __int64 v20; // [rsp+78h] [rbp-39h]
  DWORD *v21; // [rsp+80h] [rbp-31h]
  __int64 v22; // [rsp+88h] [rbp-29h]
  _GUID *v23; // [rsp+90h] [rbp-21h]
  __int64 v24; // [rsp+98h] [rbp-19h]
  _GUID *v25; // [rsp+A0h] [rbp-11h]
  __int64 v26; // [rsp+A8h] [rbp-9h]
  int *v27; // [rsp+B0h] [rbp-1h]
  __int64 v28; // [rsp+B8h] [rbp+7h]
  int *v29; // [rsp+C0h] [rbp+Fh]
  __int64 v30; // [rsp+C8h] [rbp+17h]

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v9 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u && (*(_BYTE *)(v9 + 16) & 2) != 0 && (*(_QWORD *)(v9 + 24) & 2LL) == *(_QWORD *)(v9 + 24) )
  {
    v10 = *a5;
    v15 = *a4;
    v14 = v10;
    CurrentThreadId = GetCurrentThreadId();
    v12 = *((_QWORD *)this + 34);
    v16 = CurrentThreadId;
    v17 = 0;
    if ( *(_BYTE *)(v12 + 4) == 0
      || (v13 = v12 + 24, *(_DWORD *)(v12 + 24) == 0)
      && *(_DWORD *)(v12 + 28) == 0
      && *(_DWORD *)(v12 + 32) == 0
      && *(_DWORD *)(v12 + 36) == 0 )
    {
      v13 = 0;
    }
    v30 = 4;
    v20 = 8;
    v29 = &v14;
    v28 = 4;
    v27 = &v15;
    v25 = a3;
    v21 = &v16;
    v19 = &v17;
    v26 = 16;
    v23 = a2;
    v24 = 16;
    v22 = 4;
    tlgWriteTransfer_EventWriteTransfer(v9, (int)&dword_140147E56, v12 + 8, v13, 8u, &v18);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ComputeService::Diagnostics::TraceProvider::Bridge_Receive *)((char *)this + 288));
}

// ==================== 0x14005107c: ComputeService::Diagnostics::TraceProvider::Bridge_Receive::~Bridge_Receive(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_Receive::~Bridge_Receive(
        ComputeService::Diagnostics::TraceProvider::Bridge_Receive *this)
{
  *(_QWORD *)this = &ComputeService::Diagnostics::TraceProvider::Bridge_Receive::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x1400586d0: ComputeService::Diagnostics::TraceProvider::Bridge_Receive::StopActivity(void) ====================
void __fastcall ComputeService::Diagnostics::TraceProvider::Bridge_Receive::StopActivity(
        ComputeService::Diagnostics::TraceProvider::Bridge_Receive *this)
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
        &unk_14014814D,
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
        &unk_14014819C,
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
    wil::details::ThreadFailureCallbackHolder::StopWatching((ComputeService::Diagnostics::TraceProvider::Bridge_Receive *)((char *)this + 288));
}

