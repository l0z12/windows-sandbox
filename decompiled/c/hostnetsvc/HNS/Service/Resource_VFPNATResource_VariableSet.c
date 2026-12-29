// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_VFPNATResource_VariableSet.c
// Functions: 1

// ==================== 0x180194230: HNS::Service::Resource::VFPNATResource::VariableSet::~VariableSet(void) ====================
void __fastcall HNS::Service::Resource::VFPNATResource::VariableSet::~VariableSet(
        HNS::Service::Resource::VFPNATResource::VariableSet *this)
{
  volatile signed __int32 *v2; // rbx

  std::wstring::~wstring((HNS::Service::Resource::VFPNATResource::VariableSet *)((char *)this + 32));
  v2 = *((volatile signed __int32 **)this + 2);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}

