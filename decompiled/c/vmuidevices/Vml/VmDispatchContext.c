// Binary: vmuidevices.dll
// Group:  Vml/VmDispatchContext.c
// Functions: 3

// ==================== 0x180003468: Vml::VmDispatchContext::Invoke(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmDispatchContext::Invoke(Vml::VmDispatchContext *this)
{
  Vml::VmSharableObject *v2; // rcx
  struct Vml::VmModuleBase *ModuleBase; // rax

  (*(void (__fastcall **)(_QWORD, Vml::VmDispatchContext *))(**((_QWORD **)this + 2) + 48LL))(
    *((_QWORD *)this + 2),
    this);
  v2 = *((Vml::VmSharableObject **)this + 2);
  *((_QWORD *)this + 2) = 0;
  if ( v2 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v2);
  ModuleBase = Vml::VmModuleBase::GetModuleBase();
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)ModuleBase + 32LL))(ModuleBase, 0);
}

// ==================== 0x180006478: Vml::VmDispatchContext::VmDispatchContext(Vml::VmDelegate *) ====================
Vml::VmDispatchContext *__fastcall Vml::VmDispatchContext::VmDispatchContext(
        Vml::VmDispatchContext *this,
        struct Vml::VmDelegate *a2)
{
  *(_QWORD *)this = &Vml::VmDispatchContext::`vftable';
  Vml::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>(
    (Vml::VmDispatchContext *)((char *)this + 16),
    a2);
  return this;
}

// ==================== 0x1800110f8: Vml::VmDispatchContext::~VmDispatchContext(void) ====================
void __fastcall Vml::VmDispatchContext::~VmDispatchContext(Vml::VmSharableObject **this)
{
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(this + 2);
}

