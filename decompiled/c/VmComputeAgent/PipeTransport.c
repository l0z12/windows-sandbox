// Binary: VmComputeAgent.exe
// Group:  PipeTransport.c
// Functions: 9

// ==================== 0x140106778: PipeTransport::~PipeTransport(void) ====================
void __fastcall PipeTransport::~PipeTransport(struct _TP_IO **this)
{
  struct _TP_IO *v2; // rcx
  char *v3; // rcx

  *this = (struct _TP_IO *)&PipeTransport::`vftable';
  PipeTransport::Close((PipeTransport *)this);
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::shared_ptr<CExec::ProcessTracker>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned long const,std::shared_ptr<CExec::ProcessTracker>>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned long const, class std::shared_ptr<struct CExec::ProcessTracker>>>> *)(this + 8),
    (struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned long const, class std::shared_ptr<struct CExec::ProcessTracker>>, void *>> *)(this + 8),
    *((struct std::_Tree_node<struct std::pair<unsigned long const, class std::shared_ptr<struct CExec::ProcessTracker>>, void *> **)*(this + 8)
    + 1));
  operator delete(*(this + 8), 0x38u);
  v2 = *(this + 2);
  if ( v2 != nullptr )
    CloseThreadpoolIo(v2);
  v3 = (char *)*(this + 1);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v3);
  *this = (struct _TP_IO *)&Transport::`vftable';
}

// ==================== 0x140106a60: PipeTransport::Close(void) ====================
void __fastcall PipeTransport::Close(PipeTransport *this)
{
  RTL_SRWLOCK *v1; // rbx
  char v3; // si
  void *v4; // rcx
  struct _TP_IO *v5; // rcx
  struct _TP_IO *v6; // rsi
  DWORD LastError; // ebx
  PipeTransport *v8; // [rsp+20h] [rbp-18h] BYREF

  v1 = (RTL_SRWLOCK *)((char *)this + 32);
  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 4);
  if ( *((_DWORD *)this + 11) != 7 )
  {
    v3 = 1;
    *((_DWORD *)this + 11) = 7;
    while ( *((_DWORD *)this + 14) != 0 )
      SleepConditionVariableSRW((PCONDITION_VARIABLE)this + 6, v1, 0xFFFFFFFF, 0);
    v8 = this;
    ComputeService::Diagnostics::TraceProvider::Transport_IoSummary<PipeTransport *,unsigned __int64 &,unsigned __int64 &>(
      &v8,
      (unsigned __int64 *)this + 13,
      (unsigned __int64 *)this + 12);
  }
  if ( v1 != nullptr )
    ReleaseSRWLockExclusive(v1);
  if ( v3 != 0 )
  {
    v4 = *((void **)this + 1);
    if ( (((unsigned __int64)v4 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( *((_QWORD *)this + 2) != 0 )
        CancelIoEx(v4, nullptr);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (PipeTransport *)((char *)this + 8),
        (void *)0xFFFFFFFFFFFFFFFFLL);
    }
    v5 = *((struct _TP_IO **)this + 2);
    if ( v5 != nullptr )
    {
      WaitForThreadpoolIoCallbacks(v5, false);
      v6 = *((struct _TP_IO **)this + 2);
      if ( v6 != nullptr )
      {
        LastError = GetLastError();
        CloseThreadpoolIo(v6);
        SetLastError(LastError);
      }
      *((_QWORD *)this + 2) = 0;
    }
  }
}

// ==================== 0x140106ba0: PipeTransport::Configure(TransportConfig *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall PipeTransport::Configure(RTL_SRWLOCK *this, struct TransportConfig *a2)
{
  RTL_SRWLOCK *v4; // rbx
  int v5; // eax
  void **v6; // rsi
  unsigned int v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)a2 != 5 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\pipetransport.cpp",
      (const char *)0x57,
      v7);
  v4 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  if ( *((_DWORD *)this + 11) != 0 )
  {
    if ( *((_DWORD *)this + 11) != 2 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x5C,
        (unsigned int)"onecore\\vm\\compute\\common\\transport\\pipetransport.cpp",
        (const char *)0x139F,
        (unsigned int)v4);
    v5 = 3;
  }
  else
  {
    v5 = 1;
  }
  *((_DWORD *)this + 11) = v5;
  v6 = (void **)((char *)a2 + 8);
  if ( this + 1 != (RTL_SRWLOCK *)v6 )
  {
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(this + 1),
      *v6);
    *v6 = (void *)-1LL;
  }
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
}

// ==================== 0x140106de0: PipeTransport::ConnectedPeer(void) ====================
// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall PipeTransport::ConnectedPeer(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  if ( *((_DWORD *)this + 11) != 4 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x248,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\pipetransport.cpp",
      (const char *)0x139F,
      (unsigned int)v2);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return this + 10;
}

// ==================== 0x140106e70: PipeTransport::Disconnect(void) ====================
void __fastcall PipeTransport::Disconnect(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  char v3; // al

  v1 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  if ( *((_DWORD *)this + 11) == 4 )
  {
    if ( *((_DWORD *)this + 14) != 0 )
    {
      *((_DWORD *)this + 11) = 5;
    }
    else
    {
      *((_DWORD *)this + 11) = 6;
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(this + 1),
        (void *)0xFFFFFFFFFFFFFFFFLL);
    }
  }
  if ( v1 != nullptr )
    ReleaseSRWLockExclusive(v1);
  v3 = *((_BYTE *)this + 40);
  *((_BYTE *)this + 40) = 1;
  if ( v3 == 0 )
    (*(void (__fastcall **)(_QWORD, RTL_SRWLOCK *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), this);
}

// ==================== 0x140106f00: PipeTransport::IoCallComplete(void) ====================
void __fastcall PipeTransport::IoCallComplete(PipeTransport *this)
{
  if ( (*((_DWORD *)this + 14))-- == 1 )
  {
    if ( *((_DWORD *)this + 11) == 5 )
    {
      *((_DWORD *)this + 11) = 6;
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (PipeTransport *)((char *)this + 8),
        (void *)0xFFFFFFFFFFFFFFFFLL);
    }
    WakeAllConditionVariable((PCONDITION_VARIABLE)this + 6);
  }
}

// ==================== 0x140106f50: PipeTransport::IoCompletionCallback(_TP_CALLBACK_INSTANCE *,void *,void *,ulong,unsigned __int64,_TP_IO *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall PipeTransport::IoCompletionCallback(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PVOID *Overlapped,
        ULONG IoResult,
        ULONG_PTR NumberOfBytesTransferred,
        PTP_IO Io)
{
  const TransportIoContextType *v8; // r14
  bool v9; // r8
  int v10; // edx
  const char *v11; // r9
  struct std::shared_ptr<class TransportIoContext> *v12; // rax
  volatile signed __int32 *v13; // rbx
  struct std::shared_ptr<class TransportIoContext> *v14; // rax
  volatile signed __int32 *v15; // rbx
  const char *v16; // r9
  volatile signed __int32 *v17; // rbx
  _BYTE v18[8]; // [rsp+30h] [rbp-1D8h] BYREF
  volatile signed __int32 *v19; // [rsp+38h] [rbp-1D0h]
  _BYTE v20[8]; // [rsp+40h] [rbp-1C8h] BYREF
  volatile signed __int32 *v21; // [rsp+48h] [rbp-1C0h]
  struct TransportIoContext *v22; // [rsp+50h] [rbp-1B8h] BYREF
  PipeTransport *v23; // [rsp+58h] [rbp-1B0h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-1A8h] BYREF
  __m128i v25; // [rsp+68h] [rbp-1A0h] BYREF
  _QWORD v26[42]; // [rsp+80h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  v24 = IoResult;
  v23 = (PipeTransport *)Context;
  v8 = (const TransportIoContextType *)(Overlapped - 11);
  v22 = (struct TransportIoContext *)(Overlapped - 11);
  v25 = 0;
  memset_0(v26, 0, sizeof(v26));
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
    "PipeTransport_IoComplete",
    v9);
  try
  {
    v26[0] = &ComputeService::Diagnostics::TraceProvider::PipeTransport_IoComplete::`vftable';
    ComputeService::Diagnostics::TraceProvider::PipeTransport_IoComplete::StartActivity<PipeTransport const * &,TransportIoContext const * &,enum TransportIoContextType const &,unsigned long const &,unsigned long const &>(
      (ComputeService::Diagnostics::TraceProvider::PipeTransport_IoComplete *)v26,
      &v23,
      &v22,
      v8 + 4,
      &v24,
      (const unsigned int *)&NumberOfBytesTransferred);
    if ( *(Overlapped - 1) != Context )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2E1,
        (unsigned int)"onecore\\vm\\compute\\common\\transport\\pipetransport.cpp",
        v11);
    *((_DWORD *)Overlapped - 10) = v24;
    *((_DWORD *)Overlapped - 11) = NumberOfBytesTransferred;
    if ( *((_DWORD *)Overlapped - 18) == 2 )
    {
      AcquireSRWLockExclusive(Context + 4);
      v14 = (struct std::shared_ptr<class TransportIoContext> *)PipeTransport::MapRemove(Context, v20, v8);
      std::shared_ptr<TransportIoContext>::operator=((std::shared_ptr<class TransportIoContext> *)&v25, v14);
      v15 = v21;
      if ( v21 != nullptr && _InterlockedExchangeAdd(v21 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
        if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
      }
      Context[13].Ptr = (char *)Context[13].Ptr + NumberOfBytesTransferred;
      if ( Context != (RTL_SRWLOCK *)-32LL )
        ReleaseSRWLockExclusive(Context + 4);
      (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *, __m128i *))(*(_QWORD *)Context[3].Ptr + 8LL))(
        Context[3].Ptr,
        Context,
        &v25);
    }
    else if ( *((_DWORD *)Overlapped - 18) == 3 )
    {
      AcquireSRWLockExclusive(Context + 4);
      v12 = (struct std::shared_ptr<class TransportIoContext> *)PipeTransport::MapRemove(Context, v18, v8);
      std::shared_ptr<TransportIoContext>::operator=((std::shared_ptr<class TransportIoContext> *)&v25, v12);
      v13 = v19;
      if ( v19 != nullptr && _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      }
      Context[12].Ptr = (char *)Context[12].Ptr + NumberOfBytesTransferred;
      if ( Context != (RTL_SRWLOCK *)-32LL )
        ReleaseSRWLockExclusive(Context + 4);
      (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *, __m128i *))(*(_QWORD *)Context[3].Ptr + 16LL))(
        Context[3].Ptr,
        Context,
        &v25);
    }
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
      v10);
    v26[0] = &ComputeService::Diagnostics::TraceProvider::PipeTransport_IoComplete::`vftable';
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26);
    wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0x311,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\pipetransport.cpp",
      v16);
  }
  if ( v24 == 109 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))Context->Ptr + 5))(Context);
  v17 = (volatile signed __int32 *)v25.m128i_i64[1];
  if ( v25.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v25.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v17)(v17);
    if ( _InterlockedExchangeAdd(v17 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v17 + 8LL))(v17);
  }
}

// ==================== 0x140107348: PipeTransport::MapRemove(TransportIoContext *) ====================
_QWORD *__fastcall PipeTransport::MapRemove(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  const char *v4; // r9
  __int64 *v5; // rcx
  __int64 *v6; // rdx
  __int64 *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (const char *)(a1 + 64);
  v5 = *(__int64 **)(a1 + 64);
  v6 = v5;
  v7 = (__int64 *)v5[1];
  while ( *((_BYTE *)v7 + 25) == 0 )
  {
    if ( v7[4] >= a3 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( *((_BYTE *)v6 + 25) != 0 || a3 < v6[4] || v6 == v5 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x377,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\pipetransport.cpp",
      v4);
  *a2 = 0;
  a2[1] = 0;
  v8 = v6[6];
  if ( v8 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
  v9 = v6[5];
  *a2 = v9;
  a2[1] = v6[6];
  if ( *(_QWORD *)(v9 + 80) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x37A,
      (unsigned int)"onecore\\vm\\compute\\common\\transport\\pipetransport.cpp",
      v4);
  *(_QWORD *)(v9 + 80) = 0;
  std::map<TransportIoContext *,std::shared_ptr<TransportIoContext>>::_Erase_unchecked(v4);
  return a2;
}

// ==================== 0x140107ad0: PipeTransport::SetCallbacks(TransportCallbacks *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall PipeTransport::SetCallbacks(RTL_SRWLOCK *this, struct TransportCallbacks *a2)
{
  RTL_SRWLOCK *v4; // rdi
  int v5; // ecx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = this + 4;
  AcquireSRWLockExclusive(this + 4);
  v5 = *((_DWORD *)this + 11);
  if ( v5 != 0 )
  {
    if ( v5 != 1 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x8A,
        (unsigned int)"onecore\\vm\\compute\\common\\transport\\pipetransport.cpp",
        (const char *)0x139F,
        (unsigned int)v4);
    v6 = 3;
  }
  else
  {
    v6 = 2;
  }
  *((_DWORD *)this + 11) = v6;
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
  *((_QWORD *)this + 3) = a2;
}

