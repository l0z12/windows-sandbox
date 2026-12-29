// Binary: vmchipset.dll
// Group:  Vml/VmComSingletonObject.c
// Functions: 4

// ==================== 0x180031eb8: Vml::VmComSingletonObject<Vml::VmComClassObject<GuestStateDevice>>::CreateInstance(void) ====================
static Vml::VmComClassObject<GuestStateDevice> *Vml::VmComSingletonObject<Vml::VmComClassObject<GuestStateDevice>>::CreateInstance()
{
  Vml::VmComClassObject<GuestStateDevice> *v0; // rbx
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryIncrementUserCount(
         (Vml::VmComClassObject<GuestStateDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonInstance
                                                   + *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonInstance
                                                              + 1)
                                                            + 4LL)
                                                   + 8),
         nullptr) )
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonInstance;
  }
  else
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::gm_SingletonLock);
  if ( v0 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)0x8007000ELL,
      v2);
  return v0;
}

// ==================== 0x180032260: Vml::VmComSingletonObject<Vml::VmComClassObject<GuestStateDevice>>::CreateUnknown(void) ====================
static IUnknown *__fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<GuestStateDevice>>::CreateUnknown()
{
  Vml::VmComClassObject<GuestStateDevice> *Instance; // rax

  Instance = Vml::VmComSingletonObject<Vml::VmComClassObject<GuestStateDevice>>::CreateInstance();
  return (IUnknown *)(((unsigned __int64)Instance + 16) & -(__int64)(Instance != nullptr));
}

// ==================== 0x180033340: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<GuestStateDevice>>::UnprepareSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<GuestStateDevice>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<GuestStateDevice>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<class GuestStateDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x180033358: Vml::VmComSingletonObject<Vml::VmComClassObject<GuestStateDevice>>::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<GuestStateDevice>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<class GuestStateDevice>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>::UnprepareSelf(this);
}

