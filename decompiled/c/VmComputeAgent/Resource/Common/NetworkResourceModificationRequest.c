// Binary: VmComputeAgent.exe
// Group:  Resource/Common/NetworkResourceModificationRequest.c
// Functions: 1

// ==================== 0x140098984: Resource::Common::NetworkResourceModificationRequest::~NetworkResourceModificationRequest(void) ====================
void __fastcall Resource::Common::NetworkResourceModificationRequest::~NetworkResourceModificationRequest(
        Resource::Common::NetworkResourceModificationRequest *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Resource::Common::NetworkResourceModificationRequest *)((char *)this + 24));
}

