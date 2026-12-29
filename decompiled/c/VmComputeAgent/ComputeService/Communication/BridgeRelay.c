// Binary: VmComputeAgent.exe
// Group:  ComputeService/Communication/BridgeRelay.c
// Functions: 6

// ==================== 0x140105a9c: ComputeService::Communication::BridgeRelay::~BridgeRelay(void) ====================
void __fastcall ComputeService::Communication::BridgeRelay::~BridgeRelay(
        ComputeService::Communication::BridgeRelay *this)
{
  void *v2; // rcx
  const char *v3; // r9
  void *v4; // rcx
  const char *v5; // r9
  void *v6; // rcx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_QWORD *)this = &ComputeService::Communication::BridgeRelay::`vftable';
  TransportRelay::Stop((ComputeService::Communication::BridgeRelay *)((char *)this + 8), false);
  v2 = *((void **)this + 33);
  if ( v2 != nullptr && !CloseHandle(v2) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
  v4 = *((void **)this + 32);
  if ( v4 != nullptr && !CloseHandle(v4) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v5);
  v6 = *((void **)this + 31);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v7);
  TransportRelay::~TransportRelay((ComputeService::Communication::BridgeRelay *)((char *)this + 8));
}

// ==================== 0x140105e38: ComputeService::Communication::BridgeRelay::CreateSocketTransport(ComputeService::Communication::BridgeRelayProperties const &) ====================
// Hidden C++ exception states: #wind=2
_OWORD *__fastcall ComputeService::Communication::BridgeRelay::CreateSocketTransport(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  __int128 v4; // rdi
  __int64 v5; // rcx
  __int128 v7; // [rsp+38h] [rbp-61h] BYREF
  int v8; // [rsp+48h] [rbp-51h] BYREF
  char v9; // [rsp+4Ch] [rbp-4Dh]
  __m128i v10; // [rsp+50h] [rbp-49h] BYREF
  __m128i v11; // [rsp+60h] [rbp-39h] BYREF
  char v12; // [rsp+70h] [rbp-29h]
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+80h] [rbp-19h] BYREF
  __int128 *v14; // [rsp+A0h] [rbp+7h]
  int v15; // [rsp+A8h] [rbp+Fh]
  int v16; // [rsp+ACh] [rbp+13h]
  __m128i *v17; // [rsp+B0h] [rbp+17h]
  int v18; // [rsp+B8h] [rbp+1Fh]
  int v19; // [rsp+BCh] [rbp+23h]
  __m128i *v20; // [rsp+C0h] [rbp+27h]
  int v21; // [rsp+C8h] [rbp+2Fh]
  int v22; // [rsp+CCh] [rbp+33h]

  *(_QWORD *)&v7 = a2;
  v8 = 2;
  v9 = *(_BYTE *)(a3 + 32);
  v10 = *(__m128i *)a3;
  v11 = *(__m128i *)(a3 + 16);
  v12 = *(_BYTE *)(a3 + 33);
  *((_QWORD *)&v4 + 1) = operator new(0x198u);
  **((_OWORD **)&v4 + 1) = 0;
  *(_DWORD *)(*((_QWORD *)&v4 + 1) + 8LL) = 1;
  *(_DWORD *)(*((_QWORD *)&v4 + 1) + 12LL) = 1;
  **((_QWORD **)&v4 + 1) = &std::_Ref_count_obj2<SocketTransport>::`vftable';
  *(_QWORD *)&v4 = *((_QWORD *)&v4 + 1) + 16LL;
  SocketTransport::SocketTransport((SocketTransport *)(*((_QWORD *)&v4 + 1) + 16LL));
  v7 = v4;
  (**(void (__fastcall ***)(__int64, int *))(*((_QWORD *)&v4 + 1) + 16LL))(*((_QWORD *)&v4 + 1) + 16LL, &v8);
  v5 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v5 > 4u && *(char *)(v5 + 16) < 0 && (*(_QWORD *)(v5 + 24) & 0x80LL) == *(_QWORD *)(v5 + 24) )
  {
    *(_QWORD *)&v7 = *((_QWORD *)&v4 + 1) + 16LL;
    v20 = &v11;
    v21 = 16;
    v22 = 0;
    v17 = &v10;
    v18 = 16;
    v19 = 0;
    v14 = &v7;
    v15 = 8;
    v16 = 0;
    tlgWriteTransfer_EventWriteTransfer(v5, (int)&dword_14014F52C, 0, 0, 5u, &v13);
  }
  *a2 = v4;
  return a2;
}

// ==================== 0x140105fa0: ComputeService::Communication::BridgeRelay::OnConnectComplete(TransportRelay const *,Transport const *) ====================
void __fastcall ComputeService::Communication::BridgeRelay::OnConnectComplete(
        HANDLE *this,
        const TransportRelay *a2,
        const Transport *a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(*(this + 31)) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9D3,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
}

// ==================== 0x140105fe0: ComputeService::Communication::BridgeRelay::OnError(TransportRelay const *,long) ====================
void __fastcall ComputeService::Communication::BridgeRelay::OnError(
        ComputeService::Communication::BridgeRelay *this,
        const TransportRelay *a2,
        int a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *((_DWORD *)this + 68) = a3;
  if ( !SetEvent(*((HANDLE *)this + 33)) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9D3,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v3);
}

// ==================== 0x140106030: ComputeService::Communication::BridgeRelay::OnStartComplete(TransportRelay const *,void *) ====================
void __fastcall ComputeService::Communication::BridgeRelay::OnStartComplete(
        ComputeService::Communication::BridgeRelay *this,
        const struct TransportRelay *a2,
        void *a3)
{
  SetEvent(a3);
}

// ==================== 0x140106048: ComputeService::Communication::BridgeRelay::WaitForRelayEvent(void *) ====================
void __fastcall ComputeService::Communication::BridgeRelay::WaitForRelayEvent(
        ComputeService::Communication::BridgeRelay *this,
        void *a2)
{
  void *v2; // rax
  DWORD v4; // eax
  int v5; // edx
  const char *v6; // r9
  unsigned int v7; // eax
  const char *v8; // [rsp+28h] [rbp-30h]
  HANDLE Handles[2]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = *((void **)this + 33);
  Handles[1] = a2;
  Handles[0] = v2;
  v4 = WaitForMultipleObjects(2u, Handles, false, 0xFFFFFFFF);
  if ( v4 == 0 )
  {
    v7 = wil::verify_hresult<long>((wil *)*((unsigned int *)this + 68), v5);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0xBA,
      (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgerelay.cpp",
      (const char *)v7,
      (int)"Transport Error",
      v8);
  }
  if ( v4 == -1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xC2,
      (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgerelay.cpp",
      v6);
}

