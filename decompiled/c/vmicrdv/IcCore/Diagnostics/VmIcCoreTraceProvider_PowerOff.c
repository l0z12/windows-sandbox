// Binary: vmicrdv.dll
// Group:  IcCore/Diagnostics/VmIcCoreTraceProvider_PowerOff.c
// Functions: 6

// ==================== 0x1800181a8: IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::Start<Vml::VmGuid &,uint &,ushort const (&)[5]>(Vml::VmGuid &,uint &,ushort const (&)[5]) ====================
// Hidden C++ exception states: #wind=2
IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *__fastcall IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::Start<Vml::VmGuid &,unsigned int &,unsigned short const (&)[5]>(
        IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *this,
        _GUID *a2,
        unsigned int *a3,
        const unsigned __int16 *a4)
{
  char *v8; // rbx
  _QWORD *v9; // rcx

  v8 = (char *)this + 8;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = "PowerOff";
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 20) = 0;
  v9 = (_QWORD *)((char *)this + 88);
  v9[19] = 0;
  v9[20] = 0;
  memset_0(v9, 0, 0x98u);
  *((_DWORD *)v8 + 62) = 1;
  *((_QWORD *)v8 + 32) = 0;
  *((_QWORD *)this + 34) = v8;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = this;
  *((_QWORD *)this + 38) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = (char *)this + 48;
  *((_BYTE *)this + 328) = 0;
  *(_QWORD *)this = &IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::`vftable';
  IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::StartActivity(this, a2, *a3, a4);
  return this;
}

// ==================== 0x1800182a4: IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::Start<Vml::VmGuid &,uint &,ushort const (&)[6]>(Vml::VmGuid &,uint &,ushort const (&)[6]) ====================
// Hidden C++ exception states: #wind=2
IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *__fastcall IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::Start<Vml::VmGuid &,unsigned int &,unsigned short const (&)[6]>(
        IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *this,
        _GUID *a2,
        unsigned int *a3)
{
  char *v6; // rbx
  _QWORD *v7; // rcx

  v6 = (char *)this + 8;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 12) = 0;
  *((_BYTE *)this + 72) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = "PowerOff";
  *((_QWORD *)this + 8) = 0;
  *((_DWORD *)this + 20) = 0;
  v7 = (_QWORD *)((char *)this + 88);
  v7[19] = 0;
  v7[20] = 0;
  memset_0(v7, 0, 0x98u);
  *((_DWORD *)v6 + 62) = 1;
  *((_QWORD *)v6 + 32) = 0;
  *((_QWORD *)this + 34) = v6;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 36) = 0;
  *((_QWORD *)this + 37) = this;
  *((_QWORD *)this + 38) = 0;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = (char *)this + 48;
  *((_BYTE *)this + 328) = 0;
  *(_QWORD *)this = &IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::`vftable';
  IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::StartActivity(this, a2, *a3, L"close");
  return this;
}

// ==================== 0x1800185c8: IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::~PowerOff(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::~PowerOff(
        IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *this)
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

  *(_QWORD *)this = &IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::`vftable';
  v2 = 1;
  if ( *((_QWORD *)this + 35) == 0 )
    goto LABEL_12;
  SRWLock[0] = nullptr;
  wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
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
          wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<IcCore::Diagnostics::VmIcCoreTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<IcCore::Diagnostics::VmIcCoreTraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider, 0, 1, 4, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<IcCore::Diagnostics::VmIcCoreTraceProvider, _TlgReflectorTag_Param0IsProviderType> *)(v4 + 8));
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
      (*(void (__fastcall **)(IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *))(*(_QWORD *)this + 8LL))(this);
    }
  }
  wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x18001a488: IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::StartActivity(_GUID const &,uint,ushort const *) ====================
void __fastcall IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::StartActivity(
        IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *this,
        const _GUID *a2,
        int a3,
        const unsigned __int16 *a4)
{
  __int64 v8; // rbx
  const struct _tlgProvider_t *v9; // rax
  RTL_SRWLOCK *v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  int v12; // ebx
  __int64 v13; // rax
  int v14; // r9d
  int v15; // r8d
  __int64 v16; // rax
  int v17; // eax
  int v18; // [rsp+30h] [rbp-69h] BYREF
  __int64 v19; // [rsp+38h] [rbp-61h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+40h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v21; // [rsp+50h] [rbp-49h] BYREF
  __int64 *v22; // [rsp+70h] [rbp-29h]
  __int64 v23; // [rsp+78h] [rbp-21h]
  PSRWLOCK *v24; // [rsp+80h] [rbp-19h]
  __int64 v25; // [rsp+88h] [rbp-11h]
  const _GUID *v26; // [rsp+90h] [rbp-9h]
  __int64 v27; // [rsp+98h] [rbp-1h]
  int *v28; // [rsp+A0h] [rbp+7h]
  __int64 v29; // [rsp+A8h] [rbp+Fh]
  const unsigned __int16 *v30; // [rsp+B0h] [rbp+17h]
  int v31; // [rsp+B8h] [rbp+1Fh]
  int v32; // [rsp+BCh] [rbp+23h]

  SRWLock[0] = nullptr;
  wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    SRWLock);
  v8 = *((_QWORD *)this + 34);
  v9 = IcCore::Diagnostics::VmIcCoreTraceProvider::Provider();
  if ( *(_DWORD *)v9 > 4u && (*((_BYTE *)v9 + 16) & 1) != 0 && (*((_QWORD *)v9 + 3) & 1LL) == *((_QWORD *)v9 + 3) )
    EventActivityIdControl(3u, (LPGUID)(v8 + 8));
  else
    *(_OWORD *)(v8 + 8) = 0;
  v10 = SRWLock[0];
  *(_DWORD *)v8 = 1;
  if ( v10 != nullptr )
    ReleaseSRWLockExclusive(v10);
  v11 = IcCore::Diagnostics::VmIcCoreTraceProvider::Provider();
  v12 = (int)v11;
  if ( *(_DWORD *)v11 > 4u && (*((_BYTE *)v11 + 16) & 1) != 0 && (*((_QWORD *)v11 + 3) & 1LL) == *((_QWORD *)v11 + 3) )
  {
    v18 = a3;
    LODWORD(SRWLock[0]) = GetCurrentThreadId();
    v13 = *((_QWORD *)this + 34);
    v19 = 0;
    if ( *(_BYTE *)(v13 + 4) == 0
      || (v14 = v13 + 24, *(_DWORD *)(v13 + 24) == 0)
      && *(_DWORD *)(v13 + 28) == 0
      && *(_DWORD *)(v13 + 32) == 0
      && *(_DWORD *)(v13 + 36) == 0 )
    {
      v14 = 0;
    }
    v15 = v13 + 8;
    if ( a4 != nullptr )
    {
      v16 = -1;
      do
        ++v16;
      while ( a4[v16] != 0 );
      v17 = 2 * v16 + 2;
    }
    else
    {
      a4 = &pwszBaseUri;
      v17 = 2;
    }
    v31 = v17;
    v30 = a4;
    v28 = &v18;
    v32 = 0;
    v24 = SRWLock;
    v22 = &v19;
    v29 = 4;
    v26 = a2;
    v27 = 16;
    v25 = 4;
    v23 = 8;
    tlgWriteTransfer_EventWriteTransfer(v12, (int)&dword_18002655E, v15, v14, 7u, &v21);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *)((char *)this + 288));
}

// ==================== 0x18001a900: IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::StopActivity(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::StopActivity(
        IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  const struct _tlgProvider_t *v6; // rax
  const struct _tlgProvider_t *v7; // rax
  int v8; // edi
  __int64 v9; // rcx
  char *v10; // rbx
  __int64 *v11; // rcx
  __int64 v12; // rax
  int v13; // [rsp+C8h] [rbp-80h] BYREF
  int v14; // [rsp+CCh] [rbp-7Ch] BYREF
  int v15; // [rsp+D0h] [rbp-78h] BYREF
  int v16; // [rsp+D4h] [rbp-74h] BYREF
  int v17; // [rsp+D8h] [rbp-70h] BYREF
  int v18; // [rsp+DCh] [rbp-6Ch] BYREF
  int v19; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v20; // [rsp+E8h] [rbp-60h] BYREF
  __int64 v21; // [rsp+F0h] [rbp-58h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-50h] BYREF
  __int64 v23; // [rsp+100h] [rbp-48h] BYREF
  __int64 v24; // [rsp+108h] [rbp-40h] BYREF
  __int64 v25; // [rsp+110h] [rbp-38h] BYREF
  __int64 v26; // [rsp+118h] [rbp-30h] BYREF
  __int64 v27; // [rsp+120h] [rbp-28h] BYREF
  __int64 v28; // [rsp+128h] [rbp-20h] BYREF
  __int64 v29; // [rsp+130h] [rbp-18h] BYREF
  __int64 v30; // [rsp+138h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp-8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v32; // [rsp+148h] [rbp+0h] BYREF
  __int64 *v33; // [rsp+168h] [rbp+20h]
  int v34; // [rsp+170h] [rbp+28h]
  int v35; // [rsp+174h] [rbp+2Ch]
  int *v36; // [rsp+178h] [rbp+30h]
  int v37; // [rsp+180h] [rbp+38h]
  int v38; // [rsp+184h] [rbp+3Ch]
  PSRWLOCK *p_SRWLock; // [rsp+188h] [rbp+40h]
  int v40; // [rsp+190h] [rbp+48h]
  int v41; // [rsp+194h] [rbp+4Ch]
  void *retaddr; // [rsp+1B0h] [rbp+68h]

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v7 = IcCore::Diagnostics::VmIcCoreTraceProvider::Provider();
    v8 = (int)v7;
    if ( *(_DWORD *)v7 > 4u && (*((_BYTE *)v7 + 16) & 1) != 0 && (*((_QWORD *)v7 + 3) & 1LL) == *((_QWORD *)v7 + 3) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v13 = *(_DWORD *)(v9 + 72);
      v20 = 0;
      p_SRWLock = &SRWLock;
      v40 = 4;
      v41 = 0;
      v36 = &v13;
      v37 = 4;
      v38 = 0;
      v33 = &v20;
      v34 = 8;
      v35 = 0;
      tlgWriteTransfer_EventWriteTransfer(v8, (int)&dword_1800265B7, v9 + 8, 0, 5u, &v32);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<IcCore::Diagnostics::VmIcCoreTraceProvider,0,1,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      this,
      &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = IcCore::Diagnostics::VmIcCoreTraceProvider::Provider();
    if ( *(_DWORD *)v6 > 4u && (*((_BYTE *)v6 + 16) & 1) != 0 && (*((_QWORD *)v6 + 3) & 1LL) == *((_QWORD *)v6 + 3) )
    {
      v21 = *((_QWORD *)v5 + 6);
      v14 = v5[17];
      v15 = v5[4];
      v22 = *((_QWORD *)v5 + 15);
      v23 = *((_QWORD *)v5 + 14);
      v16 = v5[26];
      v24 = *((_QWORD *)v5 + 12);
      v25 = *((_QWORD *)v5 + 11);
      v17 = v5[20];
      v26 = *((_QWORD *)v5 + 9);
      v18 = v5[8];
      v27 = *((_QWORD *)v5 + 3);
      v19 = *v5;
      v28 = *((_QWORD *)v5 + 16);
      v13 = v5[16];
      v29 = *((_QWORD *)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v30 = 0x1000000;
      v20 = 0;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v6,
        &unk_180026600,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)&v20,
        (const struct _tlgWrapperByVal<8> *)&v30,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapSz<char> *)&v28,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapSz<unsigned short> *)&v27,
        (const struct _tlgWrapperByVal<4> *)&v18,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapSz<unsigned short> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)&v23,
        (const struct _tlgWrapSz<unsigned short> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v21);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
  {
    v10 = (char *)this + 288;
    if ( *((_DWORD *)v10 + 6) != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError != nullptr )
      wil::details::g_pfnReportFatalUsageError(
        "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
        retaddr);
    *((_DWORD *)v10 + 6) = 0;
    v11 = *(__int64 **)v10;
    while ( 1 )
    {
      v12 = *v11;
      if ( *v11 == 0 )
        break;
      if ( (char *)v12 == v10 )
      {
        *v11 = *((_QWORD *)v10 + 2);
        break;
      }
      v11 = (__int64 *)(v12 + 16);
      *(_QWORD *)v10 = v12 + 16;
    }
    *(_QWORD *)v10 = 0;
  }
}

// ==================== 0x18001ad30: IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::WasAlreadyReportedToTelemetry(long) ====================
bool __fastcall IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff::WasAlreadyReportedToTelemetry(
        IcCore::Diagnostics::VmIcCoreTraceProvider::PowerOff *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}

