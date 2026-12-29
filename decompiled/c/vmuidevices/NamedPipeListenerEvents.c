// Binary: vmuidevices.dll
// Group:  NamedPipeListenerEvents.c
// Functions: 1

// ==================== 0x18002ae84: NamedPipeListenerEvents::CreateProxy<SynthRdpDevice>(SynthRdpDevice *) ====================
// Hidden C++ exception states: #wind=1
struct NamedPipeListenerEventsProxy<SynthRdpDevice> **__fastcall NamedPipeListenerEvents::CreateProxy<SynthRdpDevice>(
        struct NamedPipeListenerEventsProxy<SynthRdpDevice> **a1,
        SynthRdpDevice *a2)
{
  struct NamedPipeListenerEventsProxy<SynthRdpDevice> *v3; // rax
  struct NamedPipeListenerEventsProxy<SynthRdpDevice> *v4; // rcx
  SynthRdpDevice *v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = a2;
  *a1 = nullptr;
  *a1 = nullptr;
  v3 = Vml::VmComMultiInstanceObject<NamedPipeListenerEventsProxy<SynthRdpDevice>>::CreateInstance<SynthRdpDevice * &>(&v6);
  v4 = *a1;
  *a1 = v3;
  if ( v4 != nullptr )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v4 + 3) + 16LL))((__int64)v4 + 24);
  return a1;
}

