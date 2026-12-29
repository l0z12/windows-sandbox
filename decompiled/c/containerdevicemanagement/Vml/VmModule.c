// Binary: containerdevicemanagement.dll
// Group:  Vml/VmModule.c
// Functions: 2

// ==================== 0x18000df40: Vml::VmModule<ComputeService::ContainerDefinition::StubDllModule>::GetTelemetryProviderGuid(void) ====================
const _GUID *__fastcall Vml::VmModule<ComputeService::ContainerDefinition::StubDllModule>::GetTelemetryProviderGuid(
        Vml::VmModule<class ComputeService::ContainerDefinition::StubDllModule> *this)
{
  return nullptr;
}

// ==================== 0x18002152c: Vml::VmModule<ComputeService::ContainerDefinition::StubDllModule>::Finalize(void) ====================
void __fastcall Vml::VmModule<ComputeService::ContainerDefinition::StubDllModule>::Finalize(
        Vml::VmModule<ComputeService::ContainerDefinition::StubDllModule> *this)
{
  std::_Tree<class std::_Tmap_traits<void *, class Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, class Vml::VmpModuleInfo>>, 0>> *v1; // rbx
  __int64 v2; // rax
  REGHANDLE v3; // rcx

  Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero();
  if ( g_VmlEtwTrace != nullptr )
  {
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    EventUnregister(*((_QWORD *)g_VmlEtwTrace + 2));
    AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    v1 = Vml::VmpModuleInfo::gm_ModuleInfoMap;
    if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
    {
      std::map<void *,Vml::VmpModuleInfo>::~map<void *,Vml::VmpModuleInfo>(Vml::VmpModuleInfo::gm_ModuleInfoMap);
      operator delete(v1, 0x10u);
    }
    Vml::VmpModuleInfo::gm_ModuleInfoMap = nullptr;
    ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    g_VmlEtwTrace = nullptr;
  }
  if ( ((__int64 (__fastcall *)(void ***))ComputeService::ContainerDefinition::g_Module[6])(&ComputeService::ContainerDefinition::g_Module) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(void ***))ComputeService::ContainerDefinition::g_Module[5])(&ComputeService::ContainerDefinition::g_Module);
    v3 = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 32) = 0;
    *(_DWORD *)v2 = 0;
    EventUnregister(v3);
  }
  Vml::VmModuleBase::gm_ModuleBase = nullptr;
}

