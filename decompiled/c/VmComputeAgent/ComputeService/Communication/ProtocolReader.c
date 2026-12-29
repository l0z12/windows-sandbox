// Binary: VmComputeAgent.exe
// Group:  ComputeService/Communication/ProtocolReader.c
// Functions: 2

// ==================== 0x140059de0: ComputeService::Communication::ProtocolReader::InitializeIoContext(TransportIoContext *) ====================
void __fastcall ComputeService::Communication::ProtocolReader::InitializeIoContext(
        ComputeService::Communication::ProtocolReader *this,
        TransportIoContext *a2)
{
  TransportIoContext::Clear(a2);
  *((_DWORD *)a2 + 10) = 16;
  *((_DWORD *)this + 88) = 0;
  *((_DWORD *)this + 89) = 16;
  *((_QWORD *)this + 1) = a2;
}

// ==================== 0x140059e30: ComputeService::Communication::ProtocolReader::ProcessReceive(TransportIoContext *,ComputeService::Communication::ReadonlyJsonMessageView *) ====================
char __fastcall ComputeService::Communication::ProtocolReader::ProcessReceive(
        ComputeService::Communication::ProtocolReader *this,
        TransportIoContext *a2,
        struct ComputeService::Communication::ReadonlyJsonMessageView *a3)
{
  char v3; // r9
  int v5; // ecx
  int v6; // ecx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = 0;
  if ( *((_QWORD *)this + 1) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x124,
      (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeprotocolreader.cpp",
      (const char *)0x8007139FLL,
      v9);
  if ( a2 != *((TransportIoContext **)this + 1) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x129,
      (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeprotocolreader.cpp",
      (const char *)0x80070057LL,
      v9);
  v5 = *((_DWORD *)this + 88);
  if ( v5 == 0 )
    return ComputeService::Communication::Details::ReceiveHeader(
             (ComputeService::Communication::ProtocolReader *)((char *)this + 16),
             a2,
             a3);
  v6 = v5 - 1;
  if ( v6 == 0 )
    return ComputeService::Communication::Details::ReceiveHeader(
             (ComputeService::Communication::ProtocolReader *)((char *)this + 16),
             a2,
             a3);
  if ( v6 == 1 )
    return ComputeService::Communication::Details::ReceivePayload(
             (ComputeService::Communication::ProtocolReader *)((char *)this + 16),
             a2,
             a3,
             nullptr);
  return v3;
}

