// Binary: VmComputeAgent.exe
// Group:  ComputeService/Process/ProcessRelaySet.c
// Functions: 5

// ==================== 0x1401015b0: ComputeService::Process::ProcessRelaySet::IsActive(void) ====================
bool __fastcall ComputeService::Process::ProcessRelaySet::IsActive(ComputeService::Process::ProcessRelaySet *this)
{
  return *((_QWORD *)this + 2) != 0;
}

// ==================== 0x1401015c0: ComputeService::Process::ProcessRelaySet::Stop(void) ====================
void __fastcall ComputeService::Process::ProcessRelaySet::Stop(ComputeService::Process::ProcessRelaySet *this)
{
  _QWORD *v1; // rdi
  _QWORD *i; // rbx

  v1 = *((_QWORD **)this + 1);
  for ( i = (_QWORD *)*v1; i != v1; i = (_QWORD *)*i )
    TransportRelay::Stop((TransportRelay *)(i + 3), true);
}

// ==================== 0x140101600: ComputeService::Process::ProcessRelaySet::WaitForAllConnectWorkers(void) ====================
void __fastcall ComputeService::Process::ProcessRelaySet::WaitForAllConnectWorkers(
        ComputeService::Process::ProcessRelaySet *this)
{
  __int64 **v1; // rdi
  __int64 **i; // rbx

  v1 = *((__int64 ***)this + 1);
  for ( i = (__int64 **)*v1; i != v1; i = (__int64 **)*i )
    ComputeService::Communication::BridgeRelay::WaitForRelayEvent(
      (ComputeService::Communication::BridgeRelay *)(i + 2),
      i[27]);
}

// ==================== 0x140101640: ComputeService::Process::ProcessRelaySet::WaitForAllLeftConnections(void) ====================
void __fastcall ComputeService::Process::ProcessRelaySet::WaitForAllLeftConnections(
        ComputeService::Process::ProcessRelaySet *this)
{
  __int64 **v1; // rdi
  __int64 **i; // rbx

  v1 = *((__int64 ***)this + 1);
  for ( i = (__int64 **)*v1; i != v1; i = (__int64 **)*i )
    ComputeService::Communication::BridgeRelay::WaitForRelayEvent(
      (ComputeService::Communication::BridgeRelay *)(i + 2),
      i[33]);
}

// ==================== 0x140101680: ComputeService::Process::ProcessRelaySet::WaitForAllRelayStarts(void) ====================
void __fastcall ComputeService::Process::ProcessRelaySet::WaitForAllRelayStarts(
        ComputeService::Process::ProcessRelaySet *this)
{
  __int64 **v1; // rdi
  __int64 **i; // rbx

  v1 = *((__int64 ***)this + 1);
  for ( i = (__int64 **)*v1; i != v1; i = (__int64 **)*i )
    ComputeService::Communication::BridgeRelay::WaitForRelayEvent(
      (ComputeService::Communication::BridgeRelay *)(i + 2),
      i[34]);
}

