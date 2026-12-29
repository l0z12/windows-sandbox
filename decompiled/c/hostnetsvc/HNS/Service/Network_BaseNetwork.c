// Binary: hostnetsvc.dll
// Group:  HNS/Service/Network_BaseNetwork.c
// Functions: 15

// ==================== 0x1800ccd50: HNS::Service::Network::BaseNetwork::GetNATName(void) ====================
void __fastcall __noreturn HNS::Service::Network::BaseNetwork::GetNATName(wil::details::in1diag3 *a1)
{
  wil::details::in1diag3::FailFastImmediate_Unexpected(a1);
}

// ==================== 0x1801120f4: HNS::Service::Network::BaseNetwork::ConnectEndpoints(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Network::BaseNetwork::ConnectEndpoints(HNS::Service::Network::BaseNetwork *this)
{
  RTL_SRWLOCK *v1; // rdi
  RTL_SRWLOCK *v2; // rsi
  _QWORD *Ptr; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rax
  RTL_SRWLOCK *v6; // r15
  volatile signed __int32 *v7; // rsi
  const char *v8; // r9
  RTL_SRWLOCK *SRWLock; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _QWORD *v11; // [rsp+78h] [rbp+10h]

  v1 = *((RTL_SRWLOCK **)this + 126);
  v2 = v1 + 18;
  AcquireSRWLockExclusive(v1 + 18);
  Ptr = v1[20].Ptr;
  v4 = (_QWORD *)*Ptr;
  SRWLock = v2;
  v11 = Ptr;
  while ( v4 != Ptr )
  {
    v5 = v4[5];
    if ( v5 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v6 = (RTL_SRWLOCK *)v4[4];
    v7 = (volatile signed __int32 *)v4[5];
    AcquireSRWLockShared(v6 + 5);
    if ( v6 != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockShared(v6 + 5);
    try
    {
      HNS::Service::Network::Endpoint::Connect((HNS::Service::Network::Endpoint *)v6);
      if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x350,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\basenetwork.cpp",
        v8);
      Ptr = v11;
    }
    v4 = (_QWORD *)*v4;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
}

// ==================== 0x180113c24: HNS::Service::Network::BaseNetwork::DisconnectEndpoints(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Network::BaseNetwork::DisconnectEndpoints(HNS::Service::Network::BaseNetwork *this)
{
  RTL_SRWLOCK *v1; // rdi
  RTL_SRWLOCK *v2; // rsi
  _QWORD *Ptr; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rax
  RTL_SRWLOCK *v6; // r15
  volatile signed __int32 *v7; // rsi
  const char *v8; // r9
  RTL_SRWLOCK *SRWLock; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _QWORD *v11; // [rsp+78h] [rbp+10h]

  v1 = *((RTL_SRWLOCK **)this + 126);
  v2 = v1 + 18;
  AcquireSRWLockShared(v1 + 18);
  Ptr = v1[20].Ptr;
  v4 = (_QWORD *)*Ptr;
  SRWLock = v2;
  v11 = Ptr;
  while ( v4 != Ptr )
  {
    v5 = v4[5];
    if ( v5 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v6 = (RTL_SRWLOCK *)v4[4];
    v7 = (volatile signed __int32 *)v4[5];
    AcquireSRWLockShared(v6 + 5);
    if ( v6 != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockShared(v6 + 5);
    try
    {
      HNS::Service::Network::Endpoint::Disconnect((HNS::Service::Network::Endpoint *)v6);
      if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x362,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\basenetwork.cpp",
        v8);
      Ptr = v11;
    }
    v4 = (_QWORD *)*v4;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
}

// ==================== 0x180113f44: HNS::Service::Network::BaseNetwork::EnumerateEndpoints(ushort const *) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HNS::Service::Network::BaseNetwork::EnumerateEndpoints(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD *, PSRWLOCK *))(a1[4] + 24LL))(a1 + 4, &SRWLock);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD *))(*a1 + 112LL))(a1) != 0 )
  {
    *a2 = 0;
    a2[1] = 0;
    a2[2] = 0;
  }
  else
  {
    HNS::Service::Network::BaseNetwork::EnumerateEndpointsLocked(a1, a2, a3);
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  return a2;
}

// ==================== 0x180113fdc: HNS::Service::Network::BaseNetwork::EnumerateEndpointsLocked(ushort const *) ====================
// Hidden C++ exception states: #wind=3
std::vector<class std::shared_ptr<class HNS::Service::Network::IPConfiguration>, class std::allocator<class std::shared_ptr<class HNS::Service::Network::IPConfiguration>>> *__fastcall HNS::Service::Network::BaseNetwork::EnumerateEndpointsLocked(
        __int64 a1,
        std::vector<class std::shared_ptr<class HNS::Service::Network::IPConfiguration>, class std::allocator<class std::shared_ptr<class HNS::Service::Network::IPConfiguration>>> *a2,
        const unsigned __int16 *a3)
{
  std::vector<class std::shared_ptr<class HNS::Service::Network::IPConfiguration>, class std::allocator<class std::shared_ptr<class HNS::Service::Network::IPConfiguration>>> *v4; // r14
  RTL_SRWLOCK *v5; // rdi
  RTL_SRWLOCK *v6; // rsi
  _QWORD *Ptr; // rdi
  _QWORD *v8; // rbx
  __int64 v9; // rax
  HNS::Service::Interface::IStorable *v10; // r15
  volatile signed __int32 *v11; // rsi
  const char *v12; // r9
  HNS::Service::Interface::IStorable **v13; // rdx
  volatile signed __int32 *v14; // rsi
  RTL_SRWLOCK *SRWLock; // [rsp+40h] [rbp-68h]
  HNS::Service::Interface::IStorable *v18; // [rsp+60h] [rbp-48h] BYREF
  volatile signed __int32 *v19; // [rsp+68h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = a2;
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  *((_QWORD *)a2 + 2) = 0;
  v5 = *(RTL_SRWLOCK **)(a1 + 1008);
  v6 = v5 + 18;
  AcquireSRWLockShared(v5 + 18);
  Ptr = v5[20].Ptr;
  v8 = (_QWORD *)*Ptr;
  SRWLock = v6;
  while ( v8 != Ptr )
  {
    v9 = v8[5];
    if ( v9 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    try
    {
      v10 = (HNS::Service::Interface::IStorable *)v8[4];
      v18 = v10;
      v11 = (volatile signed __int32 *)v8[5];
      v19 = v11;
      if ( HNS::Service::Interface::IStorable::Contains(v10, a3) )
      {
        v13 = *((HNS::Service::Interface::IStorable ***)v4 + 1);
        if ( v13 == *((HNS::Service::Interface::IStorable ***)v4 + 2) )
        {
          std::vector<std::shared_ptr<HNS::Service::Network::IPConfiguration>>::_Emplace_reallocate<std::shared_ptr<HNS::Service::Network::IPConfiguration> &>(
            v4,
            (struct std::shared_ptr<class HNS::Service::Network::IPConfiguration> *const)v13,
            (struct std::shared_ptr<class HNS::Service::Network::IPConfiguration> *)&v18);
          v11 = v19;
        }
        else
        {
          *v13 = nullptr;
          v13[1] = nullptr;
          if ( v11 != nullptr )
          {
            _InterlockedIncrement(v11 + 2);
            v11 = v19;
          }
          *v13 = v10;
          v13[1] = (HNS::Service::Interface::IStorable *)v11;
          *((_QWORD *)v4 + 1) += 16LL;
        }
      }
      if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
      {
        v14 = v19;
        (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
        if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
      }
      v8 = (_QWORD *)*v8;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x8B3,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\basenetwork.cpp",
        v12);
      return a2;
    }
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  return v4;
}

// ==================== 0x180114684: HNS::Service::Network::BaseNetwork::GetEndpoint(_GUID) ====================
__int64 __fastcall HNS::Service::Network::BaseNetwork::GetEndpoint(__int64 a1, __int64 a2, __m128i *a3)
{
  __int64 v4; // rcx
  __m128i v6; // [rsp+30h] [rbp-28h] BYREF

  v6.m128i_i64[0] = a2;
  v4 = *(_QWORD *)(a1 + 1008);
  v6 = *a3;
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Network::Endpoint>>::Find(v4, a2, &v6);
  return a2;
}

// ==================== 0x18011578c: HNS::Service::Network::BaseNetwork::GetSwitch(void) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall HNS::Service::Network::BaseNetwork::GetSwitch(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 *v3; // rbx
  __int64 v5; // [rsp+30h] [rbp-18h] BYREF
  volatile signed __int32 *v6; // [rsp+38h] [rbp-10h]

  HNS::Service::Network::BaseNetwork::GetLayer(a1, &v5);
  HNS::Service::Network::LayeredResource::GetSwitch(v5, a2);
  if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = v6;
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return a2;
}

// ==================== 0x180115e80: HNS::Service::Network::BaseNetwork::HasEndpoint(_GUID) ====================
bool __fastcall HNS::Service::Network::BaseNetwork::HasEndpoint(HNS::Service::Network::BaseNetwork *this, _GUID *a2)
{
  __int64 v5; // rbx
  bool v6; // di
  volatile signed __int32 *v7; // rbx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v10 = -2;
  if ( (*(unsigned __int8 (__fastcall **)(HNS::Service::Network::BaseNetwork *))(*(_QWORD *)this + 112LL))(this) != 0 )
    return false;
  v5 = *((_QWORD *)this + 126);
  HNSTraceProvider::TraceSuccess(
    "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Network::Endpoint> >::FindNoThrow",
    0x109u);
  HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::Subnet>>::FindNoThrow(v5 + 136, &v8, a2);
  v6 = v8 != 0;
  if ( v9 != nullptr && _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
  {
    v7 = v9;
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  return v6;
}

// ==================== 0x18011a1f4: HNS::Service::Network::BaseNetwork::RaiseEndpointEvent(HNS::Service::Events::EventType,_GUID const &) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Network::BaseNetwork::RaiseEndpointEvent(
        HNSObject **this,
        HNS::Service::Events::EventType a2,
        __m128i *a3)
{
  __m128i *v6; // rdi
  void *v7; // rcx
  _QWORD *v8; // rbx
  void *v9; // rcx
  volatile signed __int32 *v10; // rbx
  _QWORD v11[2]; // [rsp+28h] [rbp-29h] BYREF
  __m128i *v12; // [rsp+38h] [rbp-19h] BYREF
  volatile signed __int32 *v13; // [rsp+40h] [rbp-11h]
  char v14[8]; // [rsp+48h] [rbp-9h] BYREF
  void *v15[3]; // [rsp+50h] [rbp-1h] BYREF
  __m128i v16; // [rsp+68h] [rbp+17h] BYREF
  _GUID v17; // [rsp+78h] [rbp+27h] BYREF

  v15[2] = (void *)-2LL;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v17,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  v6 = (__m128i *)operator new(0x60u);
  v16.m128i_i64[0] = (__int64)v6;
  *v6 = 0;
  v6->m128i_i32[2] = 1;
  v6->m128i_i32[3] = 1;
  v6->m128i_i64[0] = (__int64)&std::_Ref_count_obj2<HNS::Service::Events::HcnEndpointEvent>::`vftable';
  HNS::Service::Events::Event::Event((HNS::Service::Events::Event *)&v6[1], a2, &v17);
  v6[1].m128i_i64[0] = (__int64)&HNS::Service::Events::HcnEvent::`vftable';
  v6[5] = *a3;
  v6[1].m128i_i64[0] = (__int64)&HNS::Service::Events::HcnEndpointEvent::`vftable';
  v12 = v6 + 1;
  v13 = (volatile signed __int32 *)v6;
  v16 = *a3;
  v11[0] = &v16;
  v11[1] = &v17;
  std::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>(
    v14,
    v11);
  HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>::ProduceEvent(
    (HNS::Service::Events::FilteredEventManager<_GUID, struct HNS::Service::Common::GuidLessThan> *)(this + 122),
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

// ==================== 0x18011a974: HNS::Service::Network::BaseNetwork::RehydrateEndpoint(RawStorageObject &) ====================
// Hidden C++ exception states: #wind=13
struct std::shared_ptr<HNS::Service::Network::LayeredResource> *__fastcall HNS::Service::Network::BaseNetwork::RehydrateEndpoint(
        HNS::Service::Interface::IEntity *this,
        struct std::shared_ptr<HNS::Service::Network::LayeredResource> *a2,
        __int64 a3)
{
  __int64 v6; // rdx
  signed __int32 v7; // eax
  signed __int32 v8; // ett
  __int64 v9; // rbx
  _DWORD *v10; // rsi
  __int64 v11; // rax
  char v12; // si
  bool v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  const wchar_t *v16; // rcx
  const wchar_t *v17; // rax
  __int64 v18; // rax
  RTL_SRWLOCK *v19; // r12
  HNS::Service::Policy::PolicyType v20; // edx
  volatile signed __int32 *v21; // rbx
  char v22; // r15
  _QWORD *v23; // r13
  HNSObject **v24; // r15
  __int64 v25; // rax
  volatile signed __int32 *v26; // rsi
  HNS::Service::Core::StorageManager *v27; // rcx
  __int64 v28; // rax
  volatile signed __int32 *v29; // rbx
  int v30; // edx
  __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rbx
  volatile signed __int32 *v37; // [rsp+38h] [rbp-D0h]
  __m128i v39; // [rsp+50h] [rbp-B8h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-A8h] BYREF
  __m128i SRWLock_8; // [rsp+68h] [rbp-A0h]
  __int64 v42; // [rsp+78h] [rbp-90h]
  __int64 v43; // [rsp+80h] [rbp-88h]
  __m128i v44; // [rsp+88h] [rbp-80h]
  __m128i v45; // [rsp+98h] [rbp-70h]
  __int64 v46; // [rsp+A8h] [rbp-60h]
  struct std::shared_ptr<HNS::Service::Network::LayeredResource> *v47; // [rsp+B0h] [rbp-58h]
  _DWORD *v48; // [rsp+B8h] [rbp-50h]
  RTL_SRWLOCK *v49; // [rsp+C0h] [rbp-48h]
  __m128i v50; // [rsp+C8h] [rbp-40h]
  __m128i v51; // [rsp+D8h] [rbp-30h]
  __m128i v52; // [rsp+E8h] [rbp-20h]
  _GUID v53; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v54; // [rsp+108h] [rbp+0h] BYREF
  __int64 v55; // [rsp+118h] [rbp+10h]
  __int64 v56; // [rsp+120h] [rbp+18h]
  _GUID v57; // [rsp+128h] [rbp+20h] BYREF
  _GUID v58; // [rsp+138h] [rbp+30h] BYREF
  _GUID v59; // [rsp+148h] [rbp+40h] BYREF
  _QWORD v60[42]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  v46 = -2;
  v47 = a2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::BaseNetwork::RehydrateEndpoint", 0x540u);
  (*(void (__fastcall **)(char *, PSRWLOCK *))(*((_QWORD *)this + 4) + 24LL))((char *)this + 32, &SRWLock);
  HNS::Service::Interface::IEntity::ValidateAndThrow(this);
  v6 = *((_QWORD *)this + 37);
  if ( v6 == 0 )
LABEL_62:
    std::_Throw_bad_weak_ptr();
  v7 = *(_DWORD *)(v6 + 8);
  do
  {
    if ( v7 == 0 )
      goto LABEL_62;
    v8 = v7;
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 8), v7 + 1, v7);
  }
  while ( v8 != v7 );
  v44.m128i_i64[0] = *((_QWORD *)this + 36);
  v9 = *((_QWORD *)this + 37);
  v44.m128i_i64[1] = v9;
  SRWLock_8 = v44;
  v10 = operator new(0x778u);
  v48 = v10;
  *(_OWORD *)v10 = 0;
  v10[2] = 1;
  v10[3] = 1;
  *(_QWORD *)v10 = &std::_Ref_count_obj2<HNS::Service::Network::Endpoint>::`vftable';
  v11 = *(_QWORD *)(a3 + 8);
  if ( v11 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 16));
  HNS::Service::Network::Endpoint::Endpoint((HNS::Service::Network::Endpoint *)(v10 + 4));
  *(_QWORD *)a2 = 0;
  *((_QWORD *)a2 + 1) = 0;
  std::shared_ptr<HNS::Service::Network::FSELayer>::_Set_ptr_rep_and_enable_shared<HNS::Service::Network::FSELayer>(
    a2,
    (struct HNS::Service::Network::FSELayer *const)(v10 + 4),
    (struct std::_Ref_count_base *const)v10);
  v12 = 121;
  if ( v9 != 0 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64))SRWLock_8.m128i_i64[1])(SRWLock_8.m128i_i64[1]);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)SRWLock_8.m128i_i64[1] + 8LL))(SRWLock_8.m128i_i64[1]);
    }
    v12 = 121;
  }
  HNSObject::Get<_GUID>(
    *(HNSObject **)(*(_QWORD *)a2 + 808LL),
    &v57,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 752LL));
  HNSObject::Get<_GUID>(*((HNSObject **)this + 101), &v58, (HNS::Service::Interface::IEntity *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v60,
    "NetworkEndpointActivity",
    v13);
  v60[0] = &HNSTraceProvider::NetworkEndpointActivity::`vftable';
  v15 = 18;
  v16 = L"RehydrateEndpoint";
  v17 = nullptr;
  while ( v15 != 1 )
  {
    --v15;
    if ( *++v16 == 0 )
    {
      v17 = v16;
      break;
    }
  }
  if ( v17 == nullptr || (v18 = v17 - L"RehydrateEndpoint") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v14);
  v45.m128i_i64[0] = (__int64)L"RehydrateEndpoint";
  v45.m128i_i64[1] = v18;
  v50 = (__m128i)v57;
  v51 = v45;
  v52 = (__m128i)v58;
  HNSTraceProvider::NetworkEndpointActivity::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v60);
  v19 = (RTL_SRWLOCK *)(*(_QWORD *)a2 + 40LL);
  AcquireSRWLockExclusive(v19);
  v49 = v19;
  LOBYTE(v20) = 24;
  HNS::Service::Network::Endpoint::ComputePolicy(*(HNS::Service::Network::Endpoint **)a2, v20);
  HNS::Service::Network::Endpoint::Rehydrate(*(HNS::Service::Network::Endpoint **)a2);
  (*(void (__fastcall **)(HNS::Service::Interface::IEntity *, struct std::shared_ptr<HNS::Service::Network::LayeredResource> *))(*(_QWORD *)this + 344LL))(
    this,
    a2);
  HNS::Service::Network::Endpoint::RehydratePolicies(*(HNS::Service::Network::Endpoint **)a2);
  (*(void (__fastcall **)(HNS::Service::Interface::IEntity *, struct std::shared_ptr<HNS::Service::Network::LayeredResource> *))(*(_QWORD *)this + 352LL))(
    this,
    a2);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(*(_QWORD *)a2 + 496LL)) == 5 )
  {
    v21 = v37;
  }
  else
  {
    v21 = *((volatile signed __int32 **)this + 1);
    if ( v21 != nullptr )
      _InterlockedIncrement(v21 + 4);
    v54 = 0;
    v55 = 0;
    v56 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54,
      L"Degraded",
      8u);
    v12 = 127;
    if ( (unsigned int)HNSObject::PropertyExists(
                         (HNSObject *)v21,
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54) != 0 )
    {
      v22 = 0;
      goto LABEL_26;
    }
  }
  v22 = 1;
LABEL_26:
  if ( (v12 & 4) != 0 )
  {
    v12 &= ~4u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54);
  }
  if ( (v12 & 2) != 0 && v21 != nullptr )
    HNSObject::Release((HNSObject *)v21);
  v23 = *((_QWORD **)this + 126);
  if ( v22 != 0 )
  {
    v24 = *(HNSObject ***)a2;
    v25 = *((_QWORD *)a2 + 1);
    if ( v25 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
    v26 = *((volatile signed __int32 **)a2 + 1);
    (*((void (__fastcall **)(HNSObject **))*v24 + 7))(v24);
    HNSTraceProvider::TraceSuccess(
      "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Network::Endpoint> >::AddDegraded",
      0x74u);
    HNSObject::Get<_GUID>(
      v24[101],
      &v53,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v24 + 94));
    HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::LayeredResource>>::Add<std::shared_ptr<HNS::Service::Network::LayeredResource> &>(
      (HNS::Service::Core::Repository<class std::shared_ptr<HNS::Service::Network::LayeredResource>> *)(v23 + 27),
      &v53,
      a2);
    if ( v26 != nullptr && _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
      if ( _InterlockedExchangeAdd(v26 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
    }
  }
  else
  {
    HNSObject::Get<_GUID>(
      *(HNSObject **)(*(_QWORD *)a2 + 808LL),
      &v59,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)a2 + 752LL));
    v27 = (HNS::Service::Core::StorageManager *)v23[47];
    v39 = 0;
    v28 = *((_QWORD *)a2 + 1);
    if ( v28 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
    v39 = *(__m128i *)a2;
    HNS::Service::Core::StorageManager::RestoreRaw(
      v27,
      (struct RawStorageObject *)a3,
      (const struct std::shared_ptr<HNS::Service::Interface::IEntity> *)&v39);
    v29 = (volatile signed __int32 *)v39.m128i_i64[1];
    if ( v39.m128i_i64[1] != 0
      && _InterlockedExchangeAdd((volatile signed __int32 *)(v39.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
      if ( _InterlockedExchangeAdd(v29 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8LL))(v29);
    }
    HNSTraceProvider::TraceSuccess(
      "HNS::Service::Core::EntityManager<class std::shared_ptr<class HNS::Service::Network::Endpoint> >::Restore",
      0x43u);
    HNS::Service::Core::Repository<std::shared_ptr<HNS::Service::Network::LayeredResource>>::Add<std::shared_ptr<HNS::Service::Network::LayeredResource> &>(
      (HNS::Service::Core::Repository<class std::shared_ptr<HNS::Service::Network::LayeredResource>> *)(v23 + 17),
      &v59,
      a2);
  }
  HNSTraceProvider::TraceEnter("HNS::Service::Network::BaseNetwork::ValidateEndpoint", 0x18Eu);
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(*(_QWORD *)a2 + 496LL)) == 5 )
  {
    HNSTraceProvider::TraceSuccess("HNS::Service::Network::BaseNetwork::ValidateEndpoint", 0x19Au);
  }
  else
  {
    v31 = *(_QWORD *)a2;
    v32 = *(_QWORD *)(*(_QWORD *)a2 + 1872LL);
    if ( v32 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v32 + 8));
    v33 = *(_QWORD *)(v31 + 1864);
    v42 = v33;
    v34 = *(_QWORD *)(v31 + 1872);
    v43 = v34;
    if ( v33 != 0 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v33 + 192LL))(v33) == 0 )
      HNS::Service::Network::BaseNetwork::RemoveEndpointLockedLocked(this, a2);
    HNSTraceProvider::TraceSuccess("HNS::Service::Network::BaseNetwork::ValidateEndpoint", 0x1A3u);
    if ( v34 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 8), 0xFFFFFFFF) == 1 )
    {
      v35 = v43;
      (**(void (__fastcall ***)(__int64))v43)(v43);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 12), 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 8LL))(v43);
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v60,
    v30);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::BaseNetwork::RehydrateEndpoint", 0x56Fu);
  if ( v19 != nullptr )
    ReleaseSRWLockExclusive(v19);
  v60[0] = &HNSTraceProvider::NetworkEndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v60);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v60);
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  return a2;
}

// ==================== 0x18011c990: HNS::Service::Network::BaseNetwork::SoftConnectEndpoints(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Network::BaseNetwork::SoftConnectEndpoints(HNS::Service::Network::BaseNetwork *this)
{
  RTL_SRWLOCK *v1; // rdi
  RTL_SRWLOCK *v2; // rsi
  _QWORD *Ptr; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rax
  RTL_SRWLOCK *v6; // r14
  volatile signed __int32 *v7; // rsi
  bool v8; // dl
  const char *v9; // r9
  RTL_SRWLOCK *SRWLock; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _QWORD *v12; // [rsp+78h] [rbp+10h]

  v1 = *((RTL_SRWLOCK **)this + 126);
  v2 = v1 + 18;
  AcquireSRWLockShared(v1 + 18);
  Ptr = v1[20].Ptr;
  v4 = (_QWORD *)*Ptr;
  SRWLock = v2;
  v12 = Ptr;
  while ( v4 != Ptr )
  {
    v5 = v4[5];
    if ( v5 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v6 = (RTL_SRWLOCK *)v4[4];
    v7 = (volatile signed __int32 *)v4[5];
    AcquireSRWLockShared(v6 + 5);
    if ( v6 != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockShared(v6 + 5);
    try
    {
      HNS::Service::Interface::IEntity::ValidateAndThrow((HNS::Service::Interface::IEntity *)v6);
      HNS::Service::Network::Endpoint::SoftConnect((HNS::Service::Network::Endpoint *)v6, v8);
      if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE77,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\basenetwork.cpp",
        v9);
      Ptr = v12;
    }
    v4 = (_QWORD *)*v4;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
}

// ==================== 0x18011cad0: HNS::Service::Network::BaseNetwork::SoftDisconnectEndpoints(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Network::BaseNetwork::SoftDisconnectEndpoints(HNS::Service::Network::BaseNetwork *this)
{
  RTL_SRWLOCK *v1; // rdi
  RTL_SRWLOCK *v2; // rsi
  _QWORD *Ptr; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rax
  RTL_SRWLOCK *v6; // r14
  volatile signed __int32 *v7; // rsi
  bool v8; // dl
  const char *v9; // r9
  RTL_SRWLOCK *SRWLock; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  _QWORD *v12; // [rsp+78h] [rbp+10h]

  v1 = *((RTL_SRWLOCK **)this + 126);
  v2 = v1 + 18;
  AcquireSRWLockShared(v1 + 18);
  Ptr = v1[20].Ptr;
  v4 = (_QWORD *)*Ptr;
  SRWLock = v2;
  v12 = Ptr;
  while ( v4 != Ptr )
  {
    v5 = v4[5];
    if ( v5 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
    v6 = (RTL_SRWLOCK *)v4[4];
    v7 = (volatile signed __int32 *)v4[5];
    AcquireSRWLockShared(v6 + 5);
    if ( v6 != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockShared(v6 + 5);
    try
    {
      HNS::Service::Interface::IEntity::ValidateAndThrow((HNS::Service::Interface::IEntity *)v6);
      HNS::Service::Network::Endpoint::SoftDisconnect((HNS::Service::Network::Endpoint *)v6, v8);
      if ( v7 != nullptr && _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE8D,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\basenetwork.cpp",
        v9);
      Ptr = v12;
    }
    v4 = (_QWORD *)*v4;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
}

// ==================== 0x18011d7d4: HNS::Service::Network::BaseNetwork::SwitchGuid(void) ====================
// Hidden C++ exception states: #wind=1
_GUID *__fastcall HNS::Service::Network::BaseNetwork::SwitchGuid(
        HNS::Service::Network::BaseNetwork *this,
        _GUID *__return_ptr retstr)
{
  volatile signed __int32 *v3; // rbx
  HNS::Service::Network::LayeredResource *v5; // [rsp+28h] [rbp-20h] BYREF
  volatile signed __int32 *v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  HNS::Service::Network::BaseNetwork::GetLayer(this, &v5);
  if ( v5 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x326,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\basenetwork.cpp",
      (const char *)0x803B0003LL,
      -2);
  HNS::Service::Network::LayeredResource::GetSwitchId(v5, retstr);
  if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = v6;
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return retstr;
}

// ==================== 0x18011df58: HNS::Service::Network::BaseNetwork::TryGetSwitch(void) ====================
_QWORD *__fastcall HNS::Service::Network::BaseNetwork::TryGetSwitch(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rax

  v2 = *(_QWORD *)(a1 + 1520);
  if ( v2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  v5 = *(_QWORD *)(a1 + 1512);
  v6 = *(volatile signed __int32 **)(a1 + 1520);
  *a2 = 0;
  a2[1] = 0;
  if ( v5 != 0 )
  {
    v7 = *(_QWORD *)(v5 + 1240);
    if ( v7 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    *a2 = *(_QWORD *)(v5 + 1232);
    a2[1] = *(_QWORD *)(v5 + 1240);
  }
  if ( v6 != nullptr && _InterlockedExchangeAdd(v6 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
    if ( _InterlockedExchangeAdd(v6 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  return a2;
}

// ==================== 0x18011eb3c: HNS::Service::Network::BaseNetwork::UpdateEndpointCount(uchar) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Network::BaseNetwork::UpdateEndpointCount(
        HNS::Service::Network::BaseNetwork *this,
        char a2)
{
  const char *v4; // r9
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rax
  __int64 v7; // rdx
  const wchar_t *v8; // rcx
  const wchar_t *v9; // rax
  __int64 v10; // rax
  const char *v11; // r9
  __int64 v12; // rdx
  const wchar_t *v13; // rcx
  const wchar_t *v14; // rax
  __int64 v15; // rax
  const char *v16; // r9
  __int64 v17; // rdx
  const wchar_t *v18; // rcx
  const wchar_t *v19; // rax
  __int64 v20; // rax
  unsigned int v21; // edi
  unsigned int v22; // esi
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25[2]; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 *v26; // [rsp+40h] [rbp-C8h]
  unsigned int v27[2]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v28; // [rsp+50h] [rbp-B8h] BYREF
  volatile signed __int32 *v29; // [rsp+58h] [rbp-B0h] BYREF
  volatile signed __int32 *v30; // [rsp+60h] [rbp-A8h] BYREF
  _GUID v31; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v32[2]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v33; // [rsp+88h] [rbp-80h]
  __m128i v34; // [rsp+98h] [rbp-70h]
  __int64 v35; // [rsp+A8h] [rbp-60h]
  __m128i v36; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v37; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v38; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v39; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v40[32]; // [rsp+F8h] [rbp-10h] BYREF
  _GUID v41; // [rsp+118h] [rbp+10h]
  unsigned int v42; // [rsp+128h] [rbp+20h]
  HNSObject *v43; // [rsp+130h] [rbp+28h]
  _BYTE v44[32]; // [rsp+138h] [rbp+30h] BYREF
  _GUID v45; // [rsp+158h] [rbp+50h]
  unsigned int v46; // [rsp+168h] [rbp+60h]
  HNSObject *v47; // [rsp+170h] [rbp+68h]
  _BYTE v48[32]; // [rsp+178h] [rbp+70h] BYREF
  _GUID v49; // [rsp+198h] [rbp+90h]
  unsigned int v50; // [rsp+1A8h] [rbp+A0h]
  HNSObject *v51; // [rsp+1B0h] [rbp+A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v35 = -2;
  HNSTraceProvider::TraceEnter("HNS::Service::Network::BaseNetwork::UpdateEndpointCount", 0x862u);
  v5 = *((volatile signed __int32 **)this + 1);
  v26 = v5;
  v6 = v5 + 4;
  if ( v5 != nullptr )
  {
    _InterlockedAdd(v6, 1u);
    v5 = v26;
  }
  v28 = v5;
  if ( v5 != nullptr )
  {
    _InterlockedAdd(v6, 1u);
    v5 = v26;
  }
  v7 = 23;
  v8 = L"MaxConcurrentEndpoints";
  v9 = nullptr;
  while ( v7 != 1 )
  {
    --v7;
    if ( *++v8 == 0 )
    {
      v9 = v8;
      break;
    }
  }
  if ( v9 == nullptr || (v10 = v9 - L"MaxConcurrentEndpoints") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v4);
  v33.m128i_i64[0] = (__int64)L"MaxConcurrentEndpoints";
  v33.m128i_i64[1] = v10;
  v36 = (__m128i)GUID_NULL;
  v37 = v33;
  Property<_GUID>::Property<_GUID>(v48, &v37, &v28, &v36);
  v29 = v5;
  if ( v5 != nullptr )
  {
    _InterlockedAdd(v5 + 4, 1u);
    v5 = v26;
  }
  v12 = 21;
  v13 = L"CurrentEndpointCount";
  v14 = nullptr;
  if ( aCurrentendpoin[0] != 0 )
  {
    while ( v12 != 1 )
    {
      --v12;
      if ( *++v13 == 0 )
        goto LABEL_16;
    }
  }
  else
  {
LABEL_16:
    v14 = v13;
  }
  if ( v14 == nullptr || (v15 = v14 - L"CurrentEndpointCount") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v11);
  v34.m128i_i64[0] = (__int64)L"CurrentEndpointCount";
  v34.m128i_i64[1] = v15;
  v38 = (__m128i)GUID_NULL;
  v39 = v34;
  Property<_GUID>::Property<_GUID>(v44, &v39, &v29, &v38);
  v30 = v5;
  if ( v5 != nullptr )
  {
    _InterlockedAdd(v5 + 4, 1u);
    v5 = v26;
  }
  v17 = 15;
  v18 = L"TotalEndpoints";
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
  if ( v19 == nullptr || (v20 = v19 - L"TotalEndpoints") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v16);
  v32[0] = L"TotalEndpoints";
  v32[1] = v20;
  v31 = GUID_NULL;
  Property<_GUID>::Property<_GUID>(v40, v32, &v30, &v31);
  v21 = Property<unsigned long>::get((Property<unsigned long> *)v48);
  v22 = Property<unsigned long>::get((Property<unsigned long> *)v40);
  v23 = Property<unsigned long>::get((Property<unsigned long> *)v44);
  v25[0] = v23;
  if ( a2 != 0 )
  {
    v24 = v23 + 1;
    v25[0] = v24;
    v27[1] = v22 + 1;
    if ( v24 >= v21 )
    {
      v27[0] = v24;
      v31 = v49;
      HNSObject::Set<unsigned long>(
        v51,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48,
        v27,
        v50,
        &v31);
    }
    v31 = v41;
    HNSObject::Set<unsigned long>(
      v43,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40,
      &v27[1],
      v42,
      &v31);
  }
  else if ( v23 != 0 )
  {
    v25[0] = v23 - 1;
  }
  v31 = v45;
  HNSObject::Set<unsigned long>(
    v47,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44,
    v25,
    v46,
    &v31);
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::BaseNetwork::UpdateEndpointCount", 0x88Cu);
  if ( v43 != nullptr )
    HNSObject::Release(v43);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  if ( v47 != nullptr )
    HNSObject::Release(v47);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44);
  if ( v51 != nullptr )
    HNSObject::Release(v51);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
  if ( v5 != nullptr )
    HNSObject::Release((HNSObject *)v5);
}

