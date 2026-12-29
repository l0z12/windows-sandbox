// Binary: vmuidevices.dll
// Group:  Vml/VmComMultiInstanceObject.c
// Functions: 10

// ==================== 0x18001c488: Vml::VmComMultiInstanceObject<InputManager>::CreateInstanceEx<>(IUnknown *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static IUnknown *__fastcall Vml::VmComMultiInstanceObject<InputManager>::CreateInstanceEx<>(
        IUnknown *a1,
        const _GUID *a2)
{
  __int64 v4; // rax
  InputManager *v5; // rax
  InputManager *v6; // rbx
  Vml::VmSharableObject *v7; // rcx
  char *v8; // rsi
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-28h]
  void *v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v4 = *(_QWORD *)&a2->Data1;
    if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
      v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v4 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004002LL,
        v11);
  }
  v13 = 0;
  v12 = operator new(0x2B8u);
  memset_0(v12, 0, 0x2B8u);
  v5 = InputManager::InputManager((InputManager *)v12);
  v6 = v5;
  if ( v5 != nullptr )
    v7 = (InputManager *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 1) + 4LL) + 8);
  else
    v7 = nullptr;
  Vml::VmSharableObject::IncrementUserCount(v7);
  if ( v6 != nullptr )
    v8 = (char *)v6 + 24;
  else
    v8 = nullptr;
  if ( a1 != nullptr )
  {
    *((_QWORD *)v6 + 2) = a1;
  }
  else
  {
    v9 = (**(__int64 (__fastcall ***)(char *, const _GUID *, __int64 *))v8)(v8, a2, &v13);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v9,
        (int)v12);
    return (IUnknown *)v13;
  }
  return (IUnknown *)v6;
}

// ==================== 0x18001c5d0: Vml::VmComMultiInstanceObject<RdpEncoder>::CreateInstanceEx<>(IUnknown *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static IUnknown *__fastcall Vml::VmComMultiInstanceObject<RdpEncoder>::CreateInstanceEx<>(
        IUnknown *a1,
        const _GUID *a2)
{
  __int64 v4; // rax
  RdpEncoder *v5; // rax
  RdpEncoder *v6; // rbx
  Vml::VmSharableObject *v7; // rcx
  char *v8; // rsi
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-28h]
  void *v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v4 = *(_QWORD *)&a2->Data1;
    if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
      v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v4 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004002LL,
        v11);
  }
  v13 = 0;
  v12 = operator new(0x9D50u);
  memset_0(v12, 0, 0x9D50u);
  v5 = RdpEncoder::RdpEncoder((RdpEncoder *)v12);
  v6 = v5;
  if ( v5 != nullptr )
    v7 = (RdpEncoder *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 1) + 4LL) + 8);
  else
    v7 = nullptr;
  Vml::VmSharableObject::IncrementUserCount(v7);
  if ( v6 != nullptr )
    v8 = (char *)v6 + 24;
  else
    v8 = nullptr;
  if ( a1 != nullptr )
  {
    *((_QWORD *)v6 + 2) = a1;
  }
  else
  {
    v9 = (**(__int64 (__fastcall ***)(char *, const _GUID *, __int64 *))v8)(v8, a2, &v13);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v9,
        (int)v12);
    return (IUnknown *)v13;
  }
  return (IUnknown *)v6;
}

// ==================== 0x18001c718: Vml::VmComMultiInstanceObject<SynthKeyboardDevice>::CreateInstanceEx<>(IUnknown *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static IUnknown *__fastcall Vml::VmComMultiInstanceObject<SynthKeyboardDevice>::CreateInstanceEx<>(
        IUnknown *a1,
        const _GUID *a2)
{
  __int64 v4; // rax
  SynthKeyboardDevice *v5; // rax
  SynthKeyboardDevice *v6; // rbx
  Vml::VmSharableObject *v7; // rcx
  char *v8; // rsi
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-28h]
  void *v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v4 = *(_QWORD *)&a2->Data1;
    if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
      v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v4 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004002LL,
        v11);
  }
  v13 = 0;
  v12 = operator new(0xC700u);
  memset_0(v12, 0, 0xC700u);
  v5 = SynthKeyboardDevice::SynthKeyboardDevice((SynthKeyboardDevice *)v12);
  v6 = v5;
  if ( v5 != nullptr )
    v7 = (SynthKeyboardDevice *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 1) + 4LL) + 8);
  else
    v7 = nullptr;
  Vml::VmSharableObject::IncrementUserCount(v7);
  if ( v6 != nullptr )
    v8 = (char *)v6 + 24;
  else
    v8 = nullptr;
  if ( a1 != nullptr )
  {
    *((_QWORD *)v6 + 2) = a1;
  }
  else
  {
    v9 = (**(__int64 (__fastcall ***)(char *, const _GUID *, __int64 *))v8)(v8, a2, &v13);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v9,
        (int)v12);
    return (IUnknown *)v13;
  }
  return (IUnknown *)v6;
}

// ==================== 0x18001c860: Vml::VmComMultiInstanceObject<SynthMouseDevice>::CreateInstanceEx<>(IUnknown *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static IUnknown *__fastcall Vml::VmComMultiInstanceObject<SynthMouseDevice>::CreateInstanceEx<>(
        IUnknown *a1,
        const _GUID *a2)
{
  __int64 v4; // rax
  SynthMouseDevice *v5; // rax
  SynthMouseDevice *v6; // rbx
  Vml::VmSharableObject *v7; // rcx
  char *v8; // rcx
  __int64 v9; // rsi
  int v10; // ebx
  int v12; // [rsp+20h] [rbp-28h]
  void *v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v4 = *(_QWORD *)&a2->Data1;
    if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
      v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v4 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004002LL,
        v12);
  }
  v14 = 0;
  v13 = operator new(0x7A0u);
  memset_0(v13, 0, 0x7A0u);
  v5 = SynthMouseDevice::SynthMouseDevice((SynthMouseDevice *)v13);
  v6 = v5;
  if ( v5 != nullptr )
    v7 = (SynthMouseDevice *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 33) + 4LL) + 264);
  else
    v7 = nullptr;
  Vml::VmSharableObject::IncrementUserCount(v7);
  v8 = (char *)v6 + 256;
  v9 = (unsigned __int64)v6 & -(__int64)((SynthMouseDevice *)((char *)v6 + 256) != nullptr);
  if ( a1 != nullptr )
  {
    *((_QWORD *)v6 + 34) = a1;
  }
  else
  {
    v10 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, __int64 *))v9)(
            (unsigned __int64)v6 & -(__int64)((SynthMouseDevice *)((char *)v6 + 256) != nullptr),
            a2,
            &v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v10,
        (int)v13);
    return (IUnknown *)v14;
  }
  return (IUnknown *)v8;
}

// ==================== 0x18001c9b8: Vml::VmComMultiInstanceObject<SynthRdpDevice>::CreateInstanceEx<>(IUnknown *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static IUnknown *__fastcall Vml::VmComMultiInstanceObject<SynthRdpDevice>::CreateInstanceEx<>(
        IUnknown *a1,
        const _GUID *a2)
{
  __int64 v4; // rax
  SynthRdpDevice *v5; // rax
  SynthRdpDevice *v6; // rbx
  Vml::VmSharableObject *v7; // rcx
  char *v8; // rsi
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-28h]
  void *v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v4 = *(_QWORD *)&a2->Data1;
    if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
      v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v4 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004002LL,
        v11);
  }
  v13 = 0;
  v12 = operator new(0x1E0u);
  memset_0(v12, 0, 0x1E0u);
  v5 = SynthRdpDevice::SynthRdpDevice((SynthRdpDevice *)v12);
  v6 = v5;
  if ( v5 != nullptr )
    v7 = (SynthRdpDevice *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 1) + 4LL) + 8);
  else
    v7 = nullptr;
  Vml::VmSharableObject::IncrementUserCount(v7);
  if ( v6 != nullptr )
    v8 = (char *)v6 + 24;
  else
    v8 = nullptr;
  if ( a1 != nullptr )
  {
    *((_QWORD *)v6 + 2) = a1;
  }
  else
  {
    v9 = (**(__int64 (__fastcall ***)(char *, const _GUID *, __int64 *))v8)(v8, a2, &v13);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v9,
        (int)v12);
    return (IUnknown *)v13;
  }
  return (IUnknown *)v6;
}

// ==================== 0x18001cb00: Vml::VmComMultiInstanceObject<VideoMonitorDevice>::CreateInstanceEx<>(IUnknown *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static IUnknown *__fastcall Vml::VmComMultiInstanceObject<VideoMonitorDevice>::CreateInstanceEx<>(
        IUnknown *a1,
        const _GUID *a2)
{
  __int64 v4; // rax
  VideoMonitorDevice *v5; // rax
  VideoMonitorDevice *v6; // rbx
  Vml::VmSharableObject *v7; // rcx
  char *v8; // rsi
  int v9; // ebx
  int v11; // [rsp+20h] [rbp-28h]
  void *v12; // [rsp+20h] [rbp-28h]
  __int64 v13; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v4 = *(_QWORD *)&a2->Data1;
    if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
      v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v4 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004002LL,
        v11);
  }
  v13 = 0;
  v12 = operator new(0x560u);
  memset_0(v12, 0, 0x560u);
  v5 = VideoMonitorDevice::VideoMonitorDevice((VideoMonitorDevice *)v12);
  v6 = v5;
  if ( v5 != nullptr )
    v7 = (VideoMonitorDevice *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 1) + 4LL) + 8);
  else
    v7 = nullptr;
  Vml::VmSharableObject::IncrementUserCount(v7);
  if ( v6 != nullptr )
    v8 = (char *)v6 + 24;
  else
    v8 = nullptr;
  if ( a1 != nullptr )
  {
    *((_QWORD *)v6 + 2) = a1;
  }
  else
  {
    v9 = (**(__int64 (__fastcall ***)(char *, const _GUID *, __int64 *))v8)(v8, a2, &v13);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v9,
        (int)v12);
    return (IUnknown *)v13;
  }
  return (IUnknown *)v6;
}

// ==================== 0x18001cc48: Vml::VmComMultiInstanceObject<VideoSynthDevice>::CreateInstanceEx<>(IUnknown *,_GUID const &) ====================
// Hidden C++ exception states: #wind=1
static IUnknown *__fastcall Vml::VmComMultiInstanceObject<VideoSynthDevice>::CreateInstanceEx<>(
        IUnknown *a1,
        const _GUID *a2)
{
  __int64 v4; // rax
  VideoSynthDevice *v5; // rax
  VideoSynthDevice *v6; // rbx
  Vml::VmSharableObject *v7; // rcx
  char *v8; // rcx
  __int64 v9; // rsi
  int v10; // ebx
  int v12; // [rsp+20h] [rbp-28h]
  void *v13; // [rsp+20h] [rbp-28h]
  __int64 v14; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 != nullptr )
  {
    v4 = *(_QWORD *)&a2->Data1;
    if ( a2->Data1 == 0u && a2->Data2 == 0u && a2->Data3 == 0u )
      v4 = *(_QWORD *)a2->Data4 - 0x46000000000000C0LL;
    if ( v4 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004002LL,
        v12);
  }
  v14 = 0;
  v13 = operator new(0x13E50u);
  memset_0(v13, 0, 0x13E50u);
  v5 = VideoSynthDevice::VideoSynthDevice((VideoSynthDevice *)v13);
  v6 = v5;
  if ( v5 != nullptr )
    v7 = (VideoSynthDevice *)((char *)v5 + *(int *)(*((_QWORD *)v5 + 29) + 4LL) + 232);
  else
    v7 = nullptr;
  Vml::VmSharableObject::IncrementUserCount(v7);
  v8 = (char *)v6 + 2088;
  v9 = (unsigned __int64)v6 & -(__int64)((VideoSynthDevice *)((char *)v6 + 2088) != nullptr);
  if ( a1 != nullptr )
  {
    *((_QWORD *)v6 + 263) = a1;
  }
  else
  {
    v10 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, __int64 *))v9)(
            (unsigned __int64)v6 & -(__int64)((VideoSynthDevice *)((char *)v6 + 2088) != nullptr),
            a2,
            &v14);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v10,
        (int)v13);
    return (IUnknown *)v14;
  }
  return (IUnknown *)v8;
}

// ==================== 0x18002adbc: Vml::VmComMultiInstanceObject<NamedPipeListenerEventsProxy<SynthRdpDevice>>::CreateInstance<SynthRdpDevice * &>(SynthRdpDevice * &) ====================
static struct NamedPipeListenerEventsProxy<SynthRdpDevice> *__fastcall Vml::VmComMultiInstanceObject<NamedPipeListenerEventsProxy<SynthRdpDevice>>::CreateInstance<SynthRdpDevice * &>(
        SynthRdpDevice **a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi

  v2 = operator new(0x78u);
  memset_0(v2, 0, 0x78u);
  v3 = (__int64)*a1;
  v2[1] = &NamedPipeListenerEventsProxy<RdpEncoder>::`vbtable';
  Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v2 + 5));
  v2[2] = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((Vml::VmComLockServerImp<0> *)(v2 + 3));
  *v2 = &NamedPipeListenerEventsProxy<SynthRdpDevice>::`vftable'{for `Vml::VmComObject'};
  v2[3] = &NamedPipeListenerEventsProxy<SynthRdpDevice>::`vftable';
  *(_QWORD *)((char *)v2 + *(int *)(v2[1] + 4LL) + 8) = &NamedPipeListenerEventsProxy<SynthRdpDevice>::`vftable'{for `Vml::VmSharableObject'};
  v2[4] = v3;
  if ( v3 != 0 )
    Vml::VmSharableObject::IncrementWeakUserCount((Vml::VmSharableObject *)(v3
                                                                          + *(int *)(*(_QWORD *)(v3 + 8) + 4LL)
                                                                          + 8LL));
  Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v2 + *(int *)(v2[1] + 4LL) + 8));
  return (struct NamedPipeListenerEventsProxy<SynthRdpDevice> *)v2;
}

// ==================== 0x1800323c8: Vml::VmComMultiInstanceObject<NamedPipeListenerEventsProxy<RdpEncoder>>::CreateInstance<RdpEncoder * &>(RdpEncoder * &) ====================
static NamedPipeListenerEventsProxy<RdpEncoder> *__fastcall Vml::VmComMultiInstanceObject<NamedPipeListenerEventsProxy<RdpEncoder>>::CreateInstance<RdpEncoder * &>(
        RdpEncoder **a1)
{
  _QWORD *v2; // rdi
  __int64 v3; // rsi

  v2 = operator new(0x78u);
  memset_0(v2, 0, 0x78u);
  v3 = (__int64)*a1;
  v2[1] = &NamedPipeListenerEventsProxy<RdpEncoder>::`vbtable';
  Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v2 + 5));
  v2[2] = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((Vml::VmComLockServerImp<0> *)(v2 + 3));
  *v2 = &NamedPipeListenerEventsProxy<RdpEncoder>::`vftable'{for `Vml::VmComObject'};
  v2[3] = &NamedPipeListenerEventsProxy<RdpEncoder>::`vftable';
  *(_QWORD *)((char *)v2 + *(int *)(v2[1] + 4LL) + 8) = &NamedPipeListenerEventsProxy<RdpEncoder>::`vftable'{for `Vml::VmSharableObject'};
  v2[4] = v3;
  if ( v3 != 0 )
    Vml::VmSharableObject::IncrementWeakUserCount((Vml::VmSharableObject *)(v3
                                                                          + *(int *)(*(_QWORD *)(v3 + 8) + 4LL)
                                                                          + 8LL));
  Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v2 + *(int *)(v2[1] + 4LL) + 8));
  return (NamedPipeListenerEventsProxy<RdpEncoder> *)v2;
}

// ==================== 0x18003caa4: Vml::VmComMultiInstanceObject<SynthRdpDataChannel::TimerHandler>::CreateInstance<SynthRdpDataChannel * const &>(SynthRdpDataChannel * const &) ====================
static SynthRdpDataChannel::TimerHandler *__fastcall Vml::VmComMultiInstanceObject<SynthRdpDataChannel::TimerHandler>::CreateInstance<SynthRdpDataChannel * const &>(
        struct SynthRdpDataChannel *const *a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rdi

  v2 = operator new(0x78u);
  memset_0(v2, 0, 0x78u);
  v3 = (__int64)*a1;
  v2[1] = &NamedPipeListenerEventsProxy<RdpEncoder>::`vbtable';
  Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v2 + 5));
  v2[2] = 0;
  Vml::VmComLockServerImp<0>::VmComLockServerImp<0>((Vml::VmComLockServerImp<0> *)(v2 + 3));
  *v2 = &SynthRdpDataChannel::TimerHandler::`vftable'{for `Vml::VmComObject'};
  v2[3] = &SynthRdpDataChannel::TimerHandler::`vftable';
  *(_QWORD *)((char *)v2 + *(int *)(v2[1] + 4LL) + 8) = &SynthRdpDataChannel::TimerHandler::`vftable'{for `Vml::VmSharableObject'};
  v2[4] = v3;
  Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v2 + *(int *)(v2[1] + 4LL) + 8));
  return (SynthRdpDataChannel::TimerHandler *)v2;
}

