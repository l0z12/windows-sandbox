// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_VFPRouteResource.c
// Functions: 1

// ==================== 0x18020a440: HNS::Service::Resource::VFPRouteResource::RemoveEndpoint(_GUID const &) ====================
void __fastcall HNS::Service::Resource::VFPRouteResource::RemoveEndpoint(RTL_SRWLOCK *this, const _GUID *a2)
{
  _QWORD v4[4]; // [rsp+28h] [rbp-20h] BYREF

  HNSTraceProvider::TraceEnter("HNS::Service::Resource::VFPRouteResource::RemoveEndpoint", 0x2C6u);
  AcquireSRWLockExclusive(this + 5);
  std::vector<std::shared_ptr<HNS::Service::Network::Endpoint>>::vector<std::shared_ptr<HNS::Service::Network::Endpoint>>(
    (std::vector<class std::shared_ptr<HNS::Service::Network::Endpoint>, class std::allocator<class std::shared_ptr<HNS::Service::Network::Endpoint>>> *)v4,
    (const std::vector<class std::shared_ptr<HNS::Service::Network::Endpoint>, class std::allocator<class std::shared_ptr<HNS::Service::Network::Endpoint>>> *)(this + 158));
  if ( ((v4[1] - v4[0]) & 0xFFFFFFFFFFFFFFF0uLL) == 0x10 )
    HNS::Service::Resource::VFPRouteResource::UnSubscribeEvents((HNS::Service::Resource::VFPRouteResource *)(this + 32));
  HNS::Service::Resource::VFPRouteResource::Deallocate((HNS::Service::Resource::VFPRouteResource *)this);
  HNS::Service::Resource::PolicyListResource::RemoveEndpointUnderLock(
    (HNS::Service::Resource::PolicyListResource *)this,
    a2);
  HNS::Service::Resource::VFPRouteResource::Allocate((HNS::Service::Resource::VFPRouteResource *)this);
  std::vector<std::shared_ptr<HNS::Service::Policy::DependentRuleInfo>>::~vector<std::shared_ptr<HNS::Service::Policy::DependentRuleInfo>>((std::vector<class std::shared_ptr<struct HNS::Service::Policy::DependentRuleInfo>, class std::allocator<class std::shared_ptr<struct HNS::Service::Policy::DependentRuleInfo>>> *)v4);
  if ( this != (RTL_SRWLOCK *)-40LL )
    ReleaseSRWLockExclusive(this + 5);
  HNSTraceProvider::TraceSuccess("HNS::Service::Resource::VFPRouteResource::RemoveEndpoint", 0x2DCu);
}

