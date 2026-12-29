// Binary: VmComputeAgent.exe
// Group:  ComputeService/ContainerProcess/ProcessState.c
// Functions: 1

// ==================== 0x14002e778: ComputeService::ContainerProcess::ProcessState::~ProcessState(void) ====================
// attributes: thunk
void __fastcall ComputeService::ContainerProcess::ProcessState::~ProcessState(
        ComputeService::ContainerProcess::ProcessState *this)
{
  std::map<unsigned long,ComputeService::ContainerProcess::Process>::~map<unsigned long,ComputeService::ContainerProcess::Process>(this);
}

