// Binary: vmms.exe
// Group:  vmms_migration_ksr.c
// Functions: 26

// ==================== 0x140124e20: ?DoAllCompliantGpusSupportLiveMigration@GpupResourcePool@@EEAA_NXZ ====================
// Hidden C++ exception states: #wind=3
char __fastcall GpupResourcePool::DoAllCompliantGpusSupportLiveMigration(RTL_SRWLOCK *this)
{
  char v2; // r15
  char v3; // di
  char v4; // si
  RTL_SRWLOCK *v5; // r14
  __int64 v6; // rax
  unsigned int v7; // r8d
  __int128 v9; // [rsp+28h] [rbp-E0h]
  _QWORD v10[2]; // [rsp+D8h] [rbp-30h] BYREF
  char v11; // [rsp+E8h] [rbp-20h]
  WCHAR pszDeviceInterface[16]; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v13; // [rsp+110h] [rbp+8h]
  _BYTE v14[32]; // [rsp+118h] [rbp+10h] BYREF

  v2 = 0;
  v3 = 1;
  v4 = 1;
  v5 = this + 4;
  AcquireSRWLockShared(this + 4);
  v10[1] = v5;
  v11 = 1;
  v6 = **((_QWORD **)this + 6);
  v10[0] = v6;
  while ( *(_BYTE *)(v6 + 25) == 0 )
  {
    std::pair<std::wstring,Vml::VmReferencePtr<VpciDeviceInfo,Vml::VmUserReferenceTraits>>::pair<std::wstring,Vml::VmReferencePtr<VpciDeviceInfo,Vml::VmUserReferenceTraits>>(
      (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class Vml::VmReferencePtr<VpciDeviceInfo, class Vml::VmUserReferenceTraits>> *)pszDeviceInterface,
      (const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Vml::VmReferencePtr<VpciDeviceInfo, class Vml::VmUserReferenceTraits>> *)(v6 + 32));
    v9 = *(_OWORD *)(v13 + 120);
    PciUtilities::GetDeviceInstancePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
      pszDeviceInterface);
    if ( VmmsPciUtilities::CheckGroupPolicyCompliance(
           (VmmsPciUtilities *)v14,
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)DWORD1(v9),
           v7) )
    {
      v2 = 1;
      v4 &= *(_DWORD *)(v13 + 288) & 1;
    }
    SmDiskSpaceChecker::PathInfo::~PathInfo((SmDiskSpaceChecker::PathInfo *)v14);
    std::pair<std::wstring,Vml::VmReferencePtr<VmVssComponent,Vml::VmUserReferenceTraits>>::~pair<std::wstring,Vml::VmReferencePtr<VmVssComponent,Vml::VmUserReferenceTraits>>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class Vml::VmReferencePtr<VmVssComponent, class Vml::VmUserReferenceTraits>> *)pszDeviceInterface);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,Vml::VmReferencePtr<IVmmsVirtualMachineObject,Vml::VmUserReferenceTraits>>>>,std::_Iterator_base0>::operator++((std::_Tree_unchecked_const_iterator<class std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Vml::VmGuid const, class Vml::VmReferencePtr<struct IVmmsVirtualMachineObject, class Vml::VmUserReferenceTraits>>>>, struct std::_Iterator_base0> *)v10);
    v6 = v10[0];
  }
  ReleaseSRWLockShared(v5);
  if ( v2 == 0 || v4 == 0 )
    return 0;
  return v3;
}


// ==================== 0x140125348: ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_GpupLiveMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ ====================
_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_GpupLiveMigration>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  char v3; // al
  unsigned int v4; // esi
  __int64 v5; // rcx
  signed __int32 i; // r8d
  bool v7; // zf
  unsigned int v8; // edx
  __int16 v9; // ax
  signed __int32 v10; // eax
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v3 = Feature_GpupLiveMigration__private_cppFeatureState;
  *(_DWORD *)a2 = Feature_GpupLiveMigration__private_cppFeatureState;
  if ( (v3 & 6) != 6 )
  {
    v13 = 0;
    v4 = wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_GpupLiveMigration>::GetCurrentFeatureEnabledState(
      v5,
      &v12,
      &v13);
    if ( v4 == 0 )
      v13 = 0;
    for ( i = *(_DWORD *)a2; ; i = v10 )
    {
      v7 = v13 == 0;
      v8 = i;
      v9 = v12;
      *(_DWORD *)a2 = i;
      if ( !v7 && (i & 2) == 0 )
      {
        v8 = v9 & 0x9C1 | i & 0xFFFFF63E | 0x40002;
        *(_DWORD *)a2 = v8;
      }
      if ( (i & 4) == 0 )
      {
        v8 = v9 & 0x400 | v8 & 0xFFFFFBFF | 4;
        *(_DWORD *)a2 = v8;
      }
      v10 = _InterlockedCompareExchange(
              (volatile signed __int32 *)&Feature_GpupLiveMigration__private_cppFeatureState,
              v8,
              i);
      if ( i == v10 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::EnabledStateManager::SubscribeFeatureStateCacheToConfigurationChanges(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        (union wil_details_FeatureStateCache *)&Feature_GpupLiveMigration__private_cppFeatureState,
        (enum wil_FeatureChangeTime)0,
        v4);
    if ( (*(_DWORD *)a2 & 2) == 0 )
      *(_DWORD *)a2 = v12 & 0x9C1 | *(_DWORD *)a2 & 0xFFFFF63E;
  }
  return a2;
}


// ==================== 0x14012545c: ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_GpupLiveMigration@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z ====================
_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_GpupLiveMigration>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        FEATURE_CHANGE_TIME a3,
        int *a4)
{
  FEATURE_ENABLED_STATE FeatureEnabledState; // eax
  int v6; // r9d
  int v7; // r10d
  int v8; // edx

  FeatureEnabledState = wil::details::WilApi_GetFeatureEnabledState((wil::details *)0xD81DC6, 0, a3, a4);
  v6 = 0;
  *a2 = 0;
  v7 = 64;
  v8 = ((FeatureEnabledState & 3) << 7)
     | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0)
     | ((FeatureEnabledState & 0x40) != 0 ? 0x800 : 0);
  *(_DWORD *)a2 = v8;
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    if ( (FeatureEnabledState & 0xFFFFFF3F) == 2 )
      v6 = 64;
    v7 = v6;
  }
  *(_DWORD *)a2 = v7 | v8 | 1;
  return a2;
}


// ==================== 0x140127038: ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GpupLiveMigration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z ====================
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_GpupLiveMigration>::ReportUsage(
        wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_GpupLiveMigration> *this,
        unsigned __int8 a2,
        enum wil::ReportingKind a3)
{
  int v4; // ebx
  __int16 v5; // r8
  struct FEATURE_LOGGED_TRAITS *v6; // [rsp+28h] [rbp-40h]
  enum wil_ReportingKind v7; // [rsp+38h] [rbp-30h]
  unsigned __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+48h] [rbp-20h] BYREF

  v4 = a2;
  v5 = Feature_GpupLiveMigration__private_cppFeatureState[0];
  if ( (Feature_GpupLiveMigration__private_cppFeatureState[0] & 4) == 0 )
  {
    v8 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_GpupLiveMigration>::GetCachedFeatureEnabledState(
            this,
            &v8);
    v5 = v8;
  }
  LODWORD(v9) = 0;
  LODWORD(v6) = v4;
  WORD2(v9) = 3;
  wil::details::ReportUsageToService(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_GpupLiveMigration> *)((char *)this + 8),
    (struct wil_details_FeatureReportingCache *)0xD81DC6,
    (v5 & 0x400) != 0,
    (v5 & 0x800) != 0,
    (__int64)&v9,
    v6,
    3,
    v7,
    v8);
}


// ==================== 0x1403bd250: ?SignalEvent@VmmsVmMigrationSourceTask@@UEAAXW4_MIGRATION_EVENTS@IVmmsVmLiveMigrationEventHandler@@_K@Z ====================
void __fastcall VmmsVmMigrationSourceTask::SignalEvent(
        VmmsVmMigrationSourceTask *this,
        IVmmsVmLiveMigrationEventHandler::_MIGRATION_EVENTS a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  IVmmsVmLiveMigrationEventHandler::_MIGRATION_EVENTS v4; // esi
  VmmsVmMigrationSourceTask *v5; // rbx
  const struct Vml::ExceptionTraceParameters *v6; // r8

  v3 = a3;
  v4 = a2;
  v5 = this;
  if ( a2 == 3 )
  {
    if ( *((int *)this + 580) < 6 )
      *((_DWORD *)this + 715) = 1;
  }
  else if ( a2 == 7 && a3 != 0 )
  {
    try
    {
      VmmsVmMigrationSourceTask::CheckWorkerProcessOfflineResult(
        (VmmsVmMigrationSourceTask *)((char *)this - 240),
        (__MIDL_IVmLiveMigrationSourceEvents_0001)a3);
    }
    catch ( ... )
    {
      Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x4065, (unsigned __int16)&off_1408DEEA8, v6);
      v5 = this;
      v3 = a3;
      v4 = a2;
    }
    *((_DWORD *)v5 + 715) = 1;
  }
  VmmsVmMigrationBase::SignalEvent(v5, v4, v3);
}


// ==================== 0x1403e08c0: ??$CreateInstance@PEAVVmmsVmMigrationBase@@@?$VmComMultiInstanceObject@VVmmsVmLiveMigrationDestinationWPEventSink@@@Vml@@SAPEAVVmmsVmLiveMigrationDestinationWPEventSink@@$$QEAPEAVVmmsVmMigrationBase@@@Z ====================
static VmmsVmLiveMigrationDestinationWPEventSink *__fastcall Vml::VmComMultiInstanceObject<VmmsVmLiveMigrationDestinationWPEventSink>::CreateInstance<VmmsVmMigrationBase *>(
        VmmsVmMigrationBase **a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdi

  v2 = operator new(0x78u);
  memset_0(v2, 0, 0x78u);
  v3 = (__int64)*a1;
  v2[1] = &WmiMsvmMountedStorageImageResolver::`vbtable';
  Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v2 + 5));
  v2[2] = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((Vml::VmComLockServerImp<0> *)(v2 + 3));
  *v2 = &VmmsVmLiveMigrationDestinationWPEventSink::`vftable'{for `Vml::VmComObject'};
  v2[3] = &VmmsVmLiveMigrationDestinationWPEventSink::`vftable';
  *(_QWORD *)((char *)v2 + *(int *)(v2[1] + 4LL) + 8) = &VmmsVmLiveMigrationDestinationWPEventSink::`vftable'{for `Vml::VmSharableObject'};
  v2[4] = v3;
  Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v2 + *(int *)(v2[1] + 4LL) + 8));
  return (VmmsVmLiveMigrationDestinationWPEventSink *)v2;
}


// ==================== 0x1403e0974: ??$CreateInstance@PEAVVmmsVmMigrationBase@@@?$VmComMultiInstanceObject@VVmmsVmLiveMigrationSourceWPEventSink@@@Vml@@SAPEAVVmmsVmLiveMigrationSourceWPEventSink@@$$QEAPEAVVmmsVmMigrationBase@@@Z ====================
static VmmsVmLiveMigrationSourceWPEventSink *__fastcall Vml::VmComMultiInstanceObject<VmmsVmLiveMigrationSourceWPEventSink>::CreateInstance<VmmsVmMigrationBase *>(
        VmmsVmMigrationBase **a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdi

  v2 = operator new(0x78u);
  memset_0(v2, 0, 0x78u);
  v3 = (__int64)*a1;
  v2[1] = &WmiMsvmMountedStorageImageResolver::`vbtable';
  Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v2 + 5));
  v2[2] = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((Vml::VmComLockServerImp<0> *)(v2 + 3));
  *v2 = &VmmsVmLiveMigrationSourceWPEventSink::`vftable'{for `Vml::VmComObject'};
  v2[3] = &VmmsVmLiveMigrationSourceWPEventSink::`vftable';
  *(_QWORD *)((char *)v2 + *(int *)(v2[1] + 4LL) + 8) = &VmmsVmLiveMigrationSourceWPEventSink::`vftable'{for `Vml::VmSharableObject'};
  v2[4] = v3;
  Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v2 + *(int *)(v2[1] + 4LL) + 8));
  return (VmmsVmLiveMigrationSourceWPEventSink *)v2;
}


// ==================== 0x1403e0a28: ??$CreateInstanceEx@PEAVVmmsVmMigrationBase@@@?$VmComMultiInstanceObject@VVmmsVmLiveMigrationDestinationWPEventSink@@@Vml@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@$$QEAPEAVVmmsVmMigrationBase@@@Z ====================
static IUnknown *__fastcall Vml::VmComMultiInstanceObject<VmmsVmLiveMigrationDestinationWPEventSink>::CreateInstanceEx<VmmsVmMigrationBase *>(
        IUnknown *a1,
        const _GUID *a2,
        VmmsVmMigrationBase **a3)
{
  VmmsVmLiveMigrationDestinationWPEventSink *v3; // rax
  __int64 v4; // rbx
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0;
  v3 = Vml::VmComMultiInstanceObject<VmmsVmLiveMigrationDestinationWPEventSink>::CreateInstance<VmmsVmMigrationBase *>(a3);
  v4 = ((unsigned __int64)v3 + 24) & -(__int64)(v3 != nullptr);
  v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4)(v4, &IID_IVmLiveMigrationTargetEvents, &v7);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
      (const char *)(unsigned int)v5,
      v7);
  return (IUnknown *)v7;
}


// ==================== 0x1403e0acc: ??$CreateInstanceEx@PEAVVmmsVmMigrationBase@@@?$VmComMultiInstanceObject@VVmmsVmLiveMigrationSourceWPEventSink@@@Vml@@SAPEAUIUnknown@@PEAU2@AEBU_GUID@@$$QEAPEAVVmmsVmMigrationBase@@@Z ====================
static IUnknown *__fastcall Vml::VmComMultiInstanceObject<VmmsVmLiveMigrationSourceWPEventSink>::CreateInstanceEx<VmmsVmMigrationBase *>(
        IUnknown *a1,
        const _GUID *a2,
        VmmsVmMigrationBase **a3)
{
  VmmsVmLiveMigrationSourceWPEventSink *v3; // rax
  __int64 v4; // rbx
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v7 = 0;
  v3 = Vml::VmComMultiInstanceObject<VmmsVmLiveMigrationSourceWPEventSink>::CreateInstance<VmmsVmMigrationBase *>(a3);
  v4 = ((unsigned __int64)v3 + 24) & -(__int64)(v3 != nullptr);
  v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4)(v4, &IID_IVmLiveMigrationSourceEvents, &v7);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
      (const char *)(unsigned int)v5,
      v7);
  return (IUnknown *)v7;
}


// ==================== 0x1403e99b0: ?SignalEvent@VmmsVmMigrationBase@@UEAAXW4_MIGRATION_EVENTS@IVmmsVmLiveMigrationEventHandler@@_K@Z ====================
void __fastcall VmmsVmMigrationBase::SignalEvent(
        VmmsVmMigrationBase *this,
        IVmmsVmLiveMigrationEventHandler::_MIGRATION_EVENTS a2,
        __int64 a3)
{
  const struct Vml::ExceptionTraceParameters *v3; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+20h] [rbp-38h]
  _DWORD v5[2]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h]
  __m128i v7; // [rsp+38h] [rbp-20h]

  try
  {
    v5[1] = 0;
    v7 = 0;
    v5[0] = a2;
    v6 = a3;
    VmmsVmMigrationBase::SignalEventInternal(this, (struct VmmsVmMigrationBase::_EVENT_QUEUE_ENTRY *)v5);
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4065,
                                           (unsigned __int16)&off_1408DFC28,
                                           v3);
    if ( HResultFromThrownExceptionAndTrace < 0 && (unsigned int)VmlIsDebugTraceEnabled(16485) != 0 )
      VmlDebugTraceWithError(16485, &off_1408DFC48, (unsigned int)HResultFromThrownExceptionAndTrace);
  }
}


// ==================== 0x1403ea710: ?TraceMigrationEvent@VmmsVmMigrationBase@@IEBAXW4_MIGRATION_EVENTS@IVmmsVmLiveMigrationEventHandler@@_KPEBG@Z ====================
void __fastcall VmmsVmMigrationBase::TraceMigrationEvent(
        VmmsVmMigrationBase *this,
        enum IVmmsVmLiveMigrationEventHandler::_MIGRATION_EVENTS a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(49253) != 0 )
    VmlDebugTraceEx(49253, &off_1408DFB38);
}


// ==================== 0x1403f79c0: ?InnerQueryInterface@VmmsVmLiveMigrationDestinationWPEventSink@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VmmsVmLiveMigrationDestinationWPEventSink::InnerQueryInterface(
        VmmsVmLiveMigrationDestinationWPEventSink *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x4B1837CD39699DEALL;
    if ( a2->Data1 == 0x39699DEAu && a2->Data2 == 0x37CDu && a2->Data3 == 0x4B18u )
      v5 = *(_QWORD *)a2->Data4 - 0x1C48B36AC01727ABLL;
    if ( v5 != 0 )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (VmmsVmLiveMigrationDestinationWPEventSink *)(((unsigned __int64)this + 24) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(VmmsVmLiveMigrationDestinationWPEventSink *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}


// ==================== 0x1403f7a50: ?InnerQueryInterface@VmmsVmLiveMigrationSourceWPEventSink@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VmmsVmLiveMigrationSourceWPEventSink::InnerQueryInterface(
        VmmsVmLiveMigrationSourceWPEventSink *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 0x410204811F08F0A0LL;
    if ( a2->Data1 == 0x1F08F0A0u && a2->Data2 == 0x481u && a2->Data3 == 0x4102u )
      v5 = *(_QWORD *)a2->Data4 + 0x653BE681F033FC5ALL;
    if ( v5 != 0 )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (VmmsVmLiveMigrationSourceWPEventSink *)(((unsigned __int64)this + 24) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(VmmsVmLiveMigrationSourceWPEventSink *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}


// ==================== 0x1403f7ae0: ?OnMigrationDone@VmmsVmLiveMigrationDestinationWPEventSink@@UEAAJW4__MIDL_IVmLiveMigrationTargetEvents_0001@@@Z ====================
__int64 __fastcall VmmsVmLiveMigrationDestinationWPEventSink::OnMigrationDone(
        VmmsVmLiveMigrationDestinationWPEventSink *this,
        enum __MIDL_IVmLiveMigrationTargetEvents_0001 a2)
{
  (***((void (__fastcall ****)(_QWORD, __int64, _QWORD))this + 1))(*((_QWORD *)this + 1), 13, a2);
  return 0;
}


// ==================== 0x1403f7b10: ?OnMigrationDone@VmmsVmLiveMigrationSourceWPEventSink@@UEAAJW4__MIDL_IVmLiveMigrationSourceEvents_0002@@KPEAPEAGPEAUtagVARIANT@@@Z ====================
__int64 __fastcall VmmsVmLiveMigrationSourceWPEventSink::OnMigrationDone(
        VmmsVmLiveMigrationSourceWPEventSink *this,
        enum __MIDL_IVmLiveMigrationSourceEvents_0002 a2,
        __int64 a3,
        unsigned __int16 **a4,
        tagVARIANT *a5)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int16 **, tagVARIANT *))(**((_QWORD **)this + 1) + 16LL))(
    *((_QWORD *)this + 1),
    a2,
    a3,
    a4,
    a5);
  return 0;
}


// ==================== 0x1403f7b40: ?OnMigrationRecoverDone@VmmsVmLiveMigrationSourceWPEventSink@@UEAAJH@Z ====================
__int64 __fastcall VmmsVmLiveMigrationSourceWPEventSink::OnMigrationRecoverDone(
        VmmsVmLiveMigrationSourceWPEventSink *this,
        int a2)
{
  (***((void (__fastcall ****)(_QWORD, __int64, _QWORD))this + 1))(*((_QWORD *)this + 1), 10, a2);
  return 0;
}


// ==================== 0x1403f7b70: ?OnMigrationSetupCompleted@VmmsVmLiveMigrationDestinationWPEventSink@@UEAAJW4__MIDL_IVmLiveMigrationTargetEvents_0001@@PEAG@Z ====================
__int64 __fastcall VmmsVmLiveMigrationDestinationWPEventSink::OnMigrationSetupCompleted(
        VmmsVmLiveMigrationDestinationWPEventSink *this,
        __MIDL_IVmLiveMigrationTargetEvents_0001 a2,
        unsigned __int16 *a3)
{
  (*(void (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *))(**((_QWORD **)this + 1) + 24LL))(
    *((_QWORD *)this + 1),
    a2,
    a3);
  return 0;
}


// ==================== 0x1403f7ba0: ?OnOfflineDone@VmmsVmLiveMigrationSourceWPEventSink@@UEAAJW4__MIDL_IVmLiveMigrationSourceEvents_0001@@@Z ====================
__int64 __fastcall VmmsVmLiveMigrationSourceWPEventSink::OnOfflineDone(
        VmmsVmLiveMigrationSourceWPEventSink *this,
        enum __MIDL_IVmLiveMigrationSourceEvents_0001 a2)
{
  (***((void (__fastcall ****)(_QWORD, __int64, _QWORD))this + 1))(*((_QWORD *)this + 1), 7, a2);
  return 0;
}


// ==================== 0x1403f7bd0: ?OnOptimizationsDisabled@VmmsVmLiveMigrationSourceWPEventSink@@UEAAJU_VMWP_LM_MEMORY_PARAMETER@@@Z ====================
__int64 __fastcall VmmsVmLiveMigrationSourceWPEventSink::OnOptimizationsDisabled(__int64 a1, __m128i *a2)
{
  __int64 v2; // rcx
  __m128i v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *a2;
  (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v2 + 8LL))(v2, &v4);
  return 0;
}


// ==================== 0x1403f7c20: ?OnSetupDone@VmmsVmLiveMigrationSourceWPEventSink@@UEAAJXZ ====================
__int64 __fastcall VmmsVmLiveMigrationSourceWPEventSink::OnSetupDone(VmmsVmLiveMigrationSourceWPEventSink *this)
{
  (***((void (__fastcall ****)(_QWORD, __int64))this + 1))(*((_QWORD *)this + 1), 5);
  return 0;
}


// ==================== 0x1403f7c50: ?OnVmStateTransferCompleted@VmmsVmLiveMigrationDestinationWPEventSink@@UEAAJXZ ====================
__int64 __fastcall VmmsVmLiveMigrationDestinationWPEventSink::OnVmStateTransferCompleted(
        VmmsVmLiveMigrationDestinationWPEventSink *this)
{
  (***((void (__fastcall ****)(_QWORD, __int64))this + 1))(*((_QWORD *)this + 1), 12);
  return 0;
}


// ==================== 0x1403f7c80: ?OnVmStateTransferCompleted@VmmsVmLiveMigrationSourceWPEventSink@@UEAAJXZ ====================
__int64 __fastcall VmmsVmLiveMigrationSourceWPEventSink::OnVmStateTransferCompleted(
        VmmsVmLiveMigrationSourceWPEventSink *this)
{
  (***((void (__fastcall ****)(_QWORD, __int64))this + 1))(*((_QWORD *)this + 1), 8);
  return 0;
}


// ==================== 0x1403f7cb0: ?OnVmStateTransferProgress@VmmsVmLiveMigrationSourceWPEventSink@@UEAAJXZ ====================
__int64 __fastcall VmmsVmLiveMigrationSourceWPEventSink::OnVmStateTransferProgress(
        VmmsVmLiveMigrationSourceWPEventSink *this)
{
  (***((void (__fastcall ****)(_QWORD, __int64))this + 1))(*((_QWORD *)this + 1), 6);
  return 0;
}


// ==================== 0x1403f7ce0: ?QueryInterface@VmmsVmLiveMigrationDestinationWPEventSink@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VmmsVmLiveMigrationDestinationWPEventSink::QueryInterface(
        VmmsVmLiveMigrationDestinationWPEventSink *this,
        const _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  VmmsVmLiveMigrationDestinationWPEventSink *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (VmmsVmLiveMigrationDestinationWPEventSink *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return VmmsVmLiveMigrationDestinationWPEventSink::InnerQueryInterface(v4, a2, a3);
}


// ==================== 0x1403f7d10: ?QueryInterface@VmmsVmLiveMigrationSourceWPEventSink@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VmmsVmLiveMigrationSourceWPEventSink::QueryInterface(
        VmmsVmLiveMigrationSourceWPEventSink *this,
        const _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  VmmsVmLiveMigrationSourceWPEventSink *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (VmmsVmLiveMigrationSourceWPEventSink *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return VmmsVmLiveMigrationSourceWPEventSink::InnerQueryInterface(v4, a2, a3);
}


// ==================== 0x1403ffce0: ?LogGpuLifetimeHandleTransferOnKsr@VmmsPerformFastRestoreOperation@VmPhuTraceProvider@@QEAAXXZ ====================
void __fastcall VmPhuTraceProvider::VmmsPerformFastRestoreOperation::LogGpuLifetimeHandleTransferOnKsr(
        VmPhuTraceProvider::VmmsPerformFastRestoreOperation *this)
{
  const struct _tlgProvider_t *v2; // rax
  const _GUID *v3; // r9

  v2 = VmPhuTraceProvider::Provider();
  if ( *(_DWORD *)v2 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      &unk_140B3BBB5,
      (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
      v3);
}

