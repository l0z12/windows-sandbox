// Binary: vmuidevices.dll
// Group:  Vml/VmDispatchContextWithParams.c
// Functions: 3

// ==================== 0x180006338: Vml::VmDispatchContextWithParams<void,>::VmDispatchContextWithParams<void,>(Vml::VmDelegate *) ====================
// Hidden C++ exception states: #wind=1
struct Vml::VmDispatchContextWithParams<void, > *__fastcall Vml::VmDispatchContextWithParams<void,>::VmDispatchContextWithParams<void,>(
        Vml::VmDispatchContextWithParams<void, > *this,
        struct Vml::VmDelegate *a2)
{
  Vml::VmDispatchContext::VmDispatchContext(this, a2);
  *(_QWORD *)this = &Vml::VmDispatchContextWithParams<void,>::`vftable';
  std::promise<void>::promise<void>((Vml::VmDispatchContextWithParams<void, > *)((char *)this + 48));
  return this;
}

// ==================== 0x18000c6ec: Vml::VmDispatchContextWithParams<void,VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::~VmDispatchContextWithParams<void,VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(void) ====================
void __fastcall Vml::VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>::~VmDispatchContextWithParams<void,enum VmInputDeviceEvents<SynthKeyboardDevice>::EventType,unsigned __int64>(
        Vml::VmSharableObject **this)
{
  std::promise<void>::~promise<void>((std::promise<void> *)(this + 6));
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(this + 2);
}

// ==================== 0x180038d10: Vml::VmDispatchContextWithParams<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmDispatchContextWithParams<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>(void) ====================
void __fastcall Vml::VmDispatchContextWithParams<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::~VmDispatchContextWithParams<void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>(
        Vml::VmSharableObject **this)
{
  Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>(this + 9);
  std::promise<void>::~promise<void>((std::promise<void> *)(this + 6));
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(this + 2);
}

