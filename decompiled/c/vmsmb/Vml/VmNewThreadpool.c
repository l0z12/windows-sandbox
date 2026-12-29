// Binary: vmsmb.dll
// Group:  Vml/VmNewThreadpool.c
// Functions: 13

// ==================== 0x180036110: Vml::VmNewThreadpool::AssociateIoHandler(Vml::VmCompletionHandlerIo *) ====================
__int64 __fastcall Vml::VmNewThreadpool::AssociateIoHandler(Vml::VmNewThreadpool *this, HANDLE *a2)
{
  PTP_IO ThreadpoolIo; // rax
  DWORD LastError; // eax

  ThreadpoolIo = CreateThreadpoolIo(
                   a2[12],
                   Vml::VmNewThreadpool::IoCompletionCallback,
                   a2,
                   (PTP_CALLBACK_ENVIRON)((char *)this + 24));
  a2[13] = ThreadpoolIo;
  if ( ThreadpoolIo != nullptr )
    return 1;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
  {
    LastError = GetLastError();
    VmlDebugTraceEx(0x4000u, (__int64)&`Vml::VmNewThreadpool::AssociateIoHandler'::`10'::traceParameters, LastError);
  }
  return 0;
}

// ==================== 0x180036190: Vml::VmNewThreadpool::BeforeStartIo(Vml::VmCompletionHandlerIo *) ====================
void __fastcall Vml::VmNewThreadpool::BeforeStartIo(Vml::VmNewThreadpool *this, PTP_IO *a2)
{
  Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)a2, (const type_info *)a2);
  StartThreadpoolIo(a2[13]);
}

// ==================== 0x180036370: Vml::VmNewThreadpool::CreateFastDispatchContext(Vml::VmDelegate *) ====================
_QWORD *__fastcall Vml::VmNewThreadpool::CreateFastDispatchContext(Vml::VmNewThreadpool *this, Vml::VmDelegate *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  PTP_WORK ThreadpoolWork; // rax
  struct _TP_WORK *v7; // r14
  PTP_WORK v8; // rsi
  DWORD LastError; // ebx

  v4 = operator new(0x10u, (const std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 == nullptr )
    return nullptr;
  *v4 = 0;
  v4[1] = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     Vml::VmNewThreadpool::FastDispatchWorkCallback,
                     v4,
                     (PTP_CALLBACK_ENVIRON)((char *)this + 24));
  v7 = (struct _TP_WORK *)v5[1];
  v8 = ThreadpoolWork;
  if ( v7 != nullptr )
  {
    LastError = GetLastError();
    CloseThreadpoolWork(v7);
    SetLastError(LastError);
  }
  v5[1] = v8;
  if ( v8 == nullptr )
  {
    operator delete(v5, 0x10u);
    return nullptr;
  }
  *v5 = a2;
  return v5;
}

// ==================== 0x1800364f0: Vml::VmNewThreadpool::DeleteFastDispatchContext(void *) ====================
void __fastcall Vml::VmNewThreadpool::DeleteFastDispatchContext(Vml::VmNewThreadpool *this, _QWORD *a2)
{
  struct _TP_WORK *v2; // rcx

  if ( a2 != nullptr )
  {
    v2 = (struct _TP_WORK *)a2[1];
    if ( v2 != nullptr )
      CloseThreadpoolWork(v2);
    operator delete(a2, 0x10u);
  }
}

// ==================== 0x1800365b0: Vml::VmNewThreadpool::DispatchSimpleCallback(_TP_CALLBACK_INSTANCE *,void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmNewThreadpool::DispatchSimpleCallback(PTP_CALLBACK_INSTANCE Instance, _QWORD **Context)
{
  Vml::VmSharableObject *v3; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD *))(*Context[2] + 48LL))(Context[2]);
  v3 = (Vml::VmSharableObject *)Context[2];
  Context[2] = nullptr;
  if ( v3 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v3);
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v4);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 32LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
  ((void (__fastcall *)(_QWORD **, __int64))**Context)(Context, 1);
  if ( _InterlockedExchangeAdd(&Vml::VmDelegate::gm_PendingDispatches, 0xFFFFFFFF) == 1 )
    WakeByAddressAll((PVOID)&Vml::VmDelegate::gm_PendingDispatches);
}

// ==================== 0x180036760: Vml::VmNewThreadpool::DissociateIoHandler(Vml::VmCompletionHandlerIo *) ====================
void __fastcall Vml::VmNewThreadpool::DissociateIoHandler(
        Vml::VmNewThreadpool *this,
        struct Vml::VmCompletionHandlerIo *a2)
{
  struct _TP_IO *v2; // rcx

  v2 = *((struct _TP_IO **)a2 + 13);
  if ( _InterlockedExchange64((volatile __int64 *)a2 + 13, 0) != 0 )
    CloseThreadpoolIo(v2);
}

// ==================== 0x180036840: Vml::VmNewThreadpool::FastDispatch(Vml::VmDelegate *,void *) ====================
void __fastcall Vml::VmNewThreadpool::FastDispatch(Vml::VmNewThreadpool *this, Vml::VmDelegate *a2, PTP_WORK *a3)
{
  Vml::VmSharableObject::AddUserInternal(a2, a2);
  SubmitThreadpoolWork(a3[1]);
}

// ==================== 0x180036870: Vml::VmNewThreadpool::FastDispatchWorkCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmNewThreadpool::FastDispatchWorkCallback(
        PTP_CALLBACK_INSTANCE Instance,
        Vml::VmSharableObject **Context,
        PTP_WORK Work)
{
  Vml::VmSharableObject *v3; // rbx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *Context;
  (*(void (__fastcall **)(Vml::VmSharableObject *, _QWORD, PTP_WORK))(*(_QWORD *)*Context + 48LL))(*Context, 0, Work);
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v4);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 32LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
  Vml::VmSharableObject::DecrementUserCount(v3);
  if ( _InterlockedExchangeAdd(&Vml::VmDelegate::gm_PendingDispatches, 0xFFFFFFFF) == 1 )
    WakeByAddressAll((PVOID)&Vml::VmDelegate::gm_PendingDispatches);
}

// ==================== 0x1800372c0: Vml::VmNewThreadpool::IoCompletionCallback(_TP_CALLBACK_INSTANCE *,void *,void *,ulong,unsigned __int64,_TP_IO *) ====================
void __fastcall Vml::VmNewThreadpool::IoCompletionCallback(
        PTP_CALLBACK_INSTANCE Instance,
        Vml::VmSharableObject *Context,
        PVOID Overlapped,
        ULONG IoResult,
        ULONG_PTR NumberOfBytesTransferred)
{
  (*(void (__fastcall **)(Vml::VmSharableObject *, bool, _QWORD, ULONG_PTR, PVOID))(*(_QWORD *)Context + 48LL))(
    Context,
    IoResult == 0,
    IoResult,
    NumberOfBytesTransferred,
    Overlapped);
  Vml::VmSharableObject::DecrementUserCount(Context);
}

// ==================== 0x180039310: Vml::VmNewThreadpool::SetMaximumThreadCount(ulong) ====================
void __fastcall Vml::VmNewThreadpool::SetMaximumThreadCount(Vml::VmNewThreadpool *this, DWORD a2)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 0 )
  {
    v2 = wil::verify_hresult<long>((wil *)0x80070057LL, 0);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9BC,
      (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
      (const char *)v2,
      v4);
  }
  if ( *((_QWORD *)this + 2) == 0 )
  {
    v3 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, a2);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C1,
      (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
      (const char *)v3,
      v4);
  }
  if ( this == Vml::VmThreadpool::gm_Shared )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x9C7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
      (const char *)0x32,
      v4);
  SetThreadpoolThreadMaximum(*((PTP_POOL *)this + 2), a2);
}

// ==================== 0x1800394c0: Vml::VmNewThreadpool::StartIoFailed(Vml::VmCompletionHandlerIo *) ====================
void __fastcall Vml::VmNewThreadpool::StartIoFailed(Vml::VmNewThreadpool *this, PTP_IO *a2)
{
  CancelThreadpoolIo(a2[13]);
  Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)a2);
}

// ==================== 0x180039b30: [thunk]:Vml::VmNewThreadpool::UnprepareSelf`vtordisp{4294967292,0}' (void) ====================
void __fastcall Vml::VmNewThreadpool::UnprepareSelf(__int64 a1)
{
  Vml::VmNewThreadpool::UnprepareSelf((Vml::VmNewThreadpool *)(a1 - *(int *)(a1 - 4)));
}

// ==================== 0x180039b44: Vml::VmNewThreadpool::UnprepareSelf(void) ====================
void __fastcall Vml::VmNewThreadpool::UnprepareSelf(Vml::VmNewThreadpool *this)
{
  volatile Vml::VmThreadpool *v1; // rbx

  v1 = (Vml::VmNewThreadpool *)((char *)this - 104);
  if ( (Vml::VmNewThreadpool *)((char *)this - 104) == Vml::VmThreadpool::gm_Shared )
  {
    AcquireSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
    if ( v1 == Vml::VmThreadpool::gm_Shared )
      Vml::VmThreadpool::gm_Shared = nullptr;
    ReleaseSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
  }
}

