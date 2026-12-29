// Binary: vmuidevices.dll
// Group:  Vml/VmModule.c
// Functions: 3

// ==================== 0x18001ad14: Vml::VmModule<VmUiDevicesModule>::Finalize(void) ====================
void __fastcall Vml::VmModule<VmUiDevicesModule>::Finalize(Vml::VmModule<VmUiDevicesModule> *this)
{
  __int64 v1; // rax
  REGHANDLE v2; // rcx

  Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero();
  VmlEtwTraceFinalize();
  if ( ((__int64 (__fastcall *)(void ***))g_Module[6])(&g_Module) != 0 )
  {
    v1 = ((__int64 (__fastcall *)(void ***))g_Module[5])(&g_Module);
    v2 = *(_QWORD *)(v1 + 32);
    *(_QWORD *)(v1 + 32) = 0;
    *(_DWORD *)v1 = 0;
    EventUnregister(v2);
  }
  Vml::VmModuleBase::gm_ModuleBase = nullptr;
}

// ==================== 0x18001b0f0: Vml::VmModule<VmUiDevicesModule>::Initialize(HINSTANCE__ *) ====================
void __fastcall Vml::VmModule<VmUiDevicesModule>::Initialize(Vml::VmModule<VmUiDevicesModule> *this, HINSTANCE a2)
{
  const struct wil::FailureInfo *v2; // rdx
  LPCGUID v3; // rbx
  void *v4; // rax
  const struct wil::FailureInfo *v5; // rdx
  _BYTE v6[160]; // [rsp+20h] [rbp-B8h] BYREF

  Vml::VmModuleBase::gm_ModuleBase = (struct Vml::VmModuleBase *)&g_Module;
  VmlDebugSetDefaultTraceFilter();
  _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)RdpEncoder::OnInvalidRect);
  if ( wil::details::g_pfnLoggingCallback != 0
    && (void (__fastcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback != VmlpTraceWilFailure )
  {
    memset_0(v6, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v6, v2);
  }
  v3 = ProviderId;
  wil::details::g_pfnLoggingCallback = (__int64)VmlpTraceWilFailure;
  if ( ProviderId == nullptr )
  {
    v3 = (LPCGUID)g_VmUiDevicesVmlEtwTrace;
    ProviderId = (LPCGUID)g_VmUiDevicesVmlEtwTrace;
  }
  Vml::VmpModuleInfo::Initalize();
  if ( EventRegister(v3, VmlEtwTraceFilterCallback, nullptr, (PREGHANDLE)&v3[1].Data1) == 0 )
  {
    _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
    g_VmlEtwTrace = (_VML_ETW_TRACE *)v3;
    g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
  }
  if ( ((__int64 (__fastcall *)(void ***))g_Module[6])(&g_Module) != 0 )
  {
    v4 = (void *)((__int64 (__fastcall *)(void ***))g_Module[5])(&g_Module);
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(v4);
  }
  if ( wil::details::g_pfnTelemetryCallback != 0
    && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != Video::Diagnostics::TraceProvider::FallbackTelemetryCallback )
  {
    memset_0(v6, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v6, v5);
  }
  wil::details::g_pfnTelemetryCallback = (__int64)Video::Diagnostics::TraceProvider::FallbackTelemetryCallback;
  *((_DWORD *)wil::details::static_lazy<Video::Diagnostics::TraceProvider>::get(
                (wil::details::static_lazy<Video::Diagnostics::TraceProvider> *)Video::Diagnostics::TraceProvider::FallbackTelemetryCallback,
                (void (*)())<lambda_8da2aafe452eda98abb369ffcee4d682>::<lambda_invoker_cdecl>)
  + 5) = 2;
}

// ==================== 0x18001df50: Vml::VmModule<VmUiDevicesModule>::GetTelemetryProviderHandle(void) ====================
const struct _tlgProvider_t *__fastcall Vml::VmModule<VmUiDevicesModule>::GetTelemetryProviderHandle(
        Vml::VmModule<VmUiDevicesModule> *this)
{
  return nullptr;
}

