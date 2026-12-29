// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_PolicyListResource.c
// Functions: 2

// ==================== 0x180216ab0: HNS::Service::Resource::PolicyListResource::RemoveEndpoint(_GUID const &) ====================
void __fastcall HNS::Service::Resource::PolicyListResource::RemoveEndpoint(
        HNS::Service::Resource::PolicyListResource *this,
        const _GUID *a2)
{
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(char *, PSRWLOCK *))(*((_QWORD *)this + 4) + 8LL))((char *)this + 32, &SRWLock);
  HNS::Service::Resource::PolicyListResource::RemoveEndpointUnderLock(this, a2);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
}

// ==================== 0x180216b08: HNS::Service::Resource::PolicyListResource::RemoveEndpointUnderLock(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Resource::PolicyListResource::RemoveEndpointUnderLock(
        HNS::Service::Resource::PolicyListResource *this,
        const _GUID *a2)
{
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *v4; // rbx
  struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *v5; // rsi
  volatile signed __int32 *v6; // rbx
  _GUID v7; // [rsp+28h] [rbp-20h] BYREF

  v4 = *((struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> **)this + 158);
  while ( v4 != *((struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> **)this + 159) )
  {
    HNSObject::Get<_GUID>(
      *(HNSObject **)(*(_QWORD *)v4 + 808LL),
      &v7,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)v4 + 752LL));
    v4 = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)((char *)v4 + 16);
    if ( *(_QWORD *)&v7.Data1 == *(_QWORD *)&a2->Data1 && *(_QWORD *)v7.Data4 == *(_QWORD *)a2->Data4 )
    {
      v5 = *((struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> **)this + 159);
      while ( v4 != v5 )
      {
        std::shared_ptr<HNS::Service::Core::NamespaceEntityManager>::operator=(
          (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)((char *)v4 - 16),
          v4);
        v4 = (struct std::shared_ptr<class HNS::Service::Core::NamespaceEntityManager> *)((char *)v4 + 16);
      }
      v6 = *(volatile signed __int32 **)(*((_QWORD *)this + 159) - 8LL);
      if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        if ( _InterlockedDecrement(v6 + 3) == 0 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
      }
      *((_QWORD *)this + 159) -= 16LL;
      return;
    }
  }
}

