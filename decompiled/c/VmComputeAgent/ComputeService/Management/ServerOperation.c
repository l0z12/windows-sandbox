// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/ServerOperation.c
// Functions: 1

// ==================== 0x1400dd7b8: ComputeService::Management::ServerOperation::~ServerOperation(void) ====================
void __fastcall ComputeService::Management::ServerOperation::~ServerOperation(
        ComputeService::Management::ServerOperation *this)
{
  volatile signed __int32 *v2; // rbx
  void *v3; // rcx

  std::vector<std::shared_ptr<ComputeService::Management::ServerOperation>>::~vector<std::shared_ptr<ComputeService::Management::ServerOperation>>((ComputeService::Management::ServerOperation *)((char *)this + 80));
  std::vector<ComputeService::Resources::ServerResource>::~vector<ComputeService::Resources::ServerResource>((ComputeService::Management::ServerOperation *)((char *)this + 56));
  v2 = *((volatile signed __int32 **)this + 6);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v3 = *((void **)this + 4);
  if ( v3 != nullptr )
    operator delete(v3, 0x1Cu);
}

