// Binary: vmrdvcore.dll
// Group:  CVdiUvhdConfigurationProvider.c
// Functions: 8

// ==================== 0x180018fe0: CVdiUvhdConfigurationProvider::GetCloudScenarioEnabled(int *) ====================
__int64 __fastcall CVdiUvhdConfigurationProvider::GetCloudScenarioEnabled(CVdiUvhdConfigurationProvider *this, int *a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 32, &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids, L"pfEnabled");
    }
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x180019040: CVdiUvhdConfigurationProvider::GetDeleteProfileOnLogoff(int *) ====================
__int64 __fastcall CVdiUvhdConfigurationProvider::GetDeleteProfileOnLogoff(
        CVdiUvhdConfigurationProvider *this,
        int *a2)
{
  int pvData; // [rsp+40h] [rbp-148h] BYREF
  DWORD pcbData[3]; // [rsp+44h] [rbp-144h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-138h] BYREF
  char v7; // [rsp+16Ah] [rbp-1Eh]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118u);
  *a2 = 1;
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) && v7 == 1 )
  {
    pvData = 0;
    pcbData[0] = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"System\\CurrentControlSet\\Control\\Terminal Server",
           L"KeepProfileOnLogoff",
           0x10u,
           nullptr,
           &pvData,
           pcbData) == 0
      && pvData != 0 )
    {
      *a2 = 0;
    }
  }
  return 0;
}

// ==================== 0x180019130: CVdiUvhdConfigurationProvider::GetNeedVhdAttachOnProfileConnect(int *) ====================
__int64 __fastcall CVdiUvhdConfigurationProvider::GetNeedVhdAttachOnProfileConnect(
        CVdiUvhdConfigurationProvider *this,
        int *a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        26,
        &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids,
        L"pfNeedVhdAttachOnProfileConnect");
    }
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x180019190: CVdiUvhdConfigurationProvider::GetNeedVhdDetachOnProfileDisconnect(int *) ====================
__int64 __fastcall CVdiUvhdConfigurationProvider::GetNeedVhdDetachOnProfileDisconnect(
        CVdiUvhdConfigurationProvider *this,
        int *a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29,
        &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids,
        L"pfNeedVhdDetachOnProfileDisconnect");
    }
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x1800191f0: CVdiUvhdConfigurationProvider::GetUvhdEnabled(int *) ====================
__int64 __fastcall CVdiUvhdConfigurationProvider::GetUvhdEnabled(CVdiUvhdConfigurationProvider *this, int *a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((_DWORD *)this + 2);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 23, &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids, L"pfEnabled");
    }
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x180019250: CVdiUvhdConfigurationProvider::GetUvhdRoamingPolicyXml(CBaseStringT<ushort> *) ====================
__int64 __fastcall CVdiUvhdConfigurationProvider::GetUvhdRoamingPolicyXml(
        CVdiUvhdConfigurationProvider *this,
        CBaseStringT<unsigned short> *a2)
{
  int v2; // ebx
  void **v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  int v6; // [rsp+2Ch] [rbp-2Ch]
  int v7; // [rsp+30h] [rbp-28h]
  int v8; // [rsp+34h] [rbp-24h]
  __int64 v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+40h] [rbp-18h]

  v9 = 0;
  v8 = 0;
  v7 = 0;
  v5 = 0;
  v4 = &CPathString::`vftable';
  v6 = 128;
  v10 = 0x8000000;
  if ( a2 != nullptr )
  {
    v2 = CBaseStringT<unsigned short>::Set<unsigned short>(a2, (CVdiUvhdConfigurationProvider *)((char *)this + 16));
    if ( v2 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        35,
        &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids,
        (unsigned int)v2);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        34,
        &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids,
        L"pstrUvhdRoamingPolicyXml");
    }
    v2 = -2147024809;
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v4);
  return (unsigned int)v2;
}

// ==================== 0x180019374: CVdiUvhdConfigurationProvider::Initialize(int,ushort const *) ====================
__int64 __fastcall CVdiUvhdConfigurationProvider::Initialize(
        CVdiUvhdConfigurationProvider *this,
        int a2,
        const unsigned __int16 *a3)
{
  unsigned int v4; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  const wchar_t *v9; // r9
  CBaseStringT<unsigned short> *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx

  v4 = 0;
  if ( a2 == 0 )
    goto LABEL_25;
  if ( a3 == nullptr )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 38;
      v9 = L"UvhdRoamingPolicyXml cannot be NULL when UVHD is enabled";
LABEL_7:
      WPP_SF_S(*((_QWORD *)v7 + 2), v8, &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids, v9);
    }
    return (unsigned int)-2147024809;
  }
  v10 = (CVdiUvhdConfigurationProvider *)((char *)this + 16);
  v11 = -1;
  *((_DWORD *)v10 + 4) = 0;
  *((_DWORD *)v10 + 2) = 0;
  do
    ++v11;
  while ( a3[v11] != 0 );
  v4 = CBaseStringT<unsigned short>::Append(v10, a3, v11);
  if ( (v4 & 0x80000000) == 0 )
  {
    if ( *((int *)this + 6) < 0 )
      goto LABEL_21;
    v12 = *((_QWORD *)this + 5);
    if ( v12 != 0 && *(_DWORD *)(v12 + 2LL * *((unsigned int *)this + 9)) != -272716322 )
    {
      *((_DWORD *)this + 6) = -2147024873;
      goto LABEL_21;
    }
    if ( *((_DWORD *)this + 8) == 0 )
    {
LABEL_21:
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (unsigned int)-2147024809;
      }
      v8 = 40;
      v9 = L"UvhdRoamingPolicyXml cannot be empty string when UVHD is enabled";
      goto LABEL_7;
    }
LABEL_25:
    *((_DWORD *)this + 2) = a2;
    return v4;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 39, &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids, v4);
  }
  return v4;
}

// ==================== 0x1800194d4: CVdiUvhdConfigurationProvider::SaveUvhdEnabledInRegistry(void) ====================
__int64 __fastcall CVdiUvhdConfigurationProvider::SaveUvhdEnabledInRegistry(CVdiUvhdConfigurationProvider *this)
{
  unsigned int v1; // ebx
  LSTATUS v3; // eax
  RdVhd::Uvhd::CDirectoryHelper *v4; // rcx
  __int64 v5; // rdx
  LSTATUS v6; // eax
  BOOL Data; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  Data = false;
  hKey = nullptr;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Control\\Terminal Server", 0, 0x2001Fu, &hKey);
  if ( v3 != 0 )
  {
    if ( v3 > 0 )
      v1 = (unsigned __int16)v3 | 0x80070000;
    else
      v1 = v3;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_18;
    }
    v5 = 45;
  }
  else
  {
    Data = *((_DWORD *)this + 2) != 0;
    v6 = RegSetValueExW(hKey, L"VdiUvhdEnabled", 0, 4u, (const BYTE *)&Data, 4u);
    if ( v6 == 0 )
      goto LABEL_18;
    v1 = v6 > 0 ? (unsigned __int16)v6 | 0x80070000 : v6;
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_18;
    }
    v5 = 46;
  }
  WPP_SF_d(*((_QWORD *)v4 + 2), v5, &WPP_8bc6a86932a43346ea6b438c0e6b1542_Traceguids, v1);
LABEL_18:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return v1;
}

