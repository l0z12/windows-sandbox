// Binary: vmsmb.dll
// Group:  Vml/VmSingletonObject.c
// Functions: 6

// ==================== 0x18002aca0: Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::OpenSharedInternal(void) ====================
static Vml::VmComClassObject<VSmb> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::OpenSharedInternal()
{
  Vml::VmComClassObject<VSmb> *v0; // rbx
  _QWORD *v1; // rdi
  wil *v2; // rcx
  __int64 v3; // rcx
  const type_info *v4; // rdx
  const char *v6; // r9
  signed int v7; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance == (Vml::VmComClassObject<VSmb> *)-1LL )
    return v0;
  try
  {
    v1 = operator new(0x70u);
    memset_0(v1, 0, 0x70u);
    v1[1] = &VMBusPipeIOTracer::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v1 + 4));
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v2);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
    {
      v8[2] = 357;
      v8[1] = "Vml::VmSingletonObject<class Vml::VmComClassObject<class VSmb>,class Vml::VmComClassObject<class VSmb> >::"
              "OpenSharedInternal";
      v8[0] = L"Caught exception";
      VmlDebugTraceWithError(0x4000u, (__int64)v8, v7);
    }
    if ( v7 >= 0 )
    {
      v0 = nullptr;
LABEL_10:
      Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance = v0;
      return v0;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class VSmb>,class Vml::VmComClassObject<class VSmb> >::OpenSharedInternal");
    return nullptr;
  }
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (unsigned int)"onecore\\vm\\common\\vml\\VmModules.h",
      v6);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, __int64))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 16LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    1);
  *v1 = &Vml::VmComClassObject<VSmb>::`vftable'{for `Vml::VmComObject'};
  v1[2] = &Vml::VmComClassObject<VSmb>::`vftable';
  *(_QWORD *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8) = &Vml::VmComClassObject<VSmb>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>'};
  v3 = *(int *)(v1[1] + 4LL);
  v4 = (const type_info *)(unsigned int)(v3 - 24);
  *(_DWORD *)((char *)v1 + v3 + 4) = (_DWORD)v4;
  v0 = (Vml::VmComClassObject<VSmb> *)v1;
  Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8), v4);
  goto LABEL_10;
}

// ==================== 0x18002af84: Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<VSmb>, class Vml::VmComClassObject<VSmb>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<VSmb>, class Vml::VmComClassObject<VSmb>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<VSmb> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance
                                       + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<VSmb>, class Vml::VmComClassObject<VSmb>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonLock);
}

// ==================== 0x1800379f4: Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::OpenSharedInternal(void) ====================
static VMBusPipeIOStats *__fastcall Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::OpenSharedInternal()
{
  _QWORD *v0; // rbx
  __int64 v1; // rcx
  __int64 v2; // rcx
  const type_info *v3; // rdx
  wil *v4; // rcx
  signed int v6; // ebx
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v8; // [rsp+58h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance == (VMBusPipeIOStats *)-1LL )
    return (VMBusPipeIOStats *)v0;
  try
  {
    v0 = operator new(0x78u);
    memset_0(v0, 0, 0x78u);
    v0[1] = &VMBusPipeIOStats::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v0 + 5));
    *v0 = &Vml::VmPerfCounterSet<VMBusPipeIOStats>::`vftable'{for `IStatisticsRegistrar'};
    *(_QWORD *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8) = &Vml::VmPerfCounterSet<VMBusPipeIOStats>::`vftable'{for `Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>'};
    v1 = *(int *)(v0[1] + 4LL);
    *(_DWORD *)((char *)v0 + v1 + 4) = v1 - 32;
    v0[2] = &VMBusPipeIOCounterSetInfo;
    v0[3] = -1;
    *v0 = &VMBusPipeIOStats::`vftable'{for `IStatisticsRegistrar'};
    *(_QWORD *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8) = &VMBusPipeIOStats::`vftable'{for `Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>'};
    v2 = *(int *)(v0[1] + 4LL);
    v3 = (const type_info *)(unsigned int)(v2 - 32);
    *(_DWORD *)((char *)v0 + v2 + 4) = (_DWORD)v3;
    Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8), v3);
    v8 = v0;
  }
  catch ( ... )
  {
    v6 = wil::ResultFromCaughtException(v4);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
    {
      v7[2] = 357;
      v7[1] = "Vml::VmSingletonObject<class VMBusPipeIOStats,class VMBusPipeIOStats>::OpenSharedInternal";
      v7[0] = L"Caught exception";
      VmlDebugTraceWithError(0x4000u, (__int64)v7, v6);
    }
    if ( v6 >= 0 )
    {
      v0 = v8;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class VMBusPipeIOStats,class VMBusPipeIOStats>::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance = (VMBusPipeIOStats *)v0;
  return (VMBusPipeIOStats *)v0;
}

// ==================== 0x180037b10: Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::OpenSharedInternal(void) ====================
static VMBusPipeIOTracer *__fastcall Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::OpenSharedInternal()
{
  unsigned int *v0; // rbx
  __int64 v1; // rcx
  const type_info *v2; // rdx
  wil *v3; // rcx
  signed int v5; // ebx
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int *v7; // [rsp+58h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance == (unsigned int *)-1LL )
    return (VMBusPipeIOTracer *)v0;
  try
  {
    v0 = (unsigned int *)operator new(0x68u);
    memset_0(v0 + 2, 0, 0x60u);
    *(_QWORD *)v0 = &VMBusPipeIOTracer::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v0 + 6));
    *(_QWORD *)((char *)v0 + *(int *)(*(_QWORD *)v0 + 4LL)) = &Vml::VmTraceProvider<VMBusPipeIOTracer>::`vftable';
    *(unsigned int *)((char *)v0 + *(int *)(*(_QWORD *)v0 + 4LL) - 4) = *(_DWORD *)(*(_QWORD *)v0 + 4LL) - 24;
    *((_QWORD *)v0 + 1) = &dword_180057548;
    *(_QWORD *)((char *)v0 + *(int *)(*(_QWORD *)v0 + 4LL)) = &VMBusPipeIOTracer::`vftable';
    v1 = *(int *)(*(_QWORD *)v0 + 4LL);
    v2 = (const type_info *)(unsigned int)(v1 - 24);
    *(unsigned int *)((char *)v0 + v1 - 4) = (unsigned int)v2;
    Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)((char *)v0 + *(int *)(*(_QWORD *)v0 + 4LL)), v2);
    v7 = v0;
  }
  catch ( ... )
  {
    v5 = wil::ResultFromCaughtException(v3);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
    {
      v6[2] = 357;
      v6[1] = "Vml::VmSingletonObject<class VMBusPipeIOTracer,class VMBusPipeIOTracer>::OpenSharedInternal";
      v6[0] = L"Caught exception";
      VmlDebugTraceWithError(0x4000u, (__int64)v6, v5);
    }
    if ( v5 >= 0 )
    {
      v0 = v7;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class VMBusPipeIOTracer,class VMBusPipeIOTracer>::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance = v0;
  return (VMBusPipeIOTracer *)v0;
}

// ==================== 0x1800399dc: Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::UnprepareSelf(
        Vml::VmSingletonObject<class VMBusPipeIOStats, class VMBusPipeIOStats> *this)
{
  Vml::VmSingletonObject<class VMBusPipeIOStats, class VMBusPipeIOStats> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance != nullptr )
    v2 = (VMBusPipeIOStats *)((char *)Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance + 8);
  if ( (Vml::VmSingletonObject<class VMBusPipeIOStats, class VMBusPipeIOStats> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonLock);
}

// ==================== 0x180039a38: Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::UnprepareSelf(
        Vml::VmSingletonObject<class VMBusPipeIOTracer, class VMBusPipeIOTracer> *this)
{
  EnterCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonLock);
  if ( (unsigned int *)((char *)this - 16) == Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance )
    Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonLock);
}

