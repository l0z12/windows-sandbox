// Binary: VmComputeAgent.exe
// Group:  Vml/VmExeModule.c
// Functions: 3

// ==================== 0x140007808: Vml::VmExeModule<GuestComputeServiceModule>::~VmExeModule<GuestComputeServiceModule>(void) ====================
void __fastcall Vml::VmExeModule<GuestComputeServiceModule>::~VmExeModule<GuestComputeServiceModule>(
        struct _RTL_CRITICAL_SECTION *this)
{
  DeleteCriticalSection(this + 1);
}

// ==================== 0x14003dfa0: Vml::VmExeModule<GuestComputeServiceModule>::PrepareToRun(void) ====================
void __fastcall Vml::VmExeModule<GuestComputeServiceModule>::PrepareToRun(
        Vml::VmExeModule<GuestComputeServiceModule> *this)
{
  try
  {
    GuestComputeServiceModule::PrepareToRunSelf(this);
  }
  catch ( ... )
  {
    GuestComputeServiceModule::CleanUpFromRunSelf(this);
    throw;
  }
}

// ==================== 0x14003e318: Vml::VmExeModule<GuestComputeServiceModule>::Run(int) ====================
__int64 __fastcall Vml::VmExeModule<GuestComputeServiceModule>::Run(HANDLE *this)
{
  WCHAR *ServiceName; // rax
  SERVICE_STATUS_HANDLE v3; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    ServiceName = Vml::VmServiceModule<GuestComputeServiceModule>::GetServiceName((Vml::VmServiceModule<GuestComputeServiceModule> *)this);
    v3 = RegisterServiceCtrlHandlerExW(
           ServiceName,
           (LPHANDLER_FUNCTION_EX)Vml::VmServiceModule<GuestComputeServiceModule>::ServiceHandlerEx,
           this);
    *(this + 17) = v3;
    if ( v3 == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xC0C,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v4);
    Vml::VmServiceModule<GuestComputeServiceModule>::SetServiceState(
      (Vml::VmServiceModule<class GuestComputeServiceModule> *)this,
      2,
      0);
    Vml::VmExeModule<GuestComputeServiceModule>::PrepareToRun((Vml::VmExeModule<GuestComputeServiceModule> *)this);
    if ( *((_DWORD *)this + 27) == 2 )
      Vml::VmServiceModule<GuestComputeServiceModule>::SetServiceState(
        (Vml::VmServiceModule<class GuestComputeServiceModule> *)this,
        4,
        0);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC002u) != 0 )
      VmlDebugTrace(0xC002u, L"Waiting for quit event...\n");
    WaitForSingleObject(*(this + 11), 0xFFFFFFFF);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC002u) != 0 )
      VmlDebugTrace(0xC002u, L"Quit event signaled - main message loop terminated.\n");
  }
  catch ( ... )
  {
    Vml::VmServiceModule<GuestComputeServiceModule>::CleanUpFromRun((Vml::VmServiceModule<GuestComputeServiceModule> *)this);
    throw;
  }
  GuestComputeServiceModule::CleanUpFromRunSelf((GuestComputeServiceModule *)this);
  Vml::VmServiceModule<GuestComputeServiceModule>::SetServiceState(
    (Vml::VmServiceModule<class GuestComputeServiceModule> *)this,
    1,
    0);
  return 0;
}

