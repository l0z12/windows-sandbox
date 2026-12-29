// Binary: vmuidevices.dll
// Group:  NamedPipeListenerEventsProxy.c
// Functions: 6

// ==================== 0x18002d1a8: NamedPipeListenerEventsProxy<SynthRdpDevice>::~NamedPipeListenerEventsProxy<SynthRdpDevice>(void) ====================
void __fastcall NamedPipeListenerEventsProxy<SynthRdpDevice>::~NamedPipeListenerEventsProxy<SynthRdpDevice>(
        NamedPipeListenerEventsProxy<SynthRdpDevice> *this)
{
  Vml::VmReferencePtr<RdpEncoder,Vml::VmWeakReferenceTraits>::~VmReferencePtr<RdpEncoder,Vml::VmWeakReferenceTraits>((NamedPipeListenerEventsProxy<SynthRdpDevice> *)((char *)this + 32));
  Vml::VmComLockServerImp<0>::~VmComLockServerImp<0>((NamedPipeListenerEventsProxy<SynthRdpDevice> *)((char *)this + 24));
}

// ==================== 0x18002f090: NamedPipeListenerEventsProxy<RdpEncoder>::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall NamedPipeListenerEventsProxy<RdpEncoder>::InnerQueryInterface(
        unsigned __int64 this,
        const _GUID *a2,
        void **a3)
{
  int v3; // r9d
  __int64 v6; // rax
  __int64 v7; // r9
  void *v8; // rcx

  v3 = 0;
  if ( a3 == nullptr )
    return 2147500035LL;
  v6 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v6 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  LOBYTE(v3) = v6 == 0;
  v7 = (unsigned int)-v3;
  v8 = (void *)(this & -(__int64)((_DWORD)v7 != 0));
  *a3 = v8;
  if ( (this & -(__int64)((_DWORD)v7 != 0)) == 0 )
    return 2147500034LL;
  (*(void (__fastcall **)(void *, const _GUID *, void **, __int64))(*(_QWORD *)v8 + 8LL))(v8, a2, a3, v7);
  return 0;
}

// ==================== 0x18002f340: NamedPipeListenerEventsProxy<SynthRdpDevice>::OnConnectionEstablished(void *) ====================
void __fastcall NamedPipeListenerEventsProxy<SynthRdpDevice>::OnConnectionEstablished(SynthRdpDevice **this, void *a2)
{
  if ( Vml::VmSharableObject::TryIncrementUserCount(
         (SynthRdpDevice *)((char *)*(this + 1) + *(int *)(*((_QWORD *)*(this + 1) + 1) + 4LL) + 8),
         nullptr) != 0 )
  {
    SynthRdpDevice::OnNamedPipeConnectionEstablished(*(this + 1), a2);
    Vml::VmSharableObject::DecrementUserCount((SynthRdpDevice *)((char *)*(this + 1)
                                                               + *(int *)(*((_QWORD *)*(this + 1) + 1) + 4LL)
                                                               + 8));
  }
}

// ==================== 0x18002f3b0: NamedPipeListenerEventsProxy<RdpEncoder>::OnListenerError(long) ====================
void __fastcall NamedPipeListenerEventsProxy<RdpEncoder>::OnListenerError(
        NamedPipeListenerEventsProxy<RdpEncoder> *this,
        unsigned int a2)
{
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    VmlDebugTrace(0x40DAu, L"RDP listener has reported an error: 0x%x", a2);
}

// ==================== 0x18002faa0: NamedPipeListenerEventsProxy<RdpEncoder>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall NamedPipeListenerEventsProxy<RdpEncoder>::QueryInterface(
        NamedPipeListenerEventsProxy<RdpEncoder> *this,
        const _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  char *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (char *)this - 24;
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return NamedPipeListenerEventsProxy<RdpEncoder>::InnerQueryInterface((unsigned __int64)v4, a2, a3);
}

// ==================== 0x180036160: NamedPipeListenerEventsProxy<RdpEncoder>::OnConnectionEstablished(void *) ====================
void __fastcall NamedPipeListenerEventsProxy<RdpEncoder>::OnConnectionEstablished(RdpEncoder **this, void *a2)
{
  if ( Vml::VmSharableObject::TryIncrementUserCount(
         (RdpEncoder *)((char *)*(this + 1) + *(int *)(*((_QWORD *)*(this + 1) + 1) + 4LL) + 8),
         nullptr) != 0 )
  {
    RdpEncoder::OnNamedPipeConnectionEstablished(*(this + 1), a2);
    Vml::VmSharableObject::DecrementUserCount((RdpEncoder *)((char *)*(this + 1)
                                                           + *(int *)(*((_QWORD *)*(this + 1) + 1) + 4LL)
                                                           + 8));
  }
}

