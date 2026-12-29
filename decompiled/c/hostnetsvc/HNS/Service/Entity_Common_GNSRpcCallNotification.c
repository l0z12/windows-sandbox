// Binary: hostnetsvc.dll
// Group:  HNS/Service/Entity_Common_GNSRpcCallNotification.c
// Functions: 1

// ==================== 0x1800df254: HNS::Service::Entity::Common::GNSRpcCallNotification::~GNSRpcCallNotification(void) ====================
void __fastcall HNS::Service::Entity::Common::GNSRpcCallNotification::~GNSRpcCallNotification(
        HNS::Service::Entity::Common::GNSRpcCallNotification *this)
{
  volatile signed __int32 *v2; // rbx

  std::wstring::~wstring((HNS::Service::Entity::Common::GNSRpcCallNotification *)((char *)this + 64));
  v2 = *((volatile signed __int32 **)this + 5);
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v2)(v2);
    if ( _InterlockedExchangeAdd(v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v2 + 8LL))(v2);
  }
}

