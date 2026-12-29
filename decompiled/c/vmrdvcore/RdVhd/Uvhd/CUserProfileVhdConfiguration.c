// Binary: vmrdvcore.dll
// Group:  RdVhd/Uvhd/CUserProfileVhdConfiguration.c
// Functions: 14

// ==================== 0x180026030: RdVhd::Uvhd::CUserProfileVhdConfiguration::~CUserProfileVhdConfiguration(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::~CUserProfileVhdConfiguration(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this)
{
  CBaseStringT<unsigned short> *v2; // rsi
  CBaseStringT<unsigned short> *v3; // rbx
  CBaseStringT<unsigned short> *v4; // rsi
  CBaseStringT<unsigned short> *v5; // rbx

  *(_QWORD *)this = &RdVhd::Uvhd::CUserProfileVhdConfiguration::`vftable';
  v2 = *((CBaseStringT<unsigned short> **)this + 4);
  if ( v2 != nullptr )
  {
    do
    {
      v3 = *((CBaseStringT<unsigned short> **)v2 + 6);
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>(v2);
      operator delete(v2);
      v2 = v3;
    }
    while ( v3 != nullptr );
  }
  v4 = *((CBaseStringT<unsigned short> **)this + 5);
  if ( v4 != nullptr )
  {
    do
    {
      v5 = *((CBaseStringT<unsigned short> **)v4 + 6);
      CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>(v4);
      operator delete(v4);
      v4 = v5;
    }
    while ( v5 != nullptr );
  }
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((RdVhd::Uvhd::CUserProfileVhdConfiguration *)((char *)this + 48));
  *(_QWORD *)this = &RdVhd::Uvhd::IProfileHelper::`vftable';
}

// ==================== 0x180026154: RdVhd::Uvhd::CUserProfileVhdConfiguration::CreateInstance(RdVhd::Uvhd::IUvhdConfigurationProvider *,RdVhd::Uvhd::IUserProfileVhdConfiguration * *) ====================
static __int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::CreateInstance(
        RdVhd::Uvhd::IUvhdConfigurationProvider *a1,
        struct RdVhd::Uvhd::IUserProfileVhdConfiguration **a2)
{
  unsigned int v4; // edi
  struct RdVhd::Uvhd::IUserProfileVhdConfiguration *v5; // rax
  struct RdVhd::Uvhd::IUserProfileVhdConfiguration *v6; // rbx
  int v7; // eax

  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v5 = (struct RdVhd::Uvhd::IUserProfileVhdConfiguration *)operator new(0x58u);
    v6 = v5;
    if ( v5 != nullptr )
    {
      *((_DWORD *)v5 + 2) = 0;
      *((_DWORD *)v5 + 3) = 0;
      *((_DWORD *)v5 + 4) = 0;
      *((_DWORD *)v5 + 5) = 0;
      *((_DWORD *)v5 + 7) = -1;
      *((_QWORD *)v5 + 4) = 0;
      *((_QWORD *)v5 + 5) = 0;
      *((_QWORD *)v5 + 9) = 0;
      *((_DWORD *)v5 + 17) = 0;
      *((_DWORD *)v5 + 16) = 0;
      *((_DWORD *)v5 + 14) = 0;
      *(_QWORD *)v5 = &RdVhd::Uvhd::CUserProfileVhdConfiguration::`vftable';
      *((_QWORD *)v5 + 6) = &CPathString::`vftable';
      *((_DWORD *)v5 + 6) = 1;
      *((_DWORD *)v5 + 15) = 128;
      *((_DWORD *)v5 + 20) = 0x8000000;
      v7 = RdVhd::Uvhd::CUserProfileVhdConfiguration::Initialize(v5, a1);
      v4 = v7;
      if ( v7 >= 0 )
      {
        *a2 = v6;
      }
      else
      {
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v7, (char *)L"Initialize");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids, v4);
        }
        RdVhd::Uvhd::CUserProfileVhdConfiguration::~CUserProfileVhdConfiguration(v6);
        operator delete(v6);
      }
    }
    else
    {
      v4 = 0x8007000E;
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        -2147024882,
        (char *)L"new CUserProfileVhdConfiguration");
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids,
          2147942414LL);
      }
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 11, &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids, L"ppInstance");
    }
    return (unsigned int)-2147024809;
  }
  return v4;
}

// ==================== 0x180026320: RdVhd::Uvhd::CUserProfileVhdConfiguration::GetFirstExcludedPath(RdVhd::Uvhd::CRemappedPath const * *) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::GetFirstExcludedPath(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this,
        const struct RdVhd::Uvhd::CRemappedPath **a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((const struct RdVhd::Uvhd::CRemappedPath **)this + 5);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        47,
        &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids,
        L"ppFirstExcludedPath");
    }
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x180026380: RdVhd::Uvhd::CUserProfileVhdConfiguration::GetFirstIncludedPath(RdVhd::Uvhd::CRemappedPath const * *) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::GetFirstIncludedPath(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this,
        const struct RdVhd::Uvhd::CRemappedPath **a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((const struct RdVhd::Uvhd::CRemappedPath **)this + 4);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        44,
        &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids,
        L"ppFirstIncludedPath");
    }
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x1800263e0: RdVhd::Uvhd::CUserProfileVhdConfiguration::GetNextPath(RdVhd::Uvhd::CRemappedPath const * *) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::GetNextPath(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this,
        const struct RdVhd::Uvhd::CRemappedPath **a2)
{
  __int64 result; // rax

  result = 0;
  if ( a2 != nullptr )
  {
    *a2 = *((const struct RdVhd::Uvhd::CRemappedPath **)*a2 + 6);
  }
  else
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 50, &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids, L"ppNextPath");
    }
    return 2147942487LL;
  }
  return result;
}

// ==================== 0x180026450: RdVhd::Uvhd::CUserProfileVhdConfiguration::GetRoamingMode(void) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::GetRoamingMode(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this)
{
  return *((unsigned int *)this + 7);
}

// ==================== 0x180026460: RdVhd::Uvhd::CUserProfileVhdConfiguration::GetUvhdShareUrl(CPathString *) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::GetUvhdShareUrl(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this,
        WCHAR **a2)
{
  unsigned int v3; // edi
  int v4; // eax
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  WCHAR *v6; // rdx
  WCHAR *v7; // r9

  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        53,
        &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids,
        L"pstrUvhdShareUrl");
    }
    return (unsigned int)-2147024809;
  }
  v4 = CBaseStringT<unsigned short>::Set<unsigned short>(
         (CBaseStringT<unsigned short> *)a2,
         (RdVhd::Uvhd::CUserProfileVhdConfiguration *)((char *)this + 48));
  v3 = v4;
  if ( v4 >= 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      return v3;
    }
    if ( *((int *)a2 + 2) >= 0 )
    {
      v6 = a2[3];
      if ( v6 == nullptr || *(_DWORD *)&v6[*((unsigned int *)a2 + 5)] == -272716322 )
      {
        v7 = a2[3];
        if ( *((_DWORD *)a2 + 4) != 0 )
        {
LABEL_21:
          WPP_SF_S(*((_QWORD *)v5 + 2), 55, &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids, v7);
          return v3;
        }
      }
      else
      {
        *((_DWORD *)a2 + 2) = -2147024873;
        v5 = WPP_GLOBAL_Control;
      }
    }
    v7 = &CBaseStringT<unsigned short>::m_EmptyString;
    goto LABEL_21;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v4, (char *)L"pstrUvhdShareUrl->Set()");
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 54, &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids, v3);
  }
  return v3;
}

// ==================== 0x1800265ac: RdVhd::Uvhd::CUserProfileVhdConfiguration::Initialize(RdVhd::Uvhd::IUvhdConfigurationProvider *) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::Initialize(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this,
        RdVhd::Uvhd::IUvhdConfigurationProvider *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // ecx
  const unsigned __int16 *v15; // rdx
  int v16; // eax
  void **v18; // [rsp+20h] [rbp-30h] BYREF
  int v19; // [rsp+28h] [rbp-28h]
  int v20; // [rsp+2Ch] [rbp-24h]
  int v21; // [rsp+30h] [rbp-20h]
  int v22; // [rsp+34h] [rbp-1Ch]
  const unsigned __int16 *v23; // [rsp+38h] [rbp-18h]
  int v24; // [rsp+40h] [rbp-10h]
  int v25; // [rsp+78h] [rbp+28h] BYREF

  v23 = nullptr;
  v22 = 0;
  v21 = 0;
  v19 = 0;
  v25 = 0;
  v18 = &CBaseStringT<unsigned short>::`vftable';
  v20 = 128;
  v24 = 0x8000000;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        16,
        &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids,
        L"pConfigurationProvider");
    }
    v4 = 0x80070057;
    goto LABEL_60;
  }
  v5 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::IUvhdConfigurationProvider *, int *))(*(_QWORD *)a2 + 8LL))(a2, &v25);
  v4 = v5;
  if ( v5 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v5,
      (char *)L"pRdshConfiguration->GetUvhdEnabled()");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v7 = 17;
    goto LABEL_12;
  }
  if ( v25 == 0 )
    goto LABEL_60;
  v8 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::IUvhdConfigurationProvider *, char *))(*(_QWORD *)a2 + 56LL))(
         a2,
         (char *)this + 24);
  v4 = v8;
  if ( v8 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v8,
      (char *)L"pConfigurationProvider->GetDeleteProfileOnLogoff()");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v7 = 18;
    goto LABEL_12;
  }
  v9 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::IUvhdConfigurationProvider *, char *))(*(_QWORD *)a2 + 16LL))(
         a2,
         (char *)this + 16);
  v4 = v9;
  if ( v9 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v9,
      (char *)L"pConfigurationProvider->GetNeedVhdAttachOnProfileConnect()");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v7 = 19;
    goto LABEL_12;
  }
  v10 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::IUvhdConfigurationProvider *, char *))(*(_QWORD *)a2 + 24LL))(
          a2,
          (char *)this + 20);
  v4 = v10;
  if ( v10 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v10,
      (char *)L"pConfigurationProvider->GetNeedVhdDetachOnProfileDisconnect()");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v7 = 20;
    goto LABEL_12;
  }
  v11 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::IUvhdConfigurationProvider *, char *))(*(_QWORD *)a2 + 48LL))(
          a2,
          (char *)this + 12);
  v4 = v11;
  if ( v11 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v11,
      (char *)L"pConfigurationProvider->GetCloudScenarioEnabled()");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v7 = 21;
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 4) != 0 || *((_DWORD *)this + 5) != 0 )
  {
    v12 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::IUvhdConfigurationProvider *, char *))(*(_QWORD *)a2 + 32LL))(
            a2,
            (char *)this + 48);
    v4 = v12;
    if ( v12 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v12,
        (char *)L"pConfigurationProvider->GetUvhdShareUrl()");
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_60;
      }
      v7 = 22;
      goto LABEL_12;
    }
  }
  v13 = (*(__int64 (__fastcall **)(RdVhd::Uvhd::IUvhdConfigurationProvider *, void ***))(*(_QWORD *)a2 + 40LL))(
          a2,
          &v18);
  v4 = v13;
  if ( v13 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v13,
      (char *)L"pConfigurationProvider->GetUvhdRoamingPolicyXml()");
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_60;
    }
    v7 = 23;
LABEL_12:
    WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids, v4);
    goto LABEL_60;
  }
  v14 = v19;
  if ( v19 < 0 )
    goto LABEL_53;
  v15 = v23;
  if ( v23 != nullptr )
  {
    if ( *(_DWORD *)&v23[v22] != -272716322 )
      v14 = -2147024873;
    v19 = v14;
  }
  if ( v14 < 0 || v21 == 0 )
LABEL_53:
    v15 = &CBaseStringT<unsigned short>::m_EmptyString;
  v16 = RdVhd::Uvhd::CUserProfileVhdConfiguration::ParseUvhdRoamingPolicyXml(this, v15);
  v4 = v16;
  if ( v16 >= 0 )
  {
    *((_DWORD *)this + 2) = 1;
    goto LABEL_60;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v16, (char *)L"ParseUvhdRoamingPolicyXml()");
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 24;
    goto LABEL_12;
  }
LABEL_60:
  CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>((CBaseStringT<unsigned short> *)&v18);
  return v4;
}

// ==================== 0x180026a10: RdVhd::Uvhd::CUserProfileVhdConfiguration::IsCloudScenarioEnabled(void) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::IsCloudScenarioEnabled(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this)
{
  return *((unsigned int *)this + 3);
}

// ==================== 0x180026a20: RdVhd::Uvhd::CUserProfileVhdConfiguration::IsDeleteProfileOnLogoff(void) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::IsDeleteProfileOnLogoff(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this)
{
  return *((unsigned int *)this + 6);
}

// ==================== 0x180026a30: RdVhd::Uvhd::CUserProfileVhdConfiguration::IsUvhdEnabled(void) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::IsUvhdEnabled(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this)
{
  return *((unsigned int *)this + 2);
}

// ==================== 0x180026a40: RdVhd::Uvhd::CUserProfileVhdConfiguration::NeedVhdAttachOnProfileConnect(void) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::NeedVhdAttachOnProfileConnect(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this)
{
  return *((unsigned int *)this + 4);
}

// ==================== 0x180026a50: RdVhd::Uvhd::CUserProfileVhdConfiguration::NeedVhdDetachOnProfileDisconnect(void) ====================
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::NeedVhdDetachOnProfileDisconnect(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this)
{
  return *((unsigned int *)this + 5);
}

// ==================== 0x180026a5c: RdVhd::Uvhd::CUserProfileVhdConfiguration::ParseUvhdRoamingPolicyXml(ushort const *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdVhd::Uvhd::CUserProfileVhdConfiguration::ParseUvhdRoamingPolicyXml(
        RdVhd::Uvhd::CUserProfileVhdConfiguration *this,
        const BYTE *a2)
{
  CBaseStringT<unsigned short> *v3; // r13
  CBaseStringT<unsigned short> *v4; // r12
  HRESULT v5; // edi
  void *v6; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  int v10; // eax
  __int64 v11; // rcx
  const BYTE *v12; // rax
  unsigned int v13; // ebx
  IStream *v14; // rax
  IStream *v15; // rbx
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  CBaseStringT<unsigned short> *v26; // rax
  CBaseStringT<unsigned short> *v27; // rax
  unsigned int v28; // esi
  void *v29; // rcx
  CBaseStringT<unsigned short> *v30; // rbx
  int v32; // [rsp+20h] [rbp-38h] BYREF
  void *ppvObject; // [rsp+28h] [rbp-30h] BYREF
  wchar_t *String1; // [rsp+30h] [rbp-28h] BYREF
  CBaseStringT<unsigned short> *v35; // [rsp+38h] [rbp-20h] BYREF
  wchar_t *String[3]; // [rsp+40h] [rbp-18h] BYREF
  size_t MaxCount; // [rsp+A8h] [rbp+50h] BYREF
  int v39; // [rsp+B0h] [rbp+58h] BYREF
  int v40; // [rsp+B8h] [rbp+60h]

  String1 = nullptr;
  LODWORD(MaxCount) = 0;
  v3 = nullptr;
  v4 = nullptr;
  v35 = nullptr;
  ppvObject = nullptr;
  v40 = 0;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        27,
        &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids,
        L"szRoamingPolicyXml");
    }
    v5 = -2147024809;
    goto LABEL_147;
  }
  v5 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, nullptr);
  if ( v5 < 0
    || (v5 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 4, 0)) < 0 )
  {
    v6 = ppvObject;
    if ( ppvObject == nullptr )
      goto LABEL_12;
    ppvObject = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v6 = ppvObject;
LABEL_12:
  if ( v5 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost((char *)L"UVHD", 1, v5, (char *)L"xmlReader.Initialize()");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 28;
      goto LABEL_17;
    }
    goto LABEL_147;
  }
  v10 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, 1, 1);
  v5 = v10;
  if ( v10 < 0 )
  {
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v10,
      (char *)L"CXmlTextReader::SetProperty(XmlConformanceLevel_Fragment)");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 29;
      goto LABEL_17;
    }
    goto LABEL_147;
  }
  v11 = 0x7FFFFFFF;
  v12 = a2;
  do
  {
    if ( *(_WORD *)v12 == 0 )
      break;
    v12 += 2;
    --v11;
  }
  while ( v11 != 0 );
  v13 = v11 == 0 ? 0x80070057 : 0;
  if ( v11 == 0 )
  {
    v5 = -2147024809;
    goto LABEL_141;
  }
  v14 = SHCreateMemStream(a2, v11 != 0 ? 2 * (0x7FFFFFFF - v11) : 0);
  v15 = v14;
  if ( v14 == nullptr )
  {
    v5 = -2147467259;
    v13 = 0x80004005;
    goto LABEL_141;
  }
  v5 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v14);
  ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
  v13 = v5;
  if ( v5 < 0 )
  {
LABEL_141:
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v13,
      (char *)L"Failed to open szRoamingPolicyXml.");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_147;
    }
    v8 = 30;
    goto LABEL_145;
  }
  if ( v5 == 1 )
    goto LABEL_147;
  do
  {
    v39 = 0;
    v5 = -2147023728;
    while ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) == 0 )
    {
      v16 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v39);
      v5 = v16;
      if ( v16 < 0 )
        break;
      if ( v16 == 1 )
        goto LABEL_147;
      if ( v39 == 1 )
        goto LABEL_39;
    }
    if ( v5 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v5,
        (char *)L"Failed to move to next element in XmlRoamingPolicy.");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_147;
      }
      v8 = 31;
      goto LABEL_17;
    }
    if ( v5 == 1 )
      goto LABEL_147;
LABEL_39:
    v17 = (*(__int64 (__fastcall **)(void *, wchar_t **, size_t *))(*(_QWORD *)ppvObject + 112LL))(
            ppvObject,
            &String1,
            &MaxCount);
    v5 = v17;
    if ( v17 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v17,
        (char *)L"Failed to get element's local name.");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_147;
      }
      v8 = 32;
      goto LABEL_17;
    }
    v18 = _wcsnicmp(String1, L"UvhdRoamingPolicy", (unsigned int)MaxCount);
    if ( v5 == 1 )
      goto LABEL_147;
  }
  while ( v18 != 0 );
  while ( 1 )
  {
    v39 = 0;
    v5 = -2147023728;
    while ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)ppvObject + 200LL))(ppvObject) == 0 )
    {
      v19 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v39);
      v5 = v19;
      if ( v19 < 0 )
        break;
      if ( v19 == 1 )
        goto LABEL_147;
      if ( v39 == 1 )
        goto LABEL_50;
    }
    if ( v5 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v5,
        (char *)L"Failed to move to next element in XmlRoamingPolicy.");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_147;
      }
      v8 = 33;
LABEL_17:
      v9 = (unsigned int)v5;
      goto LABEL_146;
    }
    if ( v5 == 1 )
      goto LABEL_147;
LABEL_50:
    String[0] = nullptr;
    v39 = 0;
    v20 = (*(__int64 (__fastcall **)(void *, wchar_t **, size_t *))(*(_QWORD *)ppvObject + 112LL))(
            ppvObject,
            &String1,
            &MaxCount);
    v5 = v20;
    if ( v20 < 0 )
    {
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v20,
        (char *)L"Failed to get element's local name.");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 34;
        goto LABEL_17;
      }
      goto LABEL_147;
    }
    if ( _wcsnicmp(String1, L"RoamingMode", (unsigned int)MaxCount) == 0 )
    {
      v32 = 0;
      while ( 1 )
      {
        v21 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v32);
        v13 = v21;
        v5 = v21;
        if ( v21 < 0 )
          goto LABEL_100;
        if ( v21 == 1 )
          goto LABEL_60;
        if ( v32 == 3 || v32 == 4 )
          break;
        if ( v32 == 15 )
        {
          v5 = 1;
LABEL_60:
          *((_DWORD *)this + 7) = _wtol(String[0]);
          goto LABEL_98;
        }
      }
      v5 = (*(__int64 (__fastcall **)(void *, wchar_t **, int *))(*(_QWORD *)ppvObject + 128LL))(
             ppvObject,
             String,
             &v39);
      v13 = v5;
      if ( v5 >= 0 )
        goto LABEL_60;
LABEL_100:
      RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
        (char *)L"UVHD",
        1,
        v13,
        (char *)L"Failed to get element's value.");
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_147;
      }
      v8 = 35;
LABEL_145:
      v9 = v13;
LABEL_146:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_e8dd23dccea833ec9363436debfb788c_Traceguids, v9);
      goto LABEL_147;
    }
    if ( _wcsnicmp(String1, L"Include", (unsigned int)MaxCount) != 0 )
      break;
    v40 = 1;
LABEL_98:
    if ( v5 == 1 )
      goto LABEL_147;
  }
  if ( _wcsnicmp(String1, L"Exclude", (unsigned int)MaxCount) == 0 )
  {
    v40 = 2;
    goto LABEL_98;
  }
  if ( _wcsnicmp(String1, L"File", (unsigned int)MaxCount) == 0 )
  {
    v32 = 0;
    while ( 1 )
    {
      v22 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v32);
      v13 = v22;
      v5 = v22;
      if ( v22 < 0 )
        break;
      if ( v22 == 1 )
        goto LABEL_74;
      if ( v32 == 3 || v32 == 4 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, wchar_t **, int *))(*(_QWORD *)ppvObject + 128LL))(
               ppvObject,
               String,
               &v39);
        v13 = v5;
        if ( v5 >= 0 )
        {
LABEL_74:
          v23 = RdVhd::Uvhd::CRemappedPath::CreateInstance(
                  String[0],
                  (enum RdVhd::Uvhd::CRemappedPath::PathType::Type)1,
                  &v35);
          v5 = v23;
          if ( v23 >= 0 )
            goto LABEL_89;
          RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
            (char *)L"UVHD",
            1,
            v23,
            (char *)L"CRemappedPath::CreateInstance()");
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v8 = 37;
            goto LABEL_17;
          }
          goto LABEL_147;
        }
        break;
      }
      if ( v32 == 15 )
        goto LABEL_74;
    }
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v13,
      (char *)L"Failed to get element's value.");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 36;
      goto LABEL_145;
    }
    goto LABEL_147;
  }
  if ( _wcsnicmp(String1, L"Folder", (unsigned int)MaxCount) != 0 )
  {
    v5 = -798752755;
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      -798752755,
      (char *)L"Unexpected node in the RoamedPathsXml.");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 40;
      goto LABEL_17;
    }
    goto LABEL_147;
  }
  v32 = 0;
  while ( 1 )
  {
    v24 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)ppvObject + 48LL))(ppvObject, &v32);
    v13 = v24;
    v5 = v24;
    if ( v24 < 0 )
      goto LABEL_116;
    if ( v24 == 1 )
      goto LABEL_88;
    if ( v32 == 3 || v32 == 4 )
      break;
    if ( v32 == 15 )
      goto LABEL_88;
  }
  v5 = (*(__int64 (__fastcall **)(void *, wchar_t **, int *))(*(_QWORD *)ppvObject + 128LL))(ppvObject, String, &v39);
  v13 = v5;
  if ( v5 < 0 )
  {
LABEL_116:
    RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
      (char *)L"UVHD",
      1,
      v13,
      (char *)L"Failed to get element's value.");
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_147;
    }
    v8 = 38;
    goto LABEL_145;
  }
LABEL_88:
  v25 = RdVhd::Uvhd::CRemappedPath::CreateInstance(String[0], (enum RdVhd::Uvhd::CRemappedPath::PathType::Type)2, &v35);
  v5 = v25;
  if ( v25 >= 0 )
  {
LABEL_89:
    if ( v40 == 1 )
    {
      if ( v3 != nullptr )
      {
        v26 = v35;
        *((_QWORD *)v3 + 6) = v35;
        v3 = v26;
      }
      else
      {
        v3 = v35;
        *((_QWORD *)this + 4) = v35;
      }
    }
    else
    {
      if ( v40 != 2 )
      {
        v5 = -798687219;
        RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
          (char *)L"UVHD",
          1,
          -798687219,
          (char *)L"Unexpected node roamed path in the RoamedPathsXml, outside of Inclusion/Exclusion lists.");
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 41;
          goto LABEL_17;
        }
        goto LABEL_147;
      }
      if ( v4 != nullptr )
      {
        v27 = v35;
        *((_QWORD *)v4 + 6) = v35;
        v4 = v27;
      }
      else
      {
        v4 = v35;
        *((_QWORD *)this + 5) = v35;
      }
    }
    v35 = nullptr;
    goto LABEL_98;
  }
  RdvVmTraceChannel::CRdvVmTraceGuest::PostTraceToHost(
    (char *)L"UVHD",
    1,
    v25,
    (char *)L"CRemappedPath::CreateInstance()");
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 39;
    goto LABEL_17;
  }
LABEL_147:
  v28 = 0;
  if ( v5 < 0 )
    v28 = v5;
  v29 = ppvObject;
  if ( ppvObject != nullptr )
  {
    ppvObject = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v29 + 16LL))(v29);
  }
  v30 = v35;
  if ( v35 != nullptr )
  {
    CBaseStringT<unsigned short>::~CBaseStringT<unsigned short>(v35);
    operator delete(v30);
  }
  if ( ppvObject != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
  return v28;
}

