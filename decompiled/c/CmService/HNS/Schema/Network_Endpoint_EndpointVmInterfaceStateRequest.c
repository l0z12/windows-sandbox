// Binary: CmService.dll
// Group:  HNS/Schema/Network_Endpoint_EndpointVmInterfaceStateRequest.c
// Functions: 1

// ==================== 0x1801899a8: HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest::~EndpointVmInterfaceStateRequest(void) ====================
void __fastcall HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest::~EndpointVmInterfaceStateRequest(
        HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest *this)
{
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest *)((char *)this + 24));
}

