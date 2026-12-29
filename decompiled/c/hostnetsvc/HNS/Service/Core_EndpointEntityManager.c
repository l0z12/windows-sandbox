// Binary: hostnetsvc.dll
// Group:  HNS/Service/Core_EndpointEntityManager.c
// Functions: 4

// ==================== 0x18027db90: HNS::Service::Core::EndpointEntityManager::Destroy(_GUID const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Core::EndpointEntityManager::Destroy(
        HNS::Service::Core::EndpointEntityManager *this,
        const _GUID *a2)
{
  unsigned __int8 v4; // r9
  HNS::Service::Core::StorageManager *v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rbx
  __int64 v8; // rbx
  __m128i v9; // [rsp+30h] [rbp-20h] BYREF
  __m128i v10; // [rsp+40h] [rbp-10h] BYREF

  HNSTraceProvider::TraceEnter("HNS::Service::Core::EndpointEntityManager::Destroy", 0x73u);
  HNSTraceProvider::TraceSuccess(
    "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Network::Endpoint> >::Remove",
    0x58u);
  HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Remove(
    (char *)this + 136,
    &v9,
    a2);
  v5 = *((HNS::Service::Core::StorageManager **)this + 47);
  v6 = v9.m128i_i64[1];
  if ( v9.m128i_i64[1] != 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v9.m128i_i64[1] + 8), 1u);
    v6 = v9.m128i_i64[1];
  }
  v10 = v9;
  HNS::Service::Core::StorageManager::Delete(
    v5,
    (StorageObjectGroup)1,
    (const struct std::shared_ptr<HNS::Service::Interface::IEntity> *)&v10,
    v4);
  if ( v10.m128i_i64[1] != 0 )
  {
    if ( _InterlockedDecrement((volatile signed __int32 *)(v10.m128i_i64[1] + 8)) == 0 )
    {
      v7 = v10.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v10.m128i_i64[1])(v10.m128i_i64[1]);
      if ( _InterlockedDecrement((volatile signed __int32 *)(v7 + 12)) == 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10.m128i_i64[1] + 8LL))(v10.m128i_i64[1]);
    }
    v6 = v9.m128i_i64[1];
  }
  if ( v6 != 0 && _InterlockedDecrement((volatile signed __int32 *)(v6 + 8)) == 0 )
  {
    v8 = v9.m128i_i64[1];
    (**(void (__fastcall ***)(__int64))v9.m128i_i64[1])(v9.m128i_i64[1]);
    if ( _InterlockedDecrement((volatile signed __int32 *)(v8 + 12)) == 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9.m128i_i64[1] + 8LL))(v9.m128i_i64[1]);
  }
}

// ==================== 0x18027dcc0: HNS::Service::Core::EndpointEntityManager::DestroyDegraded(_GUID const &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Core::EndpointEntityManager::DestroyDegraded(
        HNS::Service::Core::EndpointEntityManager *this,
        const _GUID *a2)
{
  unsigned __int8 v4; // r9
  volatile signed __int32 *v5; // rbx
  HNS::Service::Core::StorageManager *v6; // rcx
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rbx
  HNS::Service::Interface::IEntity *v9[2]; // [rsp+30h] [rbp-30h] BYREF
  __m128i v10; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+50h] [rbp-10h] BYREF
  volatile signed __int32 *v12; // [rsp+58h] [rbp-8h]
  HNS::Service::Interface::IEntity **v13; // [rsp+80h] [rbp+20h] BYREF

  HNSTraceProvider::TraceEnter("HNS::Service::Core::EndpointEntityManager::DestroyDegraded", 0x87u);
  HNSTraceProvider::TraceSuccess(
    "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Network::Endpoint> >::FindDegradedNoThrow",
    0x89u);
  HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::Subnet>>::FindNoThrow(
    (char *)this + 216,
    v9,
    a2);
  if ( v9[0] == nullptr )
    goto LABEL_16;
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Interface::IEntity *)((char *)v9[0] + 496)) == 6 )
  {
LABEL_6:
    HNSTraceProvider::TraceSuccess(
      "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Network::Endpoint> >::RemoveDegraded",
      0x81u);
    HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Remove(
      (char *)this + 216,
      v11,
      a2);
    if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      v5 = v12;
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
    }
    v6 = *((HNS::Service::Core::StorageManager **)this + 47);
    if ( v9[1] != nullptr )
      _InterlockedAdd((volatile signed __int32 *)v9[1] + 2, 1u);
    v10 = *(__m128i *)v9;
    HNS::Service::Core::StorageManager::Delete(
      v6,
      (StorageObjectGroup)1,
      (const struct std::shared_ptr<HNS::Service::Interface::IEntity> *)&v10,
      v4);
    if ( v10.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v10.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      v7 = v10.m128i_i64[1];
      (**(void (__fastcall ***)(__int64))v10.m128i_i64[1])(v10.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10.m128i_i64[1] + 8LL))(v10.m128i_i64[1]);
    }
    goto LABEL_16;
  }
  if ( HNS::Service::Interface::IEntity::DecrementObjBackOFFCount(v9[0]) == 0 )
  {
    v13 = v9;
    if ( (int)wil::ResultFromException<<lambda_1cda7e69926639b8ef6781b540c7c442> >(&v13) < 0 )
    {
      HNS::Service::Interface::IEntity::IncrementObjBackOFFCount(v9[0]);
LABEL_16:
      HNSTraceProvider::TraceSuccess("HNS::Service::Core::EndpointEntityManager::DestroyDegraded", 0xAAu);
      goto LABEL_17;
    }
    goto LABEL_6;
  }
LABEL_17:
  v8 = (volatile signed __int32 *)v9[1];
  if ( v9[1] != nullptr && _InterlockedDecrement((volatile signed __int32 *)v9[1] + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedDecrement(v8 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
}

// ==================== 0x18027e130: HNS::Service::Core::EndpointEntityManager::Start(void) ====================
void __fastcall HNS::Service::Core::EndpointEntityManager::Start(HNS::Service::Core::EndpointEntityManager *this)
{
  HNSTraceProvider::TraceEnter("HNS::Service::Core::EndpointEntityManager::Start", 0x2Du);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Subnet>>::Start(this);
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::EndpointEntityManager::Start", 0x30u);
}

// ==================== 0x18027e170: HNS::Service::Core::EndpointEntityManager::Stop(void) ====================
void __fastcall HNS::Service::Core::EndpointEntityManager::Stop(RTL_SRWLOCK *this)
{
  HNSTraceProvider::TraceEnter("HNS::Service::Core::EndpointEntityManager::Stop", 0x38u);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Endpoint>>::UnLoad((HNS::Service::Core::EntityManager<class std::shared_ptr<HNS::Service::Network::Endpoint>> *)this);
  HNS::Service::Interface::IManager::Stop((HNS::Service::Interface::IManager *)this);
  AcquireSRWLockExclusive(this + 18);
  std::_Hash<std::_Umap_traits<_GUID,std::shared_ptr<HNS::Service::Network::Endpoint>,std::_Uhash_compare<_GUID,HNS::Service::Common::GuidHash,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Network::Endpoint>>>,0>>::clear((std::_Hash<class std::_Umap_traits<_GUID, class std::shared_ptr<class HNS::Service::Network::Endpoint>, class std::_Uhash_compare<_GUID, struct HNS::Service::Common::GuidHash, struct std::equal_to<_GUID>>, class std::allocator<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Network::Endpoint>>>, 0>> *)(this + 19));
  if ( this != (RTL_SRWLOCK *)-144LL )
    ReleaseSRWLockExclusive(this + 18);
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::EndpointEntityManager::Stop", 0x3Bu);
}

