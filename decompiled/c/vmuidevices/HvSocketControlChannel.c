// Binary: vmuidevices.dll
// Group:  HvSocketControlChannel.c
// Functions: 15

// ==================== 0x18000db20: HvSocketControlChannel::ConnectIoCompletion(_TP_CALLBACK_INSTANCE *,void *,void *,ulong,unsigned __int64,_TP_IO *) ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
void __fastcall HvSocketControlChannel::ConnectIoCompletion(
        PTP_CALLBACK_INSTANCE Instance,
        volatile signed __int64 *Context,
        PVOID Overlapped,
        ULONG IoResult)
{
  signed __int64 v5; // rax
  signed __int64 v6; // r10
  char v7; // bl
  char v8; // di
  __int64 v9; // rbx
  DWORD v10; // ecx
  char *v11; // [rsp+28h] [rbp-60h]
  signed __int64 v12; // [rsp+30h] [rbp-58h]
  __int64 v13; // [rsp+38h] [rbp-50h] BYREF
  Vml::VmSharableObject **v14; // [rsp+40h] [rbp-48h] BYREF
  char v15; // [rsp+48h] [rbp-40h]
  Vml::VmSharableObject **v16; // [rsp+50h] [rbp-38h]
  char v17; // [rsp+58h] [rbp-30h]
  Vml::VmSharableObject *v18; // [rsp+60h] [rbp-28h] BYREF
  __int128 v19; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v18 = (Vml::VmSharableObject *)Context;
  v5 = *((_QWORD *)Context + 2);
  while ( 1 )
  {
    v6 = v5;
    if ( (v5 & 0x7000000) == 0x2000000 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xCD5,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    HIDWORD(v12) = HIDWORD(v5);
    v7 = 0;
    if ( (v5 & 0xFFFFFF) == 0 || (v5 & 0xFFFFFF) == 0xFFFFFF )
      break;
    LODWORD(v12) = v5 & 0xFF000000 | (v5 + 1) & 0xFFFFFF;
    v5 = _InterlockedCompareExchange64(Context + 2, v12, v5);
    if ( v5 == v6 )
    {
      v8 = 1;
      v7 = 1;
      goto LABEL_8;
    }
  }
  v8 = 1;
LABEL_8:
  Vml::VmSharableObject::DecrementWeakUserCount(v18);
  if ( v7 != 0 )
  {
    v16 = &v18;
    v17 = 1;
    v19 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v19, (struct _RTL_CRITICAL_SECTION *)((char *)v18 + 88));
    *((_BYTE *)v18 + 264) = 0;
    v9 = *((_QWORD *)v18 + 24);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v19);
    v14 = &v18;
    v15 = 1;
    if ( IoResult != 0 )
    {
      if ( IoResult != 10060 && IoResult != 121 )
      {
        LODWORD(v11) = IoResult;
        wil::details::in1diag3::Log_Win32Msg(
          retaddr,
          (void *)0x288,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
          (const char *)IoResult,
          (unsigned int)"HvSocketControlChannel::ConnectIoCompletion failed with: %d",
          v11);
LABEL_21:
        if ( v8 != 0 )
        {
          v15 = 0;
          <lambda_b639521c9064b16cf4d3ba8fc7b60e91>::operator()(&v14);
        }
        Vml::VmSharableObject::DecrementUserCount(v18);
        return;
      }
      std::chrono::steady_clock::now(&v13);
      if ( v13 - v9 >= 60000000000LL )
      {
        v10 = 60000;
        if ( v13 - v9 < 360000000000LL )
          v10 = 10000;
      }
      else
      {
        v10 = 1000;
      }
      Sleep(v10);
      v19 = 0;
      Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v19, (struct _RTL_CRITICAL_SECTION *)((char *)v18 + 88));
      if ( *((_QWORD *)v18 + 26) != -1 )
      {
        HvSocketControlChannel::StartConnect(v18);
        v8 = 0;
      }
    }
    else
    {
      v19 = 0;
      Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v19, (struct _RTL_CRITICAL_SECTION *)((char *)v18 + 88));
      wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::reset(
        (Vml::VmSharableObject *)((char *)v18 + 208),
        0xFFFFFFFFFFFFFFFFuLL);
      *((_BYTE *)v18 + 216) = 0;
      *((_BYTE *)v18 + 200) = 1;
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v18 + 18) + 24LL))(*((_QWORD *)v18 + 18));
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v19);
    goto LABEL_21;
  }
}

// ==================== 0x18003a1b0: HvSocketControlChannel::HvSocketControlChannel(IVmTimeSource *,IVmRdpServices *,IRdpEncoder *,_GUID const &) ====================
HvSocketControlChannel *__fastcall HvSocketControlChannel::HvSocketControlChannel(
        HvSocketControlChannel *this,
        struct IVmTimeSource *a2,
        struct IVmRdpServices *a3,
        struct IRdpEncoder *a4,
        const _GUID *a5)
{
  SynthRdpControlChannel::SynthRdpControlChannel(this);
  *(_QWORD *)this = &HvSocketControlChannel::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 10) = &HvSocketControlChannel::`vftable'{for `SynthRdpConnection'};
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  *((_QWORD *)this + 16) = a5;
  *((_QWORD *)this + 17) = a2;
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct IVmTimeSource *))(*(_QWORD *)a2 + 8LL))(a2);
  *((_QWORD *)this + 18) = a3;
  if ( a3 != nullptr )
    (*(void (__fastcall **)(struct IVmRdpServices *))(*(_QWORD *)a3 + 8LL))(a3);
  *((_QWORD *)this + 19) = a4;
  if ( a4 != nullptr )
    (*(void (__fastcall **)(struct IRdpEncoder *))(*(_QWORD *)a4 + 8LL))(a4);
  *((_QWORD *)this + 20) = 0;
  *((_QWORD *)this + 22) = 0;
  *((_BYTE *)this + 168) = 0;
  *((_QWORD *)this + 23) = 1000;
  *((_QWORD *)this + 24) = 0;
  *((_BYTE *)this + 200) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((HvSocketControlChannel *)((char *)this + 208));
  *((_BYTE *)this + 216) = 0;
  ??0?$unique_any_t_V?$unique_storage_U?$resource_policy__KP6AX_K__E$1?CryptReleaseContextNoParam_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd___K_K$0A_$$T_details_wil___details_wil___wil__QEAA_XZ((HvSocketControlChannel *)((char *)this + 256));
  *((_BYTE *)this + 264) = 0;
  return this;
}

// ==================== 0x18003a3fc: HvSocketControlChannel::~HvSocketControlChannel(void) ====================
void __fastcall HvSocketControlChannel::~HvSocketControlChannel(HvSocketControlChannel *this)
{
  __int128 v2; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)this = &HvSocketControlChannel::`vftable'{for `Vml::VmSharableObject'};
  *((_QWORD *)this + 10) = &HvSocketControlChannel::`vftable'{for `SynthRdpConnection'};
  v2 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v2, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
  HvSocketControlChannel::TeardownConnectSocket(this);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v2);
  wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<2>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<2>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>((HvSocketControlChannel *)((char *)this + 256));
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::~unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>((HvSocketControlChannel *)((char *)this + 208));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((HvSocketControlChannel *)((char *)this + 160));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((HvSocketControlChannel *)((char *)this + 152));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((HvSocketControlChannel *)((char *)this + 144));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((HvSocketControlChannel *)((char *)this + 136));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this);
}

// ==================== 0x18003a58c: HvSocketControlChannel::CancelConnect(void) ====================
void __fastcall HvSocketControlChannel::CancelConnect(struct _OVERLAPPED *this)
{
  struct _OVERLAPPED *v2; // rbx
  void *v3; // rcx
  const char *v4; // r9
  const char *v5; // r9
  DWORD NumberOfBytesTransferred; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)this + 264) != 0 )
  {
    v2 = this + 7;
    if ( CancelIoEx(*((HANDLE *)this + 26), this + 7) )
    {
      v3 = *((void **)this + 26);
      NumberOfBytesTransferred = 0;
      if ( !GetOverlappedResult(v3, v2, &NumberOfBytesTransferred, true) && GetLastError() != 995 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x359,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
          v4);
    }
    else if ( GetLastError() != 1168 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x35E,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
        v5);
    }
    *(_OWORD *)&v2->Internal = 0;
    *(_OWORD *)&v2->Offset = 0;
  }
}

// ==================== 0x18003a680: HvSocketControlChannel::Connect(void *,void *,bool) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HvSocketControlChannel::Connect(HvSocketControlChannel *this, void *a2, void *a3, bool a4)
{
  int IsReady; // eax
  _QWORD *v9; // rdi
  struct IRdpEncoder *v10; // rdx
  int v11; // eax
  int v12; // eax
  const char *v13; // r9
  __int64 result; // rax
  unsigned int v15; // [rsp+20h] [rbp-78h]
  int v16; // [rsp+20h] [rbp-78h]
  int v17; // [rsp+20h] [rbp-78h]
  _GUID v18; // [rsp+40h] [rbp-58h] BYREF
  __int128 v19; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v19, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
  IsReady = HvSocketControlChannel::IsReady(this);
  try
  {
    if ( IsReady == 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x18B,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
        (const char *)0x32,
        v15);
    if ( *((_QWORD *)this + 22) != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x191,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
        (const char *)0xAA,
        v15);
    v9 = operator new(0x178u);
    memset_0(v9, 0, 0x178u);
    v10 = *((struct IRdpEncoder **)this + 19);
    v18 = *(_GUID *)*((_QWORD *)this + 16);
    SynthRdpDataChannel::SynthRdpDataChannel(
      (SynthRdpDataChannel *)v9,
      this,
      *((struct IVmTimeSource **)this + 17),
      *((struct IVmRdpServices **)this + 18),
      v10,
      0,
      true,
      &v18);
    *v9 = &SynthRdpDataChannel::`vftable';
    *((_QWORD *)this + 22) = v9;
    v11 = SynthRdpDataChannel::Initialize((SynthRdpDataChannel *)v9);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x19B,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
        (const char *)(unsigned int)v11,
        v16);
    Vml::VmSharableObject::IncrementUserCount(*((Vml::VmSharableObject **)this + 22));
    *(_QWORD *)&v18.Data1 = this;
    v18.Data4[0] = 1;
    v12 = SynthRdpDataChannel::EstablishConnection(
            *((SynthRdpDataChannel **)this + 22),
            a2,
            a3,
            a4,
            *((unsigned __int8 *)this + 168));
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A7,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
        (const char *)(unsigned int)v12,
        v17);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v19);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1AC,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
                           v13);
  }
  return result;
}

// ==================== 0x18003a9a0: HvSocketControlChannel::CreateConnectSocket(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HvSocketControlChannel::CreateConnectSocket(HvSocketControlChannel *this)
{
  unsigned __int64 *v2; // rax
  unsigned __int64 *v3; // rdi
  wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>> *v4; // rbx
  const char *v5; // r9
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = (unsigned __int64 *)HvSocketUtil::CreateHvSocket(&v8, (char *)this + 184);
  v3 = v2;
  v4 = (HvSocketControlChannel *)((char *)this + 208);
  if ( v4 != (wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>> *)v2 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::reset(
      v4,
      *v2);
    *v3 = -1;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::~unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>> *)&v8);
  if ( *(_QWORD *)v4 == -1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2B4,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
      v5);
  if ( !SetFileCompletionNotificationModes(*(HANDLE *)v4, 1u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x2B9,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
      v6);
}

// ==================== 0x18003abc0: HvSocketControlChannel::IsReady(void) ====================
_BOOL8 __fastcall HvSocketControlChannel::IsReady(HvSocketControlChannel *this)
{
  BOOL v2; // ebx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v4, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
  v2 = false;
  if ( *((_BYTE *)this + 168) != 0 )
    v2 = *((_BYTE *)this + 200) != 0;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v4);
  return v2;
}

// ==================== 0x18003ac90: HvSocketControlChannel::Pause(bool) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HvSocketControlChannel::Pause(HvSocketControlChannel *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  SynthRdpDataChannel *v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  if ( !Vml::VmSharableObject::IsUnprepared(this) )
  {
    v9 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)(v4 + 88));
    *((_BYTE *)this + 168) = 0;
    if ( *((_QWORD *)this + 26) != -1 )
      HvSocketControlChannel::CancelConnect((struct _OVERLAPPED *)this);
    v8 = *((SynthRdpDataChannel **)this + 22);
    if ( v8 != nullptr )
    {
      if ( a2 != 0 )
        SynthRdpDataChannel::Pause(v8);
      else
        Vml::VmSharableObject::ForceToUnprepare(v8, v5, v6, v7);
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
  }
}

// ==================== 0x18003ad30: HvSocketControlChannel::ReleaseSession(SynthRdpDataChannel *) ====================
void __fastcall HvSocketControlChannel::ReleaseSession(HvSocketControlChannel *this, struct SynthRdpDataChannel *a2)
{
  Vml::VmSharableObject *v4; // rcx
  Vml::VmSharableObject *v5; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 != nullptr )
  {
    v5 = this;
    if ( this != nullptr )
      Vml::VmSharableObject::IncrementUserCount(this);
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
    v4 = *((Vml::VmSharableObject **)this + 22);
    if ( v4 == a2 )
    {
      Vml::VmSharableObject::DecrementUserCount(v4);
      *((_QWORD *)this + 22) = 0;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 88));
    Vml::VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>::~VmReferencePtr<SynthRdpDataChannel,Vml::VmUserReferenceTraits>(&v5);
  }
}

// ==================== 0x18003ade0: HvSocketControlChannel::Resume(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HvSocketControlChannel::Resume(SynthRdpDataChannel **this)
{
  bool IsUnprepared; // al
  __int64 v3; // rcx
  SynthRdpDataChannel *v4; // rcx
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-28h]
  __int128 v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  IsUnprepared = Vml::VmSharableObject::IsUnprepared((Vml::VmSharableObject *)this);
  try
  {
    if ( IsUnprepared )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xA5,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
        (const char *)0x80004005LL,
        v8);
    v9 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, (struct _RTL_CRITICAL_SECTION *)(v3 + 88));
    if ( *(this + 26) != (SynthRdpDataChannel *)-1LL )
      HvSocketControlChannel::StartConnect((HvSocketControlChannel *)this);
    v4 = *(this + 22);
    if ( v4 != nullptr )
    {
      v5 = SynthRdpDataChannel::Resume(v4);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xB1,
          (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
          (const char *)(unsigned int)v5,
          v8);
    }
    *((_BYTE *)this + 168) = 1;
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB8,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
                           v6);
  }
  return result;
}

// ==================== 0x18003aeb0: HvSocketControlChannel::Start(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall HvSocketControlChannel::Start(HvSocketControlChannel *this)
{
  __int64 v2; // rcx
  int v4; // [rsp+20h] [rbp-28h]
  __int128 v5; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( Vml::VmSharableObject::IsUnprepared(this) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xD0,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
      (const char *)0x80004005LL,
      v4);
  v5 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v5, (struct _RTL_CRITICAL_SECTION *)(v2 + 88));
  HvSocketControlChannel::CreateConnectSocket(this);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v5);
  return 0;
}

// ==================== 0x18003af3c: HvSocketControlChannel::StartConnect(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall HvSocketControlChannel::StartConnect(HvSocketControlChannel *this)
{
  char v2; // si
  const char *v3; // r9
  PTP_IO *v4; // r14
  HANDLE *v5; // r15
  _TP_IO *ThreadpoolIo; // rax
  const _GUID *v7; // r8
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = 1;
  *((_BYTE *)this + 264) = 1;
  Vml::VmSharableObject::IncrementWeakUserCount(this);
  v4 = (PTP_IO *)((char *)this + 256);
  v5 = (HANDLE *)((char *)this + 208);
  if ( *((_QWORD *)this + 32) == 0 )
  {
    ThreadpoolIo = CreateThreadpoolIo(
                     *v5,
                     (PTP_WIN32_IO_CALLBACK)HvSocketControlChannel::ConnectIoCompletion,
                     this,
                     nullptr);
    wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<2>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>::reset(
      (HvSocketControlChannel *)((char *)this + 256),
      ThreadpoolIo);
  }
  if ( *v4 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x314,
      (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
      v3);
  *((_QWORD *)this + 24) = *(_QWORD *)std::chrono::steady_clock::now(&v10);
  *((_OWORD *)this + 14) = 0;
  *((_OWORD *)this + 15) = 0;
  StartThreadpoolIo(*v4);
  LOBYTE(v7) = *((_BYTE *)this + 216) == 0;
  if ( HvSocketUtil::ConnectHvSocket((SOCKET)*v5, *((__m128i **)this + 16), v7, (__int64)this + 224) )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::reset(
      (HvSocketControlChannel *)((char *)this + 208),
      0xFFFFFFFFFFFFFFFFuLL);
    *((_BYTE *)this + 216) = 0;
    *((_BYTE *)this + 200) = 1;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 18) + 24LL))(*((_QWORD *)this + 18));
  }
  else
  {
    if ( GetLastError() != 997 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x32A,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\hvsocketcontrolchannel.cpp",
        v8);
    *((_BYTE *)this + 216) = 1;
    v2 = 0;
  }
  if ( v2 != 0 )
  {
    if ( *v4 != nullptr )
    {
      CancelThreadpoolIo(*v4);
      wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<2>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>::reset(
        (HvSocketControlChannel *)((char *)this + 256),
        nullptr);
    }
    *((_BYTE *)this + 264) = 0;
    Vml::VmSharableObject::DecrementWeakUserCount(this);
  }
}

// ==================== 0x18003b0c8: HvSocketControlChannel::Stop(void) ====================
void __fastcall HvSocketControlChannel::Stop(HvSocketControlChannel *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  __int64 v5; // rcx
  Vml::VmSharableObject *v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)((char *)this + 88));
  HvSocketControlChannel::TeardownConnectSocket(this);
  if ( *((_BYTE *)this + 200) != 0 )
  {
    v5 = *((_QWORD *)this + 18);
    *((_BYTE *)this + 200) = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  }
  v6 = *((Vml::VmSharableObject **)this + 22);
  if ( v6 != nullptr )
    Vml::VmSharableObject::ForceToUnprepare(v6, v2, v3, v4);
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
}

// ==================== 0x18003b158: HvSocketControlChannel::TeardownConnectSocket(void) ====================
void __fastcall HvSocketControlChannel::TeardownConnectSocket(struct _OVERLAPPED *this)
{
  wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>> *v1; // rdi

  v1 = (wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>> *)((char *)this + 208);
  if ( *((_QWORD *)this + 26) != -1 )
  {
    HvSocketControlChannel::CancelConnect(this);
    if ( *((_QWORD *)this + 32) != 0 )
      wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<2>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<struct wil::details::resource_policy<_TP_IO *, void (*)(_TP_IO *), &public: static void wil::details::DestroyThreadPoolIo<2>::Destroy(_TP_IO *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_IO *, _TP_IO *, 0, std::nullptr_t>> *)(this + 8),
        nullptr);
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::reset(
      v1,
      0xFFFFFFFFFFFFFFFFuLL);
    *((_BYTE *)this + 216) = 0;
  }
}

// ==================== 0x18003b1b0: HvSocketControlChannel::UnprepareSelf(void) ====================
// attributes: thunk
void __fastcall HvSocketControlChannel::UnprepareSelf(HvSocketControlChannel *this)
{
  HvSocketControlChannel::Stop(this);
}

