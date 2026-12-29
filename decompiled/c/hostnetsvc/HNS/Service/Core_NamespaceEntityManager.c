// Binary: hostnetsvc.dll
// Group:  HNS/Service/Core_NamespaceEntityManager.c
// Functions: 11

// ==================== 0x1800706cc: HNS::Service::Core::NamespaceEntityManager::~NamespaceEntityManager(void) ====================
void __fastcall HNS::Service::Core::NamespaceEntityManager::~NamespaceEntityManager(
        HNS::Service::Core::NamespaceEntityManager *this)
{
  volatile signed __int32 *v2; // rbx

  std::vector<std::wstring>::_Tidy((HNS::Service::Core::NamespaceEntityManager *)((char *)this + 432));
  v2 = *((volatile signed __int32 **)this + 53);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  std::_Tree_val<std::_Tree_simple_types<std::pair<_NET_LUID_LH const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_NET_LUID_LH const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
    (HNS::Service::Core::NamespaceEntityManager *)((char *)this + 400),
    (HNS::Service::Core::NamespaceEntityManager *)((char *)this + 400),
    *(struct std::_Tree_node<struct std::pair<_NET_LUID_LH const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(*((_QWORD *)this + 50) + 8LL));
  operator delete(*((void **)this + 50), (const std::nothrow_t *)0x38);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::~EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>(this);
}

// ==================== 0x1800ed520: HNS::Service::Core::NamespaceEntityManager::Destroy(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Core::NamespaceEntityManager::Destroy(
        HNS::Service::Core::NamespaceEntityManager *this,
        const _GUID *a2)
{
  unsigned int v4; // edx
  int v5; // ebx
  volatile signed __int32 *v6; // rbx
  volatile signed __int32 *v7; // rbx
  HNS::Service::Network::Namespace *v8; // [rsp+28h] [rbp-38h] BYREF
  volatile signed __int32 *v9; // [rsp+30h] [rbp-30h]
  _BYTE v10[8]; // [rsp+38h] [rbp-28h] BYREF
  volatile signed __int32 *v11; // [rsp+40h] [rbp-20h]
  _QWORD v12[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  HNSTraceProvider::TraceEnter("HNS::Service::Core::NamespaceEntityManager::Destroy", 0x9Cu);
  HNSTraceProvider::TraceSuccess(
    "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Network::Namespace> >::FindNoThrow",
    0x109u);
  HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::Subnet>>::FindNoThrow(
    (char *)this + 136,
    &v8,
    a2);
  if ( v8 == nullptr )
  {
LABEL_10:
    v4 = 181;
    goto LABEL_11;
  }
  if ( Property<unsigned char>::get((HNS::Service::Network::Namespace *)((char *)v8 + 1168)) == 0
    || !HNS::Service::Network::Namespace::IsHost(v8) )
  {
    v12[0] = &v8;
    v12[1] = this;
    v12[2] = a2;
    v5 = wil::ResultFromException<<lambda_908eeb9459b758012fd186fac49fe5fc> >(v12);
    HNS::Service::Network::Namespace::LogEntityEvent(v8, v5, false);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB1,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\namespaceentitymanager.cpp",
        (const char *)(unsigned int)v5,
        -2);
    HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Namespace>>::Remove(this, v10, a2);
    if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
    {
      v6 = v11;
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
    goto LABEL_10;
  }
  v4 = 162;
LABEL_11:
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::NamespaceEntityManager::Destroy", v4);
  v7 = v9;
  if ( v9 != nullptr && _InterlockedDecrement(v9 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedDecrement(v7 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
}

// ==================== 0x1800edb84: HNS::Service::Core::NamespaceEntityManager::HasNamespaceWithCompartmentGuid(_GUID const &) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall HNS::Service::Core::NamespaceEntityManager::HasNamespaceWithCompartmentGuid(
        HNS::Service::Core::NamespaceEntityManager *this,
        const _GUID *a2)
{
  _QWORD *v2; // rdx
  bool v3; // di
  volatile signed __int32 *v4; // rbx
  __int64 v6; // [rsp+28h] [rbp-19h] BYREF
  volatile signed __int32 *v7; // [rsp+30h] [rbp-11h]
  __int64 v8; // [rsp+38h] [rbp-9h]
  _QWORD v9[7]; // [rsp+48h] [rbp+7h] BYREF
  _QWORD *v10; // [rsp+80h] [rbp+3Fh]

  v8 = -2;
  v9[0] = &std::_Func_impl_no_alloc<<lambda_3384c5d26b93048c98d5a0d652aab241>,bool,std::shared_ptr<HNS::Service::Network::Namespace> const &>::`vftable';
  v9[1] = a2;
  v10 = v9;
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Namespace>>::Search(this, &v6, v9);
  if ( v10 != nullptr )
  {
    v2 = v9;
    LOBYTE(v2) = v10 != v9;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v10 + 32LL))(v10, v2);
  }
  v3 = v6 != 0;
  if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
  {
    v4 = v7;
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  return v3;
}

// ==================== 0x1800edc70: HNS::Service::Core::NamespaceEntityManager::Initialize(void) ====================
void __fastcall HNS::Service::Core::NamespaceEntityManager::Initialize(
        HNS::Service::Core::NamespaceEntityManager *this)
{
  RTL_SRWLOCK *v2; // rcx
  __int64 v3; // rdx
  signed __int32 v4; // eax
  signed __int32 v5; // ett
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *((_DWORD *)this + 2) = 0;
  (*(void (__fastcall **)(char *, PSRWLOCK *))(*((_QWORD *)this - 3) + 8LL))((char *)this - 24, &SRWLock);
  v2 = SRWLock;
  *((_DWORD *)this + 14) = 1;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  HNS::Service::Core::NamespaceEntityManager::InitializeEventManager((HNS::Service::Core::NamespaceEntityManager *)((char *)this + 368));
  v3 = *((_QWORD *)this + 6);
  if ( v3 == 0 )
LABEL_13:
    std::_Throw_bad_weak_ptr();
  v4 = *(_DWORD *)(v3 + 8);
  do
  {
    if ( v4 == 0 )
      goto LABEL_13;
    v5 = v4;
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), v4 + 1, v4);
  }
  while ( v5 != v4 );
  v6 = (volatile signed __int32 *)qword_1804226A0;
  v7 = *((_QWORD *)this + 6);
  HNS::Service::Core::NamespaceEntityManager::m_instance = *((_QWORD *)this + 5);
  qword_1804226A0 = v7;
  if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedDecrement(v6 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
}

// ==================== 0x1800edd50: HNS::Service::Core::NamespaceEntityManager::InitializeEventManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Core::NamespaceEntityManager::InitializeEventManager(
        HNS::Service::Core::NamespaceEntityManager *this)
{
  void *v2; // rcx
  _QWORD *v3; // rbx
  void *v4; // rcx
  void *v5[3]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-10h] BYREF
  int v7; // [rsp+60h] [rbp+10h] BYREF
  int v8; // [rsp+64h] [rbp+14h]
  __int64 v9; // [rsp+68h] [rbp+18h] BYREF

  v7 = 38;
  v8 = 39;
  v6[0] = &v7;
  v6[1] = &v9;
  std::set<enum HNS::Service::Events::EventType>::set<enum HNS::Service::Events::EventType>(v5, v6);
  HNS::Service::Events::InternalEventManager::InitializeProducers<HNS::Service::Events::FilteredEventProducer<_GUID,HNS::Service::Common::GuidLessThan>>(
    this,
    (const struct std::set<HNS::Service::Events::EventType, struct std::less<HNS::Service::Events::EventType>, class std::allocator<HNS::Service::Events::EventType>> *)v5);
  v2 = v5[0];
  v3 = *((_QWORD **)v5[0] + 1);
  if ( *((_BYTE *)v3 + 25) == 0 )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<enum HNS::Service::Policy::PolicyType>>::_Erase_tree<std::allocator<std::_Tree_node<enum HNS::Service::Policy::PolicyType,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<HNS::Service::Policy::PolicyType>> *)v5,
        (struct std::allocator<struct std::_Tree_node<HNS::Service::Policy::PolicyType, void *>> *)v5,
        (struct std::_Tree_node<HNS::Service::Policy::PolicyType, void *> *)v3[2]);
      v4 = v3;
      v3 = (_QWORD *)*v3;
      operator delete(v4, (const std::nothrow_t *)0x20);
    }
    while ( *((_BYTE *)v3 + 25) == 0 );
    v2 = v5[0];
  }
  operator delete(v2, (const std::nothrow_t *)0x20);
}

// ==================== 0x1800edf00: HNS::Service::Core::NamespaceEntityManager::Load(void) ====================
// Hidden C++ exception states: #wind=8
void __fastcall HNS::Service::Core::NamespaceEntityManager::Load(HNS::Service::Core::NamespaceEntityManager *this)
{
  HNS::Service::Core::NamespaceEntityManager *v1; // r14
  bool v2; // r8
  const char *v3; // r9
  __int64 v4; // rdx
  const wchar_t *v5; // rcx
  const wchar_t *v6; // rax
  __int64 v7; // rax
  struct RawStorageObject **v8; // rsi
  struct RawStorageObject *v9; // rdi
  HNS::Service::Core::StorageManager *v10; // rcx
  volatile signed __int32 *v11; // rdi
  const char *v12; // r9
  volatile signed __int32 *v13; // rdi
  volatile signed __int32 *v14; // rdi
  HKEY *HnsServiceKey; // rax
  const char *v16; // r9
  __int64 v17; // rdx
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rax
  __int64 v20; // rax
  __int128 *v21; // rax
  _QWORD *v22; // rdi
  int v23; // edx
  HKEY hKey; // [rsp+28h] [rbp-270h] BYREF
  HNS::Service::Network::Namespace *v25[2]; // [rsp+30h] [rbp-268h] BYREF
  __m128i v26; // [rsp+40h] [rbp-258h]
  HNS::Service::Core::NamespaceEntityManager *v27; // [rsp+50h] [rbp-248h]
  __m128i v28; // [rsp+60h] [rbp-238h] BYREF
  __m128i v29; // [rsp+70h] [rbp-228h]
  __m128i v30; // [rsp+80h] [rbp-218h]
  __m128i v31; // [rsp+90h] [rbp-208h] BYREF
  struct RawStorageObject **v32; // [rsp+A0h] [rbp-1F8h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-1F0h]
  HKEY v34[2]; // [rsp+B8h] [rbp-1E0h] BYREF
  int v35; // [rsp+C8h] [rbp-1D0h]
  char v36; // [rsp+CCh] [rbp-1CCh]
  __int64 v37; // [rsp+D0h] [rbp-1C8h]
  _BYTE v38[24]; // [rsp+D8h] [rbp-1C0h] BYREF
  __int128 v39; // [rsp+F0h] [rbp-1A8h] BYREF
  __int64 v40; // [rsp+100h] [rbp-198h]
  unsigned __int64 v41; // [rsp+108h] [rbp-190h]
  _GUID v42; // [rsp+110h] [rbp-188h] BYREF
  _QWORD v43[42]; // [rsp+120h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  v37 = -2;
  v1 = this;
  v27 = this;
  hKey = (HKEY)((char *)this + 376);
  HNS::Service::Core::StorageManager::EnumerateObjects(*((_QWORD *)this + 47), &v32, 6);
  v29.m128i_i64[0] = (v33 - (__int64)v32) >> 3;
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43,
    "EntityManagerActivityLoad",
    v2);
  v43[0] = &HNSTraceProvider::EntityManagerActivityLoad::`vftable';
  v4 = 10;
  v5 = L"Namespace";
  v6 = nullptr;
  if ( aNamespace_0[0] != 0 )
  {
    while ( v4 != 1 )
    {
      --v4;
      if ( *++v5 == 0 )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v6 = v5;
  }
  if ( v6 == nullptr || (v7 = v6 - L"Namespace") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  v26.m128i_i64[0] = (__int64)L"Namespace";
  v26.m128i_i64[1] = v7;
  v28 = v26;
  HNSTraceProvider::EntityManagerActivityLoad::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  v8 = v32;
  v30.m128i_i64[0] = v33;
  while ( v8 != (struct RawStorageObject **)v30.m128i_i64[0] )
  {
    try
    {
      std::make_shared<HNS::Service::Network::Namespace,wil::com_ptr_t<HNSObject,wil::err_exception_policy> &>(
        v25,
        (char *)*v8 + 8);
      try
      {
        HNS::Service::Network::Namespace::Rehydrate(v25[0]);
      }
      catch ( ... )
      {
        *((_BYTE *)*v8 + 16) = 1;
        v14 = (volatile signed __int32 *)v25[1];
        if ( v25[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v25[1] + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
          if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8LL))(v14);
        }
        v1 = v27;
        goto LABEL_46;
      }
      v9 = *v8;
      HNSObject::Get<_GUID>(
        *((HNSObject **)v25[0] + 101),
        &v42,
        (HNS::Service::Network::Namespace *)((char *)v25[0] + 752));
      v10 = *(HNS::Service::Core::StorageManager **)hKey;
      v31 = 0;
      if ( v25[1] != nullptr )
        _InterlockedIncrement((volatile signed __int32 *)v25[1] + 2);
      v31 = *(__m128i *)v25;
      HNS::Service::Core::StorageManager::RestoreRaw(
        v10,
        v9,
        (const struct std::shared_ptr<HNS::Service::Interface::IEntity> *)&v31);
      v11 = (volatile signed __int32 *)v31.m128i_i64[1];
      if ( v31.m128i_i64[1] != 0
        && _InterlockedExchangeAdd((volatile signed __int32 *)(v31.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
        if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
      }
      HNSTraceProvider::TraceSuccess(
        "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Network::Namespace> >::Restore",
        0x43u);
      HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::LayeredResource>>::Add<std::shared_ptr<HNS::Service::Network::LayeredResource> &>(
        (HNS::Service::Core::NamespaceEntityManager *)((char *)v1 + 136),
        &v42,
        (struct std::shared_ptr<HNS::Service::Network::LayeredResource> *)v25);
      v13 = (volatile signed __int32 *)v25[1];
      if ( v25[1] != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v25[1] + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
        if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xFB,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\namespaceentitymanager.cpp",
        v12);
      v1 = v27;
    }
LABEL_46:
    ++v8;
  }
  HNS::Service::Core::NamespaceEntityManager::PruneOrphans(v1);
  HnsServiceKey = (HKEY *)HNS::GetHnsServiceKey(&hKey, 1, 131097);
  v34[0] = *HnsServiceKey;
  *HnsServiceKey = nullptr;
  v35 = 0;
  v36 = 1;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  v39 = 0;
  v40 = 0;
  v41 = 7;
  LOWORD(v39) = 0;
  v17 = 26;
  v18 = L"NamespaceExcludedUdpPorts";
  v19 = nullptr;
  while ( v17 != 1 )
  {
    --v17;
    if ( *++v18 == 0 )
    {
      v19 = v18;
      break;
    }
  }
  if ( v19 == nullptr || (v20 = v19 - L"NamespaceExcludedUdpPorts") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v16);
  v26.m128i_i64[0] = (__int64)L"NamespaceExcludedUdpPorts";
  v26.m128i_i64[1] = v20;
  v28 = v26;
  if ( (unsigned __int8)HNS::RegKey::GetValueStringFromName(v34, &v28, &v39) != 0 )
  {
    v30.m128i_i64[0] = (__int64)L",";
    v30.m128i_i64[1] = 1;
    v21 = &v39;
    if ( v41 > 7 )
      v21 = (__int128 *)v39;
    v29.m128i_i64[0] = (__int64)v21;
    v29.m128i_i64[1] = v40;
    v28 = v30;
    v26 = v29;
    v22 = (_QWORD *)StringSplit((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v38);
    if ( (_QWORD *)((char *)v1 + 432) != v22 )
    {
      std::vector<std::wstring>::_Tidy((HNS::Service::Core::NamespaceEntityManager *)((char *)v1 + 432));
      *((_QWORD *)v1 + 54) = *v22;
      *((_QWORD *)v1 + 55) = v22[1];
      *((_QWORD *)v1 + 56) = v22[2];
      *v22 = 0;
      v22[1] = 0;
      v22[2] = 0;
    }
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v38);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v39);
  if ( v34[0] != nullptr )
    RegCloseKey(v34[0]);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43,
    v23);
  v43[0] = &HNSTraceProvider::EntityManagerActivityLoad::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::shared_ptr<RdidSettings>>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::shared_ptr<class RdidSettings>>>, struct std::_Iterator_base0>>> *)&v32);
}

// ==================== 0x1800ee4e0: HNS::Service::Core::NamespaceEntityManager::PruneOrphans(void) ====================
void __fastcall HNS::Service::Core::NamespaceEntityManager::PruneOrphans(
        HNS::Service::Core::NamespaceEntityManager *this)
{
  unsigned int v2; // ecx
  __int64 v3; // rax
  size_t v4; // r8
  char v5; // [rsp+68h] [rbp-49h]
  __int64 v6; // [rsp+78h] [rbp-39h] BYREF
  unsigned int v7; // [rsp+80h] [rbp-31h] BYREF
  __int64 v8; // [rsp+88h] [rbp-29h] BYREF
  __int64 v9; // [rsp+90h] [rbp-21h] BYREF
  __int64 v10; // [rsp+98h] [rbp-19h] BYREF
  _QWORD v11[3]; // [rsp+A0h] [rbp-11h] BYREF
  _BYTE v12[32]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 *v13; // [rsp+D8h] [rbp+27h]
  __int64 v14; // [rsp+E0h] [rbp+2Fh]
  __int64 v15; // [rsp+E8h] [rbp+37h]
  __int64 v16; // [rsp+F0h] [rbp+3Fh]

  v5 = 0;
  v7 = 0;
  v9 = 0;
  v8 = 0;
  if ( (unsigned int)NsiAllocateAndGetTable(1, &NPI_MS_NDIS_MODULEID, 7, &v9, 4, &v8, 1640, 0, 0, 0, 0, &v7, v5) != 0 )
  {
    if ( *(_DWORD *)qword_180415EF8 > 5u
      && (*(_QWORD *)(qword_180415EF8 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(qword_180415EF8 + 24) & 0x400000000000LL) == *(_QWORD *)(qword_180415EF8 + 24) )
    {
      v6 = 2048;
      v13 = &v6;
      v14 = 8;
      tlgWriteTransfer_EventWriteTransfer(qword_180415EF8, &unk_18037F290, 0, 0, 3, v12);
    }
  }
  else
  {
    v2 = 0;
    LODWORD(v6) = 0;
    if ( v7 != 0 )
    {
      v3 = 0;
      do
      {
        v4 = *(unsigned __int16 *)(1640 * v3 + v8 + 1096);
        if ( (_WORD)v4 != 0 )
        {
          if ( wcsncmp((const wchar_t *)(1640 * v3 + v8 + 1098), L"HCN", v4) == 0
            && !HNS::Service::Core::NamespaceEntityManager::HasNamespaceWithCompartmentGuid(
                  this,
                  (const _GUID *)(1640LL * (unsigned int)v6 + v8 + 1080)) )
          {
            v11[0] = &v8;
            v11[1] = &v6;
            if ( (int)wil::ResultFromException<<lambda_14c76eac979e3f2bb8b64c59aaf84bba> >(v11) < 0
              && *(_DWORD *)qword_180415EF8 > 5u
              && (*(_QWORD *)(qword_180415EF8 + 16) & 0x400000000000LL) != 0
              && (*(_QWORD *)(qword_180415EF8 + 24) & 0x400000000000LL) == *(_QWORD *)(qword_180415EF8 + 24) )
            {
              v10 = 2048;
              v16 = 16;
              v15 = 1640LL * (unsigned int)v6 + v8 + 1080;
              v14 = 8;
              v13 = &v10;
              tlgWriteTransfer_EventWriteTransfer(qword_180415EF8, &unk_18037F241, 0, 0, 4, v12);
            }
          }
          v2 = v6;
        }
        LODWORD(v6) = ++v2;
        v3 = v2;
      }
      while ( v2 < v7 );
    }
    NsiFreeTable(v9, v8, 0, 0);
  }
}

// ==================== 0x1800ee76c: HNS::Service::Core::NamespaceEntityManager::RaiseNamespaceEvent(HNS::Service::Events::EventType,_GUID const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Core::NamespaceEntityManager::RaiseNamespaceEvent(
        HNS::Service::Core::NamespaceEntityManager *this,
        HNS::Service::Events::EventType a2,
        __m128i *a3)
{
  __m128i *v6; // rsi
  void *v7; // rcx
  _QWORD *v8; // rbx
  void *v9; // rcx
  volatile signed __int32 *v10; // rbx
  _QWORD v11[2]; // [rsp+20h] [rbp-60h] BYREF
  __m128i *v12; // [rsp+30h] [rbp-50h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-48h]
  char v14[8]; // [rsp+40h] [rbp-40h] BYREF
  void *v15[3]; // [rsp+48h] [rbp-38h] BYREF
  __m128i v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+70h] [rbp-10h] BYREF

  v15[2] = (void *)-2LL;
  v6 = (__m128i *)operator new(0x60u);
  v16.m128i_i64[0] = (__int64)v6;
  *v6 = 0;
  v6->m128i_i32[2] = 1;
  v6->m128i_i32[3] = 1;
  v6->m128i_i64[0] = (__int64)&std::_Ref_count_obj2<HNS::Service::Events::HcnNamespaceEvent>::`vftable';
  HNS::Service::Events::Event::Event((HNS::Service::Events::Event *)&v6[1], a2, (const _GUID *)((char *)this + 84));
  v6[1].m128i_i64[0] = (__int64)&HNS::Service::Events::HcnEvent::`vftable';
  v6[5] = *a3;
  v6[1].m128i_i64[0] = (__int64)&HNS::Service::Events::HcnNamespaceEvent::`vftable';
  v12 = v6 + 1;
  v13 = (volatile signed __int32 *)v6;
  v16 = *a3;
  v11[0] = &v16;
  v11[1] = &v17;
  std::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>(
    v14,
    v11);
  HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>::ProduceEvent(
    (HNS::Service::Core::NamespaceEntityManager *)((char *)this + 392),
    (const struct std::shared_ptr<HNS::Service::Events::Event> *)&v12,
    (const struct std::set<_GUID, struct HNS::Service::Common::GuidLessThan, class std::allocator<_GUID>> *)v14);
  v7 = v15[0];
  v8 = *((_QWORD **)v15[0] + 1);
  if ( *((_BYTE *)v8 + 25) == 0 )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned short const,INET_PORT_RESERVATION_TOKEN>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned short const,INET_PORT_RESERVATION_TOKEN>,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>>> *)v15,
        (struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>, void *>> *)v15,
        (struct std::_Tree_node<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>, void *> *)v8[2]);
      v9 = v8;
      v8 = (_QWORD *)*v8;
      operator delete(v9, (const std::nothrow_t *)0x30);
    }
    while ( *((_BYTE *)v8 + 25) == 0 );
    v7 = v15[0];
  }
  operator delete(v7, (const std::nothrow_t *)0x30);
  v10 = v13;
  if ( v13 != nullptr && _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedDecrement(v10 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
}

// ==================== 0x1800eed00: HNS::Service::Core::NamespaceEntityManager::Start(void) ====================
// Hidden C++ exception states: #wind=10
void __fastcall HNS::Service::Core::NamespaceEntityManager::Start(HNS::Service::Core::NamespaceEntityManager *this)
{
  _QWORD *v2; // rdx
  HNSObject *v3; // rbx
  unsigned int v4; // eax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx
  unsigned int v7; // [rsp+28h] [rbp-E0h]
  unsigned __int8 v8[8]; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v9[2]; // [rsp+40h] [rbp-C8h] BYREF
  HNSObject *v10; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v11; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v12; // [rsp+58h] [rbp-B0h]
  unsigned __int64 v13; // [rsp+60h] [rbp-A8h] BYREF
  HNS::Service::Network::Namespace *v14; // [rsp+68h] [rbp-A0h] BYREF
  volatile signed __int32 *v15; // [rsp+70h] [rbp-98h]
  __int64 v16; // [rsp+78h] [rbp-90h]
  HNS::Service::Core::NamespaceEntityManager *v17; // [rsp+80h] [rbp-88h]
  char v18; // [rsp+88h] [rbp-80h]
  _GUID v19; // [rsp+98h] [rbp-70h] BYREF
  _GUID v20; // [rsp+A8h] [rbp-60h] BYREF
  _GUID v21; // [rsp+B8h] [rbp-50h] BYREF
  _GUID v22; // [rsp+C8h] [rbp-40h] BYREF
  _GUID v23; // [rsp+D8h] [rbp-30h] BYREF
  GUID CompartmentGuid; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v25[4]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v26[4]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v27[4]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v28[4]; // [rsp+158h] [rbp+50h] BYREF
  _QWORD v29[7]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD *v30; // [rsp+1B0h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v16 = -2;
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Subnet>>::Start(this);
  HNS::Service::Interface::IManager::AddRef(this);
  v17 = this;
  v18 = 1;
  HNS::Service::Core::NamespaceEntityManager::Load(this);
  v29[0] = &std::_Func_impl_no_alloc<<lambda_ed633097f80bd9eebe0a5a4cbbcb5f2d>,bool,std::shared_ptr<HNS::Service::Network::Namespace> const &>::`vftable';
  v30 = v29;
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Namespace>>::Search(this, &v11, v29);
  if ( v30 != nullptr )
  {
    v2 = v29;
    LOBYTE(v2) = v30 != v29;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v30 + 32LL))(v30, v2);
    v30 = nullptr;
  }
  if ( v11 == 0 )
  {
    HNSObject::Create(&v10);
    v19 = GUID_NULL;
    v3 = v10;
    HNSObject::SetObjectId(v10, &DEFAULT_HNS_NAMESPACE_GUID, &v19);
    CompartmentGuid = GUID_NULL;
    v4 = ConvertCompartmentIdToGuid(1u, &CompartmentGuid);
    if ( v4 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xCD,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\namespaceentitymanager.cpp",
        (const char *)v4,
        v7);
    memset(v25, 0, sizeof(v25));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
      L"IsDefault",
      9u);
    v8[0] = 1;
    v20 = GUID_NULL;
    HNSObject::Set<unsigned char>(
      v3,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
      v8,
      0x12u,
      &v20);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
    memset(v26, 0, sizeof(v26));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
      L"CompartmentGuid",
      0xFu);
    v21 = GUID_NULL;
    HNSObject::Set<_GUID>(
      v3,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
      &CompartmentGuid,
      0x12u,
      &v21);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    memset(v27, 0, sizeof(v27));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      L"CompartmentId",
      0xDu);
    v9[0] = 1;
    v22 = GUID_NULL;
    HNSObject::Set<unsigned long>(
      v3,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      v9,
      0x12u,
      &v22);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    v13 = *(_QWORD *)(*((_QWORD *)this + 52) + 104LL);
    memset(v28, 0, sizeof(v28));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28,
      L"Version",
      7u);
    v23 = GUID_NULL;
    HNSObject::Set<unsigned __int64>(
      v3,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28,
      &v13,
      0x12u,
      &v23);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
    std::make_shared<HNS::Service::Network::Namespace,wil::com_ptr_t<HNSObject,wil::err_exception_policy> &>(&v14, &v10);
    HNS::Service::Network::Namespace::Create(v14);
    HNS::Service::Core::NamespaceEntityManager::AddNamespace(
      this,
      (struct std::shared_ptr<HNS::Service::Network::Namespace> *)&v14);
    v5 = v15;
    if ( v15 != nullptr && _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
      if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
    }
    if ( v10 != nullptr )
      HNSObject::Release(v10);
  }
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    v6 = v12;
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  HNS::Service::Interface::IManager::ReleaseRef(this);
}

// ==================== 0x1800ef0b0: HNS::Service::Core::NamespaceEntityManager::Stop(void) ====================
void __fastcall HNS::Service::Core::NamespaceEntityManager::Stop(RTL_SRWLOCK *this)
{
  HNS::Service::Interface::IManager::Stop((HNS::Service::Interface::IManager *)this);
  AcquireSRWLockExclusive(this + 18);
  std::_Hash<std::_Umap_traits<_GUID,std::shared_ptr<HNS::Service::Network::Endpoint>,std::_Uhash_compare<_GUID,HNS::Service::Common::GuidHash,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,std::shared_ptr<HNS::Service::Network::Endpoint>>>,0>>::clear((std::_Hash<class std::_Umap_traits<_GUID, class std::shared_ptr<class HNS::Service::Network::Endpoint>, class std::_Uhash_compare<_GUID, struct HNS::Service::Common::GuidHash, struct std::equal_to<_GUID>>, class std::allocator<struct std::pair<_GUID const, class std::shared_ptr<class HNS::Service::Network::Endpoint>>>, 0>> *)(this + 19));
  if ( this != (RTL_SRWLOCK *)-144LL )
    ReleaseSRWLockExclusive(this + 18);
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Namespace>>::UnLoad((HNS::Service::Core::EntityManager<class std::shared_ptr<HNS::Service::Network::Namespace>> *)this);
}

// ==================== 0x1800ef110: [thunk]:HNS::Service::Core::NamespaceEntityManager::Stop`adjustor{392}' (void) ====================
void __fastcall HNS::Service::Core::NamespaceEntityManager::Stop(__int64 a1)
{
  HNS::Service::Core::NamespaceEntityManager::Stop((RTL_SRWLOCK *)(a1 - 392));
}

