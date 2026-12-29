// Binary: vmusrv.dll
// Group:  VSmbEngineTraceProvider/Smb2RestoreDirectMapSection.c
// Functions: 3

// ==================== 0x1800070e4: VSmbEngineTraceProvider::Smb2RestoreDirectMapSection::StartActivity(unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64,unsigned __int64) ====================
void __fastcall VSmbEngineTraceProvider::Smb2RestoreDirectMapSection::StartActivity(
        VSmbEngineTraceProvider::Smb2RestoreDirectMapSection *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rax
  GUID v12; // xmm0
  const struct _tlgProvider_t *v13; // rax
  const struct _tlgProvider_t *v14; // rbx
  const GUID *v15; // rax
  __int64 v16; // r8
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  GUID ActivityId; // [rsp+70h] [rbp-90h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+80h] [rbp-80h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-70h] BYREF
  void *v27; // [rsp+A0h] [rbp-60h]
  int v28; // [rsp+A8h] [rbp-58h]
  int v29; // [rsp+ACh] [rbp-54h]
  __int64 *v30; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+B8h] [rbp-48h]
  int v32; // [rsp+BCh] [rbp-44h]
  PSRWLOCK *p_SRWLock; // [rsp+C0h] [rbp-40h]
  int v34; // [rsp+C8h] [rbp-38h]
  int v35; // [rsp+CCh] [rbp-34h]
  __int64 *v36; // [rsp+D0h] [rbp-30h]
  int v37; // [rsp+D8h] [rbp-28h]
  int v38; // [rsp+DCh] [rbp-24h]
  __int64 *v39; // [rsp+E0h] [rbp-20h]
  int v40; // [rsp+E8h] [rbp-18h]
  int v41; // [rsp+ECh] [rbp-14h]
  __int64 *v42; // [rsp+F0h] [rbp-10h]
  int v43; // [rsp+F8h] [rbp-8h]
  int v44; // [rsp+FCh] [rbp-4h]
  unsigned __int64 *v45; // [rsp+100h] [rbp+0h]
  int v46; // [rsp+108h] [rbp+8h]
  int v47; // [rsp+10Ch] [rbp+Ch]
  unsigned __int64 *v48; // [rsp+110h] [rbp+10h]
  int v49; // [rsp+118h] [rbp+18h]
  int v50; // [rsp+11Ch] [rbp+1Ch]

  ActivityId = 0;
  EventActivityIdControl(1u, &ActivityId);
  v10 = *((RTL_SRWLOCK **)this + 35);
  if ( v10 != nullptr )
  {
    v10 += 33;
    AcquireSRWLockExclusive(v10);
  }
  else
  {
    SRWLock = nullptr;
  }
  v11 = *((_QWORD *)this + 34);
  v12 = ActivityId;
  *(_BYTE *)(v11 + 4) = 1;
  *(GUID *)(v11 + 24) = v12;
  if ( v10 != nullptr )
    ReleaseSRWLockExclusive(v10);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v13 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
  v14 = v13;
  if ( *(_DWORD *)v13 > 5u
    && (*((_DWORD *)v13 + 4) & 0x1000000) != 0
    && (*((_QWORD *)v13 + 3) & 0x1000000LL) == *((_QWORD *)v13 + 3) )
  {
    v18 = a6;
    v19 = a5;
    v20 = a4;
    v21 = a3;
    v22 = a2;
    v23 = 0;
    LODWORD(SRWLock) = GetCurrentThreadId();
    v15 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v50 = 0;
    v47 = 0;
    v44 = 0;
    v41 = 0;
    v38 = 0;
    v35 = 0;
    v32 = 0;
    v16 = *((_QWORD *)this + 34);
    v48 = &v18;
    v49 = 8;
    v45 = &v19;
    v42 = &v20;
    v39 = &v21;
    v36 = &v22;
    p_SRWLock = &SRWLock;
    v30 = &v23;
    EventDescriptor.Level = 5u;
    EventDescriptor.Opcode = 1u;
    EventDescriptor.Task = 0u;
    UserData.Ptr = *((_QWORD *)v14 + 1);
    v46 = 8;
    v43 = 8;
    v40 = 8;
    v37 = 8;
    v31 = 8;
    v34 = 4;
    EventDescriptor.Id = 0u;
    EventDescriptor.Version = 0u;
    EventDescriptor.Channel = 0xBu;
    EventDescriptor.Keyword = 0x1000000;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v27 = &unk_18009A327;
    UserData.Reserved = 2;
    v28 = 143;
    v29 = 1;
    EventWriteTransfer(*((_QWORD *)v14 + 4), &EventDescriptor, (LPCGUID)(v16 + 8), v15, 9u, &UserData);
  }
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::EnsureWatchingCurrentThread(this);
}

// ==================== 0x180030a30: VSmbEngineTraceProvider::Smb2RestoreDirectMapSection::StopActivity(void) ====================
void __fastcall VSmbEngineTraceProvider::Smb2RestoreDirectMapSection::StopActivity(
        VSmbEngineTraceProvider::Smb2RestoreDirectMapSection *this)
{
  int *v1; // rax
  int v3; // ecx
  int *v4; // rdi
  const struct _tlgProvider_t *v5; // rax
  const struct _tlgProvider_t *v6; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v8; // r8
  int v9; // eax
  const _GUID *v10; // r9
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // rdx
  const struct _tlgProvider_t *v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // [rsp+C0h] [rbp-80h] BYREF
  int v18; // [rsp+C4h] [rbp-7Ch] BYREF
  int v19; // [rsp+C8h] [rbp-78h] BYREF
  int v20; // [rsp+CCh] [rbp-74h] BYREF
  __int64 v21; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v22; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v23; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v24; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v25; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v26; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+100h] [rbp-40h] BYREF
  __int64 v28; // [rsp+108h] [rbp-38h] BYREF
  __int64 v29; // [rsp+110h] [rbp-30h] BYREF
  __int64 v30; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v31[4]; // [rsp+120h] [rbp-20h] BYREF
  DWORD v32; // [rsp+150h] [rbp+10h] BYREF
  int v33; // [rsp+158h] [rbp+18h] BYREF
  __int64 v34; // [rsp+160h] [rbp+20h] BYREF
  int v35; // [rsp+168h] [rbp+28h] BYREF

  v1 = *((int **)this + 34);
  v3 = v1[18];
  if ( v3 < 0 && v3 == v1[22] && (v4 = v1 + 20, v1 != (int *)-80LL) )
  {
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v11 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    if ( *(_DWORD *)v11 > 5u && (unsigned __int8)tlgKeywordOn(v11, 0x1000000) != 0 )
    {
      v32 = v4[17];
      v33 = v4[4];
      v22 = *((_QWORD *)v4 + 15);
      v14 = *((_QWORD *)v4 + 6);
      v23 = *((_QWORD *)v4 + 14);
      v15 = *((_QWORD *)this + 34);
      LODWORD(v34) = v4[26];
      v16 = *((_QWORD *)v4 + 12);
      v31[0] = 0;
      v24 = v16;
      v25 = *((_QWORD *)v4 + 11);
      v35 = v4[20];
      v26 = *((_QWORD *)v4 + 9);
      v17 = v4[8];
      v27 = *((_QWORD *)v4 + 3);
      v18 = *v4;
      v28 = *((_QWORD *)v4 + 16);
      v19 = v4[16];
      v29 = *((_QWORD *)v4 + 7);
      v20 = v4[2];
      v21 = v14;
      v30 = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v13,
        &unk_18009A606,
        (const _GUID *)(v15 + 8),
        (const _GUID *)v13,
        (const struct _tlgWrapperByVal<8> *)v31,
        (const struct _tlgWrapperByVal<8> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&v20,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v35,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v34,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v32,
        (const struct _tlgWrapSz<char> *)&v21);
    }
  }
  else
  {
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(this);
    v5 = wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::Provider();
    v6 = v5;
    if ( *(_DWORD *)v5 > 5u
      && (*((_DWORD *)v5 + 4) & 0x1000000) != 0
      && (*((_QWORD *)v5 + 3) & 0x1000000LL) == *((_QWORD *)v5 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v32 = CurrentThreadId;
      v9 = *(_DWORD *)(v8 + 72);
      v34 = 0;
      v33 = v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v6,
        &unk_18009A75C,
        (const _GUID *)(v8 + 8),
        v10,
        (const struct _tlgWrapperByVal<8> *)&v34,
        (const struct _tlgWrapperByVal<4> *)&v33,
        (const struct _tlgWrapperByVal<4> *)&v32);
    }
  }
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x1800502f0: VSmbEngineTraceProvider::Smb2RestoreDirectMapSection::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall VSmbEngineTraceProvider::Smb2RestoreDirectMapSection::WasAlreadyReportedToTelemetry(
        VSmbEngineTraceProvider::Smb2RestoreDirectMapSection *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

