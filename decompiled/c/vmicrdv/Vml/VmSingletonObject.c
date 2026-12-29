// Binary: vmicrdv.dll
// Group:  Vml/VmSingletonObject.c
// Functions: 2

// ==================== 0x1800118f8: Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::OpenSharedInternal(void) ====================
static Vml::VmComClassObject<ICRdvVdevDevice> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::OpenSharedInternal()
{
  Vml::VmComClassObject<ICRdvVdevDevice> *v0; // rbx
  _QWORD *v1; // rdi
  wil *v2; // rcx
  __int64 v3; // rcx
  const type_info *v4; // rdx
  const char *v6; // r9
  signed int v7; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::gm_SingletonInstance == (Vml::VmComClassObject<ICRdvVdevDevice> *)-1LL )
    return v0;
  try
  {
    v1 = operator new(0x70u);
    memset_0(v1, 0, 0x70u);
    v1[1] = &Vml::VmComClassObject<ICRdvVdevDevice>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v1 + 4));
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v2);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
    {
      v8[2] = 357;
      v8[1] = "Vml::VmSingletonObject<class Vml::VmComClassObject<class ICRdvVdevDevice>,class Vml::VmComClassObject<clas"
              "s ICRdvVdevDevice> >::OpenSharedInternal";
      v8[0] = L"Caught exception";
      VmlDebugTraceWithError(0x4000u, (__int64)v8, v7);
    }
    if ( v7 >= 0 )
    {
      v0 = nullptr;
LABEL_10:
      Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::gm_SingletonInstance = v0;
      return v0;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class ICRdvVdevDevice>,class Vml::VmComClassObject<class ICRd"
        "vVdevDevice> >::OpenSharedInternal");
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
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModules.h",
      v6);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, __int64))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 16LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    1);
  *v1 = &Vml::VmComClassObject<ICRdvVdevDevice>::`vftable'{for `Vml::VmComObject'};
  v1[2] = &Vml::VmComClassObject<ICRdvVdevDevice>::`vftable';
  *(_QWORD *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8) = &Vml::VmComClassObject<ICRdvVdevDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>'};
  v3 = *(int *)(v1[1] + 4LL);
  v4 = (const type_info *)(unsigned int)(v3 - 24);
  *(_DWORD *)((char *)v1 + v3 + 4) = (_DWORD)v4;
  v0 = (Vml::VmComClassObject<ICRdvVdevDevice> *)v1;
  Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8), v4);
  goto LABEL_10;
}

// ==================== 0x180011b54: Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<class ICRdvVdevDevice>, class Vml::VmComClassObject<class ICRdvVdevDevice>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<class ICRdvVdevDevice>, class Vml::VmComClassObject<class ICRdvVdevDevice>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<ICRdvVdevDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::gm_SingletonInstance
                                                  + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<class ICRdvVdevDevice>, class Vml::VmComClassObject<class ICRdvVdevDevice>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<ICRdvVdevDevice>,Vml::VmComClassObject<ICRdvVdevDevice>>::gm_SingletonLock);
}

