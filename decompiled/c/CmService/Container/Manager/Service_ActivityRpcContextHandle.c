// Binary: CmService.dll
// Group:  Container/Manager/Service_ActivityRpcContextHandle.c
// Functions: 1

// ==================== 0x18000887c: Container::Manager::Service::ActivityRpcContextHandle::~ActivityRpcContextHandle(void) ====================
void __fastcall Container::Manager::Service::ActivityRpcContextHandle::~ActivityRpcContextHandle(
        Container::Manager::Core::Activity **this)
{
  Container::Manager::Core::Activity *v1; // rdi
  Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v3; // rdi
  Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v4; // rdi
  Container::Manager::Core::Activity *v5; // rdi

  v1 = *this;
  *this = nullptr;
  if ( v1 != nullptr )
  {
    Container::Manager::Core::Activity::~Activity(v1);
    operator delete(v1, (const std::nothrow_t *)0x1C0);
  }
  v3 = *(this + 1);
  *(this + 1) = nullptr;
  if ( v3 != nullptr )
  {
    Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>(v3);
    operator delete(v3, (const std::nothrow_t *)0x70);
  }
  v4 = *(this + 1);
  *(this + 1) = nullptr;
  if ( v4 != nullptr )
  {
    Csl::OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>::~OutOfProcNotificationRelay<_CMS_ACTIVITY_NOTIFICATION,2>(v4);
    operator delete(v4, (const std::nothrow_t *)0x70);
  }
  v5 = *this;
  *this = nullptr;
  if ( v5 != nullptr )
  {
    Container::Manager::Core::Activity::~Activity(v5);
    operator delete(v5, (const std::nothrow_t *)0x1C0);
  }
}

