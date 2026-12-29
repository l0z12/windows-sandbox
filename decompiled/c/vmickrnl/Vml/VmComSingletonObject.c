// Binary: vmickrnl.dll
// Group:  Vml/VmComSingletonObject.c
// Functions: 5

// ==================== 0x1800144b0: Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::CreateUnknown(void) ====================
static IUnknown *Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::CreateUnknown()
{
  Vml::VmComClassObject<VmKernelIntVDev> *v0; // r8
  __int64 v1; // r10
  signed __int64 v2; // rax
  signed __int64 v3; // r11
  Vml::VmComClassObject<VmKernelIntVDev> *v4; // rbx
  int v5; // edx
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v10; // [rsp+30h] [rbp+8h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>,Vml::VmComClassObject<VmKernelIntVDev>>::gm_SingletonLock);
  v0 = Vml::VmSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>,Vml::VmComClassObject<VmKernelIntVDev>>::gm_SingletonInstance;
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>,Vml::VmComClassObject<VmKernelIntVDev>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v1 = *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>,Vml::VmComClassObject<VmKernelIntVDev>>::gm_SingletonInstance
                  + 1)
                + 4LL);
    v2 = *(_QWORD *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>,Vml::VmComClassObject<VmKernelIntVDev>>::gm_SingletonInstance
                   + v1
                   + 24);
    while ( 1 )
    {
      v3 = v2;
      if ( (v2 & 0x7000000) == 0x2000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xCD5,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      HIDWORD(v10) = HIDWORD(v2);
      if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
        break;
      LODWORD(v10) = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)((char *)v0 + v1 + 24), v10, v2);
      if ( v2 == v3 )
      {
        v4 = Vml::VmSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>,Vml::VmComClassObject<VmKernelIntVDev>>::gm_SingletonInstance;
        goto LABEL_9;
      }
    }
  }
  v4 = Vml::VmSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>,Vml::VmComClassObject<VmKernelIntVDev>>::OpenSharedInternal();
LABEL_9:
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>,Vml::VmComClassObject<VmKernelIntVDev>>::gm_SingletonLock);
  if ( v4 == nullptr )
  {
    v7 = wil::verify_hresult<long>((wil *)0x8007000ELL, v5);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)v7,
      v8);
  }
  return (IUnknown *)((char *)v4 + 16);
}

// ==================== 0x1800153e0: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::QuiesceSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::QuiesceSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::QuiesceSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VmKernelIntVDev>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x1800153f8: Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::QuiesceSelf(void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::QuiesceSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VmKernelIntVDev>> *this,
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

// ==================== 0x1800158a0: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::UnprepareSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VmKernelIntVDev>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x1800158b8: Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VmKernelIntVDev>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<VmKernelIntVDev>,Vml::VmComClassObject<VmKernelIntVDev>>::UnprepareSelf(this);
}

