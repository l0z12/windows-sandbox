// Binary: vmuidevices.dll
// Group:  SynthRdpServerConnection.c
// Functions: 18

// ==================== 0x180004f80: SynthRdpServerConnection::KickReceive(void) ====================
void __fastcall SynthRdpServerConnection::KickReceive(SynthRdpServerConnection *this)
{
  char *v2; // rsi
  struct _OVERLAPPED *lpOverlapped; // rbx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  DWORD v11; // r8d
  void *v12; // rdx
  void *v13; // rcx
  DWORD LastError; // ebx
  _BYTE v15[16]; // [rsp+38h] [rbp-49h] BYREF
  __int128 v16; // [rsp+48h] [rbp-39h]
  __int128 v17; // [rsp+58h] [rbp-29h]
  __int128 v18; // [rsp+68h] [rbp-19h]
  __int128 v19; // [rsp+78h] [rbp-9h]
  __int128 v20; // [rsp+88h] [rbp+7h]
  __int128 v21; // [rsp+98h] [rbp+17h]
  __int128 v22; // [rsp+A8h] [rbp+27h]
  __int128 v23; // [rsp+B8h] [rbp+37h]
  DWORD NumberOfBytesRead; // [rsp+C8h] [rbp+47h] BYREF

  if ( *((_DWORD *)this + 132) == 995 )
  {
    *((_DWORD *)this + 132) = 997;
    v2 = (char *)this + 120;
    lpOverlapped = (struct _OVERLAPPED *)((char *)this + 552);
    *(_OWORD *)((char *)this + 552) = 0;
    *(_OWORD *)((char *)this + 568) = 0;
    v4 = *(_OWORD *)((char *)this + 136);
    v16 = *(_OWORD *)((char *)this + 120);
    v5 = *(_OWORD *)((char *)this + 152);
    v17 = v4;
    v6 = *(_OWORD *)((char *)this + 168);
    v18 = v5;
    v7 = *(_OWORD *)((char *)this + 184);
    v19 = v6;
    v8 = *(_OWORD *)((char *)this + 200);
    v20 = v7;
    v9 = *(_OWORD *)((char *)this + 216);
    v21 = v8;
    v10 = *(_OWORD *)((char *)this + 232);
    v22 = v9;
    v23 = v10;
    Vml::VmSharableObject::IncrementWeakUserCount(this);
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v2 + 11) + 56LL))(*((_QWORD *)v2 + 11), v2);
    v11 = *((_DWORD *)this + 136);
    v12 = *((void **)this + 67);
    v13 = *((void **)this + 55);
    NumberOfBytesRead = 0;
    if ( ReadFile(v13, v12, v11, &NumberOfBytesRead, lpOverlapped) || (LastError = GetLastError()) == 997 )
    {
      ++*((_DWORD *)this + 115);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v2 + 11) + 64LL))(*((_QWORD *)v2 + 11), v2);
      *((_DWORD *)this + 132) = LastError;
      Vml::VmDelegateInterface<void,>::Dispatch((SynthRdpServerConnection *)((char *)this + 248));
      While<Vml::VmCompletionHandlerIoMethodCaller<SynthRdpServerConnection>>((__int64)v15);
      Vml::VmSharableObject::DecrementWeakUserCount(this);
    }
  }
}

// ==================== 0x1800050e8: SynthRdpServerConnection::StartReceive(uchar *,ulong,void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SynthRdpServerConnection::StartReceive(
        SynthRdpServerConnection *this,
        unsigned __int8 *a2,
        int a3,
        void *a4)
{
  struct _RTL_CRITICAL_SECTION *v8; // rdi

  v8 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 80);
  if ( this != (SynthRdpServerConnection *)-80LL )
    EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  *((_QWORD *)this + 67) = a2;
  *((_DWORD *)this + 136) = a3;
  *((_QWORD *)this + 73) = a4;
  *(_OWORD *)((char *)this + 552) = 0;
  *(_OWORD *)((char *)this + 568) = 0;
  *((_DWORD *)this + 132) = 995;
  Vml::VmSharableObject::IncrementWeakUserCount(this);
  if ( *((_DWORD *)this + 113) != 0 && *((_DWORD *)this + 114) != 0 )
    SynthRdpServerConnection::KickReceive(this);
  if ( v8 != nullptr )
    LeaveCriticalSection(v8);
}

// ==================== 0x18000520c: SynthRdpServerConnection::StartSend(uchar *,ulong,void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthRdpServerConnection::StartSend(
        SynthRdpServerConnection *this,
        unsigned __int8 *a2,
        int a3,
        void *a4)
{
  struct _RTL_CRITICAL_SECTION *v8; // rdi

  v8 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 80);
  if ( this != (SynthRdpServerConnection *)-80LL )
    EnterCriticalSection((LPCRITICAL_SECTION)this + 2);
  if ( *((_DWORD *)this + 148) != 0 )
  {
    if ( v8 != nullptr )
      LeaveCriticalSection(v8);
    return 2147483658LL;
  }
  else
  {
    *((_QWORD *)this + 75) = a2;
    *((_DWORD *)this + 152) = a3;
    *((_QWORD *)this + 81) = a4;
    *(_OWORD *)((char *)this + 616) = 0;
    *(_OWORD *)((char *)this + 632) = 0;
    *((_DWORD *)this + 148) = 995;
    Vml::VmSharableObject::IncrementWeakUserCount(this);
    if ( *((_DWORD *)this + 113) != 0 && *((_DWORD *)this + 114) != 0 )
      SynthRdpServerConnection::KickSend(this);
    if ( v8 != nullptr )
      LeaveCriticalSection(v8);
    return 0;
  }
}

// ==================== 0x180005c80: SynthRdpServerConnection::KickSend(void) ====================
void __fastcall SynthRdpServerConnection::KickSend(SynthRdpServerConnection *this)
{
  char *v2; // rsi
  struct _OVERLAPPED *lpOverlapped; // rbx
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  DWORD v11; // r8d
  const void *v12; // rdx
  void *v13; // rcx
  DWORD LastError; // ebx
  _BYTE v15[16]; // [rsp+38h] [rbp-49h] BYREF
  __int128 v16; // [rsp+48h] [rbp-39h]
  __int128 v17; // [rsp+58h] [rbp-29h]
  __int128 v18; // [rsp+68h] [rbp-19h]
  __int128 v19; // [rsp+78h] [rbp-9h]
  __int128 v20; // [rsp+88h] [rbp+7h]
  __int128 v21; // [rsp+98h] [rbp+17h]
  __int128 v22; // [rsp+A8h] [rbp+27h]
  __int128 v23; // [rsp+B8h] [rbp+37h]
  DWORD NumberOfBytesWritten; // [rsp+C8h] [rbp+47h] BYREF

  if ( *((_DWORD *)this + 148) == 995 )
  {
    *((_DWORD *)this + 148) = 997;
    v2 = (char *)this + 120;
    lpOverlapped = (struct _OVERLAPPED *)((char *)this + 616);
    *(_OWORD *)((char *)this + 616) = 0;
    *(_OWORD *)((char *)this + 632) = 0;
    v4 = *(_OWORD *)((char *)this + 136);
    v16 = *(_OWORD *)((char *)this + 120);
    v5 = *(_OWORD *)((char *)this + 152);
    v17 = v4;
    v6 = *(_OWORD *)((char *)this + 168);
    v18 = v5;
    v7 = *(_OWORD *)((char *)this + 184);
    v19 = v6;
    v8 = *(_OWORD *)((char *)this + 200);
    v20 = v7;
    v9 = *(_OWORD *)((char *)this + 216);
    v21 = v8;
    v10 = *(_OWORD *)((char *)this + 232);
    v22 = v9;
    v23 = v10;
    Vml::VmSharableObject::IncrementWeakUserCount(this);
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v2 + 11) + 56LL))(*((_QWORD *)v2 + 11), v2);
    v11 = *((_DWORD *)this + 152);
    v12 = *((const void **)this + 75);
    v13 = *((void **)this + 55);
    NumberOfBytesWritten = 0;
    if ( WriteFile(v13, v12, v11, &NumberOfBytesWritten, lpOverlapped) || (LastError = GetLastError()) == 997 )
    {
      ++*((_DWORD *)this + 115);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v2 + 11) + 64LL))(*((_QWORD *)v2 + 11), v2);
      *((_DWORD *)this + 148) = LastError;
      Vml::VmDelegateInterface<void,>::Dispatch((SynthRdpServerConnection *)((char *)this + 248));
      While<Vml::VmCompletionHandlerIoMethodCaller<SynthRdpServerConnection>>((__int64)v15);
      Vml::VmSharableObject::DecrementWeakUserCount(this);
    }
  }
}

// ==================== 0x180009ff0: SynthRdpServerConnection::InnerIoCompletion(int,ulong,unsigned __int64,_OVERLAPPED *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SynthRdpServerConnection::InnerIoCompletion(
        struct _RTL_CRITICAL_SECTION *this,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        _OVERLAPPED *a5)
{
  int v8; // r15d
  ULONG_PTR v9; // r12
  struct _RTL_CRITICAL_SECTION *v10; // r14
  bool v11; // zf
  void *v12; // rcx
  ULONG_PTR *p_InternalHigh; // r9
  ULONG_PTR *v14; // rcx
  void (__fastcall ***v15)(_QWORD, _QWORD, _QWORD, __int64, ULONG_PTR); // rcx
  void (__fastcall **v16)(_QWORD, _QWORD, _QWORD, __int64, ULONG_PTR); // r10
  int v17; // edx
  int v18; // [rsp+38h] [rbp-A9h]
  __int64 v19; // [rsp+40h] [rbp-A1h]

  v8 = 0;
  v18 = 0;
  v9 = 0;
  v19 = 0;
  v10 = this + 2;
  if ( this != (struct _RTL_CRITICAL_SECTION *)-80LL )
    EnterCriticalSection(this + 2);
  v11 = (*((_DWORD *)this + 115))-- == 1;
  if ( v11 )
  {
    v12 = *((void **)this + 82);
    if ( v12 != nullptr )
      SetEvent(v12);
  }
  if ( a5 != (_OVERLAPPED *)((char *)this + 488) )
  {
    p_InternalHigh = &a5[-1].InternalHigh;
    if ( a2 != 0 )
    {
      v14 = &a5[-1].InternalHigh;
      if ( *(_DWORD *)p_InternalHigh != 1223 )
      {
        v18 = 1;
        v9 = p_InternalHigh[7];
        v19 = a4;
        memset_0(v14, 0, 0x40u);
        goto LABEL_10;
      }
    }
    else
    {
      if ( a3 != 995 || Vml::VmSharableObject::IsUnprepared((Vml::VmSharableObject *)this) )
      {
        *(_DWORD *)p_InternalHigh = a3;
        v8 = 1;
        goto LABEL_32;
      }
      if ( *(_DWORD *)p_InternalHigh != 1223 )
      {
        *(_DWORD *)p_InternalHigh = v17;
        goto LABEL_32;
      }
      v14 = p_InternalHigh;
    }
    memset_0(v14, 0, 0x40u);
    Vml::VmSharableObject::DecrementWeakUserCount((Vml::VmSharableObject *)this);
LABEL_32:
    a3 = 0;
    a2 = 0;
    goto LABEL_10;
  }
  memset_0((char *)this + 464, 0, 0x40u);
  if ( a2 != 0 )
  {
    *((_DWORD *)this + 114) = 1;
    if ( *((_DWORD *)this + 113) != 0 )
    {
      SynthRdpServerConnection::KickReceive((SynthRdpServerConnection *)this);
      SynthRdpServerConnection::KickSend((SynthRdpServerConnection *)this);
    }
    goto LABEL_32;
  }
  a2 = 0;
  v11 = a3 == 995;
  a3 = 0;
  if ( !v11 )
    v8 = 1;
LABEL_10:
  if ( v10 != nullptr )
    LeaveCriticalSection(v10);
  if ( v18 != 0 )
  {
    v15 = *((void (__fastcall ****)(_QWORD, _QWORD, _QWORD, __int64, ULONG_PTR))this + 83);
    v16 = *v15;
    if ( a5 == (_OVERLAPPED *)((char *)this + 552) )
      v16[1](v15, a2, a3, v19, v9);
    else
      (*v16)(v15, a2, a3, v19, v9);
    Vml::VmSharableObject::DecrementWeakUserCount((Vml::VmSharableObject *)this);
  }
  else if ( v8 != 0 )
  {
    SynthRdpServerConnection::CompleteFailedIo((SynthRdpServerConnection *)this);
  }
  Vml::VmSharableObject::DecrementWeakUserCount((Vml::VmSharableObject *)this);
}

// ==================== 0x1800108a4: SynthRdpServerConnection::Start(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthRdpServerConnection::Start(SynthRdpServerConnection *this)
{
  int HvSocket; // edi
  struct _RTL_CRITICAL_SECTION *v3; // rcx
  HANDLE EventW; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  HvSocket = 0;
  if ( Vml::VmSharableObject::IsUnprepared(this) )
    return (unsigned int)HvSocket;
  v9 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v9, v3 + 2);
  if ( *((_BYTE *)this + 368) != 0 )
  {
    if ( ((*((_QWORD *)this + 55) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      HvSocket = SynthRdpServerConnection::CreateHvSocket(this);
      if ( HvSocket < 0 )
      {
LABEL_15:
        Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
        if ( HvSocket >= 0 )
          return (unsigned int)HvSocket;
        goto LABEL_16;
      }
    }
  }
  else if ( *((_DWORD *)this + 105) == 0 )
  {
    HvSocket = SynthRdpServerConnection::OfferPipe(this);
    if ( HvSocket < 0 )
      goto LABEL_15;
    *((_DWORD *)this + 105) = 1;
  }
  EventW = *((HANDLE *)this + 82);
  if ( EventW != nullptr
    || (EventW = CreateEventW(nullptr, true, true, nullptr), *((_QWORD *)this + 82) = EventW, EventW != nullptr) )
  {
    ResetEvent(EventW);
    goto LABEL_15;
  }
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    VmlDebugTrace(0x40DAu, L"SynthRdpDevice: Failed to create zero pending IOs event.\n");
  HvSocket = -2147024882;
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v9);
LABEL_16:
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    VmlDebugTrace(0x40DAu, L"Failure when starting SynthRdpServerConnection (0x%x).\n", (unsigned int)HvSocket);
  Vml::VmSharableObject::ForceToUnprepare(this, v5, v6, v7);
  return (unsigned int)HvSocket;
}

// ==================== 0x18003b9d4: SynthRdpServerConnection::SynthRdpServerConnection(SynthRdpConnection *,bool,ulong,_GUID) ====================
SynthRdpServerConnection *__fastcall SynthRdpServerConnection::SynthRdpServerConnection(
        SynthRdpServerConnection *this,
        struct SynthRdpConnection *a2,
        char a3,
        int a4,
        _GUID *a5)
{
  __int128 v9; // xmm0
  const type_info *v10; // r8
  const type_info *v11; // r8

  Vml::VmSharableObject::VmSharableObject(this);
  *(_QWORD *)this = &SynthRdpServerConnection::`vftable';
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 2);
  Vml::VmSharableObject::VmSharableObject((SynthRdpServerConnection *)((char *)this + 120));
  *((_QWORD *)this + 27) = -1;
  *((_QWORD *)this + 15) = &Vml::VmCompletionHandlerIoMethodCaller<SynthRdpServerConnection>::`vftable';
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  Vml::VmSharableObject::VmSharableObject((SynthRdpServerConnection *)((char *)this + 248));
  *((_DWORD *)this + 82) = 0;
  *((_QWORD *)this + 31) = &Vml::VmMethodDelegate<SynthRdpServerConnection,void,>::`vftable';
  *((_DWORD *)this + 83) = 0;
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 44) = 0;
  v9 = (__int128)*a5;
  *((_QWORD *)this + 45) = 0;
  *((_BYTE *)this + 368) = a3;
  *((_QWORD *)this + 47) = 0;
  *(__int128 *)((char *)this + 424) = v9;
  *((_DWORD *)this + 104) = a4;
  *((_DWORD *)this + 105) = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((SynthRdpServerConnection *)((char *)this + 440));
  *((_QWORD *)this + 56) = 0;
  *((_QWORD *)this + 57) = 0;
  memset_0((char *)this + 464, 0, 0x40u);
  memset_0((char *)this + 528, 0, 0x40u);
  memset_0((char *)this + 592, 0, 0x40u);
  *((_QWORD *)this + 82) = 0;
  *((_QWORD *)this + 83) = a2;
  Vml::VmSharableObject::ComposeWith<SynthRdpServerConnection>(
    (SynthRdpServerConnection *)((char *)this + 120),
    this,
    v10);
  *((_QWORD *)this + 29) = this;
  *((_QWORD *)this + 30) = SynthRdpServerConnection::InnerIoCompletion;
  Vml::VmSharableObject::ComposeWith<SynthRdpServerConnection>(
    (SynthRdpServerConnection *)((char *)this + 248),
    this,
    v11);
  *((_QWORD *)this + 45) = SynthRdpServerConnection::CompleteFailedIo;
  *((_QWORD *)this + 44) = this;
  *((_DWORD *)this + 82) = 1;
  return this;
}

// ==================== 0x18003bb7c: SynthRdpServerConnection::SynthRdpServerConnection(SynthRdpConnection *,IVmbusServices *,_GUID,_GUID,ulong) ====================
SynthRdpServerConnection *__fastcall SynthRdpServerConnection::SynthRdpServerConnection(
        SynthRdpServerConnection *this,
        struct SynthRdpConnection *a2,
        struct IVmbusServices *a3,
        __m128i *a4,
        _GUID *a5,
        unsigned int a6)
{
  _GUID v10; // [rsp+30h] [rbp-28h] BYREF

  v10 = GUID_NULL;
  SynthRdpServerConnection::SynthRdpServerConnection(this, a2, 0, a6, &v10);
  *(_QWORD *)this = &SynthRdpServerConnection::`vftable';
  if ( a3 != nullptr )
    (*(void (__fastcall **)(struct IVmbusServices *))(*(_QWORD *)a3 + 8LL))(a3);
  *(_QWORD *)&v10.Data1 = *((_QWORD *)this + 47);
  *((_QWORD *)this + 47) = a3;
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((Vml::VmComPtr<struct IVmInputController> *)&v10);
  *((__m128i *)this + 24) = *a4;
  *((__m128i *)this + 25) = *(__m128i *)a5;
  return this;
}

// ==================== 0x18003bc4c: SynthRdpServerConnection::~SynthRdpServerConnection(void) ====================
void __fastcall SynthRdpServerConnection::~SynthRdpServerConnection(SynthRdpServerConnection *this)
{
  bool v1; // zf
  void *v3; // rcx

  v1 = *((_DWORD *)this + 112) == 0;
  *(_QWORD *)this = &SynthRdpServerConnection::`vftable';
  if ( !v1 )
  {
    Vml::VmCompletionHandlerIo::DissociateIoHandler((SynthRdpServerConnection *)((char *)this + 120));
    *((_DWORD *)this + 112) = 0;
  }
  v3 = *((void **)this + 82);
  if ( v3 != nullptr )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 82) = 0;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((SynthRdpServerConnection *)((char *)this + 440));
  Vml::VmComPtr<IVmInputController>::~VmComPtr<IVmInputController>((SynthRdpServerConnection *)((char *)this + 376));
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this + 31);
  Vml::VmCompletionHandlerIo::~VmCompletionHandlerIo((SynthRdpServerConnection *)((char *)this + 120));
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject **)this);
}

// ==================== 0x18003becc: SynthRdpServerConnection::CancelSend(void *) ====================
__int64 __fastcall SynthRdpServerConnection::CancelSend(SynthRdpServerConnection *this, void *a2)
{
  unsigned int v4; // edi
  char *v5; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v7 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, (struct _RTL_CRITICAL_SECTION *)this + 2);
  v5 = *((char **)this + 55);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && *((_DWORD *)this + 148) == 997
    && *((void **)this + 81) == a2
    && CancelIoEx(v5, (LPOVERLAPPED)((char *)this + 616)) )
  {
    *((_DWORD *)this + 148) = 1223;
    v4 = 1;
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  return v4;
}

// ==================== 0x18003bf90: SynthRdpServerConnection::CompleteFailedIo(void) ====================
void __fastcall SynthRdpServerConnection::CompleteFailedIo(struct _RTL_CRITICAL_SECTION *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const char *v4; // r9
  _OWORD *v5; // rcx
  __int128 v6; // xmm1
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  _OWORD v9[3]; // [rsp+30h] [rbp-49h] BYREF
  __int128 v10; // [rsp+60h] [rbp-19h]
  _OWORD v11[3]; // [rsp+70h] [rbp-9h] BYREF
  __int128 v12; // [rsp+A0h] [rbp+27h]
  __int128 v13; // [rsp+B0h] [rbp+37h] BYREF

  memset_0(v9, 0, 0x40u);
  memset_0(v11, 0, 0x40u);
  Vml::VmSharableObject::ForceToUnprepare((Vml::VmSharableObject *)this, v2, v3, v4);
  v13 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v13, this + 2);
  v5 = (_OWORD *)((char *)this + 528);
  *((_DWORD *)this + 83) = 0;
  if ( *((_DWORD *)this + 132) != 0 && *(_DWORD *)v5 != 997 )
  {
    v6 = *((_OWORD *)this + 36);
    v9[0] = *v5;
    v10 = v6;
    memset_0(v5, 0, 0x40u);
  }
  v7 = (_OWORD *)((char *)this + 592);
  if ( *((_DWORD *)this + 148) != 0 && *(_DWORD *)v7 != 997 )
  {
    v8 = *((_OWORD *)this + 40);
    v11[0] = *v7;
    v12 = v8;
    memset_0(v7, 0, 0x40u);
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v13);
  if ( LODWORD(v9[0]) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 83) + 8LL))(
      *((_QWORD *)this + 83),
      0,
      LODWORD(v9[0]),
      0,
      *((_QWORD *)&v10 + 1));
    Vml::VmSharableObject::DecrementWeakUserCount((Vml::VmSharableObject *)this);
  }
  if ( LODWORD(v11[0]) != 0 )
  {
    (***((void (__fastcall ****)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))this + 83))(
      *((_QWORD *)this + 83),
      0,
      LODWORD(v11[0]),
      0,
      *((_QWORD *)&v12 + 1));
    Vml::VmSharableObject::DecrementWeakUserCount((Vml::VmSharableObject *)this);
  }
}

// ==================== 0x18003c0f4: SynthRdpServerConnection::CreateHvSocket(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthRdpServerConnection::CreateHvSocket(void **this)
{
  void *v2; // rdx
  const char *v3; // r9
  const char *v4; // r9
  __int64 result; // rax
  void *v6; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    HvSocketUtil::CreateHvSocket(&v6, 0);
    v2 = v6;
    v6 = (void *)-1LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)(this + 55),
      v2);
    if ( (unsigned int)Vml::VmCompletionHandlerIo::AssociateHandle(
                         (Vml::VmCompletionHandlerIo *)(this + 15),
                         *(this + 55)) == 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x18C,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpserverconnection.cpp",
        (const char *)0x80004005LL,
        (int)v6);
    *((_DWORD *)this + 112) = 1;
    if ( !SetFileCompletionNotificationModes(*(this + 55), 2u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x193,
        (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpserverconnection.cpp",
        v3);
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>::~unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>> *)&v6);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x198,
                           (unsigned int)"onecore\\vm\\dv\\uidevices\\remote\\synthrdpserverconnection.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x18003c38c: SynthRdpServerConnection::KickConnect(void) ====================
void __fastcall SynthRdpServerConnection::KickConnect(SynthRdpServerConnection *this)
{
  char *v1; // rdi
  char *v2; // r14
  char *v4; // rsi
  const _GUID *v5; // r8
  SOCKET v6; // rcx
  int v7; // eax
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)this + 488;
  v2 = (char *)this + 464;
  *((_DWORD *)this + 116) = 997;
  v4 = (char *)this + 120;
  *(_OWORD *)((char *)this + 488) = 0;
  *(_OWORD *)((char *)this + 504) = 0;
  While<Vml::VmCompletionHandlerIoMethodCaller<SynthRdpServerConnection>>((__int64)v8);
  Vml::VmSharableObject::IncrementWeakUserCount(this);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v4 + 11) + 56LL))(*((_QWORD *)v4 + 11), v4);
  v6 = *((_QWORD *)this + 55);
  if ( *((_BYTE *)this + 368) != 0 )
  {
    LOBYTE(v5) = 1;
    v7 = HvSocketUtil::ConnectHvSocket(v6, (__m128i *)((char *)this + 424), v5, (__int64)v1);
  }
  else
  {
    v7 = VmbusPipeServerConnectPipe(v6, v1);
  }
  if ( v7 != 0 || GetLastError() == 997 )
  {
    ++*((_DWORD *)this + 115);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)v4 + 11) + 64LL))(*((_QWORD *)v4 + 11), v4);
    memset_0(v2, 0, 0x40u);
    Vml::VmDelegateInterface<void,>::Dispatch((SynthRdpServerConnection *)((char *)this + 248));
    While<Vml::VmCompletionHandlerIoMethodCaller<SynthRdpServerConnection>>((__int64)v8);
    Vml::VmSharableObject::DecrementWeakUserCount(this);
  }
}

// ==================== 0x18003c4a4: SynthRdpServerConnection::OfferPipe(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthRdpServerConnection::OfferPipe(SynthRdpServerConnection *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64 *); // rbx
  unsigned int v4; // ebx
  void *v5; // rax
  signed int LastError; // eax
  signed int v7; // eax
  _DWORD v9[4]; // [rsp+28h] [rbp-79h] BYREF
  int v10; // [rsp+38h] [rbp-69h]
  __m128i v11; // [rsp+3Ch] [rbp-65h]
  __m128i v12; // [rsp+4Ch] [rbp-55h]
  int v13; // [rsp+5Ch] [rbp-45h]
  int v14; // [rsp+60h] [rbp-41h]
  __int64 v15; // [rsp+D8h] [rbp+37h] BYREF

  v9[0] = 0;
  memset_0(&v9[1], 0, 0xACu);
  v15 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned __int64,int (*)(unsigned __int64),&int closesocket(unsigned __int64),wistd::integral_constant<unsigned __int64,0>,unsigned __int64,unsigned __int64,-1,unsigned __int64>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned __int64, int (*)(unsigned __int64), &int closesocket(unsigned __int64), struct wistd::integral_constant<unsigned __int64, 0>, unsigned __int64, unsigned __int64, -1, unsigned __int64>>> *)&v15);
  v2 = *((_QWORD *)this + 47);
  v3 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v2 + 24LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v15,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v4 = v3(v2, &v15);
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Failed to get VMBus handle (0x%x).\n", v4);
    goto LABEL_17;
  }
  *(_QWORD *)v9 = v15;
  v10 = 0;
  v11 = *((__m128i *)this + 24);
  v12 = *((__m128i *)this + 25);
  v13 = 0;
  v14 = 536936448;
  v5 = (void *)VmbusPipeServerOfferChannel(v9, 0x40000000, *((unsigned int *)this + 104));
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (SynthRdpServerConnection *)((char *)this + 440),
    v5);
  if ( ((*((_QWORD *)this + 55) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = GetLastError();
    v4 = LastError;
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Failed to offer VMBus channel (0x%x).\n", v4);
LABEL_16:
    if ( (v4 & 0x80000000) == 0 )
      goto LABEL_19;
    goto LABEL_17;
  }
  if ( (unsigned int)Vml::VmCompletionHandlerIo::AssociateHandle(
                       (SynthRdpServerConnection *)((char *)this + 120),
                       *((void **)this + 55)) != 0 )
  {
    *((_DWORD *)this + 112) = 1;
    if ( SetFileCompletionNotificationModes(*((HANDLE *)this + 55), 2u) )
      goto LABEL_19;
    v7 = GetLastError();
    v4 = v7;
    if ( v7 > 0 )
      v4 = (unsigned __int16)v7 | 0x80070000;
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
      VmlDebugTrace(0x40DAu, L"Failed to set completion notification modes (0x%x).\n", v4);
    goto LABEL_16;
  }
  v4 = 0x80004005;
LABEL_17:
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
    VmlDebugTrace(0x40DAu, L"Failure when offering the VMBus channel (0x%x).\n", v4);
LABEL_19:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v15);
  return v4;
}

// ==================== 0x18003c6c0: SynthRdpServerConnection::Pause(void) ====================
void __fastcall SynthRdpServerConnection::Pause(SynthRdpServerConnection *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rcx
  struct _RTL_CRITICAL_SECTION *v3; // rdi
  char *v4; // rcx
  int v5; // esi
  void *v6; // rcx
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF

  if ( !Vml::VmSharableObject::IsUnprepared(this) )
  {
    v3 = v2 + 2;
    v7 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, v2 + 2);
    v4 = *((char **)this + 55);
    *((_DWORD *)this + 113) = 0;
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CancelIoEx(v4, nullptr);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
    v5 = 0;
    v7 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, v3);
    v6 = *((void **)this + 82);
    if ( v6 != nullptr && *((_DWORD *)this + 115) != 0 )
    {
      ResetEvent(v6);
      v5 = 1;
    }
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
    if ( v5 != 0 )
      WaitForSingleObject(*((HANDLE *)this + 82), 0xFFFFFFFF);
    v7 = 0;
    Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v7, v3);
    Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v7);
  }
}

// ==================== 0x18003c7e0: SynthRdpServerConnection::QuiesceSelf(void) ====================
void __fastcall SynthRdpServerConnection::QuiesceSelf(SynthRdpServerConnection *this)
{
  if ( *((_DWORD *)this + 112) != 0 )
  {
    Vml::VmCompletionHandlerIo::DissociateIoHandler((SynthRdpServerConnection *)((char *)this + 120));
    *((_DWORD *)this + 112) = 0;
  }
  *(_QWORD *)((char *)this + 452) = 0;
  *((_DWORD *)this + 105) = 0;
  memset_0((char *)this + 464, 0, 0x40u);
  memset_0((char *)this + 528, 0, 0x40u);
  memset_0((char *)this + 592, 0, 0x40u);
}

// ==================== 0x18003c85c: SynthRdpServerConnection::Resume(void) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthRdpServerConnection::Resume(struct _RTL_CRITICAL_SECTION *this)
{
  int v2; // edi
  SynthRdpServerConnection *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0;
  if ( !Vml::VmSharableObject::IsUnprepared((Vml::VmSharableObject *)this) )
  {
    v2 = SynthRdpServerConnection::Start(v3);
    if ( v2 < 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x40DAu) != 0 )
        VmlDebugTrace(0x40DAu, L"Resume the SynthRdpServerConnection failed (0x%x).\n", (unsigned int)v2);
      Vml::VmSharableObject::ForceToUnprepare((Vml::VmSharableObject *)this, v4, v5, v6);
    }
    else
    {
      v8 = 0;
      Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v8, this + 2);
      *((_DWORD *)this + 113) = 1;
      if ( *((_DWORD *)this + 114) != 0 )
      {
        SynthRdpServerConnection::KickReceive((SynthRdpServerConnection *)this);
        SynthRdpServerConnection::KickSend((SynthRdpServerConnection *)this);
      }
      else
      {
        SynthRdpServerConnection::KickConnect((SynthRdpServerConnection *)this);
      }
      Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v8);
    }
  }
  return (unsigned int)v2;
}

// ==================== 0x18003c930: SynthRdpServerConnection::UnprepareSelf(void) ====================
void __fastcall SynthRdpServerConnection::UnprepareSelf(struct _RTL_CRITICAL_SECTION *this)
{
  int v2; // ebp
  void *v3; // rcx
  HANDLE *v4; // rdi
  void *v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-28h] BYREF

  v6 = 0;
  v2 = 0;
  Vml::VmAutoLock::VmAutoLock((Vml::VmAutoLock *)&v6, this + 2);
  v3 = *((void **)this + 55);
  if ( (((unsigned __int64)v3 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    *((_QWORD *)this + 55) = -1;
    CloseHandle(v3);
    v5 = *((void **)this + 82);
    v4 = (HANDLE *)((char *)this + 656);
    if ( v5 != nullptr && *((_DWORD *)this + 115) != 0 )
    {
      ResetEvent(v5);
      v2 = 1;
    }
  }
  else
  {
    v4 = (HANDLE *)((char *)this + 656);
  }
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)&v6);
  if ( v2 != 0 )
    WaitForSingleObject(*v4, 0xFFFFFFFF);
  SynthRdpServerConnection::CompleteFailedIo(this);
}

