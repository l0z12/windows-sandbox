// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/VmDirectOrchestrator.c
// Functions: 1

// ==================== 0x1400a5870: ComputeService::Management::VmDirectOrchestrator::Register(void) ====================
static void __fastcall ComputeService::Management::VmDirectOrchestrator::Register()
{
  char *v0; // rdi
  volatile signed __int32 *v1; // rbx
  const char *v2; // [rsp+28h] [rbp-20h]
  _QWORD v3[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = (char *)operator new(0x20u);
  *(_OWORD *)v0 = 0;
  *((_DWORD *)v0 + 2) = 1;
  *((_DWORD *)v0 + 3) = 1;
  *(_QWORD *)v0 = &std::_Ref_count_obj2<ComputeService::Management::VmDirectOrchestrator>::`vftable';
  *((_OWORD *)v0 + 1) = 0;
  *((_QWORD *)v0 + 2) = &ComputeService::Management::VmDirectOrchestrator::`vftable'{for `ComputeService::Management::IComputeSystemOrchestrator'};
  *((_QWORD *)v0 + 3) = &ComputeService::Management::VmDirectOrchestrator::`vftable'{for `ComputeService::Management::ILifecycleNotificationOrchestrator'};
  _InterlockedIncrement((volatile signed __int32 *)v0 + 2);
  v3[0] = v0 + 16;
  v3[1] = v0;
  ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IComputeSystemOrchestrator>::Register(
    (ComputeService::Management::ComputeSystemType)5,
    (const struct std::shared_ptr<class ComputeService::Management::IComputeSystemOrchestrator> *)v3);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v0 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *))v0)(v0);
    if ( _InterlockedDecrement((volatile signed __int32 *)v0 + 3) == 0 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v0 + 8LL))(v0);
  }
  _InterlockedIncrement((volatile signed __int32 *)v0 + 2);
  wil::details::in1diag3::FailFast_IfFalseMsg(
    retaddr,
    (void *)0x2E,
    (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\OrchestratorRegistry.h",
    (const char *)(qword_140173340 == 0),
    "Duplicate orchestrator registration",
    v2);
  _InterlockedIncrement((volatile signed __int32 *)v0 + 2);
  qword_140173340 = (unsigned __int64)(v0 + 24) & -(__int64)(v0 + 16 != nullptr);
  v1 = (volatile signed __int32 *)qword_140173348;
  qword_140173348 = (__int64)v0;
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v0 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *))v0)(v0);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v0 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v0 + 8LL))(v0);
  }
  if ( _InterlockedDecrement((volatile signed __int32 *)v0 + 2) == 0 )
  {
    (**(void (__fastcall ***)(void *))v0)(v0);
    if ( _InterlockedDecrement((volatile signed __int32 *)v0 + 3) == 0 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v0 + 8LL))(v0);
  }
}

