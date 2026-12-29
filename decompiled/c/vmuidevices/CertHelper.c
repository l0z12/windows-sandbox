// Binary: vmuidevices.dll
// Group:  CertHelper.c
// Functions: 6

// ==================== 0x18004e6f4: CertHelper::CertificateIsUsable(_CERT_CONTEXT const *,CertHelper::CERTIFICATE_UNUSABLE_REASON *) ====================
// Hidden C++ exception states: #wind=5
static __int64 __fastcall CertHelper::CertificateIsUsable(
        PCCERT_CONTEXT pCertContext,
        CertHelper::CERTIFICATE_UNUSABLE_REASON *a2)
{
  _DWORD *v4; // rdx
  const CERT_CHAIN_CONTEXT *v5; // rbx
  signed int v6; // eax
  const wchar_t *v7; // rdx
  PCCERT_CHAIN_CONTEXT v8; // rdx
  BOOL v9; // r14d
  HCRYPTPROV_OR_NCRYPT_KEY_HANDLE v10; // rcx
  HCRYPTPROV v11; // rsi
  HCRYPTPROV v12; // rbx
  const unsigned __int16 *v13; // rax
  signed int LastError; // eax
  HCRYPTPROV hProv; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v17[8]; // [rsp+48h] [rbp-B8h] BYREF
  struct _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h]
  const unsigned __int16 *v21; // [rsp+70h] [rbp-90h]
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+78h] [rbp-88h] BYREF
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+98h] [rbp-68h] BYREF
  DWORD pdwKeySpec; // [rsp+A0h] [rbp-60h] BYREF
  HCRYPTPROV_OR_NCRYPT_KEY_HANDLE phCryptProvOrNCryptKey; // [rsp+A8h] [rbp-58h] BYREF
  BOOL pfCallerFreeProvOrNCryptKey; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v27[32]; // [rsp+B8h] [rbp-48h] BYREF
  struct _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE v29[32]; // [rsp+F0h] [rbp-10h] BYREF
  const char *v30; // [rsp+110h] [rbp+10h] BYREF

  pChainContext = nullptr;
  ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *)&pChainContext);
  phCryptProvOrNCryptKey = 0;
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  std::wstring::wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  v30 = "1.3.6.1.5.5.7.3.1";
  pdwKeySpec = 0;
  pfCallerFreeProvOrNCryptKey = false;
  if ( v4 != nullptr )
    *v4 = 0;
  if ( (int)CertHelper::GetComputerFqdn((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27) < 0 )
    goto LABEL_49;
  *(_QWORD *)&pChainPara.cbSize = 32;
  *(_QWORD *)&pChainPara.RequestedUsage.dwType = 1;
  *(_QWORD *)&pChainPara.RequestedUsage.Usage.cUsageIdentifier = 1;
  pChainPara.RequestedUsage.Usage.rgpszUsageIdentifier = (LPSTR *)&v30;
  v5 = pChainContext;
  if ( pChainContext != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)v17);
    CertFreeCertificateChain(v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v17);
  }
  pChainContext = nullptr;
  if ( CertGetCertificateChain(nullptr, pCertContext, nullptr, nullptr, &pChainPara, 0, nullptr, &pChainContext) )
  {
    if ( (pChainContext->TrustStatus.dwErrorStatus & 0xFFFFFFDF) != 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"Certificate not usable due to error (%d).\n", pChainContext->TrustStatus.dwErrorStatus);
      goto LABEL_49;
    }
    memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
    v20 = 4352;
    v19[0] = 24;
    v19[1] = 2;
    v21 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v27);
    pPolicyPara.cbSize = 0x10u;
    pPolicyPara.dwFlags = 0u;
    pPolicyPara.pvExtraPolicyPara = v19;
    if ( CertVerifyCertificateChainPolicy((LPCSTR)4, v8, &pPolicyPara, &pPolicyStatus) )
    {
      if ( pPolicyStatus.dwError != 0 )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(
            0xC0DAu,
            L"Certificate not usable as chain not verified by policy (%d).\n",
            pPolicyStatus.dwError);
      }
      else
      {
        v9 = CryptAcquireCertificatePrivateKey(
               pCertContext,
               0x20044u,
               nullptr,
               &phCryptProvOrNCryptKey,
               &pdwKeySpec,
               &pfCallerFreeProvOrNCryptKey);
        ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *)v17);
        ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *)&hProv);
        v10 = phCryptProvOrNCryptKey;
        if ( pfCallerFreeProvOrNCryptKey && phCryptProvOrNCryptKey != 0 )
        {
          if ( pdwKeySpec == -1 )
          {
            wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,long (*)(unsigned __int64),&long NCryptFreeObject(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,0,std::nullptr_t>>::reset(
              (wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, long (*)(unsigned __int64), &long NCryptFreeObject(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, 0, std::nullptr_t>> *)v17,
              phCryptProvOrNCryptKey);
            v10 = phCryptProvOrNCryptKey;
          }
          else
          {
            v11 = phCryptProvOrNCryptKey;
            v12 = hProv;
            if ( hProv != 0 )
            {
              wil::last_error_context::last_error_context((wil::last_error_context *)&hProv);
              CryptReleaseContext(v12, 0);
              wil::last_error_context::~last_error_context((wil::last_error_context *)&hProv);
              v10 = phCryptProvOrNCryptKey;
            }
            hProv = v11;
          }
        }
        if ( v9 && v10 != 0 && ((pdwKeySpec + 1) & 0xFFFFFFFD) == 0 )
        {
          if ( (int)CertHelper::GetCertSubjectName(
                      pCertContext,
                      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29) >= 0 )
          {
            std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v29);
            v13 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v27);
            if ( (unsigned int)_o__wcsicmp(v13) == 0 )
            {
              ??1?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil__QEAA_XZ(&hProv);
              wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,long (*)(unsigned __int64),&long NCryptFreeObject(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64,long (*)(unsigned __int64),&long NCryptFreeObject(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, long (*)(unsigned __int64), &long NCryptFreeObject(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, 0, std::nullptr_t>> *)v17);
              std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
              std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
              wil::details::unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *, void (*)(_CERT_CHAIN_CONTEXT const *), &void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CHAIN_CONTEXT const *, _CERT_CHAIN_CONTEXT const *, 0, std::nullptr_t>> *)&pChainContext);
              return 1;
            }
            if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
              VmlDebugTrace(0xC0DAu, L"Certificate not usable as computer name does not match subject.\n");
          }
          else if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          {
            VmlDebugTrace(0xC0DAu, L"Certificate not usable as unable to retrieve subject name.\n");
          }
        }
        else
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
              LastError = (unsigned __int16)LastError | 0x80070000;
            VmlDebugTrace(
              0xC0DAu,
              L"Certificate not usable as private key not available (0x%x).\n",
              (unsigned int)LastError);
          }
          if ( (!v9 || phCryptProvOrNCryptKey == 0) && a2 != nullptr )
            *a2 = 1;
        }
        ??1?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil__QEAA_XZ(&hProv);
        wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,long (*)(unsigned __int64),&long NCryptFreeObject(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64,long (*)(unsigned __int64),&long NCryptFreeObject(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, long (*)(unsigned __int64), &long NCryptFreeObject(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, 0, std::nullptr_t>> *)v17);
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    {
      v6 = GetLastError();
      v7 = L"Certificate not usable as unable to verify by policy (%d).\n";
LABEL_17:
      VmlDebugTrace(0xC0DAu, v7, (unsigned int)v6);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
  {
    v6 = GetLastError();
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    v7 = L"Unable to retrieve certificate chain (0x%x).\n";
    goto LABEL_17;
  }
LABEL_49:
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  wil::details::unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *, void (*)(_CERT_CHAIN_CONTEXT const *), &void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CHAIN_CONTEXT const *, _CERT_CHAIN_CONTEXT const *, 0, std::nullptr_t>> *)&pChainContext);
  return 0;
}

// ==================== 0x18004ec28: CertHelper::FindBestCertificate(_CERT_CONTEXT const * *) ====================
// Hidden C++ exception states: #wind=5
static __int64 __fastcall CertHelper::FindBestCertificate(const _CERT_CONTEXT **a1)
{
  const _CERT_CONTEXT **v1; // rsi
  HCERTSTORE v2; // r13
  signed int LastError; // eax
  unsigned int v4; // edi
  HCERTSTORE v5; // r14
  signed int v6; // eax
  __int64 *v7; // rax
  __int64 v8; // rcx
  bool v9; // dl
  const unsigned __int16 *v10; // r8
  unsigned __int8 *v11; // r15
  PCCERT_CONTEXT CertificateInStore; // rax
  PCCERT_CONTEXT v13; // rax
  const _GUID *v14; // r8
  const char *v15; // r9
  const _GUID *v16; // r8
  const std::nothrow_t *v17; // rdx
  CertHelper::CERTIFICATE_UNUSABLE_REASON v18; // r12d
  const EVENT_DESCRIPTOR *v19; // rcx
  const _CERT_CONTEXT *BestCertificateInStore; // rax
  const _CERT_CONTEXT *v21; // rax
  int pvPara; // [rsp+20h] [rbp-78h]
  unsigned int *v24; // [rsp+28h] [rbp-70h]
  CertHelper::CERTIFICATE_UNUSABLE_REASON v25[2]; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int8 *v26; // [rsp+38h] [rbp-60h] BYREF
  HCERTSTORE v27; // [rsp+40h] [rbp-58h]
  HCERTSTORE v28; // [rsp+48h] [rbp-50h]
  const _CERT_CONTEXT **v29; // [rsp+50h] [rbp-48h]
  _DWORD pvFindPara[2]; // [rsp+58h] [rbp-40h] BYREF
  unsigned __int8 *v31; // [rsp+60h] [rbp-38h]
  __int128 v32; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v1 = a1;
  v29 = a1;
  v26 = nullptr;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, (const wchar_t *)&stru_180069B68.Size);
  *v1 = nullptr;
  v2 = CertOpenStore((LPCSTR)0xA, 0, 0, 0x2C000u, L"MY");
  v27 = v2;
  if ( v2 == nullptr )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Unable to open machine 'my' certificate store (0x%x).\n", v4);
    return v4;
  }
  v5 = CertOpenStore((LPCSTR)0xA, 0, 0, 0x58000u, L"vmms\\MY");
  v28 = v5;
  if ( v5 != nullptr )
  {
    try
    {
      v32 = 0;
      v7 = (__int64 *)std::make_unique<Vml::VmMachineLocalSettingsStore,,0>(pvFindPara);
      v8 = *v7;
      *v7 = 0;
      *(_QWORD *)v25 = v8;
      VirtualizationSettings::VirtualizationSettings(
        (VirtualizationSettings *)&v32,
        v9,
        v10,
        (struct std::unique_ptr<ISettingsStore, struct std::default_delete<ISettingsStore>> *)v25);
      std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)v25);
      std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)pvFindPara);
      v25[0] = 0;
      VirtualizationSettings::GetAuthCertificateHash((ISettingsStore **)&v32, &v26, (unsigned int *)v25);
      v11 = v26;
      if ( v26 != nullptr )
      {
        pvFindPara[1] = 0;
        pvFindPara[0] = v25[0];
        v31 = v26;
        CertificateInStore = CertFindCertificateInStore(v2, 0x10001u, 0, 0x10000u, pvFindPara, nullptr);
        *v1 = CertificateInStore;
        if ( CertificateInStore == nullptr )
        {
          v13 = CertFindCertificateInStore(v5, 0x10001u, 0, 0x10000u, pvFindPara, nullptr);
          *v1 = v13;
          if ( v13 == nullptr )
            VmEventWriteCommon(&CERT_THUMBPRINT_NOT_FOUND_WARNING, 1, v14, 0, nullptr);
        }
      }
      std::unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>::~unique_ptr<Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthMouseDevice>::EventType,unsigned __int64>>((std::unique_ptr<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>, struct std::default_delete<class Vml::VmDispatchContextWithParams<void, enum VmInputDeviceEvents<SynthMouseDevice>::EventType, unsigned __int64>>> *)((char *)&v32 + 8));
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x244,
        (unsigned int)"onecore\\vm\\common\\vdev\\certhelper\\certhelper.cpp",
        v15);
      v2 = v27;
      v5 = v28;
      v11 = v26;
      v1 = v29;
    }
    if ( *v1 == nullptr )
    {
LABEL_29:
      BestCertificateInStore = CertHelper::FindBestCertificateInStore(v2);
      *v1 = BestCertificateInStore;
      if ( BestCertificateInStore != nullptr )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"Using a machine-level certificate.\n");
      }
      else
      {
        v21 = CertHelper::FindBestCertificateInStore(v5);
        *v1 = v21;
        if ( v21 == nullptr )
        {
          v4 = 0x80070490;
LABEL_37:
          if ( v11 != nullptr )
            operator delete(v11, v17);
          goto LABEL_39;
        }
        if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
          VmlDebugTrace(0xC0DAu, L"Using a service-level certificate.\n");
      }
LABEL_22:
      v4 = 0;
      goto LABEL_37;
    }
    v25[0] = 0;
    if ( (unsigned int)CertHelper::CertificateIsUsable(*v1, v25) != 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"Using an administrator specified certificate.\n");
      goto LABEL_22;
    }
    v18 = v25[0];
    if ( v25[0] != 0 )
    {
      if ( v25[0] == 1 )
      {
        v19 = (const EVENT_DESCRIPTOR *)&CERT_NOT_USABLE_PRIVATE_KEY_ACCESS_WARNING;
        goto LABEL_28;
      }
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x264,
        (unsigned int)"onecore\\vm\\common\\vdev\\certhelper\\certhelper.cpp",
        (const char *)0x8000FFFFLL,
        pvPara);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
      {
        LODWORD(v24) = v18;
        VmlDebugTrace(
          0,
          L"%hs(%u) : unexpected integer value : %hs == %d\n",
          "onecore\\vm\\common\\vdev\\certhelper\\certhelper.cpp",
          612,
          &stru_180069B68,
          v24);
      }
    }
    v19 = &CERT_NOT_USABLE_GENERAL_WARNING;
LABEL_28:
    VmEventWriteCommon(v19, 1, v16, 0, nullptr);
    CertFreeCertificateContext(*v1);
    *v1 = nullptr;
    goto LABEL_29;
  }
  v6 = GetLastError();
  v4 = v6;
  if ( v6 > 0 )
    v4 = (unsigned __int16)v6 | 0x80070000;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    VmlDebugTrace(0x40DAu, L"Unable to open service 'my' certificate store (0x%x).\n", v4);
LABEL_39:
  CertCloseStore(v2, 0);
  if ( v5 != nullptr )
    CertCloseStore(v5, 0);
  return v4;
}

// ==================== 0x18004f03c: CertHelper::FindBestCertificateInStore(void *) ====================
// Hidden C++ exception states: #wind=2
static const _CERT_CONTEXT *__fastcall CertHelper::FindBestCertificateInStore(HCERTSTORE hCertStore)
{
  const CERT_CONTEXT *v2; // rdi
  const CERT_CONTEXT *i; // rax
  __int64 v4; // r8
  const CERT_CONTEXT *v5; // r14
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  _QWORD **v9; // rcx
  __int64 v10; // rdx
  PCCERT_CONTEXT *v11; // rcx
  PCCERT_CONTEXT *v12; // rbx
  CERT_CONTEXT *v13; // rcx
  CERT_CONTEXT *v14; // rbx
  char v16; // [rsp+20h] [rbp-30h]
  void **v17; // [rsp+28h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-20h]
  void *v19[2]; // [rsp+38h] [rbp-18h] BYREF

  *(_OWORD *)v19 = 0;
  std::list<_CERT_CONTEXT const *>::list<_CERT_CONTEXT const *>((std::list<_CERT_CONTEXT const *, class std::allocator<_CERT_CONTEXT const *>> *)v19);
  v2 = nullptr;
  for ( i = CertEnumCertificatesInStore(hCertStore, nullptr); i != nullptr; i = CertEnumCertificatesInStore(
                                                                                  hCertStore,
                                                                                  v5) )
  {
    v5 = CertDuplicateCertificateContext(i);
    v6 = v19[0];
    if ( v19[1] == (void *)0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("list too long");
    v17 = v19;
    v18 = 0;
    v7 = operator new(0x18u);
    v7[2] = v5;
    ++v19[1];
    v8 = (_QWORD *)v6[1];
    *v7 = v6;
    v7[1] = v8;
    v18 = 0;
    v6[1] = v7;
    *v8 = v7;
    std::_Alloc_construct_ptr<std::allocator<std::_List_node<_CERT_CONTEXT const *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<_CERT_CONTEXT const *,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_List_node<_CERT_CONTEXT const *, void *>>> *)&v17);
  }
  if ( v19[1] != nullptr )
  {
    LOBYTE(v4) = v16;
    std::_List_val<std::_List_simple_types<_CERT_CONTEXT const *>>::_Sort<CertSorter>(v19[0], v19[1], v4);
    while ( v19[1] != nullptr )
    {
      v9 = *(_QWORD ***)v19[0];
      v2 = *(const CERT_CONTEXT **)(*(_QWORD *)v19[0] + 16LL);
      v10 = **(_QWORD **)v19[0];
      --v19[1];
      *v9[1] = v10;
      *(_QWORD *)(v10 + 8) = v9[1];
      std::_Deallocate<16,0>(v9, 0x18u);
      if ( (unsigned int)CertHelper::CertificateIsUsable(v2, nullptr) != 0 )
        goto LABEL_12;
      CertFreeCertificateContext(v2);
    }
    v2 = nullptr;
  }
LABEL_12:
  v11 = (PCCERT_CONTEXT *)v19[0];
  v12 = *(PCCERT_CONTEXT **)v19[0];
  while ( v12 != v11 )
  {
    CertFreeCertificateContext(v12[2]);
    v12 = *(PCCERT_CONTEXT **)std::list<_CERT_CONTEXT const *>::erase(v19, &v17, v12);
    v11 = (PCCERT_CONTEXT *)v19[0];
  }
  *(_QWORD *)&v11[1]->dwCertEncodingType = 0;
  v13 = (CERT_CONTEXT *)*v11;
  if ( v13 != nullptr )
  {
    do
    {
      v14 = *(CERT_CONTEXT **)&v13->dwCertEncodingType;
      std::_Deallocate<16,0>(v13, 0x18u);
      v13 = v14;
    }
    while ( v14 != nullptr );
  }
  std::_Deallocate<16,0>(v19[0], 0x18u);
  return v2;
}

// ==================== 0x18004fcb0: CertHelper::IsSelfSigned(_CERT_CONTEXT const * const &) ====================
static __int64 __fastcall CertHelper::IsSelfSigned(const CERT_CONTEXT **a1)
{
  unsigned int v2; // ebx
  const CERT_CONTEXT *v3; // rdx
  const CERT_CONTEXT *v4; // rcx
  DWORD pdwFlags; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( CertCompareCertificateName(0x10001u, &(*a1)->pCertInfo->Issuer, &(*a1)->pCertInfo->Subject) )
  {
    v3 = *a1;
    v4 = *a1;
    pdwFlags = 1;
    if ( CertVerifySubjectCertificateContext(v4, v3, &pdwFlags) )
      return (pdwFlags & 1) == 0;
  }
  return v2;
}

// ==================== 0x18004fd48: CertHelper::ParseHash(ushort const *,_CRYPTOAPI_BLOB *) ====================
static __int64 __fastcall CertHelper::ParseHash(
        wchar_t *Buffer,
        _CRYPTOAPI_BLOB *a2,
        __int64 a3,
        struct wil::details::IFunctor *a4)
{
  unsigned __int64 v5; // rax
  const wchar_t *v6; // rdi
  int v7; // ebx
  const std::nothrow_t *v8; // rdx
  _BYTE *v9; // rsi
  DWORD v10; // ecx
  _QWORD v12[2]; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v13[3]; // [rsp+30h] [rbp-50h] BYREF
  __int16 v14; // [rsp+48h] [rbp-38h]
  void *v15; // [rsp+50h] [rbp-30h] BYREF
  __int16 v16; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-20h] BYREF
  _QWORD v18[2]; // [rsp+68h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  v15 = nullptr;
  v5 = -1;
  v6 = Buffer;
  v7 = -2147467259;
  do
    ++v5;
  while ( Buffer[v5] != 0 );
  if ( (v5 & 1) == 0 )
  {
    v17 = v5 >> 1;
    if ( v5 >> 1 == 20 )
    {
      v12[0] = &v15;
      v12[1] = &v17;
      v13[0] = retaddr;
      v13[1] = "onecore\\vm\\common\\vdev\\certhelper\\certhelper.cpp";
      v14 = 146;
      v18[0] = &wil::details::functor_wrapper_void<<lambda_45be4882d6c0b757db204d4c7b3723f3>>::`vftable';
      v18[1] = v12;
      v13[2] = 0;
      v7 = wil::details::ResultFromException(
             (wil::details *)v13,
             (const struct wil::DiagnosticsInfo *)a2,
             (wil::SupportedExceptions)v18,
             a4);
      if ( v7 < 0 )
      {
        if ( v15 != nullptr )
          operator delete(v15, v8);
      }
      else
      {
        v9 = v15;
        v10 = v17;
        a2->pbData = (BYTE *)v15;
        a2->cbData = v10;
        while ( *v6 != 0 )
        {
          v16 = 0;
          if ( swscanf_s(v6, L"%2hx", &v16) < 1 )
            return (unsigned int)v7;
          *v9++ = v16;
          v6 += 2;
        }
        return 0;
      }
    }
  }
  return (unsigned int)v7;
}

// ==================== 0x18004feac: CertHelper::TrustedIssuerCertificateIsUsable(_CERT_CONTEXT const *,CertHelper::CERTIFICATE_UNUSABLE_REASON *) ====================
static __int64 __fastcall CertHelper::TrustedIssuerCertificateIsUsable(
        PCCERT_CONTEXT pCertContext,
        enum CertHelper::CERTIFICATE_UNUSABLE_REASON *a2)
{
  unsigned int v3; // ebx
  _DWORD *v4; // rdx
  const CERT_CHAIN_CONTEXT *v5; // rdi
  signed int v6; // eax
  __int64 LastError; // r8
  _BYTE v9[8]; // [rsp+40h] [rbp-29h] BYREF
  struct _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+48h] [rbp-21h] BYREF
  struct _CERT_CHAIN_PARA pChainPara; // [rsp+58h] [rbp-11h] BYREF
  PCCERT_CHAIN_CONTEXT pChainContext; // [rsp+78h] [rbp+Fh] BYREF
  struct _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+80h] [rbp+17h] BYREF
  const char *v14; // [rsp+98h] [rbp+2Fh] BYREF

  v3 = 0;
  pChainContext = nullptr;
  ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &void CloseThreadpoolWork(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>> *)&pChainContext);
  v14 = "1.3.6.1.5.5.7.3.2";
  if ( v4 != nullptr )
    *v4 = 0;
  v5 = pChainContext;
  *(_QWORD *)&pChainPara.cbSize = 32;
  *(_QWORD *)&pChainPara.RequestedUsage.dwType = 1;
  *(_QWORD *)&pChainPara.RequestedUsage.Usage.cUsageIdentifier = 1;
  pChainPara.RequestedUsage.Usage.rgpszUsageIdentifier = (LPSTR *)&v14;
  if ( pChainContext != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)v9);
    CertFreeCertificateChain(v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v9);
  }
  pChainContext = nullptr;
  if ( CertGetCertificateChain(nullptr, pCertContext, nullptr, nullptr, &pChainPara, 0, nullptr, &pChainContext) )
  {
    if ( (pChainContext->TrustStatus.dwErrorStatus & 0xFFFFFFDF) != 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
        VmlDebugTrace(0xC0DAu, L"Certificate not usable due to error (%d).\n", pChainContext->TrustStatus.dwErrorStatus);
    }
    else
    {
      pPolicyPara.cbSize = 0x10u;
      pPolicyPara.dwFlags = 0u;
      pPolicyPara.pvExtraPolicyPara = nullptr;
      memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
      if ( CertVerifyCertificateChainPolicy((LPCSTR)1, pChainContext, &pPolicyPara, &pPolicyStatus) )
      {
        if ( pPolicyStatus.dwError != 0 )
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
            VmlDebugTrace(
              0xC0DAu,
              L"Certificate not usable as chain not verified by policy (%d).\n",
              pPolicyStatus.dwError);
        }
        else
        {
          v3 = 1;
        }
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
      {
        LastError = GetLastError();
        VmlDebugTrace(0xC0DAu, L"Certificate not usable as unable to verify by policy (%d).\n", LastError);
      }
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
  {
    v6 = GetLastError();
    if ( v6 > 0 )
      v6 = (unsigned __int16)v6 | 0x80070000;
    VmlDebugTrace(0xC0DAu, L"Unable to retrieve certificate chain (0x%x).\n", (unsigned int)v6);
  }
  wil::details::unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *,void (*)(_CERT_CHAIN_CONTEXT const *),&void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *),wistd::integral_constant<unsigned __int64,0>,_CERT_CHAIN_CONTEXT const *,_CERT_CHAIN_CONTEXT const *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_CERT_CHAIN_CONTEXT const *, void (*)(_CERT_CHAIN_CONTEXT const *), &void CertFreeCertificateChain(_CERT_CHAIN_CONTEXT const *), struct wistd::integral_constant<unsigned __int64, 0>, _CERT_CHAIN_CONTEXT const *, _CERT_CHAIN_CONTEXT const *, 0, std::nullptr_t>> *)&pChainContext);
  return v3;
}

