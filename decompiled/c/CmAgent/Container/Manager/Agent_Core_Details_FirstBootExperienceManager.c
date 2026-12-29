// Binary: CmAgent.dll
// Group:  Container/Manager/Agent_Core_Details_FirstBootExperienceManager.c
// Functions: 8

// ==================== 0x180024200: Container::Manager::Agent::Core::Details::FirstBootExperienceManager::~FirstBootExperienceManager(void) ====================
void __fastcall Container::Manager::Agent::Core::Details::FirstBootExperienceManager::~FirstBootExperienceManager(
        Container::Manager::Agent::Core::Details::FirstBootExperienceManager *this)
{
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) != 0 )
  {
    v2 = SysNotifyStopServer();
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_NtStatus(
        retaddr,
        (void *)0x45,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
        (const char *)(unsigned int)v2,
        v3);
  }
  *((_QWORD *)this + 5) = &CmAgentTraceProvider::FirstUserLogon::`vftable';
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((Container::Manager::Agent::Core::Details::FirstBootExperienceManager *)((char *)this + 40));
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((Container::Manager::Agent::Core::Details::FirstBootExperienceManager *)((char *)this + 40));
}

// ==================== 0x180024264: Container::Manager::Agent::Core::Details::FirstBootExperienceManager::ConfigureWdagUtilityAccountForAutologon(void) ====================
__int64 __fastcall Container::Manager::Agent::Core::Details::FirstBootExperienceManager::ConfigureWdagUtilityAccountForAutologon(
        Container::Manager::Agent::Core::Details::FirstBootExperienceManager *this)
{
  DWORD Info; // eax
  __int64 v2; // rdx
  LPBYTE v3; // rcx
  int v4; // eax
  int v5; // ebx
  DWORD v7; // eax
  __int64 v8; // rdx
  Csl *v9; // rcx
  __int64 v10; // rdx
  Csl *v11; // rcx
  bool *v12; // r9
  Csl *v13; // rcx
  bool *v14; // r9
  Csl *v15; // rcx
  bool *v16; // r9
  const char *v17; // r9
  unsigned int v18; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  Container::Manager::Agent::Core::Details::FirstBootExperienceManager *buf; // [rsp+50h] [rbp+20h] BYREF
  LPBYTE v21; // [rsp+58h] [rbp+28h] BYREF
  LPBYTE bufptr; // [rsp+60h] [rbp+30h] BYREF

  buf = this;
  bufptr = nullptr;
  Info = NetUserGetInfo(nullptr, L"WDAGUtilityAccount", 0x17u, &bufptr);
  if ( Info != 0 )
  {
    v2 = 1262;
    goto LABEL_6;
  }
  v3 = bufptr;
  v4 = *((_DWORD *)bufptr + 6);
  if ( (v4 & 2) == 0 )
  {
LABEL_12:
    if ( v3 != nullptr )
      NetApiBufferFree(v3);
    goto LABEL_14;
  }
  LODWORD(buf) = v4 & 0xFFFFFFFD;
  Info = NetUserSetInfo(nullptr, L"WDAGUtilityAccount", 0x3F0u, (LPBYTE)&buf, nullptr);
  if ( Info == 0 )
  {
    v3 = bufptr;
    goto LABEL_12;
  }
  v2 = 1277;
LABEL_6:
  v5 = wil::details::in1diag3::Return_Win32(
         retaddr,
         (void *)v2,
         (unsigned int)"onecore\\base\\gendrv\\silos\\csl\\lib\\cslsecurity.cpp",
         (const char *)Info,
         v18);
  if ( bufptr != nullptr )
    NetApiBufferFree(bufptr);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
      (const char *)(unsigned int)v5,
      v18);
    return (unsigned int)v5;
  }
LABEL_14:
  v21 = nullptr;
  v7 = NetUserGetInfo(nullptr, L"WDAGUtilityAccount", 3u, &v21);
  if ( v7 != 0 )
  {
    v8 = 546;
LABEL_16:
    v5 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v8,
           (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
           (const char *)v7,
           v18);
LABEL_17:
    if ( v21 != nullptr )
      NetApiBufferFree(v21);
    return (unsigned int)v5;
  }
  *((_QWORD *)v21 + 1) = L"Password!";
  *((_DWORD *)v21 + 10) |= 0x10000u;
  *((_DWORD *)v21 + 44) = 0;
  v7 = NetUserSetInfo(nullptr, L"WDAGUtilityAccount", 3u, v21, nullptr);
  if ( v7 != 0 )
  {
    v8 = 557;
    goto LABEL_16;
  }
  bufptr = nullptr;
  v5 = Csl::OpenRegistryKey(v9, (const WCHAR *)&stru_1800420A0, (const unsigned __int16 *)0x2001F, (HKEY *)&bufptr);
  if ( v5 < 0 )
  {
    v10 = 565;
    goto LABEL_23;
  }
  v5 = Csl::RegistryKey::SetStringValue((HKEY *)&bufptr, L"DefaultDomainName", (const BYTE *)L"MINWINPC", 9);
  if ( v5 < 0 )
  {
    v10 = 567;
    goto LABEL_23;
  }
  v5 = Csl::RegistryKey::SetStringValue((HKEY *)&bufptr, L"DefaultUserName", (const BYTE *)L"WDAGUtilityAccount", 19);
  if ( v5 < 0 )
  {
    v10 = 568;
    goto LABEL_23;
  }
  v5 = Csl::RegistryKey::SetStringValue((HKEY *)&bufptr, L"DefaultPassword", (const BYTE *)L"Password!", 10);
  if ( v5 < 0 )
  {
    v10 = 570;
    goto LABEL_23;
  }
  v5 = Csl::RegistryKey::SetDwordValue((HKEY *)&bufptr, L"ForceDefaultUserName", 1);
  if ( v5 < 0 )
  {
    v10 = 572;
    goto LABEL_23;
  }
  v5 = Csl::RegistryKey::SetDwordValue((HKEY *)&bufptr, L"ForceAutologon", 1);
  if ( v5 < 0 )
  {
    v10 = 573;
    goto LABEL_23;
  }
  LOBYTE(buf) = 0;
  v5 = Csl::AddUserToGroup(v11, L"S-1-5-32-545", (const unsigned __int16 *)&buf, v12);
  if ( v5 < 0 )
  {
    v10 = 580;
    goto LABEL_23;
  }
  v5 = Csl::AddUserToGroup(v13, L"S-1-5-32-555", (const unsigned __int16 *)&buf, v14);
  if ( v5 < 0 )
  {
    v10 = 583;
    goto LABEL_23;
  }
  v5 = Csl::AddUserToGroup(v15, L"S-1-5-32-544", (const unsigned __int16 *)&buf, v16);
  if ( v5 < 0 )
  {
    v10 = 590;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
      (const char *)(unsigned int)v5,
      v18);
    if ( bufptr != nullptr )
      RegCloseKey((HKEY)bufptr);
    goto LABEL_17;
  }
  if ( (_BYTE)buf != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x251,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
      v17);
  if ( bufptr != nullptr )
    RegCloseKey((HKEY)bufptr);
  if ( v21 != nullptr )
    NetApiBufferFree(v21);
  return 0;
}

// ==================== 0x1800245d0: Container::Manager::Agent::Core::Details::FirstBootExperienceManager::Initialize(void) ====================
__int64 __fastcall Container::Manager::Agent::Core::Details::FirstBootExperienceManager::Initialize(
        Container::Manager::Agent::Core::Details::FirstBootExperienceManager *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  int DwordValue; // eax
  const char *v6; // r9
  HKEY v7; // rcx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+40h] [rbp+18h] BYREF

  hKey = nullptr;
  v2 = Csl::OpenRegistryKey(this, (const WCHAR *)&stru_180041C80, (const unsigned __int16 *)0x20019, &hKey);
  if ( v2 < 0 )
  {
    v3 = 100;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
      (const char *)(unsigned int)v2,
      v8);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return (unsigned int)v2;
  }
  v10 = 0;
  DwordValue = Csl::RegistryKey::GetDwordValue(&hKey, L"IsHvsiLogon", &v10);
  v2 = DwordValue;
  if ( DwordValue != -2147024894 )
  {
    if ( DwordValue < 0 )
    {
      v3 = 109;
      goto LABEL_3;
    }
    if ( v10 != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
        v6);
  }
  v7 = hKey;
  *(_BYTE *)this = 1;
  if ( v7 != nullptr )
    RegCloseKey(v7);
  return 0;
}

// ==================== 0x1800246fc: Container::Manager::Agent::Core::Details::FirstBootExperienceManager::OnCreateSession(void) ====================
__int64 __fastcall Container::Manager::Agent::Core::Details::FirstBootExperienceManager::OnCreateSession(
        Container::Manager::Agent::Core::Details::FirstBootExperienceManager *this)
{
  const char *v2; // r9
  int v3; // eax
  int v4; // ebx
  bool v5; // r8
  bool v7; // zf
  int CompareAddress[4]; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v9[42]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v10[42]; // [rsp+188h] [rbp+80h] BYREF
  _QWORD v11[42]; // [rsp+2D8h] [rbp+1D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+440h] [rbp+338h]

  while ( *((_DWORD *)this + 8) == 0 )
  {
    CompareAddress[0] = 0;
    if ( !WaitOnAddress((char *)this + 32, CompareAddress, 4u, 0xFFFFFFFF) )
    {
      if ( GetLastError() != 1460 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBF6,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v2);
      break;
    }
  }
  v3 = Container::Manager::Agent::Core::Details::FirstBootExperienceManager::ConfigureWdagUtilityAccountForAutologon(this);
  *((_DWORD *)this + 4) = v3;
  *((_DWORD *)this + 5) = 1;
  v4 = v3;
  WakeByAddressAll((char *)this + 20);
  if ( v4 >= 0 )
  {
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9,
      "FirstUserLogon",
      v5);
    v9[0] = &CmAgentTraceProvider::FirstUserLogon::`vftable';
    CmAgentTraceProvider::FirstUserLogon::StartActivity((CmAgentTraceProvider::FirstUserLogon *)v9);
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10,
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9,
      false);
    v7 = *((_DWORD *)this + 88) == 0;
    v10[0] = &CmAgentTraceProvider::FirstUserLogon::`vftable';
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11,
      (Container::Manager::Agent::Core::Details::FirstBootExperienceManager *)((char *)this + 40),
      !v7);
    v11[0] = &CmAgentTraceProvider::FirstUserLogon::`vftable';
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::operator=(
      (Container::Manager::Agent::Core::Details::FirstBootExperienceManager *)((char *)this + 40),
      (wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
    v11[0] = &CmAgentTraceProvider::FirstUserLogon::`vftable';
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v11);
    v10[0] = &CmAgentTraceProvider::FirstUserLogon::`vftable';
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v10);
    v9[0] = &CmAgentTraceProvider::FirstUserLogon::`vftable';
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
    wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<CmAgentTraceProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x269,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
      (const char *)(unsigned int)v4,
      CompareAddress[0]);
    return (unsigned int)v4;
  }
}

// ==================== 0x1800248d0: Container::Manager::Agent::Core::Details::FirstBootExperienceManager::OnCreateSession(void *,_SN_ONCREATESESSION_PARAMS *) ====================
static __int64 __fastcall Container::Manager::Agent::Core::Details::FirstBootExperienceManager::OnCreateSession(
        void *a1,
        Container::Manager::Agent::Core::Details::FirstBootExperienceManager **a2)
{
  unsigned int v2; // ebx
  int Session; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( a2 != nullptr && *((_DWORD *)a2 + 2) == 1 )
  {
    Session = Container::Manager::Agent::Core::Details::FirstBootExperienceManager::OnCreateSession(*a2);
    v2 = Session;
    if ( Session < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x283,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
        (const char *)(unsigned int)Session,
        v5);
  }
  return v2;
}

// ==================== 0x180024a3c: Container::Manager::Agent::Core::Details::FirstBootExperienceManager::WaitForFirstBootExperienceComplete(ulong,ulong,bool &) ====================
__int64 __fastcall Container::Manager::Agent::Core::Details::FirstBootExperienceManager::WaitForFirstBootExperienceComplete(
        Container::Manager::Agent::Core::Details::FirstBootExperienceManager *this,
        unsigned int a2,
        int a3,
        bool *a4)
{
  _DWORD *v5; // rcx
  unsigned int *v7; // r8
  int v8; // ebx
  __int64 v9; // rdx
  int v11; // eax
  unsigned int *v12; // rdx
  bool v13; // r8
  bool v14; // di
  Csl *v15; // rcx
  __int64 v16; // rdx
  Csl *v17; // rcx
  Csl *v18; // rcx
  Csl *v19; // rcx
  Csl *v20; // rcx
  Csl *v21; // rcx
  __int64 v22; // rdx
  const unsigned __int16 *v23; // rdx
  bool *v24; // r9
  Csl *v25; // rcx
  Csl *v26; // rcx
  Csl *v27; // rcx
  HKEY v28; // rcx
  HKEY v29[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HKEY hKey; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v32; // [rsp+68h] [rbp+38h] BYREF
  int v33; // [rsp+70h] [rbp+40h] BYREF

  v33 = a3;
  v32 = a2;
  v5 = (_DWORD *)((char *)this + 32);
  *v5 = 1;
  WakeByAddressAll(v5);
  v8 = Container::Manager::Agent::Core::Details::WaitOnEventAndUpdateTimeout<wil::slim_event_t<1>>(
         (Container::Manager::Agent::Core::Details::FirstBootExperienceManager *)((char *)this + 20),
         (wil::slim_event_t<1> *)&v32,
         v7);
  if ( v8 < 0 )
  {
    v9 = 197;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
      (const char *)(unsigned int)v8,
      (int)v29[0]);
    return (unsigned int)v8;
  }
  v8 = *((_DWORD *)this + 4);
  if ( v8 < 0 )
  {
    v9 = 198;
    goto LABEL_3;
  }
  v11 = Container::Manager::Agent::Core::Details::FirstBootExperienceManager::WaitForWnf(
          this,
          &WNF_SHEL_LOGON_COMPLETE,
          &v32);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
      (const char *)(unsigned int)v11,
      (int)v29[0]);
    v9 = 201;
    goto LABEL_3;
  }
  wil::ActivityBase<CmAgentTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (Container::Manager::Agent::Core::Details::FirstBootExperienceManager *)((char *)this + 40),
    0);
  v8 = Container::Manager::Agent::Core::Details::FirstBootExperienceManager::WaitForWnf(
         this,
         &WNF_SHEL_OOBE_USER_LOGON_COMPLETE,
         &v32);
  if ( v8 < 0 )
  {
    v9 = 204;
    goto LABEL_3;
  }
  v14 = false;
  v8 = Container::Manager::Agent::Core::WaitForSystemQuiesce((Container::Manager::Agent::Core *)&v33, v12, v13);
  if ( v8 == -2147023436 )
  {
    v14 = true;
  }
  else if ( v8 < 0 )
  {
    v9 = 218;
    goto LABEL_3;
  }
  hKey = nullptr;
  v8 = Csl::OpenRegistryKey(v15, (const WCHAR *)&stru_180041DB0, (const unsigned __int16 *)0x2001F, &hKey);
  if ( v8 < 0 )
  {
    v16 = 230;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
      (const char *)(unsigned int)v8,
      (int)v29[0]);
LABEL_16:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return (unsigned int)v8;
  }
  v8 = Csl::RegistryKey::SetDwordValue(&hKey, L"FirstBootExperienceEnabled", 0);
  if ( v8 < 0 )
  {
    v16 = 232;
    goto LABEL_15;
  }
  v17 = (Csl *)hKey;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  hKey = nullptr;
  v8 = Csl::OpenRegistryKey(v17, (const WCHAR *)&stru_180041E00, (const unsigned __int16 *)0x2001F, &hKey);
  if ( v8 < 0 )
  {
    v16 = 242;
    goto LABEL_15;
  }
  v8 = Csl::RegistryKey::SetStringValue(&hKey, L"Events", (const BYTE *)word_180040650, 1);
  if ( v8 < 0 )
  {
    v16 = 244;
    goto LABEL_15;
  }
  v18 = (Csl *)hKey;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  hKey = nullptr;
  v8 = Csl::OpenRegistryKey(v18, (const WCHAR *)&stru_180041EA0, (const unsigned __int16 *)0x2001F, &hKey);
  if ( v8 < 0 )
  {
    v16 = 253;
    goto LABEL_15;
  }
  v8 = Csl::RegistryKey::SetDwordValue(&hKey, L"NumberOfInitialSessions", 1);
  if ( v8 < 0 )
  {
    v16 = 255;
    goto LABEL_15;
  }
  v19 = (Csl *)hKey;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  hKey = nullptr;
  v8 = Csl::OpenRegistryKey(v19, (const WCHAR *)&stru_180041F30, (const unsigned __int16 *)0x2001F, &hKey);
  if ( v8 < 0 )
  {
    v16 = 267;
    goto LABEL_15;
  }
  v8 = Csl::RegistryKey::SetDwordValue(&hKey, L"Start", 4);
  if ( v8 < 0 )
  {
    v16 = 269;
    goto LABEL_15;
  }
  v20 = (Csl *)hKey;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  hKey = nullptr;
  v8 = Csl::OpenRegistryKey(v20, (const WCHAR *)&stru_180041F80, (const unsigned __int16 *)0x2001F, &hKey);
  if ( v8 < 0 )
  {
    v16 = 280;
    goto LABEL_15;
  }
  v8 = Csl::RegistryKey::SetDwordValue(&hKey, L"Start", 4);
  if ( v8 < 0 )
  {
    v16 = 282;
    goto LABEL_15;
  }
  v29[0] = nullptr;
  v8 = Csl::OpenRegistryKey(v21, (const WCHAR *)&stru_180041FE0, (const unsigned __int16 *)0x2001F, v29);
  if ( v8 < 0 )
  {
    v22 = 288;
    goto LABEL_48;
  }
  v8 = Csl::RegistryKey::SetDwordValue(v29, L"Start", 4);
  if ( v8 < 0 )
  {
    v22 = 290;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
      (const char *)(unsigned int)v8,
      (int)v29[0]);
    if ( v29[0] != nullptr )
      RegCloseKey(v29[0]);
    goto LABEL_16;
  }
  if ( v29[0] != nullptr )
    RegCloseKey(v29[0]);
  v25 = (Csl *)hKey;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  LOBYTE(hKey) = 0;
  v8 = Csl::RemoveUserFromGroup(v25, v23, (const unsigned __int16 *)&hKey, v24);
  if ( v8 < 0 )
  {
    v9 = 299;
    goto LABEL_3;
  }
  hKey = nullptr;
  v8 = Csl::OpenRegistryKey(v26, (const WCHAR *)&stru_180041C80, (const unsigned __int16 *)0x2001F, &hKey);
  if ( v8 < 0 )
  {
    v16 = 311;
    goto LABEL_15;
  }
  v8 = Csl::RegistryKey::SetDwordValue(&hKey, L"IsHvsiLogon", 1);
  if ( v8 < 0 )
  {
    v16 = 312;
    goto LABEL_15;
  }
  v27 = (Csl *)hKey;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  hKey = nullptr;
  v8 = Csl::OpenRegistryKey(v27, (const WCHAR *)&stru_180041CE0, (const unsigned __int16 *)0x2001F, &hKey);
  if ( v8 < 0 )
  {
    v16 = 323;
    goto LABEL_15;
  }
  v8 = Csl::RegistryKey::SetDwordValue(&hKey, L"ActiveSetupDisabled", 1);
  if ( v8 < 0 )
  {
    v16 = 325;
    goto LABEL_15;
  }
  v8 = Csl::RegistryKey::SetDwordValue(&hKey, L"DisableAppInstallsOnFirstLogon", 1);
  if ( v8 < 0 )
  {
    v16 = 326;
    goto LABEL_15;
  }
  v28 = hKey;
  *a4 = v14;
  if ( v28 != nullptr )
    RegCloseKey(v28);
  return 0;
}

// ==================== 0x180024f08: Container::Manager::Agent::Core::Details::FirstBootExperienceManager::WaitForWnf(_WNF_STATE_NAME const &,ulong &) ====================
__int64 __fastcall Container::Manager::Agent::Core::Details::FirstBootExperienceManager::WaitForWnf(
        Container::Manager::Agent::Core::Details::FirstBootExperienceManager *this,
        const _WNF_STATE_NAME *a2,
        wil::slim_event_t<1> *a3)
{
  unsigned int v6; // ebx
  __int64 v8; // r8
  _WNF_STATE_NAME v9; // rdx
  int v10; // eax
  unsigned int *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-30h]
  int v15; // [rsp+20h] [rbp-30h]
  const char *v16; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v18; // [rsp+88h] [rbp+38h] BYREF

  LODWORD(v18) = 0;
  v14 = 0;
  v6 = NtQueryWnfStateData(a2, 0, 0, &v18) | 0x10000000;
  if ( (int)(v6 + 0x80000000) >= 0 && v6 != -805306333 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AA,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6,
      0);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
      (const char *)v6,
      v15);
    return v6;
  }
  LOBYTE(v14) = 0;
  wil::details::in1diag3::Log_HrIfMsg(
    retaddr,
    (void *)0x2AC,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)0x8000FFFFLL,
    v14,
    (bool)"Inconsistent state data size in wnf_query",
    v16);
  v8 = (unsigned int)v18;
  if ( (_DWORD)v18 == 0 )
  {
    v9 = *a2;
    v18 = 0;
    v10 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))RtlSubscribeWnfStateChangeNotification)(
            &v18,
            v9,
            v8,
            Container::Manager::Agent::Core::Details::FirstBootExperienceManager::WnfCallback);
    if ( v10 < 0 )
    {
      v6 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x18A,
             (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
             (const char *)(unsigned int)v10,
             (int)this);
      goto LABEL_8;
    }
    if ( *a2 == 0xD83063EA3BC2475LL )
    {
      v12 = 24;
    }
    else
    {
      if ( *a2 != 0xD83063EA3BC1875LL )
      {
        v6 = 0x80004005;
        v13 = 408;
        goto LABEL_20;
      }
      v12 = 28;
    }
    v6 = Container::Manager::Agent::Core::Details::WaitOnEventAndUpdateTimeout<wil::slim_event_t<1>>(
           (Container::Manager::Agent::Core::Details::FirstBootExperienceManager *)((char *)this + v12),
           a3,
           v11);
    if ( (v6 & 0x80000000) != 0 )
    {
      v13 = 412;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\agent\\core\\lib\\firstbootexperience.cpp",
        (const char *)v6,
        (int)this);
LABEL_8:
      if ( v18 != 0 )
        RtlUnsubscribeWnfStateChangeNotification();
      return v6;
    }
    if ( v18 != 0 )
      RtlUnsubscribeWnfStateChangeNotification();
  }
  return 0;
}

// ==================== 0x180025100: Container::Manager::Agent::Core::Details::FirstBootExperienceManager::WnfCallback(_WNF_STATE_NAME,ulong,_WNF_TYPE_ID *,void *,void const *,ulong) ====================
static __int64 __fastcall Container::Manager::Agent::Core::Details::FirstBootExperienceManager::WnfCallback(
        _WNF_STATE_NAME a1,
        __int64 a2,
        struct _WNF_TYPE_ID *a3,
        char *a4,
        _DWORD *a5,
        unsigned int a6)
{
  char *v6; // rcx

  if ( a1 == 0xD83063EA3BC2475LL )
  {
    if ( a6 == 4 && *a5 != 0 )
    {
      v6 = a4 + 24;
LABEL_7:
      *(_DWORD *)v6 = 1;
      WakeByAddressAll(v6);
    }
  }
  else if ( a1 == 0xD83063EA3BC1875LL )
  {
    v6 = a4 + 28;
    goto LABEL_7;
  }
  return 0;
}

