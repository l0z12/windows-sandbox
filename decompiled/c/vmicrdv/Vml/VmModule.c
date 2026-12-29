// Binary: vmicrdv.dll
// Group:  Vml/VmModule.c
// Functions: 1

// ==================== 0x1800130a0: Vml::VmModule<ICRdvVdevModule>::Finalize(void) ====================
void __fastcall Vml::VmModule<ICRdvVdevModule>::Finalize(Vml::VmModule<ICRdvVdevModule> *this)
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
  if ( ((__int64 (__fastcall *)(void ***))g_ICRdvVdevModule[6])(&g_ICRdvVdevModule) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(void ***))g_ICRdvVdevModule[5])(&g_ICRdvVdevModule);
    v3 = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 32) = 0;
    *(_DWORD *)v2 = 0;
    EventUnregister(v3);
  }
  Vml::VmModuleBase::gm_ModuleBase = nullptr;
}

