// Binary: gpupvdev.dll
// Group:  Vml/VmDllModule.c
// Functions: 2

// ==================== 0x18002b8dc: Vml::VmDllModule<GpupVdevModule>::AttachToProcess(HINSTANCE__ *) ====================
void __fastcall Vml::VmDllModule<GpupVdevModule>::AttachToProcess(Vml::VmDllModule<GpupVdevModule> *this, HINSTANCE a2)
{
  ULONGLONG *p_Data1; // rbx
  void *v3; // rax
  Vml::VmModule<GpupVdevModule> *v4; // rcx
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
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    if ( wil::details::g_pfnLoggingCallback != 0
      && (void (__fastcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback != VmlpTraceWilFailure )
    {
      memset_0(v10, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v10, v8);
    }
    wil::details::g_pfnLoggingCallback = (__int64)VmlpTraceWilFailure;
    p_Data1 = (ULONGLONG *)&ProviderId->Data1;
    if ( ProviderId == nullptr )
    {
      p_Data1 = (ULONGLONG *)&g_GpupVdevEtwTrace;
      ProviderId = (LPCGUID)&g_GpupVdevEtwTrace;
    }
    Vml::VmpModuleInfo::Initalize();
    if ( EventRegister((LPCGUID)p_Data1, VmlEtwTraceFilterCallback, nullptr, p_Data1 + 2) == 0 )
    {
      _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
      g_VmlEtwTrace = (_VML_ETW_TRACE *)p_Data1;
      g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
    }
    if ( ((__int64 (__fastcall *)(void ***))g_Module[6])(&g_Module) != 0 )
    {
      v3 = (void *)((__int64 (__fastcall *)(void ***))g_Module[5])(&g_Module);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(v3);
    }
    if ( wil::details::g_pfnTelemetryCallback != 0
      && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != VmWorkerTrace::FallbackTelemetryCallback )
    {
      memset_0(v10, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v10, v9);
    }
    wil::details::g_pfnTelemetryCallback = (__int64)VmWorkerTrace::FallbackTelemetryCallback;
    *((_DWORD *)VmWorkerTrace::Instance() + 5) = 2;
    *((_DWORD *)GpupTraceProvider::Instance() + 5) = 2;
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
    Vml::VmModule<GpupVdevModule>::Finalize(v4);
    throw;
  }
}

// ==================== 0x18002c018: Vml::VmDllModule<GpupVdevModule>::DllMain(HINSTANCE__ *,ulong,void *) ====================
__int64 __fastcall Vml::VmDllModule<GpupVdevModule>::DllMain(
        Vml::VmDllModule<GpupVdevModule> *this,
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
        Vml::VmDllModule<GpupVdevModule>::AttachToProcess(this, a2);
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
      Vml::VmModule<GpupVdevModule>::Finalize(this);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}

