// Binary: vmuidevices.dll
// Group:  Vml/VmSingletonObject.c
// Functions: 19

// ==================== 0x180011710: Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::TryOpenSharedInternal(VMBusPipeIOTracer * *) ====================
static char __fastcall Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::TryOpenSharedInternal(
        struct VMBusPipeIOTracer **a1)
{
  if ( (unsigned __int64)Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryIncrementUserCount(
         (VMBusPipeIOTracer *)((char *)Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance
                             + *(int *)(*(_QWORD *)Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance
                                      + 4LL)),
         nullptr) != 0 )
  {
    *a1 = Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance;
    return 1;
  }
  else
  {
    *a1 = nullptr;
    return 0;
  }
}

// ==================== 0x18001e240: Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::OpenSharedInternal(void) ====================
static Vml::VmComClassObject<InputManager> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::OpenSharedInternal()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  const struct Vml::ExceptionTraceParameters *v2; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  _QWORD *v5; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonInstance == (Vml::VmComClassObject<InputManager> *)-1LL )
    return (Vml::VmComClassObject<InputManager> *)v0;
  try
  {
    v0 = operator new(0x70u);
    memset_0(v0, 0, 0x70u);
    v0[1] = &Vml::VmComClassObject<RdpEncoder>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v0 + 4));
    Vml::VmComLockServerImp<1>::VmComLockServerImp<1>((Vml::VmComLockServerImp<1> *)(v0 + 2));
    *v0 = &Vml::VmComClassObject<InputManager>::`vftable'{for `Vml::VmComObject'};
    v0[2] = &Vml::VmComClassObject<InputManager>::`vftable';
    *(_QWORD *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8) = &Vml::VmComClassObject<InputManager>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>'};
    v1 = *(int *)(v0[1] + 4LL);
    *(_DWORD *)((char *)v0 + v1 + 4) = v1 - 24;
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8));
    v5 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           (__int64 *)&`Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v5;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class InputManager>,class Vml::VmComClassObject<class InputMa"
        "nager> >::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonInstance = (Vml::VmComClassObject<InputManager> *)v0;
  return (Vml::VmComClassObject<InputManager> *)v0;
}

// ==================== 0x18001e33c: Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::OpenSharedInternal(void) ====================
static Vml::VmComClassObject<RdpEncoder> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::OpenSharedInternal()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  const struct Vml::ExceptionTraceParameters *v2; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  _QWORD *v5; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonInstance == (Vml::VmComClassObject<RdpEncoder> *)-1LL )
    return (Vml::VmComClassObject<RdpEncoder> *)v0;
  try
  {
    v0 = operator new(0x70u);
    memset_0(v0, 0, 0x70u);
    v0[1] = &Vml::VmComClassObject<RdpEncoder>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v0 + 4));
    Vml::VmComLockServerImp<1>::VmComLockServerImp<1>((Vml::VmComLockServerImp<1> *)(v0 + 2));
    *v0 = &Vml::VmComClassObject<RdpEncoder>::`vftable'{for `Vml::VmComObject'};
    v0[2] = &Vml::VmComClassObject<RdpEncoder>::`vftable';
    *(_QWORD *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8) = &Vml::VmComClassObject<RdpEncoder>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>'};
    v1 = *(int *)(v0[1] + 4LL);
    *(_DWORD *)((char *)v0 + v1 + 4) = v1 - 24;
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8));
    v5 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           (__int64 *)&`Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v5;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class RdpEncoder>,class Vml::VmComClassObject<class RdpEncode"
        "r> >::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonInstance = (Vml::VmComClassObject<RdpEncoder> *)v0;
  return (Vml::VmComClassObject<RdpEncoder> *)v0;
}

// ==================== 0x18001e438: Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::OpenSharedInternal(void) ====================
static Vml::VmComClassObject<SynthKeyboardDevice> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::OpenSharedInternal()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  const struct Vml::ExceptionTraceParameters *v2; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  _QWORD *v5; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonInstance == (Vml::VmComClassObject<SynthKeyboardDevice> *)-1LL )
    return (Vml::VmComClassObject<SynthKeyboardDevice> *)v0;
  try
  {
    v0 = operator new(0x70u);
    memset_0(v0, 0, 0x70u);
    v0[1] = &Vml::VmComClassObject<RdpEncoder>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v0 + 4));
    Vml::VmComLockServerImp<1>::VmComLockServerImp<1>((Vml::VmComLockServerImp<1> *)(v0 + 2));
    *v0 = &Vml::VmComClassObject<SynthKeyboardDevice>::`vftable'{for `Vml::VmComObject'};
    v0[2] = &Vml::VmComClassObject<SynthKeyboardDevice>::`vftable';
    *(_QWORD *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8) = &Vml::VmComClassObject<SynthKeyboardDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>'};
    v1 = *(int *)(v0[1] + 4LL);
    *(_DWORD *)((char *)v0 + v1 + 4) = v1 - 24;
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8));
    v5 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           (__int64 *)&`Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v5;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthKeyboardDevice>,class Vml::VmComClassObject<class "
        "SynthKeyboardDevice> >::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonInstance = (Vml::VmComClassObject<SynthKeyboardDevice> *)v0;
  return (Vml::VmComClassObject<SynthKeyboardDevice> *)v0;
}

// ==================== 0x18001e534: Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::OpenSharedInternal(void) ====================
static Vml::VmComClassObject<SynthMouseDevice> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::OpenSharedInternal()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  const struct Vml::ExceptionTraceParameters *v2; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  _QWORD *v5; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonInstance == (Vml::VmComClassObject<SynthMouseDevice> *)-1LL )
    return (Vml::VmComClassObject<SynthMouseDevice> *)v0;
  try
  {
    v0 = operator new(0x70u);
    memset_0(v0, 0, 0x70u);
    v0[1] = &Vml::VmComClassObject<RdpEncoder>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v0 + 4));
    Vml::VmComLockServerImp<1>::VmComLockServerImp<1>((Vml::VmComLockServerImp<1> *)(v0 + 2));
    *v0 = &Vml::VmComClassObject<SynthMouseDevice>::`vftable'{for `Vml::VmComObject'};
    v0[2] = &Vml::VmComClassObject<SynthMouseDevice>::`vftable';
    *(_QWORD *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8) = &Vml::VmComClassObject<SynthMouseDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>'};
    v1 = *(int *)(v0[1] + 4LL);
    *(_DWORD *)((char *)v0 + v1 + 4) = v1 - 24;
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8));
    v5 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           (__int64 *)&`Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v5;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthMouseDevice>,class Vml::VmComClassObject<class Syn"
        "thMouseDevice> >::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonInstance = (Vml::VmComClassObject<SynthMouseDevice> *)v0;
  return (Vml::VmComClassObject<SynthMouseDevice> *)v0;
}

// ==================== 0x18001e630: Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::OpenSharedInternal(void) ====================
static Vml::VmComClassObject<SynthRdpDevice> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::OpenSharedInternal()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  const struct Vml::ExceptionTraceParameters *v2; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  _QWORD *v5; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonInstance == (Vml::VmComClassObject<SynthRdpDevice> *)-1LL )
    return (Vml::VmComClassObject<SynthRdpDevice> *)v0;
  try
  {
    v0 = operator new(0x70u);
    memset_0(v0, 0, 0x70u);
    v0[1] = &Vml::VmComClassObject<RdpEncoder>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v0 + 4));
    Vml::VmComLockServerImp<1>::VmComLockServerImp<1>((Vml::VmComLockServerImp<1> *)(v0 + 2));
    *v0 = &Vml::VmComClassObject<SynthRdpDevice>::`vftable'{for `Vml::VmComObject'};
    v0[2] = &Vml::VmComClassObject<SynthRdpDevice>::`vftable';
    *(_QWORD *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8) = &Vml::VmComClassObject<SynthRdpDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>'};
    v1 = *(int *)(v0[1] + 4LL);
    *(_DWORD *)((char *)v0 + v1 + 4) = v1 - 24;
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8));
    v5 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           (__int64 *)&`Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v5;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthRdpDevice>,class Vml::VmComClassObject<class Synth"
        "RdpDevice> >::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonInstance = (Vml::VmComClassObject<SynthRdpDevice> *)v0;
  return (Vml::VmComClassObject<SynthRdpDevice> *)v0;
}

// ==================== 0x18001e72c: Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::OpenSharedInternal(void) ====================
static Vml::VmComClassObject<VideoMonitorDevice> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::OpenSharedInternal()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  const struct Vml::ExceptionTraceParameters *v2; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  _QWORD *v5; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonInstance == (Vml::VmComClassObject<VideoMonitorDevice> *)-1LL )
    return (Vml::VmComClassObject<VideoMonitorDevice> *)v0;
  try
  {
    v0 = operator new(0x70u);
    memset_0(v0, 0, 0x70u);
    v0[1] = &Vml::VmComClassObject<RdpEncoder>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v0 + 4));
    Vml::VmComLockServerImp<1>::VmComLockServerImp<1>((Vml::VmComLockServerImp<1> *)(v0 + 2));
    *v0 = &Vml::VmComClassObject<VideoMonitorDevice>::`vftable'{for `Vml::VmComObject'};
    v0[2] = &Vml::VmComClassObject<VideoMonitorDevice>::`vftable';
    *(_QWORD *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8) = &Vml::VmComClassObject<VideoMonitorDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>'};
    v1 = *(int *)(v0[1] + 4LL);
    *(_DWORD *)((char *)v0 + v1 + 4) = v1 - 24;
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8));
    v5 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           (__int64 *)&`Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v5;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class VideoMonitorDevice>,class Vml::VmComClassObject<class V"
        "ideoMonitorDevice> >::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonInstance = (Vml::VmComClassObject<VideoMonitorDevice> *)v0;
  return (Vml::VmComClassObject<VideoMonitorDevice> *)v0;
}

// ==================== 0x18001e828: Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::OpenSharedInternal(void) ====================
static Vml::VmComClassObject<VideoSynthDevice> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::OpenSharedInternal()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  const struct Vml::ExceptionTraceParameters *v2; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  _QWORD *v5; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonInstance == (Vml::VmComClassObject<VideoSynthDevice> *)-1LL )
    return (Vml::VmComClassObject<VideoSynthDevice> *)v0;
  try
  {
    v0 = operator new(0x70u);
    memset_0(v0, 0, 0x70u);
    v0[1] = &Vml::VmComClassObject<RdpEncoder>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v0 + 4));
    Vml::VmComLockServerImp<1>::VmComLockServerImp<1>((Vml::VmComLockServerImp<1> *)(v0 + 2));
    *v0 = &Vml::VmComClassObject<VideoSynthDevice>::`vftable'{for `Vml::VmComObject'};
    v0[2] = &Vml::VmComClassObject<VideoSynthDevice>::`vftable';
    *(_QWORD *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8) = &Vml::VmComClassObject<VideoSynthDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>'};
    v1 = *(int *)(v0[1] + 4LL);
    *(_DWORD *)((char *)v0 + v1 + 4) = v1 - 24;
    Vml::VmSharableObject::IncrementUserCount((Vml::VmSharableObject *)((char *)v0 + *(int *)(v0[1] + 4LL) + 8));
    v5 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           (__int64 *)&`Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v5;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class VideoSynthDevice>,class Vml::VmComClassObject<class Vid"
        "eoSynthDevice> >::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonInstance = (Vml::VmComClassObject<VideoSynthDevice> *)v0;
  return (Vml::VmComClassObject<VideoSynthDevice> *)v0;
}

// ==================== 0x18001ebc4: Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<class InputManager>, class Vml::VmComClassObject<class InputManager>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<class InputManager>, class Vml::VmComClassObject<class InputManager>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<InputManager> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonInstance
                                               + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<class InputManager>, class Vml::VmComClassObject<class InputManager>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<InputManager>,Vml::VmComClassObject<InputManager>>::gm_SingletonLock);
}

// ==================== 0x18001ec20: Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<RdpEncoder>, class Vml::VmComClassObject<RdpEncoder>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<RdpEncoder>, class Vml::VmComClassObject<RdpEncoder>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<RdpEncoder> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonInstance
                                             + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<RdpEncoder>, class Vml::VmComClassObject<RdpEncoder>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<RdpEncoder>,Vml::VmComClassObject<RdpEncoder>>::gm_SingletonLock);
}

// ==================== 0x18001ec7c: Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthKeyboardDevice>, class Vml::VmComClassObject<class SynthKeyboardDevice>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthKeyboardDevice>, class Vml::VmComClassObject<class SynthKeyboardDevice>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<SynthKeyboardDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonInstance
                                                      + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthKeyboardDevice>, class Vml::VmComClassObject<class SynthKeyboardDevice>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthKeyboardDevice>,Vml::VmComClassObject<SynthKeyboardDevice>>::gm_SingletonLock);
}

// ==================== 0x18001ecd8: Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<SynthMouseDevice>, class Vml::VmComClassObject<SynthMouseDevice>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<SynthMouseDevice>, class Vml::VmComClassObject<SynthMouseDevice>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<SynthMouseDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonInstance
                                                   + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<SynthMouseDevice>, class Vml::VmComClassObject<SynthMouseDevice>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthMouseDevice>,Vml::VmComClassObject<SynthMouseDevice>>::gm_SingletonLock);
}

// ==================== 0x18001ed34: Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthRdpDevice>, class Vml::VmComClassObject<class SynthRdpDevice>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthRdpDevice>, class Vml::VmComClassObject<class SynthRdpDevice>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<SynthRdpDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonInstance
                                                 + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthRdpDevice>, class Vml::VmComClassObject<class SynthRdpDevice>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthRdpDevice>,Vml::VmComClassObject<SynthRdpDevice>>::gm_SingletonLock);
}

// ==================== 0x18001ed90: Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<VideoMonitorDevice>, class Vml::VmComClassObject<VideoMonitorDevice>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<VideoMonitorDevice>, class Vml::VmComClassObject<VideoMonitorDevice>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<VideoMonitorDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonInstance
                                                     + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<VideoMonitorDevice>, class Vml::VmComClassObject<VideoMonitorDevice>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VideoMonitorDevice>,Vml::VmComClassObject<VideoMonitorDevice>>::gm_SingletonLock);
}

// ==================== 0x18001edec: Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<VideoSynthDevice>, class Vml::VmComClassObject<VideoSynthDevice>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<VideoSynthDevice>, class Vml::VmComClassObject<VideoSynthDevice>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<VideoSynthDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonInstance
                                                   + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<VideoSynthDevice>, class Vml::VmComClassObject<VideoSynthDevice>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VideoSynthDevice>,Vml::VmComClassObject<VideoSynthDevice>>::gm_SingletonLock);
}

// ==================== 0x180051564: Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::OpenSharedInternal(void) ====================
static VMBusPipeIOStats *__fastcall Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::OpenSharedInternal()
{
  VMBusPipeIOStats *v0; // rbx
  void *v1; // rbx
  const struct Vml::ExceptionTraceParameters *v2; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  VMBusPipeIOStats *v5; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance == (VMBusPipeIOStats *)-1LL )
    return v0;
  try
  {
    v1 = operator new(0x78u);
    memset_0(v1, 0, 0x78u);
    v0 = VMBusPipeIOStats::VMBusPipeIOStats((VMBusPipeIOStats *)v1);
    Vml::VmSharableObject::IncrementUserCount((VMBusPipeIOStats *)((char *)v0 + *(int *)(*((_QWORD *)v0 + 1) + 4LL) + 8));
    v5 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           (__int64 *)&`Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v5;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class VMBusPipeIOStats,class VMBusPipeIOStats>::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance = v0;
  return v0;
}

// ==================== 0x180051608: Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::OpenSharedInternal(void) ====================
static VMBusPipeIOTracer *__fastcall Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::OpenSharedInternal()
{
  VMBusPipeIOTracer *v0; // rbx
  const struct Vml::ExceptionTraceParameters *v1; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  VMBusPipeIOTracer *v4; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance == (VMBusPipeIOTracer *)-1LL )
    return v0;
  try
  {
    v0 = (VMBusPipeIOTracer *)operator new(0x68u);
    memset_0((char *)v0 + 8, 0, 0x60u);
    *(_QWORD *)v0 = &Vml::VmComClassObject<RdpEncoder>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((VMBusPipeIOTracer *)((char *)v0 + 24));
    *(_QWORD *)((char *)v0 + *(int *)(*(_QWORD *)v0 + 4LL)) = &Vml::VmTraceProvider<VMBusPipeIOTracer>::`vftable';
    *(_DWORD *)((char *)v0 + *(int *)(*(_QWORD *)v0 + 4LL) - 4) = *(_DWORD *)(*(_QWORD *)v0 + 4LL) - 24;
    *((_QWORD *)v0 + 1) = &dword_1800822F8;
    *(_QWORD *)((char *)v0 + *(int *)(*(_QWORD *)v0 + 4LL)) = &VMBusPipeIOTracer::`vftable';
    *(_DWORD *)((char *)v0 + *(int *)(*(_QWORD *)v0 + 4LL) - 4) = *(_DWORD *)(*(_QWORD *)v0 + 4LL) - 24;
    Vml::VmSharableObject::IncrementUserCount((VMBusPipeIOTracer *)((char *)v0 + *(int *)(*(_QWORD *)v0 + 4LL)));
    v4 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           `Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::OpenSharedInternal'::`8'::traceParameters,
                                           v1);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v4;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class VMBusPipeIOTracer,class VMBusPipeIOTracer>::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance = v0;
  return v0;
}

// ==================== 0x18005256c: Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::UnprepareSelf(
        Vml::VmSingletonObject<class VMBusPipeIOStats, class VMBusPipeIOStats> *this)
{
  Vml::VmSingletonObject<class VMBusPipeIOStats, class VMBusPipeIOStats> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance != nullptr )
    v2 = (VMBusPipeIOStats *)((char *)Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance + 8);
  if ( (Vml::VmSingletonObject<class VMBusPipeIOStats, class VMBusPipeIOStats> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOStats,VMBusPipeIOStats>::gm_SingletonLock);
}

// ==================== 0x1800525c8: Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::UnprepareSelf(void) ====================
void __fastcall Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::UnprepareSelf(
        Vml::VmSingletonObject<class VMBusPipeIOTracer, class VMBusPipeIOTracer> *this)
{
  EnterCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonLock);
  if ( (Vml::VmSingletonObject<class VMBusPipeIOTracer, class VMBusPipeIOTracer> *)((char *)this - 16) == Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance )
    Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<VMBusPipeIOTracer,VMBusPipeIOTracer>::gm_SingletonLock);
}

