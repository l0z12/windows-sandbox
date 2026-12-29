// Binary: VmComputeAgent.exe
// Group:  TransportRelay.c
// Functions: 5

// ==================== 0x140101db8: TransportRelay::~TransportRelay(void) ====================
void __fastcall TransportRelay::~TransportRelay(TransportRelay *this)
{
  void *v2; // rcx
  const char *v3; // r9
  void *v4; // rcx
  const char *v5; // r9
  struct _TP_WORK *v6; // rcx
  volatile signed __int32 *v7; // rdi
  volatile signed __int32 *v8; // rdi
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rdi
  volatile signed __int32 *v11; // rdi
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 *v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &TransportRelay::`vftable';
  TransportRelay::Stop(this, false);
  std::wstring::~wstring((TransportRelay *)((char *)this + 200));
  v2 = *((void **)this + 24);
  if ( v2 != nullptr && !CloseHandle(v2) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
  v4 = *((void **)this + 23);
  if ( v4 != nullptr && !CloseHandle(v4) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v5);
  v6 = *((struct _TP_WORK **)this + 22);
  if ( v6 != nullptr )
    CloseThreadpoolWork(v6);
  v7 = *((volatile signed __int32 **)this + 21);
  if ( v7 != nullptr && _InterlockedDecrement(v7 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedDecrement(v7 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v8 = *((volatile signed __int32 **)this + 19);
  if ( v8 != nullptr && _InterlockedDecrement(v8 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedDecrement(v8 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = *((volatile signed __int32 **)this + 10);
  if ( v9 != nullptr && _InterlockedDecrement(v9 + 3) == 0 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  v10 = *((volatile signed __int32 **)this + 8);
  if ( v10 != nullptr && _InterlockedDecrement(v10 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedDecrement(v10 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  v11 = *((volatile signed __int32 **)this + 6);
  if ( v11 != nullptr && _InterlockedDecrement(v11 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedDecrement(v11 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  v12 = *((volatile signed __int32 **)this + 4);
  if ( v12 != nullptr && _InterlockedDecrement(v12 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedDecrement(v12 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  v13 = *((volatile signed __int32 **)this + 2);
  if ( v13 != nullptr && _InterlockedDecrement(v13 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
    if ( _InterlockedDecrement(v13 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
  }
}

// ==================== 0x140102a00: TransportRelay::OnDisconnect(Transport const *) ====================
void __fastcall TransportRelay::OnDisconnect(RTL_SRWLOCK *this, const Transport *a2)
{
  int v4; // edx
  __int64 v5; // rcx
  const _GUID *v6; // r9
  _QWORD *v7; // rax
  const Transport *v8; // rcx
  __int64 v9; // rcx
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const Transport *v13; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+48h] [rbp+10h] BYREF

  AcquireSRWLockExclusive(this + 15);
  *((_DWORD *)this + 32) = GetCurrentThreadId();
  if ( (unsigned int)(*((_DWORD *)this + 34) - 4) <= 1 )
    *((_DWORD *)this + 34) = 6;
  *((_DWORD *)this + 32) = 0;
  ReleaseSRWLockExclusive(this + 15);
  v5 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v5 > 4u && *(char *)(v5 + 16) < 0 && (*(_QWORD *)(v5 + 24) & 0x80LL) == *(_QWORD *)(v5 + 24) )
  {
    v7 = this + 25;
    v13 = a2;
    if ( *((_QWORD *)this + 28) > 7u )
      v7 = (_QWORD *)*v7;
    v14 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v5,
      &unk_14014F4B8,
      nullptr,
      v6,
      (const struct _tlgWrapSz<unsigned short> *)&v14,
      (const struct _tlgWrapperByVal<8> *)&v13);
  }
  v8 = *((const Transport **)this + 1);
  if ( a2 == v8 )
  {
    v9 = *((_QWORD *)this + 3);
    *((_DWORD *)this + 23) = 3;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
  }
  else
  {
    if ( a2 != *((const Transport **)this + 3) )
    {
      v10 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v4);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x303,
        (unsigned int)"onecore\\vm\\compute\\common\\transport\\transportrelay.cpp",
        (const char *)v10,
        v11);
    }
    *((_DWORD *)this + 24) = 3;
    (*(void (__fastcall **)(const Transport *))(*(_QWORD *)v8 + 40LL))(v8);
  }
}

// ==================== 0x140102ef0: TransportRelay::Start(void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall TransportRelay::Start(RTL_SRWLOCK *pv, void *a2)
{
  RTL_SRWLOCK *v4; // rbx
  struct std::shared_ptr<class TransportIoContext> *v5; // rax
  volatile signed __int32 *v6; // rbx
  struct std::shared_ptr<class TransportIoContext> *v7; // rax
  volatile signed __int32 *v8; // rbx
  struct std::shared_ptr<class TransportIoContext> *v9; // rax
  TransportIoContext **v10; // r14
  volatile signed __int32 *v11; // rbx
  unsigned int Ptr; // edi
  void *v13; // rbx
  unsigned __int64 v14; // rdx
  char *v15; // rax
  void *v16; // rcx
  struct std::shared_ptr<class TransportIoContext> *v17; // rax
  TransportIoContext **v18; // r14
  volatile signed __int32 *v19; // rbx
  unsigned int v20; // edi
  void *v21; // rbx
  unsigned __int64 v22; // rdx
  char *v23; // rax
  void *v24; // rcx
  struct _TP_WORK *ThreadpoolWork; // rdi
  const char *v26; // r9
  struct _TP_WORK *v27; // rbp
  DWORD LastError; // ebx
  unsigned int v29; // [rsp+20h] [rbp-88h]
  char v30; // [rsp+38h] [rbp-70h] BYREF
  char v31; // [rsp+40h] [rbp-68h] BYREF
  _BYTE v32[8]; // [rsp+48h] [rbp-60h] BYREF
  volatile signed __int32 *v33; // [rsp+50h] [rbp-58h]
  _BYTE v34[8]; // [rsp+58h] [rbp-50h] BYREF
  volatile signed __int32 *v35; // [rsp+60h] [rbp-48h]
  _BYTE v36[8]; // [rsp+68h] [rbp-40h] BYREF
  volatile signed __int32 *v37; // [rsp+70h] [rbp-38h]
  _BYTE v38[8]; // [rsp+78h] [rbp-30h] BYREF
  volatile signed __int32 *v39; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = pv + 15;
  AcquireSRWLockExclusive(pv + 15);
  LODWORD(v4[1].Ptr) = GetCurrentThreadId();
  if ( LODWORD(pv[17].Ptr) != 3 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0xDA,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\transportrelay.cpp",
      (const char *)0x139F,
      v29);
  LODWORD(pv[17].Ptr) = 4;
  LODWORD(v4[1].Ptr) = 0;
  ReleaseSRWLockExclusive(v4);
  v5 = (struct std::shared_ptr<class TransportIoContext> *)std::make_shared<TransportIoContext,>(v32);
  std::shared_ptr<TransportIoContext>::operator=((std::shared_ptr<class TransportIoContext> *)&pv[18], v5);
  v6 = v33;
  if ( v33 != nullptr && _InterlockedDecrement(v33 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedDecrement(v6 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v7 = (struct std::shared_ptr<class TransportIoContext> *)std::make_shared<TransportIoContext,>(v34);
  std::shared_ptr<TransportIoContext>::operator=((std::shared_ptr<class TransportIoContext> *)&pv[20], v7);
  v8 = v35;
  if ( v35 != nullptr && _InterlockedExchangeAdd(v35 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  ?create_?$event_t_V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__Uerr_exception_policy_2__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (void **)pv[18].Ptr + 7,
    1);
  ?create_?$event_t_V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__Uerr_exception_policy_2__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (void **)pv[20].Ptr + 7,
    1);
  v9 = (struct std::shared_ptr<class TransportIoContext> *)std::make_shared<TransportIoContext,>(v36);
  v10 = (TransportIoContext **)&pv[5];
  std::shared_ptr<TransportIoContext>::operator=((std::shared_ptr<class TransportIoContext> *)&pv[5], v9);
  v11 = v37;
  if ( v37 != nullptr && _InterlockedExchangeAdd(v37 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  TransportIoContext::Clear(*v10);
  Ptr = (unsigned int)pv[11].Ptr;
  v13 = operator new[](Ptr);
  memset_0(v13, 0, Ptr);
  v15 = (char *)*v10 + 24;
  if ( v15 == &v30 )
  {
    if ( v13 != nullptr )
    {
      v16 = v13;
LABEL_19:
      operator delete(v16, v14);
    }
  }
  else
  {
    v16 = *(void **)v15;
    *(_QWORD *)v15 = v13;
    if ( v16 != nullptr )
      goto LABEL_19;
  }
  *((_DWORD *)*v10 + 8) = pv[11].Ptr;
  *((_DWORD *)*v10 + 10) = *((_DWORD *)*v10 + 8);
  ?create_?$event_t_V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__Uerr_exception_policy_2__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (void **)*v10 + 7,
    1);
  v17 = (struct std::shared_ptr<class TransportIoContext> *)std::make_shared<TransportIoContext,>(v38);
  v18 = (TransportIoContext **)&pv[7];
  std::shared_ptr<TransportIoContext>::operator=((std::shared_ptr<class TransportIoContext> *)&pv[7], v17);
  v19 = v39;
  if ( v39 != nullptr && _InterlockedExchangeAdd(v39 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
    if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
  }
  TransportIoContext::Clear(*v18);
  v20 = (unsigned int)pv[11].Ptr;
  v21 = operator new[](v20);
  memset_0(v21, 0, v20);
  v23 = (char *)*v18 + 24;
  if ( v23 == &v31 )
  {
    if ( v21 == nullptr )
      goto LABEL_30;
    v24 = v21;
  }
  else
  {
    v24 = *(void **)v23;
    *(_QWORD *)v23 = v21;
    if ( v24 == nullptr )
      goto LABEL_30;
  }
  operator delete(v24, v22);
LABEL_30:
  *((_DWORD *)*v18 + 8) = pv[11].Ptr;
  *((_DWORD *)*v18 + 10) = *((_DWORD *)*v18 + 8);
  ?create_?$event_t_V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__Uerr_exception_policy_2__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (void **)*v18 + 7,
    1);
  pv[14].Ptr = a2;
  ThreadpoolWork = CreateThreadpoolWork(TransportRelay::WorkerThread, pv, nullptr);
  v27 = (struct _TP_WORK *)pv[22].Ptr;
  if ( v27 != nullptr )
  {
    LastError = GetLastError();
    CloseThreadpoolWork(v27);
    SetLastError(LastError);
  }
  pv[22].Ptr = ThreadpoolWork;
  if ( ThreadpoolWork == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x102,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\transportrelay.cpp",
      v26);
  SubmitThreadpoolWork(ThreadpoolWork);
}

// ==================== 0x14010368c: TransportRelay::Stop(bool) ====================
// Hidden C++ exception states: #wind=2
void __fastcall TransportRelay::Stop(TransportRelay *this, bool a2)
{
  bool v4; // r8
  unsigned __int16 *v5; // rax
  char v6; // r14
  int v7; // edx
  const char *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int16 *v11; // [rsp+20h] [rbp-E0h] BYREF
  bool v12; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v13[42]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v12 = a2;
  memset_0(v13, 0, sizeof(v13));
  v5 = (unsigned __int16 *)((char *)this + 200);
  if ( *((_QWORD *)this + 28) > 7u )
    v5 = *(unsigned __int16 **)v5;
  v11 = v5;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 128, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
    "TransportRelay_Stop",
    v4);
  v13[0] = &ComputeService::Diagnostics::TraceProvider::TransportRelay_Stop::`vftable';
  ComputeService::Diagnostics::TraceProvider::TransportRelay_Stop::StartActivity<unsigned short const *,bool &>(
    (ComputeService::Diagnostics::TraceProvider::TransportRelay_Stop *)v13,
    (const unsigned __int16 **)&v11,
    &v12);
  v6 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 15);
  *((_DWORD *)this + 32) = GetCurrentThreadId();
  if ( *((_DWORD *)this + 34) != 7 )
  {
    v6 = 1;
    *((_DWORD *)this + 34) = 7;
  }
  *((_DWORD *)this + 32) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 15);
  if ( v6 != 0 )
  {
    if ( *((_QWORD *)this + 22) != 0 )
    {
      if ( !SetEvent(*((HANDLE *)this + 23)) )
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x9D3,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v8);
      WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)this + 22), true);
    }
    if ( a2 && *(_BYTE *)(*((_QWORD *)this + 7) + 72LL) != 0 )
      ComputeService::Management::CancellationToken::Wait(
        (TransportRelay *)((char *)this + 72),
        *(void **)(*((_QWORD *)this + 7) + 56LL));
    v9 = *((_QWORD *)this + 3);
    if ( v9 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
    v10 = *((_QWORD *)this + 1);
    if ( v10 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
  }
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 128, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
    v7);
  v13[0] = &ComputeService::Diagnostics::TraceProvider::TransportRelay_Stop::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 128, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 128, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
}

// ==================== 0x140104170: TransportRelay::WorkerThread(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall TransportRelay::WorkerThread(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  const struct std::shared_ptr<TransportIoContext> *v4; // r13
  const struct std::shared_ptr<TransportIoContext> *v5; // r14
  bool v6; // r8
  unsigned __int16 *v7; // rax
  int v8; // eax
  RTL_SRWLOCK *v9; // rcx
  wil *v10; // rcx
  _DWORD *v11; // r15
  _DWORD *v12; // r12
  const char *v13; // r9
  bool v14; // r14
  DWORD v15; // eax
  const char *v16; // r9
  const char *v17; // r9
  int v18; // edx
  const char *v19; // r9
  RTL_SRWLOCK *v20; // rcx
  int v21; // edx
  bool v22; // zf
  unsigned __int16 *v23; // [rsp+20h] [rbp-1B8h] BYREF
  char *v24; // [rsp+28h] [rbp-1B0h]
  char *v25; // [rsp+30h] [rbp-1A8h]
  _QWORD v26[42]; // [rsp+40h] [rbp-198h] BYREF
  HANDLE Handles[3]; // [rsp+190h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v25 = Context;
  v24 = Context;
  Handles[0] = *((HANDLE *)Context + 23);
  v4 = (const struct std::shared_ptr<TransportIoContext> *)(Context + 144);
  Handles[1] = *(HANDLE *)(*((_QWORD *)Context + 18) + 56LL);
  v5 = (const struct std::shared_ptr<TransportIoContext> *)(Context + 160);
  Handles[2] = *(HANDLE *)(*((_QWORD *)Context + 20) + 56LL);
  CallbackMayRunLong(Instance);
  memset_0(v26, 0, sizeof(v26));
  v7 = (unsigned __int16 *)(Context + 200);
  if ( *((_QWORD *)Context + 28) > 7u )
    v7 = *(unsigned __int16 **)v7;
  v23 = v7;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 128, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
    "TransportRelay_ConnectWorker",
    v6);
  try
  {
    v26[0] = &ComputeService::Diagnostics::TraceProvider::TransportRelay_ConnectWorker::`vftable';
    ComputeService::Diagnostics::TraceProvider::TransportRelay_ConnectWorker::StartActivity<unsigned short const *>(
      (ComputeService::Diagnostics::TraceProvider::TransportRelay_ConnectWorker *)v26,
      (const unsigned __int16 **)&v23);
    while ( 1 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)Context + 15);
      *((_DWORD *)Context + 32) = GetCurrentThreadId();
      v8 = *((_DWORD *)Context + 34);
      *((_DWORD *)Context + 32) = 0;
      v9 = (RTL_SRWLOCK *)(Context + 120);
      if ( v8 != 4 )
      {
        ReleaseSRWLockExclusive(v9);
        v26[0] = &ComputeService::Diagnostics::TraceProvider::TransportRelay_ConnectWorker::`vftable';
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 128, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26);
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 128, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26);
        return;
      }
      ReleaseSRWLockExclusive(v9);
      v11 = Context + 92;
      TransportRelay::StartConnect(
        (TransportRelay *)Context,
        *((Transport **)Context + 1),
        v4,
        (enum TransportRelay::TransportState *)Context + 23);
      v12 = Context + 96;
      TransportRelay::StartConnect(
        (TransportRelay *)Context,
        *((Transport **)Context + 3),
        v5,
        (enum TransportRelay::TransportState *)Context + 24);
      if ( !SetEvent(*((HANDLE *)Context + 24)) )
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x9D3,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v13);
      v14 = false;
      v15 = WaitForMultipleObjects(3u, Handles, false, 0xFFFFFFFF);
      if ( v15 == 0 )
        break;
      switch ( v15 )
      {
        case 1u:
          if ( !ResetEvent(*(HANDLE *)(*(_QWORD *)v4 + 56LL)) )
            wil::details::in1diag3::_FailFast_GetLastError(
              retaddr,
              (void *)0x9D8,
              (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v19);
          if ( *(_DWORD *)(*(_QWORD *)v4 + 48LL) != 0 )
          {
            *v11 = 0;
            v14 = true;
          }
          else
          {
            *v11 = 2;
          }
          break;
        case 2u:
          if ( !ResetEvent(*(HANDLE *)(*((_QWORD *)Context + 20) + 56LL)) )
            wil::details::in1diag3::_FailFast_GetLastError(
              retaddr,
              (void *)0x9D8,
              (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
              v17);
          v18 = *(_DWORD *)(*((_QWORD *)Context + 20) + 48LL);
          *v12 = v18 == 0 ? 2 : 0;
          v14 = v18 != 0;
          break;
        case 0xFFFFFFFF:
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x163,
            (unsigned int)"onecore\\vm\\compute\\common\\transport\\transportrelay.cpp",
            v16);
        default:
          break;
      }
      if ( *v11 == 2 && *v12 == 2 )
      {
        AcquireSRWLockExclusive((PSRWLOCK)Context + 15);
        *((_DWORD *)Context + 32) = GetCurrentThreadId();
        v20 = (RTL_SRWLOCK *)(Context + 120);
        if ( *((_DWORD *)Context + 34) == 4 )
        {
          *((_DWORD *)Context + 34) = 5;
          *((_DWORD *)Context + 32) = 0;
          ReleaseSRWLockExclusive(v20);
          (*(void (__fastcall **)(_QWORD, char *, _QWORD))(**((_QWORD **)Context + 13) + 8LL))(
            *((_QWORD *)Context + 13),
            Context,
            *((_QWORD *)Context + 14));
          TransportRelay::StartReceiveLoop(
            (TransportRelay *)Context,
            *((Transport **)Context + 1),
            (const struct std::shared_ptr<TransportIoContext> *)(Context + 40));
          TransportRelay::StartReceiveLoop(
            (TransportRelay *)Context,
            *((Transport **)Context + 3),
            (const struct std::shared_ptr<TransportIoContext> *)(Context + 56));
          wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 128, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
            v21);
        }
        else
        {
          *((_DWORD *)Context + 32) = 0;
          ReleaseSRWLockExclusive(v20);
        }
        break;
      }
      v22 = !v14;
      v5 = (const struct std::shared_ptr<TransportIoContext> *)(Context + 160);
      if ( !v22 )
      {
        Sleep(0x12Cu);
        v5 = (const struct std::shared_ptr<TransportIoContext> *)(Context + 160);
      }
    }
    v26[0] = &ComputeService::Diagnostics::TraceProvider::TransportRelay_ConnectWorker::`vftable';
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 128, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,128,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 128, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26);
  }
  catch ( ... )
  {
    LODWORD(v23) = wil::ResultFromCaughtException(v10);
    if ( (int)v23 < 0 )
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v24 + 13) + 16LL))(*((_QWORD *)v24 + 13), v25);
  }
}

