// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/OrchestratorCallContext.c
// Functions: 1

// ==================== 0x140041370: ComputeService::Management::OrchestratorCallContext::~OrchestratorCallContext(void) ====================
void __fastcall ComputeService::Management::OrchestratorCallContext::~OrchestratorCallContext(
        ComputeService::Management::OrchestratorCallContext *this)
{
  volatile signed __int32 *v2; // rbx

  ComputeService::Management::RetireServerOperation::~RetireServerOperation((ComputeService::Management::OrchestratorCallContext *)((char *)this + 16));
  v2 = *((volatile signed __int32 **)this + 1);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}

