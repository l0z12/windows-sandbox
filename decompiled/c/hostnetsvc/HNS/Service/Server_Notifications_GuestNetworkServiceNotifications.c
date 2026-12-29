// Binary: hostnetsvc.dll
// Group:  HNS/Service/Server_Notifications_GuestNetworkServiceNotifications.c
// Functions: 2

// ==================== 0x1802a3970: HNS::Service::Server::Notifications::GuestNetworkServiceNotifications::SubscribeEvents(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Server::Notifications::GuestNetworkServiceNotifications::SubscribeEvents(
        HNS::Service::Server::Notifications::GuestNetworkServiceNotifications *this)
{
  __int64 *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  _GUID *v4; // rax
  _GUID *v5; // rdx
  _GUID *v6; // rax
  _GUID *v7; // rdx
  volatile signed __int32 *v8; // rbx
  volatile signed __int32 *v9; // rbx
  __int64 v10; // [rsp+38h] [rbp-59h] BYREF
  volatile signed __int32 *v11; // [rsp+40h] [rbp-51h]
  __int64 v12; // [rsp+48h] [rbp-49h] BYREF
  volatile signed __int32 *v13; // [rsp+50h] [rbp-41h]
  __int64 v14; // [rsp+58h] [rbp-39h]
  _BYTE v15[8]; // [rsp+60h] [rbp-31h] BYREF
  volatile signed __int32 *v16; // [rsp+68h] [rbp-29h]
  __m128i v17; // [rsp+78h] [rbp-19h]
  __m128i v18; // [rsp+88h] [rbp-9h]
  __int128 v19; // [rsp+98h] [rbp+7h]
  __int128 v20; // [rsp+A8h] [rbp+17h]
  char v21; // [rsp+B8h] [rbp+27h] BYREF
  char v22; // [rsp+C8h] [rbp+37h] BYREF

  v14 = -2;
  RequestHandler = (__int64 *)HNS::Service::Server::GetRequestHandler(v15);
  HNS::Service::Request::RequestManager::GetGuestNetworkServiceManager(*RequestHandler, &v10);
  v3 = v16;
  if ( v16 != nullptr && _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Find(
    v10,
    &v12,
    (char *)this + 96);
  v19 = 0;
  v17 = 0;
  v4 = (_GUID *)HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>::SubscribeEvent<bool (HNS::Service::Server::Notifications::GuestNetworkServiceNotifications::*)(std::shared_ptr<HNS::Service::Events::Event> const &)>(
                  (int)v12 + 2232,
                  (unsigned int)&v21,
                  42,
                  (_DWORD)this);
  v5 = *((_GUID **)this + 2);
  if ( v5 == *((_GUID **)this + 3) )
  {
    std::vector<_GUID>::_Emplace_reallocate<_GUID &>(
      (HNS::Service::Server::Notifications::GuestNetworkServiceNotifications *)((char *)this + 8),
      v5,
      v4);
  }
  else
  {
    *v5 = *v4;
    *((_QWORD *)this + 2) += 16LL;
  }
  v20 = 0;
  v18 = 0;
  v6 = (_GUID *)HNS::Service::Events::FilteredEventManager<_GUID,HNS::Service::Common::GuidLessThan>::SubscribeEvent<bool (HNS::Service::Server::Notifications::GuestNetworkServiceNotifications::*)(std::shared_ptr<HNS::Service::Events::Event> const &)>(
                  (int)v12 + 2232,
                  (unsigned int)&v22,
                  43,
                  (_DWORD)this);
  v7 = *((_GUID **)this + 2);
  if ( v7 == *((_GUID **)this + 3) )
  {
    std::vector<_GUID>::_Emplace_reallocate<_GUID &>(
      (HNS::Service::Server::Notifications::GuestNetworkServiceNotifications *)((char *)this + 8),
      v7,
      v6);
  }
  else
  {
    *v7 = *v6;
    *((_QWORD *)this + 2) += 16LL;
  }
  v8 = v13;
  if ( v13 != nullptr && _InterlockedDecrement(v13 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
    if ( _InterlockedDecrement(v8 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
  }
  if ( v11 != nullptr && _InterlockedDecrement(v11 + 2) == 0 )
  {
    v9 = v11;
    (**(void (__fastcall ***)(volatile signed __int32 *))v11)(v11);
    if ( _InterlockedDecrement(v9 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v11 + 8LL))(v11);
  }
}

// ==================== 0x1802a3b70: HNS::Service::Server::Notifications::GuestNetworkServiceNotifications::UnSubscribeEvents(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HNS::Service::Server::Notifications::GuestNetworkServiceNotifications::UnSubscribeEvents(
        HNS::Service::Server::Notifications::GuestNetworkServiceNotifications *this)
{
  __int64 *RequestHandler; // rax
  volatile signed __int32 *v3; // rbx
  const _GUID *v4; // rsi
  const _GUID *i; // rbx
  __int64 v6; // rax
  volatile signed __int32 *v7; // rbx
  volatile signed __int32 *v8; // rbx
  __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  volatile signed __int32 *v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  volatile signed __int32 *v12; // [rsp+40h] [rbp-28h]
  __int64 v13; // [rsp+48h] [rbp-20h] BYREF
  volatile signed __int32 *v14; // [rsp+50h] [rbp-18h]

  RequestHandler = (__int64 *)HNS::Service::Server::GetRequestHandler(&v13);
  HNS::Service::Request::RequestManager::GetGuestNetworkServiceManager(*RequestHandler, &v9);
  v3 = v14;
  if ( v14 != nullptr && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  HNS::Service::Core::EntityManager<std::shared_ptr<HNS::Service::Entity::Common::GuestNetworkService>>::Find(
    v9,
    &v11,
    (char *)this + 96);
  v4 = *((const _GUID **)this + 2);
  for ( i = *((const _GUID **)this + 1); i != v4; ++i )
    HNS::Service::Events::InternalEventManager::Unsubscribe(
      (HNS::Service::Events::InternalEventManager *)(v11 + 2232),
      i);
  v6 = *((_QWORD *)this + 1);
  if ( v6 != *((_QWORD *)this + 2) )
    *((_QWORD *)this + 2) = v6;
  v7 = v12;
  if ( v12 != nullptr && _InterlockedDecrement(v12 + 2) == 0 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
    if ( _InterlockedDecrement(v7 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
  }
  if ( v10 != nullptr && _InterlockedDecrement(v10 + 2) == 0 )
  {
    v8 = v10;
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedDecrement(v8 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
}

