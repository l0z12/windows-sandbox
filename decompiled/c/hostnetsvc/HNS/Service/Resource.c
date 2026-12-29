// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource.c
// Functions: 1

// ==================== 0x180195ebc: HNS::Service::Resource::AllocateResourceOfType<HNS::Service::Resource::VFPOutBoundNATResource,HNS::Service::Resources::ResourceType,ulong,HNS::Service::Resource::VFPOutBoundNATResource::VariableSet * const &>(HNS::Service::Resource::VFPOutBoundNATResource *,HNS::Service::Resources::ResourceType &&,ulong &&,HNS::Service::Resource::VFPOutBoundNATResource::VariableSet * const &) ====================
// Hidden C++ exception states: #wind=1
std::shared_ptr<class HNS::Service::Network::FSELayer> *__fastcall HNS::Service::Resource::AllocateResourceOfType<HNS::Service::Resource::VFPOutBoundNATResource,enum HNS::Service::Resources::ResourceType,unsigned long,HNS::Service::Resource::VFPOutBoundNATResource::VariableSet * const &>(
        std::shared_ptr<class HNS::Service::Network::FSELayer> *this,
        __int64 a2,
        ResourceType *a3,
        unsigned int *a4,
        HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *const *a5)
{
  _DWORD *v9; // [rsp+58h] [rbp+10h]

  v9 = operator new(0xF90u);
  *(_OWORD *)v9 = 0;
  v9[2] = 1;
  v9[3] = 1;
  *(_QWORD *)v9 = &std::_Ref_count_obj2<HNS::Service::Resource::VFPOutBoundNATResource>::`vftable';
  HNS::Service::Resource::VFPOutBoundNATResource::VFPOutBoundNATResource(
    (HNS::Service::Resource::VFPOutBoundNATResource *)(v9 + 4),
    *a3,
    *a4,
    *a5);
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  std::shared_ptr<HNS::Service::Network::FSELayer>::_Set_ptr_rep_and_enable_shared<HNS::Service::Network::FSELayer>(
    this,
    (struct HNS::Service::Network::FSELayer *const)(v9 + 4),
    (struct std::_Ref_count_base *const)v9);
  return this;
}

