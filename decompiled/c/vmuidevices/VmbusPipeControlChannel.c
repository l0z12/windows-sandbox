// Binary: vmuidevices.dll
// Group:  VmbusPipeControlChannel.c
// Functions: 17

// ==================== 0x180002680: VmbusPipeControlChannel::Start(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmbusPipeControlChannel::Start(VmbusPipeControlChannel *this)
{
  __int64 v2; // rcx
  unsigned int v3; // esi
  struct _RTL_CRITICAL_SECTION *v4; // rdi
  Vml::VmSharableObject *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // r8d
  _QWORD v9[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( Vml::VmSharableObject::IsUnprepared(this) )
  {
    v3 = 0x80004005;
LABEL_10:
    if ( (unsigned int)VmlIsDebugTraceEnabled(16602) != 0 )
      VmlDebugTrace(16602, L"SynthRdpDevice: Control channel failed to start. (0x%x).\n", v3);
    Vml::VmSharableObject::ForceToUnprepare(this);
    return v3;
  }
  v9[0] = &Vml::VmAutoLock::`vftable';
  v4 = (struct _RTL_CRITICAL_SECTION *)(v2 + 88);
  v9[1] = v2 + 88;
  if ( v2 != -88 )
    EnterCriticalSection((LPCRITICAL_SECTION)(v2 + 88));
  *((_QWORD *)this + 103) = (char *)this + 144;
  *((_DWORD *)this + 204) = 0;
  Vml::VmSharableObject::IncrementUserCount((VmbusPipeControlChannel *)((char *)this + 144));
  v5 = Vml::VmSharableObject::OnUnprepared(*((Vml::VmSharableObject **)this + 103));
  if ( !Vml::VmSharableObject::IsUnprepared(v5) )
    Vml::VmAsyncEventBase::AddDelegate(
      (Vml::VmAsyncEventBase *)(v6 + 80),
      (VmbusPipeControlChannel *)((char *)this + 832));
  v3 = SynthRdpServerConnection::Start(*((SynthRdpServerConnection **)this + 103));
  if ( (v3 & 0x80000000) != 0 )
  {
    if ( v2 != -88 )
      LeaveCriticalSection(v4);
    goto LABEL_10;
  }
  if ( *((_DWORD *)this + 290) != 0 )
    SynthRdpServerConnection::Resume(*((SynthRdpServerConnection **)this + 103));
  if ( *((_QWORD *)this + 128) == 1 )
  {
    *((_DWORD *)this + 240) = 2;
    *((_DWORD *)this + 241) = 1;
    *((_DWORD *)this + 242) = 1;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 125) + 24LL))(*((_QWORD *)this + 125));
    WakeAllConditionVariable((PCONDITION_VARIABLE)this + 16);
  }
  else
  {
    *((_DWORD *)this + 240) = 0;
    *((_DWORD *)this + 241) = 0;
    *((_DWORD *)this + 242) = 0;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)v9);
  VmbusPipeControlChannel::Receive(this, (unsigned __int8 *)this + 972, v7, *((void **)this + 103));
  if ( (unsigned int)VmlIsDebugTraceEnabled(49370) != 0 )
    VmlDebugTrace(49370, L"SynthRdpDevice: Control channel started.\n");
  return v3;
}

// ==================== 0x18000b940: VmbusPipeControlChannel::IsReady(void) ====================
_BOOL8 __fastcall VmbusPipeControlChannel::IsReady(VmbusPipeControlChannel *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rdi
  BOOL v3; // ebx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 88);
  if ( this != (VmbusPipeControlChannel *)-88LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  v3 = *((_DWORD *)this + 290) != 0 && *((_QWORD *)this + 103) != 0 && *((_DWORD *)this + 242) != 0;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return v3;
}

// ==================== 0x18000fa0c: VmbusPipeControlChannel::VmbusPipeControlChannel(IVmbusServices *,IVmTimeSource *,IVmRdpServices *,IRdpEncoder *) ====================
VmbusPipeControlChannel *__fastcall VmbusPipeControlChannel::VmbusPipeControlChannel(
        VmbusPipeControlChannel *this,
        struct IVmbusServices *a2,
        struct IVmTimeSource *a3,
        struct IVmRdpServices *a4,
        struct IRdpEncoder *a5)
{
  bool IsDirectlyContained; // al
  Vml::VmSharableObject *v10; // rdx
  Vml::VmSharableObject *v11; // rcx
  const type_info *v12; // r8
  unsigned __int8 v13; // al
  Vml::VmSharableObject *v14; // rdx
  Vml::VmSharableObject *v15; // rcx
  const type_info *v16; // r8
  _GUID v18; // [rsp+30h] [rbp-38h] BYREF
  _GUID v19; // [rsp+40h] [rbp-28h] BYREF

  SynthRdpControlChannel::SynthRdpControlChannel(this);
  *(_QWORD *)this = &VmbusPipeControlChannel::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 10) = &VmbusPipeControlChannel::`vftable'{for `SynthRdpConnection'};
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  InitializeConditionVariable((PCONDITION_VARIABLE)this + 16);
  *((_DWORD *)this + 34) = 0;
  v18 = (_GUID)SYNTHRDP_CONTROL_INSTANCE_ID;
  v19 = (_GUID)SYNTHRDP_CONTROL_CLASS_ID;
  SynthRdpServerConnection::SynthRdpServerConnection(
    (VmbusPipeControlChannel *)((char *)this + 144),
    (struct SynthRdpConnection *)(((unsigned __int64)this + 80) & -(__int64)(this != nullptr)),
    a2,
    &v19,
    &v18,
    4u);
  *((_DWORD *)this + 204) = 1;
  *((_QWORD *)this + 103) = 0;
  Vml::VmSharableObject::VmSharableObject((VmbusPipeControlChannel *)((char *)this + 832));
  *((_DWORD *)this + 228) = 0;
  *((_DWORD *)this + 229) = 0;
  *((_QWORD *)this + 115) = 0;
  *((_QWORD *)this + 104) = &Vml::VmMethodDelegate<VmbusPipeControlChannel,void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::`vftable';
  *((_QWORD *)this + 117) = 0;
  v18.Data1 = 0u;
  v18.Data2 = 0u;
  v18.Data3 = 0u;
  *(_DWORD *)v18.Data4 = 0;
  *((_GUID *)this + 59) = v18;
  *(_QWORD *)((char *)this + 964) = 0;
  *((_QWORD *)this + 124) = a3;
  if ( a3 != nullptr )
    (*(void (__fastcall **)(struct IVmTimeSource *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 125) = a4;
  if ( a4 != nullptr )
    (*(void (__fastcall **)(struct IVmRdpServices *))(*(_QWORD *)a4 + 8LL))(a4);
  *((_QWORD *)this + 126) = a5;
  if ( a5 != nullptr )
    (*(void (__fastcall **)(struct IRdpEncoder *))(*(_QWORD *)a5 + 8LL))(a5);
  *((_QWORD *)this + 127) = a2;
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct IVmbusServices *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 144) = 0;
  *((_DWORD *)this + 290) = 0;
  g_SynthRdpControlChannel = this;
  IsDirectlyContained = Vml::VmSharableObject::IsDirectlyContainedBy<VmbusPipeControlChannel>(
                          (VmbusPipeControlChannel *)((char *)this + 144),
                          this);
  Vml::VmSharableObject::RecycleToInternal(v11, v10, v12, (char *)this + 144, IsDirectlyContained);
  v13 = Vml::VmSharableObject::IsDirectlyContainedBy<VmbusPipeControlChannel>(
          (VmbusPipeControlChannel *)((char *)this + 832),
          this);
  Vml::VmSharableObject::ComposeWithInternal(v15, v14, v16, v13);
  *((_QWORD *)this + 117) = this;
  *(_QWORD *)&v18.Data1 = &VmbusPipeControlChannel::OnRdpControlConnectionPostFunctional;
  *(_DWORD *)v18.Data4 = 0;
  *((_GUID *)this + 59) = v18;
  *((_QWORD *)this + 128) = 0;
  memset_0((char *)this + 1032, 0, 0x78u);
  *(_OWORD *)((char *)this + 1032) = SYNTHRDP_DATA_INSTANCE_ID_1;
  *((_OWORD *)this + 66) = SYNTHRDP_DATA_INSTANCE_ID_2;
  *(_OWORD *)((char *)this + 1080) = SYNTHRDP_DATA_INSTANCE_ID_3;
  *((_OWORD *)this + 69) = SYNTHRDP_DATA_INSTANCE_ID_4;
  *(_OWORD *)((char *)this + 1128) = SYNTHRDP_DATA_INSTANCE_ID_5;
  return this;
}

// ==================== 0x180038d7c: VmbusPipeControlChannel::~VmbusPipeControlChannel(void) ====================
void __fastcall VmbusPipeControlChannel::~VmbusPipeControlChannel(VmbusPipeControlChannel *this)
{
  g_SynthRdpControlChannel = nullptr;
  *(_QWORD *)this = &VmbusPipeControlChannel::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 10) = &VmbusPipeControlChannel::`vftable'{for `SynthRdpConnection'};
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VmbusPipeControlChannel *)((char *)this + 1016));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VmbusPipeControlChannel *)((char *)this + 1008));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VmbusPipeControlChannel *)((char *)this + 1000));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((VmbusPipeControlChannel *)((char *)this + 992));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 104);
  SynthRdpServerConnection::~SynthRdpServerConnection((VmbusPipeControlChannel *)((char *)this + 144));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this);
}

// ==================== 0x180038ed0: VmbusPipeControlChannel::Connect(void *,void *,bool) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall VmbusPipeControlChannel::Connect(VmbusPipeControlChannel *this, void *a2, void *a3, bool a4)
{
  signed int i; // edi
  unsigned int v9; // r8d
  void *v10; // rsi
  SynthRdpDataChannel *v11; // rdi
  int v12; // eax
  int v13; // eax
  unsigned int v15; // [rsp+20h] [rbp-88h]
  int v16; // [rsp+20h] [rbp-88h]
  int v17; // [rsp+20h] [rbp-88h]
  __int128 v18; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v18 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v18, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
  while ( !VmbusPipeControlChannel::IsReady(this) )
  {
    if ( !SleepConditionVariableCS((PCONDITION_VARIABLE)this + 16, (PCRITICAL_SECTION)((char *)this + 88), 0x2710u) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x40E,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\vmbuspipecontrolchannel.cpp",
        (const char *)0x32,
        v15);
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= 5 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x445,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\vmbuspipecontrolchannel.cpp",
        (const char *)0xAA,
        v15);
    v9 = (i + *((_DWORD *)this + 288) + 1) % 5u;
    if ( *((_QWORD *)this + 3 * (int)v9 + 131) == 0 )
      break;
  }
  *((_DWORD *)this + 288) = v9;
  v10 = operator new(0x178u);
  memset_0(v10, 0, 0x178u);
  v11 = SynthRdpDataChannel::SynthRdpDataChannel(
          (SynthRdpDataChannel *)v10,
          i,
          this,
          *((struct IVmbusServices **)this + 127),
          (const _GUID *)((char *)this + 24 * *((unsigned int *)this + 288) + 1032),
          *((struct IVmTimeSource **)this + 124),
          *((struct IVmRdpServices **)this + 125),
          *((struct IRdpEncoder **)this + 126));
  v12 = SynthRdpDataChannel::Initialize(v11);
  if ( v12 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x422,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\vmbuspipecontrolchannel.cpp",
      (const char *)(unsigned int)v12,
      v16);
  Vml::VmSharableObject::IncrementUserCount(v11);
  *((_QWORD *)this + 3 * *((unsigned int *)this + 288) + 131) = v11;
  v13 = SynthRdpDataChannel::EstablishConnection(v11, a2, a3, a4, *((_DWORD *)this + 290));
  if ( v13 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43B,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\vmbuspipecontrolchannel.cpp",
      (const char *)(unsigned int)v13,
      v17);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v18);
  return 0;
}

// ==================== 0x180039100: VmbusPipeControlChannel::CreateSession(SynthRdpDataChannel *) ====================
__int64 __fastcall VmbusPipeControlChannel::CreateSession(
        VmbusPipeControlChannel *this,
        struct SynthRdpDataChannel *a2)
{
  char *v4; // rax
  void *v5; // rbx
  unsigned int v6; // edi
  const std::nothrow_t *v7; // rdx

  v4 = (char *)operator new[](0x18u, (const std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 != nullptr )
  {
    *((_QWORD *)v4 + 1) = 0;
    *((_QWORD *)v4 + 2) = 0;
    *(_DWORD *)v4 = 3;
    *((_DWORD *)v4 + 1) = 24;
    *(__m128i *)(v4 + 8) = *(__m128i *)((char *)a2 + 216);
    v6 = VmbusPipeControlChannel::Send(this, (unsigned __int8 *)v4, 0x18u, a2);
    operator delete(v5, v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}

// ==================== 0x180039400: VmbusPipeControlChannel::HandleReceiveIoCompletion(int,ulong,unsigned __int64,void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmbusPipeControlChannel::HandleReceiveIoCompletion(
        VmbusPipeControlChannel *this,
        const std::nothrow_t *a2,
        __int64 a3,
        const char *a4)
{
  signed int v5; // ebx
  void *v7; // rbp
  _QWORD *v8; // r15
  struct _RTL_CRITICAL_SECTION *v9; // rsi
  char v10; // bl
  unsigned int v11; // r8d
  VmbusPipeControlChannel *v12; // r14
  int v13; // ebx
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF

  v5 = a3;
  v7 = nullptr;
  v8 = nullptr;
  if ( (_DWORD)a2 != 0 )
  {
    v14 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v14, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
    v7 = *((void **)this + 93);
    if ( v7 == nullptr )
    {
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v14);
      v9 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
      goto LABEL_36;
    }
    Vml::VmSharableObject::IncrementUserCount(*((Vml::VmSharableObject **)this + 93));
    if ( (*((_DWORD *)this + 220) & 0xFFFFFFFD) != 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(
          0x40DAu,
          L"SynthRdpDevice: Control channel is in invalid state. State: 0x%x.\n",
          *((unsigned int *)this + 220));
    }
    else if ( (unsigned __int64)a4 >= 8 )
    {
      if ( *((_DWORD *)this + 223) == 1 )
      {
        if ( (unsigned __int64)a4 >= 0x10 )
        {
          if ( *(_QWORD *)((char *)this + 900) == 1 )
          {
            *((_DWORD *)this + 221) = 1;
            *((_QWORD *)this + 118) = *(_QWORD *)((char *)this + 900);
            v10 = 2;
          }
          else
          {
            v10 = 0;
          }
          *((_DWORD *)this + 220) = 1;
          v8 = operator new[](0x18u, (const std::nothrow_t *)&std::nothrow);
          if ( v8 != nullptr )
          {
            *(_OWORD *)v8 = 0;
            v8[2] = 0;
            *(_DWORD *)v8 = 2;
            *((_DWORD *)v8 + 1) = 17;
            v8[1] = 1;
            *((_BYTE *)v8 + 16) = v10;
            Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v14);
            v12 = (VmbusPipeControlChannel *)((char *)this - 80);
            v5 = VmbusPipeControlChannel::Send(
                   (VmbusPipeControlChannel *)((char *)this - 80),
                   (unsigned __int8 *)v8,
                   0x11u,
                   v7);
          }
          else
          {
            v5 = -2147024882;
            Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v14);
            v12 = (VmbusPipeControlChannel *)((char *)this - 80);
          }
          VmbusPipeControlChannel::Receive(v12, (unsigned __int8 *)this + 892, v11, v7);
          goto LABEL_27;
        }
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
          VmlDebugTrace(
            0x40DAu,
            L"SynthRdpDevice: Invalid version request message received on the VMBus connection. Message Size: 0x%Ix.\n",
            a4);
      }
      else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      {
        VmlDebugTrace(
          0x40DAu,
          L"SynthRdpDevice: Invalid message type received on the VMBus connection. Message Type: 0x%x.\n",
          *((unsigned int *)this + 223));
      }
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    {
      VmlDebugTrace(
        0x40DAu,
        L"SynthRdpDevice: Invalid message received on the VMBus connection. Message Size: 0x%Ix.\n",
        a4);
    }
    v5 = -2147467259;
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v14);
    v9 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
    goto LABEL_28;
  }
  if ( (int)a3 > 0 )
    v5 = (unsigned __int16)a3 | 0x80070000;
LABEL_27:
  v9 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
  if ( v5 < 0 )
  {
LABEL_28:
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
      VmlDebugTrace(
        0xC0DAu,
        L"SynthRdpDevice: Control channel failed to complete receive IO (0x%x).\n",
        (unsigned int)v5);
  }
  if ( v8 != nullptr )
    operator delete(v8, a2);
  if ( v7 != nullptr )
  {
    if ( v5 < 0 )
      Vml::VmSharableObject::ForceToUnprepare((Vml::VmSharableObject *)v7, (__int64)a2, a3, a4);
    Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)v7);
  }
LABEL_36:
  EnterCriticalSection(v9);
  v13 = --*((_DWORD *)this + 269);
  LeaveCriticalSection(v9);
  if ( v13 == 0 )
    Vml::VmSharableObject::DecrementUserCount((VmbusPipeControlChannel *)((char *)this - 80));
}

// ==================== 0x1800396a0: VmbusPipeControlChannel::HandleSendIoCompletion(int,ulong,unsigned __int64,void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmbusPipeControlChannel::HandleSendIoCompletion(
        VmbusPipeControlChannel *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  signed int v5; // ebx
  struct _RTL_CRITICAL_SECTION *v7; // rsi
  Vml::VmSharableObject *v8; // rbp
  int v9; // ebx
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF

  v5 = a3;
  if ( (_DWORD)a2 == 0 )
  {
    if ( (int)a3 > 0 )
      v5 = (unsigned __int16)a3 | 0x80070000;
    v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
    v8 = nullptr;
    if ( v5 >= 0 )
      goto LABEL_16;
    goto LABEL_14;
  }
  v10 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v10, (struct _RTL_CRITICAL_SECTION *)((char *)this + 8));
  v8 = *((Vml::VmSharableObject **)this + 93);
  if ( v8 == nullptr )
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
    v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
    goto LABEL_24;
  }
  Vml::VmSharableObject::IncrementUserCount(*((Vml::VmSharableObject **)this + 93));
  if ( a4 == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to send message on the control channel.\n");
    goto LABEL_13;
  }
  if ( *((_DWORD *)this + 220) == 1 )
  {
    if ( *((_DWORD *)this + 221) != 0 )
    {
      *((_DWORD *)this + 220) = 2;
      *((_DWORD *)this + 222) = 1;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 115) + 24LL))(*((_QWORD *)this + 115));
    }
    else
    {
      *((_DWORD *)this + 220) = 0;
    }
    goto LABEL_22;
  }
  if ( *((_DWORD *)this + 220) == 2 )
  {
LABEL_22:
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
    v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
    goto LABEL_23;
  }
LABEL_13:
  v5 = -2147467259;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v10);
  v7 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
LABEL_14:
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Control channel failed to complete send IO (0x%x).\n", (unsigned int)v5);
LABEL_16:
  if ( v8 != nullptr )
  {
    if ( v5 < 0 )
      Vml::VmSharableObject::ForceToUnprepare(v8, a2, a3, a4);
LABEL_23:
    Vml::VmSharableObject::DecrementUserCount(v8);
  }
LABEL_24:
  EnterCriticalSection(v7);
  v9 = --*((_DWORD *)this + 269);
  LeaveCriticalSection(v7);
  if ( v9 == 0 )
    Vml::VmSharableObject::DecrementUserCount((VmbusPipeControlChannel *)((char *)this - 80));
}

// ==================== 0x180039860: VmbusPipeControlChannel::OnRdpControlConnectionPostFunctional(Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>) ====================
void __fastcall VmbusPipeControlChannel::OnRdpControlConnectionPostFunctional(
        Vml::VmSharableObject *a1,
        Vml::VmSharableObject **a2)
{
  VmbusPipeControlChannel *v3; // rcx

  if ( !Vml::VmSharableObject::IsUnprepared(a1) )
    VmbusPipeControlChannel::Stop(v3);
  Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>(a2);
}

// ==================== 0x180039890: VmbusPipeControlChannel::Pause(bool) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VmbusPipeControlChannel::Pause(VmbusPipeControlChannel *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  SynthRdpServerConnection *v7; // rdx
  SynthRdpDataChannel **v8; // rdi
  __int64 i; // rsi
  SynthRdpDataChannel *v10; // rcx
  SynthRdpServerConnection *v11; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+28h] [rbp-20h] BYREF

  v11 = nullptr;
  if ( !Vml::VmSharableObject::IsUnprepared(this) )
  {
    v12 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v12, (struct _RTL_CRITICAL_SECTION *)(v4 + 88));
    *((_DWORD *)this + 290) = 0;
    v7 = *((SynthRdpServerConnection **)this + 103);
    if ( v7 != nullptr )
    {
      Vml::VmReferencePtr<SynthRdpServerConnection,Vml::VmUserReferenceTraits>::Reset(
        (Vml::VmReferencePtr<SynthRdpServerConnection, class Vml::VmUserReferenceTraits> *)&v11,
        v7);
      if ( v11 != nullptr )
        SynthRdpServerConnection::Pause(v11);
    }
    v8 = (SynthRdpDataChannel **)((char *)this + 1048);
    for ( i = 5; i != 0; --i )
    {
      v10 = *v8;
      if ( *v8 != nullptr )
      {
        if ( a2 != 0 )
          SynthRdpDataChannel::Pause(v10);
        else
          Vml::VmSharableObject::ForceToUnprepare(v10, (__int64)v7, v5, v6);
      }
      v8 += 3;
    }
    *((_DWORD *)this + 34) = 0;
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v12);
  }
  Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(&v11);
}

// ==================== 0x180039984: VmbusPipeControlChannel::Receive(uchar *,ulong,void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmbusPipeControlChannel::Receive(
        VmbusPipeControlChannel *this,
        unsigned __int8 *a2,
        __int64 a3,
        void *a4)
{
  SynthRdpServerConnection *v7; // rdi
  int v8; // edx
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF

  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
  v7 = *((SynthRdpServerConnection **)this + 103);
  if ( v7 != nullptr )
  {
    Vml::VmSharableObject::IncrementUserCount(*((Vml::VmSharableObject **)this + 103));
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
    SynthRdpServerConnection::StartReceive(v7, a2, 16, a4);
    v9 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
    v8 = *((_DWORD *)this + 289);
    *((_DWORD *)this + 289) = v8 + 1;
    if ( v8 == 0 )
      Vml::VmSharableObject::IncrementUserCount(this);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
    Vml::VmSharableObject::DecrementUserCount(v7);
  }
  else
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  }
}

// ==================== 0x180039a70: VmbusPipeControlChannel::RecycleObjectSelf(Vml::VmSharableObject *,void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmbusPipeControlChannel::RecycleObjectSelf(
        VmbusPipeControlChannel *this,
        Vml::VmSharableObject *a2,
        char *a3)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  if ( a3 == (char *)this + 144 )
  {
    v4 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
    *((_DWORD *)this + 204) = 1;
    *((_QWORD *)this + 128) = 0;
    *((_DWORD *)this + 241) = 0;
    if ( *((_DWORD *)this + 34) != 0 )
      VmbusPipeControlChannel::Start(this);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  }
}

// ==================== 0x180039b80: VmbusPipeControlChannel::ReleaseSession(SynthRdpDataChannel *) ====================
void __fastcall VmbusPipeControlChannel::ReleaseSession(VmbusPipeControlChannel *this, struct SynthRdpDataChannel *a2)
{
  __int64 i; // rcx
  __int64 v5; // rdi
  SynthRdpServerConnection *v6; // rcx
  Vml::VmSharableObject *v8; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 != nullptr )
  {
    v8 = nullptr;
    Vml::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>::VmReferencePtr<Vml::VmDelegate,Vml::VmUserReferenceTraits>(
      (Vml::VmReferencePtr<class Vml::VmDelegate, class Vml::VmUserReferenceTraits> *)&v8,
      this);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
    for ( i = 0; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
    {
      v5 = 3 * i;
      if ( *((struct SynthRdpDataChannel **)this + 3 * i + 131) == a2 )
      {
        v6 = *((SynthRdpServerConnection **)this + 103);
        if ( v6 != nullptr
          && (unsigned int)SynthRdpServerConnection::CancelSend(v6, a2) != 0
          && (*((_DWORD *)this + 289))-- == 1 )
        {
          Vml::VmSharableObject::DecrementUserCount(this);
        }
        Vml::VmSharableObject::DecrementUserCount(*((Vml::VmSharableObject **)this + v5 + 131));
        *((_QWORD *)this + v5 + 131) = 0;
        break;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
    Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(&v8);
  }
}

// ==================== 0x180039cc0: VmbusPipeControlChannel::Resume(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmbusPipeControlChannel::Resume(RTL_CONDITION_VARIABLE *this)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  SynthRdpServerConnection *v4; // rcx
  SynthRdpDataChannel **v5; // rsi
  __int64 i; // rbp
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( Vml::VmSharableObject::IsUnprepared((Vml::VmSharableObject *)this) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v8 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)(v3 + 88));
    v4 = *((SynthRdpServerConnection **)this + 103);
    if ( v4 != nullptr )
      SynthRdpServerConnection::Resume(v4);
    v5 = (SynthRdpDataChannel **)(this + 131);
    for ( i = 5; i != 0; --i )
    {
      if ( *v5 != nullptr )
        SynthRdpDataChannel::Resume(*v5);
      v5 += 3;
    }
    *((_DWORD *)this + 290) = 1;
    *((_DWORD *)this + 34) = 1;
    WakeAllConditionVariable(this + 16);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
  }
  return v2;
}

// ==================== 0x180039da0: VmbusPipeControlChannel::Send(uchar *,ulong,void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmbusPipeControlChannel::Send(VmbusPipeControlChannel *this, unsigned __int8 *a2, int a3, void *a4)
{
  int started; // ebx
  unsigned int v9; // esi
  SynthRdpServerConnection *v10; // rbp
  int v11; // edx
  __int128 v13; // [rsp+28h] [rbp-60h] BYREF

  started = -2147467259;
  v9 = 0;
  v13 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v13, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
  v10 = *((SynthRdpServerConnection **)this + 103);
  if ( v10 == nullptr )
  {
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v13);
LABEL_11:
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Control channel send request failed (0x%x).\n", (unsigned int)started);
    return (unsigned int)started;
  }
  Vml::VmSharableObject::IncrementUserCount(*((Vml::VmSharableObject **)this + 103));
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v13);
  while ( v9 < 5 )
  {
    started = SynthRdpServerConnection::StartSend(v10, a2, a3, a4);
    if ( started >= 0 )
    {
      v13 = 0;
      Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v13, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
      v11 = *((_DWORD *)this + 289);
      *((_DWORD *)this + 289) = v11 + 1;
      if ( v11 == 0 )
        Vml::VmSharableObject::IncrementUserCount(this);
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v13);
      break;
    }
    Sleep(0x3E8u);
    ++v9;
  }
  Vml::VmSharableObject::DecrementUserCount(v10);
  if ( started < 0 )
    goto LABEL_11;
  return (unsigned int)started;
}

// ==================== 0x180039edc: VmbusPipeControlChannel::Stop(void) ====================
void __fastcall VmbusPipeControlChannel::Stop(VmbusPipeControlChannel *this)
{
  Vml::VmSharableObject *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // rcx
  Vml::VmSharableObject *v7; // rax
  Vml::VmSharableObject **v8; // rdi
  __int64 i; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  struct Vml::VmAsyncEvent<class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF

  v17 = 0;
  v2 = nullptr;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v17, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
  if ( *((_DWORD *)this + 242) != 0 )
  {
    v6 = *((_QWORD *)this + 125);
    *((_DWORD *)this + 242) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
  }
  v7 = *((Vml::VmSharableObject **)this + 103);
  if ( v7 != nullptr )
  {
    *((_QWORD *)this + 103) = 0;
    v2 = v7;
  }
  v8 = (Vml::VmSharableObject **)((char *)this + 1048);
  for ( i = 5; i != 0; --i )
  {
    if ( *v8 != nullptr )
      Vml::VmSharableObject::ForceToUnprepare(*v8, v3, v4, v5);
    v8 += 3;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v17);
  if ( v2 != nullptr )
  {
    v13 = Vml::VmSharableObject::OnUnprepared(v2, v10, v11, v12);
    Vml::VmAsyncEventBase::RemoveDelegate((PSRWLOCK)v13 + 10, (VmbusPipeControlChannel *)((char *)this + 832));
    Vml::VmSharableObject::ForceToUnprepare(v2, v14, v15, v16);
    Vml::VmSharableObject::DecrementUserCount(v2);
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC0DAu) != 0 )
    VmlDebugTrace(0xC0DAu, L"SynthRdpDevice: Control channel stopped.\n");
}

// ==================== 0x18003a080: VmbusPipeControlChannel::UnprepareSelf(void) ====================
void __fastcall VmbusPipeControlChannel::UnprepareSelf(VmbusPipeControlChannel *this)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  VmbusPipeControlChannel::Stop(this);
  v2 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v2, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
  *((_DWORD *)this + 34) = 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v2);
}

