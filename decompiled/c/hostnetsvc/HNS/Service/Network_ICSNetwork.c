// Binary: hostnetsvc.dll
// Group:  HNS/Service/Network_ICSNetwork.c
// Functions: 5

// ==================== 0x18012aae0: HNS::Service::Network::ICSNetwork::GetNATName(void) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall HNS::Service::Network::ICSNetwork::GetNATName(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  HNSObject::Get<std::wstring>(
    *(HNSObject **)(a1 + 3944),
    a2,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 3888));
  return a2;
}

// ==================== 0x180130578: HNS::Service::Network::ICSNetwork::DoAllAttachedEndpointsHaveIpAddress(void) ====================
// Hidden C++ exception states: #wind=8
char __fastcall HNS::Service::Network::ICSNetwork::DoAllAttachedEndpointsHaveIpAddress(RTL_SRWLOCK **this)
{
  char v1; // r12
  RTL_SRWLOCK *v2; // rdi
  RTL_SRWLOCK *v3; // rsi
  _QWORD *Ptr; // rdi
  _QWORD *v5; // rbx
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // r12
  const char *v10; // r9
  HNS::Service::Network::ICSNetwork *v11; // rsi
  int v12; // edx
  const unsigned __int16 *v13; // rsi
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rsi
  char v18; // [rsp+30h] [rbp-138h]
  int v19; // [rsp+34h] [rbp-134h]
  int v20; // [rsp+38h] [rbp-130h] BYREF
  HNS::Service::Network::ICSNetwork *v21; // [rsp+40h] [rbp-128h]
  _QWORD *v22; // [rsp+48h] [rbp-120h]
  __int64 v23; // [rsp+50h] [rbp-118h]
  __int64 v24; // [rsp+58h] [rbp-110h]
  __int64 v25; // [rsp+60h] [rbp-108h] BYREF
  __int64 v26; // [rsp+68h] [rbp-100h] BYREF
  struct _tlgProvider_t *v27; // [rsp+70h] [rbp-F8h]
  _QWORD *v28; // [rsp+78h] [rbp-F0h]
  HNS::Service::Network::ICSNetwork *v29; // [rsp+80h] [rbp-E8h]
  _QWORD *v30; // [rsp+88h] [rbp-E0h]
  _QWORD *v31; // [rsp+90h] [rbp-D8h]
  PSRWLOCK SRWLock; // [rsp+98h] [rbp-D0h]
  __int64 v33; // [rsp+A0h] [rbp-C8h]
  _QWORD v35[4]; // [rsp+B0h] [rbp-B8h] BYREF
  _GUID v36; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v37[32]; // [rsp+E0h] [rbp-88h] BYREF
  __int64 *v38; // [rsp+100h] [rbp-68h]
  __int64 v39; // [rsp+108h] [rbp-60h]
  _GUID *v40; // [rsp+110h] [rbp-58h]
  __int64 v41; // [rsp+118h] [rbp-50h]
  const unsigned __int16 *v42; // [rsp+120h] [rbp-48h]
  int v43; // [rsp+128h] [rbp-40h]
  int v44; // [rsp+12Ch] [rbp-3Ch]
  int *v45; // [rsp+130h] [rbp-38h]
  __int64 v46; // [rsp+138h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v33 = -2;
  v21 = (HNS::Service::Network::ICSNetwork *)this;
  v29 = (HNS::Service::Network::ICSNetwork *)this;
  v19 = 0;
  v1 = 1;
  v18 = 1;
  v2 = *(this + 126);
  v3 = v2 + 18;
  AcquireSRWLockShared(v2 + 18);
  Ptr = v2[20].Ptr;
  v5 = (_QWORD *)*Ptr;
  v30 = (_QWORD *)*Ptr;
  v31 = Ptr;
  SRWLock = v3;
  v28 = Ptr;
  while ( 1 )
  {
    v22 = v5;
    if ( v5 == Ptr )
      break;
    v7 = v5[5];
    if ( v7 != 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
    v8 = v5[4];
    v23 = v8;
    v9 = v5[5];
    v24 = v9;
    AcquireSRWLockExclusive((PSRWLOCK)(v8 + 40));
    try
    {
      if ( (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(v8 + 496)) == 5
        || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(v8 + 496)) == 6 )
      {
        if ( v8 != -40 )
          ReleaseSRWLockExclusive((PSRWLOCK)(v8 + 40));
        if ( v9 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
        {
          v17 = v24;
          (**(void (__fastcall ***)(__int64))v24)(v24);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 12), 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
        }
      }
      else
      {
        if ( ((unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(v8 + 496)) == 2
           || (unsigned __int8)Property<unsigned long>::get((Property<unsigned long> *)(v8 + 496)) == 3)
          && *(_QWORD *)(v8 + 1040) == *(_QWORD *)(v8 + 1048) )
        {
          HNSObject::Get<std::wstring>(
            *(HNSObject **)(v8 + 1512),
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v8 + 1456));
          v19 |= 3u;
          v11 = v21;
          std::map<std::wstring,HNS::Service::Resource::SDNSwitchResource::NeighborDiscoveryPolicy>::find(
            (char *)v21 + 4752,
            &v25,
            v35);
          if ( v25 == *((_QWORD *)v11 + 594) || (v12 = *(_DWORD *)(v25 + 64)) <= 1 )
          {
            v18 = 0;
          }
          else
          {
            v27 = qword_180418228;
            if ( *(_DWORD *)qword_180418228 > 5u
              && (*((_QWORD *)qword_180418228 + 2) & 0x400000000000LL) != 0
              && (*((_QWORD *)qword_180418228 + 3) & 0x400000000000LL) == *((_QWORD *)qword_180418228 + 3) )
            {
              v20 = v12;
              v13 = (const unsigned __int16 *)v35;
              if ( v35[3] > 7u )
                v13 = (const unsigned __int16 *)v35[0];
              HNSObject::Get<_GUID>(
                *(HNSObject **)(v8 + 808),
                &v36,
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v8 + 752));
              v26 = 2048;
              v45 = &v20;
              v46 = 4;
              if ( v13 != nullptr )
              {
                v14 = -1;
                do
                  ++v14;
                while ( v13[v14] != 0 );
                v15 = 2 * v14 + 2;
              }
              else
              {
                v13 = &word_180308C40;
                v15 = 2;
              }
              v42 = v13;
              v43 = v15;
              v44 = 0;
              v40 = &v36;
              v41 = 16;
              v38 = &v26;
              v39 = 8;
              tlgWriteTransfer_EventWriteTransfer(v27, &unk_1803819FB, 0, 0, 6, v37);
            }
          }
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
        }
        if ( v8 != -40 )
          ReleaseSRWLockExclusive((PSRWLOCK)(v8 + 40));
        if ( v9 != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 8), 0xFFFFFFFF) == 1 )
        {
          v16 = v24;
          (**(void (__fastcall ***)(__int64))v24)(v24);
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 12), 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 8LL))(v24);
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x60F,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\icsnetwork.cpp",
        v10);
      v5 = v22;
      Ptr = v28;
      v21 = v29;
    }
    v5 = (_QWORD *)*v5;
    v1 = v18;
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  return v1;
}

// ==================== 0x180134074: HNS::Service::Network::ICSNetwork::ReconnectEndpoints(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::ICSNetwork::ReconnectEndpoints(HNS::Service::Network::ICSNetwork *this)
{
  __int64 v2; // rcx
  _BYTE v3[32]; // [rsp+28h] [rbp-20h] BYREF

  HNS::Service::Network::ICSNetwork::EnumerateNonHnsConnections(this);
  HNS::Service::Network::ICSNetwork::DisconnectNics(
    this,
    (const std::map<_GUID, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct HNS::Service::Common::GuidLessThan, class std::allocator<struct std::pair<_GUID const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)v3);
  HNS::Service::Network::BaseNetwork::DisconnectEndpoints(this);
  HNS::Service::Network::BaseNetwork::ConnectEndpoints(this);
  HNS::Service::Network::ICSNetwork::ReconnectNics(
    this,
    (const std::map<_GUID, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct HNS::Service::Common::GuidLessThan, class std::allocator<struct std::pair<_GUID const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *)v3);
  FWRefreshHyperVPorts0(v2);
  std::_Tree<std::_Tmap_traits<_GUID,std::wstring,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::~_Tree<std::_Tmap_traits<_GUID,std::wstring,HNS::Service::Common::GuidLessThan,std::allocator<std::pair<_GUID const,std::wstring>>,0>>((std::_Tree<class std::_Tmap_traits<_GUID, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct HNS::Service::Common::GuidLessThan, class std::allocator<struct std::pair<_GUID const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> *)v3);
}

// ==================== 0x180134844: HNS::Service::Network::ICSNetwork::StartTimerOnEndpointNicConnected(void) ====================
char __fastcall HNS::Service::Network::ICSNetwork::StartTimerOnEndpointNicConnected(_QWORD *pv)
{
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v1; // rbx
  struct _TP_TIMER *v3; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v5; // r9
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[32]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v1 = (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)(pv + 593);
  v3 = (struct _TP_TIMER *)pv[593];
  if ( v3 == nullptr )
  {
    if ( *(_DWORD *)qword_180418228 > 5u )
      tlgWriteTransfer_EventWriteTransfer(qword_180418228, &unk_180381A5F, 0, 0, 2, v8);
    ThreadpoolTimer = CreateThreadpoolTimer(
                        HNS::Service::Network::ICSNetwork::ValidateEndpointsGetIPAddress,
                        pv,
                        nullptr);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      v1,
      ThreadpoolTimer);
    v3 = *(struct _TP_TIMER **)v1;
    if ( *(_QWORD *)v1 == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x504,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\icsnetwork.cpp",
        v5);
  }
  pftDueTime.dwHighDateTime = 0xFFFFFFFF;
  pftDueTime.dwLowDateTime = 0xFA0A1F00;
  SetThreadpoolTimer(v3, &pftDueTime, 0, 0xFAu);
  if ( *(_DWORD *)qword_180418228 > 5u )
    tlgWriteTransfer_EventWriteTransfer(qword_180418228, &unk_180381956, 0, 0, 2, v8);
  return 1;
}

// ==================== 0x180135af0: HNS::Service::Network::ICSNetwork::ValidateEndpointsGetIPAddress(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HNS::Service::Network::ICSNetwork::ValidateEndpointsGetIPAddress(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *SRWLock; // [rsp+48h] [rbp+10h]

  HNSTraceProvider::TraceEnter("HNS::Service::Network::ICSNetwork::ValidateEndpointsGetIPAddress", 0x536u);
  if ( Context != nullptr )
  {
    try
    {
      (*(void (__fastcall **)(char *))(*((_QWORD *)Context + 4) + 8LL))(Context + 32);
      HNS::Service::Interface::IEntity::ValidateAndThrow((HNS::Service::Interface::IEntity *)Context);
      if ( HNS::Service::Network::ICSNetwork::DoAllAttachedEndpointsHaveIpAddress((RTL_SRWLOCK **)Context) == 0 )
      {
        HNS::Service::Network::ICSNetwork::ResetDhcpDns((HNS::Service::Network::ICSNetwork *)Context, false);
        HNS::Service::Network::ICSNetwork::ReconnectEndpoints((HNS::Service::Network::ICSNetwork *)Context);
      }
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x548,
        (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\entity\\network\\icsnetwork.cpp",
        v4);
    }
  }
  HNSTraceProvider::TraceSuccess("HNS::Service::Network::ICSNetwork::ValidateEndpointsGetIPAddress", 0x549u);
}

