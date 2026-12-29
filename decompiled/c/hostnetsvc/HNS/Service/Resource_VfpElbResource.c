// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_VfpElbResource.c
// Functions: 1

// ==================== 0x1802034b0: HNS::Service::Resource::VfpElbResource::RemoveEndpoint(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Resource::VfpElbResource::RemoveEndpoint(
        HNS::Service::Resource::VfpElbResource *this,
        const _GUID *a2)
{
  HNSObject *v6; // [rsp+60h] [rbp+18h] BYREF
  PSRWLOCK SRWLock; // [rsp+68h] [rbp+20h] BYREF

  (*(void (__fastcall **)(char *, PSRWLOCK *))(*((_QWORD *)this + 4) + 8LL))((char *)this + 32, &SRWLock);
  try
  {
    (*(void (__fastcall **)(HNS::Service::Resource::VfpElbResource *))(*(_QWORD *)this + 208LL))(this);
    HNS::Service::Resource::PolicyListResource::RemoveEndpointUnderLock(this, a2);
    (*(void (__fastcall **)(HNS::Service::Resource::VfpElbResource *, HNSObject **))(*(_QWORD *)this + 200LL))(
      this,
      &v6);
    if ( v6 != nullptr )
      HNSObject::Release(v6);
  }
  catch ( ... )
  {
    HNS::Service::Resource::PolicyListResource::RemoveEndpointUnderLock(this, a2);
    throw;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
}

