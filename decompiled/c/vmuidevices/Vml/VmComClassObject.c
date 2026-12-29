// Binary: vmuidevices.dll
// Group:  Vml/VmComClassObject.c
// Functions: 20

// ==================== 0x18000c680: Vml::VmComClassObject<VideoSynthDevice>::InnerRelease(void) ====================
unsigned int __fastcall Vml::VmComClassObject<VideoSynthDevice>::InnerRelease(
        Vml::VmComClassObject<VideoSynthDevice> *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (Vml::VmComClassObject<VideoSynthDevice> *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_Release(this, v1);
}

// ==================== 0x18001d01c: Vml::VmComClassObject<InputManager>::~VmComClassObject<InputManager>(void) ====================
void __fastcall Vml::VmComClassObject<InputManager>::~VmComClassObject<InputManager>(
        Vml::VmComClassObject<InputManager> *this)
{
  Vml::VmComLockServerImp<1> *v2; // rcx
  __int64 v3; // rdx

  *(_QWORD *)this = &Vml::VmComClassObject<InputManager>::`vftable'{for `Vml::VmComObject'};
  v2 = (Vml::VmComClassObject<InputManager> *)((char *)this + 16);
  *(_QWORD *)v2 = &Vml::VmComClassObject<InputManager>::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComClassObject<InputManager>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 24;
  Vml::VmComLockServerImp<1>::~VmComLockServerImp<1>(v2);
}

// ==================== 0x18001d068: Vml::VmComClassObject<RdpEncoder>::~VmComClassObject<RdpEncoder>(void) ====================
void __fastcall Vml::VmComClassObject<RdpEncoder>::~VmComClassObject<RdpEncoder>(
        Vml::VmComClassObject<RdpEncoder> *this)
{
  Vml::VmComLockServerImp<1> *v2; // rcx
  __int64 v3; // rdx

  *(_QWORD *)this = &Vml::VmComClassObject<RdpEncoder>::`vftable'{for `Vml::VmComObject'};
  v2 = (Vml::VmComClassObject<RdpEncoder> *)((char *)this + 16);
  *(_QWORD *)v2 = &Vml::VmComClassObject<RdpEncoder>::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComClassObject<RdpEncoder>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 24;
  Vml::VmComLockServerImp<1>::~VmComLockServerImp<1>(v2);
}

// ==================== 0x18001d0b4: Vml::VmComClassObject<SynthKeyboardDevice>::~VmComClassObject<SynthKeyboardDevice>(void) ====================
void __fastcall Vml::VmComClassObject<SynthKeyboardDevice>::~VmComClassObject<SynthKeyboardDevice>(
        Vml::VmComClassObject<SynthKeyboardDevice> *this)
{
  Vml::VmComLockServerImp<1> *v2; // rcx
  __int64 v3; // rdx

  *(_QWORD *)this = &Vml::VmComClassObject<SynthKeyboardDevice>::`vftable'{for `Vml::VmComObject'};
  v2 = (Vml::VmComClassObject<SynthKeyboardDevice> *)((char *)this + 16);
  *(_QWORD *)v2 = &Vml::VmComClassObject<SynthKeyboardDevice>::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComClassObject<SynthKeyboardDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 24;
  Vml::VmComLockServerImp<1>::~VmComLockServerImp<1>(v2);
}

// ==================== 0x18001d100: Vml::VmComClassObject<SynthMouseDevice>::~VmComClassObject<SynthMouseDevice>(void) ====================
void __fastcall Vml::VmComClassObject<SynthMouseDevice>::~VmComClassObject<SynthMouseDevice>(
        Vml::VmComClassObject<SynthMouseDevice> *this)
{
  Vml::VmComLockServerImp<1> *v2; // rcx
  __int64 v3; // rdx

  *(_QWORD *)this = &Vml::VmComClassObject<SynthMouseDevice>::`vftable'{for `Vml::VmComObject'};
  v2 = (Vml::VmComClassObject<SynthMouseDevice> *)((char *)this + 16);
  *(_QWORD *)v2 = &Vml::VmComClassObject<SynthMouseDevice>::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComClassObject<SynthMouseDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 24;
  Vml::VmComLockServerImp<1>::~VmComLockServerImp<1>(v2);
}

// ==================== 0x18001d14c: Vml::VmComClassObject<SynthRdpDevice>::~VmComClassObject<SynthRdpDevice>(void) ====================
void __fastcall Vml::VmComClassObject<SynthRdpDevice>::~VmComClassObject<SynthRdpDevice>(
        Vml::VmComClassObject<SynthRdpDevice> *this)
{
  Vml::VmComLockServerImp<1> *v2; // rcx
  __int64 v3; // rdx

  *(_QWORD *)this = &Vml::VmComClassObject<SynthRdpDevice>::`vftable'{for `Vml::VmComObject'};
  v2 = (Vml::VmComClassObject<SynthRdpDevice> *)((char *)this + 16);
  *(_QWORD *)v2 = &Vml::VmComClassObject<SynthRdpDevice>::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComClassObject<SynthRdpDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 24;
  Vml::VmComLockServerImp<1>::~VmComLockServerImp<1>(v2);
}

// ==================== 0x18001d198: Vml::VmComClassObject<VideoMonitorDevice>::~VmComClassObject<VideoMonitorDevice>(void) ====================
void __fastcall Vml::VmComClassObject<VideoMonitorDevice>::~VmComClassObject<VideoMonitorDevice>(
        Vml::VmComClassObject<VideoMonitorDevice> *this)
{
  Vml::VmComLockServerImp<1> *v2; // rcx
  __int64 v3; // rdx

  *(_QWORD *)this = &Vml::VmComClassObject<VideoMonitorDevice>::`vftable'{for `Vml::VmComObject'};
  v2 = (Vml::VmComClassObject<VideoMonitorDevice> *)((char *)this + 16);
  *(_QWORD *)v2 = &Vml::VmComClassObject<VideoMonitorDevice>::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComClassObject<VideoMonitorDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 24;
  Vml::VmComLockServerImp<1>::~VmComLockServerImp<1>(v2);
}

// ==================== 0x18001d1e4: Vml::VmComClassObject<VideoSynthDevice>::~VmComClassObject<VideoSynthDevice>(void) ====================
void __fastcall Vml::VmComClassObject<VideoSynthDevice>::~VmComClassObject<VideoSynthDevice>(
        Vml::VmComClassObject<VideoSynthDevice> *this)
{
  Vml::VmComLockServerImp<1> *v2; // rcx
  __int64 v3; // rdx

  *(_QWORD *)this = &Vml::VmComClassObject<VideoSynthDevice>::`vftable'{for `Vml::VmComObject'};
  v2 = (Vml::VmComClassObject<VideoSynthDevice> *)((char *)this + 16);
  *(_QWORD *)v2 = &Vml::VmComClassObject<VideoSynthDevice>::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &Vml::VmComClassObject<VideoSynthDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>'};
  v3 = *(int *)(*((_QWORD *)this + 1) + 4LL);
  *(_DWORD *)((char *)this + v3 + 4) = v3 - 24;
  Vml::VmComLockServerImp<1>::~VmComLockServerImp<1>(v2);
}

// ==================== 0x18001d6c0: Vml::VmComClassObject<RdpEncoder>::AddRef(void) ====================
unsigned int __fastcall Vml::VmComClassObject<RdpEncoder>::AddRef(Vml::VmComClassObject<RdpEncoder> *this)
{
  return SynthRdpDevice::InnerAddRef((Vml::VmComClassObject<RdpEncoder> *)((char *)this - 16));
}

// ==================== 0x18001d6d0: Vml::VmComClassObject<InputManager>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<InputManager>::CreateInstance(
        Vml::VmComClassObject<InputManager> *this,
        IUnknown *a2,
        const _GUID *a3,
        void **a4)
{
  const char *v4; // r9
  __int64 result; // rax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC88,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004003LL,
        v6);
    *a4 = nullptr;
    *a4 = Vml::VmComMultiInstanceObject<InputManager>::CreateInstanceEx<>(a2, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC8E,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v4);
  }
  return result;
}

// ==================== 0x18001d730: Vml::VmComClassObject<RdpEncoder>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<RdpEncoder>::CreateInstance(
        Vml::VmComClassObject<RdpEncoder> *this,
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
  *a4 = Vml::VmComMultiInstanceObject<RdpEncoder>::CreateInstanceEx<>(a2, a3);
  return 0;
}

// ==================== 0x18001d790: Vml::VmComClassObject<SynthKeyboardDevice>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<SynthKeyboardDevice>::CreateInstance(
        Vml::VmComClassObject<SynthKeyboardDevice> *this,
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
  *a4 = Vml::VmComMultiInstanceObject<SynthKeyboardDevice>::CreateInstanceEx<>(a2, a3);
  return 0;
}

// ==================== 0x18001d7f0: Vml::VmComClassObject<SynthMouseDevice>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<SynthMouseDevice>::CreateInstance(
        Vml::VmComClassObject<SynthMouseDevice> *this,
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
  *a4 = Vml::VmComMultiInstanceObject<SynthMouseDevice>::CreateInstanceEx<>(a2, a3);
  return 0;
}

// ==================== 0x18001d850: Vml::VmComClassObject<SynthRdpDevice>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<SynthRdpDevice>::CreateInstance(
        Vml::VmComClassObject<SynthRdpDevice> *this,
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
  *a4 = Vml::VmComMultiInstanceObject<SynthRdpDevice>::CreateInstanceEx<>(a2, a3);
  return 0;
}

// ==================== 0x18001d8b0: Vml::VmComClassObject<VideoMonitorDevice>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<VideoMonitorDevice>::CreateInstance(
        Vml::VmComClassObject<VideoMonitorDevice> *this,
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
  *a4 = Vml::VmComMultiInstanceObject<VideoMonitorDevice>::CreateInstanceEx<>(a2, a3);
  return 0;
}

// ==================== 0x18001d910: Vml::VmComClassObject<VideoSynthDevice>::CreateInstance(IUnknown *,_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<VideoSynthDevice>::CreateInstance(
        Vml::VmComClassObject<VideoSynthDevice> *this,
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
  *a4 = Vml::VmComMultiInstanceObject<VideoSynthDevice>::CreateInstanceEx<>(a2, a3);
  return 0;
}

// ==================== 0x18001e070: Vml::VmComClassObject<VideoMonitorDevice>::InnerQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<VideoMonitorDevice>::InnerQueryInterface(
        Vml::VmComClassObject<VideoMonitorDevice> *this,
        const _GUID *a2,
        void **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  v4 = *(_QWORD *)&a2->Data1;
  if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
    v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
  if ( v4 != 0 )
  {
    v5 = *(_QWORD *)&a2->Data1 - 1LL;
    if ( a2->Data1 == 1u && a2->Data2 == 0u && a2->Data3 == 0u )
      v5 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v5 != 0 )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (Vml::VmComClassObject<VideoMonitorDevice> *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this == nullptr )
    return 2147500034LL;
  (*(void (__fastcall **)(Vml::VmComClassObject<VideoMonitorDevice> *))(*(_QWORD *)this + 8LL))(this);
  return 0;
}

// ==================== 0x18001e100: Vml::VmComClassObject<SynthKeyboardDevice>::LockServer(int) ====================
__int64 __fastcall Vml::VmComClassObject<SynthKeyboardDevice>::LockServer(
        Vml::VmComClassObject<SynthKeyboardDevice> *this)
{
  struct Vml::VmModuleBase *ModuleBase; // r8
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ModuleBase = Vml::VmModuleBase::GetModuleBase();
  try
  {
    (*(void (**)(void))(*(_QWORD *)ModuleBase + 8LL))();
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCB1,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v2);
  }
  return result;
}

// ==================== 0x18001e930: Vml::VmComClassObject<InputManager>::QueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall Vml::VmComClassObject<InputManager>::QueryInterface(
        Vml::VmComClassObject<InputManager> *this,
        const _GUID *a2,
        void **a3)
{
  return Vml::VmComClassObject<VideoMonitorDevice>::InnerQueryInterface(
           (Vml::VmComClassObject<InputManager> *)((char *)this - 16),
           a2,
           a3);
}

// ==================== 0x18001e9f0: Vml::VmComClassObject<RdpEncoder>::Release(void) ====================
unsigned int __fastcall Vml::VmComClassObject<RdpEncoder>::Release(Vml::VmComClassObject<RdpEncoder> *this)
{
  return Vml::VmComClassObject<VideoSynthDevice>::InnerRelease((Vml::VmComClassObject<RdpEncoder> *)((char *)this - 16));
}

