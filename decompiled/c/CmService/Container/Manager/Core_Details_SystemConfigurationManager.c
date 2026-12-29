// Binary: CmService.dll
// Group:  Container/Manager/Core_Details_SystemConfigurationManager.c
// Functions: 12

// ==================== 0x18007d9ac: Container::Manager::Core::Details::SystemConfigurationManager::~SystemConfigurationManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::SystemConfigurationManager::~SystemConfigurationManager(
        HANDLE *this)
{
  PTP_WORK *v2; // rsi
  unsigned int v3; // r8d
  const char *v4; // r9
  struct _TP_WORK *v5; // rbp
  DWORD LastError; // ebx
  __int64 v7; // rbp
  DWORD v8; // ebx
  __int64 v9; // rbp
  DWORD v10; // ebx
  HANDLE *v11; // rcx
  void *v12; // rcx
  unsigned int v13; // r8d
  const char *v14; // r9
  const std::nothrow_t *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  void *v18; // rcx
  HANDLE *v19; // rcx
  void *v20; // rcx
  utl::_RefCountBase *v21; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (PTP_WORK *)(this + 26);
  if ( *(this + 7) != *(this + 8) )
  {
    if ( *v2 != nullptr )
    {
      if ( !SetEvent(*(this + 27)) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v3, v4);
      WaitForThreadpoolWorkCallbacks(*v2, true);
      v5 = *v2;
      if ( *v2 != nullptr )
      {
        LastError = GetLastError();
        CloseThreadpoolWork(v5);
        SetLastError(LastError);
      }
      *v2 = nullptr;
    }
    else
    {
      v7 = (__int64)*(this + 14);
      if ( v7 != 0 )
      {
        v8 = GetLastError();
        RtlUnsubscribeWnfStateChangeNotification(v7);
        SetLastError(v8);
      }
      *(this + 14) = nullptr;
    }
    v9 = (__int64)*(this + 12);
    if ( v9 != 0 )
    {
      v10 = GetLastError();
      RtlUnsubscribeWnfStateChangeNotification(v9);
      SetLastError(v10);
    }
    *(this + 12) = nullptr;
  }
  v11 = (HANDLE *)*(this + 28);
  if ( v11 != this + 30 )
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
  v12 = *(this + 27);
  if ( v12 != nullptr && !CloseHandle(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v13, v14);
  if ( *v2 != nullptr )
    CloseThreadpoolWork(*v2);
  utl::_OptionalData1<Container::Manager::Common::HotPatches,0>::~_OptionalData1<Container::Manager::Common::HotPatches,0>((utl::_OptionalData1<struct Container::Manager::Common::HotPatches, 0> *)(this + 19));
  v16 = (__int64)*(this + 14);
  if ( v16 != 0 )
    RtlUnsubscribeWnfStateChangeNotification(v16);
  v17 = (__int64)*(this + 12);
  if ( v17 != 0 )
    RtlUnsubscribeWnfStateChangeNotification(v17);
  v18 = *(this + 11);
  *(this + 11) = nullptr;
  if ( v18 != nullptr )
    operator delete(v18, v15);
  v19 = (HANDLE *)*(this + 7);
  if ( v19 != this + 9 )
    operator delete(v19, (const std::nothrow_t *)&std::nothrow);
  v20 = *(this + 4);
  if ( v20 != (void *)-1LL )
  {
    *(this + 5) = v20;
    operator delete(v20, (const std::nothrow_t *)&std::nothrow);
  }
  v21 = (utl::_RefCountBase *)*(this + 3);
  if ( v21 != nullptr )
    utl::_RefCountBase::_DecStrong(v21);
}

// ==================== 0x18007dd30: Container::Manager::Core::Details::SystemConfigurationManager::CheckHotPatchesAndNotifyIfNecessary(void) ====================
__int64 __fastcall Container::Manager::Core::Details::SystemConfigurationManager::CheckHotPatchesAndNotifyIfNecessary(
        Container::Manager::Core::Details::SystemConfigurationManager *SRWLock)
{
  int HotPatchInformation; // eax
  unsigned int v3; // edi
  utl *v4; // rcx
  unsigned __int64 v5; // r9
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v6; // rbx
  int *v8; // rdx
  int v9; // r8d
  utl::_OptionalData2<struct Container::Manager::Common::HotPatches> *v10; // r9
  char v11; // di
  enum Container::Manager::Core::Details::ContainerIterationFlags v12; // r9d
  int v13; // eax
  unsigned int v14; // ebx
  utl *v15; // rcx
  unsigned __int64 v16; // r9
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v17; // rdi
  utl *v18; // rcx
  unsigned __int64 v19; // r9
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v20; // rbx
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v21[6]; // [rsp+20h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v23; // [rsp+68h] [rbp+18h] BYREF

  LODWORD(v23) = 0;
  memset(v21, 255, sizeof(v21));
  HotPatchInformation = Container::Manager::Core::Details::SystemConfigurationManager::RetrieveHotPatchInformation(
                          SRWLock,
                          (unsigned int *)&v23,
                          (Container::Manager::Common::HotPatches *)v21);
  v3 = HotPatchInformation;
  if ( HotPatchInformation >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)SRWLock);
    *((_DWORD *)SRWLock + 2) = GetCurrentThreadId();
    v8 = (int *)((char *)SRWLock + 140);
    if ( *((_QWORD *)SRWLock + 26) != 0 )
    {
      if ( *((_BYTE *)SRWLock + 144) == 0 )
        __int2c();
      v10 = (Container::Manager::Core::Details::SystemConfigurationManager *)((char *)SRWLock + 152);
      v9 = *v8;
      if ( *((_QWORD *)SRWLock + 20) - *((_QWORD *)SRWLock + 19) != v21[1] - v21[0] )
        ++v9;
    }
    else
    {
      v9 = v23;
      v10 = (Container::Manager::Core::Details::SystemConfigurationManager *)((char *)SRWLock + 152);
    }
    if ( *((_BYTE *)SRWLock + 144) != 0 && *v8 == v9 )
    {
      v11 = 0;
    }
    else
    {
      LODWORD(v23) = v9;
      v11 = 1;
      BYTE4(v23) = 1;
      *(_QWORD *)v8 = v23;
      utl::_OptionalData2<Container::Manager::Common::HotPatches>::_AssignVal<Container::Manager::Common::HotPatches>(
        v10,
        (struct Container::Manager::Common::HotPatches *)v21);
    }
    *((_DWORD *)SRWLock + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)SRWLock);
    if ( v11 != 0
      && (Container::Manager::Core::Details::IterateContainers(
            (Container::Manager::Core::Details *)Container::Manager::Core::Details::SystemConfigurationManager::NotifyContainerHotPatchesUpdated,
            nullptr,
            (void *)1,
            v12),
          v13 = Container::Manager::Core::Details::DeploymentManager::OnHotPatchesUpdated(Container::Manager::Core::g_deploymentManager),
          v14 = v13,
          v13 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAD0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v13,
        (int)v21[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x466,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
        (const char *)v14,
        (int)v21[0]);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v21[3]);
      v17 = v21[0];
      if ( v21[0] != (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)-1LL )
      {
        utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
          v15,
          v21[0],
          (struct Container::Manager::Common::HotPatch *)((v21[1] - v21[0]) / 112),
          v16);
        operator delete(v17, (const std::nothrow_t *)&std::nothrow);
      }
      return v14;
    }
    else
    {
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v21[3]);
      v20 = v21[0];
      if ( v21[0] != (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)-1LL )
      {
        utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
          v18,
          v21[0],
          (struct Container::Manager::Common::HotPatch *)((v21[1] - v21[0]) / 112),
          v19);
        operator delete(v20, (const std::nothrow_t *)&std::nothrow);
      }
      return 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x442,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)HotPatchInformation,
      (int)v21[0]);
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v21[3]);
    v6 = v21[0];
    if ( v21[0] != (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
        v4,
        v21[0],
        (struct Container::Manager::Common::HotPatch *)((v21[1] - v21[0]) / 112),
        v5);
      operator delete(v6, (const std::nothrow_t *)&std::nothrow);
    }
    return v3;
  }
}

// ==================== 0x18007dff0: Container::Manager::Core::Details::SystemConfigurationManager::FeaturesChangedWnfCallback(_WNF_STATE_NAME,ulong,_WNF_TYPE_ID *,void *,void const *,ulong) ====================
static __int64 __fastcall Container::Manager::Core::Details::SystemConfigurationManager::FeaturesChangedWnfCallback(
        _WNF_STATE_NAME a1,
        __int64 a2,
        struct _WNF_TYPE_ID *a3,
        _QWORD *a4)
{
  int v5; // eax
  enum Container::Manager::Core::Details::ContainerIterationFlags v6; // r9d
  unsigned int v7; // edi
  int v9; // [rsp+20h] [rbp-8h]
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v12; // [rsp+48h] [rbp+20h] BYREF

  v12 = 0;
  v5 = Container::Manager::Core::Details::SystemConfigurationManager::QueryRuntimeFeatureConfigurationsChangeStamp(&v12);
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( a4[13] != v12 )
    {
      a4[13] = v12;
      Container::Manager::Core::Details::IterateContainers(
        (Container::Manager::Core::Details *)Container::Manager::Core::Details::SystemConfigurationManager::NotifyContainerRuntimeFeaturesUpdated,
        nullptr,
        (void *)1,
        v6);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)v5,
      v9);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)v7,
      v10);
  }
  return 0;
}

// ==================== 0x18007e5f4: Container::Manager::Core::Details::SystemConfigurationManager::HotPatchesKeyListenerWork(void) ====================
__int64 __fastcall Container::Manager::Core::Details::SystemConfigurationManager::HotPatchesKeyListenerWork(
        Container::Manager::Core::Details::SystemConfigurationManager *SRWLock,
        Csl::Path *a2)
{
  int HotPatchesRegistryKeyPath; // eax
  unsigned int v4; // ebx
  int v6; // eax
  __int64 v7; // r8
  int v8; // eax
  enum Csl::RegistryKeyNotifyOption v9; // r9d
  unsigned int v10; // r8d
  const char *v11; // r9
  HANDLE v12; // rbx
  PVOID v13; // rax
  int v14; // eax
  DWORD v15; // eax
  const char *v16; // r9
  int v17; // eax
  int v18; // eax
  unsigned int v19; // edi
  unsigned int v20; // r8d
  const char *v21; // r9
  unsigned int v22; // r8d
  const char *v23; // r9
  int v24; // [rsp+20h] [rbp-40h]
  HANDLE Handles[2]; // [rsp+30h] [rbp-30h] BYREF
  HKEY v26[2]; // [rsp+40h] [rbp-20h] BYREF
  _WORD v27[8]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  HKEY hKey; // [rsp+88h] [rbp+28h] BYREF
  HANDLE hObject; // [rsp+90h] [rbp+30h] BYREF

  v26[0] = (HKEY)v27;
  v26[1] = (HKEY)v27;
  v27[0] = 0;
  HotPatchesRegistryKeyPath = Container::Manager::Core::Details::GetHotPatchesRegistryKeyPath(
                                (Container::Manager::Core::Details *)v26,
                                a2);
  v4 = HotPatchesRegistryKeyPath;
  if ( HotPatchesRegistryKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4D8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)HotPatchesRegistryKeyPath,
      v24);
LABEL_3:
    if ( v26[0] != (HKEY)v27 )
      operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
    return v4;
  }
  hKey = nullptr;
  v6 = Csl::OpenRegistryKey(
         (Csl *)0xFFFFFFFF80000002LL,
         (const WCHAR *)v26[0],
         (const unsigned __int16 *)0x20019,
         &hKey);
  v4 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)v6,
      v24);
LABEL_8:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_3;
  }
  hObject = nullptr;
  v8 = ?create_?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
         &hObject,
         0,
         v7,
         nullptr);
  v4 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4E3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)v8,
      v24);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v10, v11);
    goto LABEL_8;
  }
  v12 = hObject;
  v13 = *((PVOID *)SRWLock + 27);
  Handles[0] = hObject;
  Handles[1] = v13;
  while ( 1 )
  {
    v18 = Csl::RegistryKey::NotifyChangeKeyValueAsync(&hKey, (enum Csl::RegistryKeyNotifyChange)5, v12, v9);
    v19 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4ED,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
        (const char *)(unsigned int)v18,
        v24);
      if ( v12 != nullptr && !CloseHandle(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      if ( v26[0] != (HKEY)v27 )
        operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
      return v19;
    }
    v14 = Container::Manager::Core::Details::SystemConfigurationManager::CheckHotPatchesAndNotifyIfNecessary(SRWLock);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4F1,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
        (const char *)(unsigned int)v14,
        v24);
    v15 = WaitForMultipleObjects(2u, Handles, false, 0xFFFFFFFF);
    if ( v15 == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x4FB,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
        v16);
    if ( v15 != 0 )
      break;
    v17 = Container::Manager::Core::Details::SystemConfigurationManager::CheckHotPatchesAndNotifyIfNecessary(SRWLock);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x500,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
        (const char *)(unsigned int)v17,
        v24);
  }
  if ( v12 != nullptr && !CloseHandle(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v22, v23);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v26[0] != (HKEY)v27 )
    operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18007e8c0: Container::Manager::Core::Details::SystemConfigurationManager::HotPatchesKeyListenerWork(_TP_CALLBACK_INSTANCE *,void *,_TP_WORK *) ====================
void __fastcall Container::Manager::Core::Details::SystemConfigurationManager::HotPatchesKeyListenerWork(
        PTP_CALLBACK_INSTANCE Instance,
        Container::Manager::Core::Details::SystemConfigurationManager *Context,
        PTP_WORK Work)
{
  int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = Container::Manager::Core::Details::SystemConfigurationManager::HotPatchesKeyListenerWork(Context, Context);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x516,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)v3,
      v4);
}

// ==================== 0x18007f288: Container::Manager::Core::Details::SystemConfigurationManager::IsHostHotPatchingEnabled(void) ====================
bool __fastcall Container::Manager::Core::Details::SystemConfigurationManager::IsHostHotPatchingEnabled(
        PSRWLOCK SRWLock)
{
  bool v2; // bl

  AcquireSRWLockShared(SRWLock);
  v2 = LOWORD(SRWLock[17].Ptr) != 0;
  ReleaseSRWLockShared(SRWLock);
  return v2;
}

// ==================== 0x18007f360: Container::Manager::Core::Details::SystemConfigurationManager::NotifyContainerHotPatchesUpdated(Container::Manager::Core::Details::ContainerObject &,void *) ====================
static void __fastcall Container::Manager::Core::Details::SystemConfigurationManager::NotifyContainerHotPatchesUpdated(
        RTL_SRWLOCK *this,
        void *a2)
{
  char *v3; // rbx
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 22) == 1 )
  {
    v3 = (char *)(this + 57);
    AcquireSRWLockExclusive(this + 57);
    *((_DWORD *)v3 + 2) = GetCurrentThreadId();
    if ( *((_DWORD *)this + 217) == 4
      && Container::Manager::Core::Details::ContainerObject::IsHotPatchUpdateRequired((Container::Manager::Core::Details::ContainerObject *)this) )
    {
      v4 = Container::Manager::Core::Details::ContainerObject::QueueSyncHotPatchesWorkItem((Container::Manager::Core::Details::ContainerObject *)this);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2F1C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v4,
          v5);
    }
    *((_DWORD *)v3 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v3);
  }
}

// ==================== 0x18007f400: Container::Manager::Core::Details::SystemConfigurationManager::NotifyContainerRuntimeFeaturesUpdated(Container::Manager::Core::Details::ContainerObject &,void *) ====================
static void __fastcall Container::Manager::Core::Details::SystemConfigurationManager::NotifyContainerRuntimeFeaturesUpdated(
        RTL_SRWLOCK *this,
        void *a2)
{
  char *v3; // rbx
  Container::Manager::Core::Details::ContainerObject *v4; // rcx
  int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 22) == 1 )
  {
    v3 = (char *)(this + 57);
    AcquireSRWLockExclusive(this + 57);
    *((_DWORD *)v3 + 2) = GetCurrentThreadId();
    if ( *((_DWORD *)this + 217) == 4
      && Container::Manager::Core::Details::ContainerObject::IsRuntimeFeatureConfigurationsUpdateRequired((Container::Manager::Core::Details::ContainerObject *)this) )
    {
      v5 = Container::Manager::Core::Details::ContainerObject::QueueSyncRuntimeFeatureConfigurationsWorkItem(v4);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2E39,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\container.cpp",
          (const char *)(unsigned int)v5,
          v6);
    }
    *((_DWORD *)v3 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v3);
  }
}

// ==================== 0x18007f910: Container::Manager::Core::Details::SystemConfigurationManager::QueryRuntimeFeatureConfigurationsChangeStamp(unsigned __int64 &) ====================
// Hidden C++ exception states: #wind=1
static __int64 __fastcall Container::Manager::Core::Details::SystemConfigurationManager::QueryRuntimeFeatureConfigurationsChangeStamp(
        unsigned __int64 *a1)
{
  unsigned int v2; // eax
  _QWORD *v3; // rdx
  int SystemInformation; // eax
  unsigned int v5; // ebx
  _QWORD v7[4]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-88h] BYREF
  unsigned __int64 v9; // [rsp+70h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  memset(v7, 0, sizeof(v7));
  v2 = 0;
  v3 = v7;
  do
  {
    if ( v2 != 1 )
      *v3 = -1;
    ++v2;
    ++v3;
  }
  while ( v2 < 4 );
  memset_0(v8, 0, 0x68u);
  SystemInformation = NtQuerySystemInformationEx(211, v7, 32, v8);
  if ( SystemInformation >= 0 )
  {
    *a1 = v9;
    Container::Manager::Core::Details::`anonymous namespace'::CleanupFeatureConfigurationsSectionsInfo((__int64)v8);
    return 0;
  }
  else
  {
    v5 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x28C,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
           (const char *)(unsigned int)SystemInformation,
           104);
    Container::Manager::Core::Details::`anonymous namespace'::CleanupFeatureConfigurationsSectionsInfo((__int64)v8);
    return v5;
  }
}

// ==================== 0x18007f9fc: Container::Manager::Core::Details::SystemConfigurationManager::RetrieveHotPatchInformation(ulong &,Container::Manager::Common::HotPatches &) ====================
__int64 __fastcall Container::Manager::Core::Details::SystemConfigurationManager::RetrieveHotPatchInformation(
        Container::Manager::Core::Details::SystemConfigurationManager *this,
        Csl::Path *a2,
        Container::Manager::Common::HotPatches *a3)
{
  int HotPatchesRegistryKeyPath; // eax
  Csl *v7; // rcx
  int HotPatchVersion; // ebx
  HKEY v9; // rcx
  Container::Manager::Common::HotPatches *v11; // r8
  __int64 v12; // rdx
  utl *v13; // rcx
  unsigned __int64 v14; // r9
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v15; // rdi
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *i; // rbx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  unsigned __int64 v20; // r8
  __int64 v21; // rdx
  utl *v22; // rcx
  unsigned __int64 v23; // r9
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v24; // rbx
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v25; // rbx
  __int128 v26; // rdi
  utl *v27; // rcx
  unsigned __int64 v28; // r9
  unsigned int *v29; // rdx
  Container::Manager::Common::HotPatches *v30; // r8
  unsigned int *v31; // rdx
  int v32; // eax
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v33; // rbx
  __int128 v34; // rdi
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v35; // rbx
  int v36; // [rsp+20h] [rbp-E0h]
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v38[6]; // [rsp+38h] [rbp-C8h] BYREF
  HKEY v39[2]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v40[8]; // [rsp+78h] [rbp-88h] BYREF
  int v41; // [rsp+88h] [rbp-78h] BYREF
  void *v42[2]; // [rsp+90h] [rbp-70h] BYREF
  _WORD v43[8]; // [rsp+A0h] [rbp-60h] BYREF
  void *v44; // [rsp+B0h] [rbp-50h] BYREF
  char *v45; // [rsp+B8h] [rbp-48h]
  _WORD v46[8]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 *v47[2]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v48[8]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v49[2]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v50[2]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v51[2]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v52[2]; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  int v54; // [rsp+178h] [rbp+78h] BYREF

  v39[0] = (HKEY)v40;
  v39[1] = (HKEY)v40;
  v40[0] = 0;
  HotPatchesRegistryKeyPath = Container::Manager::Core::Details::GetHotPatchesRegistryKeyPath(
                                (Container::Manager::Core::Details *)v39,
                                a2);
  HotPatchVersion = HotPatchesRegistryKeyPath;
  if ( HotPatchesRegistryKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3CE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)HotPatchesRegistryKeyPath,
      v36);
    v9 = v39[0];
    if ( v39[0] == (HKEY)v40 )
      return (unsigned int)HotPatchVersion;
LABEL_3:
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)HotPatchVersion;
  }
  hKey = nullptr;
  memset(v38, 255, sizeof(v38));
  v54 = 0;
  if ( *((_QWORD *)this + 26) == 0 )
  {
    HotPatchVersion = Csl::OpenRegistryKey(
                        (Csl *)0xFFFFFFFF80000002LL,
                        (const WCHAR *)v39[0],
                        (const unsigned __int16 *)0x20019,
                        &hKey);
    if ( HotPatchVersion < 0 )
    {
      if ( HotPatchVersion == -2147024894 )
      {
        HotPatchVersion = Container::Manager::Core::Details::QueryHotPatchVersion(
                            (Container::Manager::Core::Details *)&v54,
                            v29);
        if ( HotPatchVersion >= 0 )
        {
          v32 = v54;
LABEL_71:
          *(_DWORD *)a2 = v32;
          utl::vector<Container::Manager::Common::HotPatch,utl::allocator<Container::Manager::Common::HotPatch>>::operator=(
            a3,
            (struct utl::vector<Container::Manager::Common::HotPatch, class utl::allocator<Container::Manager::Common::HotPatch>> *)v38);
          v33 = v38[3];
          v34 = *(_OWORD *)&v38[4];
          memset(&v38[3], 255, 24);
          utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Common::HotPatches *)((char *)a3 + 24));
          *((_QWORD *)a3 + 3) = v33;
          *((_OWORD *)a3 + 2) = v34;
          utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v38[3]);
LABEL_72:
          v35 = v38[0];
          if ( v38[0] != (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)-1LL )
          {
            utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
              v27,
              v38[0],
              (struct Container::Manager::Common::HotPatch *)((v38[1] - v38[0]) / 112),
              v28);
            operator delete(v35, (const std::nothrow_t *)&std::nothrow);
          }
          if ( hKey != nullptr )
            RegCloseKey(hKey);
          if ( v39[0] != (HKEY)v40 )
            operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
          return 0;
        }
        v12 = 1050;
      }
      else
      {
        v12 = 1046;
      }
    }
    else
    {
      v41 = 0;
      while ( 1 )
      {
        HotPatchVersion = Container::Manager::Core::Details::QueryHotPatchVersion(
                            (Container::Manager::Core::Details *)&v54,
                            v29);
        if ( HotPatchVersion < 0 )
          break;
        HotPatchVersion = Container::Manager::Core::Details::QueryHotPatchesFromRegistry(
                            (Container::Manager::Core::Details *)&hKey,
                            (const Csl::RegistryKey *)v38,
                            v30);
        if ( HotPatchVersion < 0 )
        {
          v12 = 1039;
          goto LABEL_8;
        }
        HotPatchVersion = Container::Manager::Core::Details::QueryHotPatchVersion(
                            (Container::Manager::Core::Details *)&v41,
                            v31);
        if ( HotPatchVersion < 0 )
        {
          v12 = 1040;
          goto LABEL_8;
        }
        v32 = v54;
        if ( v54 == v41 )
          goto LABEL_71;
      }
      v12 = 1038;
    }
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)HotPatchVersion,
      v36);
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v38[3]);
    v15 = v38[0];
    if ( v38[0] != (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)-1LL )
    {
      utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
        v13,
        v38[0],
        (struct Container::Manager::Common::HotPatch *)((v38[1] - v38[0]) / 112),
        v14);
      operator delete(v15, (const std::nothrow_t *)&std::nothrow);
    }
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    v9 = v39[0];
    if ( v39[0] == (HKEY)v40 )
      return (unsigned int)HotPatchVersion;
    goto LABEL_3;
  }
  LOBYTE(v54) = 0;
  HotPatchVersion = Csl::CreateRegistryKey(
                      v7,
                      (const WCHAR *)v39[0],
                      (const unsigned __int16 *)0x20019,
                      &hKey,
                      (Csl::RegistryKey *)&v54);
  if ( HotPatchVersion < 0 )
  {
    v12 = 989;
    goto LABEL_8;
  }
  HotPatchVersion = Container::Manager::Core::Details::QueryHotPatchesFromRegistry(
                      (Container::Manager::Core::Details *)&hKey,
                      (const Csl::RegistryKey *)v38,
                      v11);
  if ( HotPatchVersion < 0 )
  {
    v12 = 991;
    goto LABEL_8;
  }
  for ( i = (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)((char *)v38[0] + 8);
        ;
        i = (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)((char *)i + 112) )
  {
    if ( (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)((char *)i - 8) == v38[1] )
    {
      *(_DWORD *)a2 = 0;
      utl::vector<Container::Manager::Common::HotPatch,utl::allocator<Container::Manager::Common::HotPatch>>::operator=(
        a3,
        (struct utl::vector<Container::Manager::Common::HotPatch, class utl::allocator<Container::Manager::Common::HotPatch>> *)v38);
      v25 = v38[3];
      v26 = *(_OWORD *)&v38[4];
      memset(&v38[3], 255, 24);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((Container::Manager::Common::HotPatches *)((char *)a3 + 24));
      *((_QWORD *)a3 + 3) = v25;
      *((_OWORD *)a3 + 2) = v26;
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v38[3]);
      goto LABEL_72;
    }
    v17 = *((_QWORD *)i + 1);
    v42[0] = v43;
    v43[0] = 0;
    v42[1] = v43;
    v18 = v17 - *(_QWORD *)i;
    v49[0] = *(_QWORD *)i;
    v49[1] = v18 >> 1;
    if ( !Csl::Path::Assign(
            (Csl::Path *)v42,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v49) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E9,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
        (const char *)0x8007000ELL,
        v36);
      goto LABEL_46;
    }
    v46[0] = 0;
    v44 = v46;
    v45 = (char *)v46;
    if ( !Csl::Path::GetFileName(
            (Csl::Path *)v42,
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v44) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3ED,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
        (const char *)0x8007000ELL,
        v36);
      goto LABEL_39;
    }
    v48[0] = 0;
    v47[0] = v48;
    v50[1] = 4;
    v47[1] = v48;
    v50[0] = L"\\??\\";
    if ( !Csl::Path::Assign(
            (Csl::Path *)v47,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v50) )
      break;
    v19 = *((_QWORD *)this + 29) - *((_QWORD *)this + 28);
    v51[0] = *((_QWORD *)this + 28);
    v51[1] = v19 >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)v47,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v51) )
    {
      v21 = 1010;
      goto LABEL_37;
    }
    v52[0] = v44;
    v52[1] = (v45 - (_BYTE *)v44) >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)v47,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v52) )
    {
      v21 = 1011;
      goto LABEL_37;
    }
    if ( v47[0] != nullptr )
    {
      v20 = -1;
      do
        ++v20;
      while ( v47[0][v20] != 0 );
    }
    else
    {
      v20 = 0;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            i,
            v47[0],
            v20) )
    {
      v21 = 1013;
      goto LABEL_37;
    }
    if ( v47[0] != v48 )
      operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
    if ( v44 != v46 )
      operator delete(v44, (const std::nothrow_t *)&std::nothrow);
    if ( v42[0] != v43 )
      operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
  }
  v21 = 1009;
LABEL_37:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v21,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
    (const char *)0x8007000ELL,
    v36);
  if ( v47[0] != v48 )
    operator delete(v47[0], (const std::nothrow_t *)&std::nothrow);
LABEL_39:
  if ( v44 != v46 )
    operator delete(v44, (const std::nothrow_t *)&std::nothrow);
LABEL_46:
  if ( v42[0] != v43 )
    operator delete(v42[0], (const std::nothrow_t *)&std::nothrow);
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v38[3]);
  v24 = v38[0];
  if ( v38[0] != (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)-1LL )
  {
    utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
      v22,
      v38[0],
      (struct Container::Manager::Common::HotPatch *)((v38[1] - v38[0]) / 112),
      v23);
    operator delete(v24, (const std::nothrow_t *)&std::nothrow);
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v39[0] != (HKEY)v40 )
    operator delete(v39[0], (const std::nothrow_t *)&std::nothrow);
  return 2147942414LL;
}

// ==================== 0x180080044: Container::Manager::Core::Details::SystemConfigurationManager::Start(void) ====================
int __fastcall Container::Manager::Core::Details::SystemConfigurationManager::Start(
        Container::Manager::Core::Details::SystemConfigurationManager *this)
{
  int v2; // eax
  int v4; // eax
  int v5; // ebx
  __int64 v6; // r8
  int v7; // eax
  __int64 v8; // rdx
  struct _TP_WORK *v9; // rcx
  int v10; // eax
  __int64 *v11; // rsi
  __int64 v12; // r14
  __int64 v13; // r15
  DWORD LastError; // ebx
  __int64 v15; // rcx
  __int64 *v16; // rdi
  __int64 v17; // rsi
  __int64 v18; // r14
  DWORD v19; // ebx
  __int64 v20; // rcx
  int v21; // [rsp+20h] [rbp-40h]
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  int v24[2]; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v26; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 v27; // [rsp+B0h] [rbp+50h] BYREF
  int v28; // [rsp+B8h] [rbp+58h]

  v28 = 8;
  v26 = 0;
  *(_QWORD *)v24 = 0;
  v2 = NtQueryWnfStateData(&WNF_CMFC_HOST_OS_FEATURE_CONFIGURATION_CHANGED, 0, 0, &v26);
  if ( v2 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x1C1,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
             (const char *)(unsigned int)v2,
             (int)v24);
  v27 = 0;
  v4 = Container::Manager::Core::Details::SystemConfigurationManager::QueryRuntimeFeatureConfigurationsChangeStamp(&v27);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)v4,
      (int)v24);
    return v5;
  }
  v6 = v26;
  *((_QWORD *)this + 13) = v27;
  v22 = 0;
  v21 = (int)this;
  v7 = RtlSubscribeWnfStateChangeNotification(
         &v22,
         0x280032EA3BC1135LL,
         v6,
         Container::Manager::Core::Details::SystemConfigurationManager::FeaturesChangedWnfCallback);
  if ( v7 < 0 )
  {
    *((_QWORD *)this + 13) = 0;
    v8 = 480;
LABEL_8:
    v5 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v8,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
           (const char *)(unsigned int)v7,
           v21);
LABEL_9:
    if ( v22 != 0 )
      RtlUnsubscribeWnfStateChangeNotification(v22);
    return v5;
  }
  v9 = *((struct _TP_WORK **)this + 26);
  if ( v9 != nullptr )
  {
    SubmitThreadpoolWork(v9);
  }
  else if ( *((_BYTE *)this + 137) != 0 )
  {
    LODWORD(v27) = 0;
    v21 = 0;
    v7 = NtQueryWnfStateData(&WNF_SPLT_SYSTEM_UPDATE, 0, 0, &v27);
    if ( v7 < 0 )
    {
      v8 = 500;
      goto LABEL_8;
    }
    v23 = 0;
    v10 = RtlSubscribeWnfStateChangeNotification(
            &v23,
            0x158A1E3EA3BC2475LL,
            (unsigned int)v27,
            Container::Manager::Core::Details::SystemConfigurationManager::SystemUpdateWnfCallback);
    if ( v10 < 0 )
    {
      v5 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x1FF,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
             (const char *)(unsigned int)v10,
             (int)this);
      if ( v23 != 0 )
        RtlUnsubscribeWnfStateChangeNotification(v23);
      goto LABEL_9;
    }
    v11 = (__int64 *)((char *)this + 112);
    if ( (__int64 *)((char *)this + 112) == &v23 )
    {
      v15 = v23;
    }
    else
    {
      v12 = *v11;
      v13 = v23;
      if ( *v11 != 0 )
      {
        LastError = GetLastError();
        RtlUnsubscribeWnfStateChangeNotification(v12);
        SetLastError(LastError);
      }
      v15 = 0;
      *v11 = v13;
      v23 = 0;
    }
    if ( v15 != 0 )
      RtlUnsubscribeWnfStateChangeNotification(v15);
  }
  v16 = (__int64 *)((char *)this + 96);
  if ( v16 == &v22 )
  {
    v20 = v22;
  }
  else
  {
    v17 = *v16;
    v18 = v22;
    if ( *v16 != 0 )
    {
      v19 = GetLastError();
      RtlUnsubscribeWnfStateChangeNotification(v17);
      SetLastError(v19);
    }
    v20 = 0;
    *v16 = v18;
    v22 = 0;
  }
  if ( v20 != 0 )
    RtlUnsubscribeWnfStateChangeNotification(v20);
  return 0;
}

// ==================== 0x180080330: Container::Manager::Core::Details::SystemConfigurationManager::SystemUpdateWnfCallback(_WNF_STATE_NAME,ulong,_WNF_TYPE_ID *,void *,void const *,ulong) ====================
static __int64 __fastcall Container::Manager::Core::Details::SystemConfigurationManager::SystemUpdateWnfCallback(
        _WNF_STATE_NAME a1,
        __int64 a2,
        struct _WNF_TYPE_ID *a3,
        char *a4)
{
  bool v5; // al
  char v6; // bp
  char v7; // bl
  int v8; // esi
  int v9; // eax
  int v11; // [rsp+20h] [rbp-8h]
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int16 v14; // [rsp+48h] [rbp+20h]

  AcquireSRWLockExclusive((PSRWLOCK)a4);
  while ( 1 )
  {
    *((_DWORD *)a4 + 2) = GetCurrentThreadId();
    if ( a4[120] == 0 )
      break;
    *((_DWORD *)a4 + 2) = 0;
    SleepConditionVariableSRW((PCONDITION_VARIABLE)a4 + 16, (PSRWLOCK)a4, 0xFFFFFFFF, 0);
  }
  v5 = Container::Manager::Core::Details::SystemConfigurationManager::CheckHostHotPatchEnablement(
         (Container::Manager::Core::Details::SystemConfigurationManager *)a4,
         (const utl::shared_ptr<Container::Manager::Core::Details::PolicyManager> *)(a4 + 16));
  v6 = v5;
  if ( a4[137] == 0 )
    __int2c();
  v7 = a4[136];
  a4[120] = 1;
  LOBYTE(v14) = v5;
  HIBYTE(v14) = 1;
  *((_WORD *)a4 + 68) = v14;
  *((_DWORD *)a4 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)a4);
  v8 = 0;
  if ( v7 != v6 )
  {
    v9 = Container::Manager::Core::Details::DeploymentManager::OnHostHotPatchEnablementChanged(Container::Manager::Core::g_deploymentManager);
    v8 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAAA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\core.cpp",
        (const char *)(unsigned int)v9,
        v11);
      goto LABEL_12;
    }
    v8 = 0;
  }
  if ( v6 != 0 )
    v8 = Container::Manager::Core::Details::SystemConfigurationManager::CheckHotPatchesAndNotifyIfNecessary((Container::Manager::Core::Details::SystemConfigurationManager *)a4);
LABEL_12:
  AcquireSRWLockExclusive((PSRWLOCK)a4);
  *((_DWORD *)a4 + 2) = GetCurrentThreadId();
  a4[120] = 0;
  WakeAllConditionVariable((PCONDITION_VARIABLE)a4 + 16);
  if ( v8 >= 0 )
  {
    *((_DWORD *)a4 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)a4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4AC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)v8,
      v11);
    *((_DWORD *)a4 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)a4);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4BE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
      (const char *)(unsigned int)v8,
      v12);
  }
  return 0;
}

