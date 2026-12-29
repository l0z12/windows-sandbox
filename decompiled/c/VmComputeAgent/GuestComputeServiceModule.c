// Binary: VmComputeAgent.exe
// Group:  GuestComputeServiceModule.c
// Functions: 3

// ==================== 0x140007d64: GuestComputeServiceModule::~GuestComputeServiceModule(void) ====================
void __fastcall GuestComputeServiceModule::~GuestComputeServiceModule(GuestComputeServiceModule *this)
{
  void *v2; // rdi

  *(_QWORD *)this = &GuestComputeServiceModule::`vftable';
  v2 = *((void **)this + 30);
  if ( v2 != nullptr )
  {
    ComputeService::Communication::BridgeClient::~BridgeClient(*((ComputeService::Communication::BridgeClient **)this
                                                               + 30));
    operator delete(v2, 0x140u);
  }
  Vml::VmServiceModule<GuestComputeServiceModule>::~VmServiceModule<GuestComputeServiceModule>((struct _RTL_CRITICAL_SECTION *)this);
}

// ==================== 0x140008c70: GuestComputeServiceModule::CleanUpFromRunSelf(void) ====================
void __fastcall GuestComputeServiceModule::CleanUpFromRunSelf(GuestComputeServiceModule *this)
{
  ComputeService::Communication::BridgeClient *v1; // rbx

  v1 = *((ComputeService::Communication::BridgeClient **)this + 30);
  *((_QWORD *)this + 30) = 0;
  if ( v1 != nullptr )
  {
    ComputeService::Communication::BridgeClient::~BridgeClient(v1);
    operator delete(v1, 0x140u);
  }
  GNSModuleCleanup();
}

// ==================== 0x14000a92c: GuestComputeServiceModule::PrepareToRunSelf(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall GuestComputeServiceModule::PrepareToRunSelf(GuestComputeServiceModule *this)
{
  GuestComputeServiceModule *v1; // rdi
  const char *v2; // r9
  HANDLE EventW; // rax
  const char *v4; // r9
  __int64 *started; // rax
  __int64 v6; // rdx
  ComputeService::Communication::BridgeClient *v7; // rsi
  HKEY v8; // rdi
  int v9; // eax
  unsigned int v10; // [rsp+20h] [rbp-48h]
  _WORD SystemInformation[2]; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-2Ch] BYREF
  HKEY hKey[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v1 = this;
    hKey[1] = nullptr;
    hKey[0] = (HKEY)&ComputeService::ComputeSystemSettingsStore::`vftable';
    if ( ComputeService::MachineLocalSettingsStore::OpenImpl(
           (ComputeService::MachineLocalSettingsStore *)hKey,
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\Containers",
           L"Debug",
           0x20019u) )
    {
      v13 = 0;
      ComputeService::MachineLocalSettingsStore::QueryValue(
        (ComputeService::MachineLocalSettingsStore *)hKey,
        L"BreakOnServiceStart",
        &v13);
      if ( v13 != 0 )
      {
        SystemInformation[0] = 0;
        NtQuerySystemInformation(SystemKernelDebuggerInformation, SystemInformation, 2u, nullptr);
        if ( LOBYTE(SystemInformation[0]) != 0 || NtCurrentPeb()->BeingDebugged != 0 )
          DebugBreak();
      }
    }
    if ( hKey[1] != nullptr )
      RegCloseKey(hKey[1]);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9D,
      (unsigned int)"onecore\\vm\\compute\\service\\guest\\exe\\guestcomputeservicemodule.cpp",
      v2);
    v1 = this;
  }
  try
  {
    EventW = CreateEventW(nullptr, false, false, nullptr);
    *((_QWORD *)v1 + 11) = EventW;
    if ( EventW == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x744,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
        v4);
    RtlSetProcessIsCritical(1u, nullptr, 0);
    RegisterSupportedOrchestrators();
    started = CreateAndStartBridgeClient(hKey);
    v6 = *started;
    *started = 0;
    v7 = *((ComputeService::Communication::BridgeClient **)v1 + 30);
    *((_QWORD *)v1 + 30) = v6;
    if ( v7 != nullptr )
    {
      ComputeService::Communication::BridgeClient::~BridgeClient(v7);
      operator delete(v7, 0x140u);
    }
    v8 = hKey[0];
    if ( hKey[0] != nullptr )
    {
      ComputeService::Communication::BridgeClient::~BridgeClient((ComputeService::Communication::BridgeClient *)hKey[0]);
      operator delete(v8, 0x140u);
    }
    v9 = GNSModuleInit();
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xB4,
        (unsigned int)"onecore\\vm\\compute\\service\\guest\\exe\\guestcomputeservicemodule.cpp",
        (const char *)(unsigned int)v9,
        v10);
  }
  catch ( ... )
  {
    GuestComputeServiceModule::CleanUpFromRunSelf(this);
    throw;
  }
}

