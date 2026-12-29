// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_VFPOutBoundNATResource_VariableSet.c
// Functions: 1

// ==================== 0x180196210: HNS::Service::Resource::VFPOutBoundNATResource::VariableSet::~VariableSet(void) ====================
void __fastcall HNS::Service::Resource::VFPOutBoundNATResource::VariableSet::~VariableSet(
        HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *this)
{
  volatile signed __int32 *v2; // rbx

  std::vector<std::wstring>::_Tidy((HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *)((char *)this + 80));
  std::vector<std::wstring>::_Tidy((HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *)((char *)this + 56));
  std::wstring::~wstring((HNS::Service::Resource::VFPOutBoundNATResource::VariableSet *)((char *)this + 24));
  v2 = *((volatile signed __int32 **)this + 2);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}

