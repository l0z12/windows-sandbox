// Binary: VmComputeAgent.exe
// Group:  Vml/VmServiceModule.c
// Functions: 10

// ==================== 0x140007820: Vml::VmServiceModule<GuestComputeServiceModule>::~VmServiceModule<GuestComputeServiceModule>(void) ====================
void __fastcall Vml::VmServiceModule<GuestComputeServiceModule>::~VmServiceModule<GuestComputeServiceModule>(
        struct _RTL_CRITICAL_SECTION *this)
{
  void *v2; // rcx

  v2 = *((void **)this + 20);
  if ( v2 != nullptr )
    LocalFree(v2);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)this + 208));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)this + 176));
  DeleteCriticalSection(this + 1);
}

// ==================== 0x14003dad4: Vml::VmServiceModule<GuestComputeServiceModule>::CleanUpFromRun(void) ====================
void __fastcall Vml::VmServiceModule<GuestComputeServiceModule>::CleanUpFromRun(
        Vml::VmServiceModule<GuestComputeServiceModule> *this)
{
  GuestComputeServiceModule::CleanUpFromRunSelf(this);
  Vml::VmServiceModule<GuestComputeServiceModule>::SetServiceState(this, 1, 0);
}

// ==================== 0x14003de14: Vml::VmServiceModule<GuestComputeServiceModule>::GetServiceName(void) ====================
WCHAR *__fastcall Vml::VmServiceModule<GuestComputeServiceModule>::GetServiceName(
        Vml::VmServiceModule<GuestComputeServiceModule> *this)
{
  WCHAR *v1; // rbx
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((WCHAR **)this + 18);
  if ( v1 == nullptr )
  {
    Vml::Details::CacheModulePath(this);
    v1 = &`Vml::VmServiceModule<GuestComputeServiceModule>::_GetServiceName'::`2'::g_ServiceName;
    if ( (unsigned int)_o_wcscpy_s(
                         &`Vml::VmServiceModule<GuestComputeServiceModule>::_GetServiceName'::`2'::g_ServiceName,
                         256,
                         Vml::Details::g_ModuleName) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA38,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        (const char *)0x8007007ALL,
        v4);
    *PathFindExtensionW(&`Vml::VmServiceModule<GuestComputeServiceModule>::_GetServiceName'::`2'::g_ServiceName) = 0;
    *((_QWORD *)this + 18) = &`Vml::VmServiceModule<GuestComputeServiceModule>::_GetServiceName'::`2'::g_ServiceName;
  }
  return v1;
}

// ==================== 0x14003df3c: Vml::VmServiceModule<GuestComputeServiceModule>::OnStopService(uint,uint,void *) ====================
void __fastcall Vml::VmServiceModule<GuestComputeServiceModule>::OnStopService(
        Vml::VmServiceModule<class GuestComputeServiceModule> *this,
        __int64 a2,
        __int64 a3,
        void *a4)
{
  void *v5; // rcx

  Vml::VmServiceModule<GuestComputeServiceModule>::SetServiceState(this, 3, 0);
  v5 = *((void **)this + 11);
  if ( v5 != nullptr )
  {
    SetEvent(v5);
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x8002u) != 0 )
  {
    VmlDebugTrace(
      0x8002u,
      L"%hs calls with quit event NULL - call ignored.\n",
      "Vml::VmExeModule<class GuestComputeServiceModule>::Quit");
  }
}

// ==================== 0x14003e068: Vml::VmServiceModule<GuestComputeServiceModule>::RegisterServer(void) ====================
void __fastcall Vml::VmServiceModule<GuestComputeServiceModule>::RegisterServer(
        Vml::VmServiceModule<GuestComputeServiceModule> *this)
{
  Vml::Details *v1; // rcx
  SC_HANDLE v2; // rdi
  const char *v3; // r9
  const WCHAR *v4; // rbx
  const char *v5; // r9
  WCHAR *ServiceName; // rax
  SC_HANDLE ServiceW; // rax
  const char *v8; // r9
  SC_HANDLE v9; // rbx
  const char *v10; // r9
  const char *v11; // r9
  const char *v12; // r9
  SC_HANDLE v13; // [rsp+70h] [rbp-38h]
  WCHAR *v14; // [rsp+80h] [rbp-28h] BYREF
  int Info; // [rsp+88h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v2 = OpenSCManagerW(nullptr, nullptr, 2u);
  if ( v2 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xB73,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v3);
  try
  {
    Vml::Details::CacheModulePath(v1);
    v4 = lpDisplayName;
    if ( lpDisplayName == nullptr )
    {
      v4 = &`GuestComputeServiceModule::_GetDisplayName'::`2'::g_DisplayName;
      if ( LoadStringW(&_ImageBase, 0x64u, &`GuestComputeServiceModule::_GetDisplayName'::`2'::g_DisplayName, 260) == 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x47,
          (unsigned int)"onecore\\vm\\compute\\service\\guest\\exe\\GuestComputeServiceModule.h",
          v5);
      lpDisplayName = &`GuestComputeServiceModule::_GetDisplayName'::`2'::g_DisplayName;
    }
    ServiceName = Vml::VmServiceModule<GuestComputeServiceModule>::GetServiceName((Vml::VmServiceModule<GuestComputeServiceModule> *)&g_Module);
    ServiceW = CreateServiceW(
                 v2,
                 ServiceName,
                 v4,
                 0x10000000u,
                 0x20u,
                 3u,
                 1u,
                 Vml::Details::g_ModulePath,
                 nullptr,
                 nullptr,
                 &`Marshal::FromJsonValue<unsigned int,Schema::VirtualMachines::Resources::Compute::String_max,>'::`2'::sortOrder,
                 nullptr,
                 nullptr);
    v9 = ServiceW;
    v13 = ServiceW;
    if ( ServiceW == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB89,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v8);
    Info = 1;
    if ( !ChangeServiceConfig2W(ServiceW, 5u, &Info) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB94,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v10);
    v14 = nullptr;
    if ( LoadStringW(
           &_ImageBase,
           0x65u,
           &`GuestComputeServiceModule::_GetServiceDescription'::`2'::g_ServiceDescription,
           2048) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x4A,
        (unsigned int)"onecore\\vm\\compute\\service\\guest\\exe\\GuestComputeServiceModule.h",
        v11);
    v14 = &`GuestComputeServiceModule::_GetServiceDescription'::`2'::g_ServiceDescription;
    if ( !ChangeServiceConfig2W(v9, 1u, &v14) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB9D,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v12);
    CloseServiceHandle(v9);
    CloseServiceHandle(v2);
  }
  catch ( ... )
  {
    if ( v13 != nullptr )
    {
      DeleteService(v13);
      CloseServiceHandle(v13);
    }
    CloseServiceHandle(v2);
    throw;
  }
}

// ==================== 0x14003e430: Vml::VmServiceModule<GuestComputeServiceModule>::ServiceHandlerEx(ulong,ulong,void *,void *) ====================
__int64 __fastcall Vml::VmServiceModule<GuestComputeServiceModule>::ServiceHandlerEx(
        DWORD dwControl,
        __int64 dwEventType,
        __int64 lpEventData,
        Vml::VmServiceModule<class GuestComputeServiceModule> *lpContext)
{
  int v4; // eax
  DWORD v5; // ecx

  if ( dwControl == 1 || (v4 = 0, v5 = dwControl - 1, dwControl == 1) )
  {
    Vml::VmServiceModule<GuestComputeServiceModule>::OnStopService(lpContext, dwEventType, lpEventData, lpContext);
LABEL_6:
    v4 = 1;
    return v4 == 0 ? 0x78 : 0;
  }
  if ( dwControl == 4 )
    goto LABEL_6;
  return v4 == 0 ? 0x78 : 0;
}

// ==================== 0x14003e470: Vml::VmServiceModule<GuestComputeServiceModule>::ServiceMain(ulong,ushort * *) ====================
static void __fastcall Vml::VmServiceModule<GuestComputeServiceModule>::ServiceMain(__int64 a1, unsigned __int16 **a2)
{
  int v2; // edi
  Vml::VmServiceModule<class GuestComputeServiceModule> *v3; // rbx
  DWORD CurrentThreadId; // eax
  const char *v5; // r9
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  v3 = Vml::VmModuleBase::gm_ModuleBase;
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v6);
  }
  _castguard_slow_path_check_fastfail(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase, 40, 0);
  CurrentThreadId = GetCurrentThreadId();
  try
  {
    *((_DWORD *)v3 + 20) = CurrentThreadId;
    Vml::VmExeModule<GuestComputeServiceModule>::Run((HANDLE *)v3);
  }
  catch ( ... )
  {
    v2 = wil::details::in1diag3::Log_CaughtException(
           retaddr,
           (void *)0xC61,
           (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
           v5);
  }
  EnterCriticalSection((LPCRITICAL_SECTION)v3 + 1);
  if ( *((_DWORD *)v3 + 27) != 1 )
    Vml::VmServiceModule<GuestComputeServiceModule>::SetServiceState(v3, 1, v2);
  LeaveCriticalSection((LPCRITICAL_SECTION)v3 + 1);
}

// ==================== 0x14003e544: Vml::VmServiceModule<GuestComputeServiceModule>::SetServiceState(uint,uint) ====================
void __fastcall Vml::VmServiceModule<GuestComputeServiceModule>::SetServiceState(
        Vml::VmServiceModule<class GuestComputeServiceModule> *this,
        int a2,
        int a3)
{
  if ( *((_QWORD *)this + 17) != 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
    if ( a2 != *((_DWORD *)this + 27) )
    {
      *((_DWORD *)this + 31) = 0;
      *((_DWORD *)this + 32) = 0;
    }
    *((_DWORD *)this + 27) = a2;
    *((_DWORD *)this + 29) = a3;
    if ( a2 == 4 )
      *((_DWORD *)this + 28) |= 1u;
    SetServiceStatus(*((SERVICE_STATUS_HANDLE *)this + 17), (LPSERVICE_STATUS)((char *)this + 104));
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 1);
  }
}

// ==================== 0x14003e5dc: Vml::VmServiceModule<GuestComputeServiceModule>::UnregisterServer(void) ====================
void __fastcall Vml::VmServiceModule<GuestComputeServiceModule>::UnregisterServer(
        Vml::VmServiceModule<GuestComputeServiceModule> *this)
{
  SC_HANDLE v1; // rbx
  const char *v2; // r9
  WCHAR *ServiceName; // rax
  SC_HANDLE v4; // rax
  SC_HANDLE v5; // rdi
  const char *v6; // r9
  DWORD LastError; // eax
  unsigned int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SC_HANDLE v10; // [rsp+30h] [rbp+8h]

  v1 = OpenSCManagerW(nullptr, nullptr, 4u);
  if ( v1 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xBCB,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v2);
  try
  {
    ServiceName = Vml::VmServiceModule<GuestComputeServiceModule>::GetServiceName((Vml::VmServiceModule<GuestComputeServiceModule> *)&g_Module);
    v4 = OpenServiceW(v1, ServiceName, 0x10000u);
    v5 = v4;
    v10 = v4;
    if ( v4 != nullptr )
    {
      if ( !DeleteService(v4) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0xBD4,
          (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
          v6);
      CloseServiceHandle(v5);
    }
    else
    {
      LastError = GetLastError();
      if ( LastError != 1060 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0xBDD,
          (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
          (const char *)LastError,
          v8);
    }
    CloseServiceHandle(v1);
  }
  catch ( ... )
  {
    if ( v10 != nullptr )
      CloseServiceHandle(v10);
    CloseServiceHandle(v1);
    throw;
  }
}

// ==================== 0x14003f020: Vml::VmServiceModule<GuestComputeServiceModule>::main(int,ushort * *) ====================
__int64 __fastcall Vml::VmServiceModule<GuestComputeServiceModule>::main(
        Vml::VmServiceModule<GuestComputeServiceModule> *this,
        int a2,
        unsigned __int16 **a3)
{
  int v5; // esi
  HANDLE ProcessHeap; // rbx
  HANDLE CurrentProcess; // rax
  int ProcessMitigationPolicy; // eax
  const char *v9; // r9
  const char *v10; // r9
  HANDLE v11; // rax
  const char *v12; // r9
  const char *v13; // r9
  LPCGUID v14; // rbx
  void *v15; // rax
  const char *v16; // r9
  int i; // ebx
  unsigned __int16 *v18; // rcx
  unsigned __int16 *v19; // r15
  Vml::VmServiceModule<GuestComputeServiceModule> *v20; // rcx
  const char *v21; // r9
  Vml::VmServiceModule<GuestComputeServiceModule> *v22; // rcx
  __int64 v23; // rax
  REGHANDLE v24; // rcx
  const struct wil::FailureInfo *v26; // rdx
  const struct wil::FailureInfo *v27; // rdx
  __int64 v28; // [rsp+20h] [rbp-108h]
  int v29; // [rsp+30h] [rbp-F8h] BYREF
  int v30; // [rsp+34h] [rbp-F4h] BYREF
  int HeapInformation; // [rsp+38h] [rbp-F0h] BYREF
  _BYTE v32[160]; // [rsp+40h] [rbp-E8h] BYREF
  SERVICE_TABLE_ENTRYW ServiceStartTable; // [rsp+E0h] [rbp-48h] BYREF
  __int64 v34; // [rsp+F0h] [rbp-38h]
  __int64 v35; // [rsp+F8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v5 = 1;
  ProcessHeap = GetProcessHeap();
  HeapSetInformation(ProcessHeap, HeapEnableTerminationOnCorruption, nullptr, 0);
  HeapInformation = 2;
  HeapSetInformation(ProcessHeap, HeapCompatibilityInformation, &HeapInformation, 4u);
  v29 = 0;
  CurrentProcess = GetCurrentProcess();
  ProcessMitigationPolicy = GetProcessMitigationPolicy(CurrentProcess, 3, &v29, 4, 0);
  try
  {
    if ( ProcessMitigationPolicy == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x62D,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v9);
    v29 |= 3u;
    if ( (unsigned int)SetProcessMitigationPolicy(3, &v29, 4) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x638,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v10);
    v30 = 0;
    v11 = GetCurrentProcess();
    if ( (unsigned int)GetProcessMitigationPolicy(v11, 6, &v30, 4, v28) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x647,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v12);
    v30 |= 1u;
    if ( (unsigned int)SetProcessMitigationPolicy(6, &v30, 4) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x651,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v13);
    GetModuleHandleW(nullptr);
    Vml::VmModuleBase::gm_ModuleBase = (Vml::VmServiceModule<class GuestComputeServiceModule> *)&g_Module;
    VmlDebugSetDefaultTraceFilter();
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    if ( wil::details::g_pfnLoggingCallback != 0
      && (void (__fastcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback != VmlpTraceWilFailure )
    {
      memset_0(v32, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v32, v26);
    }
    wil::details::g_pfnLoggingCallback = (__int64)VmlpTraceWilFailure;
    v14 = ProviderId;
    if ( ProviderId != nullptr )
    {
      Vml::VmpModuleInfo::Initalize();
      if ( EventRegister(v14, (PENABLECALLBACK)VmlEtwTraceFilterCallback, nullptr, (PREGHANDLE)&v14[1].Data1) == 0 )
      {
        _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
        g_VmlEtwTrace = (struct _VML_ETW_TRACE *)v14;
        g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
      }
    }
    else
    {
      ProviderId = nullptr;
    }
    if ( (*(__int64 (__fastcall **)(__int64 *))(g_Module + 48))(&g_Module) != 0 )
    {
      v15 = (void *)(*(__int64 (__fastcall **)(__int64 *))(g_Module + 40))(&g_Module);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(v15);
    }
    if ( wil::details::g_pfnTelemetryCallback != 0
      && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != ComputeService::Diagnostics::TraceProvider::FallbackTelemetryCallback )
    {
      memset_0(v32, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v32, v27);
    }
    wil::details::g_pfnTelemetryCallback = (__int64)ComputeService::Diagnostics::TraceProvider::FallbackTelemetryCallback;
    *((_DWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 5) = 2;
    if ( a2 <= 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB33,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v16);
    for ( i = 0; i < a2 - 1; ++i )
    {
      v18 = a3[i + 1];
      if ( ((*v18 - 45) & 0xFFFD) == 0 )
      {
        v19 = v18 + 1;
        if ( (unsigned int)_o__wcsicmp(v18 + 1, L"regserver") == 0 )
        {
          Vml::VmServiceModule<GuestComputeServiceModule>::RegisterServer(v20);
LABEL_22:
          v5 = 0;
          break;
        }
        if ( (unsigned int)_o__wcsicmp(v19, L"unregserver") == 0 )
        {
          Vml::VmServiceModule<GuestComputeServiceModule>::UnregisterServer(v22);
          goto LABEL_22;
        }
      }
    }
    if ( v5 != 0 )
    {
      ServiceStartTable.lpServiceName = Vml::VmServiceModule<GuestComputeServiceModule>::GetServiceName((Vml::VmServiceModule<GuestComputeServiceModule> *)&g_Module);
      ServiceStartTable.lpServiceProc = (LPSERVICE_MAIN_FUNCTIONW)Vml::VmServiceModule<GuestComputeServiceModule>::ServiceMain;
      v34 = 0;
      v35 = 0;
      if ( !StartServiceCtrlDispatcherW(&ServiceStartTable) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0xB42,
          (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
          v21);
    }
  }
  catch ( ... )
  {
  }
  if ( qword_140174288 != nullptr )
    qword_140174288();
  Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero();
  VmlEtwTraceFinalize();
  if ( (*(__int64 (__fastcall **)(__int64 *))(g_Module + 48))(&g_Module) != 0 )
  {
    v23 = (*(__int64 (__fastcall **)(__int64 *))(g_Module + 40))(&g_Module);
    v24 = *(_QWORD *)(v23 + 32);
    *(_DWORD *)v23 = 0;
    *(_QWORD *)(v23 + 32) = 0;
    EventUnregister(v24);
  }
  Vml::VmModuleBase::gm_ModuleBase = nullptr;
  return 0;
}

