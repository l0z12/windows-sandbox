// Binary: rdpcorets.dll
// Group:  CUMRDPConnection.c
// Functions: 1

// ==================== 0x180059220: CUMRDPConnection::InitializeInstance(IUMRDPListener *,IPipeVCMgr *,IRDPENCConnectorEndpoint *,void *,IWRdsProtocolListenerCallback *,CUMRDPProtocolManager *,IRdpMTListener *,ulong,_WRDS_CONNECTION_SETTINGS *,IRDPENCTcpStreamPool *,IRDPENCNetStream *,IUnknown *,char const *) ====================
__int64 __fastcall CUMRDPConnection::InitializeInstance(
        CUMRDPConnection *this,
        struct IUMRDPListener *a2,
        struct IPipeVCMgr *a3,
        struct IRDPENCConnectorEndpoint *a4,
        void *a5,
        IWRdsProtocolListenerCallback *a6,
        CUMRDPProtocolManager *a7,
        struct IRdpMTListener *a8,
        unsigned int a9,
        _WRDS_CONNECTION_SETTINGS *a10,
        struct IRDPENCTcpStreamPool *a11,
        struct IRDPENCNetStream *a12,
        IUnknown *a13,
        char *a14)
{
  __int64 v18; // rbx
  const struct _tlgProvider_t *v19; // rcx
  const _GUID *v20; // r8
  const _GUID *v21; // r9
  signed int v22; // edi
  const char **v23; // rax
  const struct _tlgProvider_t *v24; // rcx
  const _GUID *v25; // r8
  const _GUID *v26; // r9
  const struct _tlgProvider_t *v27; // rcx
  const _GUID *v28; // r8
  const _GUID *v29; // r9
  const char *v30; // rax
  const char **v31; // rax
  __int64 v32; // rcx
  signed int v33; // eax
  const struct _tlgProvider_t *v34; // rcx
  const _GUID *v35; // r8
  const _GUID *v36; // r9
  __int64 v37; // rcx
  const struct _tlgProvider_t *v38; // rcx
  const _GUID *v39; // r8
  const _GUID *v40; // r9
  const char *v41; // rax
  signed int v42; // eax
  const struct _tlgProvider_t *v43; // rcx
  const _GUID *v44; // r8
  const _GUID *v45; // r9
  signed int v46; // eax
  const struct _tlgProvider_t *v47; // rcx
  const _GUID *v48; // r8
  const _GUID *v49; // r9
  char *v50; // rdx
  __int64 v51; // rcx
  const struct _tlgProvider_t *v52; // rcx
  const _GUID *v53; // r8
  const _GUID *v54; // r9
  int v55; // ebx
  signed int v56; // eax
  const struct _tlgProvider_t *v57; // rcx
  const _GUID *v58; // r8
  const _GUID *v59; // r9
  const struct _tlgProvider_t *v60; // rcx
  const _GUID *v61; // r8
  const _GUID *v62; // r9
  size_t v63; // r8
  const struct _tlgProvider_t *v64; // rcx
  const _GUID *v65; // r8
  const _GUID *v66; // r9
  __int64 v67; // rcx
  struct _tlgWrapSz<char> *v69; // [rsp+20h] [rbp-E0h]
  struct _tlgWrapperByVal<4> *v70; // [rsp+30h] [rbp-D0h]
  struct _tlgWrapperByVal<4> *v71; // [rsp+30h] [rbp-D0h]
  struct _tlgWrapSz<char> *v72; // [rsp+38h] [rbp-C8h]
  struct _tlgWrapSz<char> *v73; // [rsp+38h] [rbp-C8h]
  struct _tlgWrapperByVal<4> *v74; // [rsp+40h] [rbp-C0h]
  struct _tlgWrapperByVal<4> *v75; // [rsp+40h] [rbp-C0h]
  struct _tlgWrapperByVal<8> *p_Src; // [rsp+48h] [rbp-B8h]
  struct _tlgWrapperByVal<8> *v77; // [rsp+48h] [rbp-B8h]
  unsigned int v78; // [rsp+50h] [rbp-B0h] BYREF
  const char *v79; // [rsp+58h] [rbp-A8h] BYREF
  const char *v80; // [rsp+60h] [rbp-A0h] BYREF
  const char *v81; // [rsp+68h] [rbp-98h] BYREF
  const char *v82; // [rsp+70h] [rbp-90h] BYREF
  const char *v83; // [rsp+78h] [rbp-88h] BYREF
  const char *v84; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v85; // [rsp+88h] [rbp-78h] BYREF
  char *Src; // [rsp+90h] [rbp-70h] BYREF
  __int64 v87; // [rsp+98h] [rbp-68h] BYREF
  __int64 v88; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v89; // [rsp+A8h] [rbp-58h] BYREF
  void *v90; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v91; // [rsp+B8h] [rbp-48h] BYREF
  VARIANTARG v92; // [rsp+C0h] [rbp-40h] BYREF
  char *v93; // [rsp+D8h] [rbp-28h] BYREF
  VARIANTARG pvarg; // [rsp+E0h] [rbp-20h] BYREF
  OLECHAR psz[32]; // [rsp+100h] [rbp+0h] BYREF

  v83 = (const char *)a6;
  v81 = (const char *)a3;
  v79 = (const char *)a4;
  v84 = (const char *)a10;
  Src = a14;
  v87 = 0;
  v90 = nullptr;
  v91 = 0;
  v89 = 0;
  v85 = 0;
  memset_0(psz, 0, sizeof(psz));
  v18 = 0;
  v93 = (char *)this + 120;
  v88 = 0;
  CTSCriticalSection::Lock((CUMRDPConnection *)((char *)this + 120));
  if ( a10 == nullptr
    || a2 == nullptr
    || a7 == nullptr
    || a3 == nullptr
    || a4 == nullptr && a5 == nullptr && a12 == nullptr
    || v83 == nullptr )
  {
    v22 = -2147019873;
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v81) = 549;
      Src = "Called in bad state";
      v84 = "InitializeInstance";
      v79 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
      v80 = "Error condition failed";
      p_Src = (struct _tlgWrapperByVal<8> *)&Src;
      v74 = (struct _tlgWrapperByVal<4> *)&v84;
      v72 = (struct _tlgWrapSz<char> *)&v81;
      v70 = (struct _tlgWrapperByVal<4> *)&v79;
      v23 = &v80;
      goto LABEL_117;
    }
LABEL_118:
    *((_QWORD *)this + 33) = 0;
    CUMRDPConnection::TerminateInstance(this);
    goto LABEL_119;
  }
  v22 = (*(__int64 (__fastcall **)(struct IUMRDPListener *, OLECHAR *, __int64))(*(_QWORD *)a2 + 32LL))(a2, psz, 32);
  if ( v22 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v82) = 552;
      v83 = "Failed to get the listener name";
      v81 = "InitializeInstance";
      v80 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
      v79 = "Error HResult failed";
      p_Src = (struct _tlgWrapperByVal<8> *)&v83;
      v74 = (struct _tlgWrapperByVal<4> *)&v81;
      v72 = (struct _tlgWrapSz<char> *)&v82;
      v70 = (struct _tlgWrapperByVal<4> *)&v80;
      v23 = &v79;
LABEL_117:
      v78 = v22;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v19,
        &unk_18019785C,
        v20,
        v21,
        (const struct _tlgWrapSz<char> *)v23,
        (const struct _tlgWrapperByVal<4> *)&v78,
        v70,
        v72,
        v74,
        p_Src);
      goto LABEL_118;
    }
    goto LABEL_118;
  }
  v82 = (char *)this + 104;
  CTSCriticalSection::Lock((CUMRDPConnection *)((char *)this + 104));
  if ( (*((_DWORD *)this - 5) & 6) != 2 )
  {
    v22 = -2147418113;
    if ( (unsigned int)CallbackContext > 2 )
    {
      LODWORD(v81) = 557;
      Src = "Called in bad state";
      v84 = "InitializeInstance";
      v79 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
      v78 = 0x8000FFFF;
      v80 = "Error condition failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v24,
        &unk_18019785C,
        v25,
        v26,
        (const struct _tlgWrapSz<char> *)&v80,
        (const struct _tlgWrapperByVal<4> *)&v78,
        (const struct _tlgWrapSz<char> *)&v79,
        (const struct _tlgWrapperByVal<4> *)&v81,
        (const struct _tlgWrapSz<char> *)&v84,
        (const struct _tlgWrapSz<char> *)&Src);
    }
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v82);
    goto LABEL_118;
  }
  if ( v81 != *((const char **)this + 27) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPConnection *)((char *)this + 216));
    *((_QWORD *)this + 27) = v81;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPConnection *)((char *)this + 216));
  }
  if ( a2 != *((struct IUMRDPListener **)this + 30) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPConnection *)((char *)this + 240));
    *((_QWORD *)this + 30) = a2;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPConnection *)((char *)this + 240));
  }
  if ( v79 != *((const char **)this + 32) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPConnection *)((char *)this + 256));
    *((_QWORD *)this + 32) = v79;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPConnection *)((char *)this + 256));
  }
  *((_QWORD *)this + 33) = a5;
  if ( a12 != *((struct IRDPENCNetStream **)this + 34) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPConnection *)((char *)this + 272));
    *((_QWORD *)this + 34) = a12;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPConnection *)((char *)this + 272));
  }
  if ( a7 != *((CUMRDPProtocolManager **)this + 73) )
  {
    TCntPtr<CUMRDPProtocolManager>::SafeRelease((CUMRDPConnection *)((char *)this + 584));
    *((_QWORD *)this + 73) = a7;
    TCntPtr<CUMRDPProtocolManager>::SafeAddRef((CUMRDPConnection *)((char *)this + 584));
  }
  if ( *((_QWORD *)this + 18) != 0 )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v88);
    v18 = *((_QWORD *)this + 18);
    v88 = v18;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((TCntPtr<struct IRDPWDUMX_StackEx> *)&v88);
  }
  if ( a8 != *((struct IRdpMTListener **)this + 29) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPConnection *)((char *)this + 232));
    *((_QWORD *)this + 29) = a8;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPConnection *)((char *)this + 232));
  }
  *((_DWORD *)this + 167) = a9;
  if ( a11 != *((struct IRDPENCTcpStreamPool **)this + 22) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPConnection *)((char *)this + 176));
    *((_QWORD *)this + 22) = a11;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPConnection *)((char *)this + 176));
  }
  if ( a13 != *((IUnknown **)this + 78) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPConnection *)((char *)this + 624));
    *((_QWORD *)this + 78) = a13;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPConnection *)((char *)this + 624));
  }
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v82);
  if ( v18 == 0 )
  {
    v22 = -2147467261;
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_118;
    v78 = 576;
    v79 = "spCoreConMgr is NULL";
    v83 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
    v30 = "Error condition failed";
    goto LABEL_34;
  }
  CUMRDPConnection::ReadRegistryGroupPolicy(
    (CUMRDPConnection *)((char *)this - 48),
    L"SelectNetworkDetect",
    L"DisableNetworkDetect",
    1,
    nullptr,
    nullptr);
  v32 = *((_QWORD *)this + 17);
  LODWORD(v82) = 0;
  if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, const char **))(*(_QWORD *)v32 + 40LL))(
         v32,
         L"UserConfiguredTransportMode",
         &v82) < 0
    && (CUMRDPConnection::ReadRegistryGroupPolicy(
          (CUMRDPConnection *)((char *)this - 48),
          L"SelectTransport",
          L"UserConfiguredTransportMode",
          1,
          nullptr,
          nullptr),
        (*(int (__fastcall **)(_QWORD, const unsigned __int16 *, const char **))(**((_QWORD **)this + 17) + 40LL))(
          *((_QWORD *)this + 17),
          L"UserConfiguredTransportMode",
          &v82) < 0)
    || (_DWORD)v82 == 0 )
  {
    v33 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64))(**((_QWORD **)this + 17) + 72LL))(
            *((_QWORD *)this + 17),
            L"UserConfiguredTransportMode",
            2);
    if ( v33 < 0 && (unsigned int)CallbackContext > 3 )
    {
      v78 = v33;
      v79 = "InitializeInstance";
      v80 = "SetPropertyUnsignedLong(CONN_PROPERTY_USER_CONFIG_TRANSPORT) failed.";
      v81 = "HResult failed but continue";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v34,
        &unk_1801978AD,
        v35,
        v36,
        (const struct _tlgWrapSz<char> *)&v81,
        (const struct _tlgWrapSz<char> *)&v80,
        (const struct _tlgWrapperByVal<4> *)&v78,
        (const struct _tlgWrapSz<char> *)&v79);
    }
  }
  v37 = *((_QWORD *)this + 17);
  LODWORD(v82) = 0;
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, const char **))(*(_QWORD *)v37 + 40LL))(
         v37,
         L"ReverseConnectMode",
         &v82) >= 0 )
    *((_DWORD *)this + 197) = (_DWORD)v82 != 0;
  if ( *((_DWORD *)this + 197) != 0 )
  {
    if ( (unsigned int)CallbackContext > 4 )
    {
      v41 = "This connection is WVD reverse connect";
LABEL_49:
      v79 = v41;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v38,
        &unk_180197837,
        v39,
        v40,
        (const struct _tlgWrapSz<char> *)&v79);
    }
  }
  else if ( (unsigned int)CallbackContext > 4 )
  {
    v41 = "This connection is direct or non-internet connection";
    goto LABEL_49;
  }
  v78 = 1;
  CUMRDPConnection::ReadRegistryGroupPolicy(
    (CUMRDPConnection *)((char *)this - 48),
    L"fEnableRemoteFXAdvancedRemoteApp",
    L"RDP::RemoteApp::fEnableRemoteFXAdvancedRemoteApp",
    0,
    &v78,
    nullptr);
  v42 = CUMRDPConnection::CheckAndSetSoftSyncCapabilities((CUMRDPConnection *)((char *)this - 48));
  if ( v42 < 0 && (unsigned int)CallbackContext > 3 )
  {
    v78 = v42;
    v79 = "InitializeInstance";
    v80 = "Failed to Check and Set Soft Sync Caps";
    v81 = "HResult failed but continue";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v43,
      &unk_1801978AD,
      v44,
      v45,
      (const struct _tlgWrapSz<char> *)&v81,
      (const struct _tlgWrapSz<char> *)&v80,
      (const struct _tlgWrapperByVal<4> *)&v78,
      (const struct _tlgWrapSz<char> *)&v79);
  }
  v46 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, _QWORD))(**((_QWORD **)this + 17) + 72LL))(
          *((_QWORD *)this + 17),
          L"DisableConnectionMonitor",
          0);
  if ( v46 < 0 && (unsigned int)CallbackContext > 3 )
  {
    v78 = v46;
    v79 = "InitializeInstance";
    v80 = "SetPropertyUnsignedLong(CONN_PROPERTY_DISABLE_CONN_MONITOR) failed.";
    v81 = "HResult failed but continue";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v47,
      &unk_1801978AD,
      v48,
      v49,
      (const struct _tlgWrapSz<char> *)&v81,
      (const struct _tlgWrapSz<char> *)&v80,
      (const struct _tlgWrapperByVal<4> *)&v78,
      (const struct _tlgWrapSz<char> *)&v79);
  }
  CUMRDPConnection::ReadRegistryGroupPolicy(
    (CUMRDPConnection *)((char *)this - 48),
    L"DisableConnectionMonitor",
    L"DisableConnectionMonitor",
    1,
    nullptr,
    nullptr);
  v22 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(**((_QWORD **)this + 17) + 72LL))(
          *((_QWORD *)this + 17),
          L"RDPWDRemoteDesktopMode",
          1);
  if ( v22 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_118;
    v78 = 675;
    v79 = "SetPropertyUnsignedLong(CONN_PROPERTY_RDPWD_REMOTE_DESKTOP_MODE) failed.";
    v83 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
    v30 = "Error HResult failed";
    goto LABEL_34;
  }
  v22 = __RDPAPIDLL__CreateInstance(
          *((IUnknown **)this + 17),
          &CLSID_UMRDPLICPluginFactory,
          &IID_IRDPCOREChannelPluginFactory,
          &v90);
  if ( v22 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_118;
    v78 = 684;
    v79 = "Failed to create lic plugin Factory";
    v83 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
    v30 = "Error HResult failed";
    goto LABEL_34;
  }
  v22 = (**(__int64 (__fastcall ***)(void *, GUID *, __int64 *))v90)(v90, &IID_IUMTSLicensePluginFactory, &v89);
  if ( v22 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_118;
    v78 = 687;
    v79 = "Failed to QI UMTS LIC factory Interface";
    v83 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
    v30 = "Error HResult failed";
    goto LABEL_34;
  }
  v22 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this - 2))(
          *((_QWORD *)this - 2),
          &IID_IUMTSLicenseEvents,
          &v91);
  if ( v22 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_118;
    v78 = 690;
    v79 = "Failed to QI UMTS LIC Events Interface";
    v83 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
    v30 = "Error HResult failed";
    goto LABEL_34;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v89 + 24LL))(v89, v91);
  if ( v22 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_118;
    v78 = 693;
    v79 = "Failed to init lic plugin";
    v83 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
    v30 = "Error HResult failed";
    goto LABEL_34;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, void *))(*(_QWORD *)v18 + 64LL))(v18, v90);
  if ( v22 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_118;
    v78 = 696;
    v79 = "Failed to register lic plugin factory";
    v83 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
    v30 = "Error HResult failed";
LABEL_34:
    v81 = v30;
    v77 = (struct _tlgWrapperByVal<8> *)&v79;
    v75 = (struct _tlgWrapperByVal<4> *)&v80;
    v73 = (struct _tlgWrapSz<char> *)&v78;
    v71 = (struct _tlgWrapperByVal<4> *)&v83;
    v31 = &v81;
    v80 = "InitializeInstance";
LABEL_35:
    LODWORD(v82) = v22;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
      v27,
      &unk_18019785C,
      v28,
      v29,
      (const struct _tlgWrapSz<char> *)v31,
      (const struct _tlgWrapperByVal<4> *)&v82,
      v71,
      v73,
      v75,
      v77);
    goto LABEL_118;
  }
  v50 = (char *)this + 8;
  if ( this == (CUMRDPConnection *)48 )
    v50 = nullptr;
  v22 = (*(__int64 (__fastcall **)(const char *, char *, const char *, __int64 *))(*(_QWORD *)v83 + 24LL))(
          v83,
          v50,
          v84,
          &v87);
  if ( v22 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_118;
    v79 = "InitializeInstance";
    v84 = "Failed OnConnected to Listener callback";
    v78 = 706;
    v80 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
    v83 = "Error HResult failed";
    v77 = (struct _tlgWrapperByVal<8> *)&v84;
    v75 = (struct _tlgWrapperByVal<4> *)&v79;
    v73 = (struct _tlgWrapSz<char> *)&v78;
    v71 = (struct _tlgWrapperByVal<4> *)&v80;
    v31 = &v83;
    goto LABEL_35;
  }
  v22 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v87 + 56LL))(v87, &v85);
  if ( v22 < 0 )
  {
    if ( (unsigned int)CallbackContext <= 2 )
      goto LABEL_118;
    v79 = "InitializeInstance";
    v84 = "Failed to query the connection id";
    v78 = 709;
    v80 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
    v83 = "Error HResult failed";
    v77 = (struct _tlgWrapperByVal<8> *)&v84;
    v75 = (struct _tlgWrapperByVal<4> *)&v79;
    v73 = (struct _tlgWrapSz<char> *)&v78;
    v71 = (struct _tlgWrapperByVal<4> *)&v80;
    v31 = &v83;
    goto LABEL_35;
  }
  v51 = *((_QWORD *)this + 17);
  v78 = 0;
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (*(int (__fastcall **)(__int64, const wchar_t *, unsigned int *))(*(_QWORD *)v51 + 40LL))(
         v51,
         L"ConnectionID",
         &v78) < 0 )
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(**((_QWORD **)this + 17) + 72LL))(
            *((_QWORD *)this + 17),
            L"ConnectionID",
            v85);
    if ( v22 < 0 )
    {
      if ( (unsigned int)CallbackContext > 2 )
      {
        v79 = "InitializeInstance";
        v84 = "Failed to set the connection id property in the platform context";
        LODWORD(v82) = 725;
        v80 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
        v83 = "Error HResult failed";
        LODWORD(v81) = v22;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          v52,
          &unk_18019785C,
          v53,
          v54,
          (const struct _tlgWrapSz<char> *)&v83,
          (const struct _tlgWrapperByVal<4> *)&v81,
          (const struct _tlgWrapSz<char> *)&v80,
          (const struct _tlgWrapperByVal<4> *)&v82,
          (const struct _tlgWrapSz<char> *)&v79,
          (const struct _tlgWrapSz<char> *)&v84);
      }
      goto LABEL_118;
    }
  }
  VariantInit(&pvarg);
  v55 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, VARIANTARG *))(**((_QWORD **)this + 17) + 24LL))(
          *((_QWORD *)this + 17),
          L"RDP::TerminalName",
          &pvarg);
  VariantClear(&pvarg);
  if ( v55 < 0 )
  {
    memset(&v92, 0, sizeof(v92));
    VariantInit(&v92);
    v92.vt = 8;
    v92.bstrVal = SysAllocString(psz);
    if ( v92.llVal == 0 )
    {
      v22 = -2147024882;
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_118;
      v79 = "InitializeInstance";
      v84 = "Failed to alloc the listener name property";
      LODWORD(v81) = 740;
      v80 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
      v83 = "Error condition failed";
      v77 = (struct _tlgWrapperByVal<8> *)&v84;
      v75 = (struct _tlgWrapperByVal<4> *)&v79;
      v73 = (struct _tlgWrapSz<char> *)&v81;
      v71 = (struct _tlgWrapperByVal<4> *)&v80;
      v31 = &v83;
      goto LABEL_35;
    }
    v22 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, VARIANTARG *))(**((_QWORD **)this + 17) + 56LL))(
            *((_QWORD *)this + 17),
            L"RDP::TerminalName",
            &v92);
    VariantClear(&v92);
    if ( v22 < 0 )
    {
      if ( (unsigned int)CallbackContext <= 2 )
        goto LABEL_118;
      v79 = "InitializeInstance";
      v84 = "Failed to set the listener name property in the platform context";
      LODWORD(v81) = 744;
      v80 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
      v83 = "Error HResult failed";
      v77 = (struct _tlgWrapperByVal<8> *)&v84;
      v75 = (struct _tlgWrapperByVal<4> *)&v79;
      v73 = (struct _tlgWrapSz<char> *)&v81;
      v71 = (struct _tlgWrapperByVal<4> *)&v80;
      v31 = &v83;
      goto LABEL_35;
    }
  }
  v56 = InitializeGfxSettings(v85, (struct IRDPCollection **)this + 76);
  v22 = v56;
  if ( v56 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v79 = "InitializeInstance";
      v84 = "Failed to initialize the plugin settings";
      LODWORD(v81) = 750;
      v80 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
      v83 = "Error HResult failed";
      v78 = v56;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v57,
        &unk_18019785C,
        v58,
        v59,
        (const struct _tlgWrapSz<char> *)&v83,
        (const struct _tlgWrapperByVal<4> *)&v78,
        (const struct _tlgWrapSz<char> *)&v80,
        (const struct _tlgWrapperByVal<4> *)&v81,
        (const struct _tlgWrapSz<char> *)&v79,
        (const struct _tlgWrapSz<char> *)&v84);
    }
    goto LABEL_118;
  }
  if ( (unsigned int)CallbackContext > 4 )
  {
    LODWORD(v81) = v56;
    v84 = (char *)this - 48;
    v78 = *((_DWORD *)this + 169);
    v79 = *((const char **)this + 24);
    LODWORD(v82) = v85;
    v80 = "Init UMRDP";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v57,
      &unk_1801983F1,
      v58,
      v59,
      (const struct _tlgWrapSz<char> *)&v80,
      (const struct _tlgWrapperByVal<4> *)&v82,
      (const struct _tlgWrapperByVal<8> *)&v79,
      (const struct _tlgWrapperByVal<4> *)&v78,
      (const struct _tlgWrapperByVal<4> *)&v81,
      (const struct _tlgWrapperByVal<8> *)&v84);
  }
  v83 = (char *)this + 104;
  CTSCriticalSection::Lock((CUMRDPConnection *)((char *)this + 104));
  LODWORD(v69) = v85;
  v22 = StringCchPrintfW((unsigned __int16 *)this + 346, 0x20u, L"%s#%d", psz, v69);
  if ( v22 < 0 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      v79 = "InitializeInstance";
      v84 = "Failed to create the terminal name";
      LODWORD(v81) = 762;
      v80 = "clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdpimpl.cpp";
      v82 = "Error HResult failed";
      v78 = v22;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v60,
        &unk_18019785C,
        v61,
        v62,
        (const struct _tlgWrapSz<char> *)&v82,
        (const struct _tlgWrapperByVal<4> *)&v78,
        (const struct _tlgWrapSz<char> *)&v80,
        (const struct _tlgWrapperByVal<4> *)&v81,
        (const struct _tlgWrapSz<char> *)&v79,
        (const struct _tlgWrapSz<char> *)&v84);
    }
    CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v83);
    goto LABEL_118;
  }
  if ( *((_DWORD *)this + 169) == 0 && v87 != *((_QWORD *)this + 24) )
  {
    TCntPtr<IRdpSQMLogger>::SafeRelease((CUMRDPConnection *)((char *)this + 192));
    *((_QWORD *)this + 24) = v87;
    TCntPtr<IRDPWDUMX_StackEx>::SafeAddRef((CUMRDPConnection *)((char *)this + 192));
  }
  *((_DWORD *)this + 168) = v85;
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v83);
  if ( Src != nullptr )
  {
    v63 = -1;
    do
      ++v63;
    while ( Src[v63] != 0 );
    if ( !utl::basic_string<char,utl::char_traits<char>,utl::allocator<char>>::assign(
            (CUMRDPConnection *)((char *)this + 632),
            Src,
            v63)
      && (unsigned int)CallbackContext > 3 )
    {
      Src = "Allocation failed. The ability to query some stack config will not be available.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        v64,
        &unk_180197A18,
        v65,
        v66,
        (const struct _tlgWrapSz<char> *)&Src);
    }
  }
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 74) + 24LL))(*((_QWORD *)this + 74), (char *)this + 692);
LABEL_119:
  CTSAutoLock::~CTSAutoLock((CTSAutoLock *)&v93);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v88);
  v67 = v89;
  if ( v89 != 0 )
  {
    v89 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v67 + 16LL))(v67);
  }
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v91);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v90);
  TCntPtr<IRdpSQMLogger>::SafeRelease((TCntPtr<class IRdpSQMLogger> *)&v87);
  return (unsigned int)v22;
}

