// Binary: vmuidevices.dll
// Group:  Vml/VmComSingletonObject.c
// Functions: 30

// ==================== 0x18001d964: Vml::VmComSingletonObject<Vml::VmComClassObject<InputManager>>::CreateInstance(void) ====================
static Vml::VmComClassObject<InputManager> *Vml::VmComSingletonObject<Vml::VmComClassObject<InputManager>>::CreateInstance()
{
  Vml::VmComClassObject<InputManager> *v0; // rbx
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryIncrementUserCount(
         (Vml::VmComClassObject<InputManager> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonInstance
                                               + *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonInstance
                                                          + 1)
                                                        + 4LL)
                                               + 8),
         nullptr) != 0 )
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonInstance;
  }
  else
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonLock);
  if ( v0 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)0x8007000ELL,
      v2);
  return v0;
}

// ==================== 0x18001da00: Vml::VmComSingletonObject<Vml::VmComClassObject<RdpEncoder>>::CreateInstance(void) ====================
static Vml::VmComClassObject<RdpEncoder> *Vml::VmComSingletonObject<Vml::VmComClassObject<RdpEncoder>>::CreateInstance()
{
  Vml::VmComClassObject<RdpEncoder> *v0; // rbx
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryIncrementUserCount(
         (Vml::VmComClassObject<RdpEncoder> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonInstance
                                             + *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonInstance
                                                        + 1)
                                                      + 4LL)
                                             + 8),
         nullptr) != 0 )
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonInstance;
  }
  else
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonLock);
  if ( v0 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)0x8007000ELL,
      v2);
  return v0;
}

// ==================== 0x18001da9c: Vml::VmComSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>>::CreateInstance(void) ====================
static Vml::VmComClassObject<SynthKeyboardDevice> *Vml::VmComSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>>::CreateInstance()
{
  Vml::VmComClassObject<SynthKeyboardDevice> *v0; // rbx
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryIncrementUserCount(
         (Vml::VmComClassObject<SynthKeyboardDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonInstance
                                                      + *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonInstance
                                                                 + 1)
                                                               + 4LL)
                                                      + 8),
         nullptr) != 0 )
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonInstance;
  }
  else
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonLock);
  if ( v0 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)0x8007000ELL,
      v2);
  return v0;
}

// ==================== 0x18001db38: Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::CreateInstance(void) ====================
static Vml::VmComClassObject<SynthMouseDevice> *Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::CreateInstance()
{
  Vml::VmComClassObject<SynthMouseDevice> *v0; // rbx
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryIncrementUserCount(
         (Vml::VmComClassObject<SynthMouseDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonInstance
                                                   + *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonInstance
                                                              + 1)
                                                            + 4LL)
                                                   + 8),
         nullptr) != 0 )
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonInstance;
  }
  else
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonLock);
  if ( v0 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)0x8007000ELL,
      v2);
  return v0;
}

// ==================== 0x18001dbd4: Vml::VmComSingletonObject<Vml::VmComClassObject<SynthRdpDevice>>::CreateInstance(void) ====================
static Vml::VmComClassObject<SynthRdpDevice> *Vml::VmComSingletonObject<Vml::VmComClassObject<SynthRdpDevice>>::CreateInstance()
{
  Vml::VmComClassObject<SynthRdpDevice> *v0; // rbx
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryIncrementUserCount(
         (Vml::VmComClassObject<SynthRdpDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonInstance
                                                 + *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonInstance
                                                            + 1)
                                                          + 4LL)
                                                 + 8),
         nullptr) != 0 )
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonInstance;
  }
  else
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonLock);
  if ( v0 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)0x8007000ELL,
      v2);
  return v0;
}

// ==================== 0x18001dc70: Vml::VmComSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>>::CreateInstance(void) ====================
static Vml::VmComClassObject<VideoMonitorDevice> *Vml::VmComSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>>::CreateInstance()
{
  Vml::VmComClassObject<VideoMonitorDevice> *v0; // rbx
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryIncrementUserCount(
         (Vml::VmComClassObject<VideoMonitorDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonInstance
                                                     + *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonInstance
                                                                + 1)
                                                              + 4LL)
                                                     + 8),
         nullptr) != 0 )
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonInstance;
  }
  else
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonLock);
  if ( v0 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)0x8007000ELL,
      v2);
  return v0;
}

// ==================== 0x18001dd0c: Vml::VmComSingletonObject<Vml::VmComClassObject<VideoSynthDevice>>::CreateInstance(void) ====================
static Vml::VmComClassObject<VideoSynthDevice> *Vml::VmComSingletonObject<Vml::VmComClassObject<VideoSynthDevice>>::CreateInstance()
{
  Vml::VmComClassObject<VideoSynthDevice> *v0; // rbx
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryIncrementUserCount(
         (Vml::VmComClassObject<VideoSynthDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonInstance
                                                   + *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonInstance
                                                              + 1)
                                                            + 4LL)
                                                   + 8),
         nullptr) != 0 )
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonInstance;
  }
  else
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonLock);
  if ( v0 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)0x8007000ELL,
      v2);
  return v0;
}

// ==================== 0x18001ddb0: Vml::VmComSingletonObject<Vml::VmComClassObject<InputManager>>::CreateUnknown(void) ====================
static IUnknown *__fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<InputManager>>::CreateUnknown()
{
  Vml::VmComClassObject<InputManager> *Instance; // rax

  Instance = Vml::VmComSingletonObject<Vml::VmComClassObject<InputManager>>::CreateInstance();
  return (IUnknown *)(((unsigned __int64)Instance + 16) & -(__int64)(Instance != nullptr));
}

// ==================== 0x18001dde0: Vml::VmComSingletonObject<Vml::VmComClassObject<RdpEncoder>>::CreateUnknown(void) ====================
static IUnknown *__fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<RdpEncoder>>::CreateUnknown()
{
  Vml::VmComClassObject<RdpEncoder> *Instance; // rax

  Instance = Vml::VmComSingletonObject<Vml::VmComClassObject<RdpEncoder>>::CreateInstance();
  return (IUnknown *)(((unsigned __int64)Instance + 16) & -(__int64)(Instance != nullptr));
}

// ==================== 0x18001de10: Vml::VmComSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>>::CreateUnknown(void) ====================
static IUnknown *__fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>>::CreateUnknown()
{
  Vml::VmComClassObject<SynthKeyboardDevice> *Instance; // rax

  Instance = Vml::VmComSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>>::CreateInstance();
  return (IUnknown *)(((unsigned __int64)Instance + 16) & -(__int64)(Instance != nullptr));
}

// ==================== 0x18001de40: Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::CreateUnknown(void) ====================
static IUnknown *__fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::CreateUnknown()
{
  Vml::VmComClassObject<SynthMouseDevice> *Instance; // rax

  Instance = Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::CreateInstance();
  return (IUnknown *)(((unsigned __int64)Instance + 16) & -(__int64)(Instance != nullptr));
}

// ==================== 0x18001de70: Vml::VmComSingletonObject<Vml::VmComClassObject<SynthRdpDevice>>::CreateUnknown(void) ====================
static IUnknown *__fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthRdpDevice>>::CreateUnknown()
{
  Vml::VmComClassObject<SynthRdpDevice> *Instance; // rax

  Instance = Vml::VmComSingletonObject<Vml::VmComClassObject<SynthRdpDevice>>::CreateInstance();
  return (IUnknown *)(((unsigned __int64)Instance + 16) & -(__int64)(Instance != nullptr));
}

// ==================== 0x18001dea0: Vml::VmComSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>>::CreateUnknown(void) ====================
static IUnknown *__fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>>::CreateUnknown()
{
  Vml::VmComClassObject<VideoMonitorDevice> *Instance; // rax

  Instance = Vml::VmComSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>>::CreateInstance();
  return (IUnknown *)(((unsigned __int64)Instance + 16) & -(__int64)(Instance != nullptr));
}

// ==================== 0x18001ded0: Vml::VmComSingletonObject<Vml::VmComClassObject<VideoSynthDevice>>::CreateUnknown(void) ====================
static IUnknown *__fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VideoSynthDevice>>::CreateUnknown()
{
  Vml::VmComClassObject<VideoSynthDevice> *Instance; // rax

  Instance = Vml::VmComSingletonObject<Vml::VmComClassObject<VideoSynthDevice>>::CreateInstance();
  return (IUnknown *)(((unsigned __int64)Instance + 16) & -(__int64)(Instance != nullptr));
}

// ==================== 0x18001e940: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::QuiesceSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::QuiesceSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::QuiesceSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<SynthMouseDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x18001e958: Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::QuiesceSelf(void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::QuiesceSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<SynthMouseDevice>> *this)
{
  Vml::VmSharableObject::QuiesceSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<SynthMouseDevice>> *)((char *)this + *(int *)(*((_QWORD *)this - 2) + 4LL) - 16));
}

// ==================== 0x18001ea80: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<InputManager>>::UnprepareSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<InputManager>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<InputManager>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<InputManager>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x18001ea98: Vml::VmComSingletonObject<Vml::VmComClassObject<InputManager>>::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<InputManager>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<InputManager>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::UnprepareSelf(this);
}

// ==================== 0x18001eab0: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<RdpEncoder>>::UnprepareSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<RdpEncoder>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<RdpEncoder>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<RdpEncoder>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x18001eac8: Vml::VmComSingletonObject<Vml::VmComClassObject<RdpEncoder>>::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<RdpEncoder>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<RdpEncoder>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::UnprepareSelf(this);
}

// ==================== 0x18001eae0: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>>::UnprepareSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<SynthKeyboardDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x18001eaf8: Vml::VmComSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>>::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<SynthKeyboardDevice>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::UnprepareSelf(this);
}

// ==================== 0x18001eb10: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::UnprepareSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<SynthMouseDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x18001eb28: Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthMouseDevice>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<SynthMouseDevice>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::UnprepareSelf(this);
}

// ==================== 0x18001eb40: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<SynthRdpDevice>>::UnprepareSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthRdpDevice>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<SynthRdpDevice>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<class SynthRdpDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x18001eb58: Vml::VmComSingletonObject<Vml::VmComClassObject<SynthRdpDevice>>::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthRdpDevice>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<class SynthRdpDevice>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::UnprepareSelf(this);
}

// ==================== 0x18001eb70: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>>::UnprepareSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VideoMonitorDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x18001eb88: Vml::VmComSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>>::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VideoMonitorDevice>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::UnprepareSelf(this);
}

// ==================== 0x18001eba0: [thunk]:Vml::VmComSingletonObject<Vml::VmComClassObject<VideoSynthDevice>>::UnprepareSelf`vtordisp{4294967292,8}' (void) ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VideoSynthDevice>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VideoSynthDevice>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VideoSynthDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}

// ==================== 0x18001ebb8: Vml::VmComSingletonObject<Vml::VmComClassObject<VideoSynthDevice>>::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VideoSynthDevice>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VideoSynthDevice>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::UnprepareSelf(this);
}

