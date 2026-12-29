// Binary: vmchipset.dll
// Group:  Vml/VmComClassObject.c
// Functions: 2

// ==================== 0x180031464: Vml::VmComClassObject<GuestStateDevice>::~VmComClassObject<GuestStateDevice>(void) ====================
void __fastcall Vml::VmComClassObject<GuestStateDevice>::~VmComClassObject<GuestStateDevice>(
        Vml::VmComClassObject<GuestStateDevice> *this)
{
  Vml::VmComLockServerImp<1> *v2; // rcx
  __int64 v3; // rdx

  *(_QWORD *)this = &Vml::VmComClassObject<GuestStateDevice>::`vftable'{for `Vml::VmComObject'};
  v2 = (Vml::VmComClassObject<GuestStateDevice> *)((char *)this + 16);
  *(_QWORD *)v2 = &Vml::VmComClassObject<GuestStateDevice>::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComClassObject<GuestStateDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<GuestStateDevice>,Vml::VmComClassObject<GuestStateDevice>>'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 24;
  Vml::VmComLockServerImp<1>::~VmComLockServerImp<1>(v2);
}

// ==================== 0x180031b70: Vml::VmComClassObject<GuestStateDevice>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<GuestStateDevice>::CreateInstance(
        Vml::VmComClassObject<GuestStateDevice> *this,
        IUnknown *a2,
        const _GUID *a3,
        void **a4)
{
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a4 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC88,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)0x80004003LL,
      v5);
  *a4 = nullptr;
  *a4 = Vml::VmComMultiInstanceObject<GuestStateDevice>::CreateInstanceEx<>(a2, a3);
  return 0;
}

