// Binary: vmsmb.dll
// Group:  Vml/VmDllModule.c
// Functions: 2

// ==================== 0x180028c44: Vml::VmDllModule<VSmbModule>::AttachToProcess(HINSTANCE__ *) ====================
void __fastcall Vml::VmDllModule<VSmbModule>::AttachToProcess(Vml::VmDllModule<VSmbModule> *this, HINSTANCE a2)
{
  __int128 *v2; // rbx
  void *v3; // rax
  Vml::VmModule<VSmbModule> *v4; // rcx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rbx
  __int64 (*v6)(void); // rax
  __int64 v7; // rax
  const struct wil::FailureInfo *v8; // rdx
  const struct wil::FailureInfo *v9; // rdx
  _BYTE v10[160]; // [rsp+30h] [rbp-B8h] BYREF

  Vml::VmModuleBase::gm_ModuleBase = (Vml::VmModuleBase *)&g_Module;
  VmlDebugSetDefaultTraceFilter();
  try
  {
    _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)Vml::VmDelegate::QuiesceSelf);
    if ( wil::details::g_pfnLoggingCallback != 0
      && (void (__fastcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback != VmlpTraceWilFailure )
    {
      memset_0(v10, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v10, v8);
    }
    wil::details::g_pfnLoggingCallback = (__int64)VmlpTraceWilFailure;
    v2 = (__int128 *)ProviderId;
    if ( ProviderId == nullptr )
    {
      v2 = &g_VSmbVmlEtwTrace;
      ProviderId = (LPCGUID)&g_VSmbVmlEtwTrace;
    }
    Vml::VmpModuleInfo::Initalize();
    if ( EventRegister((LPCGUID)v2, VmlEtwTraceFilterCallback, nullptr, (PREGHANDLE)v2 + 2) == 0 )
    {
      _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
      g_VmlEtwTrace = (struct _VML_ETW_TRACE *)v2;
      g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
    }
    if ( ((__int64 (__fastcall *)(void ***))g_Module[6])(&g_Module) != 0 )
    {
      v3 = (void *)((__int64 (__fastcall *)(void ***))g_Module[5])(&g_Module);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(v3);
    }
    if ( wil::details::g_pfnTelemetryCallback != 0
      && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != VsmbTelemetryProvider::FallbackTelemetryCallback )
    {
      memset_0(v10, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v10, v9);
    }
    wil::details::g_pfnTelemetryCallback = (__int64)VsmbTelemetryProvider::FallbackTelemetryCallback;
    *((_DWORD *)VsmbTelemetryProvider::Instance() + 5) = 2;
    for ( i = &g_ObjectMap; *i != nullptr; i += 6 )
    {
      v6 = (__int64 (*)(void))i[2];
      if ( v6 != nullptr )
      {
        v7 = v6();
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  catch ( ... )
  {
    Vml::VmModule<VSmbModule>::Finalize(v4);
    throw;
  }
}

// ==================== 0x1800290d8: Vml::VmDllModule<VSmbModule>::DllMain(HINSTANCE__ *,ulong,void *) ====================
__int64 __fastcall Vml::VmDllModule<VSmbModule>::DllMain(
        Vml::VmDllModule<VSmbModule> *this,
        HINSTANCE a2,
        int a3,
        void *a4)
{
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **v4; // rbx
  void (*v5)(void); // rax

  try
  {
    if ( a3 != 0 )
    {
      if ( a3 == 1 )
        Vml::VmDllModule<VSmbModule>::AttachToProcess(this, a2);
    }
    else if ( a4 == nullptr )
    {
      v4 = &g_ObjectMap;
      if ( g_ObjectMap != nullptr )
      {
        do
        {
          v5 = (void (*)(void))v4[3];
          if ( v5 != nullptr )
            v5();
          v4 += 6;
        }
        while ( *v4 != nullptr );
      }
      Vml::VmModule<VSmbModule>::Finalize(this);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}

