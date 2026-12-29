// Binary: VmComputeAgent.exe
// Group:  Resource/Common/ResourceModificationRequestResponse.c
// Functions: 1

// ==================== 0x140098aac: Resource::Common::ResourceModificationRequestResponse::~ResourceModificationRequestResponse(void) ====================
void __fastcall Resource::Common::ResourceModificationRequestResponse::~ResourceModificationRequestResponse(
        Resource::Common::ResourceModificationRequestResponse *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Resource::Common::ResourceModificationRequestResponse *)((char *)this + 8));
}

