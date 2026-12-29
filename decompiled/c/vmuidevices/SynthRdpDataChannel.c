// Binary: vmuidevices.dll
// Group:  SynthRdpDataChannel.c
// Functions: 14

// ==================== 0x18003cb58: SynthRdpDataChannel::SynthRdpDataChannel(SynthRdpControlChannel *,IVmTimeSource *,IVmRdpServices *,IRdpEncoder *,uint,bool,_GUID) ====================
SynthRdpDataChannel *__fastcall SynthRdpDataChannel::SynthRdpDataChannel(
        SynthRdpDataChannel *this,
        SynthRdpControlChannel *a2,
        struct IVmTimeSource *a3,
        struct IVmRdpServices *a4,
        struct IRdpEncoder *a5,
        unsigned int a6,
        bool a7,
        _GUID *a8)
{
  SynthRdpDataChannel *v12; // r14
  unsigned __int8 v13; // si
  const type_info *v14; // r8

  Vml::VmSharableObject::VmSharableObject(this);
  v12 = (SynthRdpDataChannel *)((char *)this + 80);
  *(_QWORD *)this = &SynthRdpDataChannel::`vftable';
  Vml::VmSharableObject::VmSharableObject((SynthRdpDataChannel *)((char *)this + 80));
  v13 = 0;
  *((_QWORD *)this + 10) = &Vml::VmMethodDelegate<SynthRdpDataChannel,void,Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>>::`vftable';
  *((_DWORD *)this + 40) = 0;
  *((_DWORD *)this + 41) = 0;
  *((_QWORD *)this + 21) = 0;
  *((_QWORD *)this + 23) = 0;
  *((_QWORD *)this + 24) = 0;
  *((_QWORD *)this + 25) = 0;
  *((_BYTE *)this + 208) = a7;
  *((_DWORD *)this + 53) = a6;
  *((_DWORD *)this + 62) = 0;
  *((_QWORD *)this + 32) = a2;
  *((_DWORD *)this + 66) = 0;
  *(__m128i *)((char *)this + 232) = *(__m128i *)a8;
  *((_QWORD *)this + 34) = a3;
  if ( a3 != nullptr )
    (*(void (__fastcall **)(struct IVmTimeSource *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 35) = a4;
  if ( a4 != nullptr )
    (*(void (__fastcall **)(struct IVmRdpServices *))(*(_QWORD *)a4 + 8LL))(a4);
  *((_QWORD *)this + 36) = a5;
  if ( a5 != nullptr )
    (*(void (__fastcall **)(struct IRdpEncoder *))(*(_QWORD *)a5 + 8LL))(a5);
  *((_QWORD *)this + 37) = 0;
  *((_QWORD *)this + 38) = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  *((_QWORD *)this + 44) = 0;
  *((_QWORD *)this + 45) = 0;
  *((_QWORD *)this + 46) = 0;
  if ( this <= v12 && v12 <= (SynthRdpDataChannel *)((char *)this + 376) )
    v13 = 1;
  Vml::VmSharableObject::ComposeWithInternal((SynthRdpDataChannel *)((char *)this + 80), this, v14, v13);
  *((_QWORD *)this + 23) = this;
  *((_QWORD *)this + 24) = SynthRdpDataChannel::OnRdpDataConnectionPostFunctional;
  Vml::VmSharableObject::IncrementWeakUserCount(*((Vml::VmSharableObject **)this + 32));
  return this;
}

// ==================== 0x18003cce8: SynthRdpDataChannel::SynthRdpDataChannel(uint,SynthRdpControlChannel *,IVmbusServices *,_GUID const &,IVmTimeSource *,IVmRdpServices *,IRdpEncoder *) ====================
SynthRdpDataChannel *__fastcall SynthRdpDataChannel::SynthRdpDataChannel(
        SynthRdpDataChannel *this,
        unsigned int a2,
        SynthRdpControlChannel *a3,
        struct IVmbusServices *a4,
        const _GUID *a5,
        struct IVmTimeSource *a6,
        struct IVmRdpServices *a7,
        struct IRdpEncoder *a8)
{
  _GUID v11; // [rsp+40h] [rbp-28h] BYREF

  v11 = GUID_NULL;
  SynthRdpDataChannel::SynthRdpDataChannel(this, a3, a6, a7, a8, a2, false, &v11);
  *(_QWORD *)this = &SynthRdpDataChannel::`vftable';
  if ( a4 != nullptr )
    (*(void (__fastcall **)(struct IVmbusServices *))(*(_QWORD *)a4 + 8LL))(a4);
  *(_QWORD *)&v11.Data1 = *((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = a4;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v11);
  *(__m128i *)((char *)this + 216) = *(__m128i *)a5;
  return this;
}

// ==================== 0x18003cdc4: SynthRdpDataChannel::~SynthRdpDataChannel(void) ====================
void __fastcall SynthRdpDataChannel::~SynthRdpDataChannel(SynthRdpDataChannel *this)
{
  *(_QWORD *)this = &SynthRdpDataChannel::`vftable';
  Vml::VmSharableObject::DecrementWeakUserCount(*((Vml::VmSharableObject **)this + 32));
  *((_QWORD *)this + 32) = 0;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((SynthRdpDataChannel *)((char *)this + 368));
  Vml::VmComPtr<RdpSslNetStreamConnection>::~VmComPtr<RdpSslNetStreamConnection>((SynthRdpDataChannel *)((char *)this + 360));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 312));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((SynthRdpDataChannel *)((char *)this + 304));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((SynthRdpDataChannel *)((char *)this + 296));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((SynthRdpDataChannel *)((char *)this + 288));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((SynthRdpDataChannel *)((char *)this + 280));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((SynthRdpDataChannel *)((char *)this + 272));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((SynthRdpDataChannel *)((char *)this + 200));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 10);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this);
}

// ==================== 0x18003cf18: SynthRdpDataChannel::AuthorizeTokenForViewAndInput(void *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall SynthRdpDataChannel::AuthorizeTokenForViewAndInput(
        SynthRdpDataChannel *this,
        struct IAfSecurityInfo *a2)
{
  int v3; // ebx
  struct IAfAclAuthorizationContext **v4; // r9
  void *v5; // rdx
  int v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF
  AuthorizationUtilities *v9; // [rsp+40h] [rbp-18h] BYREF

  v9 = nullptr;
  v8 = 0;
  v7 = 0;
  v3 = (*(__int64 (__fastcall **)(_QWORD, AuthorizationUtilities **))(**((_QWORD **)this + 35) + 48LL))(
         *((_QWORD *)this + 35),
         &v9);
  if ( v3 >= 0 )
  {
    v3 = AuthorizationUtilities::CreateAclContextFromToken(v9, a2, &v8, v4);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, void *, __int64, int *))(*(_QWORD *)v8 + 24LL))(
             v8,
             &AuthFAccessObjectTypeVirtualMachine,
             1,
             &v7);
      if ( v3 == 1 )
      {
        v3 = -2147024891;
        if ( (int)AuthorizationUtilities::GetAccessCheckResult(a2, v5) >= 0 )
          v3 = 0;
      }
    }
  }
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v8);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v9);
  return (unsigned int)v3;
}

// ==================== 0x18003cff4: SynthRdpDataChannel::Close(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall SynthRdpDataChannel::Close(SynthRdpDataChannel *this)
{
  Vml::VmSharableObject *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  struct Vml::VmAsyncEvent<class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  RdpSslNetStreamConnection *v11; // [rsp+28h] [rbp-28h] BYREF
  __int128 v12; // [rsp+30h] [rbp-20h] BYREF

  v11 = nullptr;
  v10 = 0;
  v12 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v12, (struct _RTL_CRITICAL_SECTION *)((char *)this + 312));
  v2 = *((Vml::VmSharableObject **)this + 44);
  *((_QWORD *)this + 44) = 0;
  Vml::VmComPtr<RdpSslNetStreamConnection>::Reset(
    (Vml::VmComPtr<RdpSslNetStreamConnection> *)&v11,
    *((RdpSslNetStreamConnection **)this + 45));
  Vml::VmComPtr<RdpSslNetStreamConnection>::Reset((SynthRdpDataChannel *)((char *)this + 360), nullptr);
  Vml::VmComPtr<IUnknown>::Reset((Vml::VmComPtr<IUnknown> *)&v10, *((IUnknown **)this + 46));
  Vml::VmComPtr<IUnknown>::Reset((SynthRdpDataChannel *)((char *)this + 368), nullptr);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v12);
  if ( v2 != nullptr )
  {
    v6 = Vml::VmSharableObject::OnUnprepared(v2, v3, v4, v5);
    Vml::VmAsyncEventBase::RemoveDelegate((PSRWLOCK)v6 + 10, (SynthRdpDataChannel *)((char *)this + 80));
    Vml::VmSharableObject::ForceToUnprepare(v2, v7, v8, v9);
    Vml::VmSharableObject::DecrementUserCount(v2);
  }
  if ( v10 != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 144LL))(*((_QWORD *)this + 36));
    Vml::VmComPtr<IUnknown>::Reset((Vml::VmComPtr<IUnknown> *)&v10, nullptr);
  }
  if ( v11 != nullptr )
  {
    RdpSslNetStreamConnection::Close(v11);
    Vml::VmComPtr<RdpSslNetStreamConnection>::Reset((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v11, nullptr);
  }
  (*(void (__fastcall **)(_QWORD, SynthRdpDataChannel *))(**((_QWORD **)this + 32) + 64LL))(
    *((_QWORD *)this + 32),
    this);
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 25) + 88LL))(*((_QWORD *)this + 25), 0) == 0 )
    Vml::VmSharableObject::DecrementWeakUserCount(this);
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v10);
  Vml::VmComPtr<RdpSslNetStreamConnection>::~VmComPtr<RdpSslNetStreamConnection>((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v11);
}

// ==================== 0x18003d170: SynthRdpDataChannel::CreateRdpDataConnection(void *,SynthRdpServerConnection * *) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall SynthRdpDataChannel::CreateRdpDataConnection(
        SynthRdpDataChannel *this,
        struct IAfSecurityInfo *a2,
        SynthRdpServerConnection **a3)
{
  unsigned __int64 v5; // rbx
  int v6; // edi
  int IsDebugTraceEnabled; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  RdpSslNetStreamConnection *v12; // rdx
  SynthRdpServerConnection *v13; // rdi
  SynthRdpServerConnection *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  Vml::VmSharableObject *v18; // rax
  RTL_SRWLOCK *v19; // rcx
  _GUID v20; // [rsp+30h] [rbp-30h] BYREF
  _GUID v21; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v22; // [rsp+50h] [rbp-10h] BYREF

  v5 = 0;
  v22 = 0;
  *a3 = nullptr;
  if ( a2 != (struct IAfSecurityInfo *)-1LL )
  {
    v6 = SynthRdpDataChannel::AuthorizeTokenForViewAndInput(this, a2);
    if ( v6 < 0 )
    {
      IsDebugTraceEnabled = VmlIsDebugTraceEnabled(0x40DAu);
      if ( v6 == -2147024891 )
      {
        if ( IsDebugTraceEnabled != 0 )
          VmlDebugTrace(0x40DAu, L"SynthRdpDevice: User is not authorized to connect to this VM.\n");
      }
      else if ( IsDebugTraceEnabled != 0 )
      {
        VmlDebugTrace(
          0x40DAu,
          L"SynthRdpDevice: Failed to determine whether user is authorized (0x%x).\n",
          (unsigned int)v6);
      }
      goto LABEL_6;
    }
  }
  v21 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v21, (struct _RTL_CRITICAL_SECTION *)((char *)this + 312));
  v12 = *((RdpSslNetStreamConnection **)this + 45);
  if ( v12 == nullptr )
  {
    v6 = -2147467259;
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v21);
    goto LABEL_6;
  }
  Vml::VmComPtr<RdpSslNetStreamConnection>::Reset((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v22, v12);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v21);
  if ( *((_BYTE *)this + 208) != 0 )
  {
    v13 = (SynthRdpServerConnection *)operator new(0x2A0u, (const std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&v21.Data1 = v13;
    v5 = v22;
    if ( v13 != nullptr )
    {
      v21 = *(_GUID *)((char *)this + 232);
      SynthRdpServerConnection::SynthRdpServerConnection(
        v13,
        (struct SynthRdpConnection *)((v22 + 32) & ((unsigned __int128)-(__int128)v22 >> 64)),
        1,
        0,
        &v21);
      *(_QWORD *)v13 = &SynthRdpServerConnection::`vftable';
      goto LABEL_23;
    }
  }
  else
  {
    v14 = (SynthRdpServerConnection *)operator new(0x2A0u, (const std::nothrow_t *)&std::nothrow);
    *(_QWORD *)&v21.Data1 = v14;
    v5 = v22;
    if ( v14 != nullptr )
    {
      v21 = *(_GUID *)((char *)this + 216);
      v20 = (_GUID)SYNTHRDP_DATA_CLASS_ID;
      v13 = SynthRdpServerConnection::SynthRdpServerConnection(
              v14,
              (struct SynthRdpConnection *)((v22 + 32) & -(__int64)(v22 != 0)),
              *((struct IVmbusServices **)this + 38),
              (__m128i *)&v20,
              &v21,
              0);
      goto LABEL_23;
    }
  }
  v13 = nullptr;
LABEL_23:
  if ( v13 != nullptr )
  {
    Vml::VmSharableObject::IncrementUserCount(v13);
    v18 = Vml::VmSharableObject::OnUnprepared(v13, v15, v16, v17);
    if ( !Vml::VmSharableObject::IsUnprepared(v18) )
      Vml::VmAsyncEventBase::AddDelegate(v19 + 10, (SynthRdpDataChannel *)((char *)this + 80));
    if ( *((_DWORD *)this + 62) != 0 )
      SynthRdpServerConnection::Resume((struct _RTL_CRITICAL_SECTION *)v13);
    *a3 = v13;
    v21 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v21, (struct _RTL_CRITICAL_SECTION *)((char *)this + 312));
    *((_QWORD *)this + 44) = v13;
    Vml::VmSharableObject::IncrementUserCount(v13);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v21);
    v6 = (*(__int64 (__fastcall **)(_QWORD, SynthRdpDataChannel *))(**((_QWORD **)this + 32) + 56LL))(
           *((_QWORD *)this + 32),
           this);
    if ( v6 >= 0 )
    {
      Vml::VmSharableObject::IncrementWeakUserCount(this);
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD, int))(**((_QWORD **)this + 25) + 64LL))(
        *((_QWORD *)this + 25),
        1,
        600000000,
        0,
        1);
      goto LABEL_10;
    }
  }
  else
  {
    v6 = -2147024882;
  }
LABEL_6:
  if ( *a3 != nullptr )
  {
    Vml::VmSharableObject::DecrementUserCount(*a3);
    *a3 = nullptr;
  }
  Vml::VmSharableObject::ForceToUnprepare(this, v8, v9, v10);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to create data connection. (0x%x)\n", (unsigned int)v6);
LABEL_10:
  if ( v5 != 0 )
    Vml::VmComPtr<RdpSslNetStreamConnection>::Reset((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v22, nullptr);
  Vml::VmComPtr<RdpSslNetStreamConnection>::~VmComPtr<RdpSslNetStreamConnection>((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v22);
  return (unsigned int)v6;
}

// ==================== 0x18003d45c: SynthRdpDataChannel::CreateSessionWatchdogTimerCallBack(void) ====================
void __fastcall SynthRdpDataChannel::CreateSessionWatchdogTimerCallBack(SynthRdpDataChannel *this)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( !Vml::VmSharableObject::IsUnprepared(this) )
  {
    v8 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)(v3 + 312));
    v4 = *((_QWORD *)this + 44);
    if ( v4 != 0 )
      v2 = *(_DWORD *)(v4 + 456);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
    if ( v2 == 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Data channel connection timed out.\n");
      Vml::VmSharableObject::ForceToUnprepare(this, v5, v6, v7);
    }
  }
  Vml::VmSharableObject::DecrementWeakUserCount(this);
}

// ==================== 0x18003d50c: SynthRdpDataChannel::EstablishConnection(void *,void *,bool,int) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall SynthRdpDataChannel::EstablishConnection(
        SynthRdpDataChannel *this,
        const struct wil::DiagnosticsInfo *a2,
        void *a3,
        struct wil::details::IFunctor *a4,
        int a5)
{
  unsigned int v5; // esi
  int v9; // edi
  RdpSslNetStreamConnection **v11; // [rsp+30h] [rbp-41h] BYREF
  _QWORD v12[3]; // [rsp+38h] [rbp-39h] BYREF
  __int16 v13; // [rsp+50h] [rbp-21h]
  IUnknown *v14; // [rsp+58h] [rbp-19h] BYREF
  RdpSslNetStreamConnection *v15; // [rsp+60h] [rbp-11h] BYREF
  struct IRDPENCNetStream *v16; // [rsp+68h] [rbp-9h] BYREF
  __int128 v17; // [rsp+70h] [rbp-1h] BYREF
  _UNKNOWN *retaddr; // [rsp+C8h] [rbp+57h]

  v5 = (unsigned __int8)a4;
  v15 = nullptr;
  v16 = nullptr;
  v14 = nullptr;
  *((_DWORD *)this + 62) = a5;
  v11 = &v15;
  v12[0] = retaddr;
  v12[1] = "onecore\\vm\\dv\\uidevices\\remote\\synthrdpdatachannel.cpp";
  v12[2] = 0;
  v13 = 729;
  *(_QWORD *)&v17 = &wil::details::functor_wrapper_void<<lambda_c35ac5d3f5d5d4822d27bdbf38085cad>>::`vftable';
  *((_QWORD *)&v17 + 1) = &v11;
  v9 = wil::details::ResultFromException((wil::details *)v12, a2, (wil::SupportedExceptions)&v17, a4);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, const struct wil::DiagnosticsInfo *, void *, _QWORD, IUnknown **))(**((_QWORD **)this + 36) + 136LL))(
           *((_QWORD *)this + 36),
           a2,
           a3,
           v5,
           &v14);
    if ( v9 >= 0 )
    {
      v17 = 0;
      Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v17, (struct _RTL_CRITICAL_SECTION *)((char *)this + 312));
      Vml::VmComPtr<RdpSslNetStreamConnection>::Reset((SynthRdpDataChannel *)((char *)this + 360), v15);
      Vml::VmComPtr<IUnknown>::Reset((SynthRdpDataChannel *)((char *)this + 368), v14);
      Vml::VmComPtr<IVideoVdev>::Reset((Vml::VmComPtr<struct IVideoVdev> *)&v16, (struct IVideoVdev *)v14);
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v17);
      v9 = RdpSslNetStreamConnection::Initialize(v15, this, v16, v5);
      if ( v9 >= 0 )
      {
        Vml::VmComPtr<RdpSslNetStreamConnection>::Reset((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v15, nullptr);
        goto LABEL_15;
      }
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(
          0x40DAu,
          L"SynthRdpDevice: Initializing RdpSslNetStreamConnection failed (0x%x).\n",
          (unsigned int)v9);
    }
    else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    {
      VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to create RDP net stream (0x%x).\n", (unsigned int)v9);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
  {
    VmlDebugTrace(
      0x40DAu,
      L"SynthRdpDevice: Unable to create a new RdpSslNetStreamConnection (0x%x).\n",
      (unsigned int)v9);
  }
  if ( v15 != nullptr )
  {
    RdpSslNetStreamConnection::Close(v15);
    Vml::VmComPtr<RdpSslNetStreamConnection>::Reset((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v15, nullptr);
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to establish the data connection (0x%x).\n", (unsigned int)v9);
LABEL_15:
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v16);
  Vml::VmComPtr<RdpSslNetStreamConnection>::~VmComPtr<RdpSslNetStreamConnection>((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v15);
  return (unsigned int)v9;
}

// ==================== 0x18003d7ac: SynthRdpDataChannel::Initialize(void) ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall SynthRdpDataChannel::Initialize(
        SynthRdpDataChannel *this,
        const struct wil::DiagnosticsInfo *a2,
        __int64 a3,
        struct wil::details::IFunctor *a4)
{
  int v5; // eax
  int v6; // eax
  SynthRdpDataChannel *v8; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v9[3]; // [rsp+28h] [rbp-40h] BYREF
  __int16 v10; // [rsp+40h] [rbp-28h]
  _QWORD v11[2]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = this;
  v9[0] = retaddr;
  v9[1] = "onecore\\vm\\dv\\uidevices\\remote\\synthrdpdatachannel.cpp";
  v9[2] = 0;
  v10 = 207;
  v11[0] = &wil::details::functor_wrapper_void<<lambda_7dbb86f3dc0a76d7ff50a29c4d750ce5>>::`vftable';
  v11[1] = &v8;
  v5 = wil::details::ResultFromException((wil::details *)v9, a2, (wil::SupportedExceptions)v11, a4);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xCF,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdatachannel.cpp",
      (const char *)(unsigned int)v5,
      (int)v8);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(**((_QWORD **)this + 34) + 40LL))(
         *((_QWORD *)this + 34),
         *((_QWORD *)this + 37),
         (char *)this + 200);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD0,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpdatachannel.cpp",
      (const char *)(unsigned int)v6,
      (int)v8);
  return 0;
}

// ==================== 0x18003d930: SynthRdpDataChannel::OnRdpDataConnectionPostFunctional(Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>) ====================
// Hidden C++ exception states: #wind=2
void __fastcall SynthRdpDataChannel::OnRdpDataConnectionPostFunctional(
        Vml::VmSharableObject *this,
        Vml::VmSharableObject **a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  Vml::VmSharableObject *v8; // rcx
  struct Vml::VmAsyncEvent<class Vml::VmReferencePtr<Vml::VmSharableObject, class Vml::VmWeakReferenceTraits>> *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int128 v13; // [rsp+28h] [rbp-20h] BYREF

  if ( !Vml::VmSharableObject::IsUnprepared(this) )
  {
    v13 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v13, (struct _RTL_CRITICAL_SECTION *)(v4 + 312));
    v8 = *((Vml::VmSharableObject **)this + 44);
    if ( v8 != nullptr )
    {
      v9 = Vml::VmSharableObject::OnUnprepared(v8, v5, v6, v7);
      Vml::VmAsyncEventBase::RemoveDelegate((PSRWLOCK)v9 + 10, (Vml::VmSharableObject *)((char *)this + 80));
      Vml::VmSharableObject::DecrementUserCount(*((Vml::VmSharableObject **)this + 44));
      *((_QWORD *)this + 44) = 0;
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v13);
    Vml::VmSharableObject::ForceToUnprepare(this, v10, v11, v12);
  }
  Vml::VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>::~VmReferencePtr<Vml::VmSharableObject,Vml::VmWeakReferenceTraits>(a2);
}

// ==================== 0x18003d9e4: SynthRdpDataChannel::OnRdpSslNetStreamConnectionPostFunctional(void) ====================
// Hidden C++ exception states: #wind=2
void __fastcall SynthRdpDataChannel::OnRdpSslNetStreamConnectionPostFunctional(SynthRdpDataChannel *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // [rsp+20h] [rbp-30h] BYREF
  __int64 v7; // [rsp+28h] [rbp-28h] BYREF
  __int128 v8; // [rsp+30h] [rbp-20h] BYREF

  v7 = 0;
  v6 = 0;
  if ( !Vml::VmSharableObject::IsUnprepared(this) )
  {
    v8 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, (struct _RTL_CRITICAL_SECTION *)(v2 + 312));
    Vml::VmComPtr<RdpSslNetStreamConnection>::Reset(
      (Vml::VmComPtr<RdpSslNetStreamConnection> *)&v7,
      *((RdpSslNetStreamConnection **)this + 45));
    Vml::VmComPtr<RdpSslNetStreamConnection>::Reset((SynthRdpDataChannel *)((char *)this + 360), nullptr);
    Vml::VmComPtr<IUnknown>::Reset((Vml::VmComPtr<IUnknown> *)&v6, *((IUnknown **)this + 46));
    Vml::VmComPtr<IUnknown>::Reset((SynthRdpDataChannel *)((char *)this + 368), nullptr);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
    if ( v6 != 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 36) + 144LL))(*((_QWORD *)this + 36));
      Vml::VmComPtr<IUnknown>::Reset((Vml::VmComPtr<IUnknown> *)&v6, nullptr);
    }
    Vml::VmComPtr<RdpSslNetStreamConnection>::Reset((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v7, nullptr);
    Vml::VmSharableObject::ForceToUnprepare(this, v3, v4, v5);
  }
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v6);
  Vml::VmComPtr<RdpSslNetStreamConnection>::~VmComPtr<RdpSslNetStreamConnection>((Vml::VmComPtr<RdpSslNetStreamConnection> *)&v7);
}

// ==================== 0x18003db0c: SynthRdpDataChannel::Pause(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SynthRdpDataChannel::Pause(SynthRdpDataChannel *this)
{
  __int64 v2; // rcx
  int v3; // eax
  SynthRdpServerConnection *v4; // rcx
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF

  if ( !Vml::VmSharableObject::IsUnprepared(this) )
  {
    v5 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)(v2 + 312));
    *((_DWORD *)this + 62) = 0;
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 25) + 88LL))(*((_QWORD *)this + 25), 1);
    *((_DWORD *)this + 66) = v3 == 0;
    if ( v3 == 0 )
      Vml::VmSharableObject::DecrementWeakUserCount(this);
    v4 = *((SynthRdpServerConnection **)this + 44);
    if ( v4 != nullptr )
      SynthRdpServerConnection::Pause(v4);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  }
}

// ==================== 0x18003dcb8: SynthRdpDataChannel::Resume(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthRdpDataChannel::Resume(SynthRdpDataChannel *this)
{
  int v2; // edi
  __int64 v3; // rcx
  struct _RTL_CRITICAL_SECTION *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  if ( !Vml::VmSharableObject::IsUnprepared(this) )
  {
    v9 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)(v3 + 312));
    v4 = *((struct _RTL_CRITICAL_SECTION **)this + 44);
    if ( v4 == nullptr || (v2 = SynthRdpServerConnection::Resume(v4)) >= 0 )
    {
      if ( *((_DWORD *)this + 66) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 25) + 64LL))(
          *((_QWORD *)this + 25),
          1,
          600000000);
        Vml::VmSharableObject::IncrementWeakUserCount(this);
      }
      *((_DWORD *)this + 62) = 1;
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
    if ( v2 < 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to resume the data channel (0x%x).\n", (unsigned int)v2);
      Vml::VmSharableObject::ForceToUnprepare(this, v5, v6, v7);
    }
  }
  return (unsigned int)v2;
}

// ==================== 0x18003de90: SynthRdpDataChannel::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall SynthRdpDataChannel::UnprepareSelf(SynthRdpDataChannel *this)
{
  SynthRdpDataChannel::Close(this);
}

