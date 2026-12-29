// Binary: vmicrdv.dll
// Group:  Vml/VmDllModule.c
// Functions: 2

// ==================== 0x180012ac4: Vml::VmDllModule<ICRdvVdevModule>::AttachToProcess(HINSTANCE__ *) ====================
void __fastcall Vml::VmDllModule<ICRdvVdevModule>::AttachToProcess(
        Vml::VmDllModule<ICRdvVdevModule> *this,
        HINSTANCE a2)
{
  ULONGLONG *p_Data1; // rbx
  Vml::VmModule<ICRdvVdevModule> *v3; // rcx
  void *v4; // rax
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rbx
  __int64 (*v6)(void); // rax
  __int64 v7; // rax
  const struct wil::FailureInfo *v8; // rdx
  _BYTE v9[160]; // [rsp+30h] [rbp-B8h] BYREF

  Vml::VmModuleBase::gm_ModuleBase = (struct Vml::VmModuleBase *)&g_ICRdvVdevModule;
  VmlDebugSetDefaultTraceFilter();
  try
  {
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    if ( wil::details::g_pfnLoggingCallback != 0
      && (void (__fastcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback != VmlpTraceWilFailure )
    {
      memset_0(v9, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v9, v8);
    }
    wil::details::g_pfnLoggingCallback = (__int64)VmlpTraceWilFailure;
    p_Data1 = (ULONGLONG *)&ProviderId->Data1;
    if ( ProviderId == nullptr )
    {
      p_Data1 = (ULONGLONG *)&g_ICRdvVmlEtwTrace;
      ProviderId = (LPCGUID)&g_ICRdvVmlEtwTrace;
    }
    Vml::VmpModuleInfo::Initalize();
    if ( EventRegister((LPCGUID)p_Data1, VmlEtwTraceFilterCallback, nullptr, p_Data1 + 2) == 0 )
    {
      _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
      g_VmlEtwTrace = (_VML_ETW_TRACE *)p_Data1;
      g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
    }
    if ( ((__int64 (__fastcall *)(void ***))g_ICRdvVdevModule[6])(&g_ICRdvVdevModule) != 0 )
    {
      v4 = (void *)((__int64 (__fastcall *)(void ***))g_ICRdvVdevModule[5])(&g_ICRdvVdevModule);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(v4);
    }
    for ( i = &g_ICRdvVdevObjectMap; *i != nullptr; i += 6 )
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
    Vml::VmModule<ICRdvVdevModule>::Finalize(v3);
    throw;
  }
}

// ==================== 0x180012e60: Vml::VmDllModule<ICRdvVdevModule>::DllMain(HINSTANCE__ *,ulong,void *) ====================
__int64 __fastcall Vml::VmDllModule<ICRdvVdevModule>::DllMain(
        Vml::VmDllModule<ICRdvVdevModule> *this,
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
        Vml::VmDllModule<ICRdvVdevModule>::AttachToProcess(this, a2);
    }
    else if ( a4 == nullptr )
    {
      v4 = &g_ICRdvVdevObjectMap;
      if ( g_ICRdvVdevObjectMap != nullptr )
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
      Vml::VmModule<ICRdvVdevModule>::Finalize(this);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}

