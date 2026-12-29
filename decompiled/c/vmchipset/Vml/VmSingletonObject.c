// Binary: vmchipset.dll
// Group:  Vml/VmSingletonObject.c
// Functions: 2

// ==================== 0x180032c14: Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::OpenSharedInternal(void) ====================
static Vml::VmComClassObject<GuestStateDevice> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::OpenSharedInternal()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  const struct Vml::ExceptionTraceParameters *v2; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  _QWORD *v5; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonInstance == (Vml::VmComClassObject<GuestStateDevice> *)-1LL )
    return (Vml::VmComClassObject<GuestStateDevice> *)v0;
  try
  {
    v0 = operator new(0x70u);
    memset_0(v0, 0, 0x70u);
    v0[1] = &Vml::VmComClassObject<BatteryDevice>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v0 + 4));
    Vml::VmComLockServerImp<1>::VmComLockServerImp<1>((Vml::VmComLockServerImp<1> *)(v0 + 2));
    *v0 = &Vml::VmComClassObject<GuestStateDevice>::`vftable'{for `Vml::VmComObject'};
    v0[2] = &Vml::VmComClassObject<GuestStateDevice>::`vftable';
    *(_QWORD *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8) = &Vml::VmComClassObject<GuestStateDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>'};
    v1 = *(int *)(v0[1] + 4LL);
    *(_DWORD *)((char *)v0 + v1 + 4) = v1 - 24;
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8));
    v5 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           (unsigned __int16)&`Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v5;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000) != 0 )
      VmlDebugTrace(
        0x4000,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class GuestStateDevice>,class Vml::VmComClassObject<class Gue"
        "stStateDevice> >::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonInstance = (Vml::VmComClassObject<GuestStateDevice> *)v0;
  return (Vml::VmComClassObject<GuestStateDevice> *)v0;
}

// ==================== 0x180033538: Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<class GuestStateDevice>, class Vml::VmComClassObject<class GuestStateDevice>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<class GuestStateDevice>, class Vml::VmComClassObject<class GuestStateDevice>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<GuestStateDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonInstance
                                                   + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<class GuestStateDevice>, class Vml::VmComClassObject<class GuestStateDevice>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonLock);
}

