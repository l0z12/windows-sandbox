// Binary: containerdevicemanagement.dll
// Group:  Vml/VmDllModule.c
// Functions: 2

// ==================== 0x1800208ac: Vml::VmDllModule<ComputeService::ContainerDefinition::StubDllModule>::AttachToProcess(HINSTANCE__ *) ====================
void __fastcall Vml::VmDllModule<ComputeService::ContainerDefinition::StubDllModule>::AttachToProcess(
        Vml::VmDllModule<ComputeService::ContainerDefinition::StubDllModule> *this,
        HINSTANCE a2)
{
  LPCGUID v2; // rbx
  Vml::VmModule<ComputeService::ContainerDefinition::StubDllModule> *v3; // rcx
  ULONGLONG *v4; // rbx
  const struct wil::FailureInfo *v5; // rdx
  GUID ProviderId; // [rsp+28h] [rbp-D0h] BYREF
  _BYTE v7[160]; // [rsp+40h] [rbp-B8h] BYREF

  Vml::VmModuleBase::gm_ModuleBase = (struct Vml::VmModuleBase *)&ComputeService::ContainerDefinition::g_Module;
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
    v2 = ::ProviderId;
    if ( ::ProviderId != nullptr )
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
      ::ProviderId = nullptr;
    }
    if ( ((__int64 (__fastcall *)(void ***))ComputeService::ContainerDefinition::g_Module[6])(&ComputeService::ContainerDefinition::g_Module) != 0 )
    {
      v4 = (ULONGLONG *)((__int64 (__fastcall *)(void ***))ComputeService::ContainerDefinition::g_Module[5])(&ComputeService::ContainerDefinition::g_Module);
      ProviderId = *(GUID *)(v4[1] - 16);
      if ( v4[4] != 0 )
        __fastfail(5u);
      v4[5] = 0;
      v4[6] = 0;
      if ( EventRegister(&ProviderId, tlgEnableCallback, v4, v4 + 4) == 0 )
        EventSetInformation(
          v4[4],
          2,
          v4[1],
          *(unsigned __int16 *)v4[1],
          0,
          *(_QWORD *)&ProviderId.Data1,
          *(_QWORD *)ProviderId.Data4);
    }
  }
  catch ( ... )
  {
    Vml::VmModule<ComputeService::ContainerDefinition::StubDllModule>::Finalize(v3);
    throw;
  }
}

// ==================== 0x180021348: Vml::VmDllModule<ComputeService::ContainerDefinition::StubDllModule>::DllMain(HINSTANCE__ *,ulong,void *) ====================
__int64 __fastcall Vml::VmDllModule<ComputeService::ContainerDefinition::StubDllModule>::DllMain(
        Vml::VmDllModule<ComputeService::ContainerDefinition::StubDllModule> *this,
        HINSTANCE a2,
        int a3,
        void *a4)
{
  try
  {
    if ( a3 != 0 )
    {
      if ( a3 == 1 )
        Vml::VmDllModule<ComputeService::ContainerDefinition::StubDllModule>::AttachToProcess(this, a2);
    }
    else if ( a4 == nullptr )
    {
      Vml::VmModule<ComputeService::ContainerDefinition::StubDllModule>::Finalize(this);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}

