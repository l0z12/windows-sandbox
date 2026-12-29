// Binary: computestorage.dll
// Group:  VirtualizationSettings.c
// Functions: 31

// ==================== 0x18001d634: VirtualizationSettings::~VirtualizationSettings(void) ====================
void __fastcall VirtualizationSettings::~VirtualizationSettings(VirtualizationSettings *this)
{
  void (__fastcall ***v1)(_QWORD, __int64); // rcx

  v1 = *((void (__fastcall ****)(_QWORD, __int64))this + 1);
  if ( v1 != nullptr )
    (**v1)(v1, 1);
}

// ==================== 0x18001d740: VirtualizationSettings::AddTrustedIssuerCertificateHash(ushort const *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VirtualizationSettings::AddTrustedIssuerCertificateHash(
        VirtualizationSettings *this,
        const unsigned __int16 *a2)
{
  _QWORD *v4; // rax
  unsigned __int64 v5; // r8
  _QWORD *v6; // rdi
  __int64 *v7; // rsi
  __int64 *v8; // rbx
  _QWORD *v9; // rax
  char *v10; // r8
  char *v11; // rdx
  __int64 v12; // r9
  signed __int64 v13; // r8
  __int64 **v14; // rcx
  __int64 i; // rcx
  __int64 *j; // rdx
  __m128i v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h]
  unsigned __int64 v20; // [rsp+58h] [rbp-18h]

  v17 = 0;
  v4 = operator new(0x40u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  v17.m128i_i64[0] = (__int64)v4;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v18,
    a2,
    v5);
  if ( (*(unsigned int (__fastcall **)(VirtualizationSettings *, __m128i *))(*(_QWORD *)this + 88LL))(this, &v17) == 0 )
  {
    v6 = (_QWORD *)v17.m128i_i64[0];
    v7 = *(__int64 **)(v17.m128i_i64[0] + 8);
    while ( *((_BYTE *)v7 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree<std::allocator<std::_Tree_node<std::wstring,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v17,
        (struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)&v17,
        (struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)v7[2]);
      v8 = v7;
      v7 = (__int64 *)*v7;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v8 + 4));
      operator delete(v8, 0x40u);
    }
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    v17.m128i_i64[1] = 0;
  }
  v9 = *(_QWORD **)v17.m128i_i64[0];
  while ( v9 != (_QWORD *)v17.m128i_i64[0] )
  {
    v10 = (char *)(v9 + 4);
    v11 = (char *)&v18;
    if ( v20 > 7 )
      v11 = (char *)v18;
    v12 = v9[6];
    if ( v9[7] > 7u )
      v10 = *(char **)v10;
    if ( v12 == v19 )
    {
      if ( v12 == 0 )
      {
LABEL_19:
        if ( v9 != (_QWORD *)v17.m128i_i64[0] )
          goto LABEL_21;
        break;
      }
      v13 = v10 - v11;
      while ( *(_WORD *)&v11[v13] == *(_WORD *)v11 )
      {
        v11 += 2;
        if ( --v12 == 0 )
          goto LABEL_19;
      }
    }
    v14 = (__int64 **)v9[2];
    if ( *((_BYTE *)v14 + 25) != 0 )
    {
      for ( i = v9[1]; *(_BYTE *)(i + 25) == 0 && v9 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v9 = (_QWORD *)i;
      v9 = (_QWORD *)i;
    }
    else
    {
      v9 = (_QWORD *)v9[2];
      for ( j = *v14; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v9 = j;
    }
  }
  std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::insert<0,0>((struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)&v17);
  (*(void (__fastcall **)(VirtualizationSettings *, __m128i *))(*(_QWORD *)this + 96LL))(this, &v17);
LABEL_21:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v18);
  std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v17);
}

// ==================== 0x18001de80: VirtualizationSettings::GetAllowFirmwareLoadFromFile(void) ====================
bool __fastcall VirtualizationSettings::GetAllowFirmwareLoadFromFile(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
           v1,
           L"AllowFirmwareLoadFromFile",
           &v3) != 0
      && v3 != 0;
}

// ==================== 0x18001dfe0: VirtualizationSettings::GetAuthCertificateHash(uchar * *,uint &) ====================
void __fastcall VirtualizationSettings::GetAuthCertificateHash(
        VirtualizationSettings *this,
        unsigned __int8 **a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // edi
  unsigned __int8 *v8; // rax
  int v9; // edx
  unsigned __int8 *v10; // rbx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  wil *v13; // rcx
  unsigned int v14; // ebx
  int v15; // edx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+30h] [rbp-48h]
  wil *v21; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = nullptr;
  *a3 = 0;
  v6 = *((_QWORD *)this + 1);
  LODWORD(v21) = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, wil **))(*(_QWORD *)v6 + 64LL))(
         v6,
         L"AuthCertificateHash",
         0,
         &v21) != 0 )
  {
    v7 = (unsigned int)v21;
    if ( (_DWORD)v21 != 0 )
    {
      v8 = (unsigned __int8 *)operator new[]((unsigned int)v21, (const std::nothrow_t *)&std::nothrow);
      v10 = v8;
      v20 = (__int64)v8;
      if ( v8 == nullptr )
      {
        v17 = wil::verify_hresult<long>((wil *)0x8007000ELL, v9);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x297,
          (unsigned int)"onecore\\vm\\common\\mgmt\\inc\\VirtualizationSettings.h",
          (const char *)v17,
          v19);
      }
      try
      {
        v11 = *((_QWORD *)this + 1);
        LODWORD(v21) = v7;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, unsigned __int8 *, wil **))(*(_QWORD *)v11 + 64LL))(
               v11,
               L"AuthCertificateHash",
               v8,
               &v21) != 0 )
        {
          *a2 = v10;
          *a3 = v7;
        }
        else
        {
          operator delete(v10, v12);
          v20 = 33059;
        }
      }
      catch ( ... )
      {
        LODWORD(v21) = wil::ResultFromCaughtException(v13);
        v14 = (unsigned int)v21;
        if ( (int)v21 < 0 )
        {
          operator delete((void *)v20, v18);
          v16 = wil::verify_hresult<long>((wil *)v14, v15);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2AF,
            (unsigned int)"onecore\\vm\\common\\mgmt\\inc\\VirtualizationSettings.h",
            (const char *)v16,
            v19);
        }
      }
    }
  }
}

// ==================== 0x18001e120: VirtualizationSettings::GetAzureFeatureSetEnabled(void) ====================
bool __fastcall VirtualizationSettings::GetAzureFeatureSetEnabled(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
           v1,
           L"AzureFeatureSet",
           &v3) != 0
      && v3 != 0;
}

// ==================== 0x18001e180: VirtualizationSettings::GetBalancerIncludeMinroot(void) ====================
bool __fastcall VirtualizationSettings::GetBalancerIncludeMinroot(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v2; // ebx
  char v3; // al
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v5 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"BalancerIncludeMinroot",
         &v5);
  if ( v3 != 0 )
    v2 = v5;
  return (v3 != 0 ? v2 : 0) != 0;
}

// ==================== 0x18001e1f0: VirtualizationSettings::GetCompatibleVmVersionFromRegistry(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualizationSettings::GetCompatibleVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  v3[0] = 0;
  v3[1] = _xmm;
  LOWORD(v3[0]) = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _OWORD *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         L"CompatibleVmVersion",
         v3) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  return v1;
}

// ==================== 0x18001e340: VirtualizationSettings::GetCurrentVmVersionFromRegistry(void) ====================
__int64 __fastcall VirtualizationSettings::GetCurrentVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  v3[0] = 0;
  v3[1] = _xmm;
  LOWORD(v3[0]) = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _OWORD *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         L"CurrentVmVersion",
         v3) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  return v1;
}

// ==================== 0x18001e3d0: VirtualizationSettings::GetDefaultVirtualHardDiskCachingMode(void) ====================
__int64 __fastcall VirtualizationSettings::GetDefaultVirtualHardDiskCachingMode(VirtualizationSettings *this)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v2 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 1)
                                                                                           + 56LL))(
         *((_QWORD *)this + 1),
         L"DefaultVirtualHardDiskCachingMode",
         &v4) != 0
    && (v4 == 1
     || (v4 == 2 || v4 == 3 || v4 == 0xFFFF)
     && (*(unsigned __int8 (__fastcall **)(VirtualizationSettings *))(*(_QWORD *)this + 128LL))(this) != 0) )
  {
    return v4;
  }
  return v2;
}

// ==================== 0x18001e470: VirtualizationSettings::GetDefaultVmVersionFromRegistry(void) ====================
__int64 __fastcall VirtualizationSettings::GetDefaultVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  v3[0] = 0;
  v3[1] = _xmm;
  LOWORD(v3[0]) = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _OWORD *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         L"DefaultVmVersion",
         v3) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  return v1;
}

// ==================== 0x18001e500: VirtualizationSettings::GetDisableSelfSignedCertificateGeneration(void) ====================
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

// ==================== 0x18001e560: VirtualizationSettings::GetEnableFirmwareDebugging(void) ====================
bool __fastcall VirtualizationSettings::GetEnableFirmwareDebugging(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
           v1,
           L"EnableFirmwareDebugging",
           &v3) != 0
      && v3 != 0;
}

// ==================== 0x18001e5c0: VirtualizationSettings::GetEnhancedMode(void) ====================
__int64 __fastcall VirtualizationSettings::GetEnhancedMode(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  BOOL v3; // eax
  const char *v4; // r9
  struct _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v7; // [rsp+13Ah] [rbp-1Eh]
  BOOL v8; // [rsp+140h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v8 = false;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, BOOL *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"EnhancedMode",
         &v8) != 0 )
  {
    v3 = v8;
  }
  else
  {
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118u);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( !GetVersionExW(&VersionInformation) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x40,
        (unsigned int)"onecore\\vm\\common\\vml\\VmOsVersion.h",
        v4);
    v3 = (unsigned __int8)(v7 - 2) > 1u;
  }
  LOBYTE(v2) = v3;
  return v2;
}

// ==================== 0x18001e6a0: VirtualizationSettings::GetHyperVLowMemoryThresholdInPages(void) ====================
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

// ==================== 0x18001e730: VirtualizationSettings::GetManagementVtlUpgradePolicy(void) ====================
char __fastcall VirtualizationSettings::GetManagementVtlUpgradePolicy(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"ManagementVtlUpgradePolicy",
         &v3) != 0 )
    return v3;
  else
    return 0;
}

// ==================== 0x18001e790: VirtualizationSettings::GetMaximumPressureLevelVmStartup(void) ====================
__int64 __fastcall VirtualizationSettings::GetMaximumPressureLevelVmStartup(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  char v2; // al
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v5 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"MaximumPressureLevelVmStartup",
         &v5);
  v3 = 200;
  if ( v2 != 0 )
    return v5;
  return v3;
}

// ==================== 0x18001e7f0: VirtualizationSettings::GetMemoryAllocationPolicy(void) ====================
__int64 __fastcall VirtualizationSettings::GetMemoryAllocationPolicy(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  __int64 result; // rax
  const char *v3; // r9
  struct _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v5; // [rsp+13Ah] [rbp-1Eh]
  unsigned int v6; // [rsp+140h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  v6 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"MemoryAllocationPolicy",
         &v6) != 0 )
    return v6;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118u);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\vm\\common\\vml\\VmOsVersion.h",
      v3);
  result = 1;
  if ( v5 == 1 )
    return 3;
  return result;
}

// ==================== 0x18001e8c0: VirtualizationSettings::GetMetricsFlushInterval(void) ====================
__int64 __fastcall VirtualizationSettings::GetMetricsFlushInterval(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v4 = 0;
  v2 = 3600;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"MetricsFlushInterval",
         &v4) != 0
    && v4 >= 0xE10 )
  {
    v2 = v4;
    if ( v4 > 0x15180 )
      return 86400;
  }
  return v2;
}

// ==================== 0x18001e930: VirtualizationSettings::GetNumaSpanning(void) ====================
__int64 __fastcall VirtualizationSettings::GetNumaSpanning(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  char v3; // al
  int v4; // ecx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v6 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"NumaSpanning",
         &v6);
  v4 = 1;
  if ( v3 != 0 )
    v4 = v6;
  LOBYTE(v2) = v4 == 1;
  return v2;
}

// ==================== 0x18001ea70: VirtualizationSettings::GetRamReservationPolicyFromRegistry(void) ====================
__int64 __fastcall VirtualizationSettings::GetRamReservationPolicyFromRegistry(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v4 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"RamReservationPolicy",
         &v4) != 0 )
    return v4;
  return v2;
}

// ==================== 0x18001ead0: VirtualizationSettings::GetServicingVmVersionFromRegistry(void) ====================
__int64 __fastcall VirtualizationSettings::GetServicingVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  v3[0] = 0;
  v3[1] = _xmm;
  LOWORD(v3[0]) = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _OWORD *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         L"MinimumImportVmVersion",
         v3) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  return v1;
}

// ==================== 0x18001eb60: VirtualizationSettings::GetSubnodePackingOrder(void) ====================
__int64 __fastcall VirtualizationSettings::GetSubnodePackingOrder(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v2; // ebx
  char v3; // al
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v5 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"SubnodePackingOrder",
         &v5);
  if ( v3 != 0 )
    v2 = v5;
  return v2 & (unsigned int)-(v3 != 0);
}

// ==================== 0x18001ecc0: VirtualizationSettings::GetUseLegacyPnPHostVNics(void) ====================
__int64 __fastcall VirtualizationSettings::GetUseLegacyPnPHostVNics(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  char v3; // al
  int v4; // ecx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v6 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"UseLegacyPnPHostVNics",
         &v6);
  v4 = 1;
  if ( v3 != 0 )
    v4 = v6;
  LOBYTE(v2) = v4 != 0;
  return v2;
}

// ==================== 0x18001ed30: VirtualizationSettings::GetVmmsFastRestoreOnLaunch(void) ====================
bool __fastcall VirtualizationSettings::GetVmmsFastRestoreOnLaunch(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
           v1,
           L"VmmsFastRestoreOnLaunch",
           &v3) != 0
      && v3 != 0;
}

// ==================== 0x18001ed90: VirtualizationSettings::GetWmiClientNameRequired(void) ====================
bool __fastcall VirtualizationSettings::GetWmiClientNameRequired(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
           v1,
           L"WmiClientNameRequired",
           &v3) == 0
      || v3 != 0;
}

// ==================== 0x180020b60: VirtualizationSettings::RemoveTrustedIssuerCertificateHash(ushort const *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VirtualizationSettings::RemoveTrustedIssuerCertificateHash(
        VirtualizationSettings *this,
        const unsigned __int16 *a2)
{
  _QWORD *v4; // rax
  unsigned __int64 v5; // r8
  __m128i v6; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-30h] BYREF

  v6 = 0;
  v4 = operator new(0x40u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  v6.m128i_i64[0] = (__int64)v4;
  memset(v7, 0, sizeof(v7));
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
    a2,
    v5);
  if ( (*(unsigned int (__fastcall **)(VirtualizationSettings *, __m128i *))(*(_QWORD *)this + 88LL))(this, &v6) != 0
    && std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::erase(
         (std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v6,
         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7) == 1 )
  {
    (*(void (__fastcall **)(VirtualizationSettings *, __m128i *))(*(_QWORD *)this + 96LL))(this, &v6);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v6);
}

// ==================== 0x180020f90: VirtualizationSettings::SetAuthCertificateHash(uchar *,uint) ====================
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

// ==================== 0x180021030: VirtualizationSettings::SetDisableSelfSignedCertificateGeneration(int) ====================
void __fastcall VirtualizationSettings::SetDisableSelfSignedCertificateGeneration(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 88LL))(
    *((_QWORD *)this + 1),
    L"DisableSelfSignedCertificateGeneration",
    a2 != 0);
}

// ==================== 0x180021060: VirtualizationSettings::SetEnhancedMode(int) ====================
void __fastcall VirtualizationSettings::SetEnhancedMode(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"EnhancedMode",
    a2 != 0);
}

// ==================== 0x180021090: VirtualizationSettings::SetMetricsFlushInterval(uint) ====================
void __fastcall VirtualizationSettings::SetMetricsFlushInterval(VirtualizationSettings *this)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"MetricsFlushInterval");
}

// ==================== 0x1800210d0: VirtualizationSettings::SetNumaSpanning(int) ====================
void __fastcall VirtualizationSettings::SetNumaSpanning(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"NumaSpanning",
    a2 != 0);
}

