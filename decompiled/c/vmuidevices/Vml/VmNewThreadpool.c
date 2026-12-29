// Binary: vmuidevices.dll
// Group:  Vml/VmNewThreadpool.c
// Functions: 15

// ==================== 0x180003610: Vml::VmNewThreadpool::FastDispatchWorkCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmNewThreadpool::FastDispatchWorkCallback(
        PTP_CALLBACK_INSTANCE Instance,
        Vml::VmSharableObject **Context,
        PTP_WORK Work)
{
  Vml::VmSharableObject *v3; // rbx
  struct Vml::VmModuleBase *ModuleBase; // rax

  v3 = *Context;
  (*(void (__fastcall **)(Vml::VmSharableObject *, _QWORD, PTP_WORK))(*(_QWORD *)*Context + 48LL))(*Context, 0, Work);
  ModuleBase = Vml::VmModuleBase::GetModuleBase();
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)ModuleBase + 32LL))(ModuleBase, 0);
  Vml::VmSharableObject::DecrementUserCount(v3);
  Vml::VmDelegate::CompleteDispatch();
}

// ==================== 0x1800051e0: Vml::VmNewThreadpool::BeforeStartIo(Vml::VmCompletionHandlerIo *) ====================
void __fastcall Vml::VmNewThreadpool::BeforeStartIo(Vml::VmNewThreadpool *this, PTP_IO *a2)
{
  Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)a2);
  StartThreadpoolIo(a2[13]);
}

// ==================== 0x180006290: Vml::VmNewThreadpool::FastDispatch(Vml::VmDelegate *,void *) ====================
void __fastcall Vml::VmNewThreadpool::FastDispatch(
        Vml::VmNewThreadpool *this,
        struct Vml::VmDelegate *a2,
        PTP_WORK *a3)
{
  Vml::VmSharableObject::IncrementUserCount(a2);
  SubmitThreadpoolWork(a3[1]);
}

// ==================== 0x18000abf0: Vml::VmNewThreadpool::IoCompletionCallback(_TP_CALLBACK_INSTANCE *,void *,void *,ulong,unsigned __int64,_TP_IO *) ====================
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

// ==================== 0x18000f1d0: Vml::VmNewThreadpool::CreateFastDispatchContext(Vml::VmDelegate *) ====================
Vml::VmFastDispatchContext *__fastcall Vml::VmNewThreadpool::CreateFastDispatchContext(
        Vml::VmNewThreadpool *this,
        struct Vml::VmDelegate *a2)
{
  Vml::VmFastDispatchContext *v4; // rax
  Vml::VmFastDispatchContext *v5; // rax
  Vml::VmFastDispatchContext *v6; // rbx
  PTP_WORK ThreadpoolWork; // rax
  unsigned int v8; // edx
  struct _TP_WORK *v9; // rbp
  PTP_WORK v10; // rdi
  _BYTE v12[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (Vml::VmFastDispatchContext *)operator new(0x10u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 == nullptr )
    return nullptr;
  *(_OWORD *)v4 = 0;
  v5 = Vml::VmFastDispatchContext::VmFastDispatchContext(v4);
  v6 = v5;
  if ( v5 == nullptr )
    return nullptr;
  ThreadpoolWork = CreateThreadpoolWork(
                     (PTP_WORK_CALLBACK)Vml::VmNewThreadpool::FastDispatchWorkCallback,
                     v5,
                     (PTP_CALLBACK_ENVIRON)((char *)this + 24));
  v9 = *((struct _TP_WORK **)v6 + 1);
  v10 = ThreadpoolWork;
  if ( v9 != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)v12);
    CloseThreadpoolWork(v9);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v12);
  }
  *((_QWORD *)v6 + 1) = v10;
  if ( v10 == nullptr )
  {
    Vml::VmFastDispatchContext::`scalar deleting destructor'(v6, v8);
    return nullptr;
  }
  *(_QWORD *)v6 = a2;
  return v6;
}

// ==================== 0x18002409c: Vml::VmNewThreadpool::VmNewThreadpool(void) ====================
Vml::VmNewThreadpool *__fastcall Vml::VmNewThreadpool::VmNewThreadpool(Vml::VmNewThreadpool *this)
{
  __int64 v2; // rcx

  *((_QWORD *)this + 1) = &Vml::VmNewThreadpool::`vbtable';
  Vml::VmSharableObject::VmSharableObject((Vml::VmNewThreadpool *)((char *)this + 104));
  *(_QWORD *)this = &Vml::VmThreadpool::`vftable'{for `Vml::VmDispatcher'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmThreadpool::`vftable'{for `Vml::VmSharableObject'};
  *(_QWORD *)this = &Vml::VmNewThreadpool::`vftable'{for `Vml::VmDispatcher'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmNewThreadpool::`vftable'{for `Vml::VmSharableObject'};
  v2 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v2 + 4) = v2 - 96;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 6) = 3;
  *((_DWORD *)this + 21) = 1;
  *((_DWORD *)this + 22) = 72;
  return this;
}

// ==================== 0x180024590: Vml::VmNewThreadpool::~VmNewThreadpool(void) ====================
void __fastcall Vml::VmNewThreadpool::~VmNewThreadpool(Vml::VmNewThreadpool *this)
{
  struct _TP_POOL *v2; // rcx

  *((_QWORD *)this - 13) = &Vml::VmNewThreadpool::`vftable'{for `Vml::VmDispatcher'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this - 12) + 4LL) - 96) = &Vml::VmNewThreadpool::`vftable'{for `Vml::VmSharableObject'};
  *(_DWORD *)((char *)this + *(int *)(*((_QWORD *)this - 12) + 4LL) - 100) = *(_DWORD *)(*((_QWORD *)this - 12) + 4LL)
                                                                           - 96;
  v2 = *((struct _TP_POOL **)this - 11);
  if ( v2 != nullptr )
  {
    CloseThreadpool(v2);
    *((_QWORD *)this - 11) = 0;
  }
}

// ==================== 0x180024ab0: Vml::VmNewThreadpool::AssociateIoHandler(Vml::VmCompletionHandlerIo *) ====================
__int64 __fastcall Vml::VmNewThreadpool::AssociateIoHandler(Vml::VmNewThreadpool *this, HANDLE *a2)
{
  PTP_IO ThreadpoolIo; // rax
  DWORD LastError; // eax

  ThreadpoolIo = CreateThreadpoolIo(
                   a2[12],
                   (PTP_WIN32_IO_CALLBACK)Vml::VmNewThreadpool::IoCompletionCallback,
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

// ==================== 0x180024c50: Vml::VmNewThreadpool::DeleteFastDispatchContext(void *) ====================
void __fastcall Vml::VmNewThreadpool::DeleteFastDispatchContext(
        Vml::VmNewThreadpool *this,
        Vml::VmFastDispatchContext *a2)
{
  if ( a2 != nullptr )
    Vml::VmFastDispatchContext::`scalar deleting destructor'(a2, (unsigned int)a2);
}

// ==================== 0x180024d50: Vml::VmNewThreadpool::DispatchSimpleCallback(_TP_CALLBACK_INSTANCE *,void *) ====================
void __fastcall Vml::VmNewThreadpool::DispatchSimpleCallback(
        PTP_CALLBACK_INSTANCE Instance,
        Vml::VmDispatchContext *Context)
{
  __int64 v3; // rcx

  Vml::VmDispatchContext::Invoke(Context);
  if ( Context != nullptr )
    std::default_delete<Vml::VmDispatchContext>::operator()(v3, Context);
  Vml::VmDelegate::CompleteDispatch();
}

// ==================== 0x180024e50: Vml::VmNewThreadpool::DissociateIoHandler(Vml::VmCompletionHandlerIo *) ====================
void __fastcall Vml::VmNewThreadpool::DissociateIoHandler(
        Vml::VmNewThreadpool *this,
        struct Vml::VmCompletionHandlerIo *a2)
{
  struct _TP_IO *v2; // rcx

  v2 = *((struct _TP_IO **)a2 + 13);
  if ( _InterlockedExchange64((volatile __int64 *)a2 + 13, 0) != 0 )
    CloseThreadpoolIo(v2);
}

// ==================== 0x180026910: Vml::VmNewThreadpool::SetMaximumThreadCount(ulong) ====================
void __fastcall Vml::VmNewThreadpool::SetMaximumThreadCount(Vml::VmNewThreadpool *this, DWORD a2)
{
  unsigned int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9BC,
      (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
      (const char *)0x80070057LL,
      v2);
  if ( *((_QWORD *)this + 2) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C1,
      (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
      (const char *)0x8000FFFFLL,
      v2);
  if ( this == Vml::VmThreadpool::gm_Shared )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x9C7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
      (const char *)0x32,
      v2);
  SetThreadpoolThreadMaximum(*((PTP_POOL *)this + 2), a2);
}

// ==================== 0x180026a60: Vml::VmNewThreadpool::StartIoFailed(Vml::VmCompletionHandlerIo *) ====================
void __fastcall Vml::VmNewThreadpool::StartIoFailed(Vml::VmNewThreadpool *this, PTP_IO *a2)
{
  CancelThreadpoolIo(a2[13]);
  Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)a2);
}

// ==================== 0x180026b80: [thunk]:Vml::VmNewThreadpool::UnprepareSelf`vtordisp{4294967292,0}' (void) ====================
void __fastcall Vml::VmNewThreadpool::UnprepareSelf(__int64 a1)
{
  Vml::VmNewThreadpool::UnprepareSelf((Vml::VmNewThreadpool *)(a1 - *(int *)(a1 - 4)));
}

// ==================== 0x180026b94: Vml::VmNewThreadpool::UnprepareSelf(void) ====================
void __fastcall Vml::VmNewThreadpool::UnprepareSelf(Vml::VmNewThreadpool *this)
{
  volatile Vml::VmThreadpool *v1; // rbx
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v1 = (Vml::VmNewThreadpool *)((char *)this - 104);
  if ( (Vml::VmNewThreadpool *)((char *)this - 104) == Vml::VmThreadpool::gm_Shared )
  {
    v2 = 0;
    wil::AcquireSRWLockExclusive(&v2, &Vml::VmThreadpool::gm_SharedLock);
    if ( v1 == Vml::VmThreadpool::gm_Shared )
      Vml::VmThreadpool::gm_Shared = nullptr;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v2);
  }
}

