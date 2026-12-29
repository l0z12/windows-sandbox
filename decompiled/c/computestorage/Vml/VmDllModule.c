// Binary: computestorage.dll
// Group:  Vml/VmDllModule.c
// Functions: 2

// ==================== 0x18001718c: Vml::VmDllModule<DllModule>::AttachToProcess(HINSTANCE__ *) ====================
void __fastcall Vml::VmDllModule<DllModule>::AttachToProcess(Vml::VmDllModule<DllModule> *this, HINSTANCE a2)
{
  LPCGUID v2; // rbx
  void *v3; // rax
  Vml::VmModule<DllModule> *v4; // rcx
  const struct wil::FailureInfo *v5; // rdx
  const struct wil::FailureInfo *v6; // rdx
  _BYTE v7[160]; // [rsp+30h] [rbp-B8h] BYREF

  VmlDebugSetDefaultTraceFilter();
  try
  {
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    if ( wil::details::g_pfnLoggingCallback != 0
      && (void (__fastcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback != VmlpTraceWilFailure )
    {
      memset_0(v7, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v7, v5);
    }
    wil::details::g_pfnLoggingCallback = (__int64)VmlpTraceWilFailure;
    v2 = ProviderId;
    if ( ProviderId != nullptr )
    {
      Vml::VmpModuleInfo::Initalize();
      if ( EventRegister(v2, VmlEtwTraceFilterCallback, nullptr, (PREGHANDLE)&v2[1].Data1) == 0 )
      {
        _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
        g_VmlEtwTrace = (struct _VML_ETW_TRACE *)v2;
        g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
      }
    }
    else
    {
      ProviderId = nullptr;
    }
    if ( ((__int64 (__fastcall *)(void ***))g_Module[6])(&g_Module) != 0 )
    {
      v3 = (void *)((__int64 (__fastcall *)(void ***))g_Module[5])(&g_Module);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(v3);
    }
    if ( wil::details::g_pfnTelemetryCallback != 0
      && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != ComputeStorage::Diagnostics::TraceProvider::FallbackTelemetryCallback )
    {
      memset_0(v7, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v7, v6);
    }
    wil::details::g_pfnTelemetryCallback = (__int64)ComputeStorage::Diagnostics::TraceProvider::FallbackTelemetryCallback;
    *((_DWORD *)ComputeStorage::Diagnostics::TraceProvider::Instance() + 5) = 2;
  }
  catch ( ... )
  {
    Vml::VmModule<DllModule>::Finalize(v4);
    throw;
  }
}

// ==================== 0x180017308: Vml::VmDllModule<DllModule>::DllMain(HINSTANCE__ *,ulong,void *) ====================
__int64 __fastcall Vml::VmDllModule<DllModule>::DllMain(
        Vml::VmDllModule<DllModule> *this,
        HINSTANCE a2,
        int a3,
        void *a4)
{
  try
  {
    if ( a3 != 0 )
    {
      if ( a3 == 1 )
        Vml::VmDllModule<DllModule>::AttachToProcess(this, a2);
    }
    else if ( a4 == nullptr )
    {
      Vml::VmModule<DllModule>::Finalize(this);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}

