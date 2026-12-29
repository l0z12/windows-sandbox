// Binary: gpupvdev.dll
// Group:  GpupTraceProvider/GpupPowerOnCold.c
// Functions: 4

// ==================== 0x180014984: GpupTraceProvider::GpupPowerOnCold::~GpupPowerOnCold(void) ====================
void __fastcall GpupTraceProvider::GpupPowerOnCold::~GpupPowerOnCold(GpupTraceProvider::GpupPowerOnCold *this)
{
  *(_QWORD *)this = &GpupTraceProvider::GpupPowerOnCold::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x1800220e8: GpupTraceProvider::GpupPowerOnCold::StartActivity(_GUID const &,VDEVStateFlags) ====================
void __fastcall GpupTraceProvider::GpupPowerOnCold::StartActivity(
        GpupTraceProvider::GpupPowerOnCold *this,
        const _GUID *a2,
        VDEVStateFlags a3)
{
  __int64 v3; // rsi
  const struct _tlgProvider_t *v6; // rdi
  __int64 *v7; // rax
  DWORD CurrentThreadId; // eax
  __int64 v9; // r8
  const _GUID *v10; // r9
  const _GUID *v11; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v12; // [rsp+58h] [rbp-18h] BYREF
  GUID *v13; // [rsp+60h] [rbp-10h] BYREF
  __int64 v14; // [rsp+68h] [rbp-8h] BYREF
  DWORD v15; // [rsp+90h] [rbp+20h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+38h] BYREF

  v3 = a3;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 4u )
  {
    v7 = &GpupTraceProvider::g_VirtualMachineName;
    v16 = v3;
    if ( (unsigned __int64)qword_18006CC60 > 7 )
      v7 = (__int64 *)GpupTraceProvider::g_VirtualMachineName;
    v12 = v7;
    v13 = &GpupTraceProvider::g_VirtualMachineId;
    v11 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v9 = *((_QWORD *)this + 34);
    v14 = 0;
    v15 = CurrentThreadId;
    if ( *(_BYTE *)(v9 + 4) == 0
      || (v10 = (const _GUID *)(v9 + 24), *(_DWORD *)(v9 + 24) == 0)
      && *(_DWORD *)(v9 + 28) == 0
      && *(_DWORD *)(v9 + 32) == 0
      && *(_DWORD *)(v9 + 36) == 0 )
    {
      v10 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      v6,
      &unk_1800591C0,
      (const _GUID *)(v9 + 8),
      v10,
      (const struct _tlgWrapperByVal<8> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapperByRef<16> *)&v13,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapperByVal<8> *)&v16);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((GpupTraceProvider::GpupPowerOnCold *)((char *)this + 288));
}

// ==================== 0x180025650: GpupTraceProvider::GpupPowerOnCold::StopActivity(void) ====================
void __fastcall GpupTraceProvider::GpupPowerOnCold::StopActivity(GpupTraceProvider::GpupPowerOnCold *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r9
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // eax
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  __int64 v30; // [rsp+108h] [rbp-38h] BYREF
  __int64 v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  __int64 v33; // [rsp+120h] [rbp-20h] BYREF
  __int64 v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v8 > 4u )
      {
        v26 = *((_QWORD *)v5 + 6);
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((_QWORD *)v5 + 14);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((_QWORD *)v5 + 11);
        v22 = v5[20];
        v31 = *((_QWORD *)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((_QWORD *)v5 + 16);
        v18 = v5[16];
        v34 = *((_QWORD *)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_18005929E,
          (const _GUID *)(v10 + 2),
          v9,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          (const struct _tlgWrapSz<char> *)&v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v13 > 4u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_18005924E,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

// ==================== 0x1800273a0: GpupTraceProvider::GpupPowerOnCold::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall GpupTraceProvider::GpupPowerOnCold::WasAlreadyReportedToTelemetry(
        GpupTraceProvider::GpupPowerOnCold *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

