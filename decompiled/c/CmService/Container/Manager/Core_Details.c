// Binary: CmService.dll
// Group:  Container/Manager/Core_Details.c
// Functions: 49

// ==================== 0x180042478: Container::Manager::Core::Details::IterateContainers(void (*)(Container::Manager::Core::Details::ContainerObject &,void *),void *,Container::Manager::Core::Details::ContainerIterationFlags) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Container::Manager::Core::Details::IterateContainers(
        Container::Manager::Core::Details *this,
        void (*a2)(Container::Manager::Core::Details::ContainerObject *, void *),
        void *a3,
        enum Container::Manager::Core::Details::ContainerIterationFlags a4)
{
  char v4; // di
  struct utl::_TreeNode<Csl::Path> *i; // rbx
  struct utl::_TreeNode<Csl::Path> *j; // rbx
  __int64 v9; // r9
  utl::_RefCountBase *v10; // rdi
  __int64 v11; // r8
  signed __int32 v12; // edx
  signed __int32 v13; // eax

  v4 = (char)a3;
  AcquireSRWLockShared(&Container::Manager::Core::g_containersLock);
  if ( (v4 & 1) != 0 )
  {
    for ( i = qword_180222258;
          i != (struct utl::_TreeNode<Csl::Path> *)&Container::Manager::Core::g_containers;
          i = utl::_TreeNodeHeader<Csl::Path>::_Traverse(i, true) )
    {
      ((void (__fastcall *)(_QWORD, void (*)(Container::Manager::Core::Details::ContainerObject *, void *)))this)(
        *((_QWORD *)i + 5),
        a2);
    }
  }
  if ( (v4 & 2) != 0 )
  {
    for ( j = qword_1802222B8;
          j != (struct utl::_TreeNode<Csl::Path> *)&Container::Manager::Core::g_containersInCleanup;
          j = utl::_TreeNodeHeader<Csl::Path>::_Traverse(j, true) )
    {
      v9 = 0;
      v10 = nullptr;
      v11 = *((_QWORD *)j + 6);
      if ( v11 != 0 )
      {
        v12 = *(_DWORD *)(v11 + 8);
        if ( v12 != 0 )
        {
          while ( 1 )
          {
            v13 = _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 8), v12 + 1, v12);
            if ( v12 == v13 )
              break;
            v12 = v13;
            if ( v13 == 0 )
              goto LABEL_14;
          }
          v10 = *((utl::_RefCountBase **)j + 6);
          v9 = *((_QWORD *)j + 5);
        }
      }
LABEL_14:
      if ( v9 != 0 )
        ((void (__fastcall *)(__int64, void (*)(Container::Manager::Core::Details::ContainerObject *, void *)))this)(
          v9,
          a2);
      if ( v10 != nullptr )
        utl::_RefCountBase::_DecStrong(v10);
    }
  }
  ReleaseSRWLockShared(&Container::Manager::Core::g_containersLock);
}

// ==================== 0x1800433e0: Container::Manager::Core::Details::OnCsEnter(void) ====================
char __fastcall Container::Manager::Core::Details::OnCsEnter(Container::Manager::Core::Details *this)
{
  struct utl::_TreeNode<Csl::Path> *v1; // rbx
  char v2; // di
  char v3; // r11

  AcquireSRWLockExclusive(&Container::Manager::Core::g_containersLock);
  dword_180223898 = GetCurrentThreadId();
  LOBYTE(Container::Manager::Core::g_hostState) = 1;
  Container::Manager::Core::Details::MemoryManager::SetCsActive(Container::Manager::Core::g_memoryManager, true);
  Container::Manager::Core::Details::HeartbeatMonitor::SetCsActive(
    (Container::Manager::Core::Details::HeartbeatMonitor *)Container::Manager::Core::g_heartbeatMonitor,
    true);
  v1 = qword_180222258;
  v2 = 1;
  while ( v1 != (struct utl::_TreeNode<Csl::Path> *)&Container::Manager::Core::g_containers )
  {
    Container::Manager::Core::Details::ContainerObject::OnCsEnter(*((Container::Manager::Core::Details::ContainerObject **)v1
                                                                  + 5));
    v1 = utl::_TreeNodeHeader<Csl::Path>::_Traverse(v1, true);
    v2 &= -(v3 != 0);
  }
  dword_180223898 = 0;
  ReleaseSRWLockExclusive(&Container::Manager::Core::g_containersLock);
  return v2;
}

// ==================== 0x1800434a8: Container::Manager::Core::Details::OnCsExit(void) ====================
void __fastcall Container::Manager::Core::Details::OnCsExit(Container::Manager::Core::Details *this)
{
  DWORD CurrentThreadId; // eax
  struct utl::_TreeNode<Csl::Path> *v2; // rdi
  __int64 v3; // rsi

  AcquireSRWLockExclusive(&Container::Manager::Core::g_containersLock);
  CurrentThreadId = GetCurrentThreadId();
  v2 = qword_180222258;
  dword_180223898 = CurrentThreadId;
  LOBYTE(Container::Manager::Core::g_hostState) = 0;
  while ( v2 != (struct utl::_TreeNode<Csl::Path> *)&Container::Manager::Core::g_containers )
  {
    v3 = *((_QWORD *)v2 + 5);
    AcquireSRWLockExclusive((PSRWLOCK)(v3 + 456));
    *(_DWORD *)(v3 + 464) = GetCurrentThreadId();
    *(_BYTE *)(v3 + 928) = 0;
    *(_BYTE *)(v3 + 473) = 0;
    Container::Manager::Core::Details::ContainerObject::UpdateCsBlockingState((_GUID *)v3);
    Container::Manager::Core::Details::ContainerObject::NotifyActivitiesOfContainerState((Container::Manager::Core::Details::ContainerObject *)v3);
    Container::Manager::Core::Details::ContainerObject::UpdateDesiredStateAndQueueStateTransitions((Container::Manager::Core::Details::ContainerObject *)v3);
    *(_DWORD *)(v3 + 464) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 456));
    v2 = utl::_TreeNodeHeader<Csl::Path>::_Traverse(v2, true);
  }
  Container::Manager::Core::Details::MemoryManager::SetCsActive(Container::Manager::Core::g_memoryManager, false);
  Container::Manager::Core::Details::HeartbeatMonitor::SetCsActive(
    (Container::Manager::Core::Details::HeartbeatMonitor *)Container::Manager::Core::g_heartbeatMonitor,
    false);
  dword_180223898 = 0;
  ReleaseSRWLockExclusive(&Container::Manager::Core::g_containersLock);
}

// ==================== 0x1800435bc: Container::Manager::Core::Details::OnHostIdle(bool) ====================
void __fastcall Container::Manager::Core::Details::OnHostIdle(Container::Manager::Core::Details *this)
{
  char v1; // di
  struct utl::_TreeNode<Csl::Path> *v2; // rbx

  v1 = (char)this;
  AcquireSRWLockExclusive(&Container::Manager::Core::g_containersLock);
  dword_180223898 = GetCurrentThreadId();
  if ( HIBYTE(Container::Manager::Core::g_hostState) != v1 )
  {
    v2 = qword_180222258;
    HIBYTE(Container::Manager::Core::g_hostState) = v1;
    while ( v2 != (struct utl::_TreeNode<Csl::Path> *)&Container::Manager::Core::g_containers )
    {
      Container::Manager::Core::Details::ContainerObject::OnHostIdle(
        *((Container::Manager::Core::Details::ContainerObject **)v2 + 5),
        v1);
      v2 = utl::_TreeNodeHeader<Csl::Path>::_Traverse(v2, true);
    }
  }
  dword_180223898 = 0;
  ReleaseSRWLockExclusive(&Container::Manager::Core::g_containersLock);
}

// ==================== 0x1800676c4: Container::Manager::Core::Details::`anonymous namespace'::CreateOrOpenRegistryKeyWithVersion<enum Container::Manager::Core::Details::TransactionsVersion> ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::CreateOrOpenRegistryKeyWithVersion<enum Container::Manager::Core::Details::TransactionsVersion>(
        const WCHAR **a1,
        __int64 a2,
        int a3,
        HKEY *a4)
{
  const WCHAR *i; // rdx
  int v7; // eax
  const unsigned __int16 *v8; // r8
  int RegistryKeyTransacted; // ebx
  HKEY v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // rdx
  int v20; // [rsp+20h] [rbp-20h]
  int v21; // [rsp+20h] [rbp-20h]
  HKEY hKey[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v24; // [rsp+70h] [rbp+30h] BYREF
  HKEY v25; // [rsp+78h] [rbp+38h] BYREF
  int v26; // [rsp+80h] [rbp+40h] BYREF

  v26 = a3;
  v25 = nullptr;
  for ( i = *a1; ; i = *a1 )
  {
    v14 = Csl::OpenRegistryKey((Csl *)0xFFFFFFFF80000002LL, i, (const unsigned __int16 *)0x2001F, &v25);
    RegistryKeyTransacted = v14;
    if ( v14 >= 0 )
    {
      Csl::RegistryKey::operator=(a4, &v25);
      if ( v25 != nullptr )
        RegCloseKey(v25);
      return 0;
    }
    if ( v14 != -2147024894 )
      break;
    v24 = 0;
    v7 = Csl::RegistryTransaction::Initialize((Csl::RegistryTransaction *)&v24, v15, v16, v17, v20);
    RegistryKeyTransacted = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7C,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)v7,
        v21);
      goto LABEL_20;
    }
    v10 = (HKEY)*a1;
    LOBYTE(v26) = 0;
    RegistryKeyTransacted = Csl::CreateRegistryKeyTransacted(
                              (Csl *)0xFFFFFFFF80000002LL,
                              v10,
                              v8,
                              (Csl::RegistryKeyAccess)v24,
                              hKey,
                              (Csl::RegistryKey *)&v26,
                              nullptr);
    if ( RegistryKeyTransacted < 0 )
    {
      v19 = 133;
      goto LABEL_17;
    }
    RegistryKeyTransacted = Csl::RegistryKey::SetDwordValue(hKey, L"Version", 1);
    if ( RegistryKeyTransacted < 0 )
    {
      v19 = 139;
      goto LABEL_17;
    }
    RegistryKeyTransacted = Csl::RegistryTransaction::Commit((Csl::RegistryTransaction *)&v24, v11, v12, v13, v20);
    if ( RegistryKeyTransacted < 0 )
    {
      v19 = 142;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
        (const char *)(unsigned int)RegistryKeyTransacted,
        v20);
      if ( hKey[0] != nullptr )
        RegCloseKey(hKey[0]);
LABEL_20:
      Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&v24);
      goto LABEL_21;
    }
    if ( hKey[0] != nullptr )
      RegCloseKey(hKey[0]);
    Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&v24);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x92,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\servicing.cpp",
    (const char *)(unsigned int)v14,
    v20);
LABEL_21:
  if ( v25 != nullptr )
    RegCloseKey(v25);
  return (unsigned int)RegistryKeyTransacted;
}

// ==================== 0x1800745e0: Container::Manager::Core::Details::CompareActivityPolicyLookupTableEntries(Container::Manager::Core::Details::ActivityPolicyLookupTableEntry const &,Container::Manager::Core::Details::ActivityPolicyLookupTableEntry const &) ====================
bool __fastcall Container::Manager::Core::Details::CompareActivityPolicyLookupTableEntries(
        Container::Manager::Core::Details *this,
        const struct Container::Manager::Core::Details::ActivityPolicyLookupTableEntry *a2,
        const struct Container::Manager::Core::Details::ActivityPolicyLookupTableEntry *a3)
{
  return *((_DWORD *)this + 1) < *((_DWORD *)a2 + 1);
}

// ==================== 0x1800745f4: Container::Manager::Core::Details::FindPolicyTableEntry(_CMS_CLIENT_ID,_CMS_ACTIVITY_ID) ====================
__int64 __fastcall Container::Manager::Core::Details::FindPolicyTableEntry(
        __int64 a1,
        int a2,
        const struct Container::Manager::Core::Details::ActivityPolicyLookupTableEntry *a3)
{
  int v3; // r15d
  char *v6; // rdi
  unsigned __int64 v7; // rsi
  _DWORD v9[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v10; // [rsp+28h] [rbp-50h]
  int v11; // [rsp+30h] [rbp-48h]

  v3 = (int)a3;
  v10 = 0;
  v11 = 0;
  v9[0] = a2;
  v9[1] = (_DWORD)a3;
  v6 = (char *)&Container::Manager::Core::Details::g_activityIdToPolicyTable;
  v7 = 69;
  do
  {
    if ( Container::Manager::Core::Details::CompareActivityPolicyLookupTableEntries(
           (Container::Manager::Core::Details *)&v6[20 * (v7 >> 1)],
           (const struct Container::Manager::Core::Details::ActivityPolicyLookupTableEntry *)v9,
           a3) )
    {
      v6 += 20 * (v7 >> 1) + 20;
      v7 += -1LL - (v7 >> 1);
    }
    else
    {
      v7 >>= 1;
    }
  }
  while ( (__int64)v7 > 0 );
  if ( v6 != (char *)&unk_180222A74 && v3 == *((_DWORD *)v6 + 1) && *(_DWORD *)v6 == a2 )
  {
    *(_QWORD *)a1 = v6;
    *(_BYTE *)(a1 + 8) = 1;
  }
  else
  {
    *(_OWORD *)a1 = 0;
  }
  return a1;
}

// ==================== 0x18007b068: Container::Manager::Core::Details::QueryProcessPrivateWorkingSetBytes(void *) ====================
__int64 __fastcall Container::Manager::Core::Details::QueryProcessPrivateWorkingSetBytes(
        Container::Manager::Core::Details *this,
        void *a2,
        struct Csl::ProcessMemoryInfo *a3)
{
  int ProcessMemoryInfo; // eax
  _QWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+38h] [rbp-20h]
  __int64 v8; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v5[0] = 0;
  v5[1] = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  ProcessMemoryInfo = Csl::QueryProcessMemoryInfo(this, v5, a3);
  if ( ProcessMemoryInfo < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x42,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\memorymanager.cpp",
      (const char *)(unsigned int)ProcessMemoryInfo,
      v5[0]);
  return v6;
}

// ==================== 0x18007dfac: Container::Manager::Core::Details::`anonymous namespace'::CleanupFeatureConfigurationsSectionsInfo ====================
NTSTATUS __fastcall Container::Manager::Core::Details::`anonymous namespace'::CleanupFeatureConfigurationsSectionsInfo(
        __int64 a1)
{
  HANDLE *v1; // rbx
  __int64 i; // rdi
  NTSTATUS result; // eax

  v1 = (HANDLE *)(a1 + 16);
  for ( i = 4; i != 0; --i )
  {
    if ( *v1 != nullptr )
      result = NtClose(*v1);
    v1 += 3;
  }
  return result;
}

// ==================== 0x18007e1f4: Container::Manager::Core::Details::`anonymous namespace'::GetFeatureConfigurationTables ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::GetFeatureConfigurationTables(
        void **a1,
        unsigned __int64 *a2,
        __int64 a3)
{
  __int128 **v6; // rdi
  __int128 *v7; // rdx
  unsigned int v8; // edi
  void *v9; // rsi
  __int128 *v10; // rdx
  _OWORD *v11; // rcx
  __int128 *i; // rax
  __int128 v13; // xmm0
  void *v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rax
  unsigned __int64 v17; // rbp
  const std::nothrow_t *v18; // rdi
  volatile signed __int32 *v19; // rbx
  _BYTE *v20; // rax
  _BYTE *v21; // rsi
  const std::nothrow_t *v22; // rdx
  signed __int64 v23; // rcx
  void *v24; // rcx
  void *v26[2]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v27; // [rsp+30h] [rbp-68h]
  _QWORD v28[4]; // [rsp+40h] [rbp-58h] BYREF
  __int128 **v29; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  StagingControls::FeatureConfigurationTables::FeatureConfigurationTables((StagingControls::FeatureConfigurationTables *)v28);
  v6 = v29;
  *(__m128i *)v26 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v27 = -1;
  v7 = v29[1];
  if ( *v29 != v7 )
  {
    if ( !utl::vector<_RTL_FEATURE_CONFIGURATION_INTERNAL,utl::allocator<_RTL_FEATURE_CONFIGURATION_INTERNAL>>::resize(
            (utl::vector<struct _RTL_FEATURE_CONFIGURATION_INTERNAL, class utl::allocator<struct _RTL_FEATURE_CONFIGURATION_INTERNAL>> *)v26,
            v7 - *v29) )
    {
      v8 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC0,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
        (const char *)0x8007000ELL,
        (int)v26[0]);
      if ( v26[0] != (void *)-1LL )
        operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_25;
    }
    v9 = v26[0];
    v10 = v6[1];
    v11 = v26[0];
    for ( i = *v6; i != v10; ++i )
    {
      v13 = *i;
      *v11++ = v13;
    }
    v14 = *(void **)a3;
    if ( *(_QWORD *)a3 != -1 )
    {
      *(_QWORD *)(a3 + 8) = v14;
      operator delete(v14, (const std::nothrow_t *)&std::nothrow);
    }
    *(void **)(a3 + 8) = v26[1];
    *(_QWORD *)(a3 + 16) = v27;
    *(_QWORD *)a3 = v9;
  }
  v15 = v28[0];
  v16 = *(_QWORD *)(v28[0] + 24LL);
  v17 = *(_QWORD *)(v28[0] + 32LL);
  if ( v16 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
  v18 = *(const std::nothrow_t **)(v15 + 16);
  v19 = *(volatile signed __int32 **)(v15 + 24);
  if ( v17 == 0 )
    goto LABEL_20;
  v20 = operator new[](v17, (const std::nothrow_t *)&std::nothrow);
  v21 = v20;
  if ( v20 != nullptr )
  {
    memset_0(v20, 0, v17);
    v22 = (const std::nothrow_t *)((char *)v18 + v17);
    if ( v18 != (const std::nothrow_t *)((char *)v18 + v17) )
    {
      v23 = v21 - (_BYTE *)v18;
      do
      {
        *((_BYTE *)v18 + v23) = *(_BYTE *)v18;
        v18 = (const std::nothrow_t *)((char *)v18 + 1);
      }
      while ( v18 != v22 );
    }
    v24 = *a1;
    *a1 = v21;
    if ( v24 != nullptr )
      operator delete(v24, v22);
LABEL_20:
    *a2 = v17;
    if ( v19 != nullptr && _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
      if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
    }
    v8 = 0;
    goto LABEL_25;
  }
  v8 = 0x8007000E;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xCF,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\systemconfigurationmanager.cpp",
    (const char *)0x8007000ELL,
    (int)v26[0]);
  if ( v19 != nullptr && _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v19)(v19);
    if ( _InterlockedExchangeAdd(v19 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
  }
LABEL_25:
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<struct Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v28);
  return v8;
}

// ==================== 0x1800891f4: Container::Manager::Core::Details::PersistStorageFolderIdentity ====================
__int64 __fastcall Container::Manager::Core::Details::PersistStorageFolderIdentity(HKEY *this, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  const unsigned __int16 *v7; // rdx
  void *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  void *v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3135477048>::__private_IsEnabled(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3135477048> *)&`wil::Feature<__WilFeatureTraits_Feature_3135477048>::GetImpl'::`2'::impl,
    (wil::ReportingKind)a2);
  v4 = Csl::RegistryKey::SetQwordValue(this, L"StorageFolderVolumeSerialNumber", *(_QWORD *)a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v4,
      (int)v11[0]);
    return v5;
  }
  *(__m128i *)v11 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v12 = -1;
  if ( !utl::vector<unsigned char,utl::allocator<unsigned char>>::resize(
          (utl::vector<unsigned char, class utl::allocator<unsigned char>> *)v11,
          0x10u) )
  {
    v5 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)0x8007000ELL,
      (int)v11[0]);
    if ( v11[0] != (void *)-1LL )
      operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
    return v5;
  }
  v8 = v11[0];
  *(__m128i *)v11[0] = *(__m128i *)(a2 + 8);
  v9 = Csl::RegistryKey::SetBinaryValue(
         (Csl::RegistryKey *)this,
         v7,
         (const utl::vector<unsigned char, class utl::allocator<unsigned char>> *)v11);
  v10 = v9;
  if ( v9 >= 0 )
  {
    if ( v8 != (void *)-1LL )
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v9,
      (int)v11[0]);
    if ( v8 != (void *)-1LL )
      operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    return v10;
  }
}

// ==================== 0x18008b580: Container::Manager::Core::Details::TryFindOsBootPool(_GUID &) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Container::Manager::Core::Details::TryFindOsBootPool(__m128i *this, _GUID *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *First; // rbx
  const char *v6; // r9
  HLOCAL v7; // rcx
  unsigned int LastError; // edi
  HLOCAL v9; // rcx
  int Next; // edi
  HLOCAL v11; // rcx
  const char *v12; // r9
  HLOCAL v13; // rcx
  HLOCAL v15; // rcx
  void *v16; // [rsp+20h] [rbp-40h]
  void *v17; // [rsp+28h] [rbp-38h]
  struct _SU_OBJECT *v18; // [rsp+48h] [rbp-18h] BYREF
  char v19; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v21; // [rsp+88h] [rbp+28h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp+30h]

  v21 = 0;
  v3 = Csl::StorageSpacesLibraryHandle::Initialize((Csl::StorageSpacesLibraryHandle *)&v21);
  v4 = v3;
  if ( v3 >= 0 )
  {
    hMem = nullptr;
    v18 = nullptr;
    v19 = 1;
    First = SiFindFirst(
              (int (*)(void *, void *, void *, void *, struct _SP_IDS **))SiGetPoolIdsCallback,
              (int (*)(void *, void *, void *, void *, _GUID *, struct _SU_OBJECT **))SiGetPoolCallback,
              nullptr,
              nullptr,
              v16,
              v17,
              &v18);
    if ( v19 != 0 )
    {
      v7 = hMem;
      hMem = v18;
      if ( v7 != nullptr )
        LocalFree(v7);
    }
    if ( First == (void *)-1LL )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x281,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
                    v6);
      SuFindClose((HLOCAL)0xFFFFFFFFFFFFFFFFLL);
LABEL_17:
      v13 = hMem;
      hMem = nullptr;
      if ( v13 != nullptr )
        LocalFree(v13);
      v4 = LastError;
      goto LABEL_20;
    }
    do
    {
      v9 = hMem;
      if ( *((_BYTE *)hMem + 2641) != 0 )
      {
        *this = *(__m128i *)((char *)hMem + 40);
        if ( First != nullptr )
        {
          SuFindClose(First);
          v9 = hMem;
        }
        hMem = nullptr;
        if ( v9 != nullptr )
          LocalFree(v9);
        Csl::StorageSpacesLibraryHandle::~StorageSpacesLibraryHandle((Csl::StorageSpacesLibraryHandle *)&v21);
        return 0;
      }
      v18 = nullptr;
      v19 = 1;
      Next = SuFindNext(First, &v18);
      if ( v19 != 0 )
      {
        v11 = hMem;
        hMem = v18;
        if ( v11 != nullptr )
          LocalFree(v11);
      }
    }
    while ( Next != 0 );
    if ( GetLastError() != 18 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x29E,
                    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
                    v12);
      if ( First != nullptr )
        SuFindClose(First);
      goto LABEL_17;
    }
    if ( First != nullptr )
      SuFindClose(First);
    v15 = hMem;
    hMem = nullptr;
    if ( v15 != nullptr )
      LocalFree(v15);
  }
  else if ( v3 != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x276,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\storage.cpp",
      (const char *)(unsigned int)v3,
      (int)v16);
LABEL_20:
    Csl::StorageSpacesLibraryHandle::~StorageSpacesLibraryHandle((Csl::StorageSpacesLibraryHandle *)&v21);
    return v4;
  }
  Csl::StorageSpacesLibraryHandle::~StorageSpacesLibraryHandle((Csl::StorageSpacesLibraryHandle *)&v21);
  return 2147943568LL;
}

// ==================== 0x18008c858: Container::Manager::Core::Details::AddArpEntry(ushort const *,uchar const *,ulong) ====================
int __fastcall Container::Manager::Core::Details::AddArpEntry(
        const WCHAR *this,
        const unsigned __int16 *a2,
        const unsigned __int8 *a3)
{
  LONG v4; // eax
  DWORD BestInterface; // eax
  __int64 v7; // rdx
  struct in_addr Addr; // [rsp+20h] [rbp-30h] BYREF
  DWORD pdwBestIfIndex; // [rsp+24h] [rbp-2Ch] BYREF
  LPCWSTR Terminator; // [rsp+28h] [rbp-28h] BYREF
  MIB_IPNETROW_LH pArpEntry; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  Addr = 0;
  Terminator = nullptr;
  v4 = RtlIpv4StringToAddressW(this, 1u, &Terminator, &Addr);
  if ( v4 < 0 )
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x15C,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
             (const char *)(unsigned int)v4,
             Addr.S_un.S_addr);
  pdwBestIfIndex = 0;
  BestInterface = GetBestInterface(Addr.S_un.S_addr, &pdwBestIfIndex);
  if ( BestInterface != 0 )
  {
    v7 = 351;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v7,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
             (const char *)BestInterface,
             Addr.S_un.S_addr);
  }
  *(_QWORD *)pArpEntry.bPhysAddr = 0;
  pArpEntry.dwIndex = pdwBestIfIndex;
  pArpEntry.dwPhysAddrLen = 6;
  if ( a2 != nullptr )
  {
    *(_DWORD *)pArpEntry.bPhysAddr = *(_DWORD *)a2;
    *(_WORD *)&pArpEntry.bPhysAddr[4] = a2[2];
  }
  else
  {
    *(_QWORD *)pArpEntry.bPhysAddr = 0;
    *(_DWORD *)_o__errno() = 22;
    invalid_parameter_noinfo();
  }
  pArpEntry.dwAddr = Addr.S_un.S_addr;
  pArpEntry.dwType = 4;
  BestInterface = CreateIpNetEntry(&pArpEntry);
  if ( BestInterface == 5010 )
  {
    BestInterface = SetIpNetEntry(&pArpEntry);
    if ( BestInterface != 0 )
    {
      v7 = 364;
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)v7,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
               (const char *)BestInterface,
               Addr.S_un.S_addr);
    }
  }
  else if ( BestInterface != 0 )
  {
    v7 = 368;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v7,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
             (const char *)BestInterface,
             Addr.S_un.S_addr);
  }
  return 0;
}

// ==================== 0x18008c9b0: Container::Manager::Core::Details::`anonymous namespace'::CompareHotPatches ====================
bool __fastcall Container::Manager::Core::Details::`anonymous namespace'::CompareHotPatches(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // eax

  v2 = *(_QWORD *)(a2 + 48);
  if ( *(_QWORD *)(a1 + 40) == *(_QWORD *)(a1 + 48) )
  {
    if ( *(_QWORD *)(a2 + 40) == v2 )
      goto LABEL_7;
    return true;
  }
  if ( *(_QWORD *)(a2 + 40) == v2 )
    return false;
  v3 = *(_DWORD *)(a2 + 104);
  if ( *(_DWORD *)(a1 + 104) < v3 )
    return true;
  if ( *(_DWORD *)(a1 + 104) > v3 )
    return false;
LABEL_7:
  if ( *(_DWORD *)a1 < *(_DWORD *)a2 )
    return true;
  if ( *(_DWORD *)a1 > *(_DWORD *)a2 )
    return false;
  return *(_DWORD *)(a1 + 4) < *(_DWORD *)(a2 + 4);
}

// ==================== 0x18008d538: Container::Manager::Core::Details::EstimateMaximumHostLiveDumpTimeInMilliseconds(void) ====================
__int64 __fastcall Container::Manager::Core::Details::EstimateMaximumHostLiveDumpTimeInMilliseconds(
        Container::Manager::Core::Details *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 TotalMemoryInKilobytes; // [rsp+30h] [rbp+8h] BYREF

  TotalMemoryInKilobytes = 0;
  if ( GetPhysicallyInstalledSystemMemory(&TotalMemoryInKilobytes) )
    return 10000 * ((unsigned int)TotalMemoryInKilobytes / 0xC800);
  wil::details::in1diag3::_Log_GetLastError(
    retaddr,
    (void *)0x146,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
    v1);
  return 1630000;
}

// ==================== 0x18008d598: Container::Manager::Core::Details::`anonymous namespace'::GetContainerDataPath ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::GetContainerDataPath(
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *this,
        Csl::Path *a2)
{
  int AllUsersProfileDirectoryPath; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  bool v6; // zf
  _QWORD v8[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v9[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v9[0] = v10;
  v9[1] = v10;
  v10[0] = 0;
  AllUsersProfileDirectoryPath = Csl::GetAllUsersProfileDirectoryPath((Csl *)v9, a2);
  v4 = AllUsersProfileDirectoryPath;
  if ( AllUsersProfileDirectoryPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)(unsigned int)AllUsersProfileDirectoryPath,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
LABEL_3:
    if ( !v6 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
    return v4;
  }
  v8[1] = 28;
  v8[0] = L"Microsoft\\Windows\\Containers";
  if ( !Csl::Path::Append(
          (Csl::Path *)v9,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v8) )
  {
    v4 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)0x8007000ELL,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
    goto LABEL_3;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9);
  if ( v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18008d69c: Container::Manager::Core::Details::GetCrashDumpFolder(Csl::Path &) ====================
__int64 __fastcall Container::Manager::Core::Details::GetCrashDumpFolder(
        Container::Manager::Core::Details *this,
        Csl::Path *a2)
{
  int ContainerDataPath; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  bool v6; // zf
  _QWORD v8[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v9[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v9[0] = v10;
  v9[1] = v10;
  v10[0] = 0;
  ContainerDataPath = Container::Manager::Core::Details::`anonymous namespace'::GetContainerDataPath(
                        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9,
                        a2);
  v4 = ContainerDataPath;
  if ( ContainerDataPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)(unsigned int)ContainerDataPath,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
LABEL_3:
    if ( !v6 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
    return v4;
  }
  v8[1] = 5;
  v8[0] = L"Dumps";
  if ( !Csl::Path::Append(
          (Csl::Path *)v9,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v8) )
  {
    v4 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x10B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)0x8007000ELL,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
    goto LABEL_3;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9);
  if ( v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18008d7a4: Container::Manager::Core::Details::GetHotPatchesRegistryKeyPath(Csl::Path &) ====================
__int64 __fastcall Container::Manager::Core::Details::GetHotPatchesRegistryKeyPath(
        Container::Manager::Core::Details *this,
        Csl::Path *a2)
{
  int v3[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = 41;
  *(_QWORD *)v3 = L"SYSTEM\\CurrentControlSet\\Control\\HotPatch";
  if ( Csl::Path::Assign(
         this,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v3) )
  {
    return 0;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x18B,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
    (const char *)0x8007000ELL,
    v3[0]);
  return 2147942414LL;
}

// ==================== 0x18008d7fc: Container::Manager::Core::Details::GetRootContainerStorageFolder(Csl::Path &) ====================
__int64 __fastcall Container::Manager::Core::Details::GetRootContainerStorageFolder(
        Container::Manager::Core::Details *this,
        Csl::Path *a2)
{
  int ContainerDataPath; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  bool v6; // zf
  _QWORD v8[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v9[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v9[0] = v10;
  v9[1] = v10;
  v10[0] = 0;
  ContainerDataPath = Container::Manager::Core::Details::`anonymous namespace'::GetContainerDataPath(
                        (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9,
                        a2);
  v4 = ContainerDataPath;
  if ( ContainerDataPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x119,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)(unsigned int)ContainerDataPath,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
LABEL_3:
    if ( !v6 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
    return v4;
  }
  v8[1] = 17;
  v8[0] = L"ContainerStorages";
  if ( !Csl::Path::Append(
          (Csl::Path *)v9,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v8) )
  {
    v4 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x11A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)0x8007000ELL,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
    goto LABEL_3;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9);
  if ( v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18008dc88: Container::Manager::Core::Details::IsEdgeInstalled(bool &) ====================
__int64 __fastcall Container::Manager::Core::Details::IsEdgeInstalled(
        Container::Manager::Core::Details *this,
        Csl::Path *a2)
{
  int SystemDrivePath; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  bool v7; // di
  int v8; // eax
  __int64 v9; // rdx
  int DwordValue; // eax
  WCHAR *v11; // rcx
  const wchar_t *v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h]
  PCWSTR FileName[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v15[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v17; // [rsp+78h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+30h] BYREF

  FileName[0] = v15;
  FileName[1] = v15;
  v15[0] = 0;
  SystemDrivePath = Csl::GetSystemDrivePath((Csl *)FileName, a2);
  v4 = SystemDrivePath;
  if ( SystemDrivePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x27A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)(unsigned int)SystemDrivePath,
      (int)v12);
LABEL_3:
    if ( FileName[0] != v15 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
    return v4;
  }
  v13 = 34;
  v12 = L"Program Files (x86)\\Microsoft\\Edge";
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v12) )
  {
    v6 = 635;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)0x8007000ELL,
      (int)v12);
    if ( FileName[0] != v15 )
      operator delete((void *)FileName[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v13 = 22;
  v12 = L"Application\\msedge.exe";
  if ( !Csl::Path::Append(
          (Csl::Path *)FileName,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v12) )
  {
    v6 = 636;
    goto LABEL_10;
  }
  v7 = false;
  if ( RtlDoesFileExists_U(FileName[0]) != 0 )
  {
    hKey = nullptr;
    v8 = Csl::OpenRegistryKey(
           (Csl *)0xFFFFFFFF80000002LL,
           (const WCHAR *)&stru_1801D6290,
           (const unsigned __int16 *)0x20019,
           &hKey);
    v4 = v8;
    if ( v8 != -2147024894 )
    {
      if ( v8 < 0 )
      {
        v9 = 651;
        goto LABEL_17;
      }
      v17 = 0;
      DwordValue = Csl::RegistryKey::GetDwordValue(&hKey, L"IsEdgeStableUninstalled", &v17);
      v4 = DwordValue;
      if ( DwordValue >= 0 )
      {
        v7 = v17 == 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x69C,
          (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\CslRegistry.h",
          (const char *)(unsigned int)DwordValue,
          (int)v12);
        if ( v4 != -2147024894 )
        {
          v9 = 658;
LABEL_17:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v9,
            (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
            (const char *)v4,
            (int)v12);
          if ( hKey != nullptr )
            RegCloseKey(hKey);
          goto LABEL_3;
        }
        v7 = true;
      }
    }
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  v11 = (WCHAR *)FileName[0];
  *(_BYTE *)this = v7;
  if ( v11 != v15 )
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18008deb0: Container::Manager::Core::Details::QueryHotPatchVersion(ulong &) ====================
__int64 __fastcall Container::Manager::Core::Details::QueryHotPatchVersion(
        Container::Manager::Core::Details *this,
        unsigned int *a2)
{
  int DwordValue; // ebx
  __int64 v4; // rdx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HKEY hKey; // [rsp+38h] [rbp+10h] BYREF

  hKey = nullptr;
  DwordValue = Csl::OpenRegistryKey(
                 (Csl *)0xFFFFFFFF80000002LL,
                 (const WCHAR *)&stru_1801D3200,
                 (const unsigned __int16 *)0x20019,
                 &hKey);
  if ( DwordValue < 0 )
  {
    v4 = 425;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)(unsigned int)DwordValue,
      v6);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return (unsigned int)DwordValue;
  }
  DwordValue = Csl::RegistryKey::GetDwordValue(&hKey, L"UBR", (unsigned int *)this);
  if ( DwordValue < 0 )
  {
    v4 = 428;
    goto LABEL_3;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

// ==================== 0x18008df68: Container::Manager::Core::Details::QueryHotPatchesFromRegistry(Csl::RegistryKey const &,Container::Manager::Common::HotPatches &) ====================
__int64 __fastcall Container::Manager::Core::Details::QueryHotPatchesFromRegistry(
        Container::Manager::Core::Details *this,
        const Csl::RegistryKey *a2,
        Container::Manager::Common::HotPatches *a3)
{
  Csl::RegistryKey *v3; // r12
  unsigned int MultiStringValue; // ebx
  __int64 v5; // rax
  unsigned int v6; // r15d
  __int64 v7; // r13
  unsigned __int64 v8; // rsi
  char *v9; // rax
  const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v10; // r8
  char *v11; // rbx
  _OWORD *v12; // rcx
  char v13; // al
  void **v14; // r14
  char *v15; // r10
  char *v16; // rdi
  __int64 v17; // r10
  unsigned __int8 v18; // al
  int v19; // eax
  __int64 v20; // rdx
  __int64 i; // rbx
  int v22; // eax
  unsigned int v23; // edi
  int StringValue; // eax
  _BYTE *v25; // r14
  char *v26; // rsi
  int v27; // r15d
  const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v28; // r8
  void **v29; // rdi
  char *v30; // r10
  void **v31; // r10
  __int64 v32; // rax
  int v33; // eax
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // r9
  utl *v36; // rcx
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v37; // rdi
  utl *v38; // rcx
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v39; // rbx
  __int64 v40; // rbx
  utl *v41; // rcx
  unsigned __int64 v42; // r9
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v43; // rbx
  int v45; // [rsp+20h] [rbp-E0h]
  char *v46; // [rsp+30h] [rbp-D0h] BYREF
  void **v47; // [rsp+38h] [rbp-C8h]
  void **v48; // [rsp+40h] [rbp-C0h]
  __int64 v49; // [rsp+48h] [rbp-B8h]
  void *v50; // [rsp+50h] [rbp-B0h] BYREF
  char *v51; // [rsp+58h] [rbp-A8h]
  __int128 v52; // [rsp+60h] [rbp-A0h] BYREF
  struct utl::allocator<struct Container::Manager::Common::HotPatch> *v53[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v54; // [rsp+80h] [rbp-80h]
  void *v55; // [rsp+88h] [rbp-78h] BYREF
  char *v56; // [rsp+90h] [rbp-70h]
  _WORD v57[8]; // [rsp+98h] [rbp-68h] BYREF
  void *v58; // [rsp+A8h] [rbp-58h] BYREF
  char *v59; // [rsp+B0h] [rbp-50h]
  _WORD v60[8]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v61; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v62; // [rsp+D8h] [rbp-28h]
  __m128i v63; // [rsp+E0h] [rbp-20h]
  __m128i v64; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v65; // [rsp+100h] [rbp+0h] BYREF
  __int64 v66; // [rsp+110h] [rbp+10h]
  __int64 v67; // [rsp+120h] [rbp+20h] BYREF
  void *v68; // [rsp+128h] [rbp+28h]
  _WORD *v69; // [rsp+130h] [rbp+30h]
  _WORD v70[8]; // [rsp+138h] [rbp+38h] BYREF
  void *v71; // [rsp+148h] [rbp+48h]
  _WORD *v72; // [rsp+150h] [rbp+50h]
  _WORD v73[8]; // [rsp+158h] [rbp+58h] BYREF
  void *v74; // [rsp+168h] [rbp+68h]
  _WORD *v75; // [rsp+170h] [rbp+70h]
  _WORD v76[8]; // [rsp+178h] [rbp+78h] BYREF
  int v77; // [rsp+188h] [rbp+88h]
  __int64 v78; // [rsp+190h] [rbp+90h]
  __m128i v79; // [rsp+1A0h] [rbp+A0h]
  __m128i v80; // [rsp+1B0h] [rbp+B0h] BYREF
  __m128i v81; // [rsp+1C0h] [rbp+C0h] BYREF
  __m128i v82; // [rsp+1D0h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]
  HKEY hKey; // [rsp+240h] [rbp+140h] BYREF
  __int64 v87; // [rsp+248h] [rbp+148h]

  v3 = this;
  v65 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v66 = -1;
  MultiStringValue = Csl::RegistryKey::GetMultiStringValue(
                       this,
                       L"PatchGroupOrder",
                       (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v65);
  if ( (int)(MultiStringValue + 0x80000000) >= 0 && MultiStringValue != -2147024894 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)MultiStringValue,
      v45);
    goto LABEL_116;
  }
  v46 = (char *)&v46;
  v47 = (void **)&v46;
  v48 = (void **)&v46;
  v5 = 0;
  v49 = 0;
  v6 = 0;
  v78 = v65.m128i_i64[1];
  v7 = v65.m128i_i64[0];
  v87 = v65.m128i_i64[0];
  v8 = (v65.m128i_i64[1] - v65.m128i_i64[0]) >> 5;
  if ( v8 != 0 )
  {
    do
    {
      v50 = &v52;
      v51 = (char *)&v52;
      LOWORD(v52) = 0;
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v50,
              *(const unsigned __int16 **)(32 * v5 + v7),
              (__int64)(*(_QWORD *)(32 * v5 + v7 + 8) - *(_QWORD *)(32 * v5 + v7)) >> 1) )
      {
        v20 = 469;
LABEL_38:
        MultiStringValue = 0x8007000E;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
          (const char *)0x8007000ELL,
          v45);
LABEL_39:
        if ( v50 != &v52 )
          operator delete(v50, (const std::nothrow_t *)&std::nothrow);
LABEL_41:
        utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)&v46);
        goto LABEL_116;
      }
      v9 = (char *)operator new(0x40u, (const std::nothrow_t *)&std::nothrow);
      v11 = v9;
      if ( v9 != nullptr )
      {
        v12 = v9 + 40;
        if ( v50 == &v52 )
        {
          *((_QWORD *)v9 + 3) = v12;
          *((_QWORD *)v9 + 4) = &v9[2 * ((v51 - (char *)&v50 - 16) >> 1) + 40];
          *v12 = v52;
        }
        else
        {
          *((_QWORD *)v9 + 3) = v50;
          *((_QWORD *)v9 + 4) = v51;
          *(_QWORD *)v12 = v52;
        }
        v50 = &v52;
        v51 = (char *)&v52;
        LOWORD(v52) = 0;
        *((_DWORD *)v9 + 14) = v6;
        if ( v48 == (void **)&v46 )
        {
          *(_QWORD *)v9 = (char *)&v46 + 1;
          *((_QWORD *)v9 + 1) = &utl::_TreeSentinel;
          *((_QWORD *)v9 + 2) = &utl::_TreeSentinel;
          v46 = v9;
          v47 = (void **)v9;
          v48 = (void **)v9;
          ++v49;
          v13 = 1;
          goto LABEL_27;
        }
        v14 = (void **)(v9 + 24);
        v15 = v46;
        v16 = nullptr;
        do
        {
          if ( utl::operator<<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>(
                 (utl *)(v11 + 24),
                 (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(v15 + 24),
                 v10) )
          {
            v18 = 0;
          }
          else
          {
            v18 = 1;
            v16 = (char *)v17;
          }
          v63.m128i_i64[0] = v17;
          v63.m128i_i8[8] = v18;
          v15 = *(char **)(v17 + 8LL * v18 + 8);
        }
        while ( v15 != (char *)&utl::_TreeSentinel );
        v3 = this;
        v7 = v87;
        if ( v16 != nullptr
          && utl::operator<<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>(
               (utl *)(v16 + 24),
               (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(v11 + 24),
               v10) )
        {
          v64 = v63;
LABEL_20:
          utl::_Tree<_GUID,utl::pair<_GUID const,Container::Manager::Core::Details::UserProvider>,utl::less<_GUID>,utl::allocator<utl::pair<_GUID const,Container::Manager::Core::Details::UserProvider>>,0>::_InsertAt(
            (utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *)&v46,
            (const struct utl::pair<struct utl::_TreeNode<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>> *, bool> *)&v64,
            (struct utl::_TreeNode<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>> *)v11);
          v13 = 1;
          goto LABEL_27;
        }
        v64 = v63;
        if ( v16 == nullptr )
          goto LABEL_20;
        if ( *((char **)v11 + 3) != v11 + 40 )
          operator delete(*v14, (const std::nothrow_t *)&std::nothrow);
        operator delete(v11, (const std::nothrow_t *)&std::nothrow);
        v11 = v16;
      }
      else
      {
        v11 = nullptr;
      }
      v13 = 0;
LABEL_27:
      if ( v11 == nullptr )
      {
        v20 = 472;
        goto LABEL_38;
      }
      if ( v13 == 0 )
      {
        MultiStringValue = wil::details::in1diag3::Return_Win32(
                             retaddr,
                             (void *)0x1DE,
                             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
                             (const char *)0xD,
                             v45);
        goto LABEL_39;
      }
      if ( v50 != &v52 )
        operator delete(v50, (const std::nothrow_t *)&std::nothrow);
      v5 = ++v6;
    }
    while ( v6 < v8 );
  }
  v61 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v62 = -1;
  v19 = Csl::RegistryKey::EnumerateSubkeys(
          v3,
          (utl::vector<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)&v61);
  MultiStringValue = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
      (const char *)(unsigned int)v19,
      v45);
LABEL_34:
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v61);
    goto LABEL_41;
  }
  *(__m128i *)v53 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v54 = -1;
  for ( i = v61.m128i_i64[0]; i != v61.m128i_i64[1]; i += 32 )
  {
    hKey = nullptr;
    v22 = Csl::OpenRegistryKey(*(Csl **)v3, *(const WCHAR **)i, (const unsigned __int16 *)0x20019, &hKey);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1ED,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
        (const char *)(unsigned int)v22,
        v45);
      goto LABEL_108;
    }
    v58 = v60;
    v59 = (char *)v60;
    v60[0] = 0;
    StringValue = Csl::RegistryKey::GetStringValue(
                    (Csl::RegistryKey *)&hKey,
                    L"PatchPath",
                    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v58);
    v23 = StringValue;
    if ( StringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F1,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
        (const char *)(unsigned int)StringValue,
        v45);
      goto LABEL_76;
    }
    v25 = v57;
    v55 = v57;
    v26 = (char *)v57;
    v56 = (char *)v57;
    v57[0] = 0;
    v27 = 0;
    if ( v48 != (void **)&v46 )
    {
      v23 = Csl::RegistryKey::GetStringValue(
              (Csl::RegistryKey *)&hKey,
              L"PatchOrderGroup",
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v55);
      if ( (int)(v23 + 0x80000000) >= 0 && v23 != -2147024894 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FE,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
          (const char *)v23,
          v45);
        if ( v55 != v57 )
          operator delete(v55, (const std::nothrow_t *)&std::nothrow);
LABEL_76:
        if ( v58 != v60 )
          operator delete(v58, (const std::nothrow_t *)&std::nothrow);
LABEL_108:
        v38 = (utl *)hKey;
        if ( hKey != nullptr )
          RegCloseKey(hKey);
        v39 = v53[0];
        if ( v53[0] != (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)-1LL )
        {
LABEL_111:
          utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
            v38,
            v53[0],
            (struct Container::Manager::Common::HotPatch *)((v53[1] - v53[0]) / 112),
            v34);
          operator delete(v39, (const std::nothrow_t *)&std::nothrow);
        }
LABEL_112:
        utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v61);
        utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)&v46);
        MultiStringValue = v23;
        goto LABEL_116;
      }
      v25 = v55;
      v26 = v56;
      if ( v55 != v56 && v48 != (void **)&v46 )
      {
        v29 = (void **)&v46;
        v30 = v46;
        do
        {
          if ( utl::operator<<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>(
                 (utl *)(v30 + 24),
                 (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v55,
                 v28) )
          {
            v32 = 2;
          }
          else
          {
            v29 = v31;
            v32 = 1;
          }
          v30 = (char *)v31[v32];
        }
        while ( v30 != (char *)&utl::_TreeSentinel );
        v3 = this;
        v7 = v87;
        if ( v29 != (void **)&v46
          && !utl::operator<<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>(
                (utl *)&v55,
                (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(v29 + 3),
                v28) )
        {
          v27 = *((_DWORD *)v29 + 14);
        }
      }
    }
    v67 = 0;
    v68 = v70;
    v69 = v70;
    v70[0] = 0;
    v71 = v73;
    v72 = v73;
    v73[0] = 0;
    v74 = v76;
    v75 = v76;
    v76[0] = 0;
    v77 = 0;
    v64.m128i_i64[0] = (__int64)v25;
    v64.m128i_i64[1] = (v26 - v25) >> 1;
    v63.m128i_i64[0] = (__int64)v58;
    v63.m128i_i64[1] = (v59 - (_BYTE *)v58) >> 1;
    v79.m128i_i64[0] = *(_QWORD *)i;
    v79.m128i_i64[1] = (*(_QWORD *)(i + 8) - v79.m128i_i64[0]) >> 1;
    v80 = v64;
    v81 = v63;
    v82 = v79;
    v33 = Container::Manager::Common::HotPatch::Initialize(
            (unsigned int)&v67,
            (unsigned int)&v82,
            (unsigned int)&v81,
            (unsigned int)&v80,
            v27);
    v23 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x210,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
        (const char *)(unsigned int)v33,
        v45);
      if ( v74 != v76 )
        operator delete(v74, (const std::nothrow_t *)&std::nothrow);
      if ( v71 != v73 )
        operator delete(v71, (const std::nothrow_t *)&std::nothrow);
      if ( v68 != v70 )
        operator delete(v68, (const std::nothrow_t *)&std::nothrow);
      if ( v55 != v57 )
        operator delete(v55, (const std::nothrow_t *)&std::nothrow);
      if ( v58 != v60 )
        operator delete(v58, (const std::nothrow_t *)&std::nothrow);
      v38 = (utl *)hKey;
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      v39 = v53[0];
      if ( v53[0] != (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)-1LL )
        goto LABEL_111;
      goto LABEL_112;
    }
    if ( !utl::vector<Container::Manager::Common::HotPatch,utl::allocator<Container::Manager::Common::HotPatch>>::emplace_back<Container::Manager::Common::HotPatch,0>(
            (utl::vector<Container::Manager::Common::HotPatch, class utl::allocator<Container::Manager::Common::HotPatch>> *)v53,
            (Container::Manager::Common::HotPatch *)&v67) )
    {
      MultiStringValue = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x212,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\utilities.cpp",
        (const char *)0x8007000ELL,
        v45);
      if ( v74 != v76 )
        operator delete(v74, (const std::nothrow_t *)&std::nothrow);
      if ( v71 != v73 )
        operator delete(v71, (const std::nothrow_t *)&std::nothrow);
      if ( v68 != v70 )
        operator delete(v68, (const std::nothrow_t *)&std::nothrow);
      if ( v55 != v57 )
        operator delete(v55, (const std::nothrow_t *)&std::nothrow);
      if ( v58 != v60 )
        operator delete(v58, (const std::nothrow_t *)&std::nothrow);
      v36 = (utl *)hKey;
      if ( hKey != nullptr )
        RegCloseKey(hKey);
      v37 = v53[0];
      if ( v53[0] != (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)-1LL )
      {
        utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
          v36,
          v53[0],
          (struct Container::Manager::Common::HotPatch *)((v53[1] - v53[0]) / 112),
          v35);
        operator delete(v37, (const std::nothrow_t *)&std::nothrow);
      }
      goto LABEL_34;
    }
    if ( v74 != v76 )
      operator delete(v74, (const std::nothrow_t *)&std::nothrow);
    if ( v71 != v73 )
      operator delete(v71, (const std::nothrow_t *)&std::nothrow);
    if ( v68 != v70 )
      operator delete(v68, (const std::nothrow_t *)&std::nothrow);
    if ( v55 != v57 )
      operator delete(v55, (const std::nothrow_t *)&std::nothrow);
    if ( v58 != v60 )
      operator delete(v58, (const std::nothrow_t *)&std::nothrow);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
  ??$_SortImp_V?$_ArrayIt_UHotPatch_Common_Manager_Container___utl___JP6A_NAEBUHotPatch_Common_Manager_Container__0__E_utl__YAXV?$_ArrayIt_UHotPatch_Common_Manager_Container___0_0_JP6A_NAEBUHotPatch_Common_Manager_Container__2__E_Z(
    (_DWORD *)v53[0],
    v53[1],
    0x6DB6DB6DB6DB6DB7LL * ((v53[1] - v53[0]) >> 4));
  utl::vector<Container::Manager::Common::HotPatch,utl::allocator<Container::Manager::Common::HotPatch>>::operator=(
    a2,
    (struct utl::vector<Container::Manager::Common::HotPatch, class utl::allocator<Container::Manager::Common::HotPatch>> *)v53);
  v40 = v66;
  v65 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v66 = -1;
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((const Csl::RegistryKey *)((char *)a2 + 24));
  *((_QWORD *)a2 + 3) = v7;
  *((_QWORD *)a2 + 4) = v78;
  *((_QWORD *)a2 + 5) = v40;
  v43 = v53[0];
  if ( v53[0] != (struct utl::allocator<struct Container::Manager::Common::HotPatch> *)-1LL )
  {
    utl::_RangeDestroyApc<utl::allocator<Container::Manager::Common::HotPatch>>(
      v41,
      v53[0],
      (struct Container::Manager::Common::HotPatch *)((v53[1] - v53[0]) / 112),
      v42);
    operator delete(v43, (const std::nothrow_t *)&std::nothrow);
  }
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v61);
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)&v46);
  MultiStringValue = 0;
LABEL_116:
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v65);
  return MultiStringValue;
}

// ==================== 0x18008ec98: Container::Manager::Core::Details::`anonymous namespace'::ConvertAllAutoLoggerProviderToInjectableRegistryKey<Container::Manager::Core::Details::`anonymous namespace'::InjectableAutoLoggerProvider const *> ====================
char __fastcall Container::Manager::Core::Details::`anonymous namespace'::ConvertAllAutoLoggerProviderToInjectableRegistryKey<Container::Manager::Core::Details::`anonymous namespace'::InjectableAutoLoggerProvider const *>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        utl::_Tree<_GUID, struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>, struct utl::less<_GUID>, class utl::allocator<struct utl::pair<_GUID const, struct Container::Manager::Core::Details::UserProvider>>, 0> *a4)
{
  __int64 v7; // rbx
  __m128i v8; // xmm0
  _WORD *v9; // rcx
  __m128i v11; // [rsp+28h] [rbp-29h] BYREF
  __int64 v12; // [rsp+38h] [rbp-19h]
  int v13; // [rsp+48h] [rbp-9h] BYREF
  void *v14; // [rsp+50h] [rbp-1h]
  _WORD *v15; // [rsp+58h] [rbp+7h]
  _WORD v16[8]; // [rsp+60h] [rbp+Fh] BYREF
  _QWORD v17[5]; // [rsp+70h] [rbp+1Fh] BYREF

  v7 = a1;
  if ( a1 == a2 )
    return 1;
  while ( 1 )
  {
    v8 = *a3;
    v14 = v16;
    v13 = 0;
    v15 = v16;
    v16[0] = 0;
    v17[0] = v17;
    v17[3] = 0;
    v17[1] = v17;
    v17[2] = v17;
    v11 = v8;
    if ( (unsigned __int8)Container::Manager::Core::Details::`anonymous namespace'::ConvertAutoLoggerProviderToInjectableRegistryKey(
                            v7,
                            &v11,
                            &v13) == 0 )
      break;
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryKey,Container::Manager::Hcs::InjectableRegistryKey,utl::less<Container::Manager::Hcs::InjectableRegistryKey>,utl::allocator<Container::Manager::Hcs::InjectableRegistryKey>,0>::emplace<Container::Manager::Hcs::InjectableRegistryKey,0>(a4);
    utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v17);
    v9 = v14;
    if ( v12 == 0 )
      goto LABEL_9;
    if ( v14 != v16 )
      operator delete(v14, (const std::nothrow_t *)&std::nothrow);
    v7 += 32;
    if ( v7 == a2 )
      return 1;
  }
  utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v17);
  v9 = v14;
LABEL_9:
  if ( v9 != v16 )
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18009705c: Container::Manager::Core::Details::`anonymous namespace'::ConvertAutoLoggerProviderToInjectableRegistryKey ====================
char __fastcall Container::Manager::Core::Details::`anonymous namespace'::ConvertAutoLoggerProviderToInjectableRegistryKey(
        __int64 a1,
        const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *a2,
        _DWORD *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rax
  __m128i v14; // [rsp+28h] [rbp-39h] BYREF
  __m128i v15; // [rsp+38h] [rbp-29h] BYREF
  void *v16[2]; // [rsp+48h] [rbp-19h] BYREF
  _WORD v17[8]; // [rsp+58h] [rbp-9h] BYREF
  int v18; // [rsp+68h] [rbp+7h] BYREF
  void *v19[2]; // [rsp+70h] [rbp+Fh] BYREF
  _WORD v20[8]; // [rsp+80h] [rbp+1Fh] BYREF
  _QWORD v21[5]; // [rsp+90h] [rbp+2Fh] BYREF

  v16[0] = v17;
  v16[1] = v17;
  v17[0] = 0;
  if ( !Csl::Path::Assign((Csl::Path *)v16, a2) )
    goto LABEL_10;
  v5 = *(_QWORD *)a1;
  v6 = -1;
  v14.m128i_i64[0] = *(_QWORD *)a1;
  v7 = -1;
  do
    ++v7;
  while ( *(_WORD *)(v5 + 2 * v7) != 0 );
  v14.m128i_i64[1] = v7;
  if ( !Csl::Path::Append(
          (Csl::Path *)v16,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v14) )
  {
LABEL_10:
    if ( v16[0] != v17 )
      operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
    return 0;
  }
  v19[0] = v20;
  v19[1] = v20;
  v21[0] = v21;
  v21[1] = v21;
  v21[2] = v21;
  v9 = -1;
  v18 = 0;
  v20[0] = 0;
  v21[3] = 0;
  v14.m128i_i64[0] = (__int64)v16[0];
  do
    ++v9;
  while ( *((_WORD *)v16[0] + v9) != 0 );
  v14.m128i_i64[1] = v9;
  v15 = v14;
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::Initialize(&v18, v8, &v15) != 0 )
  {
    v14.m128i_i64[1] = 7;
    v14.m128i_i64[0] = (__int64)L"Enabled";
    v15 = v14;
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(&v18, &v15, 1) != 0 )
    {
      v11 = *(unsigned int *)(a1 + 8);
      v14.m128i_i64[0] = (__int64)L"EnableLevel";
      v14.m128i_i64[1] = 11;
      v15 = v14;
      if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(&v18, &v15, v11) != 0 )
      {
        v12 = *(unsigned int *)(a1 + 12);
        if ( (_DWORD)v12 == 0
          || (v14.m128i_i64[1] = 11,
              v14.m128i_i64[0] = (__int64)L"EnableFlags",
              v15 = v14,
              (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(&v18, &v15, v12) != 0) )
        {
          v13 = *(_QWORD *)(a1 + 16);
          if ( v13 == 0 )
            goto LABEL_30;
          v14.m128i_i64[0] = *(_QWORD *)(a1 + 16);
          do
            ++v6;
          while ( *(_WORD *)(v13 + 2 * v6) != 0 );
          v14.m128i_i64[1] = v6;
          v15.m128i_i64[0] = (__int64)L"LoggerName";
          v15.m128i_i64[1] = 10;
          if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddStringValue(&v18, &v15, &v14) != 0 )
          {
LABEL_30:
            if ( *(_BYTE *)(a1 + 24) == 0
              || (v15.m128i_i64[1] = 15,
                  v15.m128i_i64[0] = (__int64)L"MatchAnyKeyword",
                  (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddQwordValue(
                                     &v18,
                                     &v15,
                                     0xFFFFFFFFLL) != 0) )
            {
              *a3 = v18;
              utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
                (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(a3 + 2),
                (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19);
              utl::set<Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>>::operator=(
                (utl::set<Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>> *)(a3 + 10),
                (struct utl::set<Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>> *)v21);
              utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v21);
              if ( v19[0] != v20 )
                operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
              if ( v16[0] != v17 )
                operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
              return 1;
            }
          }
        }
      }
    }
  }
  utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v21);
  if ( v19[0] != v20 )
    operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
  goto LABEL_10;
}

// ==================== 0x1800979b4: Container::Manager::Core::Details::`anonymous namespace'::ConvertUserProviderToInjectableRegistryKey ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::ConvertUserProviderToInjectableRegistryKey(
        __int64 a1,
        const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *a2,
        __int64 a3)
{
  int v6; // eax
  unsigned int v7; // edi
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  const wchar_t *v17; // [rsp+28h] [rbp-79h] BYREF
  __int64 v18; // [rsp+30h] [rbp-71h]
  void *v19; // [rsp+38h] [rbp-69h] BYREF
  char *v20; // [rsp+40h] [rbp-61h]
  _WORD v21[8]; // [rsp+48h] [rbp-59h] BYREF
  _GUID v22; // [rsp+58h] [rbp-49h] BYREF
  _WORD v23[8]; // [rsp+68h] [rbp-39h] BYREF
  void *v24[2]; // [rsp+78h] [rbp-29h] BYREF
  _WORD v25[8]; // [rsp+88h] [rbp-19h] BYREF
  int v26; // [rsp+98h] [rbp-9h] BYREF
  void *v27[2]; // [rsp+A0h] [rbp-1h] BYREF
  _WORD v28[8]; // [rsp+B0h] [rbp+Fh] BYREF
  _QWORD v29[5]; // [rsp+C0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  *(_QWORD *)&v22.Data1 = v23;
  *(_QWORD *)v22.Data4 = v23;
  v23[0] = 0;
  v6 = Csl::GuidToString(
         (Csl *)a1,
         &v22,
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)(unsigned int)v6,
      (int)v17);
    if ( *(_WORD **)&v22.Data1 != v23 )
      operator delete(*(void **)&v22.Data1, (const std::nothrow_t *)&std::nothrow);
    return v7;
  }
  v21[0] = 0;
  v19 = v21;
  v20 = (char *)v21;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v19,
          L"{",
          1u) )
  {
    v9 = 304;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x8007000ELL,
      (int)v17);
LABEL_35:
    if ( v19 != v21 )
      operator delete(v19, (const std::nothrow_t *)&std::nothrow);
    if ( *(_WORD **)&v22.Data1 != v23 )
      operator delete(*(void **)&v22.Data1, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v19,
          *(const unsigned __int16 **)&v22.Data1,
          (__int64)(*(_QWORD *)v22.Data4 - *(_QWORD *)&v22.Data1) >> 1) )
  {
    v9 = 305;
    goto LABEL_7;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v19,
          L"}",
          1u) )
  {
    v9 = 306;
    goto LABEL_7;
  }
  v25[0] = 0;
  v24[0] = v25;
  v24[1] = v25;
  if ( !Csl::Path::Assign((Csl::Path *)v24, a2) )
  {
    v10 = 310;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
      (const char *)0x8007000ELL,
      (int)v17);
LABEL_33:
    if ( v24[0] != v25 )
      operator delete(v24[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_35;
  }
  v17 = (const wchar_t *)v19;
  v18 = (v20 - (_BYTE *)v19) >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)v24,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v17) )
  {
    v10 = 311;
    goto LABEL_14;
  }
  v27[0] = v28;
  v27[1] = v28;
  v29[0] = v29;
  v29[1] = v29;
  v29[2] = v29;
  v12 = -1;
  v26 = 0;
  v28[0] = 0;
  v29[3] = 0;
  v17 = (const wchar_t *)v24[0];
  do
    ++v12;
  while ( *((_WORD *)v24[0] + v12) != 0 );
  v18 = v12;
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::Initialize(&v26, v11, &v17) == 0 )
  {
    v13 = 317;
    goto LABEL_31;
  }
  v18 = 7;
  v17 = L"Enabled";
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(&v26, &v17, 1) == 0 )
  {
    v13 = 319;
    goto LABEL_31;
  }
  v14 = *(unsigned int *)(a1 + 16);
  v17 = L"EnableLevel";
  v18 = 11;
  if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(&v26, &v17, v14) == 0 )
  {
    v13 = 320;
    goto LABEL_31;
  }
  v15 = *(unsigned int *)(a1 + 20);
  if ( (_DWORD)v15 != 0 )
  {
    v18 = 11;
    v17 = L"EnableFlags";
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddDwordValue(&v26, &v17, v15) == 0 )
    {
      v13 = 325;
      goto LABEL_31;
    }
  }
  v16 = *(_QWORD *)(a1 + 24);
  if ( v16 != 0 )
  {
    v18 = 15;
    v17 = L"MatchAnyKeyword";
    if ( (unsigned __int8)Container::Manager::Hcs::InjectableRegistryKey::AddQwordValue(&v26, &v17, v16) == 0 )
    {
      v13 = 331;
LABEL_31:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8007000ELL,
        (int)v17);
      utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v29);
      if ( v27[0] != v28 )
        operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_33;
    }
  }
  *(_DWORD *)a3 = v26;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)(a3 + 8),
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v27);
  utl::set<Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>>::operator=(
    (utl::set<Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>> *)(a3 + 40),
    (struct utl::set<Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>> *)v29);
  utl::_Tree<Container::Manager::Hcs::InjectableRegistryValue,Container::Manager::Hcs::InjectableRegistryValue,utl::less<Container::Manager::Hcs::InjectableRegistryValue>,utl::allocator<Container::Manager::Hcs::InjectableRegistryValue>,0>::clear((utl::_Tree<class Container::Manager::Hcs::InjectableRegistryValue, class Container::Manager::Hcs::InjectableRegistryValue, struct utl::less<class Container::Manager::Hcs::InjectableRegistryValue>, class utl::allocator<class Container::Manager::Hcs::InjectableRegistryValue>, 0> *)v29);
  if ( v27[0] != v28 )
    operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
  if ( v24[0] != v25 )
    operator delete(v24[0], (const std::nothrow_t *)&std::nothrow);
  if ( v19 != v21 )
    operator delete(v19, (const std::nothrow_t *)&std::nothrow);
  if ( *(_WORD **)&v22.Data1 != v23 )
    operator delete(*(void **)&v22.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18009ad0c: Container::Manager::Core::Details::`anonymous namespace'::GetContainerOwnerString ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::GetContainerOwnerString(
        int a1,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a2)
{
  __int64 v9; // rdx
  void *v11[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v12[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v11[0] = v12;
  v11[1] = v12;
  v12[0] = 0;
  switch ( a1 )
  {
    case 2:
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v11,
              L"CmService",
              9u) )
      {
        v9 = 459;
        goto LABEL_23;
      }
LABEL_26:
      utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
        a2,
        (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v11);
      if ( v11[0] != v12 )
        operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
      return 0;
    case 3:
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v11,
              L"CmTest",
              6u) )
      {
        v9 = 441;
        goto LABEL_23;
      }
      goto LABEL_26;
    case 4:
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v11,
              L"Sandbox",
              7u) )
      {
        v9 = 423;
        goto LABEL_23;
      }
      goto LABEL_26;
    case 5:
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v11,
              L"WDAG_Browser",
              0xCu) )
      {
        v9 = 429;
        goto LABEL_23;
      }
      goto LABEL_26;
    case 6:
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v11,
              L"WDAG_DPS",
              8u) )
      {
        v9 = 435;
        goto LABEL_23;
      }
      goto LABEL_26;
    case 8:
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v11,
              L"ServicingStack",
              0xEu) )
      {
        v9 = 447;
        goto LABEL_23;
      }
      goto LABEL_26;
    case 9:
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v11,
              L"ManagedWindowsVM",
              0x10u) )
      {
        v9 = 453;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
          (const char *)0x8007000ELL,
          (int)v11[0]);
        if ( v11[0] != v12 )
          operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
        return 2147942414LL;
      }
      goto LABEL_26;
    default:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D5,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x80004005LL,
        (int)v11[0]);
      if ( v11[0] != v12 )
        operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
      return 2147500037LL;
  }
}

// ==================== 0x18009bb34: Container::Manager::Core::Details::`anonymous namespace'::GetSkuTypeString ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::GetSkuTypeString(
        _QWORD *a1,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a2)
{
  __int64 v3; // rdx
  void *v5[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v6[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v5[0] = v6;
  v6[0] = 0;
  v5[1] = v6;
  if ( *a1 == 0x40BBCC40FAEEA97DLL && a1[1] == 0xD54584402709EBALL )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v5,
            L"Win3",
            4u) )
    {
      v3 = 366;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v3,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\configurationbuilder.cpp",
        (const char *)0x8007000ELL,
        (int)v5[0]);
      if ( v5[0] != v6 )
        operator delete(v5[0], (const std::nothrow_t *)&std::nothrow);
      return 2147942414LL;
    }
  }
  else if ( *a1 == 0x47D3E7B1F37E066CLL && a1[1] == 0x745715A8B25C22BDLL )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v5,
            L"ContainerOsPlus",
            0xFu) )
    {
      v3 = 370;
      goto LABEL_19;
    }
  }
  else if ( *a1 == 0x4A9F4B149FCACCA0LL && a1[1] == 0xE2B6DDA2D1A9DE82uLL )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v5,
            L"Win2",
            4u) )
    {
      v3 = 374;
      goto LABEL_19;
    }
  }
  else if ( *a1 == 0x4C7958A56E5339AALL && a1[1] == 0xBC13D37997636694uLL )
  {
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v5,
            L"Professional",
            0xCu) )
    {
      v3 = 378;
      goto LABEL_19;
    }
  }
  else if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
               (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v5,
               L"Custom",
               6u) )
  {
    v3 = 385;
    goto LABEL_19;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a2,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v5);
  if ( v5[0] != v6 )
    operator delete(v5[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800a00a8: Container::Manager::Core::Details::AccumulateQosPolicies(Container::Manager::Core::Details::ActivityQosPolicy &,Container::Manager::Core::Details::ActivityQosPolicy const &) ====================
void __fastcall Container::Manager::Core::Details::AccumulateQosPolicies(
        Container::Manager::Core::Details *this,
        struct Container::Manager::Core::Details::ActivityQosPolicy *a2,
        const struct Container::Manager::Core::Details::ActivityQosPolicy *a3)
{
  unsigned int v3; // eax
  int v6; // ecx
  int v7; // edx
  unsigned int v8; // eax
  unsigned int v9; // eax
  int v10; // eax
  unsigned int v11; // ecx
  unsigned __int8 v12; // al
  char *v13; // rdx
  unsigned int v14; // ecx
  char v15; // al
  unsigned __int8 v16; // cl
  unsigned __int8 v17; // dl
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  int v21; // eax
  unsigned __int8 v22; // dl
  unsigned __int8 v23; // dl
  unsigned __int8 v24; // dl
  unsigned __int8 v25; // dl

  v3 = *(_DWORD *)this;
  v6 = *(_DWORD *)this & 2;
  if ( v6 == 0 && (v3 & 4) == 0 && (v3 & 8) == 0 && (v3 & 0x10) == 0 && (v3 & 1) == 0 )
    goto LABEL_56;
  v7 = *(_DWORD *)a2 & 2;
  if ( v7 != 0 || (*(_BYTE *)a2 & 4) != 0 )
  {
    if ( (*(_BYTE *)a2 & 8) == 0 )
      goto LABEL_19;
LABEL_44:
    if ( (v3 & 8) != 0 )
    {
      v10 = v3 | 8;
      goto LABEL_46;
    }
    v18 = v3;
    if ( (v3 & 4) != 0 )
    {
      *((_BYTE *)this + 4) = 0;
      v18 = v3 & 0xFFFFFFFB;
    }
    if ( (v18 & 2) != 0 )
    {
      *((_BYTE *)this + 4) = 0;
      v18 &= ~2u;
    }
    v19 = v18 & 0xFFFFFFEE;
    *(_DWORD *)this = v19;
    v11 = v19 | 8;
LABEL_54:
    v12 = *((_BYTE *)a2 + 4);
    *(_DWORD *)this = v11;
    goto LABEL_55;
  }
  if ( (*(_BYTE *)a2 & 8) != 0 )
    goto LABEL_44;
  if ( (*(_BYTE *)a2 & 0x10) == 0 && (*(_BYTE *)a2 & 1) == 0 )
  {
    if ( v6 != 0 )
    {
      *((_BYTE *)this + 4) = 0;
      *(_DWORD *)this = v3 & 0xFFFFFFFD;
    }
    v8 = *(_DWORD *)this;
    if ( (*(_DWORD *)this & 4) != 0 )
    {
      *((_BYTE *)this + 4) = 0;
      v8 &= ~4u;
    }
    if ( (v8 & 8) != 0 )
    {
      *((_BYTE *)this + 4) = 0;
      v8 &= ~8u;
    }
    v9 = v8 & 0xFFFFFFEE;
    goto LABEL_29;
  }
LABEL_19:
  if ( (v3 & 8) != 0 )
    goto LABEL_56;
  if ( (*(_BYTE *)a2 & 4) != 0 )
  {
    if ( (v3 & 4) == 0 )
    {
      v13 = (char *)this + 4;
      v14 = v3;
      if ( (v3 & 2) != 0 && (v15 = *v13, (unsigned __int8)*v13 > *((_BYTE *)a2 + 4))
        || (v15 = *((_BYTE *)a2 + 4), (v14 & 2) != 0) )
      {
        *v13 = 0;
        v14 &= ~2u;
      }
      *v13 = v15;
      *(_DWORD *)this = v14 & 0xFFFFFFEA | 4;
      goto LABEL_56;
    }
    v10 = v3 | 4;
LABEL_46:
    v16 = *((_BYTE *)a2 + 4);
    v17 = *((_BYTE *)this + 4);
    *(_DWORD *)this = v10;
    if ( v17 <= v16 )
      v17 = v16;
    *((_BYTE *)this + 4) = v17;
    goto LABEL_56;
  }
  if ( (v3 & 4) != 0 )
  {
    if ( (*(_BYTE *)a2 & 2) == 0 )
      goto LABEL_56;
    v12 = *((_BYTE *)a2 + 4);
    if ( v12 <= *((_BYTE *)this + 4) )
      goto LABEL_56;
    *(_DWORD *)this |= 4u;
LABEL_55:
    *((_BYTE *)this + 4) = v12;
    goto LABEL_56;
  }
  if ( v7 != 0 )
  {
    if ( v6 != 0 )
    {
      v10 = v3 | 2;
      goto LABEL_46;
    }
    *(_DWORD *)this = v3 & 0xFFFFFFEE;
    v11 = v3 & 0xFFFFFFEC | 2;
    goto LABEL_54;
  }
  if ( v6 == 0 )
  {
    if ( (*(_BYTE *)a2 & 0x10) != 0 || (v3 & 0x10) != 0 )
    {
      v9 = v3 & 0xFFFFFFEE | 0x10;
      goto LABEL_29;
    }
    if ( (*(_BYTE *)a2 & 1) != 0 || (v3 & 1) != 0 )
    {
      v9 = v3 | 1;
LABEL_29:
      *(_DWORD *)this = v9;
    }
  }
LABEL_56:
  v20 = *(_DWORD *)this;
  v21 = *(_DWORD *)this & 0x20;
  if ( (*(_BYTE *)a2 & 0x20) != 0 )
  {
    if ( v21 == 0 )
      goto LABEL_64;
    v22 = *((_BYTE *)this + 5);
    v20 |= 0x20u;
    if ( v22 <= *((_BYTE *)a2 + 5) )
      v22 = *((_BYTE *)a2 + 5);
    *((_BYTE *)this + 5) = v22;
  }
  else
  {
    if ( v21 == 0 )
      goto LABEL_64;
    v20 &= ~0x20u;
    *((_BYTE *)this + 5) = 0;
  }
  *(_DWORD *)this = v20;
LABEL_64:
  if ( (*(_BYTE *)a2 & 0x40) != 0 )
  {
    if ( (v20 & 0x40) == 0 )
      goto LABEL_72;
    v23 = *((_BYTE *)this + 8);
    v20 |= 0x40u;
    if ( v23 <= *((_BYTE *)a2 + 8) )
      v23 = *((_BYTE *)a2 + 8);
    *((_DWORD *)this + 2) = v23;
  }
  else
  {
    if ( (v20 & 0x40) == 0 )
      goto LABEL_72;
    v20 &= ~0x40u;
    *((_DWORD *)this + 2) = 5;
  }
  *(_DWORD *)this = v20;
LABEL_72:
  if ( *(char *)a2 < 0 )
  {
    if ( (v20 & 0x80) == 0 )
      goto LABEL_80;
    v24 = *((_BYTE *)this + 12);
    v20 |= 0x80u;
    if ( v24 <= *((_BYTE *)a2 + 12) )
      v24 = *((_BYTE *)a2 + 12);
    *((_BYTE *)this + 12) = v24;
  }
  else
  {
    if ( (v20 & 0x80) == 0 )
      goto LABEL_80;
    v20 &= ~0x80u;
    *((_BYTE *)this + 12) = 8;
  }
  *(_DWORD *)this = v20;
LABEL_80:
  if ( (*(_DWORD *)a2 & 0x100) != 0 )
  {
    if ( (v20 & 0x100) == 0 )
      goto LABEL_87;
    v25 = *((_BYTE *)this + 13);
    v20 |= 0x100u;
    if ( v25 <= *((_BYTE *)a2 + 13) )
      v25 = *((_BYTE *)a2 + 13);
    *((_BYTE *)this + 13) = v25;
  }
  else
  {
    v20 &= ~0x100u;
    *((_BYTE *)this + 13) = 0;
  }
  *(_DWORD *)this = v20;
LABEL_87:
  if ( (*(_DWORD *)a2 & 0x200) != 0 )
    *(_DWORD *)this = v20 | 0x200;
}

// ==================== 0x1800a3970: Container::Manager::Core::Details::ConvertExitInformationToExitReason(Container::Manager::Hcs::ComputeSystemExitInformation const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ConvertExitInformationToExitReason(
        Container::Manager::Core::Details *this,
        const struct Container::Manager::Hcs::ComputeSystemExitInformation *a2)
{
  bool v3; // zf
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx

  if ( *(_DWORD *)this < 2u )
    return 1;
  switch ( *(_DWORD *)this )
  {
    case 2:
      return 7;
    case 3:
      return 6;
    case 4:
      if ( *((_BYTE *)this + 32) == 0 )
        __int2c();
      v9 = *((_DWORD *)this + 2);
      if ( v9 == 0 )
        return 1;
      v10 = v9 - 1;
      if ( v10 != 0 )
      {
        v11 = v10 - 1;
        if ( v11 == 0 )
          return 2;
        v3 = v11 == 1;
        goto LABEL_25;
      }
      return 6;
    default:
      break;
  }
  if ( *(_DWORD *)this != 5 )
  {
    if ( *(_DWORD *)this != 6 )
    {
      v3 = *(_DWORD *)this == 7;
LABEL_25:
      if ( !v3 )
        return 1;
      return 6;
    }
    return 6;
  }
  if ( *((_BYTE *)this + 112) == 0 )
    __int2c();
  v4 = *((_DWORD *)this + 10);
  if ( v4 == 0 )
    return 1;
  v5 = v4 - 1;
  if ( v5 == 0 )
    return 3;
  v6 = v5 - 1;
  if ( v6 == 0 )
    return 3;
  v7 = v6 - 1;
  if ( v7 == 0 )
    return 3;
  if ( v7 != 1 )
    return 1;
  if ( *((_BYTE *)this + 45) == 0 )
    __int2c();
  return (unsigned int)(*((_BYTE *)this + 44) != 0) + 4;
}

// ==================== 0x1800a4d20: Container::Manager::Core::Details::DriverStoreEnumNodeCallback(HDRIVERSTORE__ *,ushort const *,_DRIVERSTORE_NODE_INFOW *,__int64) ====================
__int64 __fastcall Container::Manager::Core::Details::DriverStoreEnumNodeCallback(
        Container::Manager::Core::Details *this,
        struct HDRIVERSTORE__ *a2,
        const unsigned __int16 *a3,
        struct _DRIVERSTORE_NODE_INFOW *a4)
{
  __int64 v5; // rax
  _WORD *v6; // rcx
  const wchar_t *v8; // [rsp+20h] [rbp-30h] BYREF
  __int64 v9; // [rsp+28h] [rbp-28h]
  void *v10[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v11[8]; // [rsp+40h] [rbp-10h] BYREF

  v8 = a3;
  v10[0] = v11;
  v11[0] = 0;
  v10[1] = v11;
  v5 = -1;
  do
    ++v5;
  while ( a3[v5] != 0 );
  v9 = v5;
  if ( Csl::Path::Assign(
         (Csl::Path *)v10,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v8)
    && (v9 = 20,
        v8 = L"System32\\DriverStore",
        Csl::Path::Append(
          (Csl::Path *)v10,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v8)) )
  {
    utl::_Tree<Csl::Path,Csl::Path,utl::less<Csl::Path>,utl::allocator<Csl::Path>,0>::emplace<Csl::Path,0>(a4);
    v6 = v10[0];
    if ( v8 != nullptr )
    {
      if ( v10[0] != v11 )
        operator delete(v10[0], (const std::nothrow_t *)&std::nothrow);
      return 1;
    }
  }
  else
  {
    v6 = v10[0];
  }
  *((_DWORD *)a4 + 8) = -2147024882;
  if ( v6 != v11 )
    operator delete(v6, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800a8ddc: Container::Manager::Core::Details::LogicalStateToExternalState(Container::Manager::Core::Details::ContainerLogicalState) ====================
__int64 __fastcall Container::Manager::Core::Details::LogicalStateToExternalState(
        Container::Manager::Core::Details *this,
        enum Container::Manager::Core::Details::ContainerLogicalState a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  if ( (_DWORD)this != 0 )
  {
    v2 = (_DWORD)this - 1;
    if ( v2 == 0 )
      return 1;
    v3 = v2 - 1;
    if ( v3 == 0 )
      return 2;
    v4 = v3 - 1;
    if ( v4 == 0 )
      return 3;
    v5 = v4 - 1;
    if ( v5 == 0 )
      return 4;
    v6 = v5 - 1;
    if ( v6 == 0 )
      return 5;
    v7 = v6 - 1;
    if ( v7 == 0 )
      return 6;
    v8 = v7 - 1;
    if ( v8 == 0 )
      return 7;
    if ( v8 == 1 )
      return 8;
  }
  return 0;
}

// ==================== 0x1800c5cd8: Container::Manager::Core::Details::`anonymous namespace'::GetBindingsPath ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::GetBindingsPath(
        const unsigned __int16 **a1,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a2)
{
  __int64 v2; // r8
  const unsigned __int16 *v4; // rdx
  __int64 v5; // rdx
  _QWORD v7[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v8[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v9[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v2 = (char *)a1[1] - (char *)*a1;
  v4 = *a1;
  v8[0] = v9;
  v8[1] = v9;
  v9[0] = 0;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v8,
          v4,
          v2 >> 1) )
  {
    v5 = 104;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)0x8007000ELL,
      v7[0]);
    if ( v8[0] != v9 )
      operator delete(v8[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v7[1] = 8;
  v7[0] = L"Bindings";
  if ( !Csl::Path::Append(
          (Csl::Path *)v8,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v7) )
  {
    v5 = 105;
    goto LABEL_5;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a2,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v8);
  if ( v8[0] != v9 )
    operator delete(v8[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800c5e48: Container::Manager::Core::Details::`anonymous namespace'::GetDeploymentPath ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::GetDeploymentPath(
        Csl *a1,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *v6; // rcx
  bool v7; // zf
  int RootLayersPath; // eax
  _QWORD v10[2]; // [rsp+20h] [rbp-50h] BYREF
  _GUID v11; // [rsp+30h] [rbp-40h] BYREF
  _WORD v12[8]; // [rsp+40h] [rbp-30h] BYREF
  void *v13[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v14[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  *(_QWORD *)&v11.Data1 = v12;
  *(_QWORD *)v11.Data4 = v12;
  v12[0] = 0;
  v4 = Csl::GuidToString(a1, &v11, a3);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)v4,
      v10[0]);
LABEL_3:
    v6 = *(void **)&v11.Data1;
    v7 = *(_QWORD *)&v11.Data1 == (_QWORD)v12;
LABEL_4:
    if ( !v7 )
      operator delete(v6, (const std::nothrow_t *)&std::nothrow);
    return v5;
  }
  v14[0] = 0;
  v13[0] = v14;
  v13[1] = v14;
  RootLayersPath = Container::Manager::Core::Details::`anonymous namespace'::GetRootLayersPath((utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v13);
  v5 = RootLayersPath;
  if ( RootLayersPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)RootLayersPath,
      v10[0]);
    if ( v13[0] != v14 )
      operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_3;
  }
  v10[0] = *(_QWORD *)&v11.Data1;
  v10[1] = (__int64)(*(_QWORD *)v11.Data4 - *(_QWORD *)&v11.Data1) >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)v13,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v10) )
  {
    v5 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)0x8007000ELL,
      v10[0]);
    if ( v13[0] != v14 )
      operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
    v6 = *(void **)&v11.Data1;
    v7 = *(_QWORD *)&v11.Data1 == (_QWORD)v12;
    goto LABEL_4;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    a2,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v13);
  if ( v13[0] != v14 )
    operator delete(v13[0], (const std::nothrow_t *)&std::nothrow);
  if ( *(_WORD **)&v11.Data1 != v12 )
    operator delete(*(void **)&v11.Data1, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800c71e4: Container::Manager::Core::Details::`anonymous namespace'::GetRootLayersPath ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::GetRootLayersPath(
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *this,
        Csl::Path *a2)
{
  int AllUsersProfileDirectoryPath; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  bool v6; // zf
  _QWORD v8[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v9[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v9[0] = v10;
  v9[1] = v10;
  v10[0] = 0;
  AllUsersProfileDirectoryPath = Csl::GetAllUsersProfileDirectoryPath((Csl *)v9, a2);
  v4 = AllUsersProfileDirectoryPath;
  if ( AllUsersProfileDirectoryPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x87,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)(unsigned int)AllUsersProfileDirectoryPath,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
LABEL_3:
    if ( !v6 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
    return v4;
  }
  v8[1] = 35;
  v8[0] = L"Microsoft\\Windows\\Containers\\Layers";
  if ( !Csl::Path::Append(
          (Csl::Path *)v9,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v8) )
  {
    v4 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\layermanager.cpp",
      (const char *)0x8007000ELL,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
    goto LABEL_3;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9);
  if ( v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800d5590: Container::Manager::Core::Details::TryEnterCsIterateContainersCallback(Container::Manager::Core::Details::ContainerObject &,void *) ====================
void __fastcall Container::Manager::Core::Details::TryEnterCsIterateContainersCallback(
        RTL_SRWLOCK *this,
        Container::Manager::Core::Details::ContainerObject *a2,
        void *a3)
{
  char *v3; // rbx
  const struct Container::Manager::Core::Details::ActivityQosPolicy *v6; // r8
  struct utl::_TreeNode<Csl::Path> *v7; // rbx
  char v8; // r13
  struct utl::_TreeNode<Csl::Path> *v9; // rdi
  unsigned int v10; // ebp
  __int64 v11; // rsi
  unsigned int *v12; // rcx
  unsigned int v13; // eax
  __m128i *v14; // rcx
  unsigned int v15; // eax
  unsigned int v16; // eax
  int v17; // eax
  _CMS_CLIENT_ID v18; // [rsp+20h] [rbp-78h] BYREF
  __int128 v19[7]; // [rsp+24h] [rbp-74h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  char v22; // [rsp+A8h] [rbp+10h]
  unsigned int v23; // [rsp+B0h] [rbp+18h] BYREF
  _CMS_ACTIVITY_ID v24; // [rsp+B8h] [rbp+20h] BYREF

  v3 = (char *)(this + 57);
  v22 = *((_BYTE *)a2 + 8);
  v23 = *((_DWORD *)a2 + 1);
  AcquireSRWLockExclusive(this + 57);
  *((_DWORD *)v3 + 2) = GetCurrentThreadId();
  if ( **((_BYTE **)this + 153) != 0 )
  {
    v7 = (struct utl::_TreeNode<Csl::Path> *)(this + 64);
    v8 = 0;
    v9 = *((struct utl::_TreeNode<Csl::Path> **)this + 66);
    v10 = v23;
    while ( v9 != v7 )
    {
      v11 = *((_QWORD *)v9 + 3);
      if ( **(_BYTE **)(v11 + 72) != 0 )
      {
        v12 = (unsigned int *)(v11 + 8);
        if ( v22 != 0 )
        {
          v13 = *v12;
          v14 = *(__m128i **)(v11 + 40);
          v23 = v13;
          v24 = *(_DWORD *)(v11 + 4);
          v18 = *(_DWORD *)v11;
          CmTraceProvider::ActivityDelayingCs<_GUID const &,enum _CMS_CLIENT_ID,enum _CMS_ACTIVITY_ID,unsigned long>(
            v14,
            &v18,
            &v24,
            &v23);
          v12 = (unsigned int *)(v11 + 8);
        }
        v15 = *(_DWORD *)(v11 + 32);
        if ( v10 >= v15 )
        {
          CmTraceProvider::ActivityForciblyRevoked<_GUID const &,enum _CMS_CLIENT_ID &,enum _CMS_ACTIVITY_ID &,unsigned long &>(
            *(__m128i **)(v11 + 40),
            (_CMS_CLIENT_ID *)v11,
            (_CMS_ACTIVITY_ID *)(v11 + 4),
            v12);
          v17 = Container::Manager::Core::Details::SleepStudyBlocker::SetBlockerInactive(*(Container::Manager::Core::Details::SleepStudyBlocker **)(v11 + 72));
          if ( v17 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x668,
              (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\activity.cpp",
              (const char *)(unsigned int)v17,
              v18);
          v8 = 1;
        }
        else
        {
          v16 = v15 - v10;
          if ( v16 < *((_DWORD *)a2 + 3) )
            *((_DWORD *)a2 + 3) = v16;
        }
      }
      v9 = utl::_TreeNodeHeader<Csl::Path>::_Traverse(v9, true);
    }
    if ( v8 != 0 )
      Container::Manager::Core::Details::ContainerObject::UpdateDesiredStateAndQueueStateTransitions(
        (Container::Manager::Core::Details::ContainerObject *)this,
        v19,
        v6);
    *((_DWORD *)this + 116) = 0;
    ReleaseSRWLockExclusive(this + 57);
    *(_BYTE *)a2 = 0;
  }
  else
  {
    *((_DWORD *)v3 + 2) = 0;
    ReleaseSRWLockExclusive((PSRWLOCK)v3);
  }
}

// ==================== 0x1800d8a84: Container::Manager::Core::Details::`anonymous namespace'::AddBindMappingsForLXP ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::AddBindMappingsForLXP(
        unsigned __int16 *a1,
        Csl::Path *a2,
        __int64 a3)
{
  int SystemDrivePath; // eax
  unsigned int v7; // ebx
  void *v8; // rcx
  __int64 v10; // rdx
  void *v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int16 *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rdx
  _SECURITY_ATTRIBUTES *v19; // r8
  int DirectoryRecursive; // eax
  const unsigned __int16 **i; // rbx
  __int64 v22; // r8
  const unsigned __int16 *v23; // rdx
  __int64 v24; // rdx
  unsigned __int16 *v25; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h]
  void *v27[2]; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v28[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v29; // [rsp+50h] [rbp-B0h] BYREF
  _WORD *v30; // [rsp+58h] [rbp-A8h]
  _WORD v31[8]; // [rsp+60h] [rbp-A0h] BYREF
  void *v32[2]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v33[8]; // [rsp+80h] [rbp-80h] BYREF
  enum Csl::EnumerateDirectoryOption v34[4]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-60h]
  void *v36[2]; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v37[8]; // [rsp+B8h] [rbp-48h] BYREF
  void *v38; // [rsp+C8h] [rbp-38h] BYREF
  char *v39; // [rsp+D0h] [rbp-30h]
  _WORD v40[8]; // [rsp+D8h] [rbp-28h] BYREF
  void *v41[2]; // [rsp+E8h] [rbp-18h] BYREF
  _WORD v42[12]; // [rsp+F8h] [rbp-8h] BYREF
  void *v43[2]; // [rsp+110h] [rbp+10h] BYREF
  __int16 v44; // [rsp+120h] [rbp+20h] BYREF
  __int64 v45; // [rsp+122h] [rbp+22h]
  int v46; // [rsp+12Ah] [rbp+2Ah]
  __int16 v47; // [rsp+12Eh] [rbp+2Eh]
  __m128i v48; // [rsp+130h] [rbp+30h] BYREF
  __int64 v49; // [rsp+140h] [rbp+40h]
  void *v50[2]; // [rsp+148h] [rbp+48h] BYREF
  __int128 v51; // [rsp+158h] [rbp+58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v27[0] = v28;
  v27[1] = v28;
  v28[0] = 0;
  SystemDrivePath = Csl::GetSystemDrivePath((Csl *)v27, a2);
  v7 = SystemDrivePath;
  if ( SystemDrivePath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)SystemDrivePath,
      (int)v25);
    goto LABEL_3;
  }
  v26 = 25;
  v25 = L"Program Files\\WindowsApps";
  if ( !Csl::Path::Append(
          (Csl::Path *)v27,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v25) )
  {
    v10 = 241;
    goto LABEL_8;
  }
  v25 = a1;
  v12 = -1;
  do
    ++v12;
  while ( a1[v12] != 0 );
  v26 = v12;
  if ( !Csl::Path::Append(
          (Csl::Path *)v27,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v25) )
  {
    v10 = 242;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      (int)v25);
    v11 = v27[0];
    if ( v27[0] == v28 )
      return 2147942414LL;
LABEL_73:
    operator delete(v11, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v35 = -1;
  *(__m128i *)v34 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  v13 = Csl::EnumerateDirectory(
          (Csl *)v27,
          (const Csl::Path *)5,
          (enum Csl::EnumerateDirectoryOption)v34,
          (utl::vector<Csl::Path, class utl::allocator<Csl::Path>> *)L"*.mui",
          v25);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)v13,
      (int)v25);
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v34);
LABEL_3:
    v8 = v27[0];
    if ( v27[0] == v28 )
      return v7;
LABEL_4:
    operator delete(v8, (const std::nothrow_t *)&std::nothrow);
    return v7;
  }
  v31[0] = 0;
  v29 = v31;
  v26 = 16;
  v30 = v31;
  v25 = L"Windows\\System32";
  if ( !Csl::Path::Assign(
          (Csl::Path *)&v29,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v25) )
  {
    v14 = 257;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      (int)v25);
    goto LABEL_70;
  }
  v15 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  v25 = *(unsigned __int16 **)a2;
  v26 = v15 >> 1;
  if ( !Csl::Path::Append(
          (Csl::Path *)&v29,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v25) )
  {
    v14 = 258;
    goto LABEL_18;
  }
  v16 = *(unsigned __int16 **)a3;
  v32[0] = v33;
  v32[1] = v33;
  v17 = -1;
  v33[0] = 0;
  v25 = v16;
  do
    ++v17;
  while ( v16[v17] != 0 );
  v26 = v17;
  if ( !Csl::Path::Assign(
          (Csl::Path *)v32,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v25) )
  {
    v18 = 261;
    goto LABEL_25;
  }
  v25 = v29;
  v26 = v30 - v29;
  if ( !Csl::Path::Append(
          (Csl::Path *)v32,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v25) )
  {
    v18 = 262;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      (int)v25);
LABEL_68:
    if ( v32[0] != v33 )
      operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
LABEL_70:
    if ( v29 != v31 )
      operator delete(v29, (const std::nothrow_t *)&std::nothrow);
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v34);
    v11 = v27[0];
    if ( v27[0] == v28 )
      return 2147942414LL;
    goto LABEL_73;
  }
  DirectoryRecursive = Csl::CreateDirectoryRecursive((LPCWSTR *)v32, nullptr, v19);
  v7 = DirectoryRecursive;
  if ( DirectoryRecursive < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)DirectoryRecursive,
      (int)v25);
    if ( v32[0] != v33 )
      operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
    if ( v29 != v31 )
      operator delete(v29, (const std::nothrow_t *)&std::nothrow);
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v34);
    v8 = v27[0];
    if ( v27[0] == v28 )
      return v7;
    goto LABEL_4;
  }
  for ( i = *(const unsigned __int16 ***)v34; i != *(const unsigned __int16 ***)&v34[2]; i += 4 )
  {
    v22 = (char *)i[1] - (char *)*i;
    v23 = *i;
    v36[0] = v37;
    v36[1] = v37;
    v37[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36,
            v23,
            v22 >> 1) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v25);
      goto LABEL_66;
    }
    v40[0] = 0;
    v38 = v40;
    v39 = (char *)v40;
    if ( !Csl::Path::GetFileName(
            (Csl::Path *)i,
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v38) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x116,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v25);
      goto LABEL_59;
    }
    v41[0] = v42;
    v41[1] = v42;
    v42[0] = 0;
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v41,
            v29,
            v30 - v29) )
    {
      v24 = 281;
      goto LABEL_62;
    }
    v25 = (unsigned __int16 *)v38;
    v26 = (v39 - (_BYTE *)v38) >> 1;
    if ( !Csl::Path::Append(
            (Csl::Path *)v41,
            (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v25) )
    {
      v24 = 282;
LABEL_62:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v25);
      goto LABEL_57;
    }
    v43[0] = &v44;
    v45 = 0;
    v46 = 0;
    v43[1] = &v44;
    v47 = 0;
    v50[0] = &v51;
    v51 = 0;
    v50[1] = &v51;
    v44 = 0;
    v48 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
    v49 = -1;
    LOWORD(v51) = 0;
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v50,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v36);
    utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
      (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v43,
      (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v41);
    if ( !utl::vector<Container::Manager::Core::Details::BindMapping,utl::allocator<Container::Manager::Core::Details::BindMapping>>::emplace_back<Container::Manager::Core::Details::BindMapping,0>(
            *(utl::vector<Container::Manager::Core::Details::BindMapping, class utl::allocator<Container::Manager::Core::Details::BindMapping>> **)(a3 + 16),
            (Container::Manager::Core::Details::BindMapping *)v43) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x120,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        (int)v25);
      if ( v50[0] != &v51 )
        operator delete(v50[0], (const std::nothrow_t *)&std::nothrow);
      utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v48);
      if ( v43[0] != &v44 )
        operator delete(v43[0], (const std::nothrow_t *)&std::nothrow);
LABEL_57:
      if ( v41[0] != v42 )
        operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
LABEL_59:
      if ( v38 != v40 )
        operator delete(v38, (const std::nothrow_t *)&std::nothrow);
LABEL_66:
      if ( v36[0] != v37 )
        operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
      goto LABEL_68;
    }
    if ( v50[0] != &v51 )
      operator delete(v50[0], (const std::nothrow_t *)&std::nothrow);
    utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)&v48);
    if ( v43[0] != &v44 )
      operator delete(v43[0], (const std::nothrow_t *)&std::nothrow);
    if ( v41[0] != v42 )
      operator delete(v41[0], (const std::nothrow_t *)&std::nothrow);
    if ( v38 != v40 )
      operator delete(v38, (const std::nothrow_t *)&std::nothrow);
    if ( v36[0] != v37 )
      operator delete(v36[0], (const std::nothrow_t *)&std::nothrow);
  }
  if ( v32[0] != v33 )
    operator delete(v32[0], (const std::nothrow_t *)&std::nothrow);
  if ( v29 != v31 )
    operator delete(v29, (const std::nothrow_t *)&std::nothrow);
  utl::vector<Container::Manager::Core::Details::OverlayDirectory,utl::allocator<Container::Manager::Core::Details::OverlayDirectory>>::_Uninit((utl::vector<struct Container::Manager::Core::Details::OverlayDirectory, class utl::allocator<struct Container::Manager::Core::Details::OverlayDirectory>> *)v34);
  if ( v27[0] != v28 )
    operator delete(v27[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800d9164: Container::Manager::Core::Details::`anonymous namespace'::AddPreferredUILanguages ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::AddPreferredUILanguages(
        char a1,
        utl::_TreeNodeHeader<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *a2)
{
  const char *v4; // r9
  __int64 v5; // rdx
  unsigned __int64 v7; // r14
  WCHAR *v8; // rax
  WCHAR *v9; // rbx
  const std::nothrow_t *v10; // rdx
  const char *v11; // r9
  __int64 v12; // rdx
  const std::nothrow_t *v13; // rdx
  unsigned int LastError; // edi
  ULONG v15; // edi
  const unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // [rsp+20h] [rbp-30h]
  void *v20; // [rsp+30h] [rbp-20h] BYREF
  char *v21; // [rsp+38h] [rbp-18h]
  _WORD v22[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  ULONG pcchLanguagesBuffer; // [rsp+80h] [rbp+30h] BYREF
  ULONG pulNumLanguages; // [rsp+90h] [rbp+40h] BYREF

  pcchLanguagesBuffer = 0;
  pulNumLanguages = 0;
  if ( a1 != 0 )
  {
    if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, nullptr, &pcchLanguagesBuffer) )
    {
      v5 = 380;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v5,
               (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
               v4);
    }
  }
  else if ( !GetSystemPreferredUILanguages(8u, &pulNumLanguages, nullptr, &pcchLanguagesBuffer) )
  {
    v5 = 387;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
             v4);
  }
  v7 = 2LL * pcchLanguagesBuffer;
  v8 = (WCHAR *)operator new[](v7, (const std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 == nullptr )
  {
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x187,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      v19);
    return LastError;
  }
  memset_0(v8, 0, v7);
  if ( a1 == 0 )
  {
    if ( !GetSystemPreferredUILanguages(8u, &pulNumLanguages, v9, &pcchLanguagesBuffer) )
    {
      v12 = 406;
      goto LABEL_13;
    }
LABEL_15:
    v15 = 0;
    if ( pcchLanguagesBuffer == 1 )
    {
LABEL_26:
      operator delete(v9, v10);
      return 0;
    }
    while ( 1 )
    {
      v22[0] = 0;
      v20 = v22;
      v21 = (char *)v22;
      v16 = &v9[v15];
      if ( v16 != nullptr )
      {
        v17 = -1;
        do
          ++v17;
        while ( v16[v17] != 0 );
      }
      else
      {
        v17 = 0;
      }
      if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
              (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v20,
              v16,
              v17) )
        break;
      v15 += ((v21 - (_BYTE *)v20) >> 1) + 1;
      utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,Marshal::CaseInsensitiveLess,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,0>::insert(a2);
      if ( v19 == 0 )
      {
        v18 = 419;
        goto LABEL_28;
      }
      if ( v20 != v22 )
        operator delete(v20, (const std::nothrow_t *)&std::nothrow);
      if ( v15 >= pcchLanguagesBuffer - 1 )
        goto LABEL_26;
    }
    v18 = 414;
LABEL_28:
    LastError = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      v19);
    if ( v20 != v22 )
      operator delete(v20, (const std::nothrow_t *)&std::nothrow);
    goto LABEL_14;
  }
  if ( GetUserPreferredUILanguages(8u, &pulNumLanguages, v9, &pcchLanguagesBuffer) )
    goto LABEL_15;
  v12 = 399;
LABEL_13:
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v12,
                (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
                v11);
LABEL_14:
  operator delete(v9, v13);
  return LastError;
}

// ==================== 0x1800da538: Container::Manager::Core::Details::`anonymous namespace'::GetLanguageInformation ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::GetLanguageInformation(
        utl::set<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct Marshal::CaseInsensitiveLess, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *this,
        utl::set<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct Marshal::CaseInsensitiveLess, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  HRESULT v7; // eax
  HRESULT v8; // eax
  int v9; // edx
  unsigned int v10; // r8d
  HSTRING v11; // rcx
  int ActivationFactory; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // [rsp+20h] [rbp-59h] BYREF
  __int64 v29; // [rsp+28h] [rbp-51h] BYREF
  void *v30[2]; // [rsp+30h] [rbp-49h] BYREF
  _WORD v31[8]; // [rsp+40h] [rbp-39h] BYREF
  HSTRING v32; // [rsp+50h] [rbp-29h] BYREF
  _QWORD v33[4]; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v34[4]; // [rsp+78h] [rbp-1h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp+1Fh] BYREF
  HSTRING string; // [rsp+B0h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v34[0] = v34;
  v34[1] = v34;
  v34[2] = v34;
  v34[3] = 0;
  v4 = Container::Manager::Core::Details::`anonymous namespace'::AddPreferredUILanguages(
         1,
         (utl::_TreeNodeHeader<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)v34);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 451;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)v4,
      v28);
LABEL_44:
    utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)v34);
    return v5;
  }
  v4 = Container::Manager::Core::Details::`anonymous namespace'::AddPreferredUILanguages(
         0,
         (utl::_TreeNodeHeader<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)v34);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 452;
    goto LABEL_5;
  }
  v7 = CoInitializeEx(nullptr, 0);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x128B,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v7,
      v28);
  string = nullptr;
  v8 = WindowsCreateStringReference(L"Windows.Media.SpeechRecognition.SpeechRecognizer", 0x30u, &hstringHeader, &string);
  if ( v8 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8, v9, v10);
    __debugbreak();
  }
  v11 = string;
  string = nullptr;
  v28 = 0;
  ActivationFactory = RoGetActivationFactory(v11, &GUID_87a35eac_a7dc_4b0b_bcc9_24f47c0b7ebf, &v28);
  v5 = ActivationFactory;
  if ( ActivationFactory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CC,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)ActivationFactory,
      v28);
    v13 = v28;
    if ( v28 != 0 )
    {
      v28 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
LABEL_43:
    CoUninitialize();
    goto LABEL_44;
  }
  v29 = 0;
  v14 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 48LL))(v28, &v29);
  v5 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)(unsigned int)v14,
      v28);
    v15 = v29;
    if ( v29 != 0 )
    {
      v29 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = v28;
    if ( v28 != 0 )
    {
      v28 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_43;
  }
  v33[0] = v33;
  v33[1] = v33;
  v33[2] = v33;
  v33[3] = 0;
  if ( v29 != 0 )
  {
    v32 = nullptr;
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v29 + 48LL))(v29, &v32);
    v5 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1D7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)(unsigned int)v17,
        v28);
      utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)v33);
      v18 = v29;
      if ( v29 != 0 )
      {
        v29 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = v28;
      if ( v28 != 0 )
      {
        v28 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      goto LABEL_43;
    }
    v30[0] = v31;
    v30[1] = v31;
    v31[0] = 0;
    StringRawBuffer = WindowsGetStringRawBuffer(v32, nullptr);
    if ( StringRawBuffer != nullptr )
    {
      v21 = -1;
      do
        ++v21;
      while ( StringRawBuffer[v21] != 0 );
    }
    else
    {
      v21 = 0;
    }
    if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
            (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
            StringRawBuffer,
            v21) )
    {
      v5 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DA,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        v28);
      if ( v30[0] != v31 )
        operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
      utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)v33);
      v22 = v29;
      if ( v29 != 0 )
      {
        v29 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
LABEL_41:
      v24 = v28;
      if ( v28 != 0 )
      {
        v28 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
      }
      goto LABEL_43;
    }
    utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,Marshal::CaseInsensitiveLess,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,0>::insert((utl::_TreeNodeHeader<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *)v33);
    if ( hstringHeader.Reserved.Reserved1 == nullptr )
    {
      v5 = 0x8007000E;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1DE,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)0x8007000ELL,
        v28);
      if ( v30[0] != v31 )
        operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
      utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)v33);
      v23 = v29;
      if ( v29 != 0 )
      {
        v29 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
      goto LABEL_41;
    }
    if ( v30[0] != v31 )
      operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
  }
  utl::set<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,Marshal::CaseInsensitiveLess,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::operator=(
    this,
    (struct utl::set<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct Marshal::CaseInsensitiveLess, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)v34);
  utl::set<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,Marshal::CaseInsensitiveLess,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>>::operator=(
    a2,
    (struct utl::set<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct Marshal::CaseInsensitiveLess, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>> *)v33);
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)v33);
  v26 = v29;
  if ( v29 != 0 )
  {
    v29 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  v27 = v28;
  if ( v28 != 0 )
  {
    v28 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  CoUninitialize();
  utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>::~_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>,utl::less<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,utl::allocator<utl::pair<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>> const,unsigned long>>,0>((utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>, struct utl::less<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, class utl::allocator<struct utl::pair<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> const, unsigned long>>, 0> *)v34);
  return 0;
}

// ==================== 0x1800ddc40: Container::Manager::Core::Details::`anonymous namespace'::LxpPackageEnumCallback ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::LxpPackageEnumCallback(
        __int64 a1,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5)
{
  unsigned __int64 v8; // r8
  unsigned int v9; // ebx
  void *v10; // rcx
  bool v11; // zf
  int v13; // eax
  _WORD *v14; // rcx
  void *v15[2]; // [rsp+20h] [rbp-20h] BYREF
  _WORD v16[8]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  v16[0] = 0;
  v15[0] = v16;
  v15[1] = v16;
  if ( a3 != nullptr )
  {
    v8 = -1;
    do
      ++v8;
    while ( a3[v8] != 0 );
  }
  else
  {
    v8 = 0;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15,
          a3,
          v8) )
  {
    v9 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
      (const char *)0x8007000ELL,
      (int)v15[0]);
    v10 = v15[0];
    v11 = v15[0] == v16;
LABEL_8:
    if ( !v11 )
      operator delete(v10, (const std::nothrow_t *)&std::nothrow);
    return v9;
  }
  if ( utl::_Tree<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>,Marshal::CaseInsensitiveLess,utl::allocator<utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>>,0>::contains<void>(
         *(utl::_Tree<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>, struct Marshal::CaseInsensitiveLess, class utl::allocator<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>>, 0> **)(a1 + 8),
         (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v15) )
  {
    v13 = Container::Manager::Core::Details::`anonymous namespace'::AddBindMappingsForLXP(a2, (Csl::Path *)v15, a1);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x152,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\specialization.cpp",
        (const char *)(unsigned int)v13,
        (int)v15[0]);
      v10 = v15[0];
      v11 = v15[0] == v16;
      goto LABEL_8;
    }
  }
  v14 = v15[0];
  *a5 = 1;
  if ( v14 != v16 )
    operator delete(v14, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800edb4c: Container::Manager::Core::Details::`anonymous namespace'::GetRootBaseImagesPath ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::GetRootBaseImagesPath(
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *this,
        Csl::Path *a2)
{
  int AllUsersProfileDirectoryPath; // eax
  unsigned int v4; // ebx
  void *v5; // rcx
  bool v6; // zf
  _QWORD v8[2]; // [rsp+20h] [rbp-30h] BYREF
  void *v9[2]; // [rsp+30h] [rbp-20h] BYREF
  _WORD v10[8]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v9[0] = v10;
  v9[1] = v10;
  v10[0] = 0;
  AllUsersProfileDirectoryPath = Csl::GetAllUsersProfileDirectoryPath((Csl *)v9, a2);
  v4 = AllUsersProfileDirectoryPath;
  if ( AllUsersProfileDirectoryPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x43,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)(unsigned int)AllUsersProfileDirectoryPath,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
LABEL_3:
    if ( !v6 )
      operator delete(v5, (const std::nothrow_t *)&std::nothrow);
    return v4;
  }
  v8[1] = 39;
  v8[0] = L"Microsoft\\Windows\\Containers\\BaseImages";
  if ( !Csl::Path::Append(
          (Csl::Path *)v9,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v8) )
  {
    v4 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\baseimage.cpp",
      (const char *)0x8007000ELL,
      v8[0]);
    v5 = v9[0];
    v6 = v9[0] == v10;
    goto LABEL_3;
  }
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    this,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v9);
  if ( v9[0] != v10 )
    operator delete(v9[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1800f8ec8: Container::Manager::Core::Details::SelectSingleStepQosStateTransition(Container::Manager::Core::Details::ComputeSystemQosState const &,Container::Manager::Core::Details::ComputeSystemQosState const &) ====================
__int64 __fastcall Container::Manager::Core::Details::SelectSingleStepQosStateTransition(
        Container::Manager::Core::Details *this,
        const struct Container::Manager::Core::Details::ComputeSystemQosState *a2,
        const struct Container::Manager::Core::Details::ComputeSystemQosState *a3)
{
  int v3; // eax
  int v5; // r8d
  int v6; // ecx
  __int64 result; // rax
  unsigned int v8; // r8d
  unsigned int v9; // ecx

  v3 = *(_DWORD *)this;
  v5 = *(_DWORD *)a2;
  v6 = *(_DWORD *)this ^ *(_DWORD *)a2;
  if ( v3 == *(_DWORD *)a2 )
  {
    if ( (v3 & 2) != 0 && (v5 & 2) != 0 && *((_BYTE *)this + 4) != *((_BYTE *)a2 + 4) )
    {
      return 2;
    }
    else if ( (v3 & 4) != 0 && (v5 & 4) != 0 && *((_BYTE *)this + 4) != *((_BYTE *)a2 + 4) )
    {
      return 4;
    }
    else if ( (v3 & 8) != 0 && (v5 & 8) != 0 && *((_BYTE *)this + 4) != *((_BYTE *)a2 + 4) )
    {
      return 8;
    }
    else if ( (v3 & 0x20) != 0 && (v5 & 0x20) != 0 && *((_BYTE *)this + 5) != *((_BYTE *)a2 + 5) )
    {
      return 32;
    }
    else if ( (v3 & 0x40) != 0 && (v5 & 0x40) != 0 && *((_DWORD *)this + 2) != *((_DWORD *)a2 + 2) )
    {
      return 64;
    }
    else if ( (v3 & 0x80u) == 0 || (v5 & 0x80u) == 0 || *((_BYTE *)this + 12) == *((_BYTE *)a2 + 12) )
    {
      if ( (v3 & 0x100) != 0 && (v5 & 0x100) != 0 )
        return *((_BYTE *)a2 + 13) != *((_BYTE *)this + 13) ? 0x100 : 0;
      else
        return 0;
    }
    else
    {
      return 128;
    }
  }
  else if ( (v6 & 0x1E) == 0 || (_DWORD)(result = v3 & 0x1E) == 0 )
  {
    v8 = v6 & v5;
    if ( v8 == 0 )
      v8 = v6;
    _BitScanForward(&v9, v8);
    return (unsigned int)(1 << v9);
  }
  return result;
}

// ==================== 0x180105438: Container::Manager::Core::Details::`anonymous namespace'::WriteToFile ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::WriteToFile(LPCWSTR *a1, __int64 a2)
{
  HANDLE FileW; // rax
  const char *v4; // r9
  HANDLE v5; // rbx
  const char *v7; // r9
  unsigned int LastError; // edi
  int v9; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD NumberOfBytesWritten; // [rsp+50h] [rbp+8h] BYREF
  HANDLE hFile; // [rsp+60h] [rbp+18h] BYREF

  hFile = (HANDLE)-1LL;
  FileW = CreateFileW(*a1, 2u, 0, nullptr, 2u, 0x80000000, nullptr);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hFile,
    FileW);
  v5 = hFile;
  if ( hFile == (HANDLE)-1LL )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4D,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
             v4);
  NumberOfBytesWritten = 0;
  if ( !WriteFile(hFile, *(LPCVOID *)a2, *(_DWORD *)(a2 + 8) - *(_DWORD *)a2, &NumberOfBytesWritten, nullptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x54,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
                  v7);
LABEL_5:
    if ( v5 != nullptr )
      CloseHandle(v5);
    return LastError;
  }
  if ( NumberOfBytesWritten != *(_DWORD *)(a2 + 8) - *(_DWORD *)a2 )
  {
    LastError = 0x80004005;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\bindingstore.cpp",
      (const char *)0x80004005LL,
      v9);
    goto LABEL_5;
  }
  if ( v5 != nullptr )
    CloseHandle(v5);
  return 0;
}

// ==================== 0x1801061bc: Container::Manager::Core::Details::ConfigureLayerForNetworkDebugging(Csl::Path const &,Container::Manager::Core::Details::NetworkDebugConfiguration const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ConfigureLayerForNetworkDebugging(
        Container::Manager::Core::Details *this,
        const unsigned __int16 **a2,
        const Container::Manager::Core::Details::NetworkDebugConfiguration *a3)
{
  Csl *v5; // rcx
  int v6; // edi
  const unsigned __int16 *v7; // r8
  __int64 v8; // rdx
  unsigned __int16 *v9; // rcx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  __int64 v14; // rdx
  const unsigned __int16 *v15; // r8
  int v16; // eax
  __int64 v17; // rdx
  const unsigned __int16 *v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  const unsigned __int16 *v21; // r8
  int v22; // eax
  unsigned __int16 *v23; // [rsp+28h] [rbp-29h] BYREF
  _WORD *v24; // [rsp+30h] [rbp-21h]
  _WORD v25[8]; // [rsp+38h] [rbp-19h] BYREF
  Csl::Path *v26[2]; // [rsp+48h] [rbp-9h] BYREF
  _WORD v27[8]; // [rsp+58h] [rbp+7h] BYREF
  Csl::Path *v28[2]; // [rsp+68h] [rbp+17h] BYREF
  _WORD v29[8]; // [rsp+78h] [rbp+27h] BYREF
  Csl::Path *v30[2]; // [rsp+88h] [rbp+37h] BYREF
  _WORD v31[8]; // [rsp+98h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v23 = v25;
  v24 = v25;
  v5 = (Csl *)*((unsigned int *)a2 + 16);
  v25[0] = 0;
  v6 = Csl::UlongToString(
         v5,
         (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v23,
         a3);
  if ( v6 < 0 )
  {
    v8 = 178;
    goto LABEL_3;
  }
  v6 = Container::Manager::Core::Details::RunBcdEditCommandEx(this, (const Csl::Path *)L"/set {default} debug yes", v7);
  if ( v6 < 0 )
  {
    v8 = 181;
    goto LABEL_3;
  }
  v6 = Container::Manager::Core::Details::RunBcdEditCommandEx(
         this,
         (const Csl::Path *)L"/set {dbgsettings} dhcp off",
         v11);
  if ( v6 < 0 )
  {
    v8 = 182;
    goto LABEL_3;
  }
  v6 = Container::Manager::Core::Details::RunBcdEditCommandEx(
         this,
         (const Csl::Path *)L"/set {dbgsettings} debugtype NET",
         v12);
  if ( v6 < 0 )
  {
    v8 = 183;
    goto LABEL_3;
  }
  v6 = Container::Manager::Core::Details::RunBcdEditCommandEx(
         this,
         (const Csl::Path *)L"/set {default} loadoptions NO_KDNIC",
         v13);
  if ( v6 < 0 )
  {
    v8 = 184;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)v6,
      (int)v23);
    v9 = v23;
    if ( v23 == v25 )
      return (unsigned int)v6;
LABEL_4:
    operator delete(v9, (const std::nothrow_t *)&std::nothrow);
    return (unsigned int)v6;
  }
  v27[0] = 0;
  v26[0] = (Csl::Path *)v27;
  v26[1] = (Csl::Path *)v27;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v26,
          L"/set {dbgsettings} hostip ",
          0x1Au) )
  {
    v14 = 188;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)0x8007000ELL,
      (int)v23);
LABEL_42:
    if ( (_WORD *)v26[0] != v27 )
      operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
    if ( v23 != v25 )
      operator delete(v23, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v26,
          *a2,
          a2[1] - *a2) )
  {
    v14 = 189;
    goto LABEL_16;
  }
  v16 = Container::Manager::Core::Details::RunBcdEditCommandEx(this, v26[0], v15);
  v6 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBE,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)v16,
      (int)v23);
    goto LABEL_21;
  }
  v29[0] = 0;
  v28[0] = (Csl::Path *)v29;
  v28[1] = (Csl::Path *)v29;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v28,
          L"/set {dbgsettings} port ",
          0x18u) )
  {
    v17 = 194;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)0x8007000ELL,
      (int)v23);
LABEL_40:
    if ( (_WORD *)v28[0] != v29 )
      operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_42;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v28,
          v23,
          v24 - v23) )
  {
    v17 = 195;
    goto LABEL_27;
  }
  v19 = Container::Manager::Core::Details::RunBcdEditCommandEx(this, v28[0], v18);
  v6 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC4,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)v19,
      (int)v23);
LABEL_32:
    if ( (_WORD *)v28[0] != v29 )
      operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
LABEL_21:
    if ( (_WORD *)v26[0] != v27 )
      operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
    v9 = v23;
    if ( v23 == v25 )
      return (unsigned int)v6;
    goto LABEL_4;
  }
  v31[0] = 0;
  v30[0] = (Csl::Path *)v31;
  v30[1] = (Csl::Path *)v31;
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::assign(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
          L"/set {dbgsettings} key ",
          0x17u) )
  {
    v20 = 200;
    goto LABEL_38;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v30,
          a2[4],
          a2[5] - a2[4]) )
  {
    v20 = 201;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)0x8007000ELL,
      (int)v23);
    if ( (_WORD *)v30[0] != v31 )
      operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_40;
  }
  v22 = Container::Manager::Core::Details::RunBcdEditCommandEx(this, v30[0], v21);
  v6 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)v22,
      (int)v23);
    if ( (_WORD *)v30[0] != v31 )
      operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_32;
  }
  if ( (_WORD *)v30[0] != v31 )
    operator delete(v30[0], (const std::nothrow_t *)&std::nothrow);
  if ( (_WORD *)v28[0] != v29 )
    operator delete(v28[0], (const std::nothrow_t *)&std::nothrow);
  if ( (_WORD *)v26[0] != v27 )
    operator delete(v26[0], (const std::nothrow_t *)&std::nothrow);
  if ( v23 != v25 )
    operator delete(v23, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1801065fc: Container::Manager::Core::Details::ConfigureLayerForSerialDebugging(Csl::Path const &,Container::Manager::Core::Details::SerialDebugConfiguration const &) ====================
__int64 __fastcall Container::Manager::Core::Details::ConfigureLayerForSerialDebugging(
        Container::Manager::Core::Details *this,
        const Csl::Path *a2,
        const Container::Manager::Core::Details::SerialDebugConfiguration *a3)
{
  int v5; // esi
  const unsigned __int16 *v6; // r8
  __int64 v7; // rdx
  const unsigned __int16 *v9; // r8
  int v10; // ebx
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)a2 + 4) == *((_QWORD *)a2 + 5) )
  {
    v10 = Container::Manager::Core::Details::RunBcdEditCommandEx(
            this,
            (const Csl::Path *)L"/dbgsettings serial debugport:1 baudrate:115200",
            (const unsigned __int16 *)a3);
    if ( v10 < 0 )
    {
      v11 = 141;
      goto LABEL_10;
    }
  }
  else
  {
    v5 = Container::Manager::Core::Details::RunBcdEditCommandEx(
           this,
           (const Csl::Path *)L"/set {default} loadoptions \"systemwatchdogpolicy=disabled\"",
           (const unsigned __int16 *)a3);
    if ( v5 < 0 )
    {
      v7 = 118;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
        (const char *)(unsigned int)v5,
        v12);
      return (unsigned int)v5;
    }
    v5 = Container::Manager::Core::Details::RunBcdEditCommandEx(
           this,
           (const Csl::Path *)L"/set {default} custom:0x2500013a 0",
           v6);
    if ( v5 < 0 )
    {
      v7 = 122;
      goto LABEL_4;
    }
    if ( *(_QWORD *)a2 != *((_QWORD *)a2 + 1) )
    {
      v10 = Container::Manager::Core::Details::RunBcdEditCommandEx(
              this,
              (const Csl::Path *)L"/dbgsettings serial debugport:2 baudrate:115200",
              v9);
      if ( v10 < 0 )
      {
        v11 = 132;
LABEL_10:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
          (const char *)(unsigned int)v10,
          v12);
        return (unsigned int)v10;
      }
    }
  }
  return 0;
}

// ==================== 0x180109138: Container::Manager::Core::Details::RunBcdEditCommandEx(Csl::Path const &,ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Container::Manager::Core::Details::RunBcdEditCommandEx(
        const unsigned __int16 **this,
        const Csl::Path *a2,
        const unsigned __int16 *a3)
{
  int SystemDirectoryPath; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  unsigned int *v10; // r8
  utl::vector<unsigned char, class utl::allocator<unsigned char>> *v11; // r9
  int v12; // eax
  _QWORD v13[2]; // [rsp+20h] [rbp-50h] BYREF
  void *v14[2]; // [rsp+30h] [rbp-40h] BYREF
  _WORD v15[8]; // [rsp+40h] [rbp-30h] BYREF
  void *v16[2]; // [rsp+50h] [rbp-20h] BYREF
  _WORD v17[8]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  char *v19; // [rsp+A0h] [rbp+30h] BYREF

  v16[0] = v17;
  v16[1] = v17;
  v17[0] = 0;
  SystemDirectoryPath = Csl::GetSystemDirectoryPath((Csl *)v16, a2);
  v6 = SystemDirectoryPath;
  if ( SystemDirectoryPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)SystemDirectoryPath,
      v13[0]);
LABEL_3:
    if ( v16[0] != v17 )
      operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
    return v6;
  }
  v13[0] = L"bcdedit.exe";
  v13[1] = 11;
  if ( !Csl::Path::Append(
          (Csl::Path *)v16,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v13) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)0x8007000ELL,
      v13[0]);
LABEL_23:
    if ( v16[0] != v17 )
      operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v14[0] = v15;
  v14[1] = v15;
  v15[0] = 0;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v16);
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
          L" /store ",
          8u) )
  {
    v8 = 69;
    goto LABEL_21;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
          *this,
          *(this + 1) - *this) )
  {
    v8 = 70;
    goto LABEL_21;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
          L" ",
          1u) )
  {
    v8 = 71;
    goto LABEL_21;
  }
  if ( a2 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( *((_WORD *)a2 + v9) != 0 );
  }
  else
  {
    v9 = 0;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v14,
          (const unsigned __int16 *)a2,
          v9) )
  {
    v8 = 72;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)0x8007000ELL,
      v13[0]);
    if ( v14[0] != v15 )
      operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_23;
  }
  LODWORD(v19) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_UndockedWindowsSandboxParity> *)&`wil::Feature<__WilFeatureTraits_Feature_UndockedWindowsSandboxParity>::GetImpl'::`2'::impl) )
    v12 = Csl::ExecuteCommandLine(
            (Csl *)v14,
            (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v19,
            v10,
            v11,
            v13[0]);
  else
    v12 = Csl::ExecuteCommandLine_Original(
            (Csl *)v14,
            (const utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)&v19,
            v10,
            (unsigned int)v11);
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
      (const char *)(unsigned int)v12,
      v13[0]);
    goto LABEL_31;
  }
  if ( (_DWORD)v19 != 0 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x4E,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debug.cpp",
           (const char *)(unsigned int)v19,
           v13[0]);
LABEL_31:
    if ( v14[0] != v15 )
      operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_3;
  }
  if ( v14[0] != v15 )
    operator delete(v14[0], (const std::nothrow_t *)&std::nothrow);
  if ( v16[0] != v17 )
    operator delete(v16[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x18010a4c0: Container::Manager::Core::Details::`anonymous namespace'::GetBatchedBindingBytesFromBindingString ====================
__int64 __fastcall Container::Manager::Core::Details::`anonymous namespace'::GetBatchedBindingBytesFromBindingString(
        __int64 a1,
        utl::vector<_GUID, class utl::allocator<_GUID>> *a2,
        utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *a3)
{
  void *v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  int v10; // eax
  void *v11[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+30h] [rbp-30h]
  void *v13; // [rsp+38h] [rbp-28h] BYREF
  char *v14; // [rsp+40h] [rbp-20h]
  _WORD v15[12]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  unsigned __int64 v17; // [rsp+70h] [rbp+10h] BYREF

  v13 = v15;
  v14 = (char *)v15;
  v4 = *(void **)a1;
  v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1;
  v15[0] = 0;
  v11[1] = (void *)(v5 >> 1);
  v11[0] = v4;
  if ( !Csl::LowercaseString(
          (Csl *)v11,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v13,
          a3) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
      (const char *)0x8007000ELL,
      (int)v11[0]);
LABEL_18:
    if ( v13 != v15 )
      operator delete(v13, (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v17 = 0;
  v6 = BfGenerateBatchedConfig(v13, 2 * (unsigned int)((v14 - (_BYTE *)v13) >> 1), 0, &v17);
  v7 = v6;
  if ( v6 != -1879048187 )
  {
    if ( v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
        (const char *)(unsigned int)v6,
        (int)v11[0]);
LABEL_6:
    if ( v13 != v15 )
      operator delete(v13, (const std::nothrow_t *)&std::nothrow);
    return v7;
  }
  v12 = -1;
  *(__m128i *)v11 = *(__m128i *)&_xmm_ffffffffffffffffffffffffffffffff;
  if ( !utl::vector<unsigned char,utl::allocator<unsigned char>>::resize(
          (utl::vector<unsigned char, class utl::allocator<unsigned char>> *)v11,
          v17) )
  {
    v9 = 145;
    goto LABEL_16;
  }
  v10 = BfGenerateBatchedConfig(v13, 2 * (unsigned int)((v14 - (_BYTE *)v13) >> 1), v11[0], &v17);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x97,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
      (const char *)(unsigned int)v10,
      (int)v11[0]);
    if ( v11[0] != (void *)-1LL )
      operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_6;
  }
  if ( !utl::vector<unsigned char,utl::allocator<unsigned char>>::resize(
          (utl::vector<unsigned char, class utl::allocator<unsigned char>> *)v11,
          v17) )
  {
    v9 = 155;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\silo.cpp",
      (const char *)0x8007000ELL,
      (int)v11[0]);
    if ( v11[0] != (void *)-1LL )
      operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_18;
  }
  utl::vector<_GUID,utl::allocator<_GUID>>::operator=(a2, (struct utl::vector<_GUID, class utl::allocator<_GUID>> *)v11);
  if ( v11[0] != (void *)-1LL )
    operator delete(v11[0], (const std::nothrow_t *)&std::nothrow);
  if ( v13 != v15 )
    operator delete(v13, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x180112f24: Container::Manager::Core::Details::EnableOrDisableContainerDebugRegistrySettings(Container::Manager::Core::Details::DebugSettings const &) ====================
__int64 __fastcall Container::Manager::Core::Details::EnableOrDisableContainerDebugRegistrySettings(
        Container::Manager::Core::Details *this,
        const Container::Manager::Core::Details::DebugSettings *a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // eax
  const Csl::RegistryTransaction *v6; // rdx
  const struct utl::optional<bool> *v7; // r9
  unsigned int v8; // ebx
  __int64 v9; // rdx
  const Csl::RegistryTransaction *v10; // rdx
  const struct utl::optional<class utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>>> *v11; // r9
  unsigned __int64 v12; // r9
  Container::Manager::Core::Details *v13; // rcx
  struct Csl::RegistryKeyWithOptionalImmutableFallback *v14; // r9
  int v15; // esi
  int ContainerManagerPolicyRegistryKey; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int v19; // eax
  int v20; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  HKEY v25; // [rsp+20h] [rbp-20h] BYREF
  HKEY hKey[2]; // [rsp+28h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v28; // [rsp+68h] [rbp+28h] BYREF

  v28 = 0;
  v5 = Csl::RegistryTransaction::Initialize((Csl::RegistryTransaction *)&v28, (__int64)a2, a3, a4, (int)v25);
  v8 = v5;
  if ( v5 >= 0 )
  {
    LOBYTE(v6) = *(_DWORD *)this != 0;
    v5 = Container::Manager::Core::Details::EnableOrDisableCommonDebugRegistrySettings(
           (Container::Manager::Core::Details *)&v28,
           v6,
           (unsigned __int8)this + 56,
           v7);
    v8 = v5;
    if ( v5 < 0 )
    {
      v9 = 386;
      goto LABEL_5;
    }
    LOBYTE(v10) = *(_DWORD *)this == 2;
    v5 = Container::Manager::Core::Details::EnableOrDisableSerialDebugRegistrySettings(
           (Container::Manager::Core::Details *)&v28,
           v10,
           (unsigned __int8)this + 16,
           v11);
    v8 = v5;
    if ( v5 < 0 )
    {
      v9 = 391;
      goto LABEL_5;
    }
    v15 = *(_DWORD *)this;
    *(_OWORD *)hKey = 0;
    LOBYTE(hKey[0]) = 0;
    LOBYTE(hKey[1]) = 0;
    v25 = nullptr;
    ContainerManagerPolicyRegistryKey = Container::Manager::Core::Details::GetContainerManagerPolicyRegistryKey(
                                          v13,
                                          (Csl::RegistryKeyAccess)v28,
                                          &v25,
                                          v14);
    v8 = ContainerManagerPolicyRegistryKey;
    if ( ContainerManagerPolicyRegistryKey < 0 )
    {
      v17 = (unsigned int)ContainerManagerPolicyRegistryKey;
      v18 = 306;
      goto LABEL_25;
    }
    if ( v15 == 1 )
    {
      v19 = Csl::RegistryKey::SetBoolValue((Csl::RegistryKey *)&v25, L"NetworkDebugMode");
      v8 = v19;
      if ( v19 < 0 )
      {
        v17 = (unsigned int)v19;
        v18 = 313;
        goto LABEL_25;
      }
      if ( *((_BYTE *)this + 8) == 0 )
        __int2c();
      v20 = Csl::RegistryKey::SetDwordValue(&v25, L"NetworkDebugPort", *((_DWORD *)this + 1));
      v8 = v20;
      if ( v20 < 0 )
      {
        v17 = (unsigned int)v20;
        v18 = 314;
        goto LABEL_25;
      }
LABEL_31:
      if ( LOBYTE(hKey[1]) != 0 && hKey[0] != nullptr )
        RegCloseKey(hKey[0]);
      if ( v25 != nullptr )
        RegCloseKey(v25);
      v5 = Csl::RegistryTransaction::Commit((Csl::RegistryTransaction *)&v28, v21, v22, v23, (int)v25);
      v8 = v5;
      if ( v5 >= 0 )
      {
        v8 = 0;
        goto LABEL_39;
      }
      v9 = 399;
      goto LABEL_5;
    }
    v8 = Csl::RegistryKey::DeleteValue(&v25, L"NetworkDebugMode");
    if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147024894 )
    {
      v8 = Csl::RegistryKey::DeleteValue(&v25, L"NetworkDebugPort");
      if ( ((v8 + 0x80000000) & 0x80000000) != 0 || v8 == -2147024894 )
        goto LABEL_31;
      v18 = 332;
    }
    else
    {
      v18 = 325;
    }
    v17 = v8;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debuglegacy.cpp",
      (const char *)v17,
      (int)v25);
    if ( LOBYTE(hKey[1]) != 0 && hKey[0] != nullptr )
      RegCloseKey(hKey[0]);
    if ( v25 != nullptr )
      RegCloseKey(v25);
    v12 = v8;
    v9 = 396;
    goto LABEL_6;
  }
  v9 = 380;
LABEL_5:
  v12 = (unsigned int)v5;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debuglegacy.cpp",
    (const char *)v12,
    (int)v25);
LABEL_39:
  Csl::RegistryTransaction::~RegistryTransaction((Csl::RegistryTransaction *)&v28);
  return v8;
}

// ==================== 0x180113578: Container::Manager::Core::Details::GetContainerManagerPolicyRegistryKey(Csl::RegistryKeyAccess,void *,Csl::RegistryKeyWithOptionalImmutableFallback &) ====================
__int64 __fastcall Container::Manager::Core::Details::GetContainerManagerPolicyRegistryKey(
        Container::Manager::Core::Details *this,
        void *a2,
        HKEY *a3,
        struct Csl::RegistryKeyWithOptionalImmutableFallback *a4)
{
  int PersistedRegistryLocation; // eax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  int v10; // eax
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v11; // r8
  int v12; // eax
  char v13; // dl
  char v14; // r8
  HKEY v15; // rcx
  HKEY *v16; // rbx
  char v17; // al
  int v18; // [rsp+20h] [rbp-39h]
  int v19; // [rsp+20h] [rbp-39h]
  HKEY hKey; // [rsp+30h] [rbp-29h] BYREF
  HKEY v21[2]; // [rsp+38h] [rbp-21h] BYREF
  HKEY v22; // [rsp+48h] [rbp-11h] BYREF
  HKEY v23; // [rsp+50h] [rbp-9h] BYREF
  char v24; // [rsp+58h] [rbp-1h]
  _QWORD v25[2]; // [rsp+60h] [rbp+7h] BYREF
  HKEY v26; // [rsp+70h] [rbp+17h] BYREF
  char *v27; // [rsp+78h] [rbp+1Fh]
  _WORD v28[24]; // [rsp+80h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  int v30; // [rsp+C0h] [rbp+67h] BYREF
  HKEY v31; // [rsp+D8h] [rbp+7Fh] BYREF

  v30 = (int)this;
  v26 = (HKEY)v28;
  v27 = (char *)v28;
  v28[0] = 0;
  PersistedRegistryLocation = Csl::GetPersistedRegistryLocation(
                                (Csl *)L"CmServicePolicy",
                                (const unsigned __int16 *)&stru_1801DD520,
                                (const unsigned __int16 *)&v26,
                                a4);
  v8 = PersistedRegistryLocation;
  if ( PersistedRegistryLocation < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debuglegacy.cpp",
      (const char *)(unsigned int)PersistedRegistryLocation,
      v18);
LABEL_3:
    if ( v26 != (HKEY)v28 )
      operator delete(v26, (const std::nothrow_t *)&std::nothrow);
    return v8;
  }
  hKey = nullptr;
  LOBYTE(v30) = 0;
  v10 = Csl::CreateRegistryKeyTransacted(
          (Csl *)0xFFFFFFFF80000002LL,
          (const WCHAR *)v26,
          v7,
          a2,
          &hKey,
          (Csl::RegistryKey *)&v30);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debuglegacy.cpp",
      (const char *)(unsigned int)v10,
      v19);
LABEL_8:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    goto LABEL_3;
  }
  v22 = v26;
  v23 = (HKEY)((v27 - (char *)v26) >> 1);
  *(_OWORD *)v21 = 0;
  v25[0] = &stru_1801DD520;
  v25[1] = 72;
  if ( !Csl::StringEqualIgnoreCase(
          (Csl *)v25,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v22,
          v11) )
  {
    v31 = nullptr;
    v12 = Csl::OpenRegistryKey(
            (Csl *)0xFFFFFFFF80000002LL,
            (const WCHAR *)&stru_1801DD520,
            (const unsigned __int16 *)0x20019,
            &v31);
    v8 = v12;
    if ( v12 < 0 )
    {
      if ( v12 != -2147024894 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x5A,
          (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debuglegacy.cpp",
          (const char *)(unsigned int)v12,
          v19);
        if ( v31 != nullptr )
          RegCloseKey(v31);
        if ( LOBYTE(v21[1]) != 0 && v21[0] != nullptr )
          RegCloseKey(v21[0]);
        goto LABEL_8;
      }
      if ( LOBYTE(v21[1]) != 0 && v21[0] != nullptr )
        RegCloseKey(v21[0]);
    }
    else if ( LOBYTE(v21[1]) != 0 )
    {
      Csl::RegistryKey::operator=(v21, &v31);
    }
    else
    {
      v21[0] = v31;
      v31 = nullptr;
      LOBYTE(v21[1]) = 1;
    }
    if ( v31 != nullptr )
      RegCloseKey(v31);
  }
  v13 = 0;
  LOBYTE(v25[0]) = 0;
  v14 = 0;
  if ( LOBYTE(v21[1]) != 0 )
  {
    v15 = v21[0];
    v13 = 1;
    v14 = 1;
    v21[0] = nullptr;
  }
  else
  {
    v15 = (HKEY)v25[0];
  }
  v22 = hKey;
  LOBYTE(v23) = 0;
  v24 = 0;
  if ( v14 != 0 )
  {
    v23 = v15;
    v15 = nullptr;
    v24 = 1;
  }
  if ( v13 != 0 && v15 != nullptr )
    RegCloseKey(v15);
  Csl::RegistryKey::operator=(a3, &v22);
  v16 = a3 + 1;
  v17 = *((_BYTE *)a3 + 16);
  if ( v24 != 0 )
  {
    if ( v17 != 0 )
    {
      Csl::RegistryKey::operator=(a3 + 1, &v23);
    }
    else
    {
      *v16 = v23;
      *((_BYTE *)a3 + 16) = 1;
      v23 = nullptr;
    }
  }
  else if ( v17 != 0 )
  {
    if ( *v16 != nullptr )
      RegCloseKey(*v16);
    *((_BYTE *)a3 + 16) = 0;
  }
  if ( v24 != 0 && v23 != nullptr )
    RegCloseKey(v23);
  if ( v22 != nullptr )
    RegCloseKey(v22);
  if ( LOBYTE(v21[1]) != 0 && v21[0] != nullptr )
    RegCloseKey(v21[0]);
  if ( v26 != (HKEY)v28 )
    operator delete(v26, (const std::nothrow_t *)&std::nothrow);
  return 0;
}

// ==================== 0x1801138b4: Container::Manager::Core::Details::RunBcdEditCommand(Csl::Path const &,ushort const *) ====================
__int64 __fastcall Container::Manager::Core::Details::RunBcdEditCommand(
        const unsigned __int16 **this,
        const Csl::Path *a2,
        const unsigned __int16 *a3)
{
  int SystemDirectoryPath; // eax
  unsigned int v6; // ebx
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  const char *v10; // r9
  __int64 v11; // rdx
  int LastError; // eax
  _PROCESS_INFORMATION *v13; // rdx
  __int64 v14; // r9
  __int64 v15; // rdx
  _PROCESS_INFORMATION *v16; // rdx
  BOOL bInheritHandles; // [rsp+20h] [rbp-E0h]
  BOOL bInheritHandlesa; // [rsp+20h] [rbp-E0h]
  void *v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v20[8]; // [rsp+60h] [rbp-A0h] BYREF
  LPWSTR lpCommandLine[2]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v22[8]; // [rsp+80h] [rbp-80h] BYREF
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v24[3]; // [rsp+A8h] [rbp-58h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]
  DWORD ExitCode; // [rsp+160h] [rbp+60h] BYREF

  v19[0] = v20;
  v19[1] = v20;
  v20[0] = 0;
  SystemDirectoryPath = Csl::GetSystemDirectoryPath((Csl *)v19, a2);
  v6 = SystemDirectoryPath;
  if ( SystemDirectoryPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debuglegacy.cpp",
      (const char *)(unsigned int)SystemDirectoryPath,
      bInheritHandles);
LABEL_3:
    if ( v19[0] != v20 )
      operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
    return v6;
  }
  v24[1] = 11;
  v24[0] = L"bcdedit.exe";
  if ( !Csl::Path::Append(
          (Csl::Path *)v19,
          (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)v24) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debuglegacy.cpp",
      (const char *)0x8007000ELL,
      bInheritHandles);
LABEL_23:
    if ( v19[0] != v20 )
      operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
    return 2147942414LL;
  }
  v22[0] = 0;
  lpCommandLine[0] = v22;
  lpCommandLine[1] = v22;
  utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::operator=(
    (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpCommandLine,
    (struct utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)v19);
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpCommandLine,
          L" /store ",
          8u) )
  {
    v8 = 116;
    goto LABEL_21;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpCommandLine,
          *this,
          *(this + 1) - *this) )
  {
    v8 = 117;
    goto LABEL_21;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpCommandLine,
          L" ",
          1u) )
  {
    v8 = 118;
    goto LABEL_21;
  }
  if ( a2 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( *((_WORD *)a2 + v9) != 0 );
  }
  else
  {
    v9 = 0;
  }
  if ( !utl::basic_string<unsigned short,utl::char_traits<unsigned short>,utl::allocator<unsigned short>>::append(
          (utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *)lpCommandLine,
          (const unsigned __int16 *)a2,
          v9) )
  {
    v8 = 119;
LABEL_21:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debuglegacy.cpp",
      (const char *)0x8007000ELL,
      bInheritHandles);
    if ( lpCommandLine[0] != v22 )
      operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_23;
  }
  memset_0(&StartupInfo.cb + 1, 0, 0x64u);
  StartupInfo.cb = 104;
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( !CreateProcessW(
          nullptr,
          lpCommandLine[0],
          nullptr,
          nullptr,
          false,
          0x8000000u,
          nullptr,
          nullptr,
          &StartupInfo,
          &ProcessInformation) )
  {
    v11 = 137;
LABEL_28:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v11,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debuglegacy.cpp",
                  v10);
    goto LABEL_29;
  }
  if ( WaitForSingleObject(ProcessInformation.hProcess, 0x7530u) == 258 )
  {
    v14 = 1460;
    v15 = 145;
LABEL_33:
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)v15,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\core\\lib\\debuglegacy.cpp",
                  (const char *)v14,
                  bInheritHandlesa);
LABEL_29:
    v6 = LastError;
    wil::details::CloseProcessInformation((wil::details *)&ProcessInformation, v13);
    if ( lpCommandLine[0] != v22 )
      operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
    goto LABEL_3;
  }
  ExitCode = 0;
  if ( !GetExitCodeProcess(ProcessInformation.hProcess, &ExitCode) )
  {
    v11 = 150;
    goto LABEL_28;
  }
  v14 = ExitCode;
  if ( ExitCode != 0 )
  {
    v15 = 153;
    goto LABEL_33;
  }
  wil::details::CloseProcessInformation((wil::details *)&ProcessInformation, v16);
  if ( lpCommandLine[0] != v22 )
    operator delete(lpCommandLine[0], (const std::nothrow_t *)&std::nothrow);
  if ( v19[0] != v20 )
    operator delete(v19[0], (const std::nothrow_t *)&std::nothrow);
  return 0;
}

