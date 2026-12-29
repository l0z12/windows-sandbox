// Binary: VmComputeAgent.exe
// Group:  ComputeService/Management/RundownReferenceHolder.c
// Functions: 1

// ==================== 0x1400b8a78: ComputeService::Management::RundownReferenceHolder::~RundownReferenceHolder(void) ====================
void __fastcall ComputeService::Management::RundownReferenceHolder::~RundownReferenceHolder(
        ComputeService::Management::RundownReference **this)
{
  ComputeService::Management::RundownReference *v1; // rcx

  v1 = *this;
  if ( v1 != nullptr )
    ComputeService::Management::RundownReference::Exit(v1);
}

