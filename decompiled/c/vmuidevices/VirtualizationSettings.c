// Binary: vmuidevices.dll
// Group:  VirtualizationSettings.c
// Functions: 31

// ==================== 0x1800094b0: VirtualizationSettings::GetAzureFeatureSetEnabled(void) ====================
bool __fastcall VirtualizationSettings::GetAzureFeatureSetEnabled(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  bool result; // al
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  result = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
             v1,
             L"AzureFeatureSet",
             &v3);
  if ( result )
    return v3 != 0;
  return result;
}

// ==================== 0x18000d284: VirtualizationSettings::~VirtualizationSettings(void) ====================
void __fastcall VirtualizationSettings::~VirtualizationSettings(VirtualizationSettings *this)
{
  std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((VirtualizationSettings *)((char *)this + 8));
}

// ==================== 0x180010080: VirtualizationSettings::GetEnhancedMode(void) ====================
__int64 __fastcall VirtualizationSettings::GetEnhancedMode(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  BOOL v3; // ecx
  BOOL v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v5 = false;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, BOOL *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"EnhancedMode",
         &v5) != 0 )
    v3 = v5;
  else
    v3 = Vml::VmOsVersion::IsOsServerVersion() == 0;
  LOBYTE(v2) = v3;
  return v2;
}

// ==================== 0x18002d980: VirtualizationSettings::AddTrustedIssuerCertificateHash(ushort const *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VirtualizationSettings::AddTrustedIssuerCertificateHash(
        VirtualizationSettings *this,
        const unsigned __int16 *a2)
{
  _QWORD *v4; // rax
  _BYTE v5[16]; // [rsp+20h] [rbp-50h] BYREF
  __int128 v6; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-30h] BYREF

  v6 = 0;
  std::set<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>>::set<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>>((std::set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v6);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
    a2);
  if ( (*(unsigned int (__fastcall **)(VirtualizationSettings *, __int128 *))(*(_QWORD *)this + 88LL))(this, &v6) == 0 )
    std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::clear((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v6);
  v4 = (_QWORD *)std::_Find_unchecked<std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>,std::wstring>(
                   v5,
                   *(_QWORD *)v6,
                   v6,
                   v7);
  if ( *v4 == (_QWORD)v6 )
  {
    std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::_Emplace<std::wstring const &>((struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)&v6);
    (*(void (__fastcall **)(VirtualizationSettings *, __int128 *))(*(_QWORD *)this + 96LL))(this, &v6);
  }
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_head<std::allocator<std::_Tree_node<std::wstring,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v6,
    (struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)&v6);
}

// ==================== 0x18002df00: VirtualizationSettings::GetAllowFirmwareLoadFromFile(void) ====================
bool __fastcall VirtualizationSettings::GetAllowFirmwareLoadFromFile(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v3 = 0;
  return ISettingsStore::QueryValue(v1, L"AllowFirmwareLoadFromFile", &v3) != 0 && v3 != 0;
}

// ==================== 0x18002dfe0: VirtualizationSettings::GetAuthCertificateHash(uchar * *,uint &) ====================
void __fastcall VirtualizationSettings::GetAuthCertificateHash(
        ISettingsStore **this,
        unsigned __int8 **a2,
        unsigned int *a3)
{
  unsigned int v6; // edi
  unsigned __int8 *v7; // rax
  const unsigned __int16 *v8; // rdx
  unsigned __int8 *v9; // rbx
  const std::nothrow_t *v10; // rdx
  wil *v11; // rcx
  unsigned int v12; // ebx
  const std::nothrow_t *v13; // rdx
  int v14; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v16; // [rsp+40h] [rbp+8h] BYREF
  void *v17; // [rsp+48h] [rbp+10h]

  *a2 = nullptr;
  *a3 = 0;
  LODWORD(v16) = 0;
  ISettingsStore::QueryRawValue(*(this + 1), (const unsigned __int16 *)a2, nullptr, (unsigned int *)&v16);
  v6 = (unsigned int)v16;
  if ( (_DWORD)v16 != 0 )
  {
    v7 = (unsigned __int8 *)operator new[]((unsigned int)v16, (const std::nothrow_t *)&std::nothrow);
    v9 = v7;
    v17 = v7;
    if ( v7 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x297,
        (unsigned int)"onecore\\vm\\common\\mgmt\\inc\\VirtualizationSettings.h",
        (const char *)0x8007000ELL,
        v14);
    try
    {
      LODWORD(v16) = v6;
      if ( ISettingsStore::QueryRawValue(*(this + 1), v8, v7, (unsigned int *)&v16) )
      {
        *a2 = v9;
        *a3 = v6;
      }
      else
      {
        operator delete(v9, v10);
        v17 = (void *)33059;
      }
    }
    catch ( ... )
    {
      LODWORD(v16) = wil::ResultFromCaughtException(v11);
      v12 = (unsigned int)v16;
      if ( (int)v16 < 0 )
      {
        operator delete(v17, v13);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2AF,
          (unsigned int)"onecore\\vm\\common\\mgmt\\inc\\VirtualizationSettings.h",
          (const char *)v12,
          v14);
      }
    }
  }
}

// ==================== 0x18002e0e0: VirtualizationSettings::GetBalancerIncludeMinroot(void) ====================
bool __fastcall VirtualizationSettings::GetBalancerIncludeMinroot(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  int v2; // ecx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v4 = 0;
  v2 = -(ISettingsStore::QueryValue(v1, L"BalancerIncludeMinroot", &v4) != 0);
  return (v2 & v4) != 0;
}

// ==================== 0x18002e120: VirtualizationSettings::GetCompatibleVmVersionFromRegistry(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualizationSettings::GetCompatibleVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _BYTE *))(**(_QWORD **)(v2 + 8) + 40LL))(
         *(_QWORD *)(v2 + 8),
         L"CompatibleVmVersion",
         v4) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  return v1;
}

// ==================== 0x18002e2f0: VirtualizationSettings::GetCurrentVmVersionFromRegistry(void) ====================
__int64 __fastcall VirtualizationSettings::GetCurrentVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _BYTE *))(**(_QWORD **)(v2 + 8) + 40LL))(
         *(_QWORD *)(v2 + 8),
         L"CurrentVmVersion",
         v4) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  return v1;
}

// ==================== 0x18002e370: VirtualizationSettings::GetDefaultVirtualHardDiskCachingMode(void) ====================
__int64 __fastcall VirtualizationSettings::GetDefaultVirtualHardDiskCachingMode(ISettingsStore **this)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v2 = 1;
  if ( ISettingsStore::QueryValue(*(this + 1), L"DefaultVirtualHardDiskCachingMode", &v4) != 0
    && (v4 == 1
     || (v4 == 2 || v4 == 3 || v4 == 0xFFFF)
     && (*((unsigned __int8 (__fastcall **)(ISettingsStore **))*this + 16))(this) != 0) )
  {
    return v4;
  }
  return v2;
}

// ==================== 0x18002e3f0: VirtualizationSettings::GetDefaultVmVersionFromRegistry(void) ====================
__int64 __fastcall VirtualizationSettings::GetDefaultVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _BYTE *))(**(_QWORD **)(v2 + 8) + 40LL))(
         *(_QWORD *)(v2 + 8),
         L"DefaultVmVersion",
         v4) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  return v1;
}

// ==================== 0x18002e570: VirtualizationSettings::GetDisableSelfSignedCertificateGeneration(void) ====================
_BOOL8 __fastcall VirtualizationSettings::GetDisableSelfSignedCertificateGeneration(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  (*(void (__fastcall **)(__int64, const unsigned __int16 *, __int64 *))(*(_QWORD *)v1 + 48LL))(
    v1,
    L"DisableSelfSignedCertificateGeneration",
    &v3);
  return v3 != 0;
}

// ==================== 0x18002e5d0: VirtualizationSettings::GetEnableFirmwareDebugging(void) ====================
bool __fastcall VirtualizationSettings::GetEnableFirmwareDebugging(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v3 = 0;
  return ISettingsStore::QueryValue(v1, L"EnableFirmwareDebugging", &v3) != 0 && v3 != 0;
}

// ==================== 0x18002e6d0: VirtualizationSettings::GetHyperVLowMemoryThresholdInPages(void) ====================
_OWORD *__fastcall VirtualizationSettings::GetHyperVLowMemoryThresholdInPages(__int64 a1, _OWORD *a2)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&v4 = 0;
  *a2 = VirtualizationSettings::HyperVLowMemoryThresholdInMBDefault;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, __int128 *))(**(_QWORD **)(a1 + 8) + 48LL))(
         *(_QWORD *)(a1 + 8),
         L"HyperVLowMemoryThresholdInMB",
         &v4) != 0 )
  {
    *(_QWORD *)&v4 = (_QWORD)v4 << 8;
    BYTE8(v4) = 1;
    *a2 = v4;
  }
  return a2;
}

// ==================== 0x18002e760: VirtualizationSettings::GetManagementVtlUpgradePolicy(void) ====================
char __fastcall VirtualizationSettings::GetManagementVtlUpgradePolicy(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  char v2; // al
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v4 = 0;
  v2 = ISettingsStore::QueryValue(v1, L"ManagementVtlUpgradePolicy", &v4);
  return v2 != 0 ? v4 : 0;
}

// ==================== 0x18002e7a0: VirtualizationSettings::GetMaximumPressureLevelVmStartup(void) ====================
__int64 __fastcall VirtualizationSettings::GetMaximumPressureLevelVmStartup(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  char v2; // al
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v5 = 0;
  v2 = ISettingsStore::QueryValue(v1, L"MaximumPressureLevelVmStartup", &v5);
  v3 = v5;
  if ( v2 == 0 )
    return 200;
  return v3;
}

// ==================== 0x18002e7e0: VirtualizationSettings::GetMemoryAllocationPolicy(void) ====================
__int64 __fastcall VirtualizationSettings::GetMemoryAllocationPolicy(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v3 = 0;
  if ( ISettingsStore::QueryValue(v1, L"MemoryAllocationPolicy", &v3) != 0 )
    return v3;
  else
    return (unsigned int)Vml::VmOsVersion::IsOsClientVersion() != 0 ? 3 : 1;
}

// ==================== 0x18002e830: VirtualizationSettings::GetMetricsFlushInterval(void) ====================
__int64 __fastcall VirtualizationSettings::GetMetricsFlushInterval(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v4 = 0;
  v2 = 3600;
  if ( ISettingsStore::QueryValue(v1, L"MetricsFlushInterval", &v4) != 0 && v4 >= 0xE10 )
  {
    v2 = v4;
    if ( v4 > 0x15180 )
      return 86400;
  }
  return v2;
}

// ==================== 0x18002e880: VirtualizationSettings::GetNumaSpanning(void) ====================
_BOOL8 __fastcall VirtualizationSettings::GetNumaSpanning(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v3 = 1;
  ISettingsStore::QueryValue(v1, L"NumaSpanning", &v3);
  return v3 == 1;
}

// ==================== 0x18002e900: VirtualizationSettings::GetRamReservationPolicyFromRegistry(void) ====================
__int64 __fastcall VirtualizationSettings::GetRamReservationPolicyFromRegistry(ISettingsStore **this)
{
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  ISettingsStore::QueryValue(*(this + 1), L"RamReservationPolicy", &v2);
  return v2;
}

// ==================== 0x18002e930: VirtualizationSettings::GetServicingVmVersionFromRegistry(void) ====================
__int64 __fastcall VirtualizationSettings::GetServicingVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _BYTE *))(**(_QWORD **)(v2 + 8) + 40LL))(
         *(_QWORD *)(v2 + 8),
         L"MinimumImportVmVersion",
         v4) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
  return v1;
}

// ==================== 0x18002e9b0: VirtualizationSettings::GetSubnodePackingOrder(void) ====================
__int64 __fastcall VirtualizationSettings::GetSubnodePackingOrder(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  char v2; // al
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v4 = 0;
  v2 = ISettingsStore::QueryValue(v1, L"SubnodePackingOrder", &v4);
  return v2 != 0 ? v4 : 0;
}

// ==================== 0x18002eaa0: VirtualizationSettings::GetUseLegacyPnPHostVNics(void) ====================
__int64 __fastcall VirtualizationSettings::GetUseLegacyPnPHostVNics(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  char v2; // al
  unsigned int v3; // ecx
  unsigned int v4; // edx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v6 = 1;
  v2 = ISettingsStore::QueryValue(v1, L"UseLegacyPnPHostVNics", &v6);
  v3 = v6;
  v4 = 0;
  if ( v2 == 0 )
    v3 = 1;
  LOBYTE(v4) = v3 != 0;
  return v4;
}

// ==================== 0x18002eaf0: VirtualizationSettings::GetVmmsFastRestoreOnLaunch(void) ====================
bool __fastcall VirtualizationSettings::GetVmmsFastRestoreOnLaunch(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v3 = 0;
  return ISettingsStore::QueryValue(v1, L"VmmsFastRestoreOnLaunch", &v3) != 0 && v3 != 0;
}

// ==================== 0x18002eb30: VirtualizationSettings::GetWmiClientNameRequired(void) ====================
bool __fastcall VirtualizationSettings::GetWmiClientNameRequired(VirtualizationSettings *this)
{
  ISettingsStore *v1; // rcx
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((ISettingsStore **)this + 1);
  v3 = 0;
  return ISettingsStore::QueryValue(v1, L"WmiClientNameRequired", &v3) == 0 || v3 != 0;
}

// ==================== 0x180030230: VirtualizationSettings::RemoveTrustedIssuerCertificateHash(ushort const *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VirtualizationSettings::RemoveTrustedIssuerCertificateHash(
        VirtualizationSettings *this,
        const unsigned __int16 *a2)
{
  __int128 v4; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  std::set<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>>::set<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>>((std::set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v4);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5,
    a2);
  if ( (*(unsigned int (__fastcall **)(VirtualizationSettings *, __int128 *))(*(_QWORD *)this + 88LL))(this, &v4) != 0
    && std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::erase(
         (std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v4,
         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5) == 1 )
  {
    (*(void (__fastcall **)(VirtualizationSettings *, __int128 *))(*(_QWORD *)this + 96LL))(this, &v4);
  }
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
  std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_head<std::allocator<std::_Tree_node<std::wstring,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v4,
    (struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)&v4);
}

// ==================== 0x180030620: VirtualizationSettings::SetAuthCertificateHash(uchar *,uint) ====================
void __fastcall VirtualizationSettings::SetAuthCertificateHash(
        VirtualizationSettings *this,
        unsigned __int8 *a2,
        unsigned int a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rax

  v3 = *((__int64 **)this + 1);
  v4 = *v3;
  if ( a3 != 0 )
    (*(void (__fastcall **)(__int64 *, const unsigned __int16 *, unsigned __int8 *, _QWORD))(v4 + 104))(
      v3,
      L"AuthCertificateHash",
      a2,
      a3);
  else
    (*(void (__fastcall **)(__int64 *, const unsigned __int16 *))(v4 + 112))(v3, L"AuthCertificateHash");
}

// ==================== 0x180030710: VirtualizationSettings::SetDisableSelfSignedCertificateGeneration(int) ====================
void __fastcall VirtualizationSettings::SetDisableSelfSignedCertificateGeneration(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 88LL))(
    *((_QWORD *)this + 1),
    L"DisableSelfSignedCertificateGeneration",
    a2 != 0);
}

// ==================== 0x180030740: VirtualizationSettings::SetEnhancedMode(int) ====================
void __fastcall VirtualizationSettings::SetEnhancedMode(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"EnhancedMode",
    a2 != 0);
}

// ==================== 0x180030770: VirtualizationSettings::SetMetricsFlushInterval(uint) ====================
void __fastcall VirtualizationSettings::SetMetricsFlushInterval(VirtualizationSettings *this)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"MetricsFlushInterval");
}

// ==================== 0x1800307b0: VirtualizationSettings::SetNumaSpanning(int) ====================
void __fastcall VirtualizationSettings::SetNumaSpanning(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"NumaSpanning",
    a2 != 0);
}

