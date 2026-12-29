// Binary: VmComputeAgent.exe
// Group:  ComputeService/Communication/BridgeClient.c
// Functions: 5

// ==================== 0x140050b78: ComputeService::Communication::BridgeClient::~BridgeClient(void) ====================
void __fastcall ComputeService::Communication::BridgeClient::~BridgeClient(
        ComputeService::Communication::BridgeClient *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx

  *(_QWORD *)this = &ComputeService::Communication::BridgeClient::`vftable';
  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  GetCurrentThreadId();
  *((_DWORD *)this + 30) = 5;
  *((_DWORD *)this + 28) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 13);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
  CloseThreadpoolCleanupGroupMembers(*((PTP_CLEANUP_GROUP *)this + 25), false, nullptr);
  CloseThreadpoolCleanupGroup(*((PTP_CLEANUP_GROUP *)this + 25));
  v3 = *((_QWORD *)this + 23);
  if ( v3 != 0 )
  {
    LOBYTE(v2) = v3 != (_QWORD)this + 128;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 32LL))(v3, v2);
    *((_QWORD *)this + 23) = 0;
  }
  v4 = *((volatile signed __int32 **)this + 12);
  if ( v4 != nullptr && _InterlockedDecrement(v4 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedDecrement(v4 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  v5 = *((volatile signed __int32 **)this + 10);
  if ( v5 != nullptr && _InterlockedDecrement(v5 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedDecrement(v5 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  v6 = *((volatile signed __int32 **)this + 8);
  if ( v6 != nullptr && _InterlockedDecrement(v6 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedDecrement(v6 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  v7 = *((volatile signed __int32 **)this + 6);
  if ( v7 != nullptr && _InterlockedDecrement(v7 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedDecrement(v7 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v8 = *((volatile signed __int32 **)this + 4);
  if ( v8 != nullptr && _InterlockedDecrement(v8 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedDecrement(v8 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = *((volatile signed __int32 **)this + 2);
  if ( v9 != nullptr && _InterlockedDecrement(v9 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedDecrement(v9 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
}

// ==================== 0x140055510: ComputeService::Communication::BridgeClient::OnDisconnect(Transport const *) ====================
void __fastcall ComputeService::Communication::BridgeClient::OnDisconnect(
        ComputeService::Communication::BridgeClient *this,
        const Transport *a2)
{
  char v3; // di
  __int64 v4; // rcx
  __int64 v5; // rcx
  char v6; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v7[2]; // [rsp+38h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-48h] BYREF
  char *v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v3 = 0;
  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  *((_DWORD *)this + 28) = GetCurrentThreadId();
  if ( *((_DWORD *)this + 30) != 5 )
  {
    *((_DWORD *)this + 30) = 0;
    v3 = 1;
  }
  *((_DWORD *)this + 28) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 13);
  v4 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 4u && (*(_BYTE *)(v4 + 16) & 4) != 0 && (*(_QWORD *)(v4 + 24) & 4LL) == *(_QWORD *)(v4 + 24) )
  {
    v11 = 0;
    v9 = &v6;
    v6 = v3;
    v10 = 1;
    tlgWriteTransfer_EventWriteTransfer(v4, (int)&dword_1401483BC, 0, 0, 3u, &v8);
  }
  v7[1] = 0;
  v5 = *((_QWORD *)this + 23);
  v7[0] = 2;
  if ( v5 == 0 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v5 + 16LL))(v5, v7);
  if ( v3 != 0 )
    SubmitThreadpoolWork(*((PTP_WORK *)this + 24));
}

// ==================== 0x14005591c: ComputeService::Communication::BridgeClient::OnRequestMessage(ComputeService::Communication::ReadonlyJsonMessageView &) ====================
// Hidden C++ exception states: #wind=4
void __fastcall ComputeService::Communication::BridgeClient::OnRequestMessage(
        ComputeService::Communication::BridgeClient *this,
        const struct ComputeService::Communication::MessageHeader **a2)
{
  PVOID v4; // rdx
  const char *v5; // r9
  wil *v6; // rcx
  int v7; // ebx
  int *v8; // rax
  unsigned int v9; // eax
  int v10; // edx
  int v11; // [rsp+20h] [rbp-C8h]
  struct std::shared_ptr<class TransportIoContextPool> *v12; // [rsp+28h] [rbp-C0h]
  const struct std::shared_ptr<Transport> *v13; // [rsp+30h] [rbp-B8h]
  PVOID v14; // [rsp+40h] [rbp-A8h] BYREF
  __m128i v15; // [rsp+48h] [rbp-A0h] BYREF
  struct std::shared_ptr<class TransportIoContextPool> *v16; // [rsp+58h] [rbp-90h]
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *v17; // [rsp+60h] [rbp-88h]
  __int128 v18; // [rsp+68h] [rbp-80h] BYREF
  PVOID pv; // [rsp+78h] [rbp-70h] BYREF
  void **v20; // [rsp+80h] [rbp-68h] BYREF
  int v21[2]; // [rsp+88h] [rbp-60h] BYREF
  __m128i v22; // [rsp+90h] [rbp-58h]
  _QWORD v23[3]; // [rsp+A0h] [rbp-48h] BYREF
  int v24; // [rsp+B8h] [rbp-30h]
  __int64 v25; // [rsp+C0h] [rbp-28h]
  char v26; // [rsp+C8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v15.m128i_i64[0] = (__int64)a2;
  memset_0(&v20, 0, 0x50u);
  v20 = &ComputeService::ThreadErrorRecordCache::`vftable';
  *(_QWORD *)v21 = 0;
  v22 = 0;
  v23[0] = 0;
  v23[1] = &v20;
  v23[2] = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  try
  {
    pv = nullptr;
    v16 = (ComputeService::Communication::BridgeClient *)((char *)this + 24);
    v17 = (ComputeService::Communication::BridgeClient *)((char *)this + 88);
    ComputeService::Communication::StartDispatchToComputeService(
      (unsigned int)&pv,
      (_DWORD)a2,
      (_DWORD)this + 8,
      (_DWORD)this + 88,
      (__int64)this + 24,
      (__int64)this + 312);
    v4 = pv;
    if ( pv == nullptr )
    {
      v7 = *((_DWORD *)ComputeService::Communication::MessageViewBase<ComputeService::Communication::MessageHeader const,unsigned char const>::Header(a2)
           + 1);
      v8 = (int *)ComputeService::Communication::MessageViewBase<ComputeService::Communication::MessageHeader const,unsigned char const>::Header(a2);
      v9 = wil::verify_hresult<long>((wil *)0xC037010BLL, *v8);
      LODWORD(v12) = v10;
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x4BA,
        (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp",
        (const char *)v9,
        (int)"Message Type %u unknown (%u byte)",
        (const char *)v12,
        v7);
    }
    pv = nullptr;
    v14 = v4;
    *(_QWORD *)&v18 = &v14;
    if ( !TrySubmitThreadpoolCallback(
            (PTP_SIMPLE_CALLBACK)<lambda_ef40286f26171277a8a6881cf988a83e>::<lambda_invoker_cdecl>,
            v4,
            (PTP_CALLBACK_ENVIRON)((char *)this + 208)) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x93,
        (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp",
        v5);
    v6 = (wil *)pv;
    if ( pv != nullptr )
      (**(void (__fastcall ***)(PVOID, __int64))pv)(pv, 1);
  }
  catch ( ... )
  {
    LODWORD(pv) = wil::ResultFromCaughtException(v6);
    if ( (int)pv < 0 )
    {
      if ( *(_QWORD *)v15.m128i_i64[0] == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x6A,
          (unsigned int)"onecore\\vm\\compute\\common\\bridge\\MessageView.h",
          (const char *)0x8007139FLL,
          v11);
      v15 = *(__m128i *)*(_QWORD *)v15.m128i_i64[0];
      v18 = 0;
      ComputeService::Communication::SendGenericResponse(
        (ComputeService::Communication *)&v15,
        (const struct ComputeService::Communication::MessageHeader *)&v18,
        (const _GUID *)(unsigned int)pv,
        (int)v21,
        v17,
        v16,
        v13);
    }
  }
  if ( v24 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v23);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v21);
}

// ==================== 0x140055bfc: ComputeService::Communication::BridgeClient::OnTransportError(void) ====================
void __fastcall ComputeService::Communication::BridgeClient::OnTransportError(RTL_SRWLOCK *this)
{
  char v2; // di
  int v3; // esi
  __int64 v4; // rcx
  const char *v5; // [rsp+20h] [rbp-78h]
  char v6; // [rsp+30h] [rbp-68h] BYREF
  int v7; // [rsp+34h] [rbp-64h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-58h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  char *v12; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = 0;
  AcquireSRWLockExclusive(this + 13);
  *((_DWORD *)this + 28) = GetCurrentThreadId();
  v3 = *((_DWORD *)this + 30);
  if ( v3 != 0 )
  {
    if ( v3 == 1 || v3 == 2 )
    {
      *((_DWORD *)this + 31) = 1;
      v2 = 1;
      *((_DWORD *)this + 30) = 3;
    }
    else if ( v3 != 3 && v3 != 5 )
    {
      LODWORD(v5) = *((_DWORD *)this + 30);
      wil::details::in1diag3::FailFast_UnexpectedMsg(
        retaddr,
        (void *)0x43F,
        (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp",
        "unexpected state %d",
        v5);
    }
  }
  *((_DWORD *)this + 28) = 0;
  ReleaseSRWLockExclusive(this + 13);
  v4 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 4u && (*(_BYTE *)(v4 + 16) & 4) != 0 && (*(_QWORD *)(v4 + 24) & 4LL) == *(_QWORD *)(v4 + 24) )
  {
    v14 = 0;
    v11 = 0;
    v12 = &v6;
    v6 = v2;
    v9 = &v7;
    v7 = v3;
    v13 = 1;
    v10 = 4;
    tlgWriteTransfer_EventWriteTransfer(v4, (int)&dword_140148318, 0, 0, 4u, &v8);
  }
  if ( v2 != 0 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 40LL))(*((_QWORD *)this + 3));
}

// ==================== 0x140055d78: ComputeService::Communication::BridgeClient::OnTransportErrorWorker(void) ====================
void __fastcall ComputeService::Communication::BridgeClient::OnTransportErrorWorker(
        ComputeService::Communication::BridgeClient *this)
{
  __int64 v2; // rcx
  struct _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-38h] BYREF

  v2 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 4u && (*(_BYTE *)(v2 + 16) & 4) != 0 && (*(_QWORD *)(v2 + 24) & 4LL) == *(_QWORD *)(v2 + 24) )
    tlgWriteTransfer_EventWriteTransfer(v2, (int)&dword_1401482E5, 0, 0, 2u, &v3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 48LL))(*((_QWORD *)this + 3));
  ComputeService::Communication::BridgeClient::StartConnect(
    this,
    (ComputeService::Communication::BridgeClient *)((char *)this + 56));
}

