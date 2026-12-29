// Binary: rdpcorets.dll
// Group:  CUMRDPProtocolManager.c
// Functions: 1

// ==================== 0x18003f160: CUMRDPProtocolManager::CreateListener(ushort *,IWRdsProtocolListener * *) ====================
__int64 __fastcall CUMRDPProtocolManager::CreateListener(
        CUMRDPProtocolManager *this,
        const _GUID *a2,
        IWRdsProtocolListener **a3,
        const _GUID *a4)
{
  CTraceAndLogUtil<class IRdpStateTransitionEventLogCallbacks> *v5; // rcx
  int v8; // r13d
  unsigned int v9; // eax
  __int64 v10; // r15
  CTiDevice *v11; // r15
  int v12; // edi
  int v13; // eax
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  const struct _tlgProvider_t *v20; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  int v23; // eax
  const struct _tlgProvider_t *v24; // rcx
  const _GUID *v25; // r8
  const _GUID *v26; // r9
  int v27; // eax
  const struct _tlgProvider_t *v28; // rcx
  const _GUID *v29; // r8
  const _GUID *v30; // r9
  const struct _tlgProvider_t *v31; // rcx
  const _GUID *v32; // r8
  const _GUID *v33; // r9
  const struct _tlgProvider_t *v34; // rcx
  const _GUID *v35; // r8
  const _GUID *v36; // r9
  const char *v37; // rax
  IWRdsProtocolListener *v38; // rbx
  int v39; // eax
  const struct _tlgProvider_t *v40; // rcx
  const _GUID *v41; // r8
  const _GUID *v42; // r9
  const struct _tlgProvider_t *v43; // rcx
  const _GUID *v44; // r8
  const _GUID *v45; // r9
  _OWORD *v46; // r9
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  __int128 v51; // xmm1
  __int128 v52; // xmm0
  int v53; // eax
  const char *v55; // [rsp+50h] [rbp-B0h] BYREF
  BYTE Data[8]; // [rsp+58h] [rbp-A8h] BYREF
  const char *v57; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cbData[2]; // [rsp+68h] [rbp-98h] BYREF
  DWORD Type[2]; // [rsp+70h] [rbp-90h] BYREF
  ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *v60; // [rsp+78h] [rbp-88h] BYREF
  ATL::CComObject<CUMRDPListenerInet> *v61; // [rsp+80h] [rbp-80h] BYREF
  ATL::CComObject<CUMRDPListenerHvSocket> *v62; // [rsp+88h] [rbp-78h] BYREF
  ATL::CComObject<CUMRDPListenerNPDebug> *v63; // [rsp+90h] [rbp-70h] BYREF
  ATL::CComObject<CUMRDPListenerVMBus> *v64; // [rsp+98h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v66[9]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR SubKey[264]; // [rsp+140h] [rbp+40h] BYREF

  v5 = (CUMRDPProtocolManager *)((char *)this + 288);
  v61 = nullptr;
  v63 = nullptr;
  v64 = nullptr;
  v62 = nullptr;
  v8 = 0;
  v60 = nullptr;
  hKey = nullptr;
  if ( *(_QWORD *)v5 == 0 )
    CTraceAndLogUtil<IRdpStateTransitionEventLogCallbacks>::CreateEventLogSession(v5, a2);
  v9 = (unsigned int)CallbackContext;
  if ( (unsigned int)CallbackContext > 4 )
  {
    *(_QWORD *)cbData = a2;
    *(_QWORD *)Data = "CUMRDPProtocolManager::CreateListener DEBUG/VM/ReverseTCP/ReverseUDP/INET";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      v5,
      &unk_180196C3B,
      (const _GUID *)a3,
      a4,
      (const struct _tlgWrapSz<char> *)Data,
      (const struct _tlgWrapSz<unsigned short> *)cbData);
    v9 = (unsigned int)CallbackContext;
  }
  v10 = *((_QWORD *)this + 14);
  if ( v10 != 0 )
  {
    v11 = *(CTiDevice **)(v10 + 48);
    if ( v11 == nullptr )
    {
      v12 = -2147467261;
      if ( v9 > 2 )
      {
        *(_DWORD *)Data = 4639;
        v61 = (ATL::CComObject<CUMRDPListenerInet> *)"CUMRDPProtocolManager::CreateListener: pTiBus is NULL";
        v60 = (ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *)"CreateListener";
        v62 = (ATL::CComObject<CUMRDPListenerHvSocket> *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
        Type[0] = 0x80004003;
        v64 = (ATL::CComObject<CUMRDPListenerVMBus> *)"Error HResult failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
          (const struct _tlgProvider_t *)0x80004003LL,
          &unk_180196B97,
          (const _GUID *)a3,
          a4,
          (const struct _tlgWrapSz<char> *)&v64,
          (const struct _tlgWrapperByVal<4> *)Type,
          (const struct _tlgWrapSz<char> *)&v62,
          (const struct _tlgWrapperByVal<4> *)Data,
          (const struct _tlgWrapSz<char> *)&v60,
          (const struct _tlgWrapSz<char> *)&v61);
      }
      return (unsigned int)v12;
    }
    v13 = CTiDevice::WaitForDeviceReady(v11, 0x9C40u);
    if ( v13 < 0 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        *(_DWORD *)Data = v13;
        *(_QWORD *)cbData = "CreateListener";
        *(_QWORD *)Type = "CUMRDPProtocolManager::CreateListener: wait for input bus timed out, will retry";
        v57 = "HResult failed but continue";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v14,
          &unk_180196CCF,
          v15,
          v16,
          (const struct _tlgWrapSz<char> *)&v57,
          (const struct _tlgWrapSz<char> *)Type,
          (const struct _tlgWrapperByVal<4> *)Data,
          (const struct _tlgWrapSz<char> *)cbData);
      }
      v12 = CTiBus::RecreateBus(v11);
      if ( v12 < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          v61 = (ATL::CComObject<CUMRDPListenerInet> *)"CreateListener";
          v57 = "CUMRDPProtocolManager::CreateListener: recreate input bus failed";
          *(_DWORD *)Data = 4648;
          v60 = (ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v62 = (ATL::CComObject<CUMRDPListenerHvSocket> *)"Error HResult failed";
          Type[0] = v12;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v17,
            &unk_180196B97,
            v18,
            v19,
            (const struct _tlgWrapSz<char> *)&v62,
            (const struct _tlgWrapperByVal<4> *)Type,
            (const struct _tlgWrapSz<char> *)&v60,
            (const struct _tlgWrapperByVal<4> *)Data,
            (const struct _tlgWrapSz<char> *)&v61,
            (const struct _tlgWrapSz<char> *)&v57);
        }
        return (unsigned int)v12;
      }
      v12 = CTiDevice::WaitForDeviceReady(v11, 0x1D4C0u);
      if ( v12 < 0 )
      {
        if ( (unsigned int)CallbackContext > 2 )
        {
          v61 = (ATL::CComObject<CUMRDPListenerInet> *)"CreateListener";
          v57 = "CUMRDPProtocolManager::CreateListener: wait for input bus timed out again";
          *(_DWORD *)Data = 4651;
          v60 = (ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
          v62 = (ATL::CComObject<CUMRDPListenerHvSocket> *)"Error HResult failed";
          Type[0] = v12;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v20,
            &unk_180196B97,
            v21,
            v22,
            (const struct _tlgWrapSz<char> *)&v62,
            (const struct _tlgWrapperByVal<4> *)Type,
            (const struct _tlgWrapSz<char> *)&v60,
            (const struct _tlgWrapperByVal<4> *)Data,
            (const struct _tlgWrapSz<char> *)&v61,
            (const struct _tlgWrapSz<char> *)&v57);
        }
        return (unsigned int)v12;
      }
    }
    v23 = StringCchPrintfW(
            SubKey,
            0x104u,
            L"%s\\%s",
            L"System\\CurrentControlSet\\Control\\Terminal Server\\WinStations",
            a2);
    if ( v23 < 0 )
    {
      if ( (unsigned int)CallbackContext > 3 )
      {
        cbData[0] = v23;
        v55 = "StringCchPrintfW wszListenerKeyPath failed";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
          v24,
          &unk_180196C9D,
          v25,
          v26,
          (const struct _tlgWrapSz<char> *)&v55,
          (const struct _tlgWrapperByVal<4> *)cbData);
      }
    }
    else
    {
      v27 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey);
      if ( v27 != 0 )
      {
        if ( (unsigned int)CallbackContext > 3 )
        {
          if ( v27 > 0 )
            v27 = (unsigned __int16)v27 | 0x80070000;
          cbData[0] = v27;
          v55 = "Can't find listener registry key in Winstations.";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
            v28,
            &unk_180196C9D,
            v29,
            v30,
            (const struct _tlgWrapSz<char> *)&v55,
            (const struct _tlgWrapperByVal<4> *)cbData);
        }
      }
      else
      {
        Type[0] = 4;
        cbData[0] = 4;
        *(_DWORD *)Data = 0;
        if ( RegQueryValueExW(hKey, L"fReverseConnectMode", nullptr, Type, Data, cbData) == 0
          && Type[0] == 4
          && *(_DWORD *)Data != 0 )
        {
          v8 = 1;
          if ( (unsigned int)CallbackContext > 4 )
          {
            v57 = (const char *)a2;
            v55 = "Found Reverse Connect Mode reg value for listener";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
              v31,
              &unk_180196C3B,
              v32,
              v33,
              (const struct _tlgWrapSz<char> *)&v55,
              (const struct _tlgWrapSz<unsigned short> *)&v57);
          }
        }
      }
      if ( hKey != nullptr )
        RegCloseKey(hKey);
    }
    *a3 = nullptr;
    if ( wcscmp_0(L"7A78855482A04FA781DC", (const wchar_t *)a2) == 0 )
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        v37 = "Creating NP Debug listener";
LABEL_40:
        v55 = v37;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v34,
          &unk_180196C73,
          v35,
          v36,
          (const struct _tlgWrapSz<char> *)&v55);
        goto LABEL_41;
      }
      goto LABEL_41;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_AgentSessionsBaseSupport> *)&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl)
      && wcscmp_0(L"D8D584DCE21F4BD4B923", (const wchar_t *)a2) == 0 )
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        v37 = "Creating NP Agent listener";
        goto LABEL_40;
      }
LABEL_41:
      v12 = ATL::CComObject<CUMRDPListenerNPDebug>::CreateInstance(&v63);
      if ( v12 < 0 )
        return (unsigned int)v12;
      v38 = (IWRdsProtocolListener *)v63;
      v39 = (*(__int64 (__fastcall **)(ATL::CComObject<CUMRDPListenerNPDebug> *, const _GUID *, CUMRDPProtocolManager *))(*(_QWORD *)v63 + 96LL))(
              v63,
              a2,
              this);
LABEL_60:
      v12 = v39;
      *a3 = v38 + 1;
      ((void (__fastcall *)(IWRdsProtocolListener *))v38[1].lpVtbl->AddRef)(&v38[1]);
      return (unsigned int)v12;
    }
    if ( wcscmp_0(L"31C5CE94259D4006A9E4", (const wchar_t *)a2) == 0 )
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        v55 = "Creating VMBus listener";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v40,
          &unk_180196C73,
          v41,
          v42,
          (const struct _tlgWrapSz<char> *)&v55);
      }
      v12 = ATL::CComObject<CUMRDPListenerVMBus>::CreateInstance(&v64);
      if ( v12 >= 0 )
      {
        v38 = (IWRdsProtocolListener *)v64;
LABEL_58:
        v46 = nullptr;
LABEL_59:
        v39 = ((__int64 (__fastcall *)(IWRdsProtocolListener *, const _GUID *, CUMRDPProtocolManager *, _OWORD *))v38->lpVtbl[1].GetSettings)(
                v38,
                a2,
                this,
                v46);
        goto LABEL_60;
      }
    }
    else if ( wcscmp_0(L"41C5CE94259D4006A9E4", (const wchar_t *)a2) == 0 )
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        v55 = "Creating HvSocket listener";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
          v43,
          &unk_180196C73,
          v44,
          v45,
          (const struct _tlgWrapSz<char> *)&v55);
      }
      v12 = ATL::CComObject<CUMRDPListenerHvSocket>::CreateInstance(&v62);
      if ( v12 >= 0 )
      {
        v38 = (IWRdsProtocolListener *)v62;
        goto LABEL_58;
      }
    }
    else if ( v8 != 0 )
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        v55 = (const char *)a2;
        v57 = "Creating Reverse Connect TCP/UDP listener";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v43,
          &unk_180196C3B,
          v44,
          v45,
          (const struct _tlgWrapSz<char> *)&v57,
          (const struct _tlgWrapSz<unsigned short> *)&v55);
      }
      v12 = ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp>::CreateInstance(&v60);
      if ( v12 >= 0 )
      {
        v38 = (IWRdsProtocolListener *)v60;
        goto LABEL_58;
      }
    }
    else
    {
      if ( (unsigned int)CallbackContext > 4 )
      {
        v55 = (const char *)a2;
        v57 = "Creating standard listener";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v43,
          &unk_180196C3B,
          v44,
          v45,
          (const struct _tlgWrapSz<char> *)&v57,
          (const struct _tlgWrapSz<unsigned short> *)&v55);
      }
      v12 = ATL::CComObject<CUMRDPListenerInet>::CreateInstance(&v61);
      if ( v12 >= 0 )
      {
        memset_0(v66, 0, 0x84u);
        CTSCriticalSection::Lock((CUMRDPProtocolManager *)((char *)this + 128));
        v47 = *((_OWORD *)this + 10);
        v66[0] = *((_OWORD *)this + 9);
        v48 = *((_OWORD *)this + 11);
        v66[1] = v47;
        v49 = *((_OWORD *)this + 12);
        v66[2] = v48;
        v50 = *((_OWORD *)this + 13);
        v66[3] = v49;
        v51 = *((_OWORD *)this + 14);
        v66[4] = v50;
        v52 = *((_OWORD *)this + 15);
        v66[5] = v51;
        v66[6] = v52;
        v53 = *((_DWORD *)this + 68);
        v66[7] = *((_OWORD *)this + 16);
        LODWORD(v66[8]) = v53;
        CTSCriticalSection::UnLock((CUMRDPProtocolManager *)((char *)this + 128));
        v38 = (IWRdsProtocolListener *)v61;
        v46 = v66;
        goto LABEL_59;
      }
    }
  }
  else
  {
    v12 = -2147467261;
    if ( v9 > 2 )
    {
      cbData[0] = 4657;
      v55 = "CUMRDPProtocolManager::CreateListener: TermInputMgr not initialized";
      v57 = "CreateListener";
      v61 = (ATL::CComObject<CUMRDPListenerInet> *)"clientcore\\termsrv\\rdp_bin\\win\\rdpcorets\\umrdplistener.cpp";
      *(_DWORD *)Data = -2147467261;
      v60 = (ATL::CComObject<CUMRDPListenerReverseConnectTcpUdp> *)"Error HResult failed";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)0x80004003LL,
        &unk_180196B97,
        (const _GUID *)a3,
        a4,
        (const struct _tlgWrapSz<char> *)&v60,
        (const struct _tlgWrapperByVal<4> *)Data,
        (const struct _tlgWrapSz<char> *)&v61,
        (const struct _tlgWrapperByVal<4> *)cbData,
        (const struct _tlgWrapSz<char> *)&v57,
        (const struct _tlgWrapSz<char> *)&v55);
    }
  }
  return (unsigned int)v12;
}

