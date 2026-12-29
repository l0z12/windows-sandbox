// Binary: vmsmb.dll
// Group:  VMBusPipeIO.c
// Functions: 23

// ==================== 0x1800357e8: VMBusPipeIO::VMBusPipeIO(void) ====================
// Hidden C++ exception states: #wind=7
VMBusPipeIO *__fastcall VMBusPipeIO::VMBusPipeIO(char *pv)
{
  Vml::VmSharableObject *v2; // r14
  const type_info *v3; // r8
  unsigned __int8 v4; // r9
  VMBusPipeIOTracer *v5; // rbx
  char *v6; // rsi
  Vml::VmSharableObject *v7; // rcx
  PTP_WORK ThreadpoolWork; // rbp
  const char *v9; // r9
  struct _TP_WORK *v10; // rsi
  DWORD LastError; // ebx
  LARGE_INTEGER Frequency[2]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)pv = &IVMBusTransportClient::`vftable';
  v2 = (Vml::VmSharableObject *)(pv + 8);
  Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(pv + 8));
  *(_QWORD *)pv = &VMBusPipeIO::`vftable'{for `IVMBusTransportClient'};
  *(_QWORD *)v2 = &VMBusPipeIO::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)pv + 11) = 0;
  InitializeConditionVariable((PCONDITION_VARIABLE)pv + 12);
  pv[104] = 0;
  *((_OWORD *)pv + 7) = 0;
  *((_QWORD *)pv + 16) = 0;
  *((_DWORD *)pv + 34) = 0;
  *((_QWORD *)pv + 18) = 0;
  *((_QWORD *)pv + 19) = 0;
  *((_QWORD *)pv + 20) = 0;
  *((_QWORD *)pv + 21) = 0;
  *((_QWORD *)pv + 22) = 0;
  *((_QWORD *)pv + 23) = 0;
  memset_0(pv + 192, 0, 0x40u);
  *((_QWORD *)pv + 32) = 0;
  *((_QWORD *)pv + 33) = 0;
  *((_QWORD *)pv + 34) = 0;
  *((_QWORD *)pv + 35) = 0;
  *((_QWORD *)pv + 36) = 0;
  *((_QWORD *)pv + 37) = 0;
  *((_DWORD *)pv + 76) = 0;
  InitializeConditionVariable((PCONDITION_VARIABLE)pv + 39);
  *((_OWORD *)pv + 20) = 0;
  *((_OWORD *)pv + 21) = 0;
  *((_QWORD *)pv + 44) = 0;
  *((_QWORD *)pv + 45) = 7;
  *((_WORD *)pv + 168) = 0;
  memset_0(pv + 368, 0, 0xC8u);
  *((_QWORD *)pv + 71) = 0;
  *((_QWORD *)pv + 72) = 0;
  Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(pv + 584));
  *((_DWORD *)pv + 166) = 0;
  *((_DWORD *)pv + 167) = 0;
  *((_QWORD *)pv + 84) = 0;
  *((_QWORD *)pv + 73) = &Vml::VmMethodDelegate<VMBusPipeIO,void,>::`vftable';
  *((_QWORD *)pv + 86) = 0;
  Frequency[0].QuadPart = 0;
  Frequency[1].LowPart = 0;
  *(_OWORD *)(pv + 696) = *(_OWORD *)&Frequency[0].LowPart;
  *((_QWORD *)pv + 89) = 0;
  *((_QWORD *)pv + 90) = 0;
  *((_QWORD *)pv + 91) = 0;
  *((_QWORD *)pv + 92) = 0;
  if ( pv > pv + 584 || (v4 = 1, pv + 584 > pv + 744) )
    v4 = 0;
  Vml::VmSharableObject::ComposeWithInternal((Vml::VmSharableObject *)(pv + 584), v2, v3, v4);
  Frequency[0].QuadPart = (LONGLONG)VMBusPipeIO::CompletionDispatcher;
  Frequency[1].LowPart = 0;
  *((_QWORD *)pv + 86) = pv;
  *(_OWORD *)(pv + 696) = *(_OWORD *)&Frequency[0].LowPart;
  *((_DWORD *)pv + 166) = 1;
  *((_QWORD *)pv + 15) = pv + 112;
  *((_QWORD *)pv + 14) = pv + 112;
  Frequency[0].QuadPart = 0;
  QueryPerformanceFrequency(Frequency);
  *((LARGE_INTEGER *)pv + 21) = Frequency[0];
  EnterCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryAddUser(
         (Vml::VmSharableObject *)((char *)Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance
                                 + *(int *)(*(_QWORD *)Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance
                                          + 4LL)),
         Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance) != 0 )
  {
    v5 = (VMBusPipeIOTracer *)Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance;
  }
  else
  {
    v5 = Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonLock);
  if ( v5 != nullptr )
    v6 = (char *)v5 + *(int *)(*(_QWORD *)v5 + 4LL);
  else
    v6 = nullptr;
  v7 = *((Vml::VmSharableObject **)pv + 71);
  *((_QWORD *)pv + 71) = 0;
  if ( v7 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v7);
  *((_QWORD *)pv + 71) = v6;
  ThreadpoolWork = CreateThreadpoolWork(VMBusPipeIO::TerminateWorkCallback, pv, nullptr);
  v10 = *((struct _TP_WORK **)pv + 90);
  if ( v10 != nullptr )
  {
    LastError = GetLastError();
    WaitForThreadpoolWorkCallbacks(v10, true);
    CloseThreadpoolWork(v10);
    SetLastError(LastError);
  }
  *((_QWORD *)pv + 90) = ThreadpoolWork;
  if ( ThreadpoolWork == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x19A,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      v9);
  return (VMBusPipeIO *)pv;
}

// ==================== 0x180035cf4: VMBusPipeIO::~VMBusPipeIO(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::~VMBusPipeIO(VMBusPipeIO *this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v5; // rcx
  struct _TP_WORK *v6; // rdi
  Vml::VmSharableObject *v7; // rcx
  Vml::VmSharableObject *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9

  *(_QWORD *)this = &VMBusPipeIO::`vftable'{for `IVMBusTransportClient'};
  *((_QWORD *)this + 1) = &VMBusPipeIO::`vftable'{for `Vml::VmSharableObject'};
  v5 = *((_QWORD *)this + 91);
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = *((struct _TP_WORK **)this + 90);
  if ( v6 != nullptr )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 90), true);
    CloseThreadpoolWork(v6);
  }
  Vml::VmSharableObject::~VmSharableObject((VMBusPipeIO *)((char *)this + 584), a2, a3, a4);
  v7 = *((Vml::VmSharableObject **)this + 72);
  if ( v7 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v7);
  v8 = *((Vml::VmSharableObject **)this + 71);
  if ( v8 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v8);
  std::wstring::~wstring((VMBusPipeIO *)((char *)this + 336));
  Vml::VmSharableObject::~VmSharableObject((VMBusPipeIO *)((char *)this + 8), v9, v10, v11);
}

// ==================== 0x1800362d0: VMBusPipeIO::CompletionDispatcher(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::CompletionDispatcher(VMBusPipeIO *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = *((struct _RTL_CRITICAL_SECTION **)this + 11);
  if ( v2 != nullptr )
    EnterCriticalSection(v2);
  *((_DWORD *)this + 167) = 0;
  VMBusPipeIO::HandleCompletions(this);
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
}

// ==================== 0x180036440: VMBusPipeIO::DelayedReceiveThunk(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::DelayedReceiveThunk(PTP_CALLBACK_INSTANCE Instance, _QWORD *Context, PTP_TIMER Timer)
{
  struct _RTL_CRITICAL_SECTION *v4; // rdi

  v4 = (struct _RTL_CRITICAL_SECTION *)Context[11];
  if ( v4 != nullptr )
    EnterCriticalSection(v4);
  *((_BYTE *)Context + 104) = 1;
  if ( *((_DWORD *)Context + 178) == 3 && *(_DWORD *)(Context[19] + 52LL) == 0 )
    VMBusPipeIO::QueueReceiveJob((VMBusPipeIO *)Context);
  VMBusPipeIO::HandleCompletions((VMBusPipeIO *)Context);
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
}

// ==================== 0x180036ae4: VMBusPipeIO::HandleCompletions(void) ====================
void __fastcall VMBusPipeIO::HandleCompletions(VMBusPipeIO *this)
{
  _QWORD *v2; // rdi

  *((_BYTE *)this + 104) = 1;
  v2 = (_QWORD *)((char *)this + 112);
  while ( (_QWORD *)*v2 != v2 )
  {
    VMBusPipeIO::ProcessCompletionList(this);
    if ( (unsigned int)(*((_DWORD *)this + 178) - 9) > 1 )
    {
      LeaveCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
      EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
    }
  }
  *((_BYTE *)this + 104) = 0;
  WakeAllConditionVariable((PCONDITION_VARIABLE)this + 12);
}

// ==================== 0x180036b5c: VMBusPipeIO::Initialize(VMBusPipeIO::Configuration const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VMBusPipeIO::Initialize(VMBusPipeIO *this, const Configuration *a2)
{
  char *v4; // r14
  const unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r8
  _QWORD *v7; // rsi
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  __int64 v11; // r14
  _QWORD *v12; // rax
  const char *v13; // r9
  _QWORD *v14; // rsi
  __int64 v15; // r14
  _QWORD *v16; // rax
  const char *v17; // r9
  _QWORD *v18; // rsi
  _DWORD *v19; // rax
  const char *v20; // r9
  _DWORD *v21; // rsi
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v23; // r9
  __int64 v24; // rcx
  __int64 v25; // rsi
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  const char *v30; // r9
  __int64 result; // rax
  unsigned int v32; // eax
  int v33; // [rsp+20h] [rbp-68h]
  int v34; // [rsp+20h] [rbp-68h]
  _QWORD *v35; // [rsp+30h] [rbp-58h] BYREF
  char *v36; // [rsp+38h] [rbp-50h] BYREF
  VMBusPipeIO *v37; // [rsp+40h] [rbp-48h]
  LARGE_INTEGER PerformanceCount; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v37 = this;
    PerformanceCount.QuadPart = 0;
    if ( *((_QWORD *)a2 + 32) == 0 )
    {
      v32 = wil::verify_hresult<long>((wil *)0x80070057LL, (int)a2);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D0,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        (const char *)v32,
        v33);
    }
    *((_QWORD *)this + 11) = *((_QWORD *)a2 + 3);
    *((_DWORD *)this + 32) = *((_DWORD *)a2 + 69);
    *((_DWORD *)this + 33) = *((_DWORD *)a2 + 70);
    *((_QWORD *)this + 92) = *(_QWORD *)a2;
    *((_DWORD *)this + 179) = *((_DWORD *)a2 + 71);
    *((_QWORD *)this + 33) = *((_QWORD *)a2 + 1);
    v4 = (char *)this + 320;
    *((__m128i *)this + 20) = *(__m128i *)((char *)a2 + 40);
    v5 = *((const unsigned __int16 **)a2 + 32);
    v6 = -1;
    do
      ++v6;
    while ( v5[v6] != 0 );
    v7 = (_QWORD *)((char *)this + 336);
    std::wstring::assign((VMBusPipeIO *)((char *)this + 336), v5, v6);
    if ( (unsigned int)dword_180057548 > 4 )
    {
      if ( v7[3] > 7u )
        v7 = (_QWORD *)*v7;
      v35 = v7;
      v36 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
        v8,
        &unk_18004EB5F,
        v9,
        v10,
        (const struct _tlgWrapperByRef<16> *)&v36,
        (const struct _tlgWrapSz<unsigned short> *)&v35);
    }
    VMBusPipeIO::SetState(this, (enum VMBusPipeIO::State)7);
    memset_0((char *)this + 192, 0, 0x40u);
    QueryPerformanceCounter(&PerformanceCount);
    *((LARGE_INTEGER *)this + 34) = PerformanceCount;
    v11 = *((unsigned int *)a2 + 70);
    v12 = operator new[](v11 + 72, (const std::nothrow_t *)&std::nothrow);
    v14 = v12;
    if ( v12 != nullptr )
    {
      memset_0(v12, 0, v11 + 72);
      v14[6] = 1;
    }
    *((_QWORD *)this + 18) = v14;
    if ( v14 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x1EF,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        v13);
    v15 = *((unsigned int *)a2 + 69);
    v16 = operator new[](v15 + 72, (const std::nothrow_t *)&std::nothrow);
    v18 = v16;
    if ( v16 != nullptr )
    {
      memset_0(v16, 0, v15 + 72);
      v18[6] = 0;
    }
    *((_QWORD *)this + 19) = v18;
    if ( v18 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x1F2,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        v17);
    v19 = operator new[](0x48u, (const std::nothrow_t *)&std::nothrow);
    v21 = v19;
    if ( v19 != nullptr )
    {
      memset_0(v19, 0, 0x48u);
      v21[12] = 2;
    }
    *((_QWORD *)this + 20) = v21;
    if ( v21 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x1F5,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        v20);
    ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)VMBusPipeIO::DelayedReceiveThunk, this, nullptr);
    *((_QWORD *)this + 35) = ThreadpoolTimer;
    if ( ThreadpoolTimer == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1F8,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        v23);
    v24 = *((_QWORD *)a2 + 2);
    v25 = *((_QWORD *)this + 91);
    *((_QWORD *)this + 91) = v24;
    if ( v24 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
    if ( v25 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    *((_OWORD *)this + 23) = *(_OWORD *)((char *)a2 + 72);
    *((_OWORD *)this + 24) = *(_OWORD *)((char *)a2 + 88);
    *((_OWORD *)this + 25) = *(_OWORD *)((char *)a2 + 104);
    *((_OWORD *)this + 26) = *(_OWORD *)((char *)a2 + 120);
    *((_OWORD *)this + 27) = *(_OWORD *)((char *)a2 + 136);
    *((_OWORD *)this + 28) = *(_OWORD *)((char *)a2 + 152);
    *((_OWORD *)this + 29) = *(_OWORD *)((char *)a2 + 168);
    *((_OWORD *)this + 30) = *(_OWORD *)((char *)a2 + 184);
    *((_OWORD *)this + 31) = *(_OWORD *)((char *)a2 + 200);
    *((_OWORD *)this + 32) = *(_OWORD *)((char *)a2 + 216);
    *((_OWORD *)this + 33) = *(_OWORD *)((char *)a2 + 232);
    *((_OWORD *)this + 34) = *(_OWORD *)((char *)a2 + 248);
    *((_DWORD *)this + 140) = 4 * (*((_DWORD *)this + 179) & 1) + 4;
    v26 = (*(__int64 (__fastcall **)(_QWORD, char *, VMBusPipeIO *))(**((_QWORD **)this + 91) + 24LL))(
            *((_QWORD *)this + 91),
            (char *)this + 368,
            this);
    if ( v26 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x205,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        (const char *)(unsigned int)v26,
        v33);
    v35 = nullptr;
    v27 = TokenBucketConstructor(&v35);
    *((_QWORD *)this + 22) = v35;
    if ( v27 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x20A,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        (const char *)(unsigned int)v27,
        v33);
    v28 = VMBusPipeIO::ReceiveQosConfigure(this, a2);
    if ( v28 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x20C,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        (const char *)(unsigned int)v28,
        v33);
    v29 = VMBusPipeIO::InitializePerformanceCounters(
            this,
            *((const unsigned __int16 **)a2 + 4),
            (const _GUID *)((char *)a2 + 40),
            *((const unsigned __int16 **)this + 69),
            (const _GUID *)((char *)this + 412));
    if ( v29 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x211,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        (const char *)(unsigned int)v29,
        v34);
    result = 0;
  }
  catch ( ... )
  {
    PerformanceCount.LowPart = wil::details::in1diag3::Log_CaughtException(
                                 retaddr,
                                 (void *)0x217,
                                 (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
                                 v30);
    VMBusPipeIO::Teardown(v37);
    return PerformanceCount.LowPart;
  }
  return result;
}

// ==================== 0x180036fe8: VMBusPipeIO::InitializePerformanceCounters(ushort const *,_GUID const &,ushort const *,_GUID const &) ====================
__int64 __fastcall VMBusPipeIO::InitializePerformanceCounters(
        VMBusPipeIO *this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        const _GUID *a5)
{
  unsigned __int16 *v6; // rdi
  VMBusPipeIOStats *v7; // rbx
  unsigned __int64 v8; // rdx
  int v9; // ebx
  Vml::VmSharableObject *v10; // rcx
  __int64 v11; // rdi
  char *v12; // rdi
  __int64 v13; // r12
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rax
  unsigned int Data1; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v18; // [rsp+80h] [rbp-80h]
  unsigned __int16 *v19; // [rsp+88h] [rbp-78h]
  _QWORD v22[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v23; // [rsp+C0h] [rbp-40h]
  int v24; // [rsp+C4h] [rbp-3Ch]
  int v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D4h] [rbp-2Ch]
  int v29; // [rsp+E0h] [rbp-20h]
  int v30; // [rsp+E4h] [rbp-1Ch]
  int v32; // [rsp+F0h] [rbp-10h]
  int v33; // [rsp+F4h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v18 = a4;
  v6 = nullptr;
  v22[0] = 1;
  v23 = 2;
  v22[1] = (char *)this + 192;
  v24 = 8;
  v26 = 3;
  v27 = 16;
  v29 = 4;
  v30 = 32;
  v32 = 5;
  v33 = 40;
  if ( *((_QWORD *)this + 33) == 0 )
  {
    EnterCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonLock);
    if ( (unsigned __int64)Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance - 1 <= 0xFFFFFFFFFFFFFFFDuLL
      && Vml::VmSharableObject::TryAddUser(
           (VMBusPipeIOStats *)((char *)Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance
                              + *(int *)(*((_QWORD *)Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance
                                         + 1)
                                       + 4LL)
                              + 8),
           (unsigned int *)Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance + 2) != 0 )
    {
      v7 = Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance;
    }
    else
    {
      v7 = Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::OpenSharedInternal();
    }
    LeaveCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonLock);
    if ( v7 == nullptr )
    {
      v9 = -2147024882;
      goto LABEL_21;
    }
    v10 = *((Vml::VmSharableObject **)this + 72);
    v11 = *(int *)(*((_QWORD *)v7 + 1) + 4LL) + 8LL;
    *((_QWORD *)this + 72) = 0;
    v12 = (char *)v7 + v11;
    if ( v10 != nullptr )
      Vml::VmSharableObject::DecrementUserCount(v10);
    a4 = v18;
    *((_QWORD *)this + 72) = v12;
    *((_QWORD *)this + 33) = v7;
  }
  v13 = -1;
  do
    ++v13;
  while ( a4[v13] != 0 );
  v14 = v13 + 40;
  v15 = 2 * v14;
  if ( !is_mul_ok(v14, 2u) )
    v15 = -1;
  v19 = (unsigned __int16 *)operator new[](v15, (const std::nothrow_t *)&std::nothrow);
  if ( v19 != nullptr )
  {
    v6 = v19;
    Data1 = a5->Data1;
    v9 = StringCchPrintfW(v19, v14, L"%s-{%08x-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}", v18);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *, const unsigned __int16 *, _QWORD, _QWORD *, int, char *))(**((_QWORD **)this + 33) + 8LL))(
             *((_QWORD *)this + 33),
             v19,
             a2,
             a3->Data1,
             v22,
             5,
             (char *)this + 256);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x4FB,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        (const char *)0x8000FFFFLL,
        Data1);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
        VmlDebugTraceEx(0, (__int64)&off_180041750);
    }
  }
  else
  {
    v9 = -2147024882;
    v6 = nullptr;
  }
LABEL_21:
  operator delete(v6, v8);
  return (unsigned int)v9;
}

// ==================== 0x180037304: VMBusPipeIO::IssueIoJob(IO_JOB *) ====================
void __fastcall VMBusPipeIO::IssueIoJob(VMBusPipeIO *this, struct IO_JOB *a2, const _GUID *a3, const _GUID *a4)
{
  unsigned int *v4; // rdi
  const wchar_t *v5; // rsi
  unsigned __int64 v8; // rcx
  const wchar_t *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  int v12; // eax
  const _GUID *v13; // r8
  const _GUID *v14; // r9
  VMBusPipeIO *v15; // r14
  VMBusPipeIO **v16; // rcx
  unsigned __int64 v17; // rcx
  _QWORD *v18; // rax
  const wchar_t *v19; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v20; // [rsp+48h] [rbp-28h] BYREF
  _QWORD *v21; // [rsp+50h] [rbp-20h] BYREF
  int v22; // [rsp+58h] [rbp-18h] BYREF

  ++*((_DWORD *)this + 76);
  v4 = (unsigned int *)((char *)a2 + 48);
  *((_DWORD *)a2 + 13) = 1;
  v5 = L"Unknown";
  if ( (unsigned int)dword_180057548 > 5 )
  {
    v8 = *v4;
    if ( (_DWORD)v8 != 0 )
    {
      v8 = (unsigned int)(v8 - 1);
      if ( (_DWORD)v8 != 0 )
      {
        if ( (_DWORD)v8 == 1 )
          v9 = L"ConnectJob";
        else
          v9 = L"Unknown";
      }
      else
      {
        v9 = L"WriteJob";
      }
    }
    else
    {
      v9 = L"ReadJob";
    }
    v19 = v9;
    v10 = (_QWORD *)((char *)this + 336);
    if ( *((_QWORD *)this + 45) > 7u )
      v10 = (_QWORD *)*v10;
    v21 = v10;
    v20 = (const wchar_t *)((char *)this + 320);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (const struct _tlgProvider_t *)v8,
      &unk_18004E929,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)&v20,
      (const struct _tlgWrapSz<unsigned short> *)&v21,
      (const struct _tlgWrapSz<unsigned short> *)&v19);
  }
  v11 = *((_QWORD *)this + 91);
  v22 = 0;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, _QWORD, int *, struct IO_JOB *))(*(_QWORD *)v11 + 48LL))(
          v11,
          *v4,
          (char *)a2 + 72,
          *((unsigned int *)a2 + 16),
          &v22,
          a2);
  if ( v12 == 997 )
  {
    ++*((_QWORD *)this + 31);
  }
  else
  {
    ++*((_QWORD *)this + 30);
    *((_DWORD *)a2 + 17) = v12;
    *((_DWORD *)a2 + 16) = v22;
    *((_DWORD *)a2 + 13) = 2;
    v15 = (struct IO_JOB *)((char *)a2 + 32);
    v16 = *((VMBusPipeIO ***)this + 15);
    if ( *v16 != (VMBusPipeIO *)((char *)this + 112) )
      __fastfail(3u);
    *(_QWORD *)v15 = (char *)this + 112;
    *((_QWORD *)v15 + 1) = v16;
    *v16 = v15;
    *((_QWORD *)this + 15) = v15;
    if ( (unsigned int)dword_180057548 > 5 )
    {
      v17 = *v4;
      if ( (_DWORD)v17 != 0 )
      {
        v17 = (unsigned int)(v17 - 1);
        if ( (_DWORD)v17 != 0 )
        {
          if ( (_DWORD)v17 == 1 )
            v5 = L"ConnectJob";
        }
        else
        {
          v5 = L"WriteJob";
        }
      }
      else
      {
        v5 = L"ReadJob";
      }
      v18 = (_QWORD *)((char *)this + 336);
      v20 = v5;
      if ( *((_QWORD *)this + 45) > 7u )
        v18 = (_QWORD *)*v18;
      v21 = v18;
      v19 = (const wchar_t *)((char *)this + 320);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        (const struct _tlgProvider_t *)v17,
        &unk_18004EA29,
        v13,
        v14,
        (const struct _tlgWrapperByRef<16> *)&v19,
        (const struct _tlgWrapSz<unsigned short> *)&v21,
        (const struct _tlgWrapSz<unsigned short> *)&v20);
    }
    if ( *((_BYTE *)this + 104) == 0 )
    {
      v19 = nullptr;
      (*(void (__fastcall **)(char *, const wchar_t **))(*((_QWORD *)this + 73) + 56LL))((char *)this + 584, &v19);
    }
  }
}

// ==================== 0x180037540: VMBusPipeIO::OnCompletion(int,ulong,unsigned __int64,_OVERLAPPED *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::OnCompletion(VMBusPipeIO *this, int a2, const _GUID *a3, const _GUID *a4, _OVERLAPPED *a5)
{
  int v5; // ebp
  int v6; // r14d
  struct _RTL_CRITICAL_SECTION *v9; // rsi
  int v10; // eax
  _OVERLAPPED *v11; // rax
  VMBusPipeIO **v12; // rdx
  unsigned __int64 Offset; // rcx
  const wchar_t *v14; // rax
  _QWORD *v15; // rax
  const wchar_t *v16; // [rsp+40h] [rbp-48h] BYREF
  _QWORD *v17; // [rsp+48h] [rbp-40h] BYREF
  char *v18; // [rsp+50h] [rbp-38h] BYREF
  __int128 v19; // [rsp+58h] [rbp-30h]

  v5 = (int)a4;
  v6 = (int)a3;
  v19 = 0;
  v9 = *((struct _RTL_CRITICAL_SECTION **)this + 11);
  *(_QWORD *)&v19 = &Vml::VmAutoLock::`vftable';
  *((_QWORD *)&v19 + 1) = v9;
  if ( v9 != nullptr )
    EnterCriticalSection(v9);
  v10 = 0;
  if ( a2 == 0 )
    v10 = v6;
  HIDWORD(a5[2].Internal) = v10;
  LODWORD(a5[2].Internal) = v5;
  a5[1].OffsetHigh = 2;
  v11 = a5 + 1;
  v12 = *((VMBusPipeIO ***)this + 15);
  if ( *v12 != (VMBusPipeIO *)((char *)this + 112) )
    __fastfail(3u);
  v11->Internal = (ULONG_PTR)this + 112;
  a5[1].InternalHigh = (ULONG_PTR)v12;
  *v12 = (VMBusPipeIO *)v11;
  *((_QWORD *)this + 15) = v11;
  if ( (unsigned int)dword_180057548 > 5 )
  {
    Offset = a5[1].Offset;
    if ( (_DWORD)Offset != 0 )
    {
      Offset = (unsigned int)(Offset - 1);
      if ( (_DWORD)Offset != 0 )
      {
        if ( (_DWORD)Offset == 1 )
          v14 = L"ConnectJob";
        else
          v14 = L"Unknown";
      }
      else
      {
        v14 = L"WriteJob";
      }
    }
    else
    {
      v14 = L"ReadJob";
    }
    v16 = v14;
    v15 = (_QWORD *)((char *)this + 336);
    if ( *((_QWORD *)this + 45) > 7u )
      v15 = (_QWORD *)*v15;
    v17 = v15;
    v18 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
      (const struct _tlgProvider_t *)Offset,
      &unk_18004EA29,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)&v18,
      (const struct _tlgWrapSz<unsigned short> *)&v17,
      (const struct _tlgWrapSz<unsigned short> *)&v16);
  }
  VMBusPipeIO::HandleCompletions(this);
  if ( v9 != nullptr )
    LeaveCriticalSection(v9);
}

// ==================== 0x1800376c4: VMBusPipeIO::OnReadCompletion(ulong,ulong) ====================
void __fastcall VMBusPipeIO::OnReadCompletion(VMBusPipeIO *this, char *a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // edi
  int v6; // eax
  unsigned int v7; // r8d
  int v8; // edi
  __int64 v9; // rdx
  int v10; // eax
  enum VMBusPipeIO::State v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3;
  v4 = (unsigned int)a2;
  if ( (_DWORD)a2 == 0 )
  {
    *(_DWORD *)(*((_QWORD *)this + 19) + 56LL) = *((_DWORD *)this + 72);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 92) + 24LL))(
           *((_QWORD *)this + 92),
           *((_QWORD *)this + 19) + 72LL,
           a3,
           *((_QWORD *)this + 19) + 56LL);
    v8 = v6;
    if ( v6 < 0 )
    {
      v9 = 1468;
LABEL_10:
      wil::details::in1diag3::_Log_Hr(retaddr, (void *)v9, v7, (const char *)(unsigned int)v6, v13);
      goto LABEL_11;
    }
    if ( v6 == 1 && (*((_BYTE *)this + 716) & 2) != 0 )
    {
      if ( *(_DWORD *)(*((_QWORD *)this + 18) + 52LL) != 0 )
      {
        *((_DWORD *)this + 34) = v3;
        v8 = -2147024875;
      }
      else
      {
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)this + 92) + 24LL))(
               *((_QWORD *)this + 92),
               *((_QWORD *)this + 19) + 72LL,
               v3,
               *((_QWORD *)this + 19) + 56LL);
        v8 = v6;
        if ( v6 < 0 )
        {
          v9 = 1492;
          goto LABEL_10;
        }
      }
    }
LABEL_11:
    if ( *((_DWORD *)this + 178) == 3 && v8 >= 0 )
    {
      if ( *((_QWORD *)this + 23) == 0 )
        *(_DWORD *)(*((_QWORD *)this + 19) + 56LL) = 0;
      VMBusPipeIO::QueueReceiveJob(this);
    }
    return;
  }
  if ( (_DWORD)a2 == 109 )
  {
    v10 = *((_DWORD *)this + 178);
    if ( v10 == 3 )
    {
      v11 = 2;
    }
    else
    {
      if ( v10 != 6 )
        return;
      v11 = 5;
    }
    VMBusPipeIO::SetState(this, v11);
  }
  else if ( (_DWORD)a2 != 995 || (unsigned int)(*((_DWORD *)this + 178) - 2) <= 1 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DEu) != 0 )
      VmlDebugTrace(0x40DEu, L"Unsuccessful send attempt detected.\n");
    wil::details::in1diag3::Log_Win32(retaddr, (void *)0x60C, v12, (const char *)v4, v13);
    if ( (int)v4 > 0 )
      v4 = (unsigned __int16)v4 | 0x80070000;
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 92) + 40LL))(*((_QWORD *)this + 92), v4);
  }
}

// ==================== 0x180037c08: VMBusPipeIO::PipePause(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::PipePause(VMBusPipeIO *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  struct _RTL_CRITICAL_SECTION *v5; // rdi
  _QWORD *v6; // rax
  enum VMBusPipeIO::State v7; // edx
  struct _RTL_CRITICAL_SECTION *v8; // rbx
  int v9; // [rsp+20h] [rbp-48h]
  _QWORD *v10; // [rsp+30h] [rbp-38h] BYREF
  char *v11; // [rsp+38h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0;
  v5 = *((struct _RTL_CRITICAL_SECTION **)this + 11);
  *(_QWORD *)&v12 = &Vml::VmAutoLock::`vftable';
  *((_QWORD *)&v12 + 1) = v5;
  if ( v5 != nullptr )
    EnterCriticalSection(v5);
  if ( (unsigned int)dword_180057548 > 4 )
  {
    v6 = (_QWORD *)((char *)this + 336);
    if ( *((_QWORD *)this + 45) > 7u )
      v6 = (_QWORD *)*v6;
    v10 = v6;
    v11 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      this,
      &unk_18004EA7A,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapSz<unsigned short> *)&v10);
  }
  switch ( *((_DWORD *)this + 178) )
  {
    case 1:
      v7 = 7;
      if ( *((_DWORD *)this + 76) != 0 )
        v7 = 4;
      goto LABEL_19;
    case 2:
      v7 = 5;
      goto LABEL_19;
    case 3:
      v7 = *((_DWORD *)this + 76) != 0 ? 6 : 8;
LABEL_19:
      VMBusPipeIO::SetState(this, v7);
      break;
    case 9:
      SleepConditionVariableCS((PCONDITION_VARIABLE)this + 39, *((PCRITICAL_SECTION *)this + 11), 0xFFFFFFFF);
      break;
    case 0xA:
LABEL_28:
      break;
    default:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x329,
        (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
        (const char *)0x8000FFFFLL,
        v9);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
        VmlDebugTraceEx(0, (__int64)&off_180041738);
      goto LABEL_28;
  }
  if ( *((_DWORD *)this + 76) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 91) + 40LL))(*((_QWORD *)this + 91));
    while ( *((_DWORD *)this + 76) != 0 )
      SleepConditionVariableCS((PCONDITION_VARIABLE)this + 39, *((PCRITICAL_SECTION *)this + 11), 0xFFFFFFFF);
  }
  SetThreadpoolTimer(*((PTP_TIMER *)this + 35), nullptr, 0, 0);
  LeaveCriticalSection(v5);
  WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 35), true);
  v8 = *((struct _RTL_CRITICAL_SECTION **)this + 11);
  EnterCriticalSection(v8);
  if ( v8 != nullptr )
    LeaveCriticalSection(v8);
}

// ==================== 0x180037e1c: VMBusPipeIO::PipeReset(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VMBusPipeIO::PipeReset(VMBusPipeIO *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  struct _RTL_CRITICAL_SECTION *v5; // rdi
  _QWORD *v6; // rax
  int v7; // esi
  int v9; // [rsp+20h] [rbp-48h]
  _QWORD *v10; // [rsp+30h] [rbp-38h] BYREF
  char *v11; // [rsp+38h] [rbp-30h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0;
  v5 = *((struct _RTL_CRITICAL_SECTION **)this + 11);
  *(_QWORD *)&v12 = &Vml::VmAutoLock::`vftable';
  *((_QWORD *)&v12 + 1) = v5;
  if ( v5 != nullptr )
    EnterCriticalSection(v5);
  if ( (unsigned int)dword_180057548 > 4 )
  {
    v6 = (_QWORD *)((char *)this + 336);
    if ( *((_QWORD *)this + 45) > 7u )
      v6 = (_QWORD *)*v6;
    v10 = v6;
    v11 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      this,
      &unk_18004E7A3,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapSz<unsigned short> *)&v10);
  }
  switch ( *((_DWORD *)this + 178) )
  {
    case 7:
      goto LABEL_16;
    case 8:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 8LL))(*((_QWORD *)this + 92));
LABEL_15:
      VMBusPipeIO::SetState(this, (enum VMBusPipeIO::State)7);
LABEL_16:
      v7 = 0;
      goto LABEL_17;
    case 0xA:
      v7 = (*(__int64 (__fastcall **)(_QWORD, char *, VMBusPipeIO *))(**((_QWORD **)this + 91) + 24LL))(
             *((_QWORD *)this + 91),
             (char *)this + 368,
             this);
      if ( v7 < 0 )
        goto LABEL_17;
      goto LABEL_15;
    default:
      break;
  }
  v7 = -2147418113;
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0x3D3,
    (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
    (const char *)0x8000FFFFLL,
    v9);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
    VmlDebugTraceEx(0, (__int64)&off_180041708);
LABEL_17:
  if ( v5 != nullptr )
    LeaveCriticalSection(v5);
  return (unsigned int)v7;
}

// ==================== 0x180037f90: VMBusPipeIO::PipeResume(void) ====================
void __fastcall VMBusPipeIO::PipeResume(VMBusPipeIO *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  _QWORD *v5; // rax
  int v6; // eax
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  _QWORD *v9; // [rsp+40h] [rbp+8h] BYREF
  char *v10; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_180057548 > 4 )
  {
    v5 = (_QWORD *)((char *)this + 336);
    if ( *((_QWORD *)this + 45) > 7u )
      v5 = (_QWORD *)*v5;
    v9 = v5;
    v10 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      this,
      &unk_18004E7D8,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)&v9);
  }
  v6 = *((_DWORD *)this + 178);
  if ( v6 == 7 )
  {
    VMBusPipeIO::SetState(this, (enum VMBusPipeIO::State)1);
    VMBusPipeIO::IssueIoJob(this, *((struct IO_JOB **)this + 20), v7, v8);
  }
  else if ( v6 == 8 )
  {
    VMBusPipeIO::SetState(this, (enum VMBusPipeIO::State)3);
    VMBusPipeIO::QueueReceiveJob(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 16LL))(*((_QWORD *)this + 92));
  }
}

// ==================== 0x180038048: VMBusPipeIO::PipeSendMessage(void *,ulong) ====================
__int64 __fastcall VMBusPipeIO::PipeSendMessage(VMBusPipeIO *this, void *a2, unsigned int a3)
{
  unsigned int v5; // ebx
  __int64 v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  switch ( *((_DWORD *)this + 178) )
  {
    case 1:
    case 2:
    case 4:
    case 5:
    case 6:
      return 1;
    case 3:
      v7 = *((_QWORD *)this + 18);
      v5 = 0;
      if ( *(_DWORD *)(v7 + 52) == 0 )
      {
        memcpy_0((void *)(v7 + 72), a2, a3);
        *(_DWORD *)(*((_QWORD *)this + 18) + 64LL) = a3;
        *(_DWORD *)(*((_QWORD *)this + 18) + 16LL) = 0;
        *(_DWORD *)(*((_QWORD *)this + 18) + 20LL) = 0;
        VMBusPipeIO::IssueIoJob(this, *((struct IO_JOB **)this + 18), v8, v9);
        return v5;
      }
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DEu) != 0 )
        VmlDebugTrace(0xC0DEu, L"Attempt to send when write job is already in use.\n");
      return 1;
    default:
      break;
  }
  if ( (unsigned int)(*((_DWORD *)this + 178) - 7) < 2 )
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x40B,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      (const char *)0x8000FFFFLL,
      v10);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
      VmlDebugTraceEx(0, (__int64)&off_180041768);
    return 1;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DEu) != 0 )
    VmlDebugTrace(0x40DEu, L"Attempt to send message on invalid or terminated pipe.\n");
  return (unsigned int)-2147418113;
}

// ==================== 0x1800382ec: VMBusPipeIO::ProcessCompletionList(void) ====================
void __fastcall VMBusPipeIO::ProcessCompletionList(VMBusPipeIO *this, __int64 a2, const _GUID *a3)
{
  _QWORD *v4; // r14
  unsigned int v5; // ebp
  _QWORD *v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rcx
  const wchar_t *v9; // rax
  _QWORD *v10; // rax
  int v11; // r8d
  int v12; // ecx
  int v13; // ecx
  int v14; // edi
  unsigned int v15; // esi
  unsigned int v16; // r8d
  enum VMBusPipeIO::State v17; // edx
  unsigned int v18; // esi
  int v19; // eax
  unsigned int v20; // r8d
  int v21; // edi
  enum VMBusPipeIO::State v22; // edx
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  int v25; // eax
  unsigned int v26; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  const wchar_t *v28; // [rsp+70h] [rbp+8h] BYREF
  _QWORD *v29; // [rsp+78h] [rbp+10h] BYREF
  char *v30; // [rsp+80h] [rbp+18h] BYREF

  v4 = (_QWORD *)((char *)this + 112);
  v5 = 0;
  while ( 1 )
  {
    v6 = (_QWORD *)*v4;
    if ( (_QWORD *)*v4 == v4 )
      break;
    if ( v5 >= 0x80 )
      goto LABEL_63;
    if ( (_QWORD *)v6[1] != v4 || (v7 = *v6, *(_QWORD **)(*v6 + 8LL) != v6) )
      __fastfail(3u);
    *v4 = v7;
    *(_QWORD *)(v7 + 8) = v4;
    if ( (unsigned int)dword_180057548 > 5 )
    {
      v8 = *((unsigned int *)v6 + 4);
      if ( (_DWORD)v8 != 0 )
      {
        v8 = (unsigned int)(v8 - 1);
        if ( (_DWORD)v8 != 0 )
        {
          if ( (_DWORD)v8 == 1 )
            v9 = L"ConnectJob";
          else
            v9 = L"Unknown";
        }
        else
        {
          v9 = L"WriteJob";
        }
      }
      else
      {
        v9 = L"ReadJob";
      }
      v28 = v9;
      v10 = (_QWORD *)((char *)this + 336);
      if ( *((_QWORD *)this + 45) > 7u )
        v10 = (_QWORD *)*v10;
      v29 = v10;
      v30 = (char *)this + 320;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        (const struct _tlgProvider_t *)v8,
        &unk_18004E80E,
        a3,
        (const _GUID *)6,
        (const struct _tlgWrapperByRef<16> *)&v30,
        (const struct _tlgWrapSz<unsigned short> *)&v29,
        (const struct _tlgWrapSz<unsigned short> *)&v28);
    }
    *((_DWORD *)v6 + 5) = 0;
    *((_DWORD *)v6 + 6) = 0;
    *((_BYTE *)v6 + 28) = 0;
    v11 = *((_DWORD *)this + 178);
    if ( v11 != 9 )
    {
      v12 = *((_DWORD *)v6 + 4);
      if ( v12 == 0 )
      {
        VMBusPipeIO::OnReadCompletion(this, (char *)*((unsigned int *)v6 + 9), *((_DWORD *)v6 + 8));
        ++v5;
        goto LABEL_60;
      }
      v13 = v12 - 1;
      if ( v13 != 0 )
      {
        if ( v13 == 1 )
        {
          v14 = *((_DWORD *)v6 + 9);
          if ( v14 == 0 || v14 == 535 )
          {
            v17 = 3;
            if ( v11 != 1 )
              v17 = 6;
            VMBusPipeIO::SetState(this, v17);
            (***((void (__fastcall ****)(_QWORD))this + 92))(*((_QWORD *)this + 92));
            if ( *((_DWORD *)this + 178) == 3 )
            {
              VMBusPipeIO::QueueReceiveJob(this);
              if ( *(_DWORD *)(*((_QWORD *)this + 18) + 52LL) == 0 )
                (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 16LL))(*((_QWORD *)this + 92));
            }
          }
          else if ( v14 != 995 || v11 == 1 )
          {
            if ( v14 > 0 )
              v15 = (unsigned __int16)v14 | 0x80070000;
            else
              v15 = v14;
            if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DEu) != 0 )
              VmlDebugTrace(0x40DEu, L"Unexpected error during connection attempt: 0x%x\n", v15);
            wil::details::in1diag3::Log_Win32(retaddr, (void *)0x664, v16, (const char *)(unsigned int)v14, v26);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 92) + 40LL))(*((_QWORD *)this + 92), v15);
          }
        }
        goto LABEL_60;
      }
      v18 = *((_DWORD *)v6 + 9);
      if ( v18 == 0 )
      {
        v19 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, __int64))(**((_QWORD **)this + 92) + 32LL))(
                *((_QWORD *)this + 92),
                *((_QWORD *)this + 18) + 72LL,
                *((unsigned int *)v6 + 8),
                6);
        v21 = v19;
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x54D, v20, (const char *)(unsigned int)v19, v26);
        if ( *((_DWORD *)this + 178) == 3 && v21 >= 0 && *(_DWORD *)(*((_QWORD *)this + 18) + 52LL) == 0 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 16LL))(*((_QWORD *)this + 92));
        goto LABEL_56;
      }
      if ( v18 != 232 )
      {
        if ( v18 != 995 || (unsigned int)(v11 - 2) <= 1 )
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DEu) != 0 )
            VmlDebugTrace(0x40DEu, L"Unsuccessful send attempt detected.\n");
          wil::details::in1diag3::Log_Win32(retaddr, (void *)0x578, v23, (const char *)v18, v26);
          if ( (int)v18 > 0 )
            v18 = (unsigned __int16)v18 | 0x80070000;
          (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 92) + 40LL))(*((_QWORD *)this + 92), v18);
        }
        goto LABEL_56;
      }
      if ( v11 == 3 )
      {
        v22 = 2;
        goto LABEL_48;
      }
      if ( v11 == 6 )
      {
        v22 = 5;
LABEL_48:
        VMBusPipeIO::SetState(this, v22);
      }
LABEL_56:
      v24 = *((_DWORD *)this + 34);
      if ( v24 != 0 )
      {
        v25 = *((_DWORD *)this + 178);
        *((_DWORD *)this + 34) = 0;
        if ( (unsigned int)(v25 - 9) > 1 )
          VMBusPipeIO::OnReadCompletion(this, nullptr, v24);
      }
    }
LABEL_60:
    VMBusPipeIO::RetireIo(this);
  }
  if ( v5 < 0x80 )
    return;
LABEL_63:
  ++*((_QWORD *)this + 29);
}

// ==================== 0x1800387ec: VMBusPipeIO::QueueReceiveJob(void) ====================
char __fastcall VMBusPipeIO::QueueReceiveJob(VMBusPipeIO *this)
{
  __int64 v1; // rax
  _QWORD *v2; // rdi
  unsigned __int64 v3; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  char v7; // si
  __int64 v8; // r9
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  unsigned __int64 v12; // rcx
  const struct _tlgProvider_t *v13; // rcx
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  unsigned __int64 v16; // [rsp+68h] [rbp-9h] BYREF
  __int64 v17; // [rsp+70h] [rbp-1h] BYREF
  __int64 v18; // [rsp+78h] [rbp+7h] BYREF
  __int64 v19; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v20; // [rsp+88h] [rbp+17h] BYREF
  char *v21; // [rsp+90h] [rbp+1Fh] BYREF
  char *v22; // [rsp+98h] [rbp+27h] BYREF
  char *v23; // [rsp+A0h] [rbp+2Fh] BYREF
  unsigned __int64 v24; // [rsp+A8h] [rbp+37h] BYREF
  struct _FILETIME pftDueTime; // [rsp+B0h] [rbp+3Fh] BYREF

  v1 = *((_QWORD *)this + 19);
  v2 = (_QWORD *)((char *)this + 296);
  v3 = 0;
  v24 = 0;
  v5 = *(unsigned int *)(v1 + 56);
  if ( (_DWORD)v5 != 0 && *v2 >= (unsigned __int64)*((unsigned int *)this + 73) )
  {
    v6 = *((_QWORD *)this + 23);
    v7 = 1;
    if ( v6 != 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, unsigned __int64 *))(*((_QWORD *)this + 22) + 48LL))(v6, v5, &v24);
      v3 = v24;
    }
  }
  else
  {
    v7 = 0;
  }
  v8 = *((_QWORD *)this + 19);
  if ( *(_BYTE *)(v8 + 60) == 0 )
  {
    if ( v7 != 0 )
    {
      if ( v3 != 0 )
        ++*((_QWORD *)this + 25);
      else
        ++*((_QWORD *)this + 24);
      *((_QWORD *)this + 27) += *(unsigned int *)(v8 + 56);
    }
    else
    {
      ++*((_QWORD *)this + 26);
      ++*v2;
    }
  }
  if ( v3 == 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2119304504>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_2119304504> *)&`wil::Feature<__WilFeatureTraits_Feature_2119304504>::GetImpl'::`2'::impl) )
      *(_BYTE *)(*((_QWORD *)this + 19) + 60LL) = 0;
    *(_DWORD *)(*((_QWORD *)this + 19) + 64LL) = *((_DWORD *)this + 32);
    VMBusPipeIO::IssueIoJob(this, *((struct IO_JOB **)this + 19), v9, v10);
    v8 = *((_QWORD *)this + 19);
    if ( *(_BYTE *)(v8 + 60) == 0 )
      return 1;
    v3 = v24;
  }
  v12 = 160000 * ((10000000 * v3 / *((_QWORD *)this + 21) + 319999) / 0x27100);
  *((_QWORD *)this + 28) += v12;
  v24 = v12;
  *(_BYTE *)(v8 + 60) = 1;
  pftDueTime = (struct _FILETIME)-(__int64)v24;
  SetThreadpoolTimer(*((PTP_TIMER *)this + 35), &pftDueTime, 0, 0);
  if ( (unsigned int)dword_180057548 > 5 )
  {
    v16 = v24;
    v17 = *((_QWORD *)this + 28);
    v18 = *((_QWORD *)this + 26);
    v19 = *((_QWORD *)this + 25);
    v20 = *((_QWORD *)this + 24);
    v21 = (char *)this + 412;
    v22 = (char *)this + 396;
    v23 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v13,
      &unk_18004E96A,
      v14,
      v15,
      (const struct _tlgWrapperByRef<16> *)&v23,
      (const struct _tlgWrapperByRef<16> *)&v22,
      (const struct _tlgWrapperByRef<16> *)&v21,
      (const struct _tlgWrapperByVal<8> *)&v20,
      (const struct _tlgWrapperByVal<8> *)&v19,
      (const struct _tlgWrapperByVal<8> *)&v18,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v16);
  }
  return 0;
}

// ==================== 0x180038b38: VMBusPipeIO::RdmaFile(void *,uint,unsigned __int64,uint,unsigned __int64,bool,uint *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VMBusPipeIO::RdmaFile(
        VMBusPipeIO *this,
        void *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        unsigned __int64 a6,
        bool a7,
        unsigned int *a8)
{
  struct _RTL_CRITICAL_SECTION *v12; // rbx
  unsigned int v14; // esi
  struct _RTL_CRITICAL_SECTION *v15; // rbx
  char *v16; // [rsp+28h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v12 = *((struct _RTL_CRITICAL_SECTION **)this + 11);
  if ( v12 != nullptr )
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 11));
  if ( *((_DWORD *)this + 178) == 2 || *((_DWORD *)this + 178) == 3 || (unsigned int)(*((_DWORD *)this + 178) - 5) < 2 )
  {
    ++*((_DWORD *)this + 76);
    if ( v12 != nullptr )
      LeaveCriticalSection(v12);
    v14 = (*(__int64 (__fastcall **)(_QWORD, void *, _QWORD, __int64, unsigned int, unsigned __int64, _DWORD, unsigned int *))(**((_QWORD **)this + 91) + 56LL))(
            *((_QWORD *)this + 91),
            a2,
            a3,
            a4,
            a5,
            a6,
            0,
            a8);
    v15 = *((struct _RTL_CRITICAL_SECTION **)this + 11);
    if ( v15 != nullptr )
      EnterCriticalSection(v15);
    VMBusPipeIO::RetireIo(this);
    if ( v15 != nullptr )
      LeaveCriticalSection(v15);
    return v14;
  }
  else
  {
    LODWORD(v16) = *((_DWORD *)this + 178);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x90E,
      (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
      (const char *)0x8000FFFFLL,
      (int)"%d",
      v16);
    if ( v12 != nullptr )
      LeaveCriticalSection(v12);
    return 2147549183LL;
  }
}

// ==================== 0x180038cb8: VMBusPipeIO::ReceiveQosConfigure(VMBusPipeIO::Configuration const &) ====================
int __fastcall VMBusPipeIO::ReceiveQosConfigure(VMBusPipeIO *this, const Configuration *a2)
{
  _QWORD *v5; // rsi
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+38h] [rbp-30h]

  if ( (*((_BYTE *)a2 + 284) & 4) == 0 || *((_QWORD *)a2 + 33) == 0 )
  {
    *((_DWORD *)this + 72) = 0;
    return 0;
  }
  if ( *((_DWORD *)a2 + 68) != 0 )
  {
    v5 = (_QWORD *)((char *)this + 184);
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(*((_QWORD *)this + 22) + 16LL))(
           *((_QWORD *)this + 22),
           (char *)this + 184);
    if ( v6 < 0 )
      return v6 | 0x10000000;
    v7 = *((_QWORD *)a2 + 33);
    v10[0] = 0;
    v13 = 0;
    v8 = *v5;
    v12 = v7;
    v11 = v7;
    v9 = *((_QWORD *)this + 22);
    v10[1] = 2097153;
    (*(void (__fastcall **)(__int64, _DWORD *))(v9 + 32))(v8, v10);
    (*(void (__fastcall **)(_QWORD, __int64))(*((_QWORD *)this + 22) + 40LL))(*v5, 1);
    *((_DWORD *)this + 72) = *((_DWORD *)a2 + 68);
    *((_DWORD *)this + 73) = *((_DWORD *)a2 + 72);
    *((_QWORD *)this + 37) = *((_QWORD *)a2 + 37);
    return 0;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DEu) != 0 )
    VmlDebugTrace(0x40DEu, L"Receive QoS Default Cost must be non-zero when Receive QoS is enabled.\n");
  return -2147024809;
}

// ==================== 0x180039184: VMBusPipeIO::RetireIo(void) ====================
char __fastcall VMBusPipeIO::RetireIo(VMBusPipeIO *this)
{
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  enum VMBusPipeIO::State v9; // edx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_DWORD *)this + 76))-- == 1 )
  {
    v3 = *((_DWORD *)this + 178) - 1;
    if ( v3 == 0 )
      return 1;
    v4 = v3 - 1;
    if ( v4 == 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 8LL))(*((_QWORD *)this + 92));
      if ( *((_DWORD *)this + 178) == 2 )
      {
        VMBusPipeIO::SetState(this, (enum VMBusPipeIO::State)1);
        VMBusPipeIO::IssueIoJob(this, *((struct IO_JOB **)this + 20), v10, v11);
      }
      return 1;
    }
    v5 = v4 - 1;
    if ( v5 == 0 )
      return 1;
    v6 = v5 - 1;
    if ( v6 != 0 )
    {
      v7 = v6 - 1;
      if ( v7 != 0 )
      {
        v8 = v7 - 1;
        if ( v8 != 0 )
        {
          if ( v8 == 3 )
          {
            SubmitThreadpoolWork(*((PTP_WORK *)this + 90));
          }
          else
          {
            wil::details::in1diag3::Log_Hr(
              retaddr,
              (void *)0x8E9,
              (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbuspipeio.cpp",
              (const char *)0x8000FFFFLL,
              v13);
            if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
              VmlDebugTraceEx(0, (__int64)&off_180041720);
          }
          return 1;
        }
        v9 = 8;
        goto LABEL_13;
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 92) + 8LL))(*((_QWORD *)this + 92));
      if ( *((_DWORD *)this + 178) != 5 )
        goto LABEL_14;
    }
    v9 = 7;
LABEL_13:
    VMBusPipeIO::SetState(this, v9);
LABEL_14:
    WakeAllConditionVariable((PCONDITION_VARIABLE)this + 39);
    return 1;
  }
  return 0;
}

// ==================== 0x1800393a8: VMBusPipeIO::SetState(VMBusPipeIO::State) ====================
void __fastcall VMBusPipeIO::SetState(VMBusPipeIO *this, enum VMBusPipeIO::State a2, const _GUID *a3, const _GUID *a4)
{
  const wchar_t *v7; // rax
  _QWORD *v12; // rax
  const wchar_t *v13; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+60h] [rbp+18h] BYREF
  char *v15; // [rsp+68h] [rbp+20h] BYREF

  *((_DWORD *)this + 178) = a2;
  if ( (unsigned int)dword_180057548 <= 4 )
    return;
  switch ( a2 )
  {
    case 0:
      v7 = L"Torndown";
      goto LABEL_26;
    case 1:
      v7 = L"Disconnected";
      goto LABEL_26;
    case 2:
      v7 = L"Disconnecting";
      goto LABEL_26;
    case 3:
      v7 = L"Connected";
      goto LABEL_26;
    case 4:
      v7 = L"PausingWhileDisconnected";
LABEL_26:
      v13 = v7;
      v12 = (_QWORD *)((char *)this + 336);
      if ( *((_QWORD *)this + 45) > 7u )
        v12 = (_QWORD *)*v12;
      v14 = v12;
      v15 = (char *)this + 320;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        this,
        &unk_18004EB20,
        a3,
        a4,
        (const struct _tlgWrapperByRef<16> *)&v15,
        (const struct _tlgWrapSz<unsigned short> *)&v14,
        (const struct _tlgWrapSz<unsigned short> *)&v13);
      break;
    case 5:
      v7 = L"PausingWhileDisconnecting";
      goto LABEL_26;
    case 6:
      v7 = L"PausingWhileConnected";
      goto LABEL_26;
    case 7:
      v7 = L"PausedAndDisconnected";
      goto LABEL_26;
    case 8:
      v7 = L"PausedAndConnected";
      goto LABEL_26;
    case 9:
      v7 = L"Terminating";
      goto LABEL_26;
    case 10:
      v7 = L"Terminated";
      goto LABEL_26;
    default:
      v7 = L"Unknown";
      goto LABEL_26;
  }
}

// ==================== 0x1800394ec: VMBusPipeIO::Teardown(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VMBusPipeIO::Teardown(VMBusPipeIO *this, unsigned __int64 a2, const _GUID *a3, const _GUID *a4)
{
  struct _RTL_CRITICAL_SECTION *v5; // rsi
  _QWORD *v6; // rax
  const struct _tlgProvider_t *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx
  struct _TP_TIMER *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdi
  _QWORD *v16; // [rsp+60h] [rbp-19h] BYREF
  unsigned __int64 v17; // [rsp+68h] [rbp-11h] BYREF
  __int64 v18; // [rsp+70h] [rbp-9h] BYREF
  __int64 v19; // [rsp+78h] [rbp-1h] BYREF
  __int64 v20; // [rsp+80h] [rbp+7h] BYREF
  char *v21; // [rsp+88h] [rbp+Fh] BYREF
  char *v22; // [rsp+90h] [rbp+17h] BYREF
  char *v23; // [rsp+98h] [rbp+1Fh] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+A0h] [rbp+27h] BYREF
  __int128 v25; // [rsp+A8h] [rbp+2Fh]

  v25 = 0;
  v5 = *((struct _RTL_CRITICAL_SECTION **)this + 11);
  *(_QWORD *)&v25 = &Vml::VmAutoLock::`vftable';
  *((_QWORD *)&v25 + 1) = v5;
  if ( v5 != nullptr )
    EnterCriticalSection(v5);
  PerformanceCount.QuadPart = 0;
  if ( (unsigned int)dword_180057548 > 4 )
  {
    v6 = (_QWORD *)((char *)this + 336);
    if ( *((_QWORD *)this + 45) > 7u )
      v6 = (_QWORD *)*v6;
    v16 = v6;
    v17 = (unsigned __int64)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      this,
      &unk_18004EAAF,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)&v17,
      (const struct _tlgWrapSz<unsigned short> *)&v16);
  }
  if ( *((_DWORD *)this + 178) != 0 )
  {
    QueryPerformanceCounter(&PerformanceCount);
    a2 = (unsigned __int64)(1000 * (PerformanceCount.QuadPart - *((_QWORD *)this + 34))) % *((_QWORD *)this + 21);
    if ( (unsigned int)dword_180057548 > 5 )
    {
      v17 = (unsigned __int64)(1000 * (PerformanceCount.QuadPart - *((_QWORD *)this + 34))) / *((_QWORD *)this + 21);
      v16 = *((_QWORD **)this + 28);
      v18 = *((_QWORD *)this + 26);
      v19 = *((_QWORD *)this + 25);
      v20 = *((_QWORD *)this + 24);
      v21 = (char *)this + 412;
      v22 = (char *)this + 396;
      v23 = (char *)this + 320;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v7,
        &unk_18004E85F,
        a3,
        a4,
        (const struct _tlgWrapperByRef<16> *)&v23,
        (const struct _tlgWrapperByRef<16> *)&v22,
        (const struct _tlgWrapperByRef<16> *)&v21,
        (const struct _tlgWrapperByVal<8> *)&v20,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByVal<8> *)&v18,
        (const struct _tlgWrapperByVal<8> *)&v16,
        (const struct _tlgWrapperByVal<8> *)&v17);
    }
  }
  while ( *((_BYTE *)this + 104) != 0 )
    SleepConditionVariableCS((PCONDITION_VARIABLE)this + 12, *((PCRITICAL_SECTION *)this + 11), 0xFFFFFFFF);
  v8 = *((_QWORD *)this + 91);
  if ( v8 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
    v9 = *((_QWORD *)this + 91);
    *((_QWORD *)this + 91) = 0;
    if ( v9 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = *((void **)this + 19);
  if ( v10 != nullptr )
  {
    operator delete(v10, a2);
    *((_QWORD *)this + 19) = 0;
  }
  v11 = *((void **)this + 18);
  if ( v11 != nullptr )
  {
    operator delete(v11, a2);
    *((_QWORD *)this + 18) = 0;
  }
  v12 = *((void **)this + 20);
  if ( v12 != nullptr )
  {
    operator delete(v12, a2);
    *((_QWORD *)this + 20) = 0;
  }
  v13 = *((struct _TP_TIMER **)this + 35);
  if ( v13 != nullptr )
  {
    CloseThreadpoolTimer(v13);
    *((_QWORD *)this + 35) = 0;
  }
  v14 = *((_QWORD *)this + 22);
  if ( v14 != 0 )
  {
    if ( *((_QWORD *)this + 23) != 0 )
    {
      (*(void (**)(void))(v14 + 24))();
      *((_QWORD *)this + 23) = 0;
    }
    v15 = *((_QWORD *)this + 22);
    if ( v15 != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(v15 + 8))(*((_QWORD *)this + 22));
      IoShaperRtlFree(*(LPVOID *)(v15 + 56));
      IoShaperRtlFree((LPVOID)v15);
    }
    *((_QWORD *)this + 22) = 0;
  }
  if ( *((_QWORD *)this + 32) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 33) + 16LL))(*((_QWORD *)this + 33));
    *((_QWORD *)this + 32) = 0;
  }
  VMBusPipeIO::SetState(this, (enum VMBusPipeIO::State)0, a3, a4);
  if ( v5 != nullptr )
    LeaveCriticalSection(v5);
}

// ==================== 0x180039808: VMBusPipeIO::Terminate(void) ====================
void __fastcall VMBusPipeIO::Terminate(VMBusPipeIO *this, __int64 a2, const _GUID *a3, const _GUID *a4)
{
  _QWORD *v5; // rax
  void (*v6)(void); // rax
  _QWORD *v7; // [rsp+40h] [rbp+8h] BYREF
  char *v8; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_180057548 > 4 )
  {
    v5 = (_QWORD *)((char *)this + 336);
    if ( *((_QWORD *)this + 45) > 7u )
      v5 = (_QWORD *)*v5;
    v7 = v5;
    v8 = (char *)this + 320;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      this,
      &unk_18004EAE7,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapSz<unsigned short> *)&v7);
  }
  if ( (unsigned int)(*((_DWORD *)this + 178) - 9) > 1 )
  {
    if ( *((_DWORD *)this + 76) != 0 )
    {
      VMBusPipeIO::SetState(this, (enum VMBusPipeIO::State)9, a3, a4);
      v6 = *(void (**)(void))(**((_QWORD **)this + 91) + 40LL);
    }
    else
    {
      VMBusPipeIO::SetState(this, (enum VMBusPipeIO::State)10, a3, a4);
      v6 = *(void (**)(void))(**((_QWORD **)this + 91) + 32LL);
    }
    v6();
  }
  *((_QWORD *)this + 37) = 0;
}

// ==================== 0x1800398d0: VMBusPipeIO::TerminateWorkCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusPipeIO::TerminateWorkCallback(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_CONDITION_VARIABLE *Context,
        const _GUID *Work,
        const _GUID *a4)
{
  struct _RTL_CRITICAL_SECTION *Ptr; // rbx

  Ptr = (struct _RTL_CRITICAL_SECTION *)Context[11].Ptr;
  if ( Ptr != nullptr )
    EnterCriticalSection(Ptr);
  VMBusPipeIO::SetState((VMBusPipeIO *)Context, (enum VMBusPipeIO::State)10, Work, a4);
  (*(void (__fastcall **)(PVOID))(*(_QWORD *)Context[91].Ptr + 32LL))(Context[91].Ptr);
  WakeAllConditionVariable(Context + 39);
  if ( Ptr != nullptr )
    LeaveCriticalSection(Ptr);
}

