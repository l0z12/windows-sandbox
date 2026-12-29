// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_NATPolicyResource_VariableSet.c
// Functions: 1

// ==================== 0x18018e27c: HNS::Service::Resource::NATPolicyResource::VariableSet::~VariableSet(void) ====================
void __fastcall HNS::Service::Resource::NATPolicyResource::VariableSet::~VariableSet(
        HNS::Service::Resource::NATPolicyResource::VariableSet *this)
{
  volatile signed __int32 *v2; // rbx

  std::vector<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>::_Tidy((HNS::Service::Resource::NATPolicyResource::VariableSet *)((char *)this + 24));
  v2 = *((volatile signed __int32 **)this + 2);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}

