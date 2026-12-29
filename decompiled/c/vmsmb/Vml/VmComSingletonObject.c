// Binary: vmsmb.dll
// Group:  Vml/VmComSingletonObject.c
// Functions: 5

// ==================== 0x18002a870: Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::CreateUnknown(void) ====================
static IUnknown *Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::CreateUnknown()
{
  Vml::VmComClassObject<VSmb> *v0; // rbx
  int v1; // edx
  unsigned int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryAddUser(
         (Vml::VmComClassObject<VSmb> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance
                                       + *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance
                                                  + 1)
                                                + 4LL)
                                       + 8),
         (unsigned int *)Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance
       + 2) )
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonInstance;
  }
  else
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::gm_SingletonLock);
  if ( v0 == nullptr )
  {
    v3 = wil::verify_hresult<long>((wil *)0x8007000ELL, v1);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)v3,
      v4);
  }
  return (IUnknown *)((char *)v0 + 16);
}

// ==================== 0x18002ae00: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::QuiesceSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::QuiesceSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::QuiesceSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VSmb>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x18002ae18: Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::QuiesceSelf(void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::QuiesceSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VSmb>> *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(int *)(*((_QWORD *)this - 2) + 4LL);
  if ( *(_QWORD *)((char *)this + v4 - 8) != 0 )
  {
    if ( (*(_QWORD *)((_BYTE *)this + v4) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x169E,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
    v5 = *(_QWORD *)((char *)this + v4 - 8);
    if ( *(_QWORD *)(v5 + 8) != 0 && (*(_QWORD *)(v5 + 16) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16A3,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
  }
}

// ==================== 0x18002af60: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::UnprepareSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VSmb>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x18002af78: Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VSmb>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VSmb>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<VSmb>,Vml::VmComClassObject<VSmb>>::UnprepareSelf(this);
}

