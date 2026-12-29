// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_PdcClient.c
// Functions: 8

// ==================== 0x1800d4288: Container::Manager::Core::Details::PdcClient::~PdcClient(void) ====================
void __fastcall Container::Manager::Core::Details::PdcClient::~PdcClient(
        Container::Manager::Core::Details::PdcClient *this)
{
  struct _TP_WORK *v2; // rcx
  struct _TP_WORK *v3; // rbx

  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  GetCurrentThreadId();
  *((_DWORD *)this + 8) = 0;
  *((_BYTE *)this + 48) = 1;
  *((_DWORD *)this + 6) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 2);
  Container::Manager::Core::Details::PdcClient::SignalWorker(this, true);
  v2 = *((struct _TP_WORK **)this + 1);
  if ( v2 != nullptr )
    WaitForThreadpoolWorkCallbacks(v2, false);
  v3 = *((struct _TP_WORK **)this + 1);
  if ( v3 != nullptr )
  {
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 1), true);
    CloseThreadpoolWork(v3);
  }
  if ( *(_QWORD *)this != 0 )
    PdcNotificationClientUnregister(*(_QWORD *)this);
}

// ==================== 0x1800d4340: Container::Manager::Core::Details::PdcClient::EnterPhase(bool) ====================
__int64 __fastcall Container::Manager::Core::Details::PdcClient::EnterPhase(
        Container::Manager::Core::Details::PdcClient *this,
        char a2)
{
  char *v2; // rbx
  Csl *v5; // rcx
  Container::Manager::Core::Details *v7; // rcx
  struct _TP_WORK *v8; // rcx
  __int16 v9; // [rsp+30h] [rbp+8h]

  v2 = (char *)this + 16;
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  *((_DWORD *)v2 + 2) = GetCurrentThreadId();
  if ( *((_BYTE *)this + 48) != 0 )
  {
    *((_DWORD *)v2 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
    return 0;
  }
  *((_DWORD *)this + 8) = Csl::QueryUnbiasedInterruptTimeMs64(v5);
  *((_DWORD *)v2 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v2);
  if ( Container::Manager::Core::Details::OnCsEnter(v7) != 0 )
    return 0;
  v8 = *((struct _TP_WORK **)this + 1);
  LOBYTE(v9) = a2;
  HIBYTE(v9) = 1;
  *(_WORD *)((char *)this + 49) = v9;
  SubmitThreadpoolWork(v8);
  return 259;
}

// ==================== 0x1800d4494: Container::Manager::Core::Details::PdcClient::ExitPhase(void) ====================
void __fastcall Container::Manager::Core::Details::PdcClient::ExitPhase(
        Container::Manager::Core::Details::PdcClient *this)
{
  char *v1; // rbx
  char v3; // si
  Container::Manager::Core::Details *v4; // rcx

  v1 = (char *)this + 16;
  AcquireSRWLockExclusive((PSRWLOCK)this + 2);
  *((_DWORD *)v1 + 2) = GetCurrentThreadId();
  if ( *((_BYTE *)this + 48) != 0 )
  {
    *((_DWORD *)v1 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v1);
  }
  else
  {
    if ( *((_DWORD *)this + 8) != 0 )
    {
      *((_DWORD *)this + 8) = 0;
      v3 = 1;
    }
    else
    {
      v3 = 0;
    }
    *((_DWORD *)v1 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v1);
    if ( v3 != 0 )
    {
      Container::Manager::Core::Details::PdcClient::SignalWorker(this, true);
      WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 1), false);
      Container::Manager::Core::Details::OnCsExit(v4);
    }
  }
}

// ==================== 0x1800d4550: Container::Manager::Core::Details::PdcClient::PdcControlCallback(void *,ulong) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall Container::Manager::Core::Details::PdcClient::PdcControlCallback(
        Container::Manager::Core::Details::PdcClient *this,
        signed int a2,
        bool a3)
{
  const char *v5; // r9
  __int64 result; // rax
  _QWORD v7[42]; // [rsp+20h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v7,
    "PdcControlCallback",
    a3);
  v7[0] = &CmTraceProvider::PdcControlCallback::`vftable';
  try
  {
    CmTraceProvider::PdcControlCallback::StartActivity((CmTraceProvider::PdcControlCallback *)v7, a2);
    if ( a2 < 0 )
      Container::Manager::Core::Details::PdcClient::ExitPhase(this);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v7,
      0);
    v7[0] = &CmTraceProvider::PdcControlCallback::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v7);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v7);
    result = 0;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x103,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\pdcclient.cpp",
      v5);
  }
  return result;
}

// ==================== 0x1800d4610: Container::Manager::Core::Details::PdcClient::PdcNotificationCallback(void *,ulong) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall Container::Manager::Core::Details::PdcClient::PdcNotificationCallback(
        Container::Manager::Core::Details::PdcClient *this,
        unsigned int a2,
        bool a3)
{
  unsigned int v5; // ebx
  const char *v6; // r9
  __int64 result; // rax
  _QWORD v8[42]; // [rsp+20h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8,
    "PdcNotificationCallback",
    a3);
  v8[0] = &CmTraceProvider::PdcNotificationCallback::`vftable';
  try
  {
    CmTraceProvider::PdcNotificationCallback::StartActivity((CmTraceProvider::PdcNotificationCallback *)v8, a2);
    v5 = 0;
    if ( a2 != 0 )
    {
      if ( a2 == 1 )
        v5 = Container::Manager::Core::Details::PdcClient::EnterPhase(this, 1);
      else
        v5 = 0xC000000D;
    }
    else
    {
      Container::Manager::Core::Details::PdcClient::ExitPhase(this);
    }
    CmTraceProvider::PdcNotificationCallback::StopActivity((CmTraceProvider::PdcNotificationCallback *)v8, v5);
    v8[0] = &CmTraceProvider::PdcNotificationCallback::`vftable';
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8);
    wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v8);
    result = v5;
  }
  catch ( ... )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\pdcclient.cpp",
      v6);
  }
  return result;
}

// ==================== 0x1800d46e0: Container::Manager::Core::Details::PdcClient::PdcWorkerCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Container::Manager::Core::Details::PdcClient::PdcWorkerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        Container::Manager::Core::Details::PdcClient *Context,
        PTP_WORK Work)
{
  CallbackMayRunLong(Instance);
  Container::Manager::Core::Details::PdcClient::Worker(Context);
}

// ==================== 0x1800d470c: Container::Manager::Core::Details::PdcClient::SignalWorker(bool) ====================
void __fastcall Container::Manager::Core::Details::PdcClient::SignalWorker(RTL_SRWLOCK *this, char a2)
{
  char *v2; // rbx

  v2 = (char *)(this + 2);
  AcquireSRWLockExclusive(this + 2);
  *((_DWORD *)v2 + 2) = GetCurrentThreadId();
  if ( a2 != 0 || *((_DWORD *)this + 8) != 0 )
  {
    ++*((_QWORD *)this + 5);
    *((_DWORD *)v2 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
    RtlWakeAddressAll(this + 5);
  }
  else
  {
    *((_DWORD *)v2 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v2);
  }
}

// ==================== 0x1800d5738: Container::Manager::Core::Details::PdcClient::Worker(void) ====================
void __fastcall Container::Manager::Core::Details::PdcClient::Worker(RTL_SRWLOCK *this)
{
  char *v1; // rbx
  bool v3; // r8
  char v4; // r15
  char v5; // r12
  int v6; // edi
  Csl *v7; // rcx
  enum Container::Manager::Core::Details::ContainerIterationFlags v8; // r9d
  unsigned int v9; // r14d
  char v10; // al
  unsigned int v11; // edi
  __int64 v12; // rax
  __int64 *v13; // rdi
  unsigned int v14[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+30h] [rbp-D8h] BYREF
  char v16[4]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-CCh]
  char v18; // [rsp+40h] [rbp-C8h]
  unsigned int v19; // [rsp+44h] [rbp-C4h]
  __int64 v20; // [rsp+48h] [rbp-C0h]
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v22[42]; // [rsp+58h] [rbp-B0h] BYREF

  v1 = (char *)(this + 2);
  AcquireSRWLockExclusive(this + 2);
  *((_DWORD *)v1 + 2) = GetCurrentThreadId();
  *((_DWORD *)this + 9) = GetCurrentThreadId();
  *((_DWORD *)v1 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22,
    "PdcWorker",
    v3);
  v22[0] = &CmTraceProvider::PdcWorker::`vftable';
  CmTraceProvider::PdcWorker::StartActivity((CmTraceProvider::PdcWorker *)v22);
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v21 = 0;
    AcquireSRWLockShared((PSRWLOCK)v1);
    v6 = *((_DWORD *)this + 8);
    v21 = *((_QWORD *)this + 5);
    v9 = Csl::QueryUnbiasedInterruptTimeMs64(v7) - *((_DWORD *)this + 8);
    if ( v1 != nullptr )
      ReleaseSRWLockShared((PSRWLOCK)v1);
    if ( v6 == 0 )
      break;
    v10 = 0;
    if ( v4 == 0 && v9 >= 0x7530 )
    {
      v10 = 1;
      v4 = 1;
    }
    v19 = 0xFFFFFFFF;
    v16[0] = 1;
    v17 = v9;
    v18 = v10;
    Container::Manager::Core::Details::IterateContainers(
      (Container::Manager::Core::Details *)Container::Manager::Core::Details::TryEnterCsIterateContainersCallback,
      (void (*)(Container::Manager::Core::Details::ContainerObject *, void *))v16,
      (void *)3,
      v8);
    v11 = v19;
    v14[0] = v19;
    if ( v16[0] != 0 )
      break;
    if ( v5 == 0 && v9 >= 0x15F90 )
    {
      CmTraceProvider::ExcessiveCsEntryTime();
      v5 = 1;
    }
    if ( v4 != 0 )
    {
      if ( v5 == 0 )
      {
        if ( v11 >= 90000 - v9 )
          v11 = 90000 - v9;
        v14[0] = v11;
      }
    }
    else if ( v11 >= 30000 - v9 )
    {
      v11 = 30000 - v9;
      v14[0] = 30000 - v9;
    }
    v15 = 0;
    if ( v11 == -1 )
    {
      v13 = nullptr;
    }
    else
    {
      v12 = v11;
      v13 = &v15;
      v20 = -10000 * v12;
      v15 = -10000 * v12;
    }
    CmTraceProvider::PdcWorker::PdcWorkerWait<unsigned long &>((CmTraceProvider::PdcWorker *)v22, v14);
    v14[0] = RtlWaitOnAddress(this + 5, &v21, 8, v13, v14[0], v15);
    CmTraceProvider::PdcWorker::PdcWorkerWake<long &>((CmTraceProvider::PdcWorker *)v22, (int *)v14);
  }
  if ( *((_BYTE *)this + 50) == 0 )
    __int2c();
  if ( *((_BYTE *)this + 49) != 0 )
  {
    v14[0] = PdcNotificationClientAcknowledge(this->Ptr, 0);
    CmTraceProvider::PdcWorker::PdcWorkerPdcAck<long &>((CmTraceProvider::PdcWorker *)v22, (int *)v14);
  }
  if ( *((_BYTE *)this + 50) != 0 )
    *((_BYTE *)this + 50) = 0;
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22,
    0);
  AcquireSRWLockExclusive((PSRWLOCK)v1);
  GetCurrentThreadId();
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)v1 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
  v22[0] = &CmTraceProvider::PdcWorker::`vftable';
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22);
  wil::ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmTraceProvider,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmTraceProvider, 0, 0, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v22);
}

