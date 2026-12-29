// Binary: hostnetsvc.dll
// Group:  HNS/Service/Policy_VFPRoutePolicy.c
// Functions: 1

// ==================== 0x18019c920: HNS::Service::Policy::VFPRoutePolicy::RemoveEndpoint(_GUID const &) ====================
void __fastcall HNS::Service::Policy::VFPRoutePolicy::RemoveEndpoint(
        HNS::Service::Policy::VFPRoutePolicy *this,
        const _GUID *a2)
{
  HNS::Service::Resource::VFPRouteResource **v2; // rdi
  HNS::Service::Resource::VFPRouteResource **i; // rbx

  v2 = *((HNS::Service::Resource::VFPRouteResource ***)this + 19);
  for ( i = *((HNS::Service::Resource::VFPRouteResource ***)this + 18); i != v2; i += 2 )
    HNS::Service::Resource::VFPRouteResource::RemoveEndpoint(*i, a2);
}

