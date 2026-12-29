// Binary: vmickrnl.dll
// Group:  VDevCrossVmWnf.c
// Functions: 3

// ==================== 0x18000dc84: VDevCrossVmWnf::~VDevCrossVmWnf(void) ====================
void __fastcall VDevCrossVmWnf::~VDevCrossVmWnf(VDevCrossVmWnf *this)
{
  struct _TP_WAIT *v2; // rcx
  struct _TP_WAIT *v3; // rdi
  char *v4; // rcx

  *((_BYTE *)this + 72) = 1;
  v2 = *((struct _TP_WAIT **)this + 8);
  if ( v2 != nullptr )
    WaitForThreadpoolWaitCallbacks(v2, true);
  v3 = *((struct _TP_WAIT **)this + 8);
  if ( v3 != nullptr )
  {
    SetThreadpoolWait(*((PTP_WAIT *)this + 8), nullptr, nullptr);
    WaitForThreadpoolWaitCallbacks(v3, true);
    CloseThreadpoolWait(v3);
  }
  v4 = *((char **)this + 7);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
}

// ==================== 0x18000de44: VDevCrossVmWnf::Initialize(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall VDevCrossVmWnf::Initialize(char *pv)
{
  RTL_SRWLOCK *v2; // rsi
  const char *v3; // r9
  HANDLE EventW; // r14
  char *v5; // r15
  DWORD LastError; // ebx
  int v7; // eax
  _TP_WAIT *v8; // rax
  struct _TP_WAIT *v9; // rcx
  int v11; // [rsp+20h] [rbp-A8h]
  unsigned int *v12; // [rsp+30h] [rbp-98h]
  HANDLE InputBuffer[2]; // [rsp+40h] [rbp-88h] BYREF
  struct _TP_CALLBACK_ENVIRON_V3 pcbe; // [rsp+50h] [rbp-78h] BYREF
  RTL_SRWLOCK *v15; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v2 = (RTL_SRWLOCK *)(pv + 48);
  AcquireSRWLockExclusive((PSRWLOCK)pv + 6);
  v15 = v2;
  pv[40] = 1;
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v5 = *((char **)pv + 7);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v5);
    SetLastError(LastError);
  }
  *((_QWORD *)pv + 7) = EventW;
  if ( (((unsigned __int64)EventW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x35,
      (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vdevcrossvmwnf.cpp",
      v3);
  InputBuffer[0] = EventW;
  v7 = QueueSynchronousIoctl(*((HANDLE *)pv + 1), 0x48080u, InputBuffer, 8u, nullptr, 0, v12);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vdevcrossvmwnf.cpp",
      (const char *)(unsigned int)v7,
      v11);
  *(_QWORD *)&pcbe.Version = 3;
  *(_QWORD *)&pcbe.Size = 72;
  memset(&pcbe.CleanupGroup, 0, 44);
  pcbe.CallbackPriority = TP_CALLBACK_PRIORITY_NORMAL;
  pcbe.Pool = *((PTP_POOL *)pv + 4);
  v8 = CreateThreadpoolWait(VDevCrossVmWnf::WnfEventWaitCallback, pv, &pcbe);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>> *)(pv + 64),
    v8);
  v9 = *((struct _TP_WAIT **)pv + 8);
  if ( v9 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x46,
      (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vdevcrossvmwnf.cpp",
      (const char *)retaddr);
  if ( pv[41] == 0 )
    SetThreadpoolWait(v9, *((HANDLE *)pv + 7), nullptr);
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}

// ==================== 0x18000e300: VDevCrossVmWnf::WnfEventWaitCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WAIT *,long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VDevCrossVmWnf::WnfEventWaitCallback(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  RTL_SRWLOCK *v5; // rbx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-20h]

  v5 = (RTL_SRWLOCK *)(Context + 48);
  AcquireSRWLockExclusive((PSRWLOCK)Context + 6);
  v7 = v5;
  if ( Context[40] != 0 && Context[41] == 0 )
  {
    v6 = 300;
    VDevVmbusChannel::SendPacket(*(VDevVmbusChannel **)Context, &v6, 4u);
    if ( Context[72] == 0 )
      SetThreadpoolWait(*((PTP_WAIT *)Context + 8), *((HANDLE *)Context + 7), nullptr);
  }
  if ( v5 != nullptr )
    ReleaseSRWLockExclusive(v5);
}

