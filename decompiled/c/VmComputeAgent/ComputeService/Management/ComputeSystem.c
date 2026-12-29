// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ComputeSystem.c
// Functions: 1

// ==================== 0x140049fac: ComputeService::Management::ComputeSystem::GetOrchestratorAs<ComputeService::Management::IComputeSystemOrchestrator>(void) ====================
struct ComputeService::Management::IComputeSystemOrchestrator *__fastcall ComputeService::Management::ComputeSystem::GetOrchestratorAs<ComputeService::Management::IComputeSystemOrchestrator>(
        ComputeService::Management::ComputeSystem *this)
{
  struct ComputeService::Management::IComputeSystemOrchestrator *result; // rax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  result = (struct ComputeService::Management::IComputeSystemOrchestrator *)ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IComputeSystemOrchestrator>::Orchestrators[2 * *(int *)(*(_QWORD *)this + 40LL)];
  if ( result == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\OrchestratorRegistry.h",
      (const char *)0x80070032LL,
      v2);
  return result;
}

