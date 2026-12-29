// Binary: hostnetsvc.dll
// Group:  HNS/Service/Core_NetworkEntityManager.c
// Functions: 10

// ==================== 0x1800c383c: HNS::Service::Core::NetworkEntityManager::AttachEndpoint(_GUID const *,uint) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Core::NetworkEntityManager::AttachEndpoint(
        HNS::Service::Core::NetworkEntityManager *this,
        const _GUID *a2,
        unsigned int a3)
{
  _GUID *NetworkID; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  HNS::Service::Network::Endpoint *v9; // [rsp+20h] [rbp-68h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-60h]
  HNS::Service::Network::BaseNetwork *v11; // [rsp+30h] [rbp-58h] BYREF
  volatile signed __int32 *v12; // [rsp+38h] [rbp-50h]
  __int64 v13; // [rsp+40h] [rbp-48h]
  HNS::Service::Core::NetworkEntityManager *v14; // [rsp+48h] [rbp-40h]
  char v15; // [rsp+50h] [rbp-38h]
  _GUID v16; // [rsp+58h] [rbp-30h] BYREF

  v13 = -2;
  HNS::Service::Interface::IManager::AddRef(this);
  v14 = this;
  v15 = 1;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::AttachEndpoint", 0x3D5u);
  HNS::Service::Core::NetworkEntityManager::FindEndpoint(this, &v9, a2);
  NetworkID = HNS::Service::Network::Endpoint::GetNetworkID(v9, &v16);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Find(this, &v11, NetworkID);
  HNS::Service::Network::BaseNetwork::AttachEndpoint(
    v11,
    (struct std::shared_ptr<HNS::Service::Network::Endpoint> *)&v9,
    a3);
  HNS::Service::Core::StorageManager::LazyFlush();
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NetworkEntityManager::AttachEndpoint", 0x3DAu);
  v7 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v8 = v10;
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  HNS::Service::Interface::IManager::ReleaseRef(this);
}

// ==================== 0x1800c3984: HNS::Service::Core::NetworkEntityManager::AttachEndpoint(_GUID const *,uint,ushort const *,bool) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Core::NetworkEntityManager::AttachEndpoint(
        HNS::Service::Core::NetworkEntityManager *this,
        const _GUID *a2,
        unsigned int a3,
        const unsigned __int16 *a4,
        bool a5)
{
  _GUID *NetworkID; // rax
  volatile signed __int32 *v10; // rbx
  volatile signed __int32 *v11; // rbx
  HNS::Service::Network::Endpoint *v12; // [rsp+30h] [rbp-78h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-70h]
  HNS::Service::Network::BaseNetwork *v14; // [rsp+40h] [rbp-68h] BYREF
  volatile signed __int32 *v15; // [rsp+48h] [rbp-60h]
  __int64 v16; // [rsp+50h] [rbp-58h]
  HNS::Service::Core::NetworkEntityManager *v17; // [rsp+58h] [rbp-50h]
  char v18; // [rsp+60h] [rbp-48h]
  _GUID v19; // [rsp+68h] [rbp-40h] BYREF

  v16 = -2;
  HNS::Service::Interface::IManager::AddRef(this);
  v17 = this;
  v18 = 1;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::AttachEndpoint", 0x3EAu);
  HNS::Service::Core::NetworkEntityManager::FindEndpoint(this, &v12, a2);
  NetworkID = HNS::Service::Network::Endpoint::GetNetworkID(v12, &v19);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Find(this, &v14, NetworkID);
  HNS::Service::Network::BaseNetwork::AttachEndpoint(
    v14,
    (struct std::shared_ptr<HNS::Service::Network::Endpoint> *)&v12,
    a3,
    a4,
    a5);
  HNS::Service::Core::StorageManager::LazyFlush();
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NetworkEntityManager::AttachEndpoint", 0x3EFu);
  v10 = v15;
  if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  v11 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  HNS::Service::Interface::IManager::ReleaseRef(this);
}

// ==================== 0x1800c3ae4: HNS::Service::Core::NetworkEntityManager::AttachEndpointVNic(_GUID const *,ushort const *) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Core::NetworkEntityManager::AttachEndpointVNic(
        HNS::Service::Core::NetworkEntityManager *this,
        const _GUID *a2,
        const unsigned __int16 *a3)
{
  _GUID *NetworkID; // rax
  HNS::Service::Interface::IEntity *v7; // rbx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-39h] BYREF
  HNS::Service::Network::Endpoint *v11; // [rsp+40h] [rbp-31h] BYREF
  volatile signed __int32 *v12; // [rsp+48h] [rbp-29h]
  HNS::Service::Interface::IEntity *v13; // [rsp+50h] [rbp-21h] BYREF
  volatile signed __int32 *v14; // [rsp+58h] [rbp-19h]
  __int64 v15; // [rsp+60h] [rbp-11h]
  HNS::Service::Core::NetworkEntityManager *v16; // [rsp+68h] [rbp-9h]
  char v17; // [rsp+70h] [rbp-1h]
  _GUID v18; // [rsp+78h] [rbp+7h] BYREF
  _GUID v19; // [rsp+88h] [rbp+17h] BYREF
  _GUID v20; // [rsp+98h] [rbp+27h] BYREF

  v15 = -2;
  HNS::Service::Interface::IManager::AddRef(this);
  v16 = this;
  v17 = 1;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::AttachEndpointVNic", 0x3FBu);
  HNS::Service::Core::NetworkEntityManager::FindEndpoint(this, &v11, a2);
  NetworkID = HNS::Service::Network::Endpoint::GetNetworkID(v11, &v20);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Find(this, &v13, NetworkID);
  v7 = v13;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::BaseNetwork::AttachEndpoint", 0x6AAu);
  (*(void (__fastcall **)(__int64, PSRWLOCK *))(*((_QWORD *)v7 + 4) + 24LL))((__int64)v7 + 32, &SRWLock);
  HNS::Service::Interface::IEntity::ValidateAndThrow(v7);
  v18 = GUID_NULL;
  v19 = GUID_NULL;
  HNS::Service::Network::BaseNetwork::AttachEndpointLocked(
    v7,
    (struct std::shared_ptr<HNS::Service::Network::Endpoint> *)&v11,
    a3,
    &v19,
    &v18,
    true);
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::BaseNetwork::AttachEndpoint", 0x6B2u);
  HNS::Service::Core::StorageManager::LazyFlush();
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NetworkEntityManager::AttachEndpointVNic", 0x400u);
  v8 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  v9 = v12;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  HNS::Service::Interface::IManager::ReleaseRef(this);
}

// ==================== 0x1800cadb0: HNS::Service::Core::NetworkEntityManager::DetachEndpoint(_GUID const *) ====================
// Hidden C++ exception states: #wind=5
void __fastcall HNS::Service::Core::NetworkEntityManager::DetachEndpoint(
        HNS::Service::Core::NetworkEntityManager *this,
        const _GUID *a2)
{
  _GUID *NetworkID; // rax
  HNS::Service::Interface::IEntity *v5; // rbx
  RTL_SRWLOCK *v6; // rdi
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  HNS::Service::Network::Endpoint *v9; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v10; // [rsp+28h] [rbp-58h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-50h] BYREF
  HNS::Service::Interface::IEntity *v12; // [rsp+38h] [rbp-48h] BYREF
  volatile signed __int32 *v13; // [rsp+40h] [rbp-40h]
  __int64 v14; // [rsp+48h] [rbp-38h]
  RTL_SRWLOCK *v15; // [rsp+50h] [rbp-30h]
  HNS::Service::Core::NetworkEntityManager *v16; // [rsp+58h] [rbp-28h]
  char v17; // [rsp+60h] [rbp-20h]
  _GUID v18; // [rsp+68h] [rbp-18h] BYREF

  v14 = -2;
  HNS::Service::Interface::IManager::AddRef(this);
  v16 = this;
  v17 = 1;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::DetachEndpoint", 0x420u);
  HNS::Service::Core::NetworkEntityManager::FindEndpoint(this, &v9, a2);
  NetworkID = HNS::Service::Network::Endpoint::GetNetworkID(v9, &v18);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Find(this, &v12, NetworkID);
  v5 = v12;
  (*(void (__fastcall **)(char *, PSRWLOCK *))(*((_QWORD *)v12 + 4) + 24LL))((char *)v12 + 32, &SRWLock);
  HNS::Service::Interface::IEntity::ValidateAndThrow(v5);
  v6 = (RTL_SRWLOCK *)((char *)v9 + 40);
  AcquireSRWLockExclusive((PSRWLOCK)v9 + 5);
  v15 = v6;
  HNS::Service::Network::BaseNetwork::DetachEndpointLocked(
    v5,
    (struct std::shared_ptr<HNS::Service::Network::Endpoint> *)&v9);
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NetworkEntityManager::DetachEndpoint", 0x428u);
  v7 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  v8 = v10;
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  HNS::Service::Interface::IManager::ReleaseRef(this);
}

// ==================== 0x1800caf5c: HNS::Service::Core::NetworkEntityManager::DetachEndpoint(_GUID const *,ushort const *,bool) ====================
// Hidden C++ exception states: #wind=5
void __fastcall HNS::Service::Core::NetworkEntityManager::DetachEndpoint(
        HNS::Service::Core::NetworkEntityManager *this,
        const _GUID *a2,
        const unsigned __int16 *a3,
        bool a4)
{
  _GUID *NetworkID; // rax
  HNS::Service::Interface::IEntity *v9; // rbx
  RTL_SRWLOCK *v10; // r14
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  HNS::Service::Network::Endpoint *v13; // [rsp+20h] [rbp-60h] BYREF
  volatile signed __int32 *v14; // [rsp+28h] [rbp-58h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-50h] BYREF
  HNS::Service::Interface::IEntity *v16; // [rsp+38h] [rbp-48h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-40h]
  __int64 v18; // [rsp+48h] [rbp-38h]
  RTL_SRWLOCK *v19; // [rsp+50h] [rbp-30h]
  HNS::Service::Core::NetworkEntityManager *v20; // [rsp+58h] [rbp-28h]
  char v21; // [rsp+60h] [rbp-20h]
  _GUID v22; // [rsp+68h] [rbp-18h] BYREF

  v18 = -2;
  HNS::Service::Interface::IManager::AddRef(this);
  v20 = this;
  v21 = 1;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::DetachEndpoint", 0x40Eu);
  HNS::Service::Core::NetworkEntityManager::FindEndpoint(this, &v13, a2);
  NetworkID = HNS::Service::Network::Endpoint::GetNetworkID(v13, &v22);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Find(this, &v16, NetworkID);
  v9 = v16;
  (*(void (__fastcall **)(char *, PSRWLOCK *))(*((_QWORD *)v16 + 4) + 24LL))((char *)v16 + 32, &SRWLock);
  HNS::Service::Interface::IEntity::ValidateAndThrow(v9);
  v10 = (RTL_SRWLOCK *)((char *)v13 + 40);
  AcquireSRWLockExclusive((PSRWLOCK)v13 + 5);
  v19 = v10;
  HNS::Service::Network::BaseNetwork::DetachEndpointLocked(
    v9,
    (struct std::shared_ptr<HNS::Service::Network::Endpoint> *)&v13,
    a3,
    a4);
  if ( v10 != nullptr )
    ReleaseSRWLockExclusive(v10);
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NetworkEntityManager::DetachEndpoint", 0x416u);
  v11 = v17;
  if ( v17 != nullptr && _InterlockedExchangeAdd(v17 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  v12 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  HNS::Service::Interface::IManager::ReleaseRef(this);
}

// ==================== 0x1800cbb38: HNS::Service::Core::NetworkEntityManager::EnumerateEndpoints(ushort const *) ====================
// Hidden C++ exception states: #wind=4
_QWORD *__fastcall HNS::Service::Core::NetworkEntityManager::EnumerateEndpoints(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 a3)
{
  RTL_SRWLOCK *v6; // rsi
  __int64 **Ptr; // rdi
  __int64 *v8; // rbx
  __int64 v9; // rax
  volatile signed __int32 *v10; // rsi
  int v12; // [rsp+28h] [rbp-39h]
  _QWORD v13[5]; // [rsp+30h] [rbp-31h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-9h]
  __int64 v15; // [rsp+60h] [rbp-1h]
  _QWORD *v16; // [rsp+68h] [rbp+7h]
  __m128i v17; // [rsp+70h] [rbp+Fh]
  __int64 v18; // [rsp+80h] [rbp+1Fh]
  volatile signed __int32 *v19; // [rsp+88h] [rbp+27h]

  v15 = -2;
  v16 = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::EnumerateEndpoints", 0x47Du);
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  v12 = 1;
  v6 = a1 + 18;
  AcquireSRWLockShared(a1 + 18);
  Ptr = (__int64 **)a1[20].Ptr;
  v8 = *Ptr;
  v13[3] = *Ptr;
  v13[4] = Ptr;
  SRWLock = v6;
  while ( v8 != (__int64 *)Ptr )
  {
    v17 = *((__m128i *)v8 + 1);
    v9 = v8[5];
    if ( v9 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    v18 = v8[4];
    v19 = (volatile signed __int32 *)v8[5];
    v10 = v19;
    HNS::Service::Network::BaseNetwork::EnumerateEndpoints(v18, v13, a3);
    std::vector<std::shared_ptr<HNS::Service::Network::Endpoint>>::_Insert_counted_range<std::shared_ptr<HNS::Service::Network::Endpoint> *>(
      a2,
      a2[1],
      v13[0],
      (__int64)(v13[1] - v13[0]) >> 4,
      v12);
    std::vector<std::shared_ptr<HNS::Service::Policy::DependentRuleInfo>>::~vector<std::shared_ptr<HNS::Service::Policy::DependentRuleInfo>>((std::vector<class std::shared_ptr<struct HNS::Service::Policy::DependentRuleInfo>, class std::allocator<class std::shared_ptr<struct HNS::Service::Policy::DependentRuleInfo>>> *)v13);
    if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    v8 = (__int64 *)*v8;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NetworkEntityManager::EnumerateEndpoints", 0x484u);
  return a2;
}

// ==================== 0x1800cbcd4: HNS::Service::Core::NetworkEntityManager::FindEndpoint(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HNS::Service::Core::NetworkEntityManager::FindEndpoint(__int64 a1, __int64 a2, __m128i *a3)
{
  volatile signed __int32 *v5; // rbx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  volatile signed __int32 *v8; // [rsp+38h] [rbp-20h]
  __m128i v9; // [rsp+40h] [rbp-18h] BYREF

  HNS::Service::Core::NetworkEntityManager::FindEndpointNetwork(a1, &v7);
  v9 = *a3;
  HNS::Service::Network::BaseNetwork::GetEndpoint(v7, a2, &v9);
  v5 = v8;
  if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  return a2;
}

// ==================== 0x1800cbd6c: HNS::Service::Core::NetworkEntityManager::FindEndpointNetwork(_GUID const &) ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall HNS::Service::Core::NetworkEntityManager::FindEndpointNetwork(__int64 a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v6; // rdx
  _QWORD v8[7]; // [rsp+40h] [rbp-58h] BYREF
  _QWORD *v9; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::FindEndpointNetwork", 0x4D7u);
  v8[0] = &std::_Func_impl_no_alloc<<lambda_ff7342747f99a11ed5fbb73b68872ea5>,bool,std::shared_ptr<HNS::Service::Network::BaseNetwork> const &>::`vftable';
  v8[1] = a3;
  v9 = v8;
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Search(a1, a2, v8);
  if ( v9 != nullptr )
  {
    v6 = v8;
    LOBYTE(v6) = v9 != v8;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v9 + 32LL))(v9, v6);
    v9 = nullptr;
  }
  if ( *a2 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4D9,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\networkentitymanager.cpp",
      (const char *)0x803B0002LL,
      1);
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NetworkEntityManager::FindEndpointNetwork", 0x4DAu);
  return a2;
}

// ==================== 0x1800d301c: HNS::Service::Core::NetworkEntityManager::RemoveEndpoint(_GUID const &) ====================
// Hidden C++ exception states: #wind=5
void __fastcall HNS::Service::Core::NetworkEntityManager::RemoveEndpoint(
        HNS::Service::Core::NetworkEntityManager *this,
        RTL_SRWLOCK *a2)
{
  HNS::Service::Core::NetworkEntityManager *v3; // r15
  _GUID *NetworkID; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rdx
  RTL_SRWLOCK **v7; // r12
  RTL_SRWLOCK **i; // rsi
  RTL_SRWLOCK *v9; // rax
  HNS::Service::Policy::PolicyList *v10; // rbx
  volatile signed __int32 *v11; // r14
  RTL_SRWLOCK *v12; // r13
  HNS::Service::Interface::IEntity *v13; // rbx
  const char *v14; // r9
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-F8h] BYREF
  HNS::Service::Core::NetworkEntityManager *v18; // [rsp+30h] [rbp-E8h]
  HNS::Service::Network::Endpoint *v19; // [rsp+38h] [rbp-E0h] BYREF
  volatile signed __int32 *v20; // [rsp+40h] [rbp-D8h]
  HNS::Service::Interface::IEntity *v21; // [rsp+48h] [rbp-D0h] BYREF
  volatile signed __int32 *v22; // [rsp+50h] [rbp-C8h]
  _QWORD v23[5]; // [rsp+58h] [rbp-C0h] BYREF
  char v24; // [rsp+80h] [rbp-98h]
  _QWORD v25[7]; // [rsp+90h] [rbp-88h] BYREF
  _QWORD *v26; // [rsp+C8h] [rbp-50h]
  _GUID v27; // [rsp+D0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v23[3] = -2;
  SRWLock[0] = a2;
  v3 = this;
  v18 = this;
  HNS::Service::Interface::IManager::AddRef(this);
  v23[4] = v3;
  v24 = 1;
  HNSTraceProvider::TraceEnter("HNS::Service::Core::NetworkEntityManager::RemoveEndpoint", 0x3BFu);
  HNS::Service::Core::NetworkEntityManager::FindEndpoint((__int64)v3, (__int64)&v19, (__m128i *)a2);
  try
  {
    NetworkID = HNS::Service::Network::Endpoint::GetNetworkID(v19, &v27);
    HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Find(v3, &v21, NetworkID);
    v5 = *((_QWORD *)v3 + 56);
    v25[0] = &std::_Func_impl_no_alloc<<lambda_be38406c25c64b745a8692d5c9e8c6ea>,bool,std::shared_ptr<HNS::Service::Policy::PolicyList> const &>::`vftable';
    v25[1] = a2;
    v26 = v25;
    HNSTraceProvider::TraceSuccess(
      "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Policy::PolicyList> >::Enumerate",
      0xF9u);
    HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Policy::PolicyList>>::Filter(v5 + 136, v23, v25);
    if ( v26 != nullptr )
    {
      v6 = v25;
      LOBYTE(v6) = v26 != v25;
      (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v26 + 32LL))(v26, v6);
    }
    v7 = (RTL_SRWLOCK **)v23[1];
    for ( i = (RTL_SRWLOCK **)v23[0]; i != v7; i += 2 )
    {
      v9 = i[1];
      if ( v9 != nullptr )
        _InterlockedIncrement((volatile signed __int32 *)&v9[1]);
      v10 = (HNS::Service::Policy::PolicyList *)*i;
      v11 = (volatile signed __int32 *)i[1];
      v12 = *i + 5;
      AcquireSRWLockExclusive(v12);
      HNS::Service::Policy::PolicyList::RemoveEndpoint(v10, (const _GUID *)SRWLock[0]);
      if ( v12 != nullptr )
        ReleaseSRWLockExclusive(v12);
      if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
    }
    std::vector<std::shared_ptr<HNS::Service::Resource::VFPRemoteSubnetRouteResource>>::~vector<std::shared_ptr<HNS::Service::Resource::VFPRemoteSubnetRouteResource>>((std::vector<class std::shared_ptr<class HNS::Service::Resource::VFPRemoteSubnetRouteResource>, class std::allocator<class std::shared_ptr<class HNS::Service::Resource::VFPRemoteSubnetRouteResource>>> *)v23);
    v13 = v21;
    (*(void (__fastcall **)(char *, PSRWLOCK *))(*((_QWORD *)v21 + 4) + 8LL))((char *)v21 + 32, SRWLock);
    HNS::Service::Interface::IEntity::ValidateAndThrow(v13);
    HNS::Service::Network::BaseNetwork::RemoveEndpointLocked(
      v13,
      (struct std::shared_ptr<HNS::Service::Network::Endpoint> *)&v19);
    if ( SRWLock[0] != nullptr )
      ReleaseSRWLockExclusive(SRWLock[0]);
    v15 = v22;
    if ( v22 != nullptr && _InterlockedExchangeAdd(v22 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x3C6,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\networkentitymanager.cpp",
      v14);
    v3 = v18;
  }
  HNS::Service::Core::StorageManager::LazyFlush();
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NetworkEntityManager::RemoveEndpoint", 0x3C9u);
  v16 = v20;
  if ( v20 != nullptr && _InterlockedExchangeAdd(v20 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
    if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
  }
  HNS::Service::Interface::IManager::ReleaseRef(v3);
}

// ==================== 0x1800d5110: HNS::Service::Core::NetworkEntityManager::TryFindEndpoint(_GUID const &) ====================
_QWORD *__fastcall HNS::Service::Core::NetworkEntityManager::TryFindEndpoint(__int64 a1, _QWORD *a2, __m128i *a3)
{
  _QWORD *v5; // rdx
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rbx
  void (*v8)(void); // rax
  volatile signed __int32 *v9; // rbx
  __int64 v11; // [rsp+28h] [rbp-39h] BYREF
  volatile signed __int32 *v12; // [rsp+30h] [rbp-31h]
  __int64 v13; // [rsp+38h] [rbp-29h]
  __m128i v14; // [rsp+48h] [rbp-19h] BYREF
  _QWORD v15[7]; // [rsp+58h] [rbp-9h] BYREF
  _QWORD *v16; // [rsp+90h] [rbp+2Fh]

  v13 = -2;
  v15[0] = &std::_Func_impl_no_alloc<<lambda_6972ba30a588864bf970d52247f388a5>,bool,std::shared_ptr<HNS::Service::Network::BaseNetwork> const &>::`vftable';
  v15[1] = a3;
  v16 = v15;
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::BaseNetwork>>::Search(a1, &v11, v15);
  if ( v16 != nullptr )
  {
    v5 = v15;
    LOBYTE(v5) = v16 != v15;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v16 + 32LL))(v16, v5);
  }
  if ( v11 != 0 )
  {
    v14 = *a3;
    v6 = *(_QWORD *)(v11 + 1008);
    HNSTraceProvider::TraceSuccess(
      "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Network::Endpoint> >::FindNoThrow",
      0x109u);
    HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::Subnet>>::FindNoThrow(v6 + 136, a2, &v14);
    if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      v7 = v12;
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      {
        v8 = *(void (**)(void))(*(_QWORD *)v12 + 8LL);
LABEL_12:
        v8();
      }
    }
  }
  else
  {
    *a2 = 0;
    a2[1] = 0;
    if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
    {
      v9 = v12;
      (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
      if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      {
        v8 = *(void (**)(void))(*(_QWORD *)v12 + 8LL);
        goto LABEL_12;
      }
    }
  }
  return a2;
}

