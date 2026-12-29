// Binary: IsolationProxy.exe
// Group:  RdpManager.c
// Functions: 16

// ==================== 0x14000d7b0: RdpManager::OnInPlaceDeactivate(void) ====================
__int64 __fastcall RdpManager::OnInPlaceDeactivate(RdpManager *this)
{
  return 0;
}

// ==================== 0x14000f20c: RdpManager::RdpManager(void) ====================
// Hidden C++ exception states: #wind=1
RdpManager *__fastcall RdpManager::RdpManager(RdpManager *this)
{
  *(_QWORD *)this = &IMsTscAxEvents::`vftable';
  *((_DWORD *)this + 7) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMsTscAxEvents,IOleClientSite,IOleInPlaceSite>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMsTscAxEvents,IOleClientSite,IOleInPlaceSite>::`vftable'{for `IOleClientSite'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMsTscAxEvents,IOleClientSite,IOleInPlaceSite>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOleInPlaceSite>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &RdpManager::`vftable';
  *((_QWORD *)this + 1) = &RdpManager::`vftable'{for `IOleClientSite'};
  *((_QWORD *)this + 2) = &RdpManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IOleInPlaceSite>'};
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 19) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 35) = 0;
  *((_QWORD *)this + 43) = 0;
  *((_OWORD *)this + 22) = 0;
  *((_QWORD *)this + 46) = 0;
  *((_QWORD *)this + 47) = 7;
  *((_WORD *)this + 176) = 0;
  *((_DWORD *)this + 96) = -1;
  *((_BYTE *)this + 388) = 0;
  *((_QWORD *)this + 49) = 0;
  *((_QWORD *)this + 50) = 0;
  *((_DWORD *)this + 102) = 0;
  *((_BYTE *)this + 412) = 0;
  *((_QWORD *)this + 52) = L"IsoEnvSessionProxyRdpHost";
  *((_QWORD *)this + 53) = L"IsoEnvSessionProxy";
  *((_DWORD *)this + 108) = 1200;
  *((_DWORD *)this + 109) = 800;
  *((_DWORD *)this + 110) = 600;
  *((_DWORD *)this + 111) = 400;
  *((_DWORD *)this + 112) = 640;
  *((_DWORD *)this + 113) = 480;
  *((_DWORD *)this + 114) = 16;
  *((_DWORD *)this + 115) = 111;
  *((_DWORD *)this + 116) = 100;
  return this;
}

// ==================== 0x14000fb44: RdpManager::~RdpManager(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall RdpManager::~RdpManager(RdpManager *this)
{
  __int64 v2; // rcx
  HWND v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx

  v2 = *((_QWORD *)this + 50);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((HWND *)this + 49);
  if ( v3 != nullptr )
    DestroyWindow(v3);
  std::wstring::~wstring((RdpManager *)((char *)this + 352));
  v5 = *((_QWORD *)this + 43);
  if ( v5 != 0 )
  {
    LOBYTE(v4) = v5 != (_QWORD)this + 288;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 32LL))(v5, v4);
    *((_QWORD *)this + 43) = 0;
  }
  v6 = *((_QWORD *)this + 35);
  if ( v6 != 0 )
  {
    LOBYTE(v4) = v6 != (_QWORD)this + 224;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v4);
    *((_QWORD *)this + 35) = 0;
  }
  v7 = *((_QWORD *)this + 27);
  if ( v7 != 0 )
  {
    LOBYTE(v4) = v7 != (_QWORD)this + 160;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 32LL))(v7, v4);
    *((_QWORD *)this + 27) = 0;
  }
  v8 = *((_QWORD *)this + 19);
  if ( v8 != 0 )
  {
    LOBYTE(v4) = v8 != (_QWORD)this + 96;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, v4);
    *((_QWORD *)this + 19) = 0;
  }
  v9 = *((_QWORD *)this + 11);
  if ( v9 != 0 )
  {
    LOBYTE(v4) = v9 != (_QWORD)this + 32;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v4);
    *((_QWORD *)this + 11) = 0;
  }
  *((_DWORD *)this + 7) = -1073741823;
}

// ==================== 0x140010380: RdpManager::ContextSensitiveHelp(int) ====================
__int64 __fastcall RdpManager::ContextSensitiveHelp(RdpManager *this)
{
  return 2147500033LL;
}

// ==================== 0x140011570: RdpManager::GetContainer(IOleContainer * *) ====================
__int64 __fastcall RdpManager::GetContainer(RdpManager *this, IOleContainer **a2)
{
  *a2 = nullptr;
  return 2147500034LL;
}

// ==================== 0x140011dc0: RdpManager::GetWindow(HWND__ * *) ====================
__int64 __fastcall RdpManager::GetWindow(RdpManager *this, HWND *a2)
{
  *a2 = *((HWND *)this + 47);
  return 0;
}

// ==================== 0x140011de0: RdpManager::GetWindowContext(IOleInPlaceFrame * *,IOleInPlaceUIWindow * *,tagRECT *,tagRECT *,tagOIFI *) ====================
__int64 __fastcall RdpManager::GetWindowContext(
        RdpManager *this,
        IOleInPlaceFrame **a2,
        IOleInPlaceUIWindow **a3,
        tagRECT *a4)
{
  *a2 = nullptr;
  *a3 = nullptr;
  return 0;
}

// ==================== 0x1400185c0: RdpManager::Connect(void) ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall RdpManager::Connect(RdpManager *this)
{
  __int64 (__fastcall ***v2)(_QWORD); // rcx
  int v3; // eax
  unsigned int v4; // ebx
  const _GUID *v5; // r8
  const char *v6; // r9
  __int64 result; // rax
  __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  IUnknown *v14; // rdx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v17; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp+10h]

  v18 = nullptr;
  v2 = *((__int64 (__fastcall ****)(_QWORD))this + 50);
  try
  {
    v3 = (**v2)(v2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v17 = 0;
      v8 = *v18;
      v17 = 0;
      v9 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))(v8 + 32))(v18, &DIID_IMsTscAxEvents, &v17);
      v10 = v9;
      if ( v9 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, RdpManager *, char *))(*(_QWORD *)v17 + 40LL))(
                v17,
                this,
                (char *)this + 408);
        v12 = v11;
        if ( v11 >= 0 )
        {
          *((_BYTE *)this + 412) = 1;
          v13 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 50) + 264LL))(*((_QWORD *)this + 50));
          if ( v13 < 0 )
            _com_issue_errorex((wil *)(unsigned int)v13, v14, v5);
          if ( v17 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( v18 != nullptr )
            (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
          result = 0;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF4,
            (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
            (const char *)(unsigned int)v11,
            v15);
          if ( v17 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          if ( v18 != nullptr )
            (*(void (__fastcall **)(_QWORD *, _QWORD))(*v18 + 16LL))(v18, *v18);
          result = v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xF0,
          (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
          (const char *)(unsigned int)v9,
          v15);
        if ( v17 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        if ( v18 != nullptr )
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v18 + 16LL))(v18, *v18);
        result = v10;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEC,
        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
        (const char *)(unsigned int)v3,
        v15);
      if ( v18 != nullptr )
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v18 + 16LL))(v18, *v18);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0xFB, (unsigned int)v5, v6);
  }
  return result;
}

// ==================== 0x14001878c: RdpManager::HandleOnDisconnected(void) ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall RdpManager::HandleOnDisconnected(RdpManager *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 **); // rcx
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rcx
  _BYTE *v10; // rbx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  __int64 v13; // [rsp+30h] [rbp+10h] BYREF
  __int64 *v14; // [rsp+38h] [rbp+18h] BYREF

  v2 = *((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 **))this + 50);
  if ( v2 == nullptr )
    return 2147942421LL;
  if ( *((_DWORD *)this + 102) != 0 )
  {
    v14 = nullptr;
    v4 = (**v2)(v2, &GUID_b196b284_bab4_101a_b69c_00aa00341d07, &v14);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15E,
        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
        (const char *)(unsigned int)v4,
        savedregs);
      if ( v14 != nullptr )
        (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
      return v5;
    }
    v13 = 0;
    v6 = *v14;
    v13 = 0;
    v7 = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))(v6 + 32))(v14, &DIID_IMsTscAxEvents, &v13);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x161,
        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
        (const char *)(unsigned int)v7,
        savedregs);
      if ( v13 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v14 != nullptr )
        (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
      return v5;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 48LL))(v13, *((unsigned int *)this + 102));
    v5 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x163,
        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
        (const char *)(unsigned int)v8,
        savedregs);
      if ( v13 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      if ( v14 != nullptr )
        (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
      return v5;
    }
    *((_DWORD *)this + 102) = 0;
    if ( v13 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v14 != nullptr )
      (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
  }
  v9 = *((_QWORD *)this + 35);
  v10 = (char *)this + 412;
  if ( v9 != 0 && *v10 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  *v10 = 0;
  return 0;
}

// ==================== 0x140018970: RdpManager::Invoke(long,_GUID const &,ulong,ushort,tagDISPPARAMS *,tagVARIANT *,tagEXCEPINFO *,uint *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall RdpManager::Invoke(
        RdpManager *this,
        int a2,
        const _GUID *a3,
        __int64 a4,
        unsigned __int16 a5,
        tagDISPPARAMS *a6)
{
  unsigned int Lo; // edi
  int v11; // eax
  _QWORD *v12; // rcx
  __int64 *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-38h]
  BSTR bstrString[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v21; // [rsp+68h] [rbp+10h] BYREF

  switch ( a2 )
  {
    case 1:
      IsoProxyLogFormatted(L"Info", 0, L"RDP: Connecting...");
      v16 = *((_QWORD *)this + 11);
      break;
    case 2:
      IsoProxyLogFormatted(L"Info", 0, L"RDP: Connected.");
      v16 = *((_QWORD *)this + 19);
      break;
    case 3:
      IsoProxyLogFormatted(L"Info", 0, L"RDP: Login complete.");
      v16 = *((_QWORD *)this + 27);
      break;
    case 4:
      IsoProxyLogFormatted(L"Info", 0, L"RDP: Disconnected.");
      Lo = 0;
      if ( a6 != nullptr && a6->cArgs != 0 )
        Lo = a6->rgvarg->cyVal.Lo;
      v21 = 0;
      v11 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 50) + 328LL))(
              *((_QWORD *)this + 50),
              &v21);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x19F,
          (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
          (const char *)(unsigned int)v11,
          v18);
      if ( *((_BYTE *)this + 388) != 0
        && wil::details::FeatureImpl<__WilFeatureTraits_Feature_IsoSessionProxyAgentSessionMatch>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_IsoSessionProxyAgentSessionMatch> *)&`wil::Feature<__WilFeatureTraits_Feature_IsoSessionProxyAgentSessionMatch>::GetImpl'::`2'::impl) )
      {
        v12 = (_QWORD *)((char *)this + 352);
        if ( *((_QWORD *)this + 47) > 7u )
          v12 = (_QWORD *)*v12;
        IsoProxyLogFormatted(
          L"Warning",
          0,
          L"RDP disconnected after agent session %lu for '%s' was reported ready: code=%d extended=%d",
          *((unsigned int *)this + 96),
          v12,
          Lo,
          v21);
      }
      if ( Lo != 1 || v21 != 0 )
      {
        bstrString[0] = nullptr;
        v13 = *((__int64 **)this + 50);
        v14 = *v13;
        bstrString[0] = nullptr;
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, BSTR *))(v14 + 432))(v13, Lo, v21, bstrString);
        LODWORD(v18) = v21;
        if ( bstrString[0] != nullptr )
          IsoProxyLogFormatted(L"Warning", 0, L"RDP disconnected: code=%d extended=%d desc=%s", Lo, v18, bstrString[0]);
        else
          IsoProxyLogFormatted(L"Warning", 0, L"RDP disconnected: code=%d extended=%d", Lo, v18);
        if ( bstrString[0] != nullptr )
          SysFreeString(bstrString[0]);
      }
      v15 = RdpManager::HandleOnDisconnected(this);
      if ( v15 < 0 )
        IsoProxyLogFormatted(L"Warning", 0, L"HandleOnDisconnected failed, hr=0x%08X", (unsigned int)v15);
      return 0;
    default:
      return 0;
  }
  if ( v16 != 0 && *((_BYTE *)this + 412) != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  return 0;
}

// ==================== 0x140018bac: RdpManager::IsAgentSession(ulong) ====================
bool __fastcall RdpManager::IsAgentSession(RdpManager *this, DWORD a2)
{
  int v2; // eax
  LPWSTR v6; // rcx
  char *v7; // rbx
  char *v8; // rdx
  const wchar_t *v9; // rax
  DWORD *pBytesReturned; // [rsp+20h] [rbp-18h]
  DWORD v11; // [rsp+40h] [rbp+8h] BYREF
  LPWSTR ppBuffer; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_DWORD *)this + 96);
  if ( v2 != -1 )
    return a2 == v2;
  if ( *((_QWORD *)this + 46) == 0 )
    return false;
  ppBuffer = nullptr;
  v11 = 0;
  if ( !WTSQuerySessionInformationW(nullptr, a2, WTSUserName, &ppBuffer, &v11) )
  {
    LODWORD(pBytesReturned) = GetLastError();
    IsoProxyLogFormatted(
      L"Warning",
      0,
      L"RDP: Ignoring notification for session %lu; WTSUserName query failed, gle=%lu",
      a2,
      pBytesReturned);
    return false;
  }
  v6 = ppBuffer;
  v7 = (char *)this + 352;
  if ( ppBuffer == nullptr )
  {
LABEL_14:
    if ( *((_QWORD *)this + 47) > 7u )
      v7 = *(char **)v7;
    v9 = &word_14002226C;
    if ( v6 != nullptr )
      v9 = v6;
    IsoProxyLogFormatted(
      L"Info",
      0,
      L"RDP: Ignoring notification for session %lu (user '%s'); waiting for '%s'.",
      a2,
      v9,
      v7);
    WTSFreeMemory(ppBuffer);
    return false;
  }
  v8 = (char *)this + 352;
  if ( *((_QWORD *)this + 47) > 7u )
    v8 = *(char **)v7;
  if ( (unsigned int)_o__wcsicmp(ppBuffer, v8) != 0 )
  {
    v6 = ppBuffer;
    goto LABEL_14;
  }
  *((_DWORD *)this + 96) = a2;
  if ( *((_QWORD *)this + 47) > 7u )
    v7 = *(char **)v7;
  IsoProxyLogFormatted(L"Info", 0, L"RDP: Identified agent session %lu for '%s'.", a2, v7);
  WTSFreeMemory(ppBuffer);
  return true;
}

// ==================== 0x140018d1c: RdpManager::OnWmWtsSessionChange(unsigned __int64,__int64) ====================
void __fastcall RdpManager::OnWmWtsSessionChange(RdpManager *this, int a2, DWORD a3)
{
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rbx

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_IsoSessionProxyAgentSessionMatch>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_IsoSessionProxyAgentSessionMatch> *)&`wil::Feature<__WilFeatureTraits_Feature_IsoSessionProxyAgentSessionMatch>::GetImpl'::`2'::impl) )
  {
    if ( a2 != 5 )
    {
      if ( a2 != 15 )
        return;
      v6 = *((_QWORD *)this + 43);
LABEL_17:
      if ( v6 != 0 && *((_BYTE *)this + 412) != 0 )
        goto LABEL_19;
      return;
    }
LABEL_16:
    v6 = *((_QWORD *)this + 27);
    goto LABEL_17;
  }
  switch ( a2 )
  {
    case 4:
    case 6:
      if ( *((_BYTE *)this + 388) != 0 && a3 == *((_DWORD *)this + 96) )
      {
        v8 = (_QWORD *)((char *)this + 352);
        if ( v8[3] > 7u )
          v8 = (_QWORD *)*v8;
        IsoProxyLogFormatted(
          L"Warning",
          0,
          L"Agent session %lu for '%s' changed state %lu after it was reported ready.",
          a3,
          v8,
          a2);
      }
      return;
    case 5:
      if ( !RdpManager::IsAgentSession(this, a3) )
        return;
      goto LABEL_16;
    default:
      break;
  }
  if ( a2 == 15 && RdpManager::IsAgentSession(this, a3) )
  {
    v7 = (_QWORD *)((char *)this + 352);
    if ( *((_QWORD *)this + 47) > 7u )
      v7 = (_QWORD *)*v7;
    IsoProxyLogFormatted(L"Info", 0, L"RDP: Agent session %lu for '%s' is desktop-ready.", a3, v7);
    v6 = *((_QWORD *)this + 43);
    if ( v6 != 0 && *((_BYTE *)this + 412) != 0 )
    {
      *((_BYTE *)this + 388) = 1;
LABEL_19:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
}

// ==================== 0x140018e94: RdpManager::RuntimeClassInitialize(wchar_t const *,wchar_t const *) ====================
// Hidden C++ exception states: #wind=19 #try_helpers=1
__int64 __fastcall RdpManager::RuntimeClassInitialize(RdpManager *this, const wchar_t *psz, const wchar_t *a3)
{
  const char *v6; // r9
  __int64 v7; // rdx
  signed int LastError; // eax
  unsigned int v10; // ebx
  HWND Window; // rdi
  HWND v12; // rsi
  DWORD v13; // ebx
  HRESULT v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  __int64 *v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  int v32; // eax
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  int v37; // eax
  int v38; // eax
  unsigned int v39; // ebx
  int v40; // eax
  unsigned int v41; // ebx
  __int64 v42; // rsi
  __int64 (__fastcall *v43)(__int64, OLECHAR *); // rdi
  OLECHAR *v44; // rbx
  int v45; // edi
  int v46; // eax
  unsigned int v47; // ebx
  __int64 v48; // rbx
  __int64 (__fastcall *v49)(__int64, OLECHAR *); // rsi
  OLECHAR *v50; // rdi
  int v51; // ebx
  __int64 v52; // rbx
  __int64 (__fastcall *v53)(__int64, OLECHAR *, VARIANTARG *); // rsi
  OLECHAR *v54; // rdi
  int v55; // ebx
  int v56; // eax
  unsigned int v57; // ebx
  __int64 v58; // rbx
  __int64 (__fastcall *v59)(__int64, OLECHAR *, VARIANTARG *); // rsi
  OLECHAR *v60; // rdi
  int v61; // ebx
  __int64 v62; // rbx
  __int64 (__fastcall *v63)(__int64, OLECHAR *, VARIANTARG *); // rsi
  OLECHAR *v64; // rdi
  int v65; // ebx
  __int64 v66; // rbx
  __int64 (__fastcall *v67)(__int64, OLECHAR *, VARIANTARG *); // rsi
  OLECHAR *v68; // rdi
  int v69; // ebx
  __int64 v70; // rbx
  __int64 (__fastcall *v71)(__int64, OLECHAR *, VARIANTARG *); // rsi
  OLECHAR *v72; // rdi
  int v73; // ebx
  int X; // [rsp+20h] [rbp-178h]
  int Xa; // [rsp+20h] [rbp-178h]
  int Xb; // [rsp+20h] [rbp-178h]
  __int64 v77; // [rsp+60h] [rbp-138h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp-130h] BYREF
  __int64 v79; // [rsp+70h] [rbp-128h] BYREF
  __int64 v80; // [rsp+78h] [rbp-120h] BYREF
  BOOL fPending; // [rsp+80h] [rbp-118h] BYREF
  OLECHAR *v82; // [rsp+88h] [rbp-110h]
  VARIANTARG pvarg; // [rsp+90h] [rbp-108h] BYREF
  VARIANTARG v84; // [rsp+A8h] [rbp-F0h] BYREF
  VARIANTARG v85; // [rsp+C0h] [rbp-D8h] BYREF
  VARIANTARG v86; // [rsp+D8h] [rbp-C0h] BYREF
  WNDCLASSEXW v87; // [rsp+F0h] [rbp-A8h] BYREF
  struct tagRECT Rect; // [rsp+140h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  fPending = false;
  if ( !__std_init_once_begin_initialize(&InitOnce, 0, &fPending, nullptr) )
  {
    v7 = 37;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
             v6);
  }
  if ( fPending )
  {
    memset_0(&v87, 0, sizeof(v87));
    v87.cbSize = 80;
    v87.lpfnWndProc = (WNDPROC)RdpManager::WndProcStatic;
    v87.lpszClassName = *((LPCWSTR *)this + 52);
    word_14002BE8C = RegisterClassExW(&v87);
    if ( word_14002BE8C == 0 )
    {
      LastError = GetLastError();
      if ( LastError != 1410 )
      {
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        LODWORD(dword_14002BE88) = LastError;
      }
    }
    InitOnceComplete(&InitOnce, 0, nullptr);
  }
  v10 = (unsigned int)dword_14002BE88;
  if ( (int)dword_14002BE88 >= 0 )
  {
    Window = CreateWindowExW(
               0,
               *((LPCWSTR *)this + 52),
               *((LPCWSTR *)this + 53),
               0xCF0000u,
               0x80000000,
               0x80000000,
               *((_DWORD *)this + 108),
               *((_DWORD *)this + 109),
               nullptr,
               nullptr,
               nullptr,
               this);
    v12 = *((HWND *)this + 49);
    if ( v12 != nullptr )
    {
      v13 = GetLastError();
      DestroyWindow(v12);
      SetLastError(v13);
    }
    *((_QWORD *)this + 49) = Window;
    if ( Window == nullptr )
    {
      v7 = 75;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
               v6);
    }
    Rect = 0;
    if ( !GetClientRect(Window, &Rect) )
    {
      v7 = 78;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
               v6);
    }
    ppv = nullptr;
    v14 = CoCreateInstance(
            &CLSID_MsRdpClient10NotSafeForScripting,
            nullptr,
            1u,
            &GUID_00000112_0000_0000_c000_000000000046,
            &ppv);
    v15 = v14;
    if ( v14 >= 0 )
    {
      v16 = *((_QWORD *)this + 50);
      *((_QWORD *)this + 50) = 0;
      if ( v16 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      v17 = (**(__int64 (__fastcall ***)(LPVOID, GUID *, char *))ppv)(
              ppv,
              &GUID_7ed92c39_eb38_4927_a70a_708ac5a59321,
              (char *)this + 400);
      v18 = v17;
      if ( v17 >= 0 )
      {
        v19 = (*(__int64 (__fastcall **)(LPVOID, unsigned __int64))(*(_QWORD *)ppv + 24LL))(
                ppv,
                ((unsigned __int64)this + 8) & -(__int64)(this != nullptr));
        v20 = v19;
        if ( v19 >= 0 )
        {
          Xb = 0;
          v21 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, char *))(*(_QWORD *)ppv + 88LL))(
                  ppv,
                  4294967291LL,
                  0,
                  (char *)this + 8);
          v22 = v21;
          if ( v21 >= 0 )
          {
            SendMessageW(*((HWND *)this + 49), 5u, 0, 0);
            v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 144LL))(
                    *((_QWORD *)this + 50),
                    *((unsigned int *)this + 112));
            v24 = v23;
            if ( v23 >= 0 )
            {
              v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 160LL))(
                      *((_QWORD *)this + 50),
                      *((unsigned int *)this + 113));
              v26 = v25;
              if ( v25 >= 0 )
              {
                v77 = 0;
                v27 = *((__int64 **)this + 50);
                v28 = *v27;
                v77 = 0;
                v29 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v28 + 520))(v27, &v77);
                v30 = v29;
                if ( v29 >= 0 )
                {
                  v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 296LL))(
                          *((_QWORD *)this + 50),
                          *((unsigned int *)this + 114));
                  if ( v31 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x85,
                      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                      (const char *)(unsigned int)v31,
                      0);
                  v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v77 + 1064LL))(
                          v77,
                          *((unsigned int *)this + 115));
                  if ( v32 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x8A,
                      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                      (const char *)(unsigned int)v32,
                      Xb);
                  v33 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v77 + 800LL))(v77, 0);
                  if ( v33 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x8E,
                      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                      (const char *)(unsigned int)v33,
                      Xb);
                  v34 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v77 + 968LL))(v77, 0);
                  if ( v34 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x96,
                      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                      (const char *)(unsigned int)v34,
                      Xb);
                  v35 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v77 + 984LL))(v77, 0);
                  if ( v35 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x97,
                      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                      (const char *)(unsigned int)v35,
                      Xb);
                  v36 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v77 + 1000LL))(v77, 0);
                  if ( v36 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x98,
                      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                      (const char *)(unsigned int)v36,
                      Xb);
                  v37 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v77 + 1016LL))(v77, 0);
                  if ( v37 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      (void *)0x99,
                      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                      (const char *)(unsigned int)v37,
                      Xb);
                  v38 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v77 + 1192LL))(v77, 0);
                  v39 = v38;
                  if ( v38 >= 0 )
                  {
                    v79 = 0;
                    v40 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 50))(
                            *((_QWORD *)this + 50),
                            &GUID_302d8188_0052_4807_806a_362b628f9ac5,
                            &v79);
                    v41 = v40;
                    if ( v40 >= 0 )
                    {
                      VariantInit(&pvarg);
                      pvarg.vt = 11;
                      pvarg.iVal = -1;
                      v42 = *((_QWORD *)this + 50);
                      v43 = *(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v42 + 88LL);
                      v44 = SysAllocString(psz);
                      v82 = v44;
                      v45 = v43(v42, v44);
                      if ( v44 != nullptr )
                        SysFreeString(v44);
                      if ( v45 >= 0 )
                      {
                        v80 = 0;
                        v46 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 50))(
                                *((_QWORD *)this + 50),
                                &GUID_71b4a60a_fe21_46d8_a39b_8e32ba0c5ecc,
                                &v80);
                        v47 = v46;
                        if ( v46 >= 0 )
                        {
                          v48 = v80;
                          v49 = *(__int64 (__fastcall **)(__int64, OLECHAR *))(*(_QWORD *)v80 + 24LL);
                          v50 = SysAllocString(a3);
                          v82 = v50;
                          v51 = v49(v48, v50);
                          if ( v50 != nullptr )
                            SysFreeString(v50);
                          if ( v51 >= 0 )
                          {
                            v52 = v79;
                            v53 = *(__int64 (__fastcall **)(__int64, OLECHAR *, VARIANTARG *))(*(_QWORD *)v79 + 24LL);
                            v54 = SysAllocString(L"ConnectToAgentSession");
                            v82 = v54;
                            v55 = v53(v52, v54, &pvarg);
                            if ( v54 != nullptr )
                              SysFreeString(v54);
                            if ( v55 >= 0 )
                            {
                              v56 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v77 + 832LL))(
                                      v77,
                                      0xFFFFFFFFLL);
                              v57 = v56;
                              if ( v56 >= 0 )
                              {
                                VariantInit(&v85);
                                v85.vt = 11;
                                v85.iVal = 0;
                                v58 = v79;
                                v59 = *(__int64 (__fastcall **)(__int64, OLECHAR *, VARIANTARG *))(*(_QWORD *)v79 + 24LL);
                                v60 = SysAllocString(L"EnableFrameBufferRedirection");
                                v82 = v60;
                                v61 = v59(v58, v60, &v85);
                                if ( v60 != nullptr )
                                  SysFreeString(v60);
                                if ( v61 >= 0 )
                                {
                                  VariantInit(&v86);
                                  v86.vt = 11;
                                  v86.iVal = 0;
                                  v62 = v79;
                                  v63 = *(__int64 (__fastcall **)(__int64, OLECHAR *, VARIANTARG *))(*(_QWORD *)v79 + 24LL);
                                  v64 = SysAllocString(L"EnableHardwareMode");
                                  v82 = v64;
                                  v65 = v63(v62, v64, &v86);
                                  if ( v64 != nullptr )
                                    SysFreeString(v64);
                                  if ( v65 >= 0 )
                                  {
                                    VariantInit(&v84);
                                    v84.vt = 19;
                                    v84.lVal = *((_DWORD *)this + 116);
                                    v66 = v79;
                                    v67 = *(__int64 (__fastcall **)(__int64, OLECHAR *, VARIANTARG *))(*(_QWORD *)v79 + 24LL);
                                    v68 = SysAllocString(L"DesktopScaleFactor");
                                    v82 = v68;
                                    v69 = v67(v66, v68, &v84);
                                    if ( v68 != nullptr )
                                      SysFreeString(v68);
                                    if ( v69 >= 0 )
                                    {
                                      v84.lVal = 100;
                                      v70 = v79;
                                      v71 = *(__int64 (__fastcall **)(__int64, OLECHAR *, VARIANTARG *))(*(_QWORD *)v79 + 24LL);
                                      v72 = SysAllocString(L"DeviceScaleFactor");
                                      v82 = v72;
                                      v73 = v71(v70, v72, &v84);
                                      if ( v72 != nullptr )
                                        SysFreeString(v72);
                                      if ( v73 >= 0 )
                                      {
                                        VariantClear(&v84);
                                        VariantClear(&v86);
                                        VariantClear(&v85);
                                        if ( v80 != 0 )
                                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
                                        VariantClear(&pvarg);
                                        if ( v79 != 0 )
                                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                                        if ( v77 != 0 )
                                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                                        if ( ppv != nullptr )
                                          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                                        return 0;
                                      }
                                      else
                                      {
                                        wil::details::in1diag3::Return_Hr(
                                          retaddr,
                                          (void *)0xD4,
                                          (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                                          (const char *)(unsigned int)v73,
                                          Xb);
                                        VariantClear(&v84);
                                        VariantClear(&v86);
                                        VariantClear(&v85);
                                        if ( v80 != 0 )
                                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
                                        VariantClear(&pvarg);
                                        if ( v79 != 0 )
                                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                                        if ( v77 != 0 )
                                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                                        if ( ppv != nullptr )
                                          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(
                                            ppv,
                                            *(_QWORD *)ppv);
                                        return (unsigned int)v73;
                                      }
                                    }
                                    else
                                    {
                                      wil::details::in1diag3::Return_Hr(
                                        retaddr,
                                        (void *)0xD1,
                                        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                                        (const char *)(unsigned int)v69,
                                        Xb);
                                      VariantClear(&v84);
                                      VariantClear(&v86);
                                      VariantClear(&v85);
                                      if ( v80 != 0 )
                                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
                                      VariantClear(&pvarg);
                                      if ( v79 != 0 )
                                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                                      if ( v77 != 0 )
                                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                                      if ( ppv != nullptr )
                                        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(
                                          ppv,
                                          *(_QWORD *)ppv);
                                      return (unsigned int)v69;
                                    }
                                  }
                                  else
                                  {
                                    wil::details::in1diag3::Return_Hr(
                                      retaddr,
                                      (void *)0xCB,
                                      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                                      (const char *)(unsigned int)v65,
                                      Xb);
                                    VariantClear(&v86);
                                    VariantClear(&v85);
                                    if ( v80 != 0 )
                                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
                                    VariantClear(&pvarg);
                                    if ( v79 != 0 )
                                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                                    if ( v77 != 0 )
                                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                                    if ( ppv != nullptr )
                                      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(
                                        ppv,
                                        *(_QWORD *)ppv);
                                    return (unsigned int)v65;
                                  }
                                }
                                else
                                {
                                  wil::details::in1diag3::Return_Hr(
                                    retaddr,
                                    (void *)0xC4,
                                    (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                                    (const char *)(unsigned int)v61,
                                    Xb);
                                  VariantClear(&v85);
                                  if ( v80 != 0 )
                                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
                                  VariantClear(&pvarg);
                                  if ( v79 != 0 )
                                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                                  if ( v77 != 0 )
                                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                                  if ( ppv != nullptr )
                                    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(
                                      ppv,
                                      *(_QWORD *)ppv);
                                  return (unsigned int)v61;
                                }
                              }
                              else
                              {
                                wil::details::in1diag3::Return_Hr(
                                  retaddr,
                                  (void *)0xB9,
                                  (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                                  (const char *)(unsigned int)v56,
                                  Xb);
                                if ( v80 != 0 )
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
                                VariantClear(&pvarg);
                                if ( v79 != 0 )
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                                if ( v77 != 0 )
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                                if ( ppv != nullptr )
                                  (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
                                return v57;
                              }
                            }
                            else
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                (void *)0xB7,
                                (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                                (const char *)(unsigned int)v55,
                                Xb);
                              if ( v80 != 0 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
                              VariantClear(&pvarg);
                              if ( v79 != 0 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                              if ( v77 != 0 )
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                              if ( ppv != nullptr )
                                (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
                              return (unsigned int)v55;
                            }
                          }
                          else
                          {
                            wil::details::in1diag3::Return_Hr(
                              retaddr,
                              (void *)0xB4,
                              (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                              (const char *)(unsigned int)v51,
                              Xb);
                            if ( v80 != 0 )
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
                            VariantClear(&pvarg);
                            if ( v79 != 0 )
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                            if ( v77 != 0 )
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                            if ( ppv != nullptr )
                              (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
                            return (unsigned int)v51;
                          }
                        }
                        else
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            (void *)0xB2,
                            (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                            (const char *)(unsigned int)v46,
                            Xb);
                          if ( v80 != 0 )
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v80 + 16LL))(v80);
                          VariantClear(&pvarg);
                          if ( v79 != 0 )
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                          if ( v77 != 0 )
                            (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                          if ( ppv != nullptr )
                            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
                          return v47;
                        }
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0xAF,
                          (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                          (const char *)(unsigned int)v45,
                          Xb);
                        VariantClear(&pvarg);
                        if ( v79 != 0 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                        if ( v77 != 0 )
                          (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                        if ( ppv != nullptr )
                          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
                        return (unsigned int)v45;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0xA8,
                        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                        (const char *)(unsigned int)v40,
                        Xb);
                      if ( v79 != 0 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v79 + 16LL))(v79);
                      if ( v77 != 0 )
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                      if ( ppv != nullptr )
                        (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
                      return v41;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0xA5,
                      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                      (const char *)(unsigned int)v38,
                      Xb);
                    if ( v77 != 0 )
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                    if ( ppv != nullptr )
                      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                    return v39;
                  }
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x78,
                    (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                    (const char *)(unsigned int)v29,
                    0);
                  if ( v77 != 0 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v77 + 16LL))(v77);
                  if ( ppv != nullptr )
                    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
                  return v30;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x75,
                  (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                  (const char *)(unsigned int)v25,
                  0);
                if ( ppv != nullptr )
                  (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
                return v26;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x74,
                (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
                (const char *)(unsigned int)v23,
                0);
              if ( ppv != nullptr )
                (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
              return v24;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x71,
              (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
              (const char *)(unsigned int)v21,
              0);
            if ( ppv != nullptr )
              (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
            return v22;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6E,
            (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
            (const char *)(unsigned int)v19,
            Xa);
          if ( ppv != nullptr )
            (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
          return v20;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6D,
          (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
          (const char *)(unsigned int)v17,
          Xa);
        if ( ppv != nullptr )
          (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 16LL))(ppv, *(_QWORD *)ppv);
        return v18;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
        (const char *)(unsigned int)v14,
        Xa);
      if ( ppv != nullptr )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      return v15;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
      (const char *)(unsigned int)dword_14002BE88,
      X);
    return v10;
  }
}

// ==================== 0x14001a09c: RdpManager::Teardown(void) ====================
// Hidden C++ exception states: #wind=8
void __fastcall RdpManager::Teardown(RdpManager *this)
{
  int (__fastcall ***v2)(_QWORD, GUID *, __int64 **); // rcx
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  HWND v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  int savedregs; // [rsp+20h] [rbp+0h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  __int64 v17; // [rsp+50h] [rbp+30h] BYREF
  __int64 v18; // [rsp+58h] [rbp+38h] BYREF
  __int64 *v19; // [rsp+60h] [rbp+40h] BYREF
  RTL_SRWLOCK *v20; // [rsp+68h] [rbp+48h]

  AcquireSRWLockExclusive(&RdpManager::s_controlLock);
  v20 = &RdpManager::s_controlLock;
  v2 = *((int (__fastcall ****)(_QWORD, GUID *, __int64 **))this + 50);
  if ( v2 != nullptr )
  {
    if ( *((_DWORD *)this + 102) != 0 )
    {
      v19 = nullptr;
      if ( (**v2)(v2, &GUID_b196b284_bab4_101a_b69c_00aa00341d07, &v19) >= 0 )
      {
        v17 = 0;
        v3 = *v19;
        v17 = 0;
        if ( (*(int (__fastcall **)(__int64 *, GUID *, __int64 *))(v3 + 32))(v19, &DIID_IMsTscAxEvents, &v17) >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, *((unsigned int *)this + 102));
          if ( v4 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x130,
              (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
              (const char *)(unsigned int)v4,
              savedregs);
        }
        if ( v17 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      *((_DWORD *)this + 102) = 0;
      if ( v19 != nullptr )
        (*(void (__fastcall **)(__int64 *))(*v19 + 16))(v19);
    }
    v18 = 0;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 50))(
           *((_QWORD *)this + 50),
           &GUID_00000112_0000_0000_c000_000000000046,
           &v18) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 48LL))(v18, 1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x13D,
          (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
          (const char *)(unsigned int)v6,
          savedregs);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 0);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x13E,
          (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
          (const char *)(unsigned int)v7,
          savedregs);
    }
    v8 = *((_QWORD *)this + 50);
    *((_QWORD *)this + 50) = 0;
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v9 = *((HWND *)this + 49);
    if ( v9 != nullptr )
    {
      WTSUnRegisterSessionNotification(v9);
      DestroyWindow(*((HWND *)this + 49));
      *((_QWORD *)this + 49) = 0;
    }
    v10 = *((_QWORD *)this + 11);
    if ( v10 != 0 )
    {
      LOBYTE(v5) = v10 != (_QWORD)this + 32;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v5);
      *((_QWORD *)this + 11) = 0;
    }
    v11 = *((_QWORD *)this + 19);
    if ( v11 != 0 )
    {
      LOBYTE(v5) = v11 != (_QWORD)this + 96;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v5);
      *((_QWORD *)this + 19) = 0;
    }
    v12 = *((_QWORD *)this + 27);
    if ( v12 != 0 )
    {
      LOBYTE(v5) = v12 != (_QWORD)this + 160;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, v5);
      *((_QWORD *)this + 27) = 0;
    }
    v13 = *((_QWORD *)this + 35);
    if ( v13 != 0 )
    {
      LOBYTE(v5) = v13 != (_QWORD)this + 224;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 32LL))(v13, v5);
      *((_QWORD *)this + 35) = 0;
    }
    v14 = *((_QWORD *)this + 43);
    if ( v14 != 0 )
    {
      LOBYTE(v5) = v14 != (_QWORD)this + 288;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 32LL))(v14, v5);
      *((_QWORD *)this + 43) = 0;
    }
    *((_BYTE *)this + 412) = 0;
    if ( v18 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  ReleaseSRWLockExclusive(&RdpManager::s_controlLock);
}

// ==================== 0x14001a384: RdpManager::WndProc(HWND__ *,uint,unsigned __int64,__int64) ====================
// Hidden C++ exception states: #wind=5
LRESULT __fastcall RdpManager::WndProc(RdpManager *this, HWND a2, UINT a3, WPARAM a4, int *lParam)
{
  int DpiForWindow; // ebx
  int v10; // eax
  void (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rcx
  int v12; // eax
  int v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF
  struct tagRECT Rect; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  switch ( a3 )
  {
    case 1u:
      WTSRegisterSessionNotification(a2, 1u);
      break;
    case 2u:
      v11 = *((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 50);
      if ( v11 != nullptr )
      {
        v15 = 0;
        (**v11)(v11, &GUID_00000112_0000_0000_c000_000000000046, &v15);
        v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, 1);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x21E,
            (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
            (const char *)(unsigned int)v12,
            v14);
        if ( v15 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      PostQuitMessage(0);
      return 0;
    case 5u:
      if ( *((_QWORD *)this + 50) != 0 )
      {
        Rect = 0;
        GetClientRect(a2, &Rect);
        v15 = 0;
        (***((void (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 50))(
          *((_QWORD *)this + 50),
          &GUID_00000113_0000_0000_c000_000000000046,
          &v15);
        v10 = (*(__int64 (__fastcall **)(__int64, struct tagRECT *, struct tagRECT *))(*(_QWORD *)v15 + 56LL))(
                v15,
                &Rect,
                &Rect);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1F7,
            (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\rdpmanager.cpp",
            (const char *)(unsigned int)v10,
            v14);
        if ( v15 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        return 0;
      }
      break;
    case 0x16u:
      DestroyWindow(a2);
      return 0;
    case 0x24u:
      DpiForWindow = GetDpiForWindow(a2);
      lParam[6] = MulDiv(*((_DWORD *)this + 110), DpiForWindow, 96);
      lParam[7] = MulDiv(*((_DWORD *)this + 111), DpiForWindow, 96);
      return 0;
    case 0x2B1u:
      RdpManager::OnWmWtsSessionChange(this, a4, (DWORD)lParam);
      break;
    case 0x2E0u:
      SetWindowPos(a2, nullptr, *lParam, lParam[1], lParam[2] - *lParam, lParam[3] - lParam[1], 0x14u);
      return 0;
    default:
      break;
  }
  return DefWindowProcW(a2, a3, a4, (LPARAM)lParam);
}

// ==================== 0x14001a600: RdpManager::WndProcStatic(HWND__ *,uint,unsigned __int64,__int64) ====================
static LRESULT __fastcall RdpManager::WndProcStatic(HWND a1, UINT a2, WPARAM a3, LONG_PTR *a4)
{
  RdpManager *WindowLongPtrW; // rax

  if ( a2 == 1 )
    SetWindowLongPtrW(a1, -21, *a4);
  WindowLongPtrW = (RdpManager *)GetWindowLongPtrW(a1, -21);
  if ( WindowLongPtrW != nullptr )
    return RdpManager::WndProc(WindowLongPtrW, a1, a2, a3, (int *)a4);
  else
    return DefWindowProcW(a1, a2, a3, (LPARAM)a4);
}

