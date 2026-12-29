// Binary: hostnetsvc.dll
// Group:  HNS/Service/Entity_Common_GuestNetworkService.c
// Functions: 31

// ==================== 0x1800df2b4: HNS::Service::Entity::Common::GuestNetworkService::~GuestNetworkService(void) ====================
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::~GuestNetworkService(
        HNS::Service::Entity::Common::GuestNetworkService *this)
{
  HNS::Service::Common::Notify::INotifyable *v1; // rsi
  volatile signed __int32 *v3; // rbx
  HNSObject *v4; // rcx
  HNSObject *v5; // rcx
  HNSObject *v6; // rcx
  HNSObject *v7; // rcx
  HNSObject *v8; // rcx

  v1 = (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 840);
  *(_QWORD *)this = &HNS::Service::Entity::Common::GuestNetworkService::`vftable'{for `HNS::Service::Interface::IStorable'};
  *((_QWORD *)this + 4) = &HNS::Service::Entity::Common::GuestNetworkService::`vftable'{for `HNS::Service::Interface::ILockable'};
  *((_QWORD *)this + 6) = &HNS::Service::Entity::Common::GuestNetworkService::`vftable'{for `HNS::Service::Interface::ITraceable'};
  *((_QWORD *)this + 7) = &HNS::Service::Entity::Common::GuestNetworkService::`vftable'{for `HNS::Service::Interface::IDiagnoseable'};
  *((_QWORD *)this + 32) = &HNS::Service::Entity::Common::GuestNetworkService::`vftable'{for `HNS::Service::Events::IEventHandleable'};
  *((_QWORD *)this + 102) = &HNS::Service::Entity::Common::GuestNetworkService::`vftable'{for `HNS::Service::Interface::ISharable'};
  *((_QWORD *)this + 105) = &HNS::Service::Entity::Common::GuestNetworkService::`vftable'{for `HNS::Service::Common::Notify::INotifyable'};
  *((_QWORD *)this + 279) = &HNS::Service::Entity::Common::GuestNetworkService::`vftable'{for `HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>'};
  HNSTraceProvider::TraceEnter("HNS::Service::Common::Notify::INotifyable::StopNotify", 0x1A5u);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 856),
    nullptr);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    (char *)this + 848,
    0);
  HNSTraceProvider::TraceSuccess("HNS::Service::Common::Notify::INotifyable::StopNotify", 0x1A8u);
  v3 = *((volatile signed __int32 **)this + 328);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  v4 = *((HNSObject **)this + 326);
  if ( v4 != nullptr )
    HNSObject::Release(v4);
  std::wstring::~wstring((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2552));
  v5 = *((HNSObject **)this + 318);
  if ( v5 != nullptr )
    HNSObject::Release(v5);
  std::wstring::~wstring((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2488));
  v6 = *((HNSObject **)this + 310);
  if ( v6 != nullptr )
    HNSObject::Release(v6);
  std::wstring::~wstring((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424));
  v7 = *((HNSObject **)this + 302);
  if ( v7 != nullptr )
    HNSObject::Release(v7);
  std::wstring::~wstring((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2360));
  v8 = *((HNSObject **)this + 294);
  if ( v8 != nullptr )
    HNSObject::Release(v8);
  std::wstring::~wstring((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2296));
  std::vector<HNS::Service::Entity::Common::GNSRpcCallNotification>::~vector<HNS::Service::Entity::Common::GNSRpcCallNotification>((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2272));
  std::_Tree_val<std::_Tree_simple_types<std::pair<_NET_LUID_LH const,std::shared_ptr<HNS::Service::Events::IEventProducer>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_NET_LUID_LH const,std::shared_ptr<HNS::Service::Events::IEventProducer>>,void *>>>(
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2240),
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2240),
    *(struct std::_Tree_node<struct std::pair<_NET_LUID_LH const, class std::shared_ptr<class HNS::Service::Events::IEventProducer>>, void *> **)(*((_QWORD *)this + 280) + 8LL));
  operator delete(*((void **)this + 280), (const std::nothrow_t *)0x38);
  HNS::Service::Common::Notify::INotifyable::~INotifyable(v1);
  HNS::Service::Interface::IEntity::~IEntity(this);
}

// ==================== 0x1800e0d80: HNS::Service::Entity::Common::GuestNetworkService::IsInvalidState(void) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall HNS::Service::Entity::Common::GuestNetworkService::IsInvalidState(
        HNS::Service::Entity::Common::GuestNetworkService *this)
{
  Property<unsigned long> *v1; // rbx

  v1 = (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 496);
  return (unsigned __int8)Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 496)) == 7
      || (unsigned __int8)Property<unsigned long>::get(v1) == 8;
}

// ==================== 0x1800e1a60: HNS::Service::Entity::Common::GuestNetworkService::SetDegraded(void) ====================
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::SetDegraded(
        HNS::Service::Entity::Common::GuestNetworkService *this,
        enum HNS::Service::Entity::Common::GuestNetworkServiceState a2)
{
  LOBYTE(a2) = 7;
  HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting(this, a2);
}

// ==================== 0x180272750: HNS::Service::Entity::Common::GuestNetworkService::AddMirroredInterface(_GUID const &,_GUID const &) ====================
// Hidden C++ exception states: #wind=10
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::AddMirroredInterface(
        HNS::Service::Entity::Common::GuestNetworkService *this,
        const _GUID *a2,
        const _GUID *a3)
{
  HNSObject **v6; // rdi
  int v7; // edx
  __int64 v8; // rbx
  _GUID *v9; // rbx
  volatile signed __int32 *v10; // rbx
  RTL_SRWLOCK *v11; // rcx
  const char *v12; // r9
  const char *v13; // [rsp+30h] [rbp-D8h]
  unsigned int v14; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v15[2]; // [rsp+40h] [rbp-C8h] BYREF
  volatile signed __int32 *v16; // [rsp+48h] [rbp-C0h] BYREF
  HNSObject *v17[3]; // [rsp+50h] [rbp-B8h] BYREF
  HNSObject *v18; // [rsp+68h] [rbp-A0h] BYREF
  HNSObjectList *v19[5]; // [rsp+70h] [rbp-98h] BYREF
  _GUID v20; // [rsp+98h] [rbp-70h] BYREF
  _GUID v21; // [rsp+A8h] [rbp-60h] BYREF
  _GUID v22; // [rsp+B8h] [rbp-50h] BYREF
  _GUID v23; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v24[4]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v25[4]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v26[4]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v27[4]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v28[32]; // [rsp+158h] [rbp+50h] BYREF
  const char *v29; // [rsp+178h] [rbp+70h]
  __int64 v30; // [rsp+180h] [rbp+78h]
  unsigned int *v31; // [rsp+188h] [rbp+80h]
  __int64 v32; // [rsp+190h] [rbp+88h]
  _GUID *v33; // [rsp+198h] [rbp+90h]
  __int64 v34; // [rsp+1A0h] [rbp+98h]
  const _GUID *v35; // [rsp+1A8h] [rbp+A0h]
  __int64 v36; // [rsp+1B0h] [rbp+A8h]
  const _GUID *v37; // [rsp+1B8h] [rbp+B0h]
  __int64 v38; // [rsp+1C0h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v19[3] = (HNSObjectList *)-2LL;
  v6 = (HNSObject **)((char *)this + 752);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    &v20,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
  v22 = v20;
  HNSTraceProvider::TraceEnterId(
    "HNS::Service::Entity::Common::GuestNetworkService::AddMirroredInterface",
    0x479u,
    &v22);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 310),
                       (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) != 0
    || Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) == 0 )
  {
    v12 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0015LL, v7);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x130,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\GuestNetworkService.h",
      v12,
      (int)"GuestNetworkService instance is not mirrored.",
      v13);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v19[4] = (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 40);
  v8 = *(_QWORD *)HNS::Service::Entity::Common::GuestNetworkService::GetMirroredInterface(this, &v18, a2);
  if ( v18 != nullptr )
    HNSObject::Release(v18);
  if ( v8 != 0 )
  {
    v9 = qword_180420DB0;
    if ( qword_180420DB0->Data1 > 3 )
    {
      HNSObject::Get<_GUID>(
        v6[7],
        &v22,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
      v14 = 1160;
      v37 = a3;
      v38 = 16;
      v35 = a2;
      v36 = 16;
      v33 = &v22;
      v34 = 16;
      v31 = &v14;
      v32 = 4;
      v29 = "HNS::Service::Entity::Common::GuestNetworkService::AddMirroredInterface";
      v30 = 72;
      tlgWriteTransfer_EventWriteTransfer(v9, &unk_18038B29D, 0, 0, 7, v28);
    }
    HNSObject::Get<_GUID>(
      v6[7],
      &v22,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
    HNSTraceProvider::TraceSuccessId(
      "HNS::Service::Entity::Common::GuestNetworkService::AddMirroredInterface",
      0x48Au,
      &v22);
    if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  }
  else
  {
    HNSObject::Create(v17);
    memset(v24, 0, sizeof(v24));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24,
      L"EndpointId",
      0xAu);
    v21 = GUID_NULL;
    v10 = (volatile signed __int32 *)v17[0];
    HNSObject::Set<_GUID>(
      v17[0],
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24,
      a2,
      0x12u,
      &v21);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
    memset(v25, 0, sizeof(v25));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
      L"InterfaceGuid",
      0xDu);
    *(GUID *)&v19[1] = GUID_NULL;
    HNSObject::Set<_GUID>(
      (HNSObject *)v10,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
      a3,
      0x12u,
      (_GUID *)&v19[1]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
    memset(v26, 0, sizeof(v26));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
      L"State",
      5u);
    v14 = 0;
    v23 = GUID_NULL;
    HNSObject::Set<unsigned long>(
      (HNSObject *)v10,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
      &v14,
      0x12u,
      &v23);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    memset(v27, 0, sizeof(v27));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      L"MissedNotifications",
      0x13u);
    v15[0] = 0xFFFFFFFF;
    *(GUID *)&v17[1] = GUID_NULL;
    HNSObject::Set<unsigned long>(
      (HNSObject *)v10,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      v15,
      0x12u,
      (_GUID *)&v17[1]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    v11 = *(RTL_SRWLOCK **)Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2552));
    v16 = v10;
    if ( v10 != nullptr )
    {
      _InterlockedIncrement(v10 + 4);
      v10 = (volatile signed __int32 *)v17[0];
    }
    *(GUID *)&v17[1] = GUID_NULL;
    HNSObjectList::AddObject(
      v11,
      (struct wil::com_ptr_t<HNSObject, struct wil::err_exception_policy> *)&v16,
      (_GUID *)&v17[1]);
    if ( v19[0] != nullptr )
      HNSObjectList::Release(v19[0]);
    HNSObject::Get<_GUID>(
      v6[7],
      &v23,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
    HNS::Service::Entity::Common::GuestNetworkService::RaiseStateChangeEvent(
      this,
      (HNS::Service::Events::EventType)43,
      &v23);
    if ( v10 != nullptr )
      HNSObject::Release((HNSObject *)v10);
    if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
    HNSObject::Get<_GUID>(
      v6[7],
      (_GUID *)&v19[1],
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
    *(__m128i *)&v17[1] = *(__m128i *)&v19[1];
    HNSTraceProvider::TraceSuccessId(
      "HNS::Service::Entity::Common::GuestNetworkService::AddMirroredInterface",
      0x4A1u,
      (_GUID *)&v17[1]);
  }
}

// ==================== 0x180272e50: HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting(HNS::Service::Entity::Common::GuestNetworkServiceState) ====================
// Hidden C++ exception states: #wind=3
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting(
        HNS::Service::Entity::Common::GuestNetworkService *this,
        enum HNS::Service::Entity::Common::GuestNetworkServiceState a2)
{
  unsigned int v2; // r14d
  HNSObject **v4; // rsi
  const struct _tlgProvider_t *v5; // r12
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  int v8; // edx
  const char *v9; // r9
  int v10; // [rsp+28h] [rbp-69h]
  unsigned int v11; // [rsp+58h] [rbp-39h] BYREF
  int v12; // [rsp+5Ch] [rbp-35h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-31h] BYREF
  _GUID v14; // [rsp+68h] [rbp-29h] BYREF
  _GUID *v15; // [rsp+78h] [rbp-19h] BYREF
  _QWORD v16[3]; // [rsp+80h] [rbp-11h] BYREF
  _GUID v17; // [rsp+98h] [rbp+7h] BYREF
  _GUID v18; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v16[1] = -2;
  v2 = (unsigned __int8)a2;
  v4 = (HNSObject **)((char *)this + 752);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    &v14,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
  HNSTraceProvider::TraceEnterId("HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting", 0x3E3u, &v14);
  v5 = (const struct _tlgProvider_t *)qword_180420DB0;
  if ( qword_180420DB0->Data1 > 5 )
  {
    v12 = (unsigned __int8)Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 496));
    v13 = v2;
    HNSObject::Get<_GUID>(
      *((HNSObject **)this + 294),
      &v18,
      (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2296));
    v15 = &v18;
    HNSObject::Get<_GUID>(
      v4[7],
      &v17,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
    v16[0] = &v17;
    v11 = 1004;
    *(_QWORD *)&v14.Data1 = "HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v5,
      &unk_18038B248,
      v6,
      v7,
      (const struct _tlgWrapSz<char> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapperByRef<16> *)v16,
      (const struct _tlgWrapperByRef<16> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v12);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *(_QWORD *)&v14.Data1 = (char *)this + 40;
  if ( ((unsigned __int8)Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 496)) == 7
     || (unsigned __int8)Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 496)) == 8)
    && (_BYTE)v2 != 8 )
  {
    v9 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0017LL, v8);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F7,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
      v9,
      v10);
  }
  v11 = v2;
  v17 = *((_GUID *)this + 33);
  HNSObject::Set<unsigned long>(
    *((HNSObject **)this + 69),
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 496),
    &v11,
    *((_DWORD *)this + 136),
    &v17);
  HNS::Service::Entity::Common::GuestNetworkService::LogStateChangeEvent(this);
  if ( (_BYTE)v2 == 8 )
  {
    HNSObject::Get<_GUID>(
      *((HNSObject **)this + 101),
      &v17,
      (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
    HNSTraceProvider::TraceSuccessId(
      "HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting",
      0x403u,
      &v17);
    if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  }
  else
  {
    if ( (_BYTE)v2 == 4 )
    {
      HNS::Service::Entity::Common::GuestNetworkService::UpdateAllMirroredInterfaces(
        this,
        (HNS::Schema::Guest::GuestNetworkServiceInterfaceState)4);
    }
    else if ( (_BYTE)v2 == 3
           && (unsigned int)HNSObject::PropertyExists(
                              *((HNSObject **)this + 310),
                              (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) == 0
           && Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) == 2 )
    {
      HNS::Service::Entity::Common::GuestNetworkService::ProcessDNSCacheChangeNotification(this);
    }
    HNSObject::Get<_GUID>(
      *((HNSObject **)this + 101),
      &v17,
      (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
    HNS::Service::Entity::Common::GuestNetworkService::RaiseStateChangeEvent(
      this,
      (HNS::Service::Events::EventType)42,
      &v17);
    if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
    HNSObject::Get<_GUID>(
      *((HNSObject **)this + 101),
      &v17,
      (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
    HNSTraceProvider::TraceSuccessId(
      "HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting",
      0x41Bu,
      &v17);
  }
}

// ==================== 0x180273148: HNS::Service::Entity::Common::GuestNetworkService::ClearGuestEndpointMissedNotifications(_GUID) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::ClearGuestEndpointMissedNotifications(
        HNS::Service::Entity::Common::GuestNetworkService *this,
        _GUID *a2)
{
  RTL_SRWLOCK *v4; // rdi
  const struct _tlgProvider_t *v5; // rsi
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  unsigned int v8; // [rsp+48h] [rbp-39h] BYREF
  HNSObject *v9; // [rsp+50h] [rbp-31h] BYREF
  const char *v10; // [rsp+58h] [rbp-29h] BYREF
  _GUID *v11; // [rsp+60h] [rbp-21h] BYREF
  _QWORD v12[2]; // [rsp+68h] [rbp-19h] BYREF
  _GUID v13; // [rsp+78h] [rbp-9h] BYREF
  _QWORD v14[4]; // [rsp+88h] [rbp+7h] BYREF

  v12[1] = -2;
  v4 = (RTL_SRWLOCK *)((char *)this + 40);
  AcquireSRWLockShared((PSRWLOCK)this + 5);
  v10 = (const char *)v4;
  HNS::Service::Entity::Common::GuestNetworkService::GetMirroredInterface(this, &v9, a2);
  if ( v9 != nullptr )
  {
    memset(v14, 0, sizeof(v14));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
      L"MissedNotifications",
      0x13u);
    v8 = 0;
    v13 = GUID_NULL;
    HNSObject::Set<unsigned long>(
      v9,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
      &v8,
      0x12u,
      &v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  }
  else
  {
    v5 = (const struct _tlgProvider_t *)qword_180420DB0;
    if ( qword_180420DB0->Data1 > 3 )
    {
      v11 = a2;
      HNSObject::Get<_GUID>(
        *((HNSObject **)this + 101),
        &v13,
        (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
      v12[0] = &v13;
      v8 = 504;
      v10 = "HNS::Service::Entity::Common::GuestNetworkService::ClearGuestEndpointMissedNotifications";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
        v5,
        &unk_18038B129,
        v6,
        v7,
        (const struct _tlgWrapSz<char> *)&v10,
        (const struct _tlgWrapperByVal<4> *)&v8,
        (const struct _tlgWrapperByRef<16> *)v12,
        (const struct _tlgWrapperByRef<16> *)&v11);
    }
  }
  if ( v9 != nullptr )
    HNSObject::Release(v9);
  if ( v4 != nullptr )
    ReleaseSRWLockShared(v4);
}

// ==================== 0x1802732e0: HNS::Service::Entity::Common::GuestNetworkService::Create(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::Create(HNSObject **this)
{
  HNSObject **v2; // r14
  enum HNS::Service::Entity::Common::GuestNetworkServiceState v3; // edx
  FseDriverHelper *v4; // r15
  unsigned __int8 v5; // si
  unsigned int v6; // ebx
  volatile signed __int32 *v7; // rbx
  _GUID v8; // [rsp+30h] [rbp-50h] BYREF
  _GUID v9; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v10[8]; // [rsp+50h] [rbp-30h] BYREF
  volatile signed __int32 *v11; // [rsp+58h] [rbp-28h]
  _GUID v12; // [rsp+60h] [rbp-20h] BYREF

  v2 = this + 94;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v8,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  v9 = v8;
  HNSTraceProvider::TraceEnterId("HNS::Service::Entity::Common::GuestNetworkService::Create", 0x73u, &v9);
  HNS::Service::Entity::Common::GuestNetworkService::InitializeRpc((HNS::Service::Entity::Common::GuestNetworkService *)this);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 310),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 303)) != 0
    || Property<unsigned long>::get((Property<unsigned long> *)(this + 303)) == 0 )
  {
    LOBYTE(v3) = 3;
  }
  else
  {
    HNS::Service::Common::Notify::INotifyable::StartNotify(this + 105);
    if ( (unsigned int)HNSObject::PropertyExists(
                         *(this + 310),
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 303)) == 0
      && Property<unsigned long>::get((Property<unsigned long> *)(this + 303)) == 2 )
    {
      v4 = *(FseDriverHelper **)FseDriverHelper::GetInstance(v10);
      v5 = 0;
      if ( (unsigned int)HNSObject::PropertyExists(
                           *(this + 318),
                           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 311)) == 0 )
        v5 = Property<unsigned char>::get((Property<unsigned char> *)(this + 311));
      v6 = Property<unsigned long>::get((Property<unsigned long> *)(this + 295));
      HNSObject::Get<_GUID>(
        *(this + 294),
        &v12,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 287));
      FseDriverHelper::CreatePartition(v4, &v12, v6, v5 != 0);
      v7 = v11;
      if ( v11 != nullptr && _InterlockedExchangeAdd(v11 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
        if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
      }
      HNS::Service::Entity::Common::GuestNetworkService::SubscribeEvents((HNS::Service::Entity::Common::GuestNetworkService *)(this + 32));
    }
    LOBYTE(v3) = 1;
  }
  HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting(
    (HNS::Service::Entity::Common::GuestNetworkService *)this,
    v3);
  HNSObject::Get<_GUID>(
    v2[7],
    &v12,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v2);
  HNSTraceProvider::TraceSuccessId("HNS::Service::Entity::Common::GuestNetworkService::Create", 0x99u, &v12);
}

// ==================== 0x180273704: HNS::Service::Entity::Common::GuestNetworkService::GetEndpointAddresses(_GUID const &) ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall HNS::Service::Entity::Common::GuestNetworkService::GetEndpointAddresses(
        __int64 a1,
        __int64 a2,
        _GUID *a3)
{
  bool v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rax
  __int64 v11; // rax
  _GUID v12; // xmm0
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rax
  unsigned __int64 v15; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // rax
  void *v17; // rdx
  __int64 v18; // r8
  RTL_SRWLOCK *v19; // r15
  __int128 *v20; // rax
  __int64 v21; // [rsp+28h] [rbp-E0h]
  void *v22[3]; // [rsp+38h] [rbp-D0h] BYREF
  _GUID v23; // [rsp+50h] [rbp-B8h] BYREF
  int v24; // [rsp+68h] [rbp-A0h]
  _GUID v25; // [rsp+70h] [rbp-98h] BYREF
  _GUID v26; // [rsp+88h] [rbp-80h] BYREF
  int v27; // [rsp+98h] [rbp-70h]
  __int128 v28; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v29; // [rsp+B8h] [rbp-50h]
  __int128 v30; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v31; // [rsp+D8h] [rbp-30h]
  _BYTE v32[32]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v33[42]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v22[2] = (void *)-2LL;
  *(_QWORD *)v23.Data4 = a2;
  HNSObject::Get<_GUID>(
    *(HNSObject **)(a1 + 2352),
    (_GUID *)v23.Data4,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 2296));
  HNSObject::Get<_GUID>(
    *(HNSObject **)(a1 + 808),
    (_GUID *)v25.Data4,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
    "GuestNetworkService_GetAddresses",
    v6);
  v33[0] = &HNSTraceProvider::GuestNetworkService_GetAddresses::`vftable';
  v8 = 21;
  v9 = L"GetEndpointAddresses";
  v10 = nullptr;
  while ( v8 != 1 )
  {
    --v8;
    if ( *++v9 == 0 )
    {
      v10 = v9;
      break;
    }
  }
  if ( v10 == nullptr || (v11 = v10 - L"GetEndpointAddresses") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v7);
  *(_QWORD *)&v26.Data1 = L"GetEndpointAddresses";
  *(_QWORD *)v26.Data4 = v11;
  HNSTraceProvider::GuestNetworkService_GetAddresses::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
  v12 = *a3;
  LOBYTE(v24) = 1;
  v26 = v12;
  v27 = v24;
  if ( (unsigned __int8)HNS::Service::Entity::Common::GuestNetworkService::IsAcceptingData(a1, &v26) != 0 )
  {
    v28 = 0;
    v29 = (__m128i)_xmm;
    LOWORD(v28) = 0;
    Vml::GuidToString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
      a3);
    v14 = std::wstring::wstring(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v26,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
    v16 = std::wstring::insert(v14, v15, L"/addresses/", 0xBu);
    v30 = 0;
    v31 = 0;
    v30 = *(_OWORD *)v16;
    v31 = *((__m128i *)v16 + 1);
    *((_QWORD *)v16 + 2) = 0;
    *((_QWORD *)v16 + 3) = 7;
    *(_WORD *)v16 = 0;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v26);
    v22[0] = nullptr;
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 40));
    *(_QWORD *)&v26.Data1 = a1 + 40;
    v19 = *(RTL_SRWLOCK **)(a1 + 2616);
    if ( v19 != nullptr )
    {
      v22[0] = nullptr;
      *(_QWORD *)v25.Data4 = v22;
      v20 = &v30;
      if ( v31.m128i_i64[1] > 7uLL )
        v20 = (__int128 *)v30;
      *(_QWORD *)v23.Data4 = v20;
      if ( (unsigned int)Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *),unsigned short const (&)[4],unsigned short const *,unsigned short const (&)[1],unsigned short * *>(
                           v19,
                           v17,
                           v18,
                           v23.Data4,
                           v21,
                           (__int64 *)v25.Data4) == 0 )
        std::wstring::assign(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28,
          (const unsigned __int16 *const)v22[0]);
    }
    wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
      (int)v17);
    *(_OWORD *)a2 = v28;
    *(__m128i *)(a2 + 16) = v29;
    v29 = (__m128i)_xmm;
    LOWORD(v28) = 0;
    if ( a1 != -40 )
      ReleaseSRWLockExclusive((PSRWLOCK)(a1 + 40));
    if ( v22[0] != nullptr )
      MIDL_user_free(v22[0]);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v30);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28);
  }
  else
  {
    *(_OWORD *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 7;
    *(_WORD *)a2 = 0;
  }
  v33[0] = &HNSTraceProvider::GuestNetworkService_GetAddresses::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
  return a2;
}

// ==================== 0x180273a44: HNS::Service::Entity::Common::GuestNetworkService::GetGuestEndpointMissedNotifications(_GUID) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall HNS::Service::Entity::Common::GuestNetworkService::GetGuestEndpointMissedNotifications(
        RTL_SRWLOCK *this,
        _GUID *a2)
{
  RTL_SRWLOCK *v4; // rdi
  int v5; // edx
  HNSObject *v6; // rbx
  unsigned int Integer; // esi
  const struct _tlgProvider_t *v9; // rbx
  const struct _tlgWrapSz<char> *v10; // rax
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  const char *v13; // r9
  struct _tlgWrapperByVal<4> *v14; // [rsp+30h] [rbp-31h]
  int v15; // [rsp+48h] [rbp-19h] BYREF
  HNSObject *v16; // [rsp+50h] [rbp-11h] BYREF
  _GUID *v17; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v18[3]; // [rsp+60h] [rbp-1h] BYREF
  _BYTE v19[8]; // [rsp+78h] [rbp+17h] BYREF
  _GUID v20; // [rsp+80h] [rbp+1Fh] BYREF
  __m128i v21; // [rsp+90h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v18[1] = -2;
  v4 = this + 5;
  AcquireSRWLockShared(this + 5);
  v18[2] = v4;
  HNS::Service::Entity::Common::GuestNetworkService::GetMirroredInterface(this, &v16, a2);
  v6 = v16;
  if ( v16 == nullptr )
  {
    v9 = (const struct _tlgProvider_t *)qword_180420DB0;
    if ( qword_180420DB0->Data1 > 3 && (unsigned __int8)tlgKeywordOn(qword_180420DB0, 0) != 0 )
    {
      v17 = a2;
      v18[0] = HNS::Service::Interface::IEntity::GetID((HNS::Service::Interface::IEntity *)this, &v20);
      v15 = 476;
      v10 = (const struct _tlgWrapSz<char> *)_tlgWrapAuto<_GUID>(
                                               v19,
                                               "HNS::Service::Entity::Common::GuestNetworkService::GetGuestEndpointMissedNotifications");
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
        v9,
        &unk_18038B129,
        v11,
        v12,
        v10,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapperByRef<16> *)v18,
        (const struct _tlgWrapperByRef<16> *)&v17);
    }
    v13 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0006LL, v5);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1DE,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
      v13,
      (int)"GuestNetworkService cannot find the specified mirrored interface",
      (const char *)v14);
  }
  v20 = 0;
  v21 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20,
    L"MissedNotifications",
    0x13u);
  Integer = HNSObject::GetInteger(
              v6,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20);
  HNSObject::Release(v6);
  if ( v4 != nullptr )
    ReleaseSRWLockShared(v4);
  return Integer;
}

// ==================== 0x180273bdc: HNS::Service::Entity::Common::GuestNetworkService::GetMirroredInterface(_GUID const &) ====================
// Hidden C++ exception states: #wind=4
volatile signed __int32 **__fastcall HNS::Service::Entity::Common::GuestNetworkService::GetMirroredInterface(
        HNSObject **a1,
        volatile signed __int32 **a2,
        _QWORD *a3)
{
  int v6; // esi
  Property<unsigned long> *v7; // rbx
  int v8; // edx
  _QWORD *v9; // rax
  PSRWLOCK i; // rdi
  volatile signed __int32 *Ptr; // rbx
  _GUID *Guid; // rax
  bool v13; // r15
  unsigned int v15; // eax
  const char *v16; // [rsp+30h] [rbp-61h]
  int v17; // [rsp+38h] [rbp-59h]
  volatile signed __int32 *v18; // [rsp+40h] [rbp-51h]
  HNSObjectList *v19; // [rsp+48h] [rbp-49h]
  PSRWLOCK SRWLock[4]; // [rsp+50h] [rbp-41h] BYREF
  __int128 v21; // [rsp+70h] [rbp-21h] BYREF
  __int64 v22; // [rsp+80h] [rbp-11h]
  __int64 v23; // [rsp+88h] [rbp-9h]
  __int128 v24; // [rsp+90h] [rbp-1h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+Fh]
  __int64 v26; // [rsp+A8h] [rbp+17h]
  _GUID v27; // [rsp+B0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  SRWLock[3] = (PSRWLOCK)-2LL;
  v6 = 0;
  v17 = 0;
  v7 = (Property<unsigned long> *)(a1 + 303);
  if ( (unsigned int)HNSObject::PropertyExists(
                       a1[310],
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 303)) != 0
    || Property<unsigned long>::get(v7) == 0 )
  {
    v15 = wil::verify_hresult<long>((wil *)0x803B0015LL, v8);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x130,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\GuestNetworkService.h",
      (const char *)v15,
      (int)"GuestNetworkService instance is not mirrored.",
      v16);
  }
  v9 = (_QWORD *)Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 319));
  HNSObjectList::Iterator(*v9, SRWLock);
  if ( v19 != nullptr )
    HNSObjectList::Release(v19);
  for ( i = SRWLock[1]; i != SRWLock[2]; ++i )
  {
    Ptr = (volatile signed __int32 *)i->Ptr;
    v18 = (volatile signed __int32 *)i->Ptr;
    if ( i->Ptr != nullptr )
    {
      _InterlockedIncrement(Ptr + 4);
      Ptr = v18;
      v6 = v17;
    }
    v24 = 0;
    v25 = 0;
    v26 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24,
      L"EndpointId",
      0xAu);
    v6 |= 1u;
    v17 = v6;
    v13 = false;
    if ( (unsigned int)HNSObject::PropertyExists(
                         (HNSObject *)Ptr,
                         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24) == 0 )
    {
      v21 = 0;
      v22 = 0;
      v23 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21,
        L"EndpointId",
        0xAu);
      v6 |= 2u;
      v17 = v6;
      Guid = HNSObject::GetGuid(
               (HNSObject *)Ptr,
               &v27,
               (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
      if ( *(_QWORD *)&Guid->Data1 == *a3 && *(_QWORD *)Guid->Data4 == a3[1] )
        v13 = true;
    }
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      v17 = v6;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
    }
    if ( (v6 & 1) != 0 )
    {
      v6 &= ~1u;
      v17 = v6;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
    }
    if ( v13 )
    {
      *a2 = Ptr;
      if ( SRWLock[0] != nullptr )
        ReleaseSRWLockShared(SRWLock[0]);
      return a2;
    }
    if ( Ptr != nullptr )
      HNSObject::Release((HNSObject *)Ptr);
  }
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockShared(SRWLock[0]);
  *a2 = nullptr;
  return a2;
}

// ==================== 0x1802742d0: HNS::Service::Entity::Common::GuestNetworkService::InitializeEventManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::InitializeEventManager(
        HNS::Service::Entity::Common::GuestNetworkService *this)
{
  void *v2; // rcx
  _QWORD *v3; // rbx
  void *v4; // rcx
  void *v5[3]; // [rsp+28h] [rbp-28h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-10h] BYREF
  int v7; // [rsp+60h] [rbp+10h] BYREF
  int v8; // [rsp+64h] [rbp+14h]
  __int64 v9; // [rsp+68h] [rbp+18h] BYREF

  v7 = 42;
  v8 = 43;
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

// ==================== 0x180274378: HNS::Service::Entity::Common::GuestNetworkService::InitializeRpc(void) ====================
// Hidden C++ exception states: #wind=19
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::InitializeRpc(HNSObject **this)
{
  HNSObject **v1; // r14
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // r13
  RTL_SRWLOCK *v3; // r15
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  bool v11; // r9
  Rpc::RpcServer *v12; // rcx
  __int64 v13; // rax
  wil *v14; // rcx
  volatile signed __int32 *v15; // rbx
  volatile signed __int32 *v16; // rbx
  const unsigned __int16 *v17; // r12
  int v18; // edi
  const char *v19; // r9
  HNSObject *v20; // rdi
  int v21; // edx
  HNSObject *v22; // rdi
  HNSObject *v23; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v24; // rax
  int v25; // edx
  __int64 v26; // rdx
  const wchar_t *v27; // rcx
  const wchar_t *v28; // rax
  __int64 v29; // rax
  __int64 *v30; // r12
  __int64 v31; // rdi
  _DWORD *v32; // rax
  volatile signed __int32 *v33; // rdi
  const char *v34; // r9
  const struct _tlgProvider_t *v35; // rbx
  const _GUID *v36; // r8
  const _GUID *v37; // r9
  const char *v38; // [rsp+28h] [rbp-320h]
  RTL_SRWLOCK *v39; // [rsp+40h] [rbp-308h] BYREF
  HNSObject **v40; // [rsp+48h] [rbp-300h] BYREF
  HNSObject **v41; // [rsp+50h] [rbp-2F8h]
  HNSObject *v42; // [rsp+58h] [rbp-2F0h] BYREF
  int v43; // [rsp+60h] [rbp-2E8h] BYREF
  int v44; // [rsp+64h] [rbp-2E4h] BYREF
  _GUID *v45; // [rsp+68h] [rbp-2E0h] BYREF
  const char *v46; // [rsp+70h] [rbp-2D8h] BYREF
  _BYTE v47[8]; // [rsp+78h] [rbp-2D0h] BYREF
  HNSObject **v48; // [rsp+80h] [rbp-2C8h]
  __int64 v49; // [rsp+88h] [rbp-2C0h] BYREF
  volatile signed __int32 *v50; // [rsp+90h] [rbp-2B8h]
  _QWORD v51[3]; // [rsp+98h] [rbp-2B0h] BYREF
  __m128i v52; // [rsp+B0h] [rbp-298h]
  __m128i v53; // [rsp+C0h] [rbp-288h]
  _QWORD v54[6]; // [rsp+D0h] [rbp-278h] BYREF
  _GUID v55; // [rsp+100h] [rbp-248h] BYREF
  _GUID v56; // [rsp+110h] [rbp-238h] BYREF
  _GUID v57; // [rsp+120h] [rbp-228h] BYREF
  _GUID v58; // [rsp+130h] [rbp-218h] BYREF
  _GUID v59; // [rsp+140h] [rbp-208h] BYREF
  __m128i v60; // [rsp+150h] [rbp-1F8h] BYREF
  _GUID v61; // [rsp+160h] [rbp-1E8h] BYREF
  __int128 v62; // [rsp+170h] [rbp-1D8h] BYREF
  __int64 v63; // [rsp+180h] [rbp-1C8h]
  __int64 v64; // [rsp+188h] [rbp-1C0h]
  __int128 v65; // [rsp+190h] [rbp-1B8h] BYREF
  __int64 v66; // [rsp+1A0h] [rbp-1A8h]
  __int64 v67; // [rsp+1A8h] [rbp-1A0h]
  __int128 v68; // [rsp+1B0h] [rbp-198h] BYREF
  __int64 v69; // [rsp+1C0h] [rbp-188h]
  __int64 v70; // [rsp+1C8h] [rbp-180h]
  __int128 v71; // [rsp+1D0h] [rbp-178h] BYREF
  __int64 v72; // [rsp+1E0h] [rbp-168h]
  __int64 v73; // [rsp+1E8h] [rbp-160h]
  __int128 v74; // [rsp+1F0h] [rbp-158h] BYREF
  __int64 v75; // [rsp+200h] [rbp-148h]
  __int64 v76; // [rsp+208h] [rbp-140h]
  __int128 v77; // [rsp+210h] [rbp-138h] BYREF
  __int64 v78; // [rsp+220h] [rbp-128h]
  __int64 v79; // [rsp+228h] [rbp-120h]
  __int128 v80; // [rsp+230h] [rbp-118h] BYREF
  __int64 v81; // [rsp+240h] [rbp-108h]
  __int64 v82; // [rsp+248h] [rbp-100h]
  _BYTE v83[32]; // [rsp+250h] [rbp-F8h] BYREF
  _BYTE v84[32]; // [rsp+270h] [rbp-D8h] BYREF
  _BYTE v85[32]; // [rsp+290h] [rbp-B8h] BYREF
  _BYTE v86[32]; // [rsp+2B0h] [rbp-98h] BYREF
  _BYTE v87[32]; // [rsp+2D0h] [rbp-78h] BYREF
  _BYTE v88[32]; // [rsp+2F0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  v54[2] = -2;
  v1 = this;
  v41 = this;
  v2 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94);
  v40 = this + 94;
  v48 = this + 101;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v55,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  v56 = v55;
  HNSTraceProvider::TraceEnterId("HNS::Service::Entity::Common::GuestNetworkService::InitializeRpc", 0xBCu, &v56);
  v3 = (RTL_SRWLOCK *)(v1 + 5);
  v39 = (RTL_SRWLOCK *)(v1 + 5);
  AcquireSRWLockExclusive((PSRWLOCK)v1 + 5);
  v54[3] = v1 + 5;
  if ( (unsigned int)HNSObject::PropertyExists(
                       v1[310],
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 303)) == 0
    && Property<unsigned long>::get((Property<unsigned long> *)(v1 + 303)) != 0 )
  {
    HNS::Service::Server::GetRpcServer(&v49, v4, v5, v6);
    try
    {
      HNSObject::Get<_GUID>(
        v1[294],
        &v57,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 287));
      v7 = (_QWORD *)GuidToString(
                       (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v87,
                       &v57);
      v8 = v7;
      if ( v7[3] > 7u )
        v8 = (_QWORD *)*v7;
      v9 = v7[2];
      v54[0] = v8;
      v54[1] = v9;
      v10 = GuidToString(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v86,
              (_GUID *)&HNS_RPC_HV_ENDPOINT);
      v12 = (Rpc::RpcServer *)v10;
      if ( *(_QWORD *)(v10 + 24) > 7u )
        v12 = *(Rpc::RpcServer **)v10;
      v13 = *(_QWORD *)(v10 + 16);
      v51[0] = v12;
      v51[1] = v13;
      Rpc::RpcServer::AddHvSocketEndpoint(
        v12,
        (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v51,
        (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v54,
        v11);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v86);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v87);
    }
    catch ( ... )
    {
      v35 = (const struct _tlgProvider_t *)qword_180420DB0;
      if ( qword_180420DB0->Data1 > 2 )
      {
        v43 = wil::ResultFromCaughtException(v14);
        HNSObject::Get<_GUID>(
          v41[294],
          &v61,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v41 + 287));
        v45 = &v61;
        v44 = 235;
        v46 = "HNS::Service::Entity::Common::GuestNetworkService::InitializeRpc";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
          v35,
          &unk_18038B550,
          v36,
          v37,
          (const struct _tlgWrapSz<char> *)&v46,
          (const struct _tlgWrapperByVal<4> *)&v44,
          (const struct _tlgWrapperByRef<16> *)&v45,
          (const struct _tlgWrapperByVal<4> *)&v43);
      }
      v3 = v39;
      v1 = v41;
      v2 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40;
    }
    if ( v50 != nullptr && _InterlockedExchangeAdd(v50 + 2, 0xFFFFFFFF) == 1 )
    {
      v15 = v50;
      (**(void (__fastcall ***)(volatile signed __int32 *))v50)(v50);
      if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v50 + 8LL))(v50);
    }
  }
  if ( v1[327] == nullptr )
  {
    v16 = (volatile signed __int32 *)v1[1];
    v41 = (HNSObject **)v16;
    if ( v16 != nullptr )
    {
      _InterlockedIncrement(v16 + 4);
      v16 = (volatile signed __int32 *)v41;
    }
    HNSObject::Get<_GUID>(
      v1[294],
      &v58,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 287));
    GuidToString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v84,
      &v58);
    GuidToString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v83,
      (_GUID *)&GNS_RPC_EP);
    v62 = 0;
    v63 = 0;
    v64 = 0;
    v17 = L"ncacn_hvsocket";
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v62,
      L"ncacn_hvsocket",
      0xEu);
    v65 = 0;
    v66 = 0;
    v67 = 7;
    LOWORD(v65) = 0;
    BYTE4(v39) = 0;
    v68 = 0;
    v69 = 0;
    v70 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v68,
      L"GnsRpcServerInformation",
      0x17u);
    v18 = HNSObject::PropertyExists(
            (HNSObject *)v16,
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v68);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v68);
    if ( v18 != 0 )
    {
      v26 = 18;
      v27 = L"GnsRpcCallTimeout";
      v28 = nullptr;
      while ( v26 != 1 )
      {
        --v26;
        if ( *++v27 == 0 )
        {
          v28 = v27;
          break;
        }
      }
      if ( v28 == nullptr || (v29 = v28 - L"GnsRpcCallTimeout") == -1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xC9,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
          v19);
      v52.m128i_i64[0] = (__int64)L"GnsRpcCallTimeout";
      v52.m128i_i64[1] = v29;
      v60 = v52;
      LODWORD(v39) = HNS::RegReadDword(&v60, 120000);
      BYTE4(v39) = 1;
    }
    else
    {
      v71 = 0;
      v72 = 0;
      v73 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v71,
        L"GnsRpcServerInformation",
        0x17u);
      HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>((HNSObject *)v16);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v71);
      v40 = &v42;
      v20 = v42;
      v74 = 0;
      v75 = 0;
      v76 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v74,
        L"EndpointType",
        0xCu);
      HNSObject::Get<std::wstring>(
        v20,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v85,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v74);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v74);
      if ( (unsigned int)std::wstring::compare(
                           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v85,
                           L"HvSocket") != 0 )
      {
        if ( (unsigned int)std::wstring::compare(
                             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v85,
                             L"LRpc") != 0 )
        {
          v34 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0015LL, v21);
          wil::details::in1diag3::Throw_HrMsg(
            retaddr,
            (void *)0x124,
            (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
            v34,
            (int)"RPC Endpoint unsupported",
            v38);
        }
        <lambda_715ca32da1494ff7debbc749d3e31818>::operator()<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,unsigned short [15]>(
          &v40,
          v84);
        <lambda_715ca32da1494ff7debbc749d3e31818>::operator()<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,unsigned short [16]>(
          &v40,
          v83);
        v17 = L"ncalrpc";
      }
      else
      {
        <lambda_715ca32da1494ff7debbc749d3e31818>::operator()<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,unsigned short [15]>(
          &v40,
          v84);
        <lambda_715ca32da1494ff7debbc749d3e31818>::operator()<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,unsigned short [16]>(
          &v40,
          v83);
      }
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v62,
        v17);
      v22 = v42;
      v77 = 0;
      v78 = 0;
      v79 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v77,
        L"ObjectUuid",
        0xAu);
      LODWORD(v22) = HNSObject::PropertyExists(
                       v22,
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v77);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v77);
      if ( (_DWORD)v22 == 0 )
      {
        v23 = v42;
        v80 = 0;
        v81 = 0;
        v82 = 0;
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v80,
          L"ObjectUuid",
          0xAu);
        HNSObject::Get<_GUID>(
          v23,
          &v59,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v80);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v80);
        v24 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GuidToString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v88, &v59);
        std::wstring::operator=(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v65,
          v24);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v88);
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v85);
      if ( v42 != nullptr )
        HNSObject::Release(v42);
    }
    v30 = (__int64 *)std::make_unique<Rpc::RpcClient,void * &,std::wstring &,std::wstring &,std::wstring &,std::wstring &,std::optional<unsigned long> &,0>(
                       (unsigned int)v47,
                       v25,
                       (unsigned int)v84,
                       (unsigned int)v83,
                       (__int64)&v62,
                       (__int64)&v65,
                       (__int64)&v39);
    v53 = 0;
    v31 = *v30;
    if ( *v30 != 0 )
    {
      v32 = operator new(0x18u);
      v54[4] = v32;
      *(_OWORD *)v32 = 0;
      v32[2] = 1;
      v32[3] = 1;
      *(_QWORD *)v32 = &std::_Ref_count_resource<Rpc::RpcClient *,std::default_delete<Rpc::RpcClient>>::`vftable';
      *((_QWORD *)v32 + 2) = v31;
      *v30 = 0;
    }
    else
    {
      v32 = (_DWORD *)v53.m128i_i64[1];
      v31 = v53.m128i_i64[0];
    }
    v1[327] = (HNSObject *)v31;
    v33 = (volatile signed __int32 *)v1[328];
    v1[328] = (HNSObject *)v32;
    if ( v33 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v33)(v33);
        if ( _InterlockedExchangeAdd(v33 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v33 + 8LL))(v33);
      }
      v16 = (volatile signed __int32 *)v41;
    }
    std::unique_ptr<Rpc::RpcClient>::~unique_ptr<Rpc::RpcClient>((std::unique_ptr<class Rpc::RpcClient, struct std::default_delete<class Rpc::RpcClient>> *)v47);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v65);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v62);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v83);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v84);
    if ( v16 != nullptr )
      HNSObject::Release((HNSObject *)v16);
  }
  HNSObject::Get<_GUID>(*v48, &v61, v2);
  HNSTraceProvider::TraceSuccessId("HNS::Service::Entity::Common::GuestNetworkService::InitializeRpc", 0x142u, &v61);
  if ( v3 != nullptr )
    ReleaseSRWLockExclusive(v3);
}

// ==================== 0x180274cf0: HNS::Service::Entity::Common::GuestNetworkService::Load(void) ====================
// Hidden C++ exception states: #wind=6
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::Load(
        HNS::Service::Entity::Common::GuestNetworkService *this)
{
  bool v2; // r8
  const char *v3; // r9
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rax
  __int64 v6; // r14
  __int64 v7; // rdx
  const unsigned __int16 *v8; // rcx
  const unsigned __int16 *v9; // rax
  __int64 v10; // rax
  int v11; // edx
  const char *v12; // r9
  __int64 v13; // rdx
  const wchar_t *v14; // rcx
  const wchar_t *v15; // rax
  __int64 v16; // rax
  const char *v17; // r9
  unsigned __int8 *v18; // r8
  int v19; // ecx
  unsigned __int64 i; // rdx
  HNSObject *v21; // rcx
  __int64 v22; // rdx
  const unsigned __int16 *v23; // rcx
  const unsigned __int16 *v24; // rax
  __int64 v25; // rax
  const char *v26; // r9
  __int64 v27; // rdx
  const wchar_t *v28; // rcx
  const wchar_t *v29; // rax
  __int64 v30; // rax
  const wil::com_ptr_t<HNSObjectList, struct wil::err_exception_policy> *v31; // rax
  volatile signed __int32 *v32; // rax
  const unsigned __int16 *v33; // rdx
  const unsigned __int16 *v34; // rcx
  __int64 v35; // rcx
  int v36; // edx
  const char *v37; // r9
  const char *v38; // [rsp+30h] [rbp-D8h]
  unsigned int v39[2]; // [rsp+48h] [rbp-C0h] BYREF
  HNSObject *v40[7]; // [rsp+50h] [rbp-B8h] BYREF
  HNSObjectList *v41; // [rsp+88h] [rbp-80h] BYREF
  __m128i v42; // [rsp+98h] [rbp-70h]
  __m128i v43; // [rsp+A8h] [rbp-60h]
  __m128i v44; // [rsp+B8h] [rbp-50h]
  __m128i v45; // [rsp+C8h] [rbp-40h]
  __m128i v46; // [rsp+D8h] [rbp-30h]
  __int64 v47; // [rsp+E8h] [rbp-20h]
  __m128i v48; // [rsp+F8h] [rbp-10h]
  __m128i v49; // [rsp+108h] [rbp+0h]
  __m128i v50; // [rsp+118h] [rbp+10h]
  __m128i v51; // [rsp+128h] [rbp+20h]
  _GUID v52; // [rsp+138h] [rbp+30h] BYREF
  _GUID v53; // [rsp+148h] [rbp+40h] BYREF
  __m128i v54; // [rsp+158h] [rbp+50h]
  __m128i v55; // [rsp+168h] [rbp+60h]
  __m128i v56; // [rsp+178h] [rbp+70h]
  __m128i v57; // [rsp+188h] [rbp+80h]
  _GUID v58; // [rsp+198h] [rbp+90h] BYREF
  __int64 v59[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  __m128i v60; // [rsp+1B8h] [rbp+B0h]
  _GUID v61; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v62[2]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v63; // [rsp+1E8h] [rbp+E0h]
  unsigned __int64 v64; // [rsp+1F0h] [rbp+E8h]
  _QWORD v65[42]; // [rsp+1F8h] [rbp+F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+370h] [rbp+268h]

  v47 = -2;
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    &v61,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
  HNSTraceProvider::EndpointActivity::Start<_GUID,unsigned short const (&)[5]>(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v65,
    (__int64)&v61,
    v2);
  v4 = *((volatile signed __int32 **)this + 1);
  v5 = v4 + 4;
  if ( v4 != nullptr )
    _InterlockedIncrement(v5);
  v40[1] = (HNSObject *)v4;
  if ( v4 != nullptr )
    _InterlockedIncrement(v5);
  v6 = 17;
  v7 = 17;
  v8 = L"VirtualMachineId";
  v9 = nullptr;
  if ( aVirtualmachine[0] != 0 )
  {
    while ( v7 != 1 )
    {
      --v7;
      if ( *++v8 == 0 )
        goto LABEL_8;
    }
  }
  else
  {
LABEL_8:
    v9 = v8;
  }
  if ( v9 == nullptr || (v10 = v9 - L"VirtualMachineId") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  v44.m128i_i64[0] = (__int64)L"VirtualMachineId";
  v44.m128i_i64[1] = v10;
  v48 = (__m128i)GUID_NULL;
  v49 = v44;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2296));
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 294),
                       (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2296)) != 0 )
  {
    v37 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0015LL, v11);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
      v37,
      (int)"GuestNetworkService must have an associated VirtualMachineId.",
      v38);
  }
  v40[2] = (HNSObject *)v4;
  if ( v4 != nullptr )
    _InterlockedIncrement(v4 + 4);
  v13 = 12;
  v14 = L"PartitionId";
  v15 = nullptr;
  while ( v13 != 1 )
  {
    --v13;
    if ( *++v14 == 0 )
    {
      v15 = v14;
      break;
    }
  }
  if ( v15 == nullptr || (v16 = v15 - L"PartitionId") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v12);
  v45.m128i_i64[0] = (__int64)L"PartitionId";
  v45.m128i_i64[1] = v16;
  v50 = (__m128i)GUID_NULL;
  v51 = v45;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2360));
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 302),
                       (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2360)) != 0 )
  {
    HNSObject::Get<_GUID>(
      *((HNSObject **)this + 294),
      &v52,
      (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2296));
    GuidToString(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v62,
      &v52);
    v18 = (unsigned __int8 *)v62;
    if ( v64 > 7 )
      v18 = (unsigned __int8 *)v62[0];
    v19 = -2078137563;
    for ( i = 0; i < 2 * v63; ++i )
      v19 = 435 * (v18[i] ^ v19);
    v39[0] = v19;
    v21 = *((HNSObject **)this + 302);
    v53 = *(_GUID *)((char *)this + 2392);
    HNSObject::Set<unsigned long>(
      v21,
      (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2360),
      v39,
      *((_DWORD *)this + 602),
      &v53);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v62);
  }
  v40[3] = (HNSObject *)v4;
  if ( v4 != nullptr )
    _InterlockedIncrement(v4 + 4);
  v22 = 11;
  v23 = L"MirrorType";
  v24 = nullptr;
  while ( v22 != 1 )
  {
    --v22;
    if ( *++v23 == 0 )
    {
      v24 = v23;
      break;
    }
  }
  if ( v24 == nullptr || (v25 = v24 - L"MirrorType") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v17);
  v46.m128i_i64[0] = (__int64)L"MirrorType";
  v46.m128i_i64[1] = v25;
  v54 = (__m128i)GUID_NULL;
  v55 = v46;
  Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424));
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 310),
                       (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) == 0
    && Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) != 0 )
  {
    v40[4] = (HNSObject *)v4;
    if ( v4 != nullptr )
      _InterlockedIncrement(v4 + 4);
    v27 = 19;
    v28 = L"MirroredInterfaces";
    v29 = nullptr;
    if ( aMirroredinterf[0] != 0 )
    {
      while ( v27 != 1 )
      {
        --v27;
        if ( *++v28 == 0 )
          goto LABEL_41;
      }
    }
    else
    {
LABEL_41:
      v29 = v28;
    }
    if ( v29 == nullptr || (v30 = v29 - L"MirroredInterfaces") == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        v26);
    v42.m128i_i64[0] = (__int64)L"MirroredInterfaces";
    v42.m128i_i64[1] = v30;
    v56 = (__m128i)GUID_NULL;
    v57 = v42;
    Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2552));
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 326),
                         (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2552)) != 0 )
    {
      v31 = (const wil::com_ptr_t<HNSObjectList, struct wil::err_exception_policy> *)HNSObjectList::Create(&v41);
      v58 = *(_GUID *)((char *)this + 2584);
      HNSObject::Set<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>(
        *((HNSObject **)this + 326),
        (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2552),
        v31,
        *((_DWORD *)this + 650),
        &v58);
      if ( v41 != nullptr )
        HNSObjectList::Release(v41);
    }
  }
  v32 = v4;
  v40[0] = (HNSObject *)v4;
  if ( v4 != nullptr )
  {
    _InterlockedIncrement(v4 + 4);
    v32 = (volatile signed __int32 *)v40[0];
  }
  v40[6] = (HNSObject *)v40;
  v33 = L"IsFseSelfManaged";
  v34 = nullptr;
  while ( v6 != 1 )
  {
    --v6;
    if ( *++v33 == 0 )
    {
      v34 = v33;
      break;
    }
  }
  if ( v34 == nullptr || (v35 = v34 - L"IsFseSelfManaged") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v26);
  v43.m128i_i64[0] = (__int64)L"IsFseSelfManaged";
  v43.m128i_i64[1] = v35;
  v40[5] = (HNSObject *)v32;
  if ( v32 != nullptr )
    _InterlockedIncrement(v32 + 4);
  *(GUID *)v59 = GUID_NULL;
  v60 = v43;
  Property<unsigned char>::Load(
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2488),
    (__int64)v59);
  if ( v40[0] != nullptr )
    HNSObject::Release(v40[0]);
  HNSObject::Get<wil::com_ptr_t<HNSObject,wil::err_exception_policy>>(*((HNSObject **)this + 15));
  HNS::Service::Common::Notify::INotifyable::Initialize((char *)this + 840, &v61);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v65,
    v36);
  if ( v4 != nullptr )
    HNSObject::Release((HNSObject *)v4);
  v65[0] = &HNSTraceProvider::EndpointActivity::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v65);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v65);
}

// ==================== 0x180275350: HNS::Service::Entity::Common::GuestNetworkService::LogEntityEvent(long,HNS::Service::Events::EventType) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::LogEntityEvent(
        HNSObject **this,
        int a2,
        HNS::Service::Events::EventType a3)
{
  const _GUID *v7; // r9
  const struct _tlgProvider_t *v8; // r8
  const struct _tlgWrapperByVal<8> *v9; // rax
  const void *v10; // rdx
  const wchar_t *v11; // rax
  __int64 v12; // rcx
  const EVENT_DESCRIPTOR *v13; // rcx
  struct _tlgWrapperByRef<16> *v14; // [rsp+30h] [rbp-61h]
  int v15; // [rsp+48h] [rbp-49h] BYREF
  __int64 v16; // [rsp+50h] [rbp-41h] BYREF
  _QWORD v17[2]; // [rsp+58h] [rbp-39h] BYREF
  _GUID v18; // [rsp+68h] [rbp-29h] BYREF
  __int128 v19; // [rsp+78h] [rbp-19h] BYREF
  __m128i v20; // [rsp+88h] [rbp-9h]
  const wchar_t *v21; // [rsp+98h] [rbp+7h] BYREF
  int v22; // [rsp+A8h] [rbp+17h]
  int v23; // [rsp+ACh] [rbp+1Bh]
  _DWORD v24[6]; // [rsp+B0h] [rbp+1Fh] BYREF
  __m128i v25; // [rsp+C8h] [rbp+37h] BYREF
  int v26; // [rsp+D8h] [rbp+47h]
  int v27; // [rsp+DCh] [rbp+4Bh]

  v17[1] = -2;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v18,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  v19 = 0;
  v20 = (__m128i)_xmm;
  LOWORD(v19) = 0;
  switch ( a3 )
  {
    case '(':
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
        L"HNS-GuestNetworkService-Create");
      v8 = (const struct _tlgProvider_t *)qword_180420DB0;
      if ( qword_180420DB0->Data1 <= 5
        || (*(_QWORD *)&qword_180420DB0[1].Data1 & 0x400000000000LL) == 0
        || (*(_QWORD *)qword_180420DB0[1].Data4 & 0x400000000000LL) != *(_QWORD *)qword_180420DB0[1].Data4 )
      {
        break;
      }
      v10 = &unk_18038B39D;
LABEL_16:
      v17[0] = &v18;
      v14 = (struct _tlgWrapperByRef<16> *)v17;
      v9 = (const struct _tlgWrapperByVal<8> *)&v16;
      v16 = 2048;
      goto LABEL_17;
    case ')':
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
        L"HNS-GuestNetworkService-Remove");
      v8 = (const struct _tlgProvider_t *)qword_180420DB0;
      if ( qword_180420DB0->Data1 <= 5
        || (*(_QWORD *)&qword_180420DB0[1].Data1 & 0x400000000000LL) == 0
        || (*(_QWORD *)qword_180420DB0[1].Data4 & 0x400000000000LL) != *(_QWORD *)qword_180420DB0[1].Data4 )
      {
        break;
      }
      v10 = &unk_18038B42D;
      goto LABEL_16;
    case '2':
      std::wstring::assign(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
        L"HNS-GuestNetworkService-Rehydrate");
      v8 = (const struct _tlgProvider_t *)qword_180420DB0;
      if ( qword_180420DB0->Data1 > 5
        && (*(_QWORD *)&qword_180420DB0[1].Data1 & 0x400000000000LL) != 0
        && (*(_QWORD *)qword_180420DB0[1].Data4 & 0x400000000000LL) == *(_QWORD *)qword_180420DB0[1].Data4 )
      {
        v16 = (__int64)&v18;
        v17[0] = 2048;
        v14 = (struct _tlgWrapperByRef<16> *)&v16;
        v9 = (const struct _tlgWrapperByVal<8> *)v17;
        v10 = &unk_18038B349;
LABEL_17:
        v15 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
          v8,
          v10,
          (const _GUID *)v8,
          v7,
          v9,
          v14,
          (const struct _tlgWrapperByVal<4> *)&v15);
      }
      break;
    default:
      break;
  }
  v11 = (const wchar_t *)&v19;
  if ( v20.m128i_i64[1] <= 7uLL || (v11 = (const wchar_t *)v19, (_QWORD)v19 != 0) )
  {
    v21 = v11;
    v12 = -1;
    do
      ++v12;
    while ( v11[v12] != 0 );
    v22 = 2 * v12 + 2;
  }
  else
  {
    v21 = L"-Missing-";
    v22 = 20;
  }
  v23 = 5;
  v25 = (__m128i)v18;
  v26 = 16;
  v27 = 3;
  v24[0] = a2;
  v24[4] = 4;
  v24[5] = 4;
  v13 = (const EVENT_DESCRIPTOR *)&HNS_GNS_OPERATION_SUCCESS_EVENT;
  if ( a2 < 0 )
    v13 = &HNS_GNS_OPERATION_FAILED_EVENT;
  EventWrite(v13, (HNSEventType *)&v21, &v25, v24, 0);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
}

// ==================== 0x1802755e0: HNS::Service::Entity::Common::GuestNetworkService::LogStateChangeEvent(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::LogStateChangeEvent(HNSObject **this)
{
  unsigned __int8 v2; // bl
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  __int16 v5; // [rsp+38h] [rbp-9h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-1h] BYREF
  _GUID v7; // [rsp+50h] [rbp+Fh] BYREF
  _DWORD v8[6]; // [rsp+60h] [rbp+1Fh] BYREF
  __m128i v9; // [rsp+78h] [rbp+37h] BYREF
  int v10; // [rsp+88h] [rbp+47h]
  int v11; // [rsp+8Ch] [rbp+4Bh]

  v6[1] = -2;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v7,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  v2 = Property<unsigned long>::get((Property<unsigned long> *)(this + 62));
  v9 = (__m128i)v7;
  v10 = 16;
  v11 = 3;
  v8[0] = v2;
  v8[4] = 4;
  v8[5] = 1;
  EventWrite(&HNS_GNS_STATE_CHANGE_EVENT, (HNSEventType *)&v9, v8, 0);
  if ( qword_180420DB0->Data1 > 5 )
  {
    v5 = v2;
    v6[0] = &v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<2>>(
      (const struct _tlgProvider_t *)qword_180420DB0,
      &unk_18038B3EE,
      v3,
      v4,
      (const struct _tlgWrapperByRef<16> *)v6,
      (const struct _tlgWrapperByVal<2> *)&v5);
  }
}

// ==================== 0x1802761f0: HNS::Service::Entity::Common::GuestNetworkService::ProcessDNSCacheChangeNotification(void) ====================
// Hidden C++ exception states: #wind=6
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::ProcessDNSCacheChangeNotification(
        HNS::Service::Entity::Common::GuestNetworkService *this)
{
  GUID v2; // xmm7
  _QWORD *v3; // rax
  volatile signed __int32 **i; // rdi
  volatile signed __int32 *v5; // rbx
  int v6; // esi
  __int64 v7; // rbx
  __int64 v8; // rdi
  RTL_SRWLOCK *v9; // rax
  _GUID v10; // [rsp+28h] [rbp-79h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-69h] BYREF
  __int64 v12; // [rsp+40h] [rbp-61h]
  volatile signed __int32 **v13; // [rsp+48h] [rbp-59h]
  volatile signed __int32 *v14; // [rsp+50h] [rbp-51h]
  __int64 v15; // [rsp+58h] [rbp-49h]
  __int128 v16; // [rsp+60h] [rbp-41h] BYREF
  __m128i v17; // [rsp+70h] [rbp-31h]
  _GUID v18; // [rsp+80h] [rbp-21h] BYREF
  __int64 v19; // [rsp+90h] [rbp-11h]
  __int64 v20; // [rsp+98h] [rbp-9h]
  __int128 v21; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+Fh]
  __int64 v23; // [rsp+B8h] [rbp+17h]

  v15 = -2;
  HNSTraceProvider::TraceEnter(
    "HNS::Service::Entity::Common::GuestNetworkService::ProcessDNSCacheChangeNotification",
    0x5A5u);
  v2 = GUID_NULL;
  v3 = (_QWORD *)Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2552));
  HNSObjectList::Iterator(*v3, &SRWLock);
  if ( v10.Data1 != 0u || v10.Data2 != 0u || v10.Data3 != 0u )
    HNSObjectList::Release(*(HNSObjectList **)&v10.Data1);
  for ( i = (volatile signed __int32 **)v12; i != v13; ++i )
  {
    v5 = *i;
    v14 = v5;
    if ( v5 != nullptr )
    {
      _InterlockedIncrement(v5 + 4);
      v5 = v14;
    }
    v21 = 0;
    v22 = 0;
    v23 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21,
      L"EndpointId",
      0xAu);
    v6 = HNSObject::PropertyExists(
           (HNSObject *)v5,
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
    if ( v6 == 0 )
    {
      v16 = 0;
      v17 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16,
        L"EndpointId",
        0xAu);
      v2 = *HNSObject::GetGuid(
              (HNSObject *)v5,
              &v18,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
      if ( v5 != nullptr )
        HNSObject::Release((HNSObject *)v5);
      break;
    }
    if ( v5 != nullptr )
      HNSObject::Release((HNSObject *)v5);
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  v7 = qword_180420F98;
  v8 = qword_180420FA0;
  if ( qword_180420F98 != qword_180420FA0 )
  {
    *(_QWORD *)v10.Data4 = 0;
    do
    {
      v18 = 0;
      v19 = 0;
      v20 = 7;
      LOWORD(v18.Data1) = 0;
      v10 = (_GUID)(unsigned __int64)&v18;
      HNS::Service::Common::Notify::GetRegistryKeyGuestModifySettingsRequestMessage(&v16, v7, &v10);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v18);
      v9 = (RTL_SRWLOCK *)&v16;
      if ( v17.m128i_i64[1] > 7uLL )
        v9 = (RTL_SRWLOCK *)v16;
      SRWLock = v9;
      v12 = v17.m128i_i64[0];
      v10 = v2;
      HNS::Service::Entity::Common::GuestNetworkService::ModifyGuestEndpointSettingsLocked(
        this,
        &v10,
        (const std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)&SRWLock,
        0);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
      v7 += 32;
    }
    while ( v7 != v8 );
  }
  HNSTraceProvider::TraceSuccess(
    "HNS::Service::Entity::Common::GuestNetworkService::ProcessDNSCacheChangeNotification",
    0x5BAu);
}

// ==================== 0x180276440: HNS::Service::Entity::Common::GuestNetworkService::ProcessNotification(void) ====================
// Hidden C++ exception states: #wind=12
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::ProcessNotification(HNSObject **this)
{
  HNSObject **v1; // r15
  HNSObject **v2; // r13
  HANDLE *v3; // r12
  __m128i *v4; // rbx
  unsigned int *v5; // rdx
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  const char *v8; // r9
  __int64 v9; // rax
  __int64 v10; // rsi
  bool v11; // r8
  const char *v12; // r9
  __int64 v13; // rdx
  const char *v14; // rcx
  const char *v15; // rax
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rsi
  const struct _tlgProvider_t *v19; // rdi
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  int v22; // [rsp+40h] [rbp-268h] BYREF
  HNSObject **v23; // [rsp+48h] [rbp-260h] BYREF
  _GUID *v24; // [rsp+50h] [rbp-258h] BYREF
  _QWORD v25[2]; // [rsp+58h] [rbp-250h] BYREF
  RTL_SRWLOCK SRWLock; // [rsp+68h] [rbp-240h] BYREF
  __m128i v27; // [rsp+70h] [rbp-238h] BYREF
  HNSObject *v28; // [rsp+80h] [rbp-228h]
  __int64 v29; // [rsp+88h] [rbp-220h]
  __int64 v30; // [rsp+90h] [rbp-218h]
  __int64 v31; // [rsp+98h] [rbp-210h]
  _GUID v32; // [rsp+A0h] [rbp-208h]
  PSRWLOCK p_SRWLock; // [rsp+B0h] [rbp-1F8h]
  __m128i v34; // [rsp+B8h] [rbp-1F0h]
  __int64 v35; // [rsp+C8h] [rbp-1E0h]
  _GUID v36[3]; // [rsp+D0h] [rbp-1D8h] BYREF
  _GUID v37; // [rsp+100h] [rbp-1A8h] BYREF
  _GUID v38; // [rsp+110h] [rbp-198h] BYREF
  _QWORD v39[42]; // [rsp+120h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v35 = -2;
  v1 = this;
  v23 = this;
  v2 = this;
  HNSObject::Get<_GUID>(
    *(this - 4),
    v36,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this - 11));
  v37 = v36[0];
  HNSTraceProvider::TraceEnterId("HNS::Service::Entity::Common::GuestNetworkService::ProcessNotification", 0x5C1u, &v37);
  AcquireSRWLockShared((PSRWLOCK)v2 - 100);
  v25[0] = v2 - 100;
  if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(v2 - 43)) == 7
    || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(v2 - 43)) == 8 )
  {
    v19 = (const struct _tlgProvider_t *)qword_180420DB0;
    if ( qword_180420DB0->Data1 > 2 )
    {
      v22 = (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(v2 - 43));
      HNSObject::Get<_GUID>(
        v1[189],
        &v37,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 182));
      v24 = &v37;
      LODWORD(v23) = 1487;
      v25[0] = "HNS::Service::Entity::Common::GuestNetworkService::ProcessNotification";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
        v19,
        &unk_18038B1C7,
        v20,
        v21,
        (const struct _tlgWrapSz<char> *)v25,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapperByRef<16> *)&v24,
        (const struct _tlgWrapperByVal<4> *)&v22);
    }
    if ( v2 != (HNSObject **)800 )
      ReleaseSRWLockShared((PSRWLOCK)v2 - 100);
  }
  else
  {
    if ( v2 != (HNSObject **)800 )
      ReleaseSRWLockShared((PSRWLOCK)v2 - 100);
    v3 = (HANDLE *)(v1 + 1);
    v24 = (_GUID *)(v1 + 1);
    ResetEvent(v1[1]);
    SRWLock.Ptr = nullptr;
    v25[1] = &HNS::Service::Common::ConcurrentVector<HNS::Service::Common::Notify::RegistryKeyNotification>::`vftable';
    v27 = 0;
    v28 = nullptr;
    AcquireSRWLockExclusive((PSRWLOCK)v1 + 24);
    v4 = (__m128i *)(v1 + 25);
    if ( &v27 != (__m128i *)(v1 + 25) )
    {
      std::vector<HNS::Service::Common::Notify::RegistryKeyNotification>::_Tidy((std::vector<HNS::Service::Common::Notify::RegistryKeyNotification, class std::allocator<HNS::Service::Common::Notify::RegistryKeyNotification>> *)&v27);
      v27 = *v4;
      v28 = v1[27];
      v4->m128i_i64[0] = 0;
      v1[26] = nullptr;
      v1[27] = nullptr;
    }
    if ( v1 != (HNSObject **)-192LL )
      ReleaseSRWLockExclusive((PSRWLOCK)v1 + 24);
    AcquireSRWLockShared(&SRWLock);
    p_SRWLock = &SRWLock;
    __SET_PAIR__(v7, v6, *(_OWORD *)&v27);
    v34 = v27;
    try
    {
      while ( v6 != v7 )
      {
        v9 = *(_QWORD *)(v6 + 16);
        if ( v9 != 0 )
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
        v29 = *(_QWORD *)(v6 + 8);
        v30 = v29;
        v10 = *(_QWORD *)(v6 + 16);
        v31 = v10;
        HNSObject::Get<_GUID>(
          *(v1 - 4),
          &v38,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 - 11));
        wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v39,
          "GuestNetworkService_Notification_DNSCache",
          v11);
        v39[0] = &HNSTraceProvider::GuestNetworkService_Notification_DNSCache::`vftable';
        v13 = 20;
        v14 = L"ProcessNotification";
        v15 = nullptr;
        while ( v13 != 1 )
        {
          --v13;
          v14 += 2;
          if ( *(_WORD *)v14 == 0 )
          {
            v15 = v14;
            break;
          }
        }
        if ( v15 == nullptr || (v16 = (v15 - L"ProcessNotification") >> 1) == -1 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xC9,
            (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
            v12);
        *(_QWORD *)&v32.Data1 = L"ProcessNotification";
        *(_QWORD *)v32.Data4 = v16;
        v36[1] = v32;
        v36[2] = v38;
        HNSTraceProvider::GuestNetworkService_Notification_DNSCache::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v39);
        ++dword_180414540;
        HNS::Service::Entity::Common::GuestNetworkService::ProcessDNSCacheChangeNotification((HNS::Service::Entity::Common::GuestNetworkService *)(v1 - 105));
        wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v39,
          v17);
        v39[0] = &HNSTraceProvider::GuestNetworkService_Notification_DNSCache::`vftable';
        wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v39);
        wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v39);
        if ( v10 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
        {
          v18 = v31;
          (**(void (__fastcall ***)(__int64))v31)(v31);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 12), 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
        }
        v6 += 24LL;
      }
      if ( p_SRWLock != nullptr )
        ReleaseSRWLockShared(p_SRWLock);
      HNS::Service::Entity::Common::GuestNetworkService::ProcessPendingRPCs(
        (HNS::Service::Entity::Common::GuestNetworkService *)(v1 - 105),
        v5);
      std::vector<HNS::Service::Common::Notify::RegistryKeyNotification>::_Tidy((std::vector<HNS::Service::Common::Notify::RegistryKeyNotification, class std::allocator<HNS::Service::Common::Notify::RegistryKeyNotification>> *)&v27);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5F1,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
        v8);
      v1 = v23;
      v2 = v23;
      v3 = (HANDLE *)v24;
    }
    SetThreadpoolWait(v1[2], *v3, nullptr);
    HNSObject::Get<_GUID>(
      *(v2 - 4),
      &v37,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v2 - 11));
    HNSTraceProvider::TraceSuccessId(
      "HNS::Service::Entity::Common::GuestNetworkService::ProcessNotification",
      0x5F5u,
      &v37);
  }
}

// ==================== 0x180276930: HNS::Service::Entity::Common::GuestNetworkService::ProcessPendingRPCs(uint *) ====================
// Hidden C++ exception states: #wind=8
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::ProcessPendingRPCs(
        HNS::Service::Entity::Common::GuestNetworkService *this,
        unsigned int *a2)
{
  RTL_SRWLOCK *v3; // rdi
  struct std::allocator<struct HNS::Service::Entity::Common::GNSRpcCallNotification> *v4; // r8
  struct HNS::Service::Entity::Common::GNSRpcCallNotification **v5; // rbx
  struct HNS::Service::Entity::Common::GNSRpcCallNotification *v6; // rcx
  const std::nothrow_t *v7; // rdx
  struct HNS::Service::Entity::Common::GNSRpcCallNotification *v8; // rdi
  char *i; // rsi
  _GUID v10; // xmm0
  bool v11; // r8
  HNSObject *v12; // rbx
  const struct _tlgProvider_t *v13; // r12
  const _GUID *v14; // r8
  const _GUID *v15; // r9
  unsigned int v16; // r12d
  const struct _tlgProvider_t *v17; // r13
  _QWORD *v18; // rax
  const _GUID *v19; // r8
  const _GUID *v20; // r9
  const char *v21; // r9
  __int64 v22; // rax
  __int64 v23; // rdx
  const wchar_t *v24; // rcx
  const wchar_t *v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // rax
  __int64 v28; // rcx
  int v29; // edx
  _GUID *v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  char *v32; // [rsp+78h] [rbp-90h] BYREF
  int v33; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v34[2]; // [rsp+88h] [rbp-80h] BYREF
  _GUID v35; // [rsp+98h] [rbp-70h] BYREF
  int v36; // [rsp+A8h] [rbp-60h]
  void **v37; // [rsp+B8h] [rbp-50h]
  RTL_SRWLOCK SRWLock; // [rsp+C0h] [rbp-48h] BYREF
  struct HNS::Service::Entity::Common::GNSRpcCallNotification *v39[2]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v40; // [rsp+D8h] [rbp-30h]
  __m128i v41; // [rsp+E8h] [rbp-20h] BYREF
  HNSObject *v42; // [rsp+F8h] [rbp-10h] BYREF
  _GUID *v43; // [rsp+100h] [rbp-8h] BYREF
  PSRWLOCK v44[2]; // [rsp+108h] [rbp+0h] BYREF
  __m128i v45; // [rsp+118h] [rbp+10h]
  __m128i v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+138h] [rbp+30h]
  RTL_SRWLOCK *p_SRWLock; // [rsp+140h] [rbp+38h]
  struct HNS::Service::Entity::Common::GNSRpcCallNotification *v49; // [rsp+148h] [rbp+40h]
  struct HNS::Service::Entity::Common::GNSRpcCallNotification *v50; // [rsp+150h] [rbp+48h]
  __int128 v51; // [rsp+158h] [rbp+50h] BYREF
  __int64 v52; // [rsp+168h] [rbp+60h]
  __int64 v53; // [rsp+170h] [rbp+68h]
  __int128 v54; // [rsp+178h] [rbp+70h] BYREF
  __int64 v55; // [rsp+188h] [rbp+80h]
  __int64 v56; // [rsp+190h] [rbp+88h]
  _GUID v57; // [rsp+198h] [rbp+90h] BYREF
  _GUID v58; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v59[34]; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v60; // [rsp+2C8h] [rbp+1C0h]
  wil::details::in1diag3 *retaddr; // [rsp+350h] [rbp+248h]

  v47 = -2;
  SRWLock.Ptr = nullptr;
  v37 = &HNS::Service::Common::ConcurrentVector<HNS::Service::Entity::Common::GNSRpcCallNotification>::`vftable';
  *(__m128i *)v39 = 0;
  v40 = 0;
  v3 = (RTL_SRWLOCK *)((char *)this + 2264);
  AcquireSRWLockExclusive((PSRWLOCK)this + 283);
  v5 = (struct HNS::Service::Entity::Common::GNSRpcCallNotification **)((char *)this + 2272);
  if ( v39 != (struct HNS::Service::Entity::Common::GNSRpcCallNotification **)((char *)this + 2272) )
  {
    if ( v39[0] != nullptr )
    {
      std::_Destroy_range<std::allocator<HNS::Service::Entity::Common::GNSRpcCallNotification>>(v39[0], v39[1], v4);
      v6 = v39[0];
      v7 = (const std::nothrow_t *)(8 * ((signed __int64)(v40 - (unsigned __int64)v39[0]) >> 3));
      if ( (unsigned __int64)v7 >= 0x1000 )
      {
        v7 = (const std::nothrow_t *)((char *)v7 + 39);
        v6 = *((struct HNS::Service::Entity::Common::GNSRpcCallNotification **)v39[0] - 1);
        if ( (unsigned __int64)(v39[0] - v6 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v6, v7);
          __debugbreak();
        }
      }
      operator delete(v6, v7);
    }
    v39[0] = *v5;
    v39[1] = *((struct HNS::Service::Entity::Common::GNSRpcCallNotification **)this + 285);
    v40 = *((_QWORD *)this + 286);
    *v5 = nullptr;
    *((_QWORD *)this + 285) = 0;
    *((_QWORD *)this + 286) = 0;
  }
  if ( v3 != nullptr )
    ReleaseSRWLockExclusive(v3);
  AcquireSRWLockShared(&SRWLock);
  p_SRWLock = &SRWLock;
  v49 = v39[0];
  v8 = v39[1];
  v50 = v39[1];
  for ( i = (char *)v39[0] + 48; i - 48 != (char *)v8; i += 104 )
  {
    ++dword_180414540;
    AcquireSRWLockExclusive((PSRWLOCK)this + 5);
    v41.m128i_i64[0] = (__int64)this + 40;
    v10 = *(_GUID *)i;
    LOBYTE(v52) = 1;
    v35 = v10;
    v36 = v52;
    if ( (unsigned __int8)HNS::Service::Entity::Common::GuestNetworkService::IsAcceptingData(this, &v35) != 0 )
    {
      if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
        (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v59,
        "GuestNetworkService_SendModifyRpc",
        v11);
      v59[0] = &HNSTraceProvider::GuestNetworkService_SendModifyRpc::`vftable';
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(v59, v44);
      v22 = v60;
      *(__m128i *)(v60 + 24) = *(__m128i *)(i - 40);
      *(_BYTE *)(v22 + 4) = 1;
      if ( v44[0] != nullptr )
        ReleaseSRWLockExclusive(v44[0]);
      v23 = 13;
      v24 = L"SendRpcToGns";
      v25 = nullptr;
      while ( v23 != 1 )
      {
        --v23;
        if ( *++v24 == 0 )
        {
          v25 = v24;
          break;
        }
      }
      if ( v25 == nullptr || (v26 = v25 - L"SendRpcToGns") == -1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xC9,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
          v21);
      v45.m128i_i64[0] = (__int64)L"SendRpcToGns";
      v45.m128i_i64[1] = v26;
      v41 = v45;
      v35 = *(_GUID *)i;
      HNSTraceProvider::GuestNetworkService_SendModifyRpc::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v59);
      v27 = i + 16;
      v28 = *((_QWORD *)i + 4);
      if ( *((_QWORD *)i + 5) > 7u )
        v27 = (_QWORD *)*v27;
      v46.m128i_i64[0] = (__int64)v27;
      v46.m128i_i64[1] = v28;
      v41 = v46;
      HNS::Service::Entity::Common::GuestNetworkService::CallGnsModifyEpRPC(v28, i - 16, i, &v41);
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v59,
        v29);
      v59[0] = &HNSTraceProvider::GuestNetworkService_SendModifyRpc::`vftable';
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v59);
      wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v59);
    }
    else
    {
      HNS::Service::Entity::Common::GuestNetworkService::GetMirroredInterface(
        (HNSObject **)this,
        (volatile signed __int32 **)&v42,
        i);
      v12 = v42;
      if ( v42 != nullptr )
      {
        v54 = 0;
        v55 = 0;
        v56 = 0;
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54,
          L"MissedNotifications",
          0x13u);
        v16 = *((_DWORD *)i + 12)
            | HNSObject::GetInteger(
                v12,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v54);
        v51 = 0;
        v52 = 0;
        v53 = 0;
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v51,
          L"MissedNotifications",
          0x13u);
        LODWORD(v30) = v16;
        v35 = GUID_NULL;
        HNSObject::Set<unsigned long>(
          v12,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v51,
          (const unsigned int *)&v30,
          0x12u,
          &v35);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v51);
        v17 = (const struct _tlgProvider_t *)qword_180420DB0;
        if ( qword_180420DB0->Data1 > 4 )
        {
          LODWORD(v30) = v16;
          LODWORD(v32) = *((_DWORD *)i + 12);
          v18 = i + 16;
          if ( *((_QWORD *)i + 5) > 7u )
            v18 = (_QWORD *)*v18;
          v34[0] = v18;
          HNSObject::Get<_GUID>(
            *((HNSObject **)this + 294),
            &v58,
            (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2296));
          v43 = &v58;
          *(_QWORD *)&v35.Data1 = i;
          v33 = 1575;
          v41.m128i_i64[0] = (__int64)"HNS::Service::Entity::Common::GuestNetworkService::ProcessPendingRPCs";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v17,
            &unk_18038B030,
            v19,
            v20,
            (const struct _tlgWrapSz<char> *)&v41,
            (const struct _tlgWrapperByVal<4> *)&v33,
            (const struct _tlgWrapperByRef<16> *)&v35,
            (const struct _tlgWrapperByRef<16> *)&v43,
            (const struct _tlgWrapSz<unsigned short> *)v34,
            (const struct _tlgWrapperByVal<4> *)&v32,
            (const struct _tlgWrapperByVal<4> *)&v30);
        }
      }
      else
      {
        v13 = (const struct _tlgProvider_t *)qword_180420DB0;
        if ( qword_180420DB0->Data1 > 3 )
        {
          v32 = i;
          HNSObject::Get<_GUID>(
            *((HNSObject **)this + 101),
            &v57,
            (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
          v30 = &v57;
          LODWORD(v31) = 1584;
          v34[0] = "HNS::Service::Entity::Common::GuestNetworkService::ProcessPendingRPCs";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
            v13,
            &unk_18038B129,
            v14,
            v15,
            (const struct _tlgWrapSz<char> *)v34,
            (const struct _tlgWrapperByVal<4> *)&v31,
            (const struct _tlgWrapperByRef<16> *)&v30,
            (const struct _tlgWrapperByRef<16> *)&v32);
        }
      }
      if ( v12 != nullptr )
        HNSObject::Release(v12);
      if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
    }
  }
  ReleaseSRWLockShared(&SRWLock);
  std::vector<HNS::Service::Entity::Common::GNSRpcCallNotification>::~vector<HNS::Service::Entity::Common::GNSRpcCallNotification>((std::vector<struct HNS::Service::Entity::Common::GNSRpcCallNotification, class std::allocator<struct HNS::Service::Entity::Common::GNSRpcCallNotification>> *)v39);
}

// ==================== 0x180277204: HNS::Service::Entity::Common::GuestNetworkService::RaiseStateChangeEvent(HNS::Service::Events::EventType,_GUID const &) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::RaiseStateChangeEvent(
        HNSObject **this,
        unsigned int a2,
        __m128i *a3)
{
  unsigned __int8 v6; // al
  unsigned __int8 v7; // dl
  unsigned int v8; // eax
  __int64 v9; // rbx
  void *v10; // rcx
  _QWORD *v11; // rbx
  void *v12; // rcx
  volatile signed __int32 *v13; // rbx
  struct HNS::Schema::Guest::GuestNetworkServiceInterface *v14[2]; // [rsp+38h] [rbp-79h] BYREF
  __int64 v15; // [rsp+48h] [rbp-69h]
  _BYTE v16[8]; // [rsp+50h] [rbp-61h] BYREF
  void *v17[2]; // [rsp+58h] [rbp-59h] BYREF
  _DWORD v18[2]; // [rsp+68h] [rbp-49h] BYREF
  __m128i v19; // [rsp+70h] [rbp-41h] BYREF
  __int64 v20; // [rsp+80h] [rbp-31h]
  _QWORD v21[2]; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v22[8]; // [rsp+98h] [rbp-19h] BYREF
  volatile signed __int32 *v23; // [rsp+A0h] [rbp-11h]
  __int64 v24; // [rsp+A8h] [rbp-9h]
  _BYTE v25[32]; // [rsp+B0h] [rbp-1h] BYREF
  __m128i v26; // [rsp+D0h] [rbp+1Fh] BYREF
  _GUID v27; // [rsp+E0h] [rbp+2Fh] BYREF

  v24 = -2;
  v18[0] = 0;
  v18[1] = 0;
  v19 = 0;
  v20 = 0;
  v6 = Property<unsigned long>::get((Property<unsigned long> *)(this + 62));
  v7 = 2;
  if ( v6 != 9 )
    v7 = v6;
  v18[0] = v7;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 310),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 303)) != 0 )
    v8 = 0;
  else
    v8 = Property<unsigned long>::get((Property<unsigned long> *)(this + 303));
  if ( v8 != 0 )
  {
    *(__m128i *)v14 = 0;
    v15 = 0;
    HNS::Service::Entity::Common::GuestNetworkService::GetMirroredInterfaces(
      (HNS::Service::Entity::Common::GuestNetworkService *)this,
      (std::vector<struct HNS::Schema::Guest::GuestNetworkServiceInterface, class std::allocator<struct HNS::Schema::Guest::GuestNetworkServiceInterface>> *)v14);
    std::vector<HNS::Schema::Guest::GuestNetworkServiceInterface>::_Assign_counted_range<HNS::Schema::Guest::GuestNetworkServiceInterface *>(
      (std::vector<struct HNS::Schema::Guest::GuestNetworkServiceInterface, class std::allocator<struct HNS::Schema::Guest::GuestNetworkServiceInterface>> *)&v19,
      v14[0],
      0xCCCCCCCCCCCCCCCDuLL * ((v14[1] - v14[0]) >> 3));
    std::vector<HNS::Schema::Guest::GuestNetworkServiceInterface>::~vector<HNS::Schema::Guest::GuestNetworkServiceInterface>((std::vector<struct HNS::Schema::Guest::GuestNetworkServiceInterface, class std::allocator<struct HNS::Schema::Guest::GuestNetworkServiceInterface>> *)v14);
  }
  v9 = Marshal::ToJson<HNS::Schema::Guest::GuestNetworkServiceNotificationData &,>(v25, v18);
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v27,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  HNS::Service::Events::HcnGuestNetworkServiceEvent::NewHcnGuestNetworkServiceEvent(v22, a2, &v27, a3, v9);
  v26 = *a3;
  v21[0] = &v26;
  v21[1] = &v27;
  std::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>::set<_GUID,HNS::Service::Common::GuidLessThan,std::allocator<_GUID>>(
    v16,
    v21);
  HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>::ProduceEvent(
    (HNS::Service::Events::FilteredEventManager<_GUID, struct HNS::Service::Common::GuidLessThan> *)(this + 279),
    (const struct std::shared_ptr<HNS::Service::Events::Event> *)v22,
    (const struct std::set<_GUID, struct HNS::Service::Common::GuidLessThan, class std::allocator<_GUID>> *)v16);
  v10 = v17[0];
  v11 = *((_QWORD **)v17[0] + 1);
  if ( *((_BYTE *)v11 + 25) == 0 )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned short const,INET_PORT_RESERVATION_TOKEN>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned short const,INET_PORT_RESERVATION_TOKEN>,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>>> *)v17,
        (struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>, void *>> *)v17,
        (struct std::_Tree_node<struct std::pair<unsigned short const, INET_PORT_RESERVATION_TOKEN>, void *> *)v11[2]);
      v12 = v11;
      v11 = (_QWORD *)*v11;
      operator delete(v12, (const std::nothrow_t *)0x30);
    }
    while ( *((_BYTE *)v11 + 25) == 0 );
    v10 = v17[0];
  }
  operator delete(v10, (const std::nothrow_t *)0x30);
  v13 = v23;
  if ( v23 != nullptr && _InterlockedExchangeAdd(v23 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
    if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
  }
  std::vector<HNS::Schema::Guest::GuestNetworkServiceInterface>::~vector<HNS::Schema::Guest::GuestNetworkServiceInterface>((std::vector<struct HNS::Schema::Guest::GuestNetworkServiceInterface, class std::allocator<struct HNS::Schema::Guest::GuestNetworkServiceInterface>> *)&v19);
}

// ==================== 0x180277420: HNS::Service::Entity::Common::GuestNetworkService::Rehydrate(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::Rehydrate(
        HNS::Service::Entity::Common::GuestNetworkService *this)
{
  bool v2; // r8
  const char *v3; // r9
  __int64 v4; // rdx
  const unsigned __int16 *v5; // rcx
  const unsigned __int16 *v6; // rax
  int v7; // edx
  enum HNS::Service::Entity::Common::GuestNetworkServiceState v8; // edx
  _GUID v9; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v10[42]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    (_GUID *)v9.Data4,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "GuestNetworkService",
    v2);
  v10[0] = &HNSTraceProvider::GuestNetworkService::`vftable';
  v4 = 10;
  v5 = L"Rehydrate";
  v6 = nullptr;
  while ( v4 != 1 )
  {
    --v4;
    if ( *++v5 == 0 )
    {
      v6 = v5;
      break;
    }
  }
  if ( v6 == nullptr || v6 - L"Rehydrate" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v3);
  HNSTraceProvider::GuestNetworkService::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 496)) == 6 )
  {
    HNS::Service::Entity::Common::GuestNetworkService::InitializeRpc((HNSObject **)this);
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 310),
                         (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) != 0
      || Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) == 0 )
    {
      LOBYTE(v8) = 3;
      HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting(this, v8);
    }
    else
    {
      LOBYTE(v8) = 2;
      HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting(this, v8);
      AcquireSRWLockExclusive((PSRWLOCK)this + 5);
      HNS::Service::Entity::Common::GuestNetworkService::UpdateAllMirroredInterfaces(
        this,
        (HNS::Schema::Guest::GuestNetworkServiceInterfaceState)1);
      if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
    }
  }
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    v7);
  v10[0] = &HNSTraceProvider::GuestNetworkService::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
}

// ==================== 0x1802775fc: HNS::Service::Entity::Common::GuestNetworkService::RemoveMirroredInterface(_GUID const &) ====================
// Hidden C++ exception states: #wind=5
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::RemoveMirroredInterface(
        HNS::Service::Entity::Common::GuestNetworkService *this,
        _GUID *a2)
{
  HNSObject **v4; // rdi
  int v5; // edx
  HNSObject *v6; // rbx
  const struct _tlgProvider_t *v7; // rbx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  RTL_SRWLOCK *v10; // rcx
  const char *v11; // r9
  struct _tlgWrapperByVal<4> *v12; // [rsp+30h] [rbp-61h]
  HNSObject *v13; // [rsp+48h] [rbp-49h] BYREF
  HNSObject *v14; // [rsp+50h] [rbp-41h] BYREF
  _GUID v15; // [rsp+58h] [rbp-39h] BYREF
  _GUID v16; // [rsp+68h] [rbp-29h] BYREF
  _GUID v17; // [rsp+78h] [rbp-19h] BYREF
  __int64 v18; // [rsp+88h] [rbp-9h]
  _GUID v19; // [rsp+98h] [rbp+7h] BYREF
  _GUID v20; // [rsp+A8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v18 = -2;
  v4 = (HNSObject **)((char *)this + 752);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    &v15,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
  v16 = v15;
  HNSTraceProvider::TraceEnterId(
    "HNS::Service::Entity::Common::GuestNetworkService::RemoveMirroredInterface",
    0x51Au,
    &v16);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 310),
                       (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) != 0
    || Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) == 0 )
  {
    v11 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0015LL, v5);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x130,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\GuestNetworkService.h",
      v11,
      (int)"GuestNetworkService instance is not mirrored.",
      (const char *)v12);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *(_QWORD *)&v17.Data1 = (char *)this + 40;
  HNS::Service::Entity::Common::GuestNetworkService::GetMirroredInterface(
    (HNSObject **)this,
    (volatile signed __int32 **)&v14,
    a2);
  v6 = v14;
  if ( v14 != nullptr )
  {
    v10 = *(RTL_SRWLOCK **)Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2552));
    v13 = v6;
    _InterlockedIncrement((volatile signed __int32 *)v6 + 4);
    v19 = GUID_NULL;
    HNSObjectList::RemoveObject(v10);
    if ( v15.Data1 != 0u || v15.Data2 != 0u || v15.Data3 != 0u )
      HNSObjectList::Release(*(HNSObjectList **)&v15.Data1);
    HNSObject::Get<_GUID>(
      v4[7],
      &v20,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
    HNS::Service::Entity::Common::GuestNetworkService::RaiseStateChangeEvent((HNSObject **)this, 0x2Bu, (__m128i *)&v20);
    HNSObject::Release(v14);
    if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
    HNSObject::Get<_GUID>(
      v4[7],
      &v17,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
    v19 = v17;
    HNSTraceProvider::TraceSuccessId(
      "HNS::Service::Entity::Common::GuestNetworkService::RemoveMirroredInterface",
      0x534u,
      &v19);
  }
  else
  {
    v7 = (const struct _tlgProvider_t *)qword_180420DB0;
    if ( qword_180420DB0->Data1 > 3 )
    {
      *(_QWORD *)&v20.Data1 = a2;
      HNSObject::Get<_GUID>(
        v4[7],
        &v19,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
      *(_QWORD *)&v16.Data1 = &v19;
      LODWORD(v13) = 1321;
      *(_QWORD *)&v15.Data1 = "HNS::Service::Entity::Common::GuestNetworkService::RemoveMirroredInterface";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
        v7,
        &unk_18038B129,
        v8,
        v9,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v13,
        (const struct _tlgWrapperByRef<16> *)&v16,
        (const struct _tlgWrapperByRef<16> *)&v20);
    }
    HNSObject::Get<_GUID>(
      v4[7],
      &v19,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
    HNSTraceProvider::TraceSuccessId(
      "HNS::Service::Entity::Common::GuestNetworkService::RemoveMirroredInterface",
      0x52Bu,
      &v19);
    if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  }
}

// ==================== 0x18027788c: HNS::Service::Entity::Common::GuestNetworkService::Resume(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::Resume(HNSObject **this)
{
  HNSObject **v2; // rdi
  FseDriverHelper *v3; // rbx
  volatile signed __int32 *v4; // rbx
  _GUID v5; // [rsp+30h] [rbp-50h] BYREF
  _GUID v6; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v7[8]; // [rsp+50h] [rbp-30h] BYREF
  volatile signed __int32 *v8; // [rsp+58h] [rbp-28h]
  _GUID v9; // [rsp+60h] [rbp-20h] BYREF

  v2 = this + 94;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v5,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  v6 = v5;
  HNSTraceProvider::TraceEnterId("HNS::Service::Entity::Common::GuestNetworkService::Resume", 0x431u, &v6);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 310),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 303)) == 0
    && Property<unsigned long>::get((Property<unsigned long> *)(this + 303)) != 0
    && (unsigned int)HNSObject::PropertyExists(
                       *(this + 310),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 303)) == 0
    && Property<unsigned long>::get((Property<unsigned long> *)(this + 303)) == 2 )
  {
    v3 = *(FseDriverHelper **)FseDriverHelper::GetInstance(v7);
    HNSObject::Get<_GUID>(
      *(this + 294),
      &v9,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 287));
    FseDriverHelper::ResumePartition(v3, &v9);
    v4 = v8;
    if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
  }
  HNSObject::Get<_GUID>(
    v2[7],
    &v9,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v2);
  HNSTraceProvider::TraceSuccessId("HNS::Service::Entity::Common::GuestNetworkService::Resume", 0x438u, &v9);
}

// ==================== 0x180277a08: HNS::Service::Entity::Common::GuestNetworkService::SetMirrored(MirrorType,bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::SetMirrored(
        HNS::Service::Entity::Common::GuestNetworkService *this,
        unsigned int a2,
        char a3)
{
  char *v6; // rbx
  int v7; // edx
  HNSObject *v8; // rcx
  const char *v9; // r9
  __int64 v10; // rax
  __int64 v11; // rdx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // rax
  __int64 v14; // rax
  const wil::com_ptr_t<HNSObjectList, struct wil::err_exception_policy> *v15; // rax
  unsigned int v16; // eax
  const char *v17; // [rsp+28h] [rbp-38h]
  _GUID v18; // [rsp+40h] [rbp-20h] BYREF
  _GUID v19; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HNSObjectList *v21; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v22; // [rsp+A8h] [rbp+48h] BYREF

  v6 = (char *)this + 2424;
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 310),
                       (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) == 0
    && Property<unsigned long>::get((Property<unsigned long> *)v6) != 0 )
  {
    v16 = wil::verify_hresult<long>((wil *)0x803B0015LL, v7);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x567,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
      (const char *)v16,
      (int)"GuestNetworkService is already mirrored.",
      v17);
  }
  if ( a2 != 0 )
  {
    v22 = a2;
    v18 = *((_GUID *)v6 + 2);
    HNSObject::Set<unsigned long>(
      *((HNSObject **)v6 + 7),
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6,
      &v22,
      *((_DWORD *)v6 + 12),
      &v18);
    LOBYTE(v21) = a3;
    v8 = *((HNSObject **)this + 318);
    v19 = *(_GUID *)((char *)this + 2520);
    HNSObject::Set<unsigned char>(
      v8,
      (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2488),
      (const unsigned __int8 *)&v21,
      *((_DWORD *)this + 634),
      &v19);
    v10 = *((_QWORD *)this + 1);
    if ( v10 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 16));
    v11 = 19;
    v12 = L"MirroredInterfaces";
    v13 = nullptr;
    if ( aMirroredinterf[0] != 0 )
    {
      while ( v11 != 1 )
      {
        --v11;
        if ( *++v12 == 0 )
          goto LABEL_9;
      }
    }
    else
    {
LABEL_9:
      v13 = v12;
    }
    if ( v13 == nullptr || (v14 = v13 - L"MirroredInterfaces") == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
        v9);
    *(_QWORD *)&v18.Data1 = L"MirroredInterfaces";
    *(_QWORD *)v18.Data4 = v14;
    v19 = GUID_NULL;
    Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::Load((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2552));
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 326),
                         (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2552)) != 0 )
    {
      v15 = (const wil::com_ptr_t<HNSObjectList, struct wil::err_exception_policy> *)HNSObjectList::Create(&v21);
      v19 = *(_GUID *)((char *)this + 2584);
      HNSObject::Set<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>(
        *((HNSObject **)this + 326),
        (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2552),
        v15,
        *((_DWORD *)this + 650),
        &v19);
      if ( v21 != nullptr )
        HNSObjectList::Release(v21);
    }
    HNS::Service::Entity::Common::GuestNetworkService::Create((HNSObject **)this);
  }
}

// ==================== 0x180279200: HNS::Service::Entity::Common::GuestNetworkService::SubscribeEvents(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::SubscribeEvents(HNSObject **this)
{
  HNS::Service::Core::RegistryKeyNotificationManager *v2; // rsi
  volatile signed __int32 *v3; // rax
  std::_Ref_count_obj2<class HNS::Service::Events::EventRoute> *v4; // rax
  _GUID *v5; // rax
  _GUID *v6; // rdx
  HNS::Service::Core::RegKeyWatcher *v7; // rdi
  volatile signed __int32 *v8; // rcx
  volatile signed __int32 *v9; // rdi
  volatile signed __int32 *v10; // rdi
  __int64 v11; // rdi
  volatile signed __int32 *v12; // rbx
  int v13; // [rsp+28h] [rbp-59h]
  HNS::Service::Core::RegKeyWatcher *v14; // [rsp+38h] [rbp-49h] BYREF
  volatile signed __int32 *v15; // [rsp+40h] [rbp-41h]
  std::_Ref_count_obj2<class HNS::Service::Events::EventRoute> *v16; // [rsp+48h] [rbp-39h]
  HNS::Service::Core::RegistryKeyNotificationManager *v17; // [rsp+50h] [rbp-31h]
  volatile signed __int32 *v18; // [rsp+58h] [rbp-29h]
  _QWORD v19[3]; // [rsp+60h] [rbp-21h] BYREF
  _GUID v20; // [rsp+78h] [rbp-9h] BYREF
  _GUID v21; // [rsp+88h] [rbp+7h] BYREF
  _GUID v22; // [rsp+98h] [rbp+17h] BYREF
  char v23; // [rsp+A8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v19[2] = -2;
  v2 = HNS::Service::Core::RegistryKeyNotificationManager::m_instance;
  if ( HNS::Service::Core::RegistryKeyNotificationManager::m_instance == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\RegistryKeyNotificationManager.h",
      (const char *)0x80004003LL,
      v13);
  v3 = (volatile signed __int32 *)*(&HNS::Service::Core::RegistryKeyNotificationManager::m_instance + 1);
  if ( *(&HNS::Service::Core::RegistryKeyNotificationManager::m_instance + 1) != nullptr )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&HNS::Service::Core::RegistryKeyNotificationManager::m_instance
                                                     + 1) + 2);
    v3 = (volatile signed __int32 *)*(&HNS::Service::Core::RegistryKeyNotificationManager::m_instance + 1);
    v2 = HNS::Service::Core::RegistryKeyNotificationManager::m_instance;
  }
  v17 = v2;
  v18 = v3;
  HNSObject::Get<_GUID>(
    *(this + 69),
    &v20,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 62));
  v21 = v20;
  v22 = GUID_NULL;
  v16 = (std::_Ref_count_obj2<class HNS::Service::Events::EventRoute> *)operator new(0x30u);
  v4 = std::_Ref_count_obj2<HNS::Service::Events::EventRoute>::_Ref_count_obj2<HNS::Service::Events::EventRoute>(
         v16,
         &v22,
         &v21);
  v19[0] = (char *)v4 + 16;
  v19[1] = v4;
  v5 = (_GUID *)HNS::Service::Events::FilteredEventManager<_NET_LUID_LH,NET_LUID_Comparator>::SubscribeEvent(
                  (int)v2 + 104,
                  (unsigned int)&v23,
                  37,
                  7,
                  (__int64)v19,
                  0);
  v6 = (_GUID *)*(this + 2);
  if ( v6 == (_GUID *)*(this + 3) )
  {
    std::vector<_GUID>::_Emplace_reallocate<_GUID &>(
      (std::vector<_GUID, class std::allocator<_GUID>> *)(this + 1),
      v6,
      v5);
  }
  else
  {
    *v6 = *v5;
    *(this + 2) = (HNSObject *)((char *)*(this + 2) + 16);
  }
  HNSTraceProvider::TraceEnter("HNS::Service::Core::RegistryKeyNotificationManager::NotifyDNSCacheChange", 0x67u);
  if ( *((_QWORD *)v2 + 19) != 0 )
  {
    v11 = *((_QWORD *)v2 + 19);
    AcquireSRWLockExclusive((PSRWLOCK)(v11 + 16));
    ++*(_DWORD *)(v11 + 8);
    if ( v11 != -16 )
      ReleaseSRWLockExclusive((PSRWLOCK)(v11 + 16));
  }
  else
  {
    std::make_shared<HNS::Service::Core::RegKeyWatcher,std::shared_ptr<HNS::Service::Core::RegistryKeyNotificationManager> &>(&v14);
    v7 = v14;
    HNS::Service::Core::RegKeyWatcher::CreateDNSCacheWatcher(v14);
    v8 = v15;
    if ( v15 != nullptr )
    {
      _InterlockedIncrement(v15 + 2);
      v8 = v15;
      v7 = v14;
    }
    *((_QWORD *)v2 + 19) = v7;
    v9 = *((volatile signed __int32 **)v2 + 20);
    *((_QWORD *)v2 + 20) = v8;
    if ( v9 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v9 + 2, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
        if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
      }
      v8 = v15;
    }
    if ( v8 != nullptr && _InterlockedExchangeAdd(v8 + 2, 0xFFFFFFFF) == 1 )
    {
      v10 = v15;
      (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
    }
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Core::RegistryKeyNotificationManager::NotifyDNSCacheChange", 0x74u);
  if ( v18 != nullptr && _InterlockedDecrement(v18 + 2) == 0 )
  {
    v12 = v18;
    (**(void (__fastcall ***)(volatile signed __int32 *))v18)(v18);
    if ( _InterlockedDecrement(v12 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v18 + 8LL))(v18);
  }
}

// ==================== 0x1802794d0: HNS::Service::Entity::Common::GuestNetworkService::Teardown(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::Teardown(
        HNS::Service::Entity::Common::GuestNetworkService *this)
{
  HNSObject **v2; // r14
  bool v3; // r8
  const char *v4; // r9
  __int64 v5; // rdx
  const unsigned __int16 *v6; // rcx
  const unsigned __int16 *v7; // rax
  enum HNS::Service::Entity::Common::GuestNetworkServiceState v8; // edx
  FseDriverHelper *v9; // r15
  unsigned __int8 v10; // si
  volatile signed __int32 *v11; // rbx
  volatile signed __int32 *v12; // rbx
  enum HNS::Service::Entity::Common::GuestNetworkServiceState v13; // edx
  int v14; // edx
  __int64 v15; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v16[3]; // [rsp+70h] [rbp-98h] BYREF
  _GUID v17; // [rsp+88h] [rbp-80h] BYREF
  _GUID v18; // [rsp+98h] [rbp-70h] BYREF
  _GUID v19; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v20[42]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+240h] [rbp+138h]

  v2 = (HNSObject **)((char *)this + 752);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    &v19,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    "GuestNetworkService",
    v3);
  v20[0] = &HNSTraceProvider::GuestNetworkService::`vftable';
  v5 = 9;
  v6 = L"Teardown";
  v7 = nullptr;
  while ( v5 != 1 )
  {
    --v5;
    if ( *++v6 == 0 )
    {
      v7 = v6;
      break;
    }
  }
  if ( v7 == nullptr || v7 - L"Teardown" == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v4);
  HNSTraceProvider::GuestNetworkService::StartActivity((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
  LOBYTE(v8) = 7;
  HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting(this, v8);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 310),
                       (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) == 0
    && Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) == 2 )
  {
    v9 = *(FseDriverHelper **)FseDriverHelper::GetInstance(&v15);
    v10 = 0;
    if ( (unsigned int)HNSObject::PropertyExists(
                         *((HNSObject **)this + 318),
                         (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2488)) == 0 )
      v10 = Property<unsigned char>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2488));
    HNSObject::Get<_GUID>(
      *((HNSObject **)this + 294),
      &v18,
      (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2296));
    FseDriverHelper::DeletePartition(v9, &v18, v10 != 0);
    v11 = (volatile signed __int32 *)v16[0];
    if ( v16[0] != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v16[0] + 8LL), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
      if ( _InterlockedExchangeAdd(v11 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
    }
  }
  HNSObject::Get<_GUID>(
    v2[7],
    (_GUID *)&v16[1],
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v2);
  v17 = *(_GUID *)&v16[1];
  HNSTraceProvider::TraceEnterId("HNS::Service::Entity::Common::GuestNetworkService::UninitializeRpc", 0x14Bu, &v17);
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  *((_QWORD *)this + 327) = 0;
  v12 = *((volatile signed __int32 **)this + 328);
  *((_QWORD *)this + 328) = 0;
  if ( v12 != nullptr && _InterlockedExchangeAdd(v12 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  HNSObject::Get<_GUID>(
    v2[7],
    &v18,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v2);
  HNSTraceProvider::TraceSuccessId("HNS::Service::Entity::Common::GuestNetworkService::UninitializeRpc", 0x158u, &v18);
  HNS::Service::Entity::Common::GuestNetworkService::UnLoad(this);
  LOBYTE(v13) = 8;
  HNS::Service::Entity::Common::GuestNetworkService::ChangeStateExisting(this, v13);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    v14);
  v20[0] = &HNSTraceProvider::GuestNetworkService::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
}

// ==================== 0x1802797f0: HNS::Service::Entity::Common::GuestNetworkService::UnLoad(void) ====================
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::UnLoad(
        HNS::Service::Entity::Common::GuestNetworkService *this)
{
  __int64 *j; // rbx
  __int64 **v3; // rax
  __int64 *i; // rax
  __int64 *v5; // rcx

  HNS::Service::Entity::Common::GuestNetworkService::UnSubscribeEvents((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 256));
  j = **((__int64 ***)this + 280);
  while ( *((_BYTE *)j + 25) == 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)j[5] + 32LL))(j[5]);
    v3 = (__int64 **)j[2];
    if ( *((_BYTE *)v3 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v5 = *v3;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v5 + 25) == 0; v5 = (__int64 *)*v5 )
        j = v5;
    }
  }
}

// ==================== 0x180279880: HNS::Service::Entity::Common::GuestNetworkService::UnSubscribeEvents(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::UnSubscribeEvents(
        HNS::Service::Entity::Common::GuestNetworkService *this)
{
  HNS::Service::Core::RegistryKeyNotificationManager *v1; // rdi
  volatile signed __int32 *v2; // rbx
  const _GUID *v3; // rbp
  const _GUID *i; // rsi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = HNS::Service::Core::RegistryKeyNotificationManager::m_instance;
  if ( HNS::Service::Core::RegistryKeyNotificationManager::m_instance == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\core\\RegistryKeyNotificationManager.h",
      (const char *)0x80004003LL,
      -2);
  v2 = (volatile signed __int32 *)*(&HNS::Service::Core::RegistryKeyNotificationManager::m_instance + 1);
  if ( *(&HNS::Service::Core::RegistryKeyNotificationManager::m_instance + 1) != nullptr )
  {
    _InterlockedIncrement((volatile signed __int32 *)*(&HNS::Service::Core::RegistryKeyNotificationManager::m_instance
                                                     + 1) + 2);
    v2 = (volatile signed __int32 *)*(&HNS::Service::Core::RegistryKeyNotificationManager::m_instance + 1);
    v1 = HNS::Service::Core::RegistryKeyNotificationManager::m_instance;
  }
  v3 = *((const _GUID **)this + 2);
  for ( i = *((const _GUID **)this + 1); i != v3; ++i )
    HNS::Service::Events::InternalEventManager::Unsubscribe(
      (HNS::Service::Core::RegistryKeyNotificationManager *)((char *)v1 + 104),
      i);
  HNS::Service::Core::RegistryKeyNotificationManager::RemoveDNSCacheWatcher(v1);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedDecrement(v2 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}

// ==================== 0x180279978: HNS::Service::Entity::Common::GuestNetworkService::UpdateAllMirroredInterfaces(HNS::Schema::Guest::GuestNetworkServiceInterfaceState) ====================
// Hidden C++ exception states: #wind=4
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::UpdateAllMirroredInterfaces(
        HNSObject **this,
        unsigned int a2)
{
  HNSObject **v4; // rsi
  int v5; // edx
  _QWORD *v6; // rax
  PSRWLOCK i; // rdi
  volatile signed __int32 *Ptr; // rbx
  unsigned int v9; // eax
  const char *v10; // [rsp+30h] [rbp-71h]
  unsigned int v11[4]; // [rsp+38h] [rbp-69h] BYREF
  _GUID v12; // [rsp+48h] [rbp-59h] BYREF
  HNSObjectList *v13; // [rsp+58h] [rbp-49h]
  volatile signed __int32 *v14; // [rsp+60h] [rbp-41h]
  PSRWLOCK SRWLock[4]; // [rsp+68h] [rbp-39h] BYREF
  _GUID v16; // [rsp+88h] [rbp-19h] BYREF
  _GUID v17; // [rsp+98h] [rbp-9h] BYREF
  __int128 v18; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+17h]
  __int64 v20; // [rsp+C0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  SRWLock[3] = (PSRWLOCK)-2LL;
  v4 = this + 94;
  HNSObject::Get<_GUID>(
    *(this + 101),
    &v16,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 94));
  v12 = v16;
  HNSTraceProvider::TraceEnterId(
    "HNS::Service::Entity::Common::GuestNetworkService::UpdateAllMirroredInterfaces",
    0x4D4u,
    &v12);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *(this + 310),
                       (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 303)) != 0
    || Property<unsigned long>::get((Property<unsigned long> *)(this + 303)) == 0 )
  {
    v9 = wil::verify_hresult<long>((wil *)0x803B0015LL, v5);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x130,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\GuestNetworkService.h",
      (const char *)v9,
      (int)"GuestNetworkService instance is not mirrored.",
      v10);
  }
  v6 = (_QWORD *)Property<wil::com_ptr_t<HNSObjectList,wil::err_exception_policy>>::get((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(this + 319));
  HNSObjectList::Iterator(*v6, SRWLock);
  if ( v13 != nullptr )
    HNSObjectList::Release(v13);
  for ( i = SRWLock[1]; i != SRWLock[2]; ++i )
  {
    Ptr = (volatile signed __int32 *)i->Ptr;
    v14 = Ptr;
    if ( Ptr != nullptr )
    {
      _InterlockedIncrement(Ptr + 4);
      Ptr = v14;
    }
    v18 = 0;
    v19 = 0;
    v20 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v18,
      L"State",
      5u);
    v11[0] = a2;
    v17 = GUID_NULL;
    HNSObject::Set<unsigned long>(
      (HNSObject *)Ptr,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v18,
      v11,
      0x12u,
      &v17);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v18);
    if ( Ptr != nullptr )
      HNSObject::Release((HNSObject *)Ptr);
  }
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockShared(SRWLock[0]);
  HNSObject::Get<_GUID>(
    v4[7],
    &v12,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  HNSTraceProvider::TraceSuccessId(
    "HNS::Service::Entity::Common::GuestNetworkService::UpdateAllMirroredInterfaces",
    0x4DDu,
    &v12);
}

// ==================== 0x180279b7c: HNS::Service::Entity::Common::GuestNetworkService::UpdateEndpointInterfaceState(_GUID const &,HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest const &) ====================
// Hidden C++ exception states: #wind=9
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::UpdateEndpointInterfaceState(
        HNS::Service::Entity::Common::GuestNetworkService *this,
        const _GUID *a2,
        const struct HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest *a3)
{
  bool v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rax
  __int64 v11; // rax
  int v12; // edx
  int v13; // edx
  const char *v14; // r9
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-E0h]
  __int64 v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h]
  _GUID v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+60h] [rbp-A0h]
  _GUID v21; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+80h] [rbp-80h]
  _QWORD v23[42]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  v18 = -2;
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 294),
    &v19,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2296));
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    &v21,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
    "GuestNetworkService_UpdateInterfaceState",
    v6);
  v23[0] = &HNSTraceProvider::GuestNetworkService_UpdateInterfaceState::`vftable';
  v8 = 29;
  v9 = L"UpdateEndpointInterfaceState";
  v10 = nullptr;
  while ( v8 != 1 )
  {
    --v8;
    if ( *++v9 == 0 )
    {
      v10 = v9;
      break;
    }
  }
  if ( v10 == nullptr || (v11 = v10 - L"UpdateEndpointInterfaceState") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v7);
  v17[0] = (__int64)L"UpdateEndpointInterfaceState";
  v17[1] = v11;
  HNSTraceProvider::GuestNetworkService_UpdateInterfaceState::StartActivity(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
    (__int64)v17);
  AcquireSRWLockShared((PSRWLOCK)this + 5);
  v17[0] = (__int64)this + 40;
  LOBYTE(v22) = 0;
  v19 = v21;
  v20 = v22;
  if ( (unsigned __int8)HNS::Service::Entity::Common::GuestNetworkService::IsAcceptingData(this, &v19) == 0 )
  {
    if ( (unsigned __int8)Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 496)) != 7
      && (unsigned __int8)Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 496)) != 8 )
    {
      v15 = wil::verify_hresult<long>((wil *)0x803B000CLL, v12);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2F1,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
        (const char *)v15,
        v16);
    }
    v14 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0017LL, v12);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2ED,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
      v14,
      v16);
  }
  HNS::Service::Entity::Common::GuestNetworkService::UpdateEndpointInterfaceStateInternal(this, a2, a3);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
    v13);
  if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
    ReleaseSRWLockShared((PSRWLOCK)this + 5);
  v23[0] = &HNSTraceProvider::GuestNetworkService_UpdateInterfaceState::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v23);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v23);
}

// ==================== 0x180279dc8: HNS::Service::Entity::Common::GuestNetworkService::UpdateEndpointInterfaceStateInternal(_GUID const &,HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest const &) ====================
// Hidden C++ exception states: #wind=7
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::UpdateEndpointInterfaceStateInternal(
        HNS::Service::Entity::Common::GuestNetworkService *this,
        _GUID *a2,
        const struct HNS::Schema::Network::Endpoint::EndpointVmInterfaceStateRequest *a3)
{
  bool v6; // r8
  const char *v7; // r9
  __int64 v8; // rdx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // rax
  __int64 v11; // rax
  void **Src; // rax
  int v13; // edx
  const unsigned __int16 *v14; // rdx
  const unsigned __int16 *v15; // rdx
  __int64 v16; // rdx
  _QWORD *v17; // rax
  _QWORD *v18; // rax
  __int128 *v19; // rax
  int v20; // eax
  int v21; // edx
  const char *v22; // r9
  int v23; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+20h] [rbp-E0h]
  void *v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27[2]; // [rsp+60h] [rbp-A0h] BYREF
  _GUID v28; // [rsp+70h] [rbp-90h] BYREF
  _GUID v29; // [rsp+80h] [rbp-80h] BYREF
  __int128 v30; // [rsp+90h] [rbp-70h] BYREF
  __m128i v31; // [rsp+A0h] [rbp-60h]
  _QWORD v32[4]; // [rsp+B0h] [rbp-50h] BYREF
  void *v33[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v35; // [rsp+E8h] [rbp-18h]
  _QWORD v36[4]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v37[42]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v27[1] = -2;
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 294),
    &v29,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2296));
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    &v28,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    "GuestNetworkService_UpdateInterfaceState",
    v6);
  v37[0] = &HNSTraceProvider::GuestNetworkService_UpdateInterfaceState::`vftable';
  v8 = 37;
  v9 = L"UpdateEndpointInterfaceStateInternal";
  v10 = nullptr;
  while ( v8 != 1 )
  {
    --v8;
    if ( *++v9 == 0 )
    {
      v10 = v9;
      break;
    }
  }
  if ( v10 == nullptr || (v11 = v10 - L"UpdateEndpointInterfaceStateInternal") == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xC9,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/stl.h",
      v7);
  v26[0] = (__int64)L"UpdateEndpointInterfaceStateInternal";
  v26[1] = v11;
  HNSTraceProvider::GuestNetworkService_UpdateInterfaceState::StartActivity(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    (__int64)v26);
  Marshal::ToJson<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> const &,>(v36, (char *)a3 + 24);
  Vml::GuidToString(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33,
    a2);
  if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v34) < 0xB )
    std::_Xlen_string();
  Src = v33;
  if ( v35 > 7 )
    Src = (void **)v33[0];
  std::wstring::wstring(v32, 11, Src, v34);
  v30 = 0;
  v31 = (__m128i)_xmm;
  LOWORD(v30) = 0;
  if ( *(_DWORD *)a3 == 0 )
  {
    v15 = L"/BeginAdd";
    goto LABEL_16;
  }
  if ( *(_DWORD *)a3 == 1 )
  {
    v15 = L"/CompleteAdd";
LABEL_16:
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
      v15);
    v14 = L"POST";
    goto LABEL_17;
  }
  if ( *(_DWORD *)a3 != 2 )
  {
    v22 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0015LL, v13);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x334,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
      v22,
      v23);
  }
  v14 = L"DELETE";
LABEL_17:
  std::wstring::assign(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v30,
    v14);
  v25 = nullptr;
  v27[0] = (__int64)&v25;
  v17 = v36;
  if ( v36[3] > 7u )
    v17 = (_QWORD *)v36[0];
  *(_QWORD *)&v28.Data1 = v17;
  v18 = v32;
  if ( v32[3] > 7u )
    v18 = (_QWORD *)v32[0];
  *(_QWORD *)&v29.Data1 = v18;
  v19 = &v30;
  if ( v31.m128i_i64[1] > 7uLL )
    v19 = (__int128 *)v30;
  v26[0] = (__int64)v19;
  v20 = Rpc::RpcClient::InvokeRpcFunctionWithBinding<long (*)(void *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *),unsigned short const *,unsigned short const *,unsigned short const *,unsigned short * *>(
          *((RTL_SRWLOCK **)this + 327),
          v16,
          v26,
          &v29,
          &v28,
          v27);
  if ( v20 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x342,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
      (const char *)(unsigned int)v20,
      v24);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    v21);
  if ( v25 != nullptr )
    MIDL_user_free(v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v30);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  v37[0] = &HNSTraceProvider::GuestNetworkService_UpdateInterfaceState::`vftable';
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v37);
  wil::ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<HNSTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<HNSTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v37);
}

// ==================== 0x18027a0fc: HNS::Service::Entity::Common::GuestNetworkService::UpdateMirroredInterface(_GUID const &,HNS::Schema::Guest::GuestNetworkServiceInterfaceState) ====================
// Hidden C++ exception states: #wind=5
void __fastcall HNS::Service::Entity::Common::GuestNetworkService::UpdateMirroredInterface(
        HNS::Service::Entity::Common::GuestNetworkService *this,
        _GUID *a2,
        unsigned int a3)
{
  HNSObject **v6; // r14
  int v7; // edx
  int v8; // edx
  HNSObject *v9; // rbx
  const struct _tlgProvider_t *v10; // rbx
  const struct _tlgWrapSz<char> *v11; // rax
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const char *v14; // r9
  const char *v15; // r9
  struct _tlgWrapperByVal<4> *v16; // [rsp+30h] [rbp-61h]
  unsigned int v17; // [rsp+48h] [rbp-49h] BYREF
  HNSObject *v18; // [rsp+50h] [rbp-41h] BYREF
  const _GUID *v19; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v20[3]; // [rsp+60h] [rbp-31h] BYREF
  _GUID v21; // [rsp+78h] [rbp-19h] BYREF
  _GUID v22; // [rsp+88h] [rbp-9h] BYREF
  __m128i v23; // [rsp+98h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v20[1] = -2;
  v6 = (HNSObject **)((char *)this + 752);
  HNSObject::Get<_GUID>(
    *((HNSObject **)this + 101),
    &v21,
    (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 752));
  HNSTraceProvider::TraceEnterId(
    "HNS::Service::Entity::Common::GuestNetworkService::UpdateMirroredInterface",
    0x4AEu,
    &v21);
  if ( (unsigned int)HNSObject::PropertyExists(
                       *((HNSObject **)this + 310),
                       (HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) != 0
    || Property<unsigned long>::get((HNS::Service::Entity::Common::GuestNetworkService *)((char *)this + 2424)) == 0 )
  {
    v15 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0015LL, v7);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x130,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\GuestNetworkService.h",
      v15,
      (int)"GuestNetworkService instance is not mirrored.",
      (const char *)v16);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 5);
  v20[2] = (char *)this + 40;
  HNS::Service::Entity::Common::GuestNetworkService::GetMirroredInterface(
    (HNSObject **)this,
    (volatile signed __int32 **)&v18,
    a2);
  v9 = v18;
  if ( v18 == nullptr )
  {
    v10 = (const struct _tlgProvider_t *)qword_180420DB0;
    if ( qword_180420DB0->Data1 > 2 && (unsigned __int8)tlgKeywordOn(qword_180420DB0, 0) != 0 )
    {
      v19 = a2;
      v20[0] = HNS::Service::Interface::IEntity::GetID(this, &v22);
      v17 = 1213;
      v11 = (const struct _tlgWrapSz<char> *)_tlgWrapAuto<_GUID>(
                                               &v21,
                                               "HNS::Service::Entity::Common::GuestNetworkService::UpdateMirroredInterface");
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
        v10,
        &unk_18038B178,
        v12,
        v13,
        v11,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapperByRef<16> *)v20,
        (const struct _tlgWrapperByRef<16> *)&v19);
    }
    v14 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x803B0006LL, v8);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x4BF,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\common\\guestnetworkservice.cpp",
      v14,
      (int)"GuestNetworkService cannot find the specified mirrored interface",
      (const char *)v16);
  }
  v22 = 0;
  v23 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
    L"State",
    5u);
  v17 = a3;
  v21 = GUID_NULL;
  HNSObject::Set<unsigned long>(
    v9,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
    &v17,
    0x12u,
    &v21);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
  HNSObject::Get<_GUID>(
    v6[7],
    &v21,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  HNS::Service::Entity::Common::GuestNetworkService::RaiseStateChangeEvent((HNSObject **)this, 0x2Bu, (__m128i *)&v21);
  HNSObject::Release(v9);
  if ( this != (HNS::Service::Entity::Common::GuestNetworkService *)-40LL )
    ReleaseSRWLockExclusive((PSRWLOCK)this + 5);
  HNSObject::Get<_GUID>(
    v6[7],
    &v21,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  HNSTraceProvider::TraceSuccessId(
    "HNS::Service::Entity::Common::GuestNetworkService::UpdateMirroredInterface",
    0x4C7u,
    &v21);
}

