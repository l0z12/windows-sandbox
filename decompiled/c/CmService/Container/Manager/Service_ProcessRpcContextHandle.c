// Binary: CmService.dll
// Group:  Container/Manager/Service_ProcessRpcContextHandle.c
// Functions: 1

// ==================== 0x180008e0c: Container::Manager::Service::ProcessRpcContextHandle::~ProcessRpcContextHandle(void) ====================
void __fastcall Container::Manager::Service::ProcessRpcContextHandle::~ProcessRpcContextHandle(
        Container::Manager::Core::Process **this)
{
  Container::Manager::Core::Process *v1; // rdi
  Csl::OutOfProcNotificationRelay<struct _CMS_PROCESS_NOTIFICATION, 1> *v3; // rdi
  Csl::OutOfProcNotificationRelay<struct _CMS_PROCESS_NOTIFICATION, 1> *v4; // rdi
  Container::Manager::Core::Process *v5; // rdi

  v1 = *this;
  *this = nullptr;
  if ( v1 != nullptr )
  {
    Container::Manager::Core::Process::~Process(v1);
    operator delete(v1, (const std::nothrow_t *)0x40);
  }
  v3 = *(this + 1);
  *(this + 1) = nullptr;
  if ( v3 != nullptr )
  {
    Csl::OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>(v3);
    operator delete(v3, (const std::nothrow_t *)0x68);
  }
  v4 = *(this + 1);
  *(this + 1) = nullptr;
  if ( v4 != nullptr )
  {
    Csl::OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>::~OutOfProcNotificationRelay<_CMS_PROCESS_NOTIFICATION,1>(v4);
    operator delete(v4, (const std::nothrow_t *)0x68);
  }
  v5 = *this;
  *this = nullptr;
  if ( v5 != nullptr )
  {
    Container::Manager::Core::Process::~Process(v5);
    operator delete(v5, (const std::nothrow_t *)0x40);
  }
}

