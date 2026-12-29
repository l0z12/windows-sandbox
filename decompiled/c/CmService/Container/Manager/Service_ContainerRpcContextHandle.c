// Binary: CmService.dll
// Group:  Container/Manager/Service_ContainerRpcContextHandle.c
// Functions: 2

// ==================== 0x180008924: Container::Manager::Service::ContainerRpcContextHandle::~ContainerRpcContextHandle(void) ====================
void __fastcall Container::Manager::Service::ContainerRpcContextHandle::~ContainerRpcContextHandle(
        Container::Manager::Core::ContainerHandle **this)
{
  Container::Manager::Core::ContainerHandle *v1; // rdi
  Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v3; // rdi
  Csl::OutOfProcNotificationRelay<struct _CMS_ACTIVITY_NOTIFICATION, 2> *v4; // rdi
  Container::Manager::Core::ContainerHandle *v5; // rdi

  v1 = *this;
  *this = nullptr;
  if ( v1 != nullptr )
  {
    Container::Manager::Core::ContainerHandle::~ContainerHandle(v1);
    operator delete(v1, (const std::nothrow_t *)0x58);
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
    Container::Manager::Core::ContainerHandle::~ContainerHandle(v5);
    operator delete(v5, (const std::nothrow_t *)0x58);
  }
}

// ==================== 0x1800235a0: Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(ulong) ====================
int __fastcall Container::Manager::Service::ContainerRpcContextHandle::ValidateAccessAndPrivilegedClient(
        Container::Manager::Service::ContainerRpcContextHandle *this,
        ACCESS_MASK a2)
{
  int v3; // eax
  int v4; // ebx
  unsigned int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( RtlAreAllAccessesGranted(*((_DWORD *)this + 4), a2) != 0
    || (v3 = wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x3B,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
               (const char *)5,
               v6),
        v4 = v3,
        v3 >= 0) )
  {
    if ( *((_BYTE *)this + 20) != 0 )
      return 0;
    else
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x4B,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
               (const char *)5,
               v6);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\service\\RpcContextHandles.h",
      (const char *)(unsigned int)v3,
      v6);
    return v4;
  }
}

