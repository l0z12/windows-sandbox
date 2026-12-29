// Binary: WindowsSandbox.exe
// Group:  Sandbox/Common.c
// Functions: 7

// ==================== 0x140021c10: Sandbox::Common::LaunchFeedbackHub(wchar_t const *,long) ====================
__int64 __fastcall Sandbox::Common::LaunchFeedbackHub(Sandbox::Common *this, const wchar_t *a2)
{
  int v3; // r14d
  __int64 v4; // rbx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbp
  wchar_t *v7; // rax
  wchar_t *v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  HINSTANCE v13; // rax
  int lpDirectory; // [rsp+20h] [rbp-28h]
  int lpDirectorya; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (int)a2;
  v4 = -1;
  do
    ++v4;
  while ( *((_WORD *)this + v4) != 0 );
  v5 = v4 + 55;
  v6 = 2 * v5;
  if ( !is_mul_ok(v5, 2u) )
    v6 = -1;
  v7 = (wchar_t *)operator new[](v6, (const std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 == nullptr )
  {
    v10 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x74,
      (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
      (const char *)0x8007000ELL,
      lpDirectory);
    return v10;
  }
  memset_0(v7, 0, v6);
  lpDirectorya = v3;
  v9 = StringCchPrintfW(v8, v5, L"feedback-hub:?contextid=986&searchstring=%s (0x%x)", this);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v13 = ShellExecuteW(nullptr, nullptr, v8, nullptr, nullptr, 1);
    v10 = (unsigned int)v13;
    if ( (unsigned __int64)v13 >= 0x20 )
    {
      v10 = 0;
      goto LABEL_15;
    }
    if ( (int)v13 > 0 )
      v10 = (unsigned __int16)v13 | 0x80070000;
    if ( (v10 & 0x80000000) == 0 )
      goto LABEL_15;
    v11 = v10;
    v12 = 134;
  }
  else
  {
    v11 = (unsigned int)v9;
    v12 = 128;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"windows\\containers\\disposablevm\\common\\sclutilities.cpp",
    (const char *)v11,
    lpDirectorya);
LABEL_15:
  operator delete(v8);
  return v10;
}

// ==================== 0x140022584: Sandbox::Common::IsPolicyAllowed(Sandbox::Common::SandboxPolicy) ====================
bool __fastcall Sandbox::Common::IsPolicyAllowed(
        Sandbox::Common *this,
        enum Sandbox::Common::SandboxPolicy a2,
        bool a3)
{
  __int64 v3; // rbx
  __int64 v4; // rbx
  bool v5; // bl
  unsigned int v7; // [rsp+28h] [rbp-E0h] BYREF
  int v8[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  _QWORD v9[42]; // [rsp+38h] [rbp-D0h] BYREF

  v3 = (unsigned int)this;
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "IsPolicyAllowed",
    a3);
  v9[0] = &DisposableVmProvider::IsPolicyAllowed::`vftable';
  DisposableVmProvider::IsPolicyAllowed::StartActivity((DisposableVmProvider::IsPolicyAllowed *)v9);
  v7 = 0;
  v4 = 3 * v3;
  v8[0] = PolicyManager_GetPolicyInt(L"WindowsSandbox", *((_QWORD *)&unk_14003D8F0 + v4 + 1), &v7);
  if ( v8[0] < 0 )
  {
    v7 = *((_DWORD *)&unk_14003D8F0 + 2 * v4 + 4);
    DisposableVmProvider::IsPolicyAllowed::IsPolicyAllowedError<long &>((DisposableVmProvider::IsPolicyAllowed *)v9, v8);
  }
  DisposableVmProvider::IsPolicyAllowed::Stop(
    (DisposableVmProvider::IsPolicyAllowed *)v9,
    *((const wchar_t **)&unk_14003D8F0 + v4 + 1),
    v7);
  v9[0] = &DisposableVmProvider::IsPolicyAllowed::`vftable';
  v5 = v7 != 0;
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  return v5;
}

// ==================== 0x140022690: Sandbox::Common::IsSawModeEnabled(void) ====================
char __fastcall Sandbox::Common::IsSawModeEnabled(Sandbox::Common *this)
{
  HCERTSTORE v1; // rax
  void *v2; // rdx
  unsigned int v3; // r8d
  const char *v4; // r9
  void *v5; // rbx
  PCCERT_CONTEXT v7; // r15
  char v8; // di
  BOOL CertificateChain; // eax
  const _CERT_CONTEXT *v10; // rdx
  const CERT_CHAIN_CONTEXT *v11; // rcx
  PCERT_SIMPLE_CHAIN *rgpChain; // rax
  PCERT_SIMPLE_CHAIN v13; // rsi
  const _CERT_CONTEXT *v14; // rdx
  unsigned int v15; // r14d
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  DWORD pcbData; // [rsp+90h] [rbp+30h] BYREF
  int pvData; // [rsp+98h] [rbp+38h] BYREF
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+A0h] [rbp+40h] BYREF

  v1 = CertOpenStore((LPCSTR)0xA, 0, 0, 0x2C000u, L"My");
  v5 = v1;
  if ( v1 == nullptr )
  {
    wil::details::in1diag3::Log_GetLastError(retaddr, v2, v3, v4);
    return 0;
  }
  v7 = CertEnumCertificatesInStore(v1, nullptr);
  if ( v7 == nullptr )
  {
LABEL_16:
    v8 = 0;
    goto LABEL_17;
  }
  v8 = 1;
  while ( 1 )
  {
    memset(&pChainPara, 0, sizeof(pChainPara));
    pChainPara.cbSize = 32;
    pChainContext = nullptr;
    CertificateChain = CertGetCertificateChain(
                         nullptr,
                         v7,
                         nullptr,
                         v7->hCertStore,
                         &pChainPara,
                         0,
                         nullptr,
                         &pChainContext);
    v11 = pChainContext;
    if ( CertificateChain )
    {
      rgpChain = pChainContext->rgpChain;
      v13 = *rgpChain;
      if ( (*rgpChain)->cElement <= 1 )
        goto LABEL_14;
      if ( !Sandbox::Common::IsSawThumbprint((Sandbox::Common *)(*v13->rgpElement)->pCertContext, v10) )
      {
        pvData = 0;
        pcbData = 4;
        if ( CertGetCertificateContextProperty((*v13->rgpElement)->pCertContext, 6u, &pvData, &pcbData) )
        {
          v15 = 1;
          if ( v13->cElement > 1 )
            break;
        }
      }
LABEL_12:
      v11 = pChainContext;
    }
    if ( v11 != nullptr )
LABEL_14:
      CertFreeCertificateChain(v11);
    v7 = CertEnumCertificatesInStore(v5, v7);
    if ( v7 == nullptr )
      goto LABEL_16;
  }
  while ( !Sandbox::Common::IsSawThumbprint((Sandbox::Common *)v13->rgpElement[v15]->pCertContext, v14) )
  {
    if ( ++v15 >= v13->cElement )
      goto LABEL_12;
  }
  if ( pChainContext != nullptr )
    CertFreeCertificateChain(pChainContext);
LABEL_17:
  CertCloseStore(v5, 0);
  return v8;
}

// ==================== 0x140022854: Sandbox::Common::IsSawThumbprint(_CERT_CONTEXT const *) ====================
char __fastcall Sandbox::Common::IsSawThumbprint(const CERT_CONTEXT *this, const _CERT_CONTEXT *a2)
{
  BOOL CertificateContextProperty; // eax
  __int64 v3; // rcx
  DWORD pcbData; // [rsp+20h] [rbp-19h] BYREF
  __int64 v6; // [rsp+28h] [rbp-11h]
  unsigned __int64 v7; // [rsp+30h] [rbp-9h]
  _DWORD v8[12]; // [rsp+38h] [rbp-1h]
  _QWORD pvData[2]; // [rsp+68h] [rbp+2Fh] BYREF
  int v10; // [rsp+78h] [rbp+3Fh]

  v6 = 0x16BF18961693FA9DLL;
  v7 = 0xB3ADE619A283646EuLL;
  v8[0] = 293994267;
  v8[1] = -1401769964;
  v8[2] = 824003273;
  v8[3] = -89865034;
  v8[4] = -188937664;
  v8[5] = -264330149;
  v8[6] = 1641789096;
  v8[7] = 892507508;
  v8[8] = -1662567089;
  v8[9] = -131505930;
  v8[10] = -519763906;
  pcbData = 20;
  CertificateContextProperty = CertGetCertificateContextProperty(this, 3u, pvData, &pcbData);
  v3 = 0;
  if ( !CertificateContextProperty || pcbData != 20 )
    return 0;
  while ( pvData[0] != *(__int64 *)((char *)&v6 + 20 * v3)
       || pvData[1] != *(_QWORD *)&v8[5 * v3 - 2]
       || v10 != v8[5 * v3] )
  {
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= 3 )
      return 0;
  }
  return 1;
}

// ==================== 0x140022c74: Sandbox::Common::SetInstallStoreAppInBackground(bool) ====================
__int64 __fastcall Sandbox::Common::SetInstallStoreAppInBackground(Sandbox::Common *this)
{
  signed int unique_key_nothrow; // ebx
  __int64 v2; // rdx
  LSTATUS v4; // eax
  wil::reg::key_access lpData; // [rsp+20h] [rbp-18h]
  int lpDataa; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Data; // [rsp+40h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(Data) = (_BYTE)this;
  hKey = nullptr;
  unique_key_nothrow = wil::reg::create_unique_key_nothrow(
                         this,
                         (HKEY)L"SOFTWARE\\Microsoft\\Windows Sandbox\\Policy",
                         (const wchar_t *)&hKey,
                         (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)1,
                         lpData);
  if ( unique_key_nothrow < 0 )
  {
    v2 = 662;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v2,
      (unsigned int)"windows\\containers\\disposablevm\\common\\sclpolicy.cpp",
      (const char *)(unsigned int)unique_key_nothrow,
      lpDataa);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return (unsigned int)unique_key_nothrow;
  }
  Data = 1;
  v4 = RegSetKeyValueW(hKey, nullptr, L"InstallStoreAppInBackground", 4u, &Data, 4u);
  unique_key_nothrow = v4;
  if ( v4 > 0 )
    unique_key_nothrow = (unsigned __int16)v4 | 0x80070000;
  if ( unique_key_nothrow < 0 )
  {
    v2 = 666;
    goto LABEL_3;
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return 0;
}

// ==================== 0x140023658: Sandbox::Common::AddControlFlowGuardValidTargets ====================
__int64 __fastcall Sandbox::Common::AddControlFlowGuardValidTargets(__int64 a1, const CHAR *a2)
{
  HMODULE ModuleHandleW; // rax
  const char *v4; // r9
  __int64 v5; // rdx
  FARPROC ProcAddress; // rax
  unsigned __int64 v8; // rbx
  HANDLE CurrentProcess; // rax
  wil::details *v10; // rcx
  _QWORD v11[2]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  ModuleHandleW = GetModuleHandleW(L"Kernel32.dll");
  if ( ModuleHandleW == nullptr )
  {
    v5 = 432;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
             v4);
  }
  ProcAddress = GetProcAddress(ModuleHandleW, a2);
  v8 = (unsigned __int64)ProcAddress;
  if ( ProcAddress == nullptr )
  {
    v5 = 435;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v5,
             (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
             v4);
  }
  v11[1] = 4;
  v11[0] = (unsigned __int16)ProcAddress & 0xFFF;
  CurrentProcess = GetCurrentProcess();
  if ( (unsigned int)SetProcessValidCallTargets(CurrentProcess, v8 & 0xFFFFFFFFFFFFF000uLL, 4096, 1, v11) != 0 )
    return 0;
  else
    return wil::details::GetLastErrorFailHr(v10);
}

// ==================== 0x140023738: Sandbox::Common::EnableSecurityMitigationPolicies(void) ====================
__int64 __fastcall Sandbox::Common::EnableSecurityMitigationPolicies(Sandbox::Common *this)
{
  int v1; // eax
  signed int v2; // eax
  bool v3; // sf
  HANDLE CurrentProcess; // rax
  const char *v5; // r9
  __int64 v6; // rdx
  int LastError; // ebx
  __int64 v8; // rdx
  __int64 result; // rax
  HANDLE v10; // rax
  const char *v11; // r9
  __int64 v12; // rdx
  HANDLE v13; // rax
  const char *v14; // r9
  __int64 v15; // rdx
  HANDLE v16; // rax
  const char *v17; // r9
  __int64 v18; // rdx
  HANDLE v19; // rax
  const char *v20; // r9
  __int64 v21; // rdx
  HANDLE v22; // rax
  const char *v23; // r9
  __int64 v24; // rdx
  HANDLE v25; // rax
  const char *v26; // r9
  __int64 v27; // rdx
  const char *v28; // r9
  HANDLE v29; // rax
  __int64 v30; // rcx
  const char *v31; // r9
  __int64 v32; // rdx
  __int64 v33; // rcx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 SystemInformation; // [rsp+40h] [rbp+20h] BYREF

  SystemInformation = 8;
  v1 = NtQuerySystemInformation(MaxSystemInfoClass|SystemProcessInformation, &SystemInformation, 8u, nullptr);
  if ( v1 < 0 )
  {
    v2 = RtlNtStatusToDosError(v1);
    v3 = v2 < 0;
    if ( v2 > 0 )
      v3 = true;
    if ( v3 )
    {
      LODWORD(SystemInformation) = 0;
      CurrentProcess = GetCurrentProcess();
      if ( (unsigned int)GetProcessMitigationPolicy(CurrentProcess, 8, &SystemInformation, 4) != 0 )
      {
        if ( (SystemInformation & 1) != 0 )
          goto LABEL_13;
        LODWORD(SystemInformation) = SystemInformation | 1;
        if ( (unsigned int)SetProcessMitigationPolicy(8, &SystemInformation, 4) != 0 )
          goto LABEL_13;
        v6 = 195;
      }
      else
      {
        v6 = 187;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v6,
                    (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
                    v5);
      if ( LastError < 0 )
      {
        v8 = 473;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v8,
          (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
          (const char *)(unsigned int)LastError,
          savedregs);
        return (unsigned int)LastError;
      }
    }
  }
LABEL_13:
  LODWORD(SystemInformation) = 0;
  v10 = GetCurrentProcess();
  if ( (unsigned int)GetProcessMitigationPolicy(v10, 2, &SystemInformation, 4) != 0 )
  {
    if ( (SystemInformation & 1) == 0 && (SystemInformation & 2) == 0 && (SystemInformation & 8) != 0 )
      goto LABEL_22;
    LODWORD(SystemInformation) = SystemInformation & 0xFFFFFFF4 | 8;
    if ( (unsigned int)SetProcessMitigationPolicy(2, &SystemInformation, 4) != 0 )
      goto LABEL_22;
    v12 = 159;
  }
  else
  {
    v12 = 146;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v12,
                (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
                v11);
  if ( LastError < 0 )
  {
    v8 = 481;
    goto LABEL_12;
  }
LABEL_22:
  LODWORD(SystemInformation) = 0;
  v13 = GetCurrentProcess();
  if ( (unsigned int)GetProcessMitigationPolicy(v13, 3, &SystemInformation, 4) != 0 )
  {
    if ( (SystemInformation & 1) != 0 && (SystemInformation & 2) != 0 )
      goto LABEL_30;
    LODWORD(SystemInformation) = SystemInformation | 3;
    if ( (unsigned int)SetProcessMitigationPolicy(3, &SystemInformation, 4) != 0 )
      goto LABEL_30;
    v15 = 230;
  }
  else
  {
    v15 = 223;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v15,
                (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
                v14);
  if ( LastError < 0 )
  {
    v8 = 483;
    goto LABEL_12;
  }
LABEL_30:
  LODWORD(SystemInformation) = 0;
  v16 = GetCurrentProcess();
  if ( (unsigned int)GetProcessMitigationPolicy(v16, 6, &SystemInformation, 4) != 0 )
  {
    if ( (SystemInformation & 1) != 0 )
      goto LABEL_37;
    LODWORD(SystemInformation) = SystemInformation | 1;
    if ( (unsigned int)SetProcessMitigationPolicy(6, &SystemInformation, 4) != 0 )
      goto LABEL_37;
    v18 = 266;
  }
  else
  {
    v18 = 258;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v18,
                (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
                v17);
  if ( LastError < 0 )
  {
    v8 = 485;
    goto LABEL_12;
  }
LABEL_37:
  LODWORD(SystemInformation) = 0;
  v19 = GetCurrentProcess();
  if ( (unsigned int)GetProcessMitigationPolicy(v19, 7, &SystemInformation, 4) != 0 )
  {
    if ( (SystemInformation & 1) != 0 )
      goto LABEL_44;
    LODWORD(SystemInformation) = SystemInformation | 1;
    if ( (unsigned int)SetProcessMitigationPolicy(7, &SystemInformation, 4) != 0 )
      goto LABEL_44;
    v21 = 302;
  }
  else
  {
    v21 = 294;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v21,
                (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
                v20);
  if ( LastError < 0 )
  {
    v8 = 487;
    goto LABEL_12;
  }
LABEL_44:
  LODWORD(SystemInformation) = 0;
  v22 = GetCurrentProcess();
  if ( (unsigned int)GetProcessMitigationPolicy(v22, 9, &SystemInformation, 4) != 0 )
  {
    if ( (SystemInformation & 1) != 0 )
      goto LABEL_51;
    LODWORD(SystemInformation) = SystemInformation | 1;
    if ( (unsigned int)SetProcessMitigationPolicy(9, &SystemInformation, 4) != 0 )
      goto LABEL_51;
    v24 = 338;
  }
  else
  {
    v24 = 330;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v24,
                (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
                v23);
  if ( LastError < 0 )
  {
    v8 = 489;
    goto LABEL_12;
  }
LABEL_51:
  LODWORD(SystemInformation) = 0;
  v25 = GetCurrentProcess();
  if ( (unsigned int)GetProcessMitigationPolicy(v25, 10, &SystemInformation, 4) != 0 )
  {
    if ( (SystemInformation & 1) != 0 && (SystemInformation & 2) != 0 && (SystemInformation & 4) != 0 )
      goto LABEL_60;
    LODWORD(SystemInformation) = SystemInformation | 7;
    if ( (unsigned int)SetProcessMitigationPolicy(10, &SystemInformation, 4) != 0 )
      goto LABEL_60;
    v27 = 115;
  }
  else
  {
    v27 = 103;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v27,
                (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
                v26);
  if ( LastError < 0 )
  {
    v8 = 491;
    goto LABEL_12;
  }
LABEL_60:
  if ( !HeapSetInformation(nullptr, HeapEnableTerminationOnCorruption, nullptr, 0) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x16B,
                  (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
                  v28);
    if ( LastError < 0 )
    {
      v8 = 493;
      goto LABEL_12;
    }
  }
  LODWORD(SystemInformation) = 0;
  v29 = GetCurrentProcess();
  if ( (unsigned int)GetProcessMitigationPolicy(v29, 1, &SystemInformation, 4) != 0 )
  {
    if ( (SystemInformation & 1) != 0 && (SystemInformation & 4) != 0 && (SystemInformation & 2) != 0 )
      goto LABEL_72;
    LODWORD(SystemInformation) = SystemInformation | 7;
    if ( (unsigned int)SetProcessMitigationPolicy(1, &SystemInformation, 4) != 0 )
      goto LABEL_72;
    v32 = 402;
  }
  else
  {
    v32 = 390;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v32,
                (unsigned int)"windows\\containers\\disposablevm\\common\\sclsecuritymitigations.cpp",
                v31);
  if ( LastError < 0 )
  {
    v8 = 495;
    goto LABEL_12;
  }
LABEL_72:
  LastError = Sandbox::Common::AddControlFlowGuardValidTargets(v30, "LoadLibraryA");
  if ( LastError >= 0 )
  {
    LastError = Sandbox::Common::AddControlFlowGuardValidTargets(v33, "LoadLibraryW");
    if ( LastError >= 0 )
    {
      return 0;
    }
    else
    {
      result = 2147942405LL;
      if ( LastError != -2147024891 )
      {
        v8 = 503;
        goto LABEL_12;
      }
    }
  }
  else
  {
    result = 2147942405LL;
    if ( LastError != -2147024891 )
    {
      v8 = 499;
      goto LABEL_12;
    }
  }
  return result;
}

