// Binary: WindowsSandbox.exe
// Group:  DisposableVmProvider/SandboxConfiguration.c
// Functions: 8

// ==================== 0x14000ceb4: DisposableVmProvider::SandboxConfiguration::operator=(DisposableVmProvider::SandboxConfiguration &&) ====================
DisposableVmProvider::SandboxConfiguration *__fastcall DisposableVmProvider::SandboxConfiguration::operator=(
        DisposableVmProvider::SandboxConfiguration *this,
        DisposableVmProvider::SandboxConfiguration *a2)
{
  _QWORD v5[42]; // [rsp+20h] [rbp-168h] BYREF

  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v5,
    this,
    *((_DWORD *)this + 78) != 0);
  v5[0] = &DisposableVmProvider::SandboxConfiguration::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
    this,
    a2);
  v5[0] = &DisposableVmProvider::SandboxConfiguration::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v5);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v5);
  return this;
}

// ==================== 0x140013094: DisposableVmProvider::SandboxConfiguration::StartActivity(void) ====================
void __fastcall DisposableVmProvider::SandboxConfiguration::StartActivity(
        DisposableVmProvider::SandboxConfiguration *this)
{
  const struct _tlgProvider_t *v2; // rdi
  __int64 v3; // r8
  __int64 v4; // r9
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  __int64 v6; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v6 = 0x1000000;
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
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_140043A5C, v3 + 8, v4, 4, v7, CurrentThreadId, v6);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((DisposableVmProvider::SandboxConfiguration *)((char *)this + 288));
}

// ==================== 0x140013770: DisposableVmProvider::SandboxConfiguration::StopActivity(void) ====================
void __fastcall DisposableVmProvider::SandboxConfiguration::StopActivity(
        DisposableVmProvider::SandboxConfiguration *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // rax
  const struct _tlgProvider_t *v8; // rdi
  __int64 v9; // rcx
  const _GUID *v10; // r9
  int v11; // [rsp+A0h] [rbp-80h] BYREF
  int v12; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v13; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v14; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v15; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v16; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v17; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v19; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v22[6]; // [rsp+F0h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+10h] BYREF
  int v24; // [rsp+138h] [rbp+18h] BYREF
  __int64 v25; // [rsp+140h] [rbp+20h] BYREF
  int v26; // [rsp+148h] [rbp+28h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v7 = DisposableVmProvider::Provider();
    v8 = v7;
    if ( *(_DWORD *)v7 > 5u
      && (*((_QWORD *)v7 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x400000000000LL) == *((_QWORD *)v7 + 3) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v24 = *(_DWORD *)(v9 + 72);
      v25 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        &unk_140043AA8,
        (const _GUID *)(v9 + 8),
        v10,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = DisposableVmProvider::Provider();
    if ( *(_DWORD *)v6 > 5u
      && (*((_QWORD *)v6 + 2) & 0x400000000000LL) != 0
      && (*((_QWORD *)v6 + 3) & 0x400000000000LL) == *((_QWORD *)v6 + 3) )
    {
      v13 = *((_QWORD *)v5 + 15);
      v14 = *((_QWORD *)v5 + 14);
      LODWORD(SRWLock) = v5[26];
      v15 = *((_QWORD *)v5 + 12);
      v16 = *((_QWORD *)v5 + 11);
      v24 = v5[20];
      v17 = *((_QWORD *)v5 + 9);
      LODWORD(v25) = v5[8];
      v18 = *((_QWORD *)v5 + 3);
      v26 = *v5;
      v19 = *((_QWORD *)v5 + 16);
      v11 = v5[16];
      v20 = *((_QWORD *)v5 + 7);
      v12 = v5[2];
      v21 = 0x1000000;
      v22[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<wchar_t>>(
        v6,
        &unk_140043AFD,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)v22,
        (const struct _tlgWrapperByVal<8> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapSz<char> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<char> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v26,
        (const struct _tlgWrapSz<wchar_t> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapSz<wchar_t> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapSz<wchar_t> *)&v13);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DisposableVmProvider::SandboxConfiguration *)((char *)this + 288));
}

// ==================== 0x1400147f0: DisposableVmProvider::SandboxConfiguration::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall DisposableVmProvider::SandboxConfiguration::WasAlreadyReportedToTelemetry(
        DisposableVmProvider::SandboxConfiguration *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

// ==================== 0x14002e7e8: DisposableVmProvider::SandboxConfiguration::EnumerateConfiguration2<int,int,int,int,int,int,int>(int &&,int &&,int &&,int &&,int &&,int &&,int &&) ====================
void __fastcall DisposableVmProvider::SandboxConfiguration::EnumerateConfiguration2<int,int,int,int,int,int,int>(
        DisposableVmProvider::SandboxConfiguration *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  const struct _tlgProvider_t *v12; // r10
  __int64 v13; // r8
  bool v14; // zf
  bool v15; // [rsp+30h] [rbp-A9h] BYREF
  bool v16; // [rsp+31h] [rbp-A8h] BYREF
  bool v17; // [rsp+32h] [rbp-A7h] BYREF
  bool v18; // [rsp+33h] [rbp-A6h] BYREF
  bool v19; // [rsp+34h] [rbp-A5h] BYREF
  int v20; // [rsp+38h] [rbp-A1h] BYREF
  int v21; // [rsp+3Ch] [rbp-9Dh] BYREF
  __int64 v22; // [rsp+40h] [rbp-99h] BYREF
  _BYTE v23[32]; // [rsp+50h] [rbp-89h] BYREF
  bool *v24; // [rsp+70h] [rbp-69h]
  __int64 v25; // [rsp+78h] [rbp-61h]
  bool *v26; // [rsp+80h] [rbp-59h]
  __int64 v27; // [rsp+88h] [rbp-51h]
  bool *v28; // [rsp+90h] [rbp-49h]
  __int64 v29; // [rsp+98h] [rbp-41h]
  bool *v30; // [rsp+A0h] [rbp-39h]
  __int64 v31; // [rsp+A8h] [rbp-31h]
  bool *v32; // [rsp+B0h] [rbp-29h]
  __int64 v33; // [rsp+B8h] [rbp-21h]
  int *v34; // [rsp+C0h] [rbp-19h]
  __int64 v35; // [rsp+C8h] [rbp-11h]
  int *v36; // [rsp+D0h] [rbp-9h]
  __int64 v37; // [rsp+D8h] [rbp-1h]
  __int64 *v38; // [rsp+E0h] [rbp+7h]
  __int64 v39; // [rsp+E8h] [rbp+Fh]

  v12 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v12 > 5u
    && (*((_QWORD *)v12 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v12 + 3) & 0x400000000000LL) == *((_QWORD *)v12 + 3) )
  {
    v13 = *((_QWORD *)this + 34);
    v22 = 0x1000000;
    v39 = 8;
    v20 = *a8;
    v37 = 4;
    v35 = 4;
    v21 = *a7;
    v33 = 1;
    v31 = 1;
    v15 = *a6 != 0;
    v29 = 1;
    v27 = 1;
    v25 = 1;
    v14 = *a5 == 0;
    v38 = &v22;
    v36 = &v20;
    v16 = !v14;
    v14 = *a4 == 0;
    v34 = &v21;
    v32 = &v15;
    v17 = !v14;
    v14 = *a3 == 0;
    v30 = &v16;
    v28 = &v17;
    v18 = !v14;
    v14 = *a2 == 0;
    v26 = &v18;
    v19 = !v14;
    v24 = &v19;
    tlgWriteTransfer_EventWriteTransfer(v12, &unk_140045F3F, v13 + 8, 0, 10, v23);
  }
}

// ==================== 0x14002e980: DisposableVmProvider::SandboxConfiguration::EnumerateConfiguration<int,int,int,int,int,int,bool,unsigned __int64>(int &&,int &&,int &&,int &&,int &&,int &&,bool &&,unsigned __int64 &&) ====================
void __fastcall DisposableVmProvider::SandboxConfiguration::EnumerateConfiguration<int,int,int,int,int,int,bool,unsigned __int64>(
        DisposableVmProvider::SandboxConfiguration *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        bool *a8,
        unsigned __int64 *a9)
{
  const struct _tlgProvider_t *v13; // r10
  __int64 v14; // r8
  int v15; // ecx
  char v16; // [rsp+30h] [rbp-D0h] BYREF
  int v17; // [rsp+34h] [rbp-CCh] BYREF
  int v18; // [rsp+38h] [rbp-C8h] BYREF
  int v19; // [rsp+3Ch] [rbp-C4h] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v25[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v26; // [rsp+80h] [rbp-80h]
  __int64 v27; // [rsp+88h] [rbp-78h]
  int *v28; // [rsp+90h] [rbp-70h]
  __int64 v29; // [rsp+98h] [rbp-68h]
  int *v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+A8h] [rbp-58h]
  int *v32; // [rsp+B0h] [rbp-50h]
  __int64 v33; // [rsp+B8h] [rbp-48h]
  int *v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  char *v38; // [rsp+E0h] [rbp-20h]
  __int64 v39; // [rsp+E8h] [rbp-18h]
  __int64 *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  __int64 *v42; // [rsp+100h] [rbp+0h]
  __int64 v43; // [rsp+108h] [rbp+8h]

  v13 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v13 > 5u
    && (*((_QWORD *)v13 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v13 + 3) & 0x400000000000LL) == *((_QWORD *)v13 + 3) )
  {
    v14 = *((_QWORD *)this + 34) + 8LL;
    v23 = 0x1000000;
    v43 = 8;
    v24 = *a9;
    v41 = 8;
    v39 = 1;
    v16 = *a8;
    v37 = 4;
    v35 = 4;
    v17 = *a7;
    v33 = 4;
    v31 = 4;
    v18 = *a6;
    v29 = 4;
    v27 = 4;
    v15 = *a5;
    v20 = *a4;
    v21 = *a3;
    v22 = *a2;
    v42 = &v23;
    v40 = &v24;
    v38 = &v16;
    v36 = &v17;
    v34 = &v18;
    v32 = &v19;
    v30 = &v20;
    v28 = &v21;
    v26 = &v22;
    v19 = v15;
    tlgWriteTransfer_EventWriteTransfer(v13, &unk_140045E5C, v14, 0, 11, v25);
  }
}

// ==================== 0x140033518: DisposableVmProvider::SandboxConfiguration::LoadUserConfiguration(void) ====================
void __fastcall DisposableVmProvider::SandboxConfiguration::LoadUserConfiguration(
        DisposableVmProvider::SandboxConfiguration *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v8 = 0;
    v6 = &v4;
    v4 = 0x1000000;
    v7 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_140045FF1, v3 + 8, 0, 3, v5);
  }
}

// ==================== 0x1400335c0: DisposableVmProvider::SandboxConfiguration::LoadUserConfigurationString(void) ====================
void __fastcall DisposableVmProvider::SandboxConfiguration::LoadUserConfigurationString(
        DisposableVmProvider::SandboxConfiguration *this)
{
  const struct _tlgProvider_t *v2; // rax
  __int64 v3; // r8
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  v2 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v2 > 5u
    && (*((_QWORD *)v2 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v2 + 3) & 0x400000000000LL) == *((_QWORD *)v2 + 3) )
  {
    v3 = *((_QWORD *)this + 34);
    v8 = 0;
    v6 = &v4;
    v4 = 0x1000000;
    v7 = 8;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_140045F04, v3 + 8, 0, 3, v5);
  }
}

