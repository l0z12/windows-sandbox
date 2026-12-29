// Binary: vmrdvcore.dll
// Group:  CRdvVmZeroConfig.c
// Functions: 39

// ==================== 0x1800067ec: CRdvVmZeroConfig::~CRdvVmZeroConfig(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall CRdvVmZeroConfig::~CRdvVmZeroConfig(CRdvVmZeroConfig *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CRdvVmZeroConfig::`vftable'{for `IRdvVmEndPointSink'};
  *((_QWORD *)this + 1) = &CRdvVmZeroConfig::`vftable'{for `CThread'};
  *((_QWORD *)this + 6) = &CRdvVmZeroConfig::`vftable'{for `CTSUnknownImpl'};
  *((_QWORD *)this + 9) = &CRdvVmZeroConfig::`vftable'{for `CTSObjBase'};
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
  }
  if ( (*((_DWORD *)this + 20) & 6) == 2 )
    CRdvVmZeroConfig::Terminate(this);
  v2 = *((_QWORD *)this + 12);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  *((_QWORD *)this + 9) = &CTSObjBase::`vftable';
  *((_DWORD *)this + 20) |= 8u;
  *((_QWORD *)this + 6) = &CTSUnknownImpl::`vftable';
  *((_QWORD *)this + 1) = &CThread::`vftable';
}

// ==================== 0x180006a10: CRdvVmZeroConfig::AddRef(void) ====================
unsigned int __fastcall CRdvVmZeroConfig::AddRef(CRdvVmZeroConfig *this)
{
  return (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 8LL))(*((_QWORD *)this + 7));
}

// ==================== 0x180006a28: CRdvVmZeroConfig::AppendIpAddress(ushort *,ushort const *) ====================
__int64 __fastcall CRdvVmZeroConfig::AppendIpAddress(
        CRdvVmZeroConfig *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // r9
  __int64 v6; // rcx
  unsigned int v7; // ebx

  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( a2[v6] != 0 );
  do
    ++v5;
  while ( a3[v5] != 0 );
  if ( (unsigned int)v6 + ((_DWORD)v6 != 0) + (unsigned int)v5 >= 0x400 )
  {
    v7 = 0x80004005;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 232, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 2147500037LL);
    }
  }
  else
  {
    if ( (_DWORD)v6 != 0 )
      StringCchCatW(a2, 0x400u, L";");
    return (unsigned int)StringCchCatW(a2, 0x400u, a3);
  }
  return v7;
}

// ==================== 0x180006ae8: CRdvVmZeroConfig::CheckForBootReadyAtGuest(void) ====================
__int64 __fastcall CRdvVmZeroConfig::CheckForBootReadyAtGuest(CRdvVmZeroConfig *this)
{
  HANDLE EventW; // r12
  int v3; // r15d
  __int64 v4; // rcx
  __int64 v5; // rbx
  void (*v6)(__int64, const wchar_t *, ...); // rdi
  signed int LastError; // eax
  unsigned int v8; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  DWORD v12; // edx
  __int64 v13; // r15
  RdVhd::Uvhd::CDirectoryHelper *v14; // r10
  signed int v15; // eax
  __int64 v16; // rcx
  void (__fastcall *v17)(__int64, const wchar_t *); // rax
  DWORD pCount; // [rsp+70h] [rbp+40h] BYREF
  int v20; // [rsp+78h] [rbp+48h]
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+80h] [rbp+50h] BYREF
  __int64 v22; // [rsp+88h] [rbp+58h] BYREF

  ppSessionInfo = nullptr;
  EventW = nullptr;
  pCount = 0;
  v22 = 0;
  v3 = 10;
  v4 = *((_QWORD *)this + 12);
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v4 + 48LL))(v4, L"Updating Machine GPs...");
  if ( !RefreshPolicyEx(true, 0) )
  {
    v5 = *((_QWORD *)this + 12);
    if ( v5 != 0 )
    {
      v6 = *(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v5 + 48LL);
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v6(v5, L"Updating Machine GP Failed  [0x%x]", (unsigned int)LastError);
    }
  }
  v8 = CRdvVmZeroConfig::EnableRDPConnections(this);
  if ( (v8 & 0x80000000) != 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_50;
    }
    v10 = 181;
    goto LABEL_13;
  }
  v11 = *((_QWORD *)this + 12);
  if ( v11 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v11 + 48LL))(
      v11,
      L"Waiting for Guest's RDP listener to be ready...");
  while ( 1 )
  {
    v20 = v3 - 1;
    if ( !WTSEnumerateSessionsW(nullptr, 0, 1u, &ppSessionInfo, &pCount) )
    {
      v15 = GetLastError();
      v8 = v15;
      if ( v15 > 0 )
        v8 = (unsigned __int16)v15 | 0x80070000;
      goto LABEL_50;
    }
    v12 = pCount;
    v13 = 0;
    if ( pCount != 0 )
    {
      v14 = WPP_GLOBAL_Control;
      do
      {
        if ( ppSessionInfo[v13].State == WTSListen )
        {
          if ( v14 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)v14 + 28) & 1) != 0
            && *((_BYTE *)v14 + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)v14 + 2), 182, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v8);
          }
          if ( (unsigned __int8)WinStationGetConnectionProperty(0x10000, &PROPERTY_TYPE_LISTENER_STATUS, &v22) == 0 )
            goto LABEL_43;
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 183, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v8);
            v14 = WPP_GLOBAL_Control;
          }
          if ( *(_DWORD *)(v22 + 8) != 0 )
          {
LABEL_43:
            v8 = 0;
            goto LABEL_50;
          }
          v12 = pCount;
        }
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < v12 );
    }
    if ( v22 != 0 )
    {
      WinStationFreePropertyValue();
      v22 = 0;
    }
    if ( ppSessionInfo != nullptr )
    {
      WTSFreeMemory(ppSessionInfo);
      ppSessionInfo = nullptr;
    }
    if ( EventW == nullptr )
    {
      EventW = CreateEventW(nullptr, false, false, nullptr);
      if ( EventW == nullptr )
        break;
    }
    CRdvVmZeroConfig::WaitForResponse(
      (CRdvVmZeroConfig *)*((unsigned int *)this + 52),
      EventW,
      3 * *((_DWORD *)this + 52));
    v3 = v20;
    if ( v20 == 0 )
    {
      v8 = 0x80071B6E;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_50;
      }
      v10 = 185;
LABEL_13:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v8);
      goto LABEL_50;
    }
  }
  v8 = 0x8007000E;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v10 = 184;
    goto LABEL_13;
  }
LABEL_50:
  if ( ppSessionInfo != nullptr )
  {
    WTSFreeMemory(ppSessionInfo);
    ppSessionInfo = nullptr;
  }
  if ( v22 != 0 )
  {
    WinStationFreePropertyValue();
    v22 = 0;
  }
  if ( EventW != nullptr )
    CloseHandle(EventW);
  v16 = *((_QWORD *)this + 12);
  if ( v16 != 0 )
  {
    v17 = *(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v16 + 48LL);
    if ( (v8 & 0x80000000) == 0 )
      v17(v16, L"Guest's RDP listener is ready for connections");
    else
      ((void (*)(__int64, const wchar_t *, ...))v17)(v16, L"Failed in checking for VM boot ready [0x%x]", v8);
  }
  return v8;
}

// ==================== 0x180006e70: CRdvVmZeroConfig::CheckForMachineAccountPswdReset(_FILETIME,ulong,ulong) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRdvVmZeroConfig::CheckForMachineAccountPswdReset(
        CRdvVmZeroConfig *this,
        _FILETIME a2,
        int a3,
        int a4)
{
  DWORD dwLowDateTime; // ebx
  LSTATUS v6; // eax
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  signed int DomainName; // edi
  __int64 v12; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  __int64 v17; // rcx
  signed int LastError; // eax
  int v19; // eax
  unsigned __int16 *v20; // r15
  unsigned __int16 *v21; // rax
  int v22; // eax
  int v23; // edi
  RdVhd::Uvhd::CDirectoryHelper *v24; // rcx
  __int64 v25; // rdx
  HRESULT Object; // eax
  CRdvVmZeroConfig *v27; // rcx
  const unsigned __int16 *v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  CRdvVmZeroConfig *v33; // rcx
  HANDLE EventW; // rbx
  int v35; // r15d
  signed int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rcx
  BYTE v40[4]; // [rsp+30h] [rbp-D0h] BYREF
  BYTE Data[8]; // [rsp+38h] [rbp-C8h] BYREF
  DWORD nSize; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  _FILETIME v44; // [rsp+50h] [rbp-B0h] BYREF
  void *ppObject; // [rsp+58h] [rbp-A8h] BYREF
  BYTE v46[8]; // [rsp+60h] [rbp-A0h] BYREF
  LPBYTE v47; // [rsp+68h] [rbp-98h] BYREF
  _FILETIME v48; // [rsp+70h] [rbp-90h]
  unsigned __int16 v49[2]; // [rsp+80h] [rbp-80h] BYREF
  char v50; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int16 v51[256]; // [rsp+290h] [rbp+190h] BYREF
  WCHAR Buffer[264]; // [rsp+490h] [rbp+390h] BYREF
  unsigned __int16 v53[296]; // [rsp+6A0h] [rbp+5A0h] BYREF
  WCHAR szPathName[552]; // [rsp+8F0h] [rbp+7F0h] BYREF

  dwLowDateTime = a2.dwLowDateTime;
  v48 = a2;
  *(_DWORD *)Data = a3;
  *(_DWORD *)v40 = a4;
  v47 = nullptr;
  memset_0(v49, 0, 0x208u);
  memset_0(v53, 0, 0x244u);
  memset_0(Buffer, 0, 0x208u);
  memset_0(v51, 0, sizeof(v51));
  v44 = 0;
  *(_QWORD *)v46 = 0;
  hKey = nullptr;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Services\\NetLogon\\Parameters",
         0,
         0x20006u,
         &hKey) == 0 )
  {
    if ( *(_DWORD *)Data != 0 )
    {
      v6 = RegSetValueExW(hKey, L"MaximumPasswordAge", 0, 4u, Data, 4u);
      v7 = (unsigned int)v6;
      if ( v6 > 0 )
        v7 = (unsigned __int16)v6 | 0x80070000;
      v8 = *((_QWORD *)this + 12);
      if ( v8 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v8 + 48LL))(
          v8,
          L"Netlogon reg value MaximumPasswordAge set to: %d Error, if any [0x%x]",
          *(unsigned int *)v40,
          v7);
    }
    if ( *(_DWORD *)v40 != 0 )
    {
      RegSetValueExW(hKey, L"DisablePasswordChange", 0, 4u, v40, 4u);
      v9 = *((_QWORD *)this + 12);
      if ( v9 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v9 + 48LL))(
          v9,
          L"Netlogon reg value DisablePasswordChange set to: %d",
          *(unsigned int *)v40);
    }
  }
  v10 = *((_QWORD *)this + 12);
  if ( v10 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v10 + 48LL))(
      v10,
      L"Waiting for VM to join the domain");
  nSize = 256;
  DomainName = CRdvVmZeroConfig::GetDomainName(this, v51, 0x100u);
  if ( DomainName < 0 )
  {
    v12 = *((_QWORD *)this + 12);
    if ( v12 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v12 + 48LL))(
        v12,
        L"Failed to get domain name using LsaOpenPolicy\\LsaQueryInformationPolicy: 0x%x",
        (unsigned int)DomainName);
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 137;
LABEL_19:
      v15 = (unsigned int)DomainName;
LABEL_20:
      WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v15);
      goto LABEL_86;
    }
    goto LABEL_86;
  }
  v16 = CRdvVmZeroConfig::CheckSecureChannelWithAD(this, v51, v49, 0x104u, 0x1Eu);
  DomainName = v16;
  if ( v16 < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v14 = 138;
      v15 = (unsigned int)v16;
      goto LABEL_20;
    }
    goto LABEL_86;
  }
  v17 = *((_QWORD *)this + 12);
  if ( v17 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v17 + 48LL))(
      v17,
      L"Waiting for Netlogon to rest the password before we forcefully do.");
  nSize = 260;
  if ( !GetComputerNameW(Buffer, &nSize) )
  {
    LastError = GetLastError();
    DomainName = LastError;
    if ( LastError > 0 )
      DomainName = (unsigned __int16)LastError | 0x80070000;
    if ( DomainName < 0 )
    {
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 139;
        goto LABEL_19;
      }
LABEL_86:
      if ( v47 != nullptr )
        NetApiBufferFree(v47);
      if ( hKey != nullptr )
      {
        RegCloseKey(hKey);
        hKey = nullptr;
      }
      if ( DomainName < 0 )
      {
        v38 = *((_QWORD *)this + 12);
        if ( v38 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v38 + 48LL))(
            v38,
            L"Failed to reset the machine password [0x%x]",
            (unsigned int)DomainName);
      }
      return (unsigned int)DomainName;
    }
  }
  v19 = CRdvVmZeroConfig::SearchNGetCompObjectDn(this, Buffer, v53, 0x122u);
  if ( v19 < 0 )
  {
    v31 = *((_QWORD *)this + 12);
    if ( v31 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v31 + 48LL))(
        v31,
        L"Warning! SearchNGetCompObjectDn failed [0x%x].",
        (unsigned int)v19);
LABEL_68:
    v32 = *((_QWORD *)this + 12);
    if ( v32 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v32 + 48LL))(
        v32,
        L"AD Password has not been reset, lets force it.");
    EventW = CreateEventW(nullptr, false, false, nullptr);
    if ( EventW != nullptr )
    {
      v35 = 6;
      while ( 1 )
      {
        CRdvVmZeroConfig::WaitForResponse(v33, EventW, 10 * *((_DWORD *)this + 52));
        *(_QWORD *)v46 = v51;
        v36 = I_NetLogonControl2(nullptr, 9u, 1u, v46, &v47);
        DomainName = v36;
        if ( v36 == 0 )
          break;
        if ( v36 > 0 )
          DomainName = (unsigned __int16)v36 | 0x80070000;
        v33 = *((CRdvVmZeroConfig **)this + 12);
        if ( v33 != nullptr )
          (*(void (**)(CRdvVmZeroConfig *, const wchar_t *, ...))(*(_QWORD *)v33 + 48LL))(
            v33,
            L"I_NetLogonControl2 (NETLOGON_CONTROL_CHANGE_PASSWORD) failed, will retry after %d milliseconds.",
            (unsigned int)(10 * *((_DWORD *)this + 52)));
        if ( --v35 == 0 )
          goto LABEL_85;
      }
      DomainName = 0;
      v37 = *((_QWORD *)this + 12);
      if ( v37 != 0 )
        (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v37 + 48LL))(
          v37,
          L"NetLogon successfully reset the machine password.");
LABEL_85:
      CloseHandle(EventW);
    }
    else
    {
      v15 = 2147942414LL;
      DomainName = -2147024882;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 140;
        goto LABEL_20;
      }
    }
    goto LABEL_86;
  }
  v20 = v49;
  if ( v49[0] == 92 )
  {
    v21 = (unsigned __int16 *)&v50;
    if ( v49[1] != 92 )
      v21 = v49;
    v20 = v21;
  }
  memset_0(szPathName, 0, 0x44Cu);
  ppObject = nullptr;
  v22 = StringCchPrintfW(szPathName, 0x226u, L"LDAP://%s/%s", v20, v53);
  v23 = v22;
  if ( v22 >= 0 )
  {
    Object = ADsGetObject(szPathName, &IID_IADs, &ppObject);
    v23 = Object;
    if ( Object >= 0 )
    {
      v22 = CRdvVmZeroConfig::RetrieveObjectAttrFileTime(v27, (IADs *)ppObject, v28, &v44);
      v23 = v22;
      if ( v22 < 0 )
      {
        v24 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v25 = 147;
          goto LABEL_56;
        }
      }
    }
    else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        146,
        (unsigned int)&WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        (unsigned int)szPathName,
        Object);
    }
  }
  else
  {
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v25 = 145;
LABEL_56:
      WPP_SF_d(*((_QWORD *)v24 + 2), v25, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, (unsigned int)v22);
    }
  }
  if ( ppObject != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppObject + 16LL))(ppObject);
  if ( v23 < 0 )
  {
    v30 = *((_QWORD *)this + 12);
    if ( v30 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v30 + 48LL))(
        v30,
        L"Warning! GetCurrentPswdResetTimeFromAD failed [0x%x]. DC=%s",
        (unsigned int)v23,
        v20);
  }
  else if ( *(_QWORD *)&v44 > __PAIR64__(v48.dwHighDateTime, dwLowDateTime) )
  {
    v29 = *((_QWORD *)this + 12);
    if ( v29 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v29 + 48LL))(v29, L"Pswd in AD has been reset");
    DomainName = 0;
    goto LABEL_86;
  }
  goto LABEL_68;
}

// ==================== 0x180007598: CRdvVmZeroConfig::CheckForSystemReady(void) ====================
__int64 __fastcall CRdvVmZeroConfig::CheckForSystemReady(CRdvVmZeroConfig *this)
{
  unsigned int v2; // ebx
  PWTS_SESSION_INFOW v3; // rcx
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  signed int LastError; // eax
  DWORD pCount; // [rsp+48h] [rbp+10h] BYREF
  PWTS_SESSION_INFOW ppSessionInfo; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = nullptr;
  v4 = 600;
  pCount = 0;
  for ( ppSessionInfo = nullptr; ; v3 = ppSessionInfo )
  {
    --v4;
    if ( v3 != nullptr )
    {
      WTSFreeMemory(v3);
      ppSessionInfo = nullptr;
    }
    if ( !WTSEnumerateSessionsW(nullptr, 0, 1u, &ppSessionInfo, &pCount) )
    {
      LastError = GetLastError();
      v2 = LastError;
      if ( LastError > 0 )
        v2 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_15;
    }
    v5 = 0;
    if ( pCount != 0 )
      break;
LABEL_9:
    Sleep(*((_DWORD *)this + 52));
    if ( v4 == 0 )
    {
      v6 = *((_QWORD *)this + 12);
      v2 = 0x80070015;
      if ( v6 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v6 + 48LL))(
          v6,
          L"System not ready [0x%x]",
          2147942421LL);
      goto LABEL_15;
    }
  }
  while ( ppSessionInfo[v5].SessionId == 0 || ppSessionInfo[v5].State > (unsigned int)WTSConnected )
  {
    v5 = (unsigned int)(v5 + 1);
    if ( (unsigned int)v5 >= pCount )
      goto LABEL_9;
  }
LABEL_15:
  if ( ppSessionInfo != nullptr )
    WTSFreeMemory(ppSessionInfo);
  return v2;
}

// ==================== 0x1800076b4: CRdvVmZeroConfig::CheckForTermsrvCertificate(void) ====================
__int64 __fastcall CRdvVmZeroConfig::CheckForTermsrvCertificate(CRdvVmZeroConfig *this)
{
  int v2; // edi
  __int64 v3; // rcx
  unsigned int v4; // eax
  __int64 v5; // rcx
  signed int v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-38h] BYREF
  DWORD pdwType; // [rsp+34h] [rbp-34h] BYREF
  _BYTE pvData[24]; // [rsp+38h] [rbp-30h] BYREF

  v2 = 240;
  v3 = *((_QWORD *)this + 12);
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v3 + 48LL))(
      v3,
      L"Checking for presence of Termsrv's self signed certificate");
  while ( 1 )
  {
    pcbData = 20;
    pdwType = 3;
    v4 = SHGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
           L"SelfSignedCertificate",
           &pdwType,
           pvData,
           &pcbData);
    v5 = *((_QWORD *)this + 12);
    v6 = v4;
    if ( v4 == 0 )
      break;
    if ( v5 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v5 + 48LL))(
        v5,
        L"SYSTEM\\CurrentControlSet\\Control\\Terminal Server\\WinStations\\SelfSignedCertificate\" registry value. Error[%d]",
        v4);
    Sleep(*((_DWORD *)this + 52));
    if ( --v2 == 0 )
    {
      if ( v6 > 0 )
        v6 = (unsigned __int16)v6 | 0x80070000;
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = *((_QWORD *)this + 12);
        if ( v8 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v8 + 48LL))(
            v8,
            L"Failed to find the self-signed cert for Termsrv [0x%x]",
            (unsigned int)v6);
      }
      return v7;
    }
  }
  v7 = 0;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v5 + 48LL))(
      v5,
      L"Self-signed cert is present for Termsrv");
  return v7;
}

// ==================== 0x1800077f8: CRdvVmZeroConfig::CheckSecureChannelWithAD(ushort const *,ushort *,ulong,ulong) ====================
__int64 __fastcall CRdvVmZeroConfig::CheckSecureChannelWithAD(
        CRdvVmZeroConfig *this,
        const unsigned __int16 *a2,
        char *a3,
        __int64 a4,
        unsigned int a5)
{
  unsigned int v5; // r12d
  HANDLE EventW; // r14
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  const wchar_t *v11; // r9
  signed int v12; // ebx
  SC_HANDLE v13; // rdi
  signed int LastError; // eax
  SC_HANDLE v15; // rbx
  signed int v16; // eax
  CRdvVmZeroConfig **v17; // rdi
  CRdvVmZeroConfig *v18; // rcx
  CRdvVmZeroConfig *v19; // rcx
  __int64 v20; // r8
  const wchar_t *v21; // rdx
  signed int v22; // eax
  char *v23; // r8
  unsigned int v24; // edx
  __int64 v25; // rcx
  signed int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  LPVOID Buffer; // [rsp+30h] [rbp-41h] BYREF
  SC_HANDLE hSCObject; // [rsp+38h] [rbp-39h]
  SC_HANDLE v32; // [rsp+40h] [rbp-31h]
  BYTE Data[16]; // [rsp+50h] [rbp-21h] BYREF
  struct _SERVICE_STATUS ServiceStatus; // [rsp+60h] [rbp-11h] BYREF

  v5 = a5;
  *(_QWORD *)Data = a2;
  Buffer = nullptr;
  EventW = nullptr;
  memset(&ServiceStatus, 0, sizeof(ServiceStatus));
  if ( a2 == nullptr )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 82;
      v11 = L"TrustedDomainName";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v9 + 2), v10, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v11);
    }
LABEL_7:
    v12 = -2147024809;
    goto LABEL_88;
  }
  if ( a3 == nullptr )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v10 = 83;
    v11 = L"DcName";
    goto LABEL_6;
  }
  *(_WORD *)a3 = 0;
  v32 = OpenSCManagerW(nullptr, nullptr, 1u);
  v13 = v32;
  if ( v32 == nullptr )
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError > 0 )
      v12 = (unsigned __int16)LastError | 0x80070000;
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          85,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          (unsigned int)v12);
      }
      goto LABEL_88;
    }
  }
  hSCObject = OpenServiceW(v32, L"netlogon", 4u);
  v15 = hSCObject;
  if ( hSCObject == nullptr )
  {
    v16 = GetLastError();
    v12 = v16;
    if ( v16 > 0 )
      v12 = (unsigned __int16)v16 | 0x80070000;
    if ( v12 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          86,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          (unsigned int)v12);
      }
      goto LABEL_86;
    }
    v15 = hSCObject;
  }
  if ( a5 == 0 )
    goto LABEL_80;
  v17 = (CRdvVmZeroConfig **)((char *)this + 96);
  while ( 1 )
  {
    --v5;
    if ( EventW != nullptr )
    {
      CRdvVmZeroConfig::RefreshDhcpIpAddress(this);
      v18 = *v17;
      if ( *v17 != nullptr )
        (*(void (__fastcall **)(CRdvVmZeroConfig *, const wchar_t *))(*(_QWORD *)v18 + 48LL))(
          v18,
          L"Wait before attempting retry.");
      CRdvVmZeroConfig::WaitForResponse(v18, EventW, 5 * *((_DWORD *)this + 52));
    }
    else
    {
      EventW = CreateEventW(nullptr, false, false, nullptr);
      if ( EventW == nullptr )
      {
        v12 = -2147024882;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            87,
            &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
            2147942414LL);
        }
        goto LABEL_83;
      }
    }
    if ( Buffer != nullptr )
    {
      NetApiBufferFree(Buffer);
      Buffer = nullptr;
    }
    memset(&ServiceStatus, 0, sizeof(ServiceStatus));
    if ( !QueryServiceStatus(v15, &ServiceStatus) )
      break;
    if ( ServiceStatus.dwCurrentState != 4 )
    {
      v19 = *v17;
      v12 = -2147023104;
      if ( *v17 == nullptr )
        goto LABEL_71;
      v20 = 2147944192LL;
      v21 = L"Netlogon service not running [0x%x].";
      goto LABEL_70;
    }
    v22 = I_NetLogonControl2(nullptr, 0xAu, 2u, Data, (LPBYTE *)&Buffer);
    v12 = v22;
    if ( v22 != 0 )
    {
      if ( v22 > 0 )
        v12 = (unsigned __int16)v22 | 0x80070000;
LABEL_68:
      v19 = *v17;
      if ( *v17 == nullptr )
        goto LABEL_71;
      v20 = (unsigned int)v12;
      v21 = L"I_NetLogonControl2 (NETLOGON_CONTROL_TC_VERIFY) failed [0x%x].";
LABEL_70:
      (*(void (__fastcall **)(CRdvVmZeroConfig *, const wchar_t *, __int64))(*(_QWORD *)v19 + 48LL))(v19, v21, v20);
      goto LABEL_71;
    }
    if ( Buffer == nullptr )
      goto LABEL_68;
    if ( *(char *)Buffer >= 0 )
    {
      v19 = *v17;
      v12 = -2147023288;
      if ( *v17 == nullptr )
        goto LABEL_71;
      v20 = 2147944008LL;
      v21 = L"NETLOGON_VERIFY_STATUS_RETURNED not returned [0x%x].";
      goto LABEL_70;
    }
    v12 = *((_DWORD *)Buffer + 1);
    if ( v12 != 0 )
    {
      if ( v12 > 0 )
        v12 = (unsigned __int16)v12 | 0x80070000;
      if ( *v17 != nullptr )
        (*(void (**)(CRdvVmZeroConfig *, const wchar_t *, ...))(*(_QWORD *)*v17 + 48LL))(
          *v17,
          L"netlog2_pdc_connection_status failed [0x%x].",
          (unsigned int)v12);
      if ( *((_DWORD *)Buffer + 1) == 5 )
      {
        v12 = -2147023107;
        if ( *v17 != nullptr )
          (*(void (**)(CRdvVmZeroConfig *, const wchar_t *, ...))(*(_QWORD *)*v17 + 48LL))(
            *v17,
            L"nlInfo2->netlog2_pdc_connection_status is set to access denied,netlogon service has incorrect m/c acc. pswd [0x%x].",
            2147944189LL);
        goto LABEL_81;
      }
    }
    else
    {
      v23 = *((char **)Buffer + 1);
      if ( v23 == nullptr )
      {
        v19 = *v17;
        v12 = -2147023107;
        if ( *v17 == nullptr )
          goto LABEL_71;
        v20 = 2147944189LL;
        v21 = L"Trusted DC name is NULL [0x%x].";
        goto LABEL_70;
      }
      v24 = *((_DWORD *)Buffer + 4);
      if ( v24 == 0 )
      {
        v12 = 0;
        StringCchCopyW(a3, 260, v23);
        v25 = *((_QWORD *)this + 12);
        if ( v25 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v25 + 48LL))(
            v25,
            L"Secure channel with AD verified successfully [%s]",
            a3);
        goto LABEL_83;
      }
      v12 = -2147023108;
      if ( *v17 != nullptr )
        (*(void (**)(CRdvVmZeroConfig *, const wchar_t *, ...))(*(_QWORD *)*v17 + 48LL))(
          *v17,
          L"Connection status is [%d] [0x%x].",
          v24,
          2147944188LL);
    }
LABEL_71:
    if ( v5 == 0 )
      goto LABEL_79;
    v15 = hSCObject;
  }
  v26 = GetLastError();
  v12 = v26;
  if ( v26 > 0 )
    v12 = (unsigned __int16)v26 | 0x80070000;
  if ( *v17 != nullptr )
    (*(void (**)(CRdvVmZeroConfig *, const wchar_t *, ...))(*(_QWORD *)*v17 + 48LL))(
      *v17,
      L"Failed in QueryServiceStatus of NETLOGON_SERVICE [0x%x].",
      (unsigned int)v12);
LABEL_79:
  if ( v12 >= 0 )
LABEL_80:
    v12 = -2147024886;
LABEL_81:
  v27 = *((_QWORD *)this + 12);
  if ( v27 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v27 + 48LL))(
      v27,
      L"Machine is not properly domain joined [0x%x].",
      (unsigned int)v12);
LABEL_83:
  if ( hSCObject != nullptr )
    CloseServiceHandle(hSCObject);
  v13 = v32;
LABEL_86:
  if ( v13 != nullptr )
    CloseServiceHandle(v13);
LABEL_88:
  if ( Buffer != nullptr )
    NetApiBufferFree(Buffer);
  if ( EventW != nullptr )
    CloseHandle(EventW);
  if ( v12 < 0 )
  {
    v28 = *((_QWORD *)this + 12);
    if ( v28 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v28 + 48LL))(
        v28,
        L"Failed to set a secure channel with AD [0x%x]",
        (unsigned int)v12);
  }
  return (unsigned int)v12;
}

// ==================== 0x180007da8: CRdvVmZeroConfig::CheckforDomainJoinedness(tagZEROCONFIG_H2G_CHECK_DOMAINJOIN *) ====================
__int64 __fastcall CRdvVmZeroConfig::CheckforDomainJoinedness(CRdvVmZeroConfig *this, _FILETIME *a2)
{
  _OWORD *v2; // r14
  unsigned int v4; // r15d
  int v6; // eax
  unsigned int v7; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  _OWORD *v12; // rax
  __int64 v13; // r9
  signed __int32 v14; // eax
  __int64 v15; // r9
  DWORD dwHighDateTime; // eax
  __int64 v17; // rcx
  unsigned int v18; // ebx
  __int64 v19; // rcx

  v2 = nullptr;
  v4 = 0;
  v6 = CRdvVmZeroConfig::WaitForSysPrepSpecializeToComplete(this);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v4 = 7;
    v6 = CRdvVmZeroConfig::CheckForMachineAccountPswdReset(this, a2[2], a2[3].dwLowDateTime, a2[3].dwHighDateTime);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v10 = *((_QWORD *)this + 12);
      if ( v10 != 0 )
        (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v10 + 48LL))(
          v10,
          L"Waiting for Ctrl+Alt+Del screen...");
      v6 = CRdvVmZeroConfig::CheckForSystemReady(this);
      v7 = v6;
      if ( v6 >= 0 )
      {
        v11 = CRdvVmZeroConfig::CleanupUnattendFile(this);
        if ( v11 < 0
          && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            104,
            &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
            (unsigned int)v11);
        }
        v12 = operator new(0x10u);
        v2 = v12;
        if ( v12 != nullptr )
        {
          *v12 = 0;
          *(_DWORD *)v12 = 1048679;
          v14 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 44, 1u);
          v15 = *((unsigned __int16 *)v2 + 1);
          *((_DWORD *)v2 + 1) = v14 + 1;
          dwHighDateTime = a2->dwHighDateTime;
          *((_WORD *)v2 + 6) |= 7u;
          *((_DWORD *)v2 + 2) = dwHighDateTime;
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *, __int64))(**((_QWORD **)this + 12) + 40LL))(
                 *((_QWORD *)this + 12),
                 0,
                 v2,
                 v15);
          v7 = v6;
          if ( v6 >= 0 )
          {
            v19 = *((_QWORD *)this + 12);
            v18 = 0;
            if ( v19 != 0 )
              (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v19 + 48LL))(
                v19,
                L"Guest is joined to the domain");
            goto LABEL_41;
          }
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 106;
            goto LABEL_33;
          }
        }
        else
        {
          v7 = 0x8007000E;
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v9 = 105;
            v13 = 2147942414LL;
LABEL_34:
            WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v13);
          }
        }
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 103;
          goto LABEL_33;
        }
      }
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 102;
        goto LABEL_33;
      }
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 101;
LABEL_33:
      v13 = (unsigned int)v6;
      goto LABEL_34;
    }
  }
  v17 = *((_QWORD *)this + 12);
  if ( v17 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v17 + 48LL))(
      v17,
      L"Failed to check for domain membership [0x%x]",
      v7);
  v18 = CRdvVmZeroConfig::SendErrorResponse(this, a2->dwHighDateTime, (unsigned __int16)v7, v4);
  if ( v2 != nullptr )
LABEL_41:
    operator delete(v2);
  return v18;
}

// ==================== 0x180008048: CRdvVmZeroConfig::CheckforRdvDataChange(tagZEROCONFIG_H2G_CHECK_RDVDATACHANGE *) ====================
__int64 __fastcall CRdvVmZeroConfig::CheckforRdvDataChange(
        CRdvVmZeroConfig *this,
        struct tagZEROCONFIG_H2G_CHECK_RDVDATACHANGE *a2)
{
  struct tagZEROCONFIG_H2G_CHECK_RDVDATACHANGE *v2; // r13
  LSTATUS v4; // eax
  signed int v5; // edi
  unsigned int ValueW; // eax
  HKEY v7; // rdx
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // r9
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  HANDLE EventW; // rax
  HANDLE *v14; // r15
  signed int LastError; // eax
  signed int v16; // eax
  HANDLE *v17; // r12
  DWORD v18; // ebx
  DWORD TickCount; // eax
  HANDLE v20; // rcx
  DWORD v21; // r13d
  DWORD v22; // r15d
  DWORD v23; // ebx
  DWORD v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rcx
  void *v27; // rcx
  __int64 v28; // rcx
  __int64 v29; // rcx
  char *v30; // rax
  _DWORD *v31; // rbx
  signed __int32 v32; // eax
  __int64 v33; // r9
  int v34; // eax
  __int64 v35; // rcx
  unsigned int phkResult; // [rsp+20h] [rbp-48h]
  unsigned int pcbData; // [rsp+30h] [rbp-38h]
  DWORD v39; // [rsp+40h] [rbp-28h] BYREF
  int pvData; // [rsp+44h] [rbp-24h] BYREF
  DWORD v41; // [rsp+48h] [rbp-20h] BYREF
  int v42; // [rsp+4Ch] [rbp-1Ch] BYREF
  HKEY hkey; // [rsp+50h] [rbp-18h] BYREF
  DWORD v44; // [rsp+B0h] [rbp+48h] BYREF
  struct tagZEROCONFIG_H2G_CHECK_RDVDATACHANGE *v45; // [rsp+B8h] [rbp+50h]
  int v46; // [rsp+C0h] [rbp+58h] BYREF
  int v47; // [rsp+C8h] [rbp+60h] BYREF

  v45 = a2;
  v46 = 0;
  v2 = a2;
  v41 = 0;
  pvData = 0;
  v39 = 0;
  v47 = 0;
  hkey = nullptr;
  v42 = 0;
  v44 = 0;
  v4 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server",
         0,
         0xF003Fu,
         &hkey);
  v5 = v4;
  if ( v4 != 0 )
  {
    if ( v4 > 0 )
      v5 = (unsigned __int16)v4 | 0x80070000;
    if ( v5 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          119,
          (unsigned int)&WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server",
          v5);
      }
      goto LABEL_65;
    }
  }
  v39 = 4;
  if ( RegGetValueW(hkey, nullptr, L"RDVirtualizationPoolType", 0x10u, nullptr, &pvData, &v39) != 0 || pvData != 1 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 120, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
    }
    goto LABEL_21;
  }
  v41 = 4;
  ValueW = RegGetValueW(hkey, nullptr, L"EnableRdvDataPreserve", 0x10u, nullptr, &v46, &v41);
  if ( ValueW != 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 121, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, ValueW);
    }
    v10 = 0;
    v46 = 0;
  }
  else
  {
    v10 = v46;
  }
  if ( v10 != 1 )
  {
    v11 = *((_QWORD *)this + 12);
    if ( v11 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v11 + 48LL))(
        v11,
        L"RDV: ZeroConfig, CheckforRdvDataChange, RdvDataPreserveEnabled!=1, skip checking Rdv data change.");
LABEL_21:
    v5 = 0;
    goto LABEL_65;
  }
  v47 = 1;
  v12 = CRdvVmZeroConfig::RecreateRegValue(this, v7, v8, v9, phkResult, (BYTE *)&v47, pcbData);
  v5 = v12;
  if ( v12 < 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sdd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        122,
        (unsigned int)&WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        (unsigned int)L"IsWaitingForRdvDataChange",
        v47,
        v12);
    }
    goto LABEL_65;
  }
  if ( CRdvVmZeroConfig::SetupRdvDataSourceServices(this, hkey) < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 123, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
  }
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v14 = (HANDLE *)((char *)this + 240);
  *((_QWORD *)this + 30) = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          124,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          (unsigned int)LastError);
      }
      goto LABEL_65;
    }
    EventW = *v14;
    v14 = (HANDLE *)((char *)this + 240);
  }
  if ( RegNotifyChangeKeyValue(hkey, false, 4u, EventW, true) != 0 )
  {
    v16 = GetLastError();
LABEL_41:
    v5 = v16;
    if ( v16 > 0 )
      v5 = (unsigned __int16)v16 | 0x80070000;
  }
  else
  {
    v44 = 4;
    if ( RegGetValueW(hkey, nullptr, L"RdvDataChanged", 0x10u, nullptr, &v42, &v44) != 0 )
    {
      v17 = v14;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          126,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          *((unsigned int *)v2 + 3));
        v17 = (HANDLE *)((char *)this + 240);
      }
      v18 = *((_DWORD *)v2 + 3);
      TickCount = GetTickCount();
      v20 = *v14;
      v21 = TickCount;
      while ( 1 )
      {
        v24 = WaitForSingleObject(v20, v18);
        if ( v24 != 0 )
          break;
        v44 = 4;
        if ( RegGetValueW(hkey, nullptr, L"RdvDataChanged", 0x10u, nullptr, &v42, &v44) == 0 )
        {
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 127, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
          }
          goto LABEL_64;
        }
        v22 = GetTickCount() - v21;
        v23 = *((_DWORD *)v45 + 3);
        if ( v22 >= v23 )
        {
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 128, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v23);
          }
          v5 = -2147023436;
          goto LABEL_64;
        }
        if ( RegNotifyChangeKeyValue(hkey, false, 4u, *v17, true) != 0 )
        {
          v16 = GetLastError();
          v2 = v45;
          goto LABEL_41;
        }
        v20 = *v17;
        v18 = v23 - v22;
      }
      if ( v24 != 258 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 130, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
        }
        v5 = -2147418113;
LABEL_64:
        v2 = v45;
        goto LABEL_65;
      }
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      {
        v2 = v45;
      }
      else
      {
        v2 = v45;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            129,
            &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
            *((unsigned int *)v45 + 3));
      }
      v5 = -2147023436;
    }
    else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 125, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
    }
  }
LABEL_65:
  if ( hkey != nullptr )
  {
    v25 = RegDeleteValueW(hkey, L"IsWaitingForRdvDataChange");
    if ( v25 != 0 )
    {
      v26 = *((_QWORD *)this + 12);
      if ( v26 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v26 + 48LL))(
          v26,
          L"Unable to delete registry value %s, error: 0x%x.",
          L"IsWaitingForRdvDataChange",
          v25);
    }
    RegCloseKey(hkey);
  }
  v27 = *((void **)this + 30);
  if ( v27 != nullptr )
    CloseHandle(v27);
  if ( v5 < 0 )
  {
    v28 = *((_QWORD *)this + 12);
    if ( v28 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v28 + 48LL))(
        v28,
        L"Failed to check for Rdv data changes [0x%x]",
        (unsigned int)v5);
  }
  v29 = *((_QWORD *)this + 12);
  if ( v29 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v29 + 48LL))(
      v29,
      L"RDV: ZeroConfig, SendRdvCheckSuccessResponse.");
  v30 = (char *)operator new(0xCu);
  v31 = v30;
  if ( v30 != nullptr )
  {
    *(_QWORD *)(v30 + 4) = 0;
    *(_DWORD *)v30 = 786537;
    v32 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 44, 1u);
    v33 = *((unsigned __int16 *)v31 + 1);
    v31[1] = v32 + 1;
    v31[2] = *((_DWORD *)v2 + 1);
    v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, __int64))(**((_QWORD **)this + 12) + 40LL))(
            *((_QWORD *)this + 12),
            0,
            v31,
            v33);
    if ( v34 >= 0 )
    {
      v35 = *((_QWORD *)this + 12);
      if ( v35 != 0 )
        (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v35 + 48LL))(
          v35,
          L"RDV: ZeroConfig, SendRdvCheckSuccessResponse Success");
    }
    else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        134,
        &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        (unsigned int)v34);
    }
    operator delete(v31);
  }
  else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 133, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 2147942414LL);
  }
  return (unsigned int)v5;
}

// ==================== 0x180008814: CRdvVmZeroConfig::CleanupUnattendFile(void) ====================
__int64 __fastcall CRdvVmZeroConfig::CleanupUnattendFile(CRdvVmZeroConfig *this)
{
  __int64 v2; // rcx
  LSTATUS ValueW; // eax
  signed int v4; // ebx
  HANDLE FirstVolumeW; // rsi
  signed int LastError; // eax
  int v7; // eax
  char v8; // al
  signed int v9; // eax
  __int64 v10; // rcx
  int pvData; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData[3]; // [rsp+4Ch] [rbp-BCh] BYREF
  WCHAR FileName[264]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR szVolumeName[264]; // [rsp+268h] [rbp+160h] BYREF

  pvData = 0;
  pcbData[0] = 4;
  memset_0(szVolumeName, 0, 0x208u);
  memset_0(FileName, 0, 0x208u);
  v2 = *((_QWORD *)this + 12);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v2 + 48LL))(v2, L"Cleaning up unattend files...");
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server",
             L"DoNotDelUnattendOnGuest",
             0x10u,
             nullptr,
             &pvData,
             pcbData);
  v4 = ValueW;
  if ( ValueW > 0 )
    v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( v4 >= 0 && pvData != 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 90, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
    }
    return (unsigned int)v4;
  }
  FirstVolumeW = FindFirstVolumeW(szVolumeName, 0x104u);
  if ( FirstVolumeW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( v4 < 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          91,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          (unsigned int)v4);
      }
LABEL_43:
      v10 = *((_QWORD *)this + 12);
      if ( v10 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v10 + 48LL))(
          v10,
          L"(not a fatal error) Failed to cleanup unattend file [0x%x]",
          (unsigned int)v4);
      return (unsigned int)v4;
    }
  }
  while ( 1 )
  {
    v7 = StringCchPrintfW(FileName, 0x104u, L"%s\\Unattend.xml", szVolumeName);
    v4 = v7;
    if ( v7 < 0 )
      break;
    if ( !DeleteFileW(FileName)
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v8 = GetLastError();
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        93,
        (unsigned int)&WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        (unsigned int)FileName,
        v8);
    }
    if ( !FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u) )
    {
      v9 = GetLastError();
      v4 = v9;
      if ( v9 > 0 )
        v4 = (unsigned __int16)v9 | 0x80070000;
      if ( v4 == -2147024878 )
      {
        v4 = 0;
        goto LABEL_40;
      }
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          94,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          (unsigned int)v4);
      }
      if ( v4 < 0 )
        goto LABEL_40;
    }
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      92,
      &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
      (unsigned int)v7);
  }
LABEL_40:
  if ( FirstVolumeW != (HANDLE)-1LL )
    FindVolumeClose(FirstVolumeW);
  if ( v4 < 0 )
    goto LABEL_43;
  return (unsigned int)v4;
}

// ==================== 0x180008b78: CRdvVmZeroConfig::CreateInstance(_GUID *,CRdvVmZeroConfig * *) ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall CRdvVmZeroConfig::CreateInstance(_GUID *a1, CRdvVmZeroConfig **a2)
{
  CRdvVmZeroConfig *v3; // rbx
  CRdvVmZeroConfig *v4; // rax
  CRdvVmZeroConfig *v5; // rdi
  int v6; // esi
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx

  v3 = nullptr;
  v4 = (CRdvVmZeroConfig *)operator new(0x100u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    *(_QWORD *)v4 = &IRdvVmEndPointSink::`vftable';
    *((_QWORD *)v4 + 1) = &CThread::`vftable';
    *((_QWORD *)v4 + 2) = 0;
    *((_QWORD *)v4 + 3) = 0;
    *((_QWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 10) = 0;
    *((_WORD *)v4 + 22) = 0;
    *((_BYTE *)v4 + 46) = 0;
    *((_QWORD *)v4 + 6) = &CTSUnknownImpl::`vftable';
    *((_DWORD *)v4 + 16) = 0;
    *((_QWORD *)v4 + 7) = (char *)v4 + 48;
    *((_DWORD *)v4 + 20) = 1;
    *(_QWORD *)v4 = &CRdvVmZeroConfig::`vftable'{for `IRdvVmEndPointSink'};
    *((_QWORD *)v4 + 1) = &CRdvVmZeroConfig::`vftable'{for `CThread'};
    *((_QWORD *)v4 + 6) = &CRdvVmZeroConfig::`vftable'{for `CTSUnknownImpl'};
    *((_QWORD *)v4 + 9) = &CRdvVmZeroConfig::`vftable'{for `CTSObjBase'};
    *((_DWORD *)v4 + 22) = 0;
    *((_QWORD *)v4 + 12) = 0;
    *((_QWORD *)v4 + 21) = 0;
    *((_DWORD *)v4 + 44) = 0;
    *((_QWORD *)v4 + 23) = 0;
    *((_QWORD *)v4 + 24) = 0;
    *((_QWORD *)v4 + 25) = 0;
    *((_DWORD *)v4 + 52) = 1000;
    *((_QWORD *)v4 + 29) = (char *)v4 + 224;
    *((_QWORD *)v4 + 28) = (char *)v4 + 224;
    *((_DWORD *)v4 + 54) = 0;
    *((_QWORD *)v4 + 30) = 0;
    *((_QWORD *)v4 + 31) = 0;
    (*(void (__fastcall **)(CRdvVmZeroConfig *))(*(_QWORD *)v4 + 8LL))(v4);
    v3 = v5;
    v6 = CRdvVmZeroConfig::Initialize(v5, a1);
    if ( v6 >= 0 )
      goto LABEL_16;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v8 = 11;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, (unsigned int)v6);
    }
    if ( v3 != nullptr )
    {
      CRdvVmZeroConfig::Terminate(v3);
      (*(void (__fastcall **)(CRdvVmZeroConfig *))(*(_QWORD *)v3 + 16LL))(v3);
    }
    goto LABEL_15;
  }
  v6 = -2147024882;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 12;
    goto LABEL_12;
  }
LABEL_15:
  v5 = nullptr;
LABEL_16:
  g_pZeroConfig = v5;
  return (unsigned int)v6;
}

// ==================== 0x180008d60: CRdvVmZeroConfig::EnableFirewallException(ushort *,int) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRdvVmZeroConfig::EnableFirewallException(CRdvVmZeroConfig *this, unsigned __int16 *a2, int a3)
{
  HRESULT v5; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  void (*v10)(__int64, const wchar_t *, ...); // rax
  LPVOID ppv; // [rsp+30h] [rbp-10h] BYREF
  __int16 v13; // [rsp+80h] [rbp+40h] BYREF
  __int16 v14; // [rsp+82h] [rbp+42h]
  int v15; // [rsp+88h] [rbp+48h] BYREF

  v14 = HIWORD(a3);
  v15 = 0;
  v13 = 0;
  ppv = nullptr;
  v5 = CoCreateInstance(
         &GUID_e2b3c97f_6ae1_41ac_817a_f6f92166d7dd,
         nullptr,
         1u,
         &GUID_98325047_c671_4174_8d81_defcd3f03186,
         &ppv);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int16 *, __int16 *))(*(_QWORD *)ppv + 216LL))(ppv, a2, &v13);
    if ( v5 >= 0 )
    {
      if ( v13 == -1 )
      {
        v5 = 0;
        goto LABEL_27;
      }
      v5 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)ppv + 56LL))(ppv, &v15);
      if ( v5 >= 0 )
      {
        if ( (v15 & 4) != 0 )
          v8 = v15 | 3u;
        else
          v8 = 3;
        v15 = v8;
        v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int16 *, __int64))(*(_QWORD *)ppv + 160LL))(
               ppv,
               v8,
               a2,
               0xFFFFFFFFLL);
        if ( v5 < 0 )
        {
          v6 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v7 = 171;
            goto LABEL_26;
          }
        }
      }
      else
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 170;
          goto LABEL_26;
        }
      }
    }
    else
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 169;
        goto LABEL_26;
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 168;
LABEL_26:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, (unsigned int)v5);
    }
  }
LABEL_27:
  v9 = *((_QWORD *)this + 12);
  if ( v9 != 0 )
  {
    v10 = *(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v9 + 48LL);
    if ( v5 < 0 )
      v10(v9, L"Failed to enable firewall exception [0x%x]", (unsigned int)v5);
    else
      v10(v9, L"Firewall exception is enabled");
  }
  if ( ppv != nullptr )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v5;
}

// ==================== 0x180008f68: CRdvVmZeroConfig::EnableRDPConnections(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CRdvVmZeroConfig::EnableRDPConnections(CRdvVmZeroConfig *this)
{
  __int64 v2; // rcx
  int v3; // r8d
  signed int v4; // edi
  RdVhd::Uvhd::CDirectoryHelper *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // r8d
  __int64 v9; // rcx
  LSTATUS v10; // eax
  __int64 v11; // rcx
  LSTATUS v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  HKEY hKey; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int16 *v17; // [rsp+58h] [rbp-10h]
  int pvData; // [rsp+90h] [rbp+28h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp+30h] BYREF
  DWORD pdwType; // [rsp+A0h] [rbp+38h] BYREF
  HKEY hkey; // [rsp+A8h] [rbp+40h] BYREF

  hkey = nullptr;
  hKey = nullptr;
  pvData = 0;
  pdwType = 0;
  pcbData = 0;
  v2 = *((_QWORD *)this + 12);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v2 + 48LL))(v2, L"Enabling RDP connections");
  v17 = SysAllocString(L"@FirewallAPI.dll,-28752");
  v4 = CRdvVmZeroConfig::EnableFirewallException(this, v17, v3);
  SysFreeString(v17);
  if ( v4 >= 0 )
  {
    v17 = SysAllocString(L"@FirewallAPI.dll,-28502");
    v4 = CRdvVmZeroConfig::EnableFirewallException(this, v17, v8);
    SysFreeString(v17);
    if ( v4 < 0 )
    {
      v9 = *((_QWORD *)this + 12);
      if ( v9 != 0 )
        (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v9 + 48LL))(
          v9,
          L"failed to enable file and print exception, shadow will not work");
      v4 = 0;
    }
    v10 = RegCreateKeyExW(
            HKEY_LOCAL_MACHINE,
            L"System\\CurrentControlSet\\Control\\Terminal Server",
            0,
            nullptr,
            0,
            0x2001Fu,
            nullptr,
            &hkey,
            nullptr);
    if ( v10 != 0 )
    {
      if ( v10 > 0 )
        v4 = (unsigned __int16)v10 | 0x80070000;
      else
        v4 = v10;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 174;
        goto LABEL_8;
      }
    }
    else
    {
      pcbData = 4;
      if ( RegGetValueW(hkey, nullptr, L"fDenyTSConnections", 0x18u, &pdwType, &pvData, &pcbData) == 0 && pvData == 0 )
      {
        v11 = *((_QWORD *)this + 12);
        if ( v11 != 0 )
          (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v11 + 48LL))(
            v11,
            L"RDP connections are already enabled, not modifying RDP or NLA");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 175, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
        }
        v4 = 0;
        goto LABEL_52;
      }
      pvData = 0;
      v12 = RegSetValueExW(hkey, L"fDenyTSConnections", 0, 4u, (const BYTE *)&pvData, 4u);
      if ( v12 == 0 )
      {
        if ( RegOpenKeyExW(hkey, L"WinStations\\RDP-Tcp", 0, 0x20006u, &hKey) != 0 )
        {
          v4 = 0;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_52;
          }
          v6 = 177;
        }
        else
        {
          pvData = 1;
          if ( RegSetValueExW(hKey, L"UserAuthentication", 0, 4u, (const BYTE *)&pvData, 4u) == 0 )
          {
            v13 = *((_QWORD *)this + 12);
            if ( v13 != 0 )
              (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v13 + 48LL))(
                v13,
                L"RDP connections are enabled");
            goto LABEL_52;
          }
          v4 = 0;
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_52;
          }
          v6 = 178;
        }
        v7 = 0;
        goto LABEL_9;
      }
      if ( v12 > 0 )
        v4 = (unsigned __int16)v12 | 0x80070000;
      else
        v4 = v12;
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v6 = 176;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 173;
LABEL_8:
      v7 = (unsigned int)v4;
LABEL_9:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v7);
    }
  }
LABEL_52:
  if ( hkey != nullptr )
    RegCloseKey(hkey);
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v4 < 0 )
  {
    v14 = *((_QWORD *)this + 12);
    if ( v14 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v14 + 48LL))(
        v14,
        L"Failed to enable RDP connections [0x%x]",
        (unsigned int)v4);
  }
  return (unsigned int)v4;
}

// ==================== 0x18000936c: CRdvVmZeroConfig::GetDomainName(ushort *,ulong) ====================
__int64 __fastcall CRdvVmZeroConfig::GetDomainName(CRdvVmZeroConfig *this, char *a2, unsigned int a3)
{
  __int64 v3; // r14
  unsigned int v6; // edi
  unsigned int v7; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  const wchar_t *v10; // r9
  signed int v11; // eax
  char *v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  struct _LSA_OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF
  PVOID Buffer; // [rsp+88h] [rbp+38h] BYREF
  LSA_HANDLE ObjectHandle; // [rsp+98h] [rbp+48h] BYREF

  v3 = a3;
  ObjectHandle = nullptr;
  Buffer = nullptr;
  v6 = 0;
  v7 = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( a2 == nullptr )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 75;
      v10 = L"DomainName";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v8 + 2), v9, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v10);
    }
LABEL_7:
    v7 = 0x80070057;
    goto LABEL_8;
  }
  if ( a3 == 0 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v9 = 76;
    v10 = L"DomainNameLength";
    goto LABEL_6;
  }
  *(_WORD *)a2 = 0;
  v6 = LsaOpenPolicy(nullptr, &ObjectAttributes, 0xF0FFFu, &ObjectHandle);
  if ( v6 == 0 )
  {
    v6 = LsaQueryInformationPolicy(ObjectHandle, PolicyDnsDomainInformation, &Buffer);
    if ( v6 == 0 )
    {
      v12 = *((char **)Buffer + 3);
      if ( v12 != nullptr )
      {
        v14 = StringCchCopyW(a2, v3, v12);
        v7 = v14;
        if ( v14 < 0
          && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            78,
            &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
            (unsigned int)v14);
        }
      }
      else
      {
        v13 = *((_QWORD *)this + 12);
        v7 = v6 + 1;
        if ( v13 != 0 )
          (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v13 + 48LL))(
            v13,
            L"VM is not joined to any domain");
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && ((unsigned __int8)v7 & *((_BYTE *)WPP_GLOBAL_Control + 28)) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 77, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
        }
      }
    }
  }
LABEL_8:
  if ( Buffer != nullptr )
    LsaFreeMemory(Buffer);
  if ( ObjectHandle != nullptr )
    LsaClose(ObjectHandle);
  if ( v6 != 0 )
  {
    v11 = LsaNtStatusToWinError(v6);
    v7 = v11;
    if ( v11 == 317 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 79, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v6);
      }
      v15 = *((_QWORD *)this + 12);
      if ( v15 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v15 + 48LL))(
          v15,
          L"Failed to convert ntStatus [0x%x] to WinError",
          v6);
      return (unsigned int)-2147467259;
    }
    else if ( v11 > 0 )
    {
      return (unsigned __int16)v11 | 0x80070000;
    }
  }
  return v7;
}

// ==================== 0x180009624: CRdvVmZeroConfig::GetGroupName(WELL_KNOWN_SID_TYPE,ushort *,ulong) ====================
__int64 __fastcall CRdvVmZeroConfig::GetGroupName(CRdvVmZeroConfig *this, WELL_KNOWN_SID_TYPE a2, unsigned __int16 *a3)
{
  HLOCAL v5; // rax
  void *v6; // rdi
  unsigned int v7; // ebx
  signed int v8; // eax
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  signed int LastError; // eax
  DWORD cbSid; // [rsp+40h] [rbp-238h] BYREF
  enum _SID_NAME_USE peUse; // [rsp+44h] [rbp-234h] BYREF
  DWORD cchReferencedDomainName; // [rsp+48h] [rbp-230h] BYREF
  DWORD cchName[4]; // [rsp+50h] [rbp-228h] BYREF
  WCHAR ReferencedDomainName[256]; // [rsp+60h] [rbp-218h] BYREF

  peUse = 0;
  cchName[0] = 256;
  cchReferencedDomainName = 256;
  cbSid = 68;
  memset_0(a3, 0, 0x200u);
  v5 = LocalAlloc(0, 0x44u);
  v6 = v5;
  if ( v5 != nullptr )
  {
    if ( CreateWellKnownSid(a2, nullptr, v5, &cbSid) )
    {
      if ( LookupAccountSidW(nullptr, v6, a3, cchName, ReferencedDomainName, &cchReferencedDomainName, &peUse) )
      {
        v7 = 0;
        goto LABEL_22;
      }
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_22;
      }
      v10 = 272;
    }
    else
    {
      v8 = GetLastError();
      v7 = v8;
      if ( v8 > 0 )
        v7 = (unsigned __int16)v8 | 0x80070000;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_22;
      }
      v10 = 271;
    }
    WPP_SF_Dd(*((_QWORD *)v9 + 2), v10, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v7, v7);
LABEL_22:
    LocalFree(v6);
    return v7;
  }
  v7 = 0x8007000E;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 270, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 2147942414LL);
  }
  return v7;
}

// ==================== 0x180009820: CRdvVmZeroConfig::GetIpAddresses(ushort *,ulong,ushort *,ulong) ====================
__int64 __fastcall CRdvVmZeroConfig::GetIpAddresses(
        CRdvVmZeroConfig *this,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int v4; // r13d
  int v5; // r14d
  int v6; // r15d
  unsigned __int16 *v7; // rdi
  unsigned __int16 *v8; // rax
  int v9; // r12d
  ULONG v10; // ebx
  int v11; // edi
  IP_ADAPTER_ADDRESSES_LH *v12; // rsi
  ULONG AdaptersAddresses; // eax
  int v14; // r8d
  unsigned int v15; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v16; // rcx
  IP_ADAPTER_ADDRESSES_LH *v17; // rbp
  PIP_ADAPTER_UNICAST_ADDRESS_LH i; // rdi
  unsigned __int16 *p_sa_family; // rdx
  int v20; // eax
  CRdvVmZeroConfig *v21; // rcx
  unsigned int Error; // eax
  __int64 v23; // rdx
  int appended; // eax
  CRdvVmZeroConfig *v25; // rcx
  __int64 v26; // rdx
  ULONG SizePointer; // [rsp+30h] [rbp-F8h] BYREF
  unsigned __int16 *v29; // [rsp+38h] [rbp-F0h]
  unsigned __int16 *v30; // [rsp+40h] [rbp-E8h]
  CRdvVmZeroConfig *v31; // [rsp+48h] [rbp-E0h]
  WCHAR pStringBuf[72]; // [rsp+50h] [rbp-D8h] BYREF

  v4 = 0;
  v30 = a4;
  v5 = 0;
  v29 = a2;
  v6 = 0;
  v31 = this;
  v7 = a4;
  v8 = a2;
  v9 = 240;
LABEL_2:
  v10 = 15360;
  SizePointer = 15360;
  --v9;
  memset_0(v8, 0, 0x800u);
  memset_0(v7, 0, 0x800u);
  v11 = 0;
  while ( 1 )
  {
    v12 = (IP_ADAPTER_ADDRESSES_LH *)operator new[](v10, (const std::nothrow_t *)&std::nothrow);
    if ( v12 == nullptr )
    {
      v15 = 14;
LABEL_67:
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 221, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v15);
        v16 = WPP_GLOBAL_Control;
      }
      if ( (int)v15 > 0 )
        v15 = (unsigned __int16)v15 | 0x80070000;
      goto LABEL_73;
    }
    AdaptersAddresses = GetAdaptersAddresses(0, 6u, nullptr, v12, &SizePointer);
    v15 = AdaptersAddresses;
    if ( AdaptersAddresses != 111 )
      break;
    operator delete[](v12);
    v12 = nullptr;
    if ( (unsigned int)++v11 >= 5 )
      goto LABEL_67;
    v10 = SizePointer;
  }
  if ( AdaptersAddresses != 0 )
    goto LABEL_67;
  v16 = WPP_GLOBAL_Control;
  v17 = v12;
  while ( v17->IfType == 24 )
  {
LABEL_42:
    v17 = v17->Next;
    if ( v17 == nullptr )
    {
      if ( v5 != 0 && v6 != 0 )
      {
        v15 = 0;
        goto LABEL_74;
      }
      if ( v4 == 0 && (v5 != 0 || v6 != 0) )
      {
        v9 = 6;
        v4 = 1;
      }
      operator delete[](v12);
      Sleep(*((_DWORD *)v31 + 52));
      if ( v9 == 0 )
      {
        if ( v5 != 0 || v6 != 0 )
          v15 = 0;
        else
          v15 = 0x80072550;
        v16 = WPP_GLOBAL_Control;
        v12 = nullptr;
        goto LABEL_73;
      }
      v8 = v29;
      v7 = v30;
      goto LABEL_2;
    }
  }
  for ( i = v17->FirstUnicastAddress; ; i = i->Next )
  {
    if ( i == nullptr )
      goto LABEL_42;
    if ( i->DadState != NldsPreferred || i->SuffixOrigin == NlsoRandom || (i->Flags & 2) != 0 )
    {
      if ( v16 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v16 + 28) & 1) != 0
        && *((_BYTE *)v16 + 25) >= 4u )
      {
        WPP_SF_Sd(
          *((_QWORD *)v16 + 2),
          222,
          (unsigned int)&WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          (unsigned int)pStringBuf,
          i->DadState);
        goto LABEL_39;
      }
      continue;
    }
    p_sa_family = &i->Address.lpSockaddr->sa_family;
    v20 = *p_sa_family;
    if ( v20 != 2 )
    {
      if ( v20 == 23 )
      {
        if ( InetNtopW(23, p_sa_family + 4, pStringBuf, 0x41u) != nullptr )
        {
          appended = CRdvVmZeroConfig::AppendIpAddress(v21, v30, pStringBuf);
          v15 = appended;
          if ( appended < 0 )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v26 = 226;
LABEL_59:
              WPP_SF_d(
                *((_QWORD *)v16 + 2),
                v26,
                &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
                (unsigned int)appended);
              v16 = WPP_GLOBAL_Control;
              goto LABEL_73;
            }
            goto LABEL_73;
          }
          v6 = 1;
          goto LABEL_39;
        }
        Error = WSAGetLastError();
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v23 = 225;
          goto LABEL_25;
        }
      }
      else if ( v16 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
             && (*((_BYTE *)v16 + 28) & 0x20) != 0
             && *((_BYTE *)v16 + 25) >= 2u )
      {
        WPP_SF_SDd(*((_QWORD *)v16 + 2), (unsigned int)&WPP_GLOBAL_Control, v14, (unsigned int)pStringBuf, v20, 144);
        goto LABEL_39;
      }
      continue;
    }
    if ( InetNtopW(2, p_sa_family + 2, pStringBuf, 0x41u) != nullptr )
      break;
    Error = WSAGetLastError();
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v23 = 223;
LABEL_25:
      WPP_SF_d(*((_QWORD *)v16 + 2), v23, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, Error);
LABEL_39:
      v16 = WPP_GLOBAL_Control;
      continue;
    }
  }
  appended = CRdvVmZeroConfig::AppendIpAddress(v25, v29, pStringBuf);
  v15 = appended;
  if ( appended >= 0 )
  {
    v5 = 1;
    goto LABEL_39;
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v26 = 224;
    goto LABEL_59;
  }
LABEL_73:
  if ( v5 != 0 )
  {
LABEL_74:
    if ( v16 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v16 + 28) & 1) != 0
      && *((_BYTE *)v16 + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)v16 + 2), 228, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v29);
      v16 = WPP_GLOBAL_Control;
    }
  }
  if ( v6 != 0
    && v16 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)v16 + 28) & 1) != 0
    && *((_BYTE *)v16 + 25) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)v16 + 2), 229, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v30);
  }
  if ( v12 != nullptr )
    operator delete[](v12);
  return v15;
}

// ==================== 0x180009d1c: CRdvVmZeroConfig::GetPreviousUserSidStringAndGroup(ushort * *,tagLOCAL_GROUP *) ====================
__int64 __fastcall CRdvVmZeroConfig::GetPreviousUserSidStringAndGroup(
        CRdvVmZeroConfig *this,
        unsigned __int16 **a2,
        enum tagLOCAL_GROUP *a3)
{
  unsigned int v3; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  LSTATUS v9; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  unsigned __int16 *v13; // rsi
  DWORD cbData; // [rsp+30h] [rbp-10h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-8h] BYREF
  DWORD Type; // [rsp+70h] [rbp+30h] BYREF
  int v18; // [rsp+74h] [rbp+34h]
  DWORD lpcbData; // [rsp+78h] [rbp+38h] BYREF
  enum tagLOCAL_GROUP Data; // [rsp+88h] [rbp+48h] BYREF

  v18 = HIDWORD(this);
  v3 = 0;
  lpcbData = 520;
  hKey = nullptr;
  Data = 0;
  Type = 0;
  cbData = 4;
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 255;
      v8 = L"ppszMemberSid is NULL";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v8);
    }
LABEL_7:
    v3 = 0x80070057;
    goto LABEL_51;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 256;
    v8 = L"pLocalGroup is NULL";
    goto LABEL_6;
  }
  if ( *a2 != nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 257;
    v8 = L"*ppszMemberSid is not NULL";
    goto LABEL_6;
  }
  v9 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server",
         0,
         0x20019u,
         &hKey);
  if ( v9 != 0 )
  {
    if ( v9 > 0 )
      v3 = (unsigned __int16)v9 | 0x80070000;
    else
      v3 = v9;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_51;
    }
    v11 = 258;
    goto LABEL_26;
  }
  if ( RegQueryValueExW(hKey, L"RDVirtualizationLastGroup", nullptr, &Type, (LPBYTE)&Data, &cbData) != 0 || Type != 4 )
  {
    v12 = 2147943568LL;
    v3 = 0x80070490;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 259;
      goto LABEL_50;
    }
  }
  else if ( RegQueryValueExW(hKey, L"RDVirtualizationLastMember", nullptr, &Type, nullptr, &lpcbData) != 0 || Type != 1 )
  {
    v12 = 2147943568LL;
    v3 = 0x80070490;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 260;
      goto LABEL_50;
    }
  }
  else
  {
    lpcbData += 2;
    v13 = (unsigned __int16 *)LocalAlloc(0x40u, lpcbData);
    if ( v13 != nullptr )
    {
      if ( RegQueryValueExW(hKey, L"RDVirtualizationLastMember", nullptr, nullptr, (LPBYTE)v13, &lpcbData) == 0 )
      {
        *a3 = Data;
        *a2 = v13;
        goto LABEL_51;
      }
      v12 = 2147943568LL;
      v3 = 0x80070490;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 262;
        goto LABEL_50;
      }
    }
    else
    {
      v3 = 0x8007000E;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 261;
LABEL_26:
        v12 = v3;
LABEL_50:
        WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v12);
      }
    }
  }
LABEL_51:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return v3;
}

// ==================== 0x18000a058: CRdvVmZeroConfig::GuestProvisionMemberInLocalGroup(int,void *,tagLOCAL_GROUP) ====================
__int64 __fastcall CRdvVmZeroConfig::GuestProvisionMemberInLocalGroup(
        CRdvVmZeroConfig *this,
        int a2,
        void *a3,
        tagLOCAL_GROUP a4)
{
  unsigned int v7; // ebx
  WELL_KNOWN_SID_TYPE v8; // edx
  signed int v9; // eax
  CRdvVmZeroConfig *v10; // rcx
  void *v11; // r8
  RdVhd::Uvhd::CDirectoryHelper *v12; // rcx
  __int64 v13; // rdx
  signed int v14; // eax
  BYTE buf[16]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR groupname[256]; // [rsp+40h] [rbp-228h] BYREF

  *(_QWORD *)buf = 0;
  if ( a4 != 0 )
  {
    if ( a4 != 1 )
      return (unsigned int)-2147418113;
    v8 = WinBuiltinAdministratorsSid;
  }
  else
  {
    v8 = WinBuiltinRemoteDesktopUsersSid;
  }
  v7 = CRdvVmZeroConfig::GetGroupName(this, v8, groupname);
  if ( (v7 & 0x80000000) != 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 265, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v7);
    }
    return v7;
  }
  *(_QWORD *)buf = a3;
  if ( a2 != 0 )
  {
    v9 = NetLocalGroupAddMembers(nullptr, groupname, 0, buf, 1u);
    if ( v9 == 0 )
    {
      v11 = a3;
LABEL_24:
      CRdvVmZeroConfig::SetPreviousUserSid(v10, a4, v11);
      return v7;
    }
    if ( v9 != 1378 )
    {
      v7 = v9 > 0 ? (unsigned __int16)v9 | 0x80070000 : v9;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 266;
LABEL_33:
        WPP_SF_Dd(*((_QWORD *)v12 + 2), v13, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v7, v7);
      }
    }
  }
  else
  {
    v14 = NetLocalGroupDelMembers(nullptr, groupname, 0, buf, 1u);
    if ( v14 == 0 )
    {
      v11 = nullptr;
      goto LABEL_24;
    }
    if ( v14 != 1377 )
    {
      v7 = v14 > 0 ? (unsigned __int16)v14 | 0x80070000 : v14;
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v13 = 267;
        goto LABEL_33;
      }
    }
  }
  return v7;
}

// ==================== 0x18000a218: CRdvVmZeroConfig::Initialize(_GUID *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CRdvVmZeroConfig::Initialize(CRdvVmZeroConfig *this, __m128i *a2)
{
  HANDLE EventW; // rax
  __int64 v5; // r9
  signed int Instance; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v7; // rcx
  __int64 v8; // rdx
  __m128i *v9; // rax
  __m128i *v10; // rsi
  __int64 v11; // rdx
  __m128i *v12; // rcx
  char *v13; // r8
  __int16 v14; // ax
  __m128i *v15; // rax
  RdVhd::Uvhd::CDirectoryHelper *v16; // rcx
  __int64 v17; // rdx
  struct IRdvVmbusTransport *v19; // [rsp+50h] [rbp+8h] BYREF

  v19 = nullptr;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  *(_QWORD *)((char *)this + 156) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_QWORD *)this + 18) = 0;
  *((_DWORD *)this + 38) = 0;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  *((_QWORD *)this + 25) = EventW;
  if ( EventW != nullptr )
  {
    Instance = CRdvVmTransactionTbl::CreateInstance((CRdvVmTransactionTbl **)this + 23);
    if ( Instance < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_47;
      }
      v8 = 17;
      goto LABEL_12;
    }
    Instance = VmRdvCore_GetInstance_Export(&v19);
    if ( Instance < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_47;
      }
      v8 = 18;
      goto LABEL_12;
    }
    *((_DWORD *)this + 22) = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v19 + 32LL))(v19);
    Instance = (*(__int64 (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 1) + 8LL))((char *)this + 8, 0);
    if ( Instance < 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_47;
      }
      v8 = 19;
LABEL_12:
      v5 = (unsigned int)Instance;
      goto LABEL_6;
    }
    v9 = (__m128i *)operator new(0x90u);
    v10 = v9;
    if ( v9 == nullptr )
    {
      v5 = 2147942414LL;
      Instance = -2147024882;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 20;
        goto LABEL_6;
      }
      goto LABEL_47;
    }
    v11 = 40;
    v12 = v9;
    v13 = (char *)((char *)L"RdvVmEndPointZeroConfig" - (char *)v9);
    do
    {
      if ( v11 == -2147483606 )
        break;
      v14 = *(__int16 *)((char *)v12->m128i_i16 + (_QWORD)v13);
      if ( v14 == 0 )
        break;
      v12->m128i_i16[0] = v14;
      v12 = (__m128i *)((char *)v12 + 2);
      --v11;
    }
    while ( v11 != 0 );
    v15 = (__m128i *)((char *)v12 - 2);
    if ( v11 != 0 )
      v15 = v12;
    v15->m128i_i16[0] = 0;
    Instance = v11 == 0 ? 0x8007007A : 0;
    if ( v11 != 0 )
    {
      v10[7] = *a2;
      v10[8] = (__m128i)RdvVmEndPointInstanceGuidZeroConfig;
      Instance = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, __m128i *, CRdvVmZeroConfig *, char *))(*(_QWORD *)v19 + 40LL))(
                   v19,
                   v10,
                   this,
                   (char *)this + 96);
      if ( Instance >= 0 )
      {
        *((_DWORD *)this + 20) |= 2u;
        Instance = 0;
        goto LABEL_46;
      }
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_46;
      }
      v17 = 22;
    }
    else
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_46;
      }
      v17 = 21;
    }
    WPP_SF_d(*((_QWORD *)v16 + 2), v17, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, (unsigned int)Instance);
LABEL_46:
    operator delete(v10);
    goto LABEL_47;
  }
  v5 = 2147942414LL;
  Instance = -2147024882;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v8 = 16;
LABEL_6:
    WPP_SF_d(*((_QWORD *)v7 + 2), v8, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v5);
  }
LABEL_47:
  if ( v19 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v19 + 16LL))(v19);
  return (unsigned int)Instance;
}

// ==================== 0x18000a590: CRdvVmZeroConfig::NonDelegatingQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall CRdvVmZeroConfig::NonDelegatingQueryInterface(unsigned __int64 this, const _GUID *a2, char **a3)
{
  char *v4; // rcx

  if ( *(_OWORD *)a2 == __PAIR128__(0x46000000000000C0LL, 0) )
  {
    v4 = (char *)(this - 48);
    *a3 = (char *)(this & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
LABEL_6:
    (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 8LL))(v4);
    return 0;
  }
  if ( a2->Data1 == 0xC474FF1D
    && a2->Data2 == 0xC9E3u
    && a2->Data3 == 0x4B5Du
    && *(_QWORD *)a2->Data4 == 0x538EC813AA4451A7LL )
  {
    v4 = (char *)(this - 48);
    *a3 = v4;
    goto LABEL_6;
  }
  *a3 = nullptr;
  return 2147500034LL;
}

// ==================== 0x18000a6b0: CRdvVmZeroConfig::OnDataReceived(ulong,void const *) ====================
void __fastcall CRdvVmZeroConfig::OnDataReceived(CRdvVmZeroConfig *this, unsigned int a2, _DWORD *a3)
{
  unsigned __int64 v4; // rbx
  unsigned int v6; // edx
  _OWORD *v7; // rax
  _QWORD *v8; // rsi
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  void *v12; // rax
  _QWORD *v13; // rax
  int v14; // eax
  __int64 v15; // rcx

  v4 = a2;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 70, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 0);
  }
  if ( (unsigned int)v4 >= 0xC && a3 != nullptr )
  {
    v6 = a3[2];
    if ( v6 != 0 )
    {
      v14 = CRdvVmTransactionTbl::CompleteTransaction(*((CRdvVmTransactionTbl **)this + 23), v6, v4, a3);
      if ( v14 >= 0 )
        goto LABEL_29;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_29;
      }
      v10 = 73;
      v11 = (unsigned int)v14;
    }
    else
    {
      v7 = operator new(0x20u);
      v8 = v7;
      if ( v7 != nullptr )
      {
        *v7 = 0;
        v7[1] = 0;
        *((_DWORD *)v7 + 4) = v4;
        v12 = operator new[](v4);
        v8[3] = v12;
        if ( v12 != nullptr )
        {
          memcpy_0(v12, a3, v4);
          EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
          v13 = *((_QWORD **)this + 29);
          *v8 = (char *)this + 224;
          v8[1] = v13;
          *v13 = v8;
          ++*((_DWORD *)this + 54);
          *((_QWORD *)this + 29) = v8;
          LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
          SetEvent(*((HANDLE *)this + 25));
          goto LABEL_29;
        }
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v10 = 72;
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_29;
        }
        v10 = 71;
      }
      v11 = 2147942414LL;
    }
    WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v11);
LABEL_29:
    operator delete(a3);
    return;
  }
  v15 = *((_QWORD *)this + 12);
  if ( v15 != 0 )
    (*(void (**)(__int64, const unsigned __int16 *, ...))(*(_QWORD *)v15 + 48LL))(
      v15,
      L"Received invalid data size - 0x%x",
      2147942487LL);
  if ( a3 != nullptr )
    goto LABEL_29;
}

// ==================== 0x18000a8c0: CRdvVmZeroConfig::OnEpStateChange(tagRdvVmEndpointState,long) ====================
void __fastcall CRdvVmZeroConfig::OnEpStateChange(CRdvVmZeroConfig *this, enum tagRdvVmEndpointState a2)
{
  int v2; // eax
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  hKey = nullptr;
  if ( (a2 & 0xFFFFFFFB) == 0 )
  {
    v2 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server",
           0,
           0x2001Fu,
           &hKey);
    if ( v2 != 0 )
    {
      if ( v2 > 0 )
        v2 = (unsigned __int16)v2 | 0x80070000;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          277,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          (unsigned int)v2);
      }
    }
    else
    {
      RegDeleteValueW(hKey, L"RDVirtualizationPool");
      RegDeleteValueW(hKey, L"RDVirtualizationPoolType");
      RegDeleteValueW(hKey, L"RDVirtualizationBroker");
    }
    if ( hKey != nullptr )
      RegCloseKey(hKey);
  }
}

// ==================== 0x18000a9b4: CRdvVmZeroConfig::PrepareConfigGroupInformation(ulong,tagZEROCONFIG_H2G_CONFIG_GROUP *) ====================
__int64 __fastcall CRdvVmZeroConfig::PrepareConfigGroupInformation(
        CRdvVmZeroConfig *this,
        unsigned int a2,
        struct tagZEROCONFIG_H2G_CONFIG_GROUP *a3)
{
  _OWORD *v3; // r15
  WCHAR *v4; // rdi
  unsigned int v6; // esi
  tagLOCAL_GROUP v8; // ebx
  CRdvVmZeroConfig *v9; // rcx
  int PreviousUserSidStringAndGroup; // eax
  LPCWSTR v11; // rax
  int v12; // edx
  int v13; // ecx
  CRdvVmZeroConfig *v14; // rcx
  CRdvVmZeroConfig *v15; // rcx
  signed int LastError; // eax
  unsigned int v17; // ebx
  __int64 v18; // rcx
  int v20; // eax
  RdVhd::Uvhd::CDirectoryHelper *v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // r9
  _OWORD *v24; // rax
  signed __int32 v25; // eax
  __int64 v26; // r9
  int v27; // eax
  LPCWSTR StringSid; // [rsp+30h] [rbp-10h] BYREF
  enum tagLOCAL_GROUP v30; // [rsp+90h] [rbp+50h] BYREF
  PSID Sid; // [rsp+98h] [rbp+58h] BYREF

  v3 = nullptr;
  v4 = nullptr;
  Sid = nullptr;
  v30 = 0;
  v6 = a2;
  StringSid = nullptr;
  v8 = 1;
  if ( (*((_BYTE *)a3 + 12) & 1) != 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 235, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 0);
    }
    v8 = 0;
    goto LABEL_12;
  }
  if ( (*((_BYTE *)a3 + 12) & 2) != 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 236, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 0);
    }
LABEL_12:
    PreviousUserSidStringAndGroup = CRdvVmZeroConfig::GetPreviousUserSidStringAndGroup(
                                      v9,
                                      (unsigned __int16 **)&StringSid,
                                      &v30);
    v4 = (WCHAR *)StringSid;
    if ( PreviousUserSidStringAndGroup >= 0 )
    {
      v11 = StringSid;
      do
      {
        v12 = *(LPCWSTR)((char *)v11
                       + (struct tagZEROCONFIG_H2G_CONFIG_GROUP *)((char *)a3 + 14)
                       - (struct tagZEROCONFIG_H2G_CONFIG_GROUP *)StringSid);
        v13 = *v11 - v12;
        if ( v13 != 0 )
          break;
        ++v11;
      }
      while ( v12 != 0 );
      if ( (v13 != 0 || v30 != v8) && ConvertStringSidToSidW(StringSid, &Sid) )
      {
        CRdvVmZeroConfig::GuestProvisionMemberInLocalGroup(v14, 0, Sid, v30);
        LocalFree(Sid);
        Sid = nullptr;
      }
    }
    if ( !ConvertStringSidToSidW((LPCWSTR)a3 + 7, &Sid) )
    {
      LastError = GetLastError();
      v17 = LastError;
      if ( LastError > 0 )
        v17 = (unsigned __int16)LastError | 0x80070000;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 237, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v17, v17);
      }
      if ( (v17 & 0x80000000) == 0 )
        goto LABEL_33;
      goto LABEL_28;
    }
    v20 = CRdvVmZeroConfig::GuestProvisionMemberInLocalGroup(v15, 1, Sid, v8);
    v17 = v20;
    if ( v20 >= 0 )
    {
      v24 = operator new(0x10u);
      v3 = v24;
      if ( v24 != nullptr )
      {
        *v24 = 0;
        *(_DWORD *)v24 = 1048677;
        v25 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 44, 1u);
        v26 = *((unsigned __int16 *)v3 + 1);
        *((_DWORD *)v3 + 1) = v25 + 1;
        *((_DWORD *)v3 + 2) = a2;
        *((_WORD *)v3 + 6) = *((_WORD *)a3 + 6);
        v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _OWORD *, __int64))(**((_QWORD **)this + 12) + 40LL))(
                *((_QWORD *)this + 12),
                0,
                v3,
                v26);
        v17 = v27;
        if ( v27 >= 0 )
        {
          v4 = (WCHAR *)StringSid;
          v17 = 0;
LABEL_32:
          operator delete(v3);
          goto LABEL_33;
        }
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            240,
            &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
            (unsigned int)v27);
        }
        v4 = (WCHAR *)StringSid;
        goto LABEL_28;
      }
      v17 = 0x8007000E;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_28:
        v6 = a2;
        goto LABEL_29;
      }
      v22 = 239;
      v23 = 2147942414LL;
    }
    else
    {
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_28;
      }
      v22 = 238;
      v23 = (unsigned int)v20;
    }
    WPP_SF_d(*((_QWORD *)v21 + 2), v22, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v23);
    goto LABEL_28;
  }
  v17 = 0x80070057;
LABEL_29:
  v18 = *((_QWORD *)this + 12);
  if ( v18 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v18 + 48LL))(
      v18,
      L"Failed to prepare config group information [0x%x]",
      v17);
  v17 = CRdvVmZeroConfig::SendErrorResponse(this, v6, (unsigned __int16)v17, 0);
  if ( v3 != nullptr )
    goto LABEL_32;
LABEL_33:
  if ( Sid != nullptr )
    LocalFree(Sid);
  if ( v4 != nullptr )
    LocalFree(v4);
  return v17;
}

// ==================== 0x18000ad14: CRdvVmZeroConfig::PrepareQueryConfigInformation(ulong,tagZEROCONFIG_H2G_QUERY_CONFIG *) ====================
__int64 __fastcall CRdvVmZeroConfig::PrepareQueryConfigInformation(
        CRdvVmZeroConfig *this,
        unsigned int a2,
        struct tagZEROCONFIG_H2G_QUERY_CONFIG *a3)
{
  unsigned int v4; // r14d
  char *v6; // rax
  unsigned __int16 *v7; // r12
  unsigned int v8; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r9
  signed __int32 v12; // eax
  int IpAddresses; // eax
  _QWORD *v14; // rbx
  signed int v15; // eax
  RdVhd::Uvhd::CDirectoryHelper *v16; // rcx
  __int64 v17; // rdx
  signed int v18; // eax
  __int64 v19; // r8
  signed int LastError; // eax
  int DomainName; // eax
  unsigned int v22; // r13d
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r9
  __int64 v26; // rcx
  DWORD nSize; // [rsp+34h] [rbp-CCh] BYREF
  char *v30; // [rsp+38h] [rbp-C8h]
  struct tagZEROCONFIG_H2G_QUERY_CONFIG *v31; // [rsp+40h] [rbp-C0h]
  struct _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v33[256]; // [rsp+170h] [rbp+70h] BYREF
  char v34[528]; // [rsp+370h] [rbp+270h] BYREF

  nSize = 0;
  v4 = a2;
  v31 = a3;
  memset_0(&VersionInformation, 0, 0x11Cu);
  memset_0(v34, 0, 0x208u);
  memset_0(v33, 0, sizeof(v33));
  v6 = (char *)operator new(0x1198u);
  v30 = v6;
  v7 = (unsigned __int16 *)v6;
  if ( v6 != nullptr )
  {
    memset_0(v6 + 4, 0, 0x1194u);
    *(_DWORD *)v7 = 295174244;
    v12 = _InterlockedIncrement((volatile signed __int32 *)this + 44);
    *((_DWORD *)v7 + 2) = v4;
    *((_DWORD *)v7 + 1) = v12;
    if ( (*((_BYTE *)a3 + 12) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          189,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          2147500037LL);
      }
      IpAddresses = CRdvVmZeroConfig::CheckForBootReadyAtGuest(this);
      v8 = IpAddresses;
      if ( IpAddresses < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_86;
        }
        v10 = 190;
        goto LABEL_84;
      }
      v14 = (_QWORD *)((char *)this + 96);
LABEL_79:
      v25 = v7[1];
      v7[6] = *((_WORD *)v31 + 6);
      IpAddresses = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int16 *, __int64))(*(_QWORD *)*v14 + 40LL))(
                      *v14,
                      0,
                      v7,
                      v25);
      v8 = IpAddresses;
      if ( IpAddresses < 0 )
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_86;
        }
        v10 = 200;
        goto LABEL_84;
      }
LABEL_90:
      operator delete(v7);
      return v8;
    }
    IpAddresses = CRdvVmZeroConfig::SetPoolInfoInGuest(this, a3);
    v8 = IpAddresses;
    if ( IpAddresses < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v10 = 191;
      goto LABEL_84;
    }
    IpAddresses = CRdvVmZeroConfig::CheckForBootReadyAtGuest(this);
    v8 = IpAddresses;
    if ( IpAddresses < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v10 = 192;
      goto LABEL_84;
    }
    IpAddresses = CRdvVmZeroConfig::CheckForTermsrvCertificate(this);
    v8 = IpAddresses;
    if ( IpAddresses < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_86;
      }
      v10 = 193;
      goto LABEL_84;
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 194, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
    }
    nSize = 64;
    if ( GetComputerNameExW(ComputerNamePhysicalNetBIOS, v7 + 12, &nSize) )
    {
      nSize = 128;
      if ( GetComputerNameExW(ComputerNamePhysicalDnsFullyQualified, v7 + 76, &nSize) )
      {
        VersionInformation.dwOSVersionInfoSize = 284;
        if ( !GetVersionExW(&VersionInformation) )
        {
          LastError = GetLastError();
          v8 = LastError;
          if ( LastError > 0 )
            v8 = (unsigned __int16)LastError | 0x80070000;
          if ( (v8 & 0x80000000) != 0 )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_86;
            }
            v10 = 197;
LABEL_6:
            v11 = v8;
LABEL_85:
            WPP_SF_d(*((_QWORD *)v9 + 2), v10, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v11);
            goto LABEL_86;
          }
        }
        *((_DWORD *)v7 + 4) = VersionInformation.dwMajorVersion;
        *((_DWORD *)v7 + 5) = VersionInformation.dwMinorVersion;
        IpAddresses = CRdvVmZeroConfig::GetIpAddresses(this, v7 + 204, v19, v7 + 1228);
        v8 = IpAddresses;
        if ( IpAddresses >= 0 )
        {
          nSize = 256;
          DomainName = CRdvVmZeroConfig::GetDomainName(this, (char *)v33, 0x100u);
          v22 = DomainName;
          if ( DomainName < 0 || DomainName == 1 )
          {
            v24 = *((_QWORD *)this + 12);
            if ( v24 != 0 )
              (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v24 + 48LL))(
                v24,
                L"Failed to get domain name using LsaOpenPolicy\\LsaQueryInformationPolicy: 0x%x",
                (unsigned int)DomainName);
            v14 = (_QWORD *)((char *)this + 96);
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 199, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v22);
            }
            v7 = (unsigned __int16 *)v30;
          }
          else
          {
            v14 = (_QWORD *)((char *)this + 96);
            v23 = *((_QWORD *)this + 12);
            if ( v23 != 0 )
              (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v23 + 48LL))(
                v23,
                L"Checking for trusted relationship with the domain: %s",
                v33);
            CRdvVmZeroConfig::CheckSecureChannelWithAD(this, v33, v34, 260, 1u);
          }
          goto LABEL_79;
        }
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_86;
        }
        v10 = 198;
LABEL_84:
        v11 = (unsigned int)IpAddresses;
        goto LABEL_85;
      }
      v18 = GetLastError();
      v8 = v18;
      if ( v18 > 0 )
        v8 = (unsigned __int16)v18 | 0x80070000;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v17 = 196;
        goto LABEL_51;
      }
    }
    else
    {
      v15 = GetLastError();
      v8 = v15;
      if ( v15 > 0 )
        v8 = (unsigned __int16)v15 | 0x80070000;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v17 = 195;
LABEL_51:
        WPP_SF_Dd(*((_QWORD *)v16 + 2), v17, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v8, v8);
      }
    }
    if ( (v8 & 0x80000000) != 0 )
      goto LABEL_86;
    goto LABEL_90;
  }
  v8 = 0x8007000E;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
  {
    if ( *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_86:
      v4 = a2;
      goto LABEL_87;
    }
    v10 = 188;
    goto LABEL_6;
  }
LABEL_87:
  v26 = *((_QWORD *)this + 12);
  if ( v26 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v26 + 48LL))(
      v26,
      L"Failed to query config information of the VM [0x%x]",
      v8);
  v8 = CRdvVmZeroConfig::SendErrorResponse(this, v4, (unsigned __int16)v8, 0);
  if ( v7 != nullptr )
    goto LABEL_90;
  return v8;
}

// ==================== 0x18000b300: CRdvVmZeroConfig::ProcessNewRequest(ulong,void const *) ====================
__int64 __fastcall CRdvVmZeroConfig::ProcessNewRequest(CRdvVmZeroConfig *this, __int64 a2, _FILETIME *a3)
{
  _DWORD *v5; // r14
  int dwLowDateTime_low; // r8d
  __int64 v7; // rcx
  unsigned int v8; // ebx
  CRdvVmZeroConfig *v10; // rcx
  unsigned int v11; // edx
  int ConfigInformation; // eax
  RdVhd::Uvhd::CDirectoryHelper *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rcx
  _DWORD *v17; // rax
  signed __int32 v18; // eax
  __int64 v19; // r9
  DWORD dwHighDateTime; // eax
  int v21; // eax

  v5 = nullptr;
  dwLowDateTime_low = LOWORD(a3->dwLowDateTime);
  v7 = *((_QWORD *)this + 12);
  if ( dwLowDateTime_low == 1 )
  {
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(v7, L"ZEROCONFIG_ID_BI_VERSION");
    v17 = operator new(0x18u);
    v5 = v17;
    if ( v17 != nullptr )
    {
      *v17 = 1572865;
      v18 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 44, 1u);
      v19 = *((unsigned __int16 *)v5 + 1);
      v5[1] = v18 + 1;
      dwHighDateTime = a3->dwHighDateTime;
      v5[5] = 0;
      v5[2] = dwHighDateTime;
      v5[3] = 1;
      v5[4] = 1;
      v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, __int64))(**((_QWORD **)this + 12) + 40LL))(
              *((_QWORD *)this + 12),
              0,
              v5,
              v19);
      v8 = v21;
      if ( v21 < 0 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            63,
            &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
            (unsigned int)v21);
        }
        goto LABEL_9;
      }
      goto LABEL_8;
    }
    v8 = 0x8007000E;
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v8;
    }
    v14 = 62;
    v15 = 2147942414LL;
LABEL_22:
    WPP_SF_d(*((_QWORD *)v13 + 2), v14, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v15);
    return v8;
  }
  if ( dwLowDateTime_low != 10 )
  {
    if ( dwLowDateTime_low == 11 )
    {
      if ( v7 != 0 )
        (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(v7, L"ZEROCONFIG_ID_H2G_CONFIG_GROUP");
      v11 = a3->dwHighDateTime;
      v10 = this;
      if ( HIWORD(a3->dwLowDateTime) != 152 )
        return (unsigned int)CRdvVmZeroConfig::SendErrorResponse(v10, v11, 0x5B6u, 0);
      ConfigInformation = CRdvVmZeroConfig::PrepareConfigGroupInformation(
                            this,
                            v11,
                            (struct tagZEROCONFIG_H2G_CONFIG_GROUP *)a3);
      v8 = ConfigInformation;
      if ( ConfigInformation >= 0 )
        goto LABEL_8;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v8;
      }
      v14 = 66;
      goto LABEL_21;
    }
    if ( dwLowDateTime_low != 13 )
    {
      if ( dwLowDateTime_low != 15 )
      {
        if ( v7 != 0 )
          (*(void (**)(__int64, const unsigned __int16 *, ...))(*(_QWORD *)v7 + 48LL))(v7, L"Unknown order - %d");
        goto LABEL_8;
      }
      if ( v7 != 0 )
        (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(
          v7,
          L"Guest received ZEROCONFIG_ID_H2G_CHECK_RDVDATACHANGE");
      v10 = this;
      if ( HIWORD(a3->dwLowDateTime) != 16 )
        goto LABEL_14;
      ConfigInformation = CRdvVmZeroConfig::CheckforRdvDataChange(
                            this,
                            (struct tagZEROCONFIG_H2G_CHECK_RDVDATACHANGE *)a3);
      v8 = ConfigInformation;
      if ( ConfigInformation >= 0 )
        goto LABEL_8;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v8;
      }
      v14 = 68;
      goto LABEL_21;
    }
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(
        v7,
        L"Guest received ZEROCONFIG_ID_H2G_CHECK_DOMAINJOIN");
    v10 = this;
    if ( HIWORD(a3->dwLowDateTime) == 32 )
    {
      ConfigInformation = CRdvVmZeroConfig::CheckforDomainJoinedness(this, a3);
      v8 = ConfigInformation;
      if ( ConfigInformation >= 0 )
        goto LABEL_8;
      v13 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return v8;
      }
      v14 = 67;
      goto LABEL_21;
    }
LABEL_14:
    v11 = a3->dwHighDateTime;
    return (unsigned int)CRdvVmZeroConfig::SendErrorResponse(v10, v11, 0x5B6u, 0);
  }
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v7 + 48LL))(v7, L"ZEROCONFIG_ID_H2G_QUERY_CONFIG");
  if ( HIWORD(a3->dwLowDateTime) != 15752 )
  {
    v10 = this;
    goto LABEL_14;
  }
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 64, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 0);
  }
  ConfigInformation = CRdvVmZeroConfig::PrepareQueryConfigInformation(
                        this,
                        a3->dwHighDateTime,
                        (struct tagZEROCONFIG_H2G_QUERY_CONFIG *)a3);
  v8 = ConfigInformation;
  if ( ConfigInformation < 0 )
  {
    v13 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return v8;
    }
    v14 = 65;
LABEL_21:
    v15 = (unsigned int)ConfigInformation;
    goto LABEL_22;
  }
  v16 = *((_QWORD *)this + 12);
  if ( v16 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v16 + 48LL))(
      v16,
      L"PrepareQueryConfigInformation ends");
LABEL_8:
  v8 = 0;
  if ( v5 != nullptr )
LABEL_9:
    operator delete(v5);
  return v8;
}

// ==================== 0x18000b6f8: CRdvVmZeroConfig::RecreateRegValue(HKEY__ *,ushort const *,ushort const *,ulong,uchar *,ulong) ====================
__int64 __fastcall CRdvVmZeroConfig::RecreateRegValue(
        CRdvVmZeroConfig *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        BYTE *a6)
{
  unsigned int v7; // ebx
  const BYTE *lpData; // rbp
  LSTATUS v9; // eax
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  const wchar_t *v12; // rdx
  LSTATUS v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  LSTATUS v16; // eax
  HKEY hkey; // [rsp+68h] [rbp+20h] BYREF

  hkey = nullptr;
  v7 = 0x80004005;
  lpData = a6;
  if ( a6 != nullptr )
  {
    v9 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server",
           0,
           0xF003Fu,
           &hkey);
    if ( v9 != 0 )
    {
      if ( v9 > 0 )
        v7 = (unsigned __int16)v9 | 0x80070000;
      else
        v7 = v9;
      v10 = *((_QWORD *)this + 12);
      if ( v10 == 0 )
        goto LABEL_25;
      v11 = L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server";
      v12 = L"Failed to open reg key %s, error: 0x%x.";
      goto LABEL_8;
    }
    if ( RegGetValueW(hkey, nullptr, L"IsWaitingForRdvDataChange", 0xFFFFu, nullptr, nullptr, nullptr) == 0 )
    {
      v13 = RegDeleteValueW(hkey, L"IsWaitingForRdvDataChange");
      if ( v13 != 0 )
      {
        if ( v13 > 0 )
          v7 = (unsigned __int16)v13 | 0x80070000;
        else
          v7 = v13;
        v14 = *((_QWORD *)this + 12);
        if ( v14 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v14 + 48LL))(
            v14,
            L"Unable to delete registry value %s, error: 0x%x.",
            L"IsWaitingForRdvDataChange",
            v7);
      }
      else
      {
        v15 = *((_QWORD *)this + 12);
        if ( v15 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v15 + 48LL))(
            v15,
            L"RDV: RecreateRegValue, existing RegValue(%s).is deleted.",
            L"IsWaitingForRdvDataChange");
      }
    }
    v16 = RegSetValueExW(hkey, L"IsWaitingForRdvDataChange", 0, 4u, lpData, 4u);
    if ( v16 != 0 )
    {
      v7 = v16 > 0 ? (unsigned __int16)v16 | 0x80070000 : v16;
      v10 = *((_QWORD *)this + 12);
      if ( v10 != 0 )
      {
        v11 = L"IsWaitingForRdvDataChange";
        v12 = L"Unable to create registry value %s, error: 0x%x.";
LABEL_8:
        (*(void (__fastcall **)(__int64, const wchar_t *, const WCHAR *, _QWORD))(*(_QWORD *)v10 + 48LL))(
          v10,
          v12,
          v11,
          v7);
      }
    }
  }
  else
  {
    v7 = 0x80070057;
  }
LABEL_25:
  if ( hkey != nullptr )
    RegCloseKey(hkey);
  return v7;
}

// ==================== 0x18000b8c8: CRdvVmZeroConfig::RefreshDhcpIpAddress(void) ====================
__int64 __fastcall CRdvVmZeroConfig::RefreshDhcpIpAddress(CRdvVmZeroConfig *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  WCHAR *v4; // rcx
  WCHAR v5; // ax
  WCHAR *v6; // rax
  unsigned int v7; // ebx
  signed int v8; // eax
  __int64 v9; // rcx
  const wchar_t *v10; // rdx
  __int64 v11; // rcx
  signed int LastError; // eax
  __int64 v13; // rcx
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h]
  struct _STARTUPINFOW StartupInfo; // [rsp+78h] [rbp-90h] BYREF
  WCHAR CommandLine[56]; // [rsp+E8h] [rbp-20h] BYREF

  LODWORD(ProcessInformation.hProcess) = 0;
  memset_0(CommandLine, 0, 0x64u);
  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  v2 = *((_QWORD *)this + 12);
  v16 = 0;
  *(_OWORD *)&ProcessInformation.hThread = 0;
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v2 + 48LL))(
      v2,
      L"Refreshing IP addresses in the guest");
  v3 = 50;
  v4 = CommandLine;
  do
  {
    if ( v3 == -2147483596 )
      break;
    v5 = *(WCHAR *)((char *)v4 + (char *)L"ipconfig.exe /renew" - (char *)CommandLine);
    if ( v5 == 0 )
      break;
    *v4++ = v5;
    --v3;
  }
  while ( v3 != 0 );
  v6 = v4 - 1;
  if ( v3 != 0 )
    v6 = v4;
  *v6 = 0;
  v7 = v3 == 0 ? 0x8007007A : 0;
  if ( v3 == 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 284, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v7);
    }
    goto LABEL_28;
  }
  if ( CreateProcessW(
         nullptr,
         CommandLine,
         nullptr,
         nullptr,
         false,
         0x8000020u,
         nullptr,
         nullptr,
         &StartupInfo,
         (LPPROCESS_INFORMATION)&ProcessInformation.hThread) )
  {
    if ( WaitForSingleObject(ProcessInformation.hThread, 0x493E0u) != 0 )
    {
      TerminateProcess(ProcessInformation.hThread, 0);
      v11 = *((_QWORD *)this + 12);
      if ( v11 != 0 )
        (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v11 + 48LL))(
          v11,
          L"IPConfig process did not complete. Terminated forcefully");
    }
    else if ( !GetExitCodeProcess(ProcessInformation.hThread, (LPDWORD)&ProcessInformation) )
    {
      LastError = GetLastError();
      v7 = LastError;
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      v9 = *((_QWORD *)this + 12);
      if ( v9 != 0 )
      {
        v10 = L"GetExitCodeProcess failed. [0x%x]";
        goto LABEL_27;
      }
    }
  }
  else
  {
    v8 = GetLastError();
    v7 = v8;
    if ( v8 > 0 )
      v7 = (unsigned __int16)v8 | 0x80070000;
    v9 = *((_QWORD *)this + 12);
    if ( v9 != 0 )
    {
      v10 = L"CreateProcess (IPConfig filed) [0x%x]";
LABEL_27:
      (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v9 + 48LL))(v9, v10, v7);
    }
  }
LABEL_28:
  if ( ProcessInformation.dwProcessId != 0u || ProcessInformation.dwThreadId != 0u )
  {
    CloseHandle(*(HANDLE *)&ProcessInformation.dwProcessId);
    ProcessInformation.dwProcessId = 0u;
    ProcessInformation.dwThreadId = 0u;
  }
  if ( ProcessInformation.hThread != nullptr )
  {
    CloseHandle(ProcessInformation.hThread);
    ProcessInformation.hThread = nullptr;
  }
  v13 = *((_QWORD *)this + 12);
  if ( v13 != 0 )
    (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v13 + 48LL))(
      v13,
      L"Refreshed IP addresses in the guest [0x%x]",
      v7);
  return v7;
}

// ==================== 0x18000bb98: CRdvVmZeroConfig::RemoveLastUserFromGroup(void) ====================
__int64 __fastcall CRdvVmZeroConfig::RemoveLastUserFromGroup(CRdvVmZeroConfig *this)
{
  int PreviousUserSidStringAndGroup; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v2; // rcx
  __int64 v3; // rdx
  CRdvVmZeroConfig *v4; // rcx
  signed int LastError; // eax
  tagLOCAL_GROUP v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]
  LPCWSTR StringSid; // [rsp+48h] [rbp+10h] BYREF
  PSID Sid; // [rsp+50h] [rbp+18h] BYREF

  v8 = HIDWORD(this);
  Sid = nullptr;
  StringSid = nullptr;
  v7 = 0;
  PreviousUserSidStringAndGroup = CRdvVmZeroConfig::GetPreviousUserSidStringAndGroup(
                                    this,
                                    (unsigned __int16 **)&StringSid,
                                    &v7);
  if ( PreviousUserSidStringAndGroup >= 0 )
  {
    if ( ConvertStringSidToSidW(StringSid, &Sid) )
    {
      PreviousUserSidStringAndGroup = CRdvVmZeroConfig::GuestProvisionMemberInLocalGroup(v4, 0, Sid, v7);
      if ( PreviousUserSidStringAndGroup < 0 )
      {
        v2 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v3 = 245;
          goto LABEL_18;
        }
      }
    }
    else
    {
      LastError = GetLastError();
      PreviousUserSidStringAndGroup = LastError;
      if ( LastError > 0 )
        PreviousUserSidStringAndGroup = (unsigned __int16)LastError | 0x80070000;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          244,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          (unsigned int)PreviousUserSidStringAndGroup,
          PreviousUserSidStringAndGroup);
      }
    }
  }
  else
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v3 = 243;
LABEL_18:
      WPP_SF_d(
        *((_QWORD *)v2 + 2),
        v3,
        &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        (unsigned int)PreviousUserSidStringAndGroup);
    }
  }
  if ( Sid != nullptr )
    LocalFree(Sid);
  if ( StringSid != nullptr )
    LocalFree((HLOCAL)StringSid);
  return (unsigned int)PreviousUserSidStringAndGroup;
}

// ==================== 0x18000bd64: CRdvVmZeroConfig::RetrieveObjectAttrFileTime(IADs *,ushort const *,_FILETIME *) ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall CRdvVmZeroConfig::RetrieveObjectAttrFileTime(
        CRdvVmZeroConfig *this,
        IADs *a2,
        const unsigned __int16 *a3,
        _FILETIME *a4)
{
  HRESULT (__stdcall *Get)(IADs *, BSTR, VARIANT *); // rbx
  int v7; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rax
  __int64 v9; // rdx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  OLECHAR *v12; // [rsp+70h] [rbp+8h]
  const unsigned __int16 *v13; // [rsp+80h] [rbp+18h] BYREF

  v13 = a3;
  VariantInit(&pvarg);
  v13 = nullptr;
  Get = a2->lpVtbl->Get;
  v12 = SysAllocString(L"pwdLastSet");
  v7 = ((__int64 (__fastcall *)(IADs *, OLECHAR *, VARIANTARG *))Get)(a2, v12, &pvarg);
  SysFreeString(v12);
  if ( v7 >= 0 )
  {
    if ( pvarg.vt == 9 )
    {
      v7 = (**(__int64 (__fastcall ***)(LONGLONG, GUID *, const unsigned __int16 **))pvarg.llVal)(
             pvarg.llVal,
             &IID_IADsLargeInteger,
             &v13);
      if ( v7 >= 0 )
      {
        (*(void (__fastcall **)(const unsigned __int16 *, DWORD *))(*(_QWORD *)v13 + 56LL))(v13, &a4->dwHighDateTime);
        (*(void (__fastcall **)(const unsigned __int16 *, _FILETIME *))(*(_QWORD *)v13 + 72LL))(v13, a4);
      }
      else
      {
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 166;
          goto LABEL_6;
        }
      }
    }
    else
    {
      v7 = -2147418113;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          165,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          pvarg.vt,
          -2147418113);
      }
    }
  }
  else
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 164;
LABEL_6:
      WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, (unsigned int)v7);
    }
  }
  if ( v13 != nullptr )
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v13 + 16LL))(v13);
  VariantClear(&pvarg);
  return (unsigned int)v7;
}

// ==================== 0x18000bf44: CRdvVmZeroConfig::SearchNGetCompObjectDn(ushort const *,ushort *,ulong) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall CRdvVmZeroConfig::SearchNGetCompObjectDn(
        CRdvVmZeroConfig *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  const wchar_t *v8; // r9
  HRESULT Object; // ebx
  __int64 v10; // rcx
  RdVhd::Uvhd::CDirectoryHelper *v11; // rcx
  __int64 v12; // rdx
  void *v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  void *ppObject; // [rsp+40h] [rbp-C0h] BYREF
  const wchar_t *v17; // [rsp+48h] [rbp-B8h] BYREF
  VARIANTARG pvarg; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+68h] [rbp-98h] BYREF
  __int128 v20; // [rsp+78h] [rbp-88h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  WCHAR szPathName[296]; // [rsp+90h] [rbp-70h] BYREF

  ppObject = nullptr;
  v14 = nullptr;
  VariantInit(&pvarg);
  memset_0(szPathName, 0, 0x244u);
  v17 = L"distinguishedName";
  v15 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  if ( a2 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 150;
      v8 = L"MachineName";
LABEL_6:
      WPP_SF_S(*((_QWORD *)v6 + 2), v7, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v8);
    }
LABEL_7:
    Object = -2147024809;
    goto LABEL_61;
  }
  if ( a3 == nullptr )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_7;
    }
    v7 = 151;
    v8 = L"Dn";
    goto LABEL_6;
  }
  *a3 = 0;
  Object = ADsGetObject(L"LDAP://rootDSE", &GUID_fd8256d0_fd15_11ce_abc4_02608c9e7553, &ppObject);
  if ( Object >= 0 )
  {
    Object = (*(__int64 (__fastcall **)(void *, const wchar_t *, VARIANTARG *))(*(_QWORD *)ppObject + 120LL))(
               ppObject,
               L"defaultNamingContext",
               &pvarg);
    if ( Object >= 0 )
    {
      Object = StringCchPrintfW(szPathName, 0x122u, L"LDAP://%s", pvarg.llVal);
      if ( Object >= 0 )
      {
        Object = ADsOpenObject(szPathName, nullptr, nullptr, 1u, &IID_IDirectorySearch, &v14);
        if ( Object >= 0 )
        {
          Object = StringCchPrintfW(szPathName, 0x122u, L"(&(objectClass=computer)(samAccountName=%s$))", a2);
          if ( Object >= 0 )
          {
            Object = (*(__int64 (__fastcall **)(void *, WCHAR *, const wchar_t **, __int64, __int64 *))(*(_QWORD *)v14 + 32LL))(
                       v14,
                       szPathName,
                       &v17,
                       1,
                       &v15);
            if ( Object >= 0 )
            {
              Object = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v14 + 48LL))(v14, v15);
              if ( Object >= 0 )
              {
                Object = (*(__int64 (__fastcall **)(void *, __int64, const wchar_t *, __int128 *))(*(_QWORD *)v14 + 80LL))(
                           v14,
                           v15,
                           L"distinguishedName",
                           &v19);
                if ( Object >= 0 )
                {
                  Object = StringCbPrintfW(a3, 0x122u, *(const unsigned __int16 **)(v20 + 8));
                  if ( Object < 0 )
                  {
                    v11 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v12 = 161;
                      goto LABEL_60;
                    }
                  }
                }
                else
                {
                  v11 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v12 = 160;
                    goto LABEL_60;
                  }
                }
              }
              else
              {
                v11 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v12 = 159;
                  goto LABEL_60;
                }
              }
            }
            else
            {
              v11 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v12 = 158;
                goto LABEL_60;
              }
            }
          }
          else
          {
            v11 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v12 = 157;
              goto LABEL_60;
            }
          }
        }
        else
        {
          v11 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v12 = 156;
            goto LABEL_60;
          }
        }
      }
      else
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v12 = 155;
          goto LABEL_60;
        }
      }
    }
    else
    {
      v11 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v12 = 154;
        goto LABEL_60;
      }
    }
  }
  else
  {
    v10 = *((_QWORD *)this + 12);
    if ( v10 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v10 + 48LL))(
        v10,
        L"ADsOpenObject failed 0x%x",
        (unsigned int)Object);
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v12 = 153;
LABEL_60:
      WPP_SF_d(*((_QWORD *)v11 + 2), v12, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, (unsigned int)Object);
    }
  }
LABEL_61:
  if ( v14 != nullptr && v15 != 0 )
    (*(void (**)(void))(*(_QWORD *)v14 + 96LL))();
  VariantClear(&pvarg);
  if ( v14 != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
  if ( ppObject != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppObject + 16LL))(ppObject);
  return (unsigned int)Object;
}

// ==================== 0x18000c410: CRdvVmZeroConfig::SendErrorResponse(ulong,ulong,ulong) ====================
__int64 __fastcall CRdvVmZeroConfig::SendErrorResponse(CRdvVmZeroConfig *this, int a2, int a3, __int16 a4)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rdi
  int v10; // ebx
  signed __int32 v11; // eax
  __int64 v12; // r9

  v8 = operator new(0x14u);
  v9 = v8;
  if ( v8 != nullptr )
  {
    *v8 = 1310722;
    v11 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 44, 1u);
    v12 = *((unsigned __int16 *)v9 + 1);
    v9[1] = v11 + 1;
    v9[2] = a2;
    v9[3] = a3;
    *((_WORD *)v9 + 8) = a4;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _DWORD *, __int64))(**((_QWORD **)this + 12) + 40LL))(
            *((_QWORD *)this + 12),
            0,
            v9,
            v12);
    if ( v10 < 0
      && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        59,
        &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        (unsigned int)v10);
    }
    operator delete(v9);
  }
  else
  {
    v10 = -2147024882;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 58, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 2147942414LL);
    }
  }
  return (unsigned int)v10;
}

// ==================== 0x18000c544: CRdvVmZeroConfig::SetPoolInfoInGuest(tagZEROCONFIG_H2G_QUERY_CONFIG *) ====================
__int64 __fastcall CRdvVmZeroConfig::SetPoolInfoInGuest(
        CRdvVmZeroConfig *this,
        struct tagZEROCONFIG_H2G_QUERY_CONFIG *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  RdVhd::Uvhd::CDirectoryHelper *v8; // rcx
  __int64 v9; // rdx
  __int16 v10; // ax
  _WORD *v11; // rax
  __int64 i; // rcx
  unsigned int v13; // r14d
  __int64 v14; // r9
  __int64 v15; // rdx
  bool v16; // cf
  __int64 v17; // rcx
  __int64 cbData; // rbx
  LSTATUS v19; // eax
  __int64 v20; // rcx
  LSTATUS v21; // eax
  _WORD *v22; // rax
  __int64 j; // rcx
  const BYTE *v24; // r15
  LSTATUS v25; // eax
  RdVhd::Uvhd::CDirectoryHelper *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rcx
  LSTATUS v29; // eax
  __int64 v30; // rcx
  LSTATUS v31; // eax
  LSTATUS v32; // eax
  RdVhd::Uvhd::CDirectoryHelper *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  int Data; // [rsp+70h] [rbp+40h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+48h] BYREF

  Data = 0;
  hKey = nullptr;
  v4 = 240;
  if ( *((_DWORD *)a2 + 4) != 0 )
  {
    v5 = *((_QWORD *)this + 12);
    if ( v5 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v5 + 48LL))(
        v5,
        L"Setting Sleep interval to for all guest wait operations to: %d");
    *((_DWORD *)this + 52) = *((_DWORD *)a2 + 4);
  }
  v6 = *((_QWORD *)this + 12);
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v6 + 48LL))(
      v6,
      L"Guest Opening Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server key");
  while ( 1 )
  {
    --v4;
    if ( hKey != nullptr )
    {
      RegCloseKey(hKey);
      hKey = nullptr;
    }
    v7 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server",
           0,
           0x2001Fu,
           &hKey);
    if ( v7 == 0 )
      break;
    Sleep(*((_DWORD *)this + 52));
    if ( v4 == 0 )
    {
      if ( (int)v7 > 0 )
        v7 = (unsigned __int16)v7 | 0x80070000;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v9 = 203;
        goto LABEL_112;
      }
LABEL_113:
      if ( (v7 & 0x80000000) == 0 )
        goto LABEL_121;
LABEL_119:
      v35 = *((_QWORD *)this + 12);
      if ( v35 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v35 + 48LL))(
          v35,
          L"Failed to set poolinfo in guest [0x%x]",
          v7);
      goto LABEL_121;
    }
  }
  v10 = *((_WORD *)a2 + 7);
  if ( (v10 & 0x10) != 0 )
  {
    if ( a2 == (struct tagZEROCONFIG_H2G_QUERY_CONFIG *)-22LL )
    {
      v14 = 2147942487LL;
      v7 = 0x80070057;
    }
    else
    {
      v11 = (_WORD *)((char *)a2 + 22);
      for ( i = 64; i != 0; --i )
      {
        if ( *v11 == 0 )
          break;
        ++v11;
      }
      v13 = 0x80070057;
      v7 = i == 0 ? 0x80070057 : 0;
      v14 = v7;
      if ( i != 0 )
      {
        v15 = 2 * (64 - i);
        v16 = i != 0;
        v17 = *((_QWORD *)this + 12);
        cbData = (v15 & -(__int64)v16) + 2;
        if ( v17 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v17 + 48LL))(
            v17,
            L"Reg key opened, setting RDVirtualizationPool value: %s",
            (char *)a2 + 22,
            v14);
        v19 = RegSetValueExW(hKey, L"RDVirtualizationPool", 0, 1u, (const BYTE *)a2 + 22, cbData);
        v7 = v19;
        if ( v19 != 0 )
        {
          if ( v19 > 0 )
            v7 = (unsigned __int16)v19 | 0x80070000;
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_113;
          }
          v9 = 205;
          goto LABEL_112;
        }
        v20 = *((_QWORD *)this + 12);
        if ( v20 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v20 + 48LL))(
            v20,
            L"Setting RDVirtualizationPoolType value: %d",
            *((unsigned __int16 *)a2 + 10));
        Data = *((unsigned __int16 *)a2 + 10);
        v21 = RegSetValueExW(hKey, L"RDVirtualizationPoolType", 0, 4u, (const BYTE *)&Data, 4u);
        v7 = v21;
        if ( v21 != 0 )
        {
          if ( v21 > 0 )
            v7 = (unsigned __int16)v21 | 0x80070000;
          v8 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_113;
          }
          v9 = 206;
          goto LABEL_112;
        }
        v22 = (_WORD *)((char *)a2 + 150);
        if ( a2 == (struct tagZEROCONFIG_H2G_QUERY_CONFIG *)-150LL )
        {
          v7 = 0x80070057;
        }
        else
        {
          for ( j = 7800; j != 0; --j )
          {
            if ( *v22 == 0 )
              break;
            ++v22;
          }
          v24 = (const BYTE *)a2 + 150;
          v7 = j == 0 ? 0x80070057 : 0;
          v13 = v7;
          if ( j != 0 )
          {
            v25 = RegSetValueExW(hKey, L"RDVirtualizationBroker", 0, 1u, v24, j != 0 ? 2 * (7800 - j) + 2 : 2);
            v7 = v25;
            if ( v25 != 0 )
            {
              if ( v25 > 0 )
                v7 = (unsigned __int16)v25 | 0x80070000;
              v8 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_113;
              }
              v9 = 208;
              goto LABEL_112;
            }
            goto LABEL_84;
          }
        }
        v26 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_119;
        }
        v27 = 207;
        v14 = v13;
LABEL_63:
        WPP_SF_d(*((_QWORD *)v26 + 2), v27, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v14);
        goto LABEL_119;
      }
    }
    v26 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_119;
    }
    v27 = 204;
    goto LABEL_63;
  }
  if ( (v10 & 0x12) == 0 )
  {
    v7 = 0x80070057;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        215,
        &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        *((unsigned __int16 *)a2 + 7),
        -2147024809);
    }
    goto LABEL_119;
  }
  v28 = *((_QWORD *)this + 12);
  if ( v28 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v28 + 48LL))(
      v28,
      L"Deleting RDVirtualizationPool value");
  v29 = RegDeleteValueW(hKey, L"RDVirtualizationPool");
  v7 = v29;
  if ( v29 == 2 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 209, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 2147942402LL);
    }
  }
  else if ( v29 != 0 )
  {
    if ( v29 > 0 )
      v7 = (unsigned __int16)v29 | 0x80070000;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_113;
    }
    v9 = 210;
    goto LABEL_112;
  }
  v30 = *((_QWORD *)this + 12);
  if ( v30 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v30 + 48LL))(
      v30,
      L"Deleting RDVirtualizationPoolType value");
  v31 = RegDeleteValueW(hKey, L"RDVirtualizationPoolType");
  v7 = v31;
  if ( v31 == 2 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 211, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 2147942402LL);
    }
  }
  else if ( v31 != 0 )
  {
    if ( v31 > 0 )
      v7 = (unsigned __int16)v31 | 0x80070000;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_113;
    }
    v9 = 212;
    goto LABEL_112;
  }
  v32 = RegDeleteValueW(hKey, L"RDVirtualizationBroker");
  v7 = v32;
  if ( v32 != 2 )
  {
    if ( v32 == 0 )
      goto LABEL_84;
    if ( v32 > 0 )
      v7 = (unsigned __int16)v32 | 0x80070000;
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_113;
    }
    v9 = 214;
LABEL_112:
    WPP_SF_d(*((_QWORD *)v8 + 2), v9, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v7);
    goto LABEL_113;
  }
  v33 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 3u )
    {
LABEL_85:
      if ( v33 != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)v33 + 28) & 1) != 0
        && *((_BYTE *)v33 + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)v33 + 2), 216, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
      }
      goto LABEL_89;
    }
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 213, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, 2147942402LL);
LABEL_84:
    v33 = WPP_GLOBAL_Control;
    goto LABEL_85;
  }
LABEL_89:
  v34 = *((_QWORD *)this + 12);
  v7 = 0;
  if ( v34 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v34 + 48LL))(v34, L"Set Pool info Success");
LABEL_121:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return v7;
}

// ==================== 0x18000cc00: CRdvVmZeroConfig::SetPreviousUserSid(tagLOCAL_GROUP,void *) ====================
__int64 __fastcall CRdvVmZeroConfig::SetPreviousUserSid(CRdvVmZeroConfig *this, tagLOCAL_GROUP a2, void *a3)
{
  unsigned int v4; // ebx
  LSTATUS v5; // eax
  RdVhd::Uvhd::CDirectoryHelper *v6; // rcx
  __int64 v7; // rdx
  LSTATUS v8; // eax
  LPWSTR v9; // rax
  __int64 i; // rcx
  __int64 v11; // r9
  LSTATUS v12; // edi
  HKEY hKey; // [rsp+50h] [rbp+20h] BYREF
  tagLOCAL_GROUP Data; // [rsp+58h] [rbp+28h] BYREF
  LPWSTR StringSid; // [rsp+68h] [rbp+38h] BYREF

  Data = a2;
  v4 = 0;
  hKey = nullptr;
  v5 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server",
         0,
         0x20006u,
         &hKey);
  if ( v5 != 0 )
  {
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    else
      v4 = v5;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_45;
    }
    v7 = 248;
    goto LABEL_43;
  }
  v8 = RegSetValueExW(hKey, L"RDVirtualizationLastGroup", 0, 4u, (const BYTE *)&Data, 4u);
  if ( v8 != 0 )
  {
    if ( v8 > 0 )
      v4 = (unsigned __int16)v8 | 0x80070000;
    else
      v4 = v8;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_45;
    }
    v7 = 249;
    goto LABEL_43;
  }
  if ( a3 == nullptr )
  {
    v12 = RegDeleteValueW(hKey, L"RDVirtualizationLastMember");
LABEL_35:
    if ( v12 == 0 )
      goto LABEL_45;
    v4 = v12 > 0 ? (unsigned __int16)v12 | 0x80070000 : v12;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_45;
    }
    v7 = 252;
    goto LABEL_43;
  }
  StringSid = nullptr;
  if ( ConvertSidToStringSidW(a3, &StringSid) )
  {
    if ( StringSid != nullptr )
    {
      v9 = StringSid;
      for ( i = 260; i != 0; --i )
      {
        if ( *v9 == 0 )
          break;
        ++v9;
      }
      v4 = i == 0 ? 0x80070057 : 0;
      v11 = v4;
      if ( i != 0 )
      {
        v12 = RegSetValueExW(
                hKey,
                L"RDVirtualizationLastMember",
                0,
                1u,
                (const BYTE *)StringSid,
                i != 0 ? 2 * (260 - i) + 2 : 2);
        LocalFree(StringSid);
        goto LABEL_35;
      }
    }
    else
    {
      v11 = 2147942487LL;
      v4 = 0x80070057;
    }
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 251;
LABEL_44:
      WPP_SF_d(*((_QWORD *)v6 + 2), v7, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v11);
      goto LABEL_45;
    }
    goto LABEL_45;
  }
  v4 = 0x80004005;
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v7 = 250;
LABEL_43:
    v11 = v4;
    goto LABEL_44;
  }
LABEL_45:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return v4;
}

// ==================== 0x18000ceb8: CRdvVmZeroConfig::SetupRdvDataSourceServices(HKEY__ *) ====================
__int64 __fastcall CRdvVmZeroConfig::SetupRdvDataSourceServices(CRdvVmZeroConfig *this, HKEY a2)
{
  signed int v3; // ebx
  SC_HANDLE v4; // rbp
  SC_HANDLE v5; // rsi
  LSTATUS ValueW; // eax
  _WORD *pvData; // r14
  LSTATUS v9; // eax
  RdVhd::Uvhd::CDirectoryHelper *v10; // rcx
  __int64 v11; // rdx
  signed int LastError; // eax
  const WCHAR *v13; // rdi
  signed int v14; // eax
  signed int v15; // eax
  __int64 v16; // rax
  RdVhd::Uvhd::CDirectoryHelper *v17; // rcx
  int v18; // edx
  __int64 v19; // rcx
  DWORD pcbData; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0;
  pcbData = 0;
  v4 = nullptr;
  v5 = nullptr;
  if ( a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        109,
        &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        L"hRdvInfoKey");
    }
    v3 = -2147024809;
LABEL_73:
    v19 = *((_QWORD *)this + 12);
    if ( v19 != 0 )
      (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v19 + 48LL))(
        v19,
        L"Failed to setup Rdv data source services [0x%x]",
        (unsigned int)v3);
    return (unsigned int)v3;
  }
  ValueW = RegGetValueW(a2, nullptr, L"RdvDataSourceServices", 0x20u, nullptr, nullptr, &pcbData);
  if ( ValueW != 0 && ValueW != 234 )
  {
    if ( ValueW > 0 )
      v3 = (unsigned __int16)ValueW | 0x80070000;
    else
      v3 = ValueW;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        110,
        &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        (unsigned int)v3);
    }
    goto LABEL_73;
  }
  if ( pcbData <= 2 )
  {
    v3 = 0;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 111, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
    }
    return (unsigned int)v3;
  }
  pvData = LocalAlloc(0, pcbData);
  if ( pvData == nullptr )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 112, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids);
    }
    v3 = -2147024882;
    goto LABEL_73;
  }
  v9 = RegGetValueW(a2, nullptr, L"RdvDataSourceServices", 0x20u, nullptr, pvData, &pcbData);
  if ( v9 != 0 )
  {
    if ( v9 > 0 )
      v3 = (unsigned __int16)v9 | 0x80070000;
    else
      v3 = v9;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 113;
LABEL_35:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, (unsigned int)v3);
    }
  }
  else
  {
    v4 = OpenSCManagerW(nullptr, nullptr, 1u);
    if ( v4 != nullptr )
      goto LABEL_44;
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    if ( v3 >= 0 )
    {
LABEL_44:
      v13 = pvData;
      if ( *pvData != 0 )
      {
        while ( 1 )
        {
          v5 = OpenServiceW(v4, v13, 0x10u);
          if ( v5 == nullptr )
          {
            v14 = GetLastError();
            v3 = v14;
            if ( v14 > 0 )
              v3 = (unsigned __int16)v14 | 0x80070000;
            if ( v3 < 0 )
              break;
          }
          if ( !StartServiceW(v5, 0, nullptr) )
          {
            v15 = GetLastError();
            if ( v15 != 1056 )
            {
              v3 = v15 > 0 ? (unsigned __int16)v15 | 0x80070000 : v15;
              if ( v3 < 0 )
              {
                v17 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v18 = 116;
                  goto LABEL_67;
                }
                goto LABEL_68;
              }
            }
          }
          CloseServiceHandle(v5);
          v16 = -1;
          v5 = nullptr;
          do
            ++v16;
          while ( v13[v16] != 0 );
          v13 += v16 + 1;
          if ( *v13 == 0 )
            goto LABEL_68;
        }
        v17 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v18 = 115;
LABEL_67:
          WPP_SF_Sd(
            *((_QWORD *)v17 + 2),
            v18,
            (unsigned int)&WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
            (_DWORD)v13,
            v3);
        }
      }
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 114;
        goto LABEL_35;
      }
    }
  }
LABEL_68:
  LocalFree(pvData);
  if ( v4 != nullptr )
    CloseServiceHandle(v4);
  if ( v5 != nullptr )
    CloseServiceHandle(v5);
  if ( v3 < 0 )
    goto LABEL_73;
  return (unsigned int)v3;
}

// ==================== 0x18000d848: CRdvVmZeroConfig::Terminate(void) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CRdvVmZeroConfig::Terminate(CRdvVmZeroConfig *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  int Instance_Export; // esi
  RdVhd::Uvhd::CDirectoryHelper *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  struct IRdvVmbusTransport *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = nullptr;
  *((_DWORD *)this + 20) |= 4u;
  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 104);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
  if ( *((_QWORD *)this + 12) != 0 )
  {
    Instance_Export = VmRdvCore_GetInstance_Export(&v12);
    if ( Instance_Export < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 26;
LABEL_7:
        WPP_SF_d(
          *((_QWORD *)v4 + 2),
          v5,
          &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
          (unsigned int)Instance_Export);
      }
LABEL_8:
      LeaveCriticalSection(v2);
      goto LABEL_30;
    }
    Instance_Export = (*(__int64 (__fastcall **)(struct IRdvVmbusTransport *, _QWORD))(*(_QWORD *)v12 + 48LL))(
                        v12,
                        *((_QWORD *)this + 12));
    if ( Instance_Export < 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_8;
      }
      v5 = 27;
      goto LABEL_7;
    }
    v6 = *((_QWORD *)this + 12);
    if ( v6 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      *((_QWORD *)this + 12) = 0;
    }
  }
  v7 = *((_QWORD *)this + 23);
  if ( v7 != 0 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v7 + 8) + 24LL))(v7 + 8, 1);
    *((_QWORD *)this + 23) = 0;
  }
  Instance_Export = (*(__int64 (__fastcall **)(char *, _QWORD, __int64))(*((_QWORD *)this + 1) + 16LL))(
                      (char *)this + 8,
                      0,
                      0xFFFFFFFFLL);
  if ( Instance_Export < 0
    && WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      28,
      &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
      (unsigned int)Instance_Export);
  }
  v8 = *((void **)this + 25);
  if ( v8 != nullptr )
  {
    CloseHandle(v8);
    *((_QWORD *)this + 25) = 0;
  }
  LeaveCriticalSection(v2);
  v9 = *((void **)this + 21);
  if ( v9 != nullptr )
  {
    operator delete(v9);
    *((_QWORD *)this + 21) = 0;
  }
  v10 = *((void **)this + 31);
  if ( v10 != nullptr )
  {
    CloseHandle(v10);
    *((_QWORD *)this + 31) = 0;
  }
  DeleteCriticalSection(v2);
LABEL_30:
  if ( v12 != nullptr )
    (*(void (__fastcall **)(struct IRdvVmbusTransport *))(*(_QWORD *)v12 + 16LL))(v12);
  return (unsigned int)Instance_Export;
}

// ==================== 0x18000da80: CRdvVmZeroConfig::ThreadProc(void) ====================
__int64 __fastcall CRdvVmZeroConfig::ThreadProc(CRdvVmZeroConfig *this)
{
  HRESULT v2; // eax
  unsigned int v3; // edi
  DWORD v4; // eax
  __int64 *v5; // rsi
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rdx
  unsigned int v9; // eax
  void *v10; // rcx
  signed int LastError; // eax
  HANDLE Handles[3]; // [rsp+20h] [rbp-18h] BYREF

  Handles[0] = *((HANDLE *)this + 3);
  Handles[1] = *((HANDLE *)this + 24);
  v2 = CoInitializeEx(nullptr, 0);
  v3 = v2;
  if ( v2 >= 0 )
  {
    while ( 1 )
    {
      v4 = WaitForMultipleObjects(2u, Handles, false, 0xFFFFFFFF);
      if ( v4 == 0 )
        break;
      if ( v4 != 1 )
      {
        if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 56, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v3);
        }
        LastError = GetLastError();
        v3 = LastError;
        if ( LastError > 0 )
          v3 = (unsigned __int16)LastError | 0x80070000;
        goto LABEL_30;
      }
      if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 54, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v3);
      }
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
      v5 = *((__int64 **)this + 27);
      --*((_DWORD *)this + 52);
      v6 = *v5;
      v7 = (__int64 *)v5[1];
      *v7 = *v5;
      *(_QWORD *)(v6 + 8) = v7;
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 96));
      if ( v5 != nullptr )
      {
        v9 = CRdvVmZeroConfig::ProcessNewRequest((CRdvVmZeroConfig *)((char *)this - 8), v8, (_FILETIME *)v5[3]);
        v10 = (void *)v5[3];
        v3 = v9;
        if ( v10 != nullptr )
        {
          operator delete(v10);
          v5[3] = 0;
        }
        operator delete(v5);
      }
      else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 55, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v3);
      }
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 53, &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids, v3);
    }
  }
  else if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      52,
      &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
      (unsigned int)v2);
  }
LABEL_30:
  CoUninitialize();
  return v3;
}

// ==================== 0x18000dd08: CRdvVmZeroConfig::WaitForResponse(void *,ulong) ====================
__int64 __fastcall CRdvVmZeroConfig::WaitForResponse(CRdvVmZeroConfig *this, void *a2, DWORD a3)
{
  DWORD v3; // eax
  unsigned int v4; // ebx
  signed int LastError; // eax

  v3 = WaitForSingleObject(a2, a3);
  v4 = 0;
  if ( v3 != 0 )
  {
    if ( v3 == 258 )
    {
      return (unsigned int)-2147024638;
    }
    else
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
      else
        return (unsigned int)LastError;
    }
  }
  return v4;
}

// ==================== 0x18000dd60: CRdvVmZeroConfig::WaitForSysPrepSpecializeToComplete(void) ====================
__int64 __fastcall CRdvVmZeroConfig::WaitForSysPrepSpecializeToComplete(CRdvVmZeroConfig *this)
{
  __int64 v2; // rcx
  LSTATUS v3; // eax
  signed int LastError; // ebx
  HANDLE *v5; // rdi
  HANDLE EventW; // rax
  LSTATUS ValueW; // eax
  __int64 v8; // rcx
  DWORD v9; // eax
  __int64 v10; // rcx
  const wchar_t *v11; // rdx
  __int64 v12; // rcx
  signed int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rcx
  void (__fastcall *v16)(__int64, const wchar_t *); // rax
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  wchar_t String1[256]; // [rsp+58h] [rbp-B0h] BYREF

  hkey = nullptr;
  pcbData[0] = 512;
  v2 = *((_QWORD *)this + 12);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v2 + 48LL))(
      v2,
      L"Waiting for SysPrep to be complete before proceeding");
  v3 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Setup\\State",
         0,
         0x20019u,
         &hkey);
  LastError = v3;
  if ( v3 == 0 )
    goto LABEL_12;
  if ( v3 > 0 )
    LastError = (unsigned __int16)v3 | 0x80070000;
  if ( LastError < 0 )
  {
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_Sd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        280,
        (unsigned int)&WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        (unsigned int)L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Terminal Server",
        LastError);
    }
    v5 = (HANDLE *)((char *)this + 248);
  }
  else
  {
LABEL_12:
    v5 = (HANDLE *)((char *)this + 248);
    while ( 1 )
    {
      if ( *v5 == nullptr )
      {
        EventW = CreateEventW(nullptr, false, false, nullptr);
        *v5 = EventW;
        if ( EventW == nullptr )
        {
          LastError = GetLastError();
          if ( LastError < 0 )
            break;
        }
      }
      pcbData[0] = 512;
      ValueW = RegGetValueW(hkey, nullptr, L"ImageState", 2u, nullptr, String1, pcbData);
      LastError = ValueW;
      if ( ValueW > 0 )
        LastError = (unsigned __int16)ValueW | 0x80070000;
      if ( LastError < 0 || pcbData[0] == 0 )
      {
        v10 = *((_QWORD *)this + 12);
        if ( v10 == 0 )
          goto LABEL_42;
        v11 = L"Failed to get the registry value for sysprep state, error: 0x%x.";
        goto LABEL_41;
      }
      v8 = *((_QWORD *)this + 12);
      if ( v8 != 0 )
        (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v8 + 48LL))(
          v8,
          L"SysPrep's ImageState registry key says '[%s]'",
          String1);
      if ( _wcsicmp(String1, L"IMAGE_STATE_COMPLETE") == 0 )
      {
        v14 = *((_QWORD *)this + 12);
        if ( v14 != 0 )
          (*(void (**)(__int64, const wchar_t *, ...))(*(_QWORD *)v14 + 48LL))(
            v14,
            L"SysPrep specialize is complete [%s]",
            String1);
        LastError = 0;
        goto LABEL_42;
      }
      if ( RegNotifyChangeKeyValue(hkey, false, 4u, *v5, true) != 0 )
      {
        v13 = GetLastError();
        LastError = v13;
        if ( v13 > 0 )
          LastError = (unsigned __int16)v13 | 0x80070000;
        goto LABEL_42;
      }
      v9 = WaitForSingleObject(*v5, 0x493E0u);
      if ( v9 != 0 )
      {
        if ( v9 == 258 )
        {
          v10 = *((_QWORD *)this + 12);
          LastError = -2147023436;
          if ( v10 == 0 )
            goto LABEL_42;
          v11 = L"Timed out waiting for Sysprep specialize to complete, error: 0x%x.";
LABEL_41:
          (*(void (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)v10 + 48LL))(
            v10,
            v11,
            (unsigned int)LastError);
          goto LABEL_42;
        }
      }
      else
      {
        v12 = *((_QWORD *)this + 12);
        if ( v12 != 0 )
          (*(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v12 + 48LL))(
            v12,
            L"SysPrep state reg value was updated, let us now query");
      }
    }
    if ( WPP_GLOBAL_Control != (RdVhd::Uvhd::CDirectoryHelper *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        281,
        &WPP_a939f6ceb9ce33fe0a57433ee9f35d33_Traceguids,
        (unsigned int)LastError);
    }
  }
LABEL_42:
  if ( hkey != nullptr )
    RegCloseKey(hkey);
  v15 = *((_QWORD *)this + 12);
  if ( v15 != 0 )
  {
    v16 = *(void (__fastcall **)(__int64, const wchar_t *))(*(_QWORD *)v15 + 48LL);
    if ( LastError >= 0 )
      v16(v15, L"SysPrep specialize is completed");
    else
      ((void (*)(__int64, const wchar_t *, ...))v16)(
        v15,
        L"Failed waiting for sysprep to be complete 0x%x",
        (unsigned int)LastError);
  }
  if ( *v5 != nullptr )
  {
    CloseHandle(*v5);
    *v5 = nullptr;
  }
  return (unsigned int)LastError;
}

