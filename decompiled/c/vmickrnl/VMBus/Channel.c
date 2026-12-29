// Binary: vmickrnl.dll
// Group:  VMBus/Channel.c
// Functions: 8

// ==================== 0x1800179e4: VMBus::Channel::~Channel(void) ====================
void __fastcall VMBus::Channel::~Channel(VMBus::Channel *this, __int64 a2)
{
  char *v3; // rcx
  struct _TP_IO *v4; // rdi
  char *v5; // rcx
  void *v6; // rcx
  unsigned int v7; // r8d
  const char *v8; // r9
  void *v9; // rcx
  unsigned int v10; // r8d
  const char *v11; // r9
  __int64 v12; // rcx
  VMBus::Channel *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((char **)this + 36);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CancelIoEx(v3, nullptr);
  v4 = *((struct _TP_IO **)this + 37);
  if ( v4 != nullptr )
  {
    WaitForThreadpoolIoCallbacks(*((PTP_IO *)this + 37), false);
    CloseThreadpoolIo(v4);
  }
  v5 = *((char **)this + 36);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  v6 = *((void **)this + 35);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v7, v8);
  v9 = *((void **)this + 34);
  if ( v9 != nullptr && !CloseHandle(v9) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v10, v11);
  v12 = *((_QWORD *)this + 15);
  if ( v12 != 0 )
  {
    LOBYTE(a2) = v12 != (_QWORD)this + 64;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 32LL))(v12, a2);
    *((_QWORD *)this + 15) = 0;
  }
  v13 = *((VMBus::Channel **)this + 7);
  if ( v13 != nullptr )
  {
    LOBYTE(a2) = v13 != this;
    (*(void (__fastcall **)(VMBus::Channel *, __int64))(*(_QWORD *)v13 + 32LL))(v13, a2);
    *((_QWORD *)this + 7) = 0;
  }
}

// ==================== 0x180017b08: VMBus::Channel::CloseComplete(void) ====================
void __fastcall VMBus::Channel::CloseComplete(VMBus::Channel *this)
{
  const char *v1; // r9
  const char *v2; // r9
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  v3 = 0;
  if ( !DeviceIoControl(*((HANDLE *)this + 36), 0x3EC040u, nullptr, 0, nullptr, 0, &v3, nullptr) )
  {
    try
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xDA,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xDC,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        v2);
    }
  }
}

// ==================== 0x180017bd0: VMBus::Channel::IoCallback(_TP_CALLBACK_INSTANCE *,void *,void *,ulong,unsigned __int64,_TP_IO *) ====================
void __fastcall VMBus::Channel::IoCallback(
        PTP_CALLBACK_INSTANCE Instance,
        VMBus::Channel *Context,
        _OVERLAPPED *Overlapped,
        ULONG IoResult)
{
  VMBus::Channel::IoComplete(Context, Overlapped, IoResult);
}

// ==================== 0x180017be8: VMBus::Channel::IoComplete(_OVERLAPPED *,ulong) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall VMBus::Channel::IoComplete(VMBus::Channel *this, _OVERLAPPED *a2, unsigned int a3, const char *a4)
{
  VMBus::Channel *v5; // rdi
  VMBus::Channel *v6; // r15
  char v7; // si
  _OWORD *v8; // rax
  const char *v9; // r9
  __int128 v10; // xmm1
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  __int64 v13; // r8
  VMBus::Channel *v14; // rcx
  __int64 v15; // rdx
  VMBus::Channel *v16; // rcx
  __int64 v17; // rdx
  const char *v18; // r9
  char *v19; // rdi
  char *v20; // rcx
  _BYTE *v21; // rdx
  char *v22; // rdi
  __int64 v23; // rdx
  char *v24; // rcx
  char *v25; // rcx
  _BYTE *v26; // rdx
  unsigned int v27; // [rsp+20h] [rbp-138h]
  char v29[64]; // [rsp+50h] [rbp-108h] BYREF
  char v30[16]; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-B8h] BYREF
  _BYTE v32[56]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE *v33; // [rsp+E8h] [rbp-70h]
  _BYTE v34[56]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE *v35; // [rsp+128h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v5 = this;
  v6 = this;
  if ( a3 != 0 )
  {
    if ( a3 != 995 )
      wil::details::in1diag3::Log_Win32(retaddr, a2, a3, (const char *)a3, v27);
    v7 = 0;
  }
  else
  {
    v7 = 1;
  }
  if ( a2 == (_OVERLAPPED *)((char *)v5 + 144) )
  {
    if ( v7 != 0 )
    {
      try
      {
        v31 = 0;
        VMBus::Channel::MapGpadl((_DWORD)v5, (unsigned int)&v31, *((_DWORD *)v5 + 32), 2, *((_DWORD *)v5 + 33));
        v8 = (_OWORD *)VMBus::ParseRingBufferGpadl(v29, &v31, *((unsigned int *)v5 + 33));
        v10 = v8[1];
        v11 = v8[2];
        v12 = v8[3];
        *((_OWORD *)v5 + 13) = *v8;
        *((_OWORD *)v5 + 14) = v10;
        *((_OWORD *)v5 + 15) = v11;
        *((_OWORD *)v5 + 16) = v12;
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x8B,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
          v9);
        v7 = 0;
        v5 = this;
        v6 = this;
      }
    }
    v13 = 0;
    v33 = nullptr;
    v14 = *((VMBus::Channel **)v5 + 7);
    if ( v14 == nullptr )
      goto LABEL_14;
    if ( v14 == v5 )
    {
      v13 = (*(__int64 (__fastcall **)(VMBus::Channel *, _BYTE *, _QWORD))(*(_QWORD *)v14 + 8LL))(v14, v32, 0);
      v33 = (_BYTE *)v13;
      v16 = *((VMBus::Channel **)v5 + 7);
      if ( v16 == nullptr )
      {
LABEL_14:
        v30[0] = v7;
        if ( v13 == 0 )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 16LL))(v13, v30);
        if ( v7 != 0 )
        {
          VMBus::Channel::OpenComplete(v5, 0);
          try
          {
            VMBus::Channel::StartWaitForAction(v5);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x9C,
              (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
              v18);
          }
        }
        else
        {
          v19 = (char *)v5 + 64;
          v20 = *((char **)v19 + 7);
          if ( v20 != nullptr )
          {
            LOBYTE(v17) = v20 != v19;
            (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v20 + 32LL))(v20, v17);
            *((_QWORD *)v19 + 7) = 0;
          }
        }
        if ( v33 != nullptr )
        {
          v21 = v32;
          LOBYTE(v21) = v33 != v32;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v33 + 32LL))(v33, v21);
        }
        return;
      }
      LOBYTE(v15) = v16 != v6;
      (*(void (__fastcall **)(VMBus::Channel *, __int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, v15, v13);
      v13 = (__int64)v33;
    }
    else
    {
      v13 = *((_QWORD *)v5 + 7);
      v33 = (_BYTE *)v13;
    }
    *((_QWORD *)v5 + 7) = 0;
    goto LABEL_14;
  }
  if ( a2 != (_OVERLAPPED *)((char *)v5 + 176) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB4,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
      a4);
  v22 = (char *)v5 + 64;
  v23 = 0;
  v35 = nullptr;
  v24 = *((char **)v22 + 7);
  if ( v24 != nullptr )
  {
    if ( v24 != v22 )
    {
      v23 = *((_QWORD *)v22 + 7);
      v35 = (_BYTE *)v23;
      goto LABEL_27;
    }
    v23 = (*(__int64 (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v24 + 8LL))(v24, v34);
    v35 = (_BYTE *)v23;
    v25 = *((char **)v22 + 7);
    if ( v25 != nullptr )
    {
      LOBYTE(v23) = v25 != v22;
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v25 + 32LL))(v25, v23);
      v23 = (__int64)v35;
LABEL_27:
      *((_QWORD *)v22 + 7) = 0;
    }
  }
  if ( v23 == 0 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v35 != nullptr )
  {
    v26 = v34;
    LOBYTE(v26) = v35 != v34;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v35 + 32LL))(v35, v26);
  }
}

// ==================== 0x180017f94: VMBus::Channel::MapGpadl(uint,uint,uint) ====================
_QWORD *__fastcall VMBus::Channel::MapGpadl(__int64 a1, _QWORD *a2, int a3, int a4, int a5)
{
  void *v6; // rcx
  gsl::details *v7; // rcx
  const char *v8; // r9
  __int64 v9; // rdx
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  DWORD v12; // [rsp+50h] [rbp-28h] BYREF
  _DWORD InBuffer[4]; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+10h]

  v6 = *(void **)(a1 + 288);
  InBuffer[3] = 0;
  v12 = 0;
  InBuffer[2] = a5;
  InBuffer[1] = a4;
  InBuffer[0] = a3;
  v11 = 0;
  if ( !DeviceIoControl(v6, 0x3EC0C8u, InBuffer, 0x10u, &v11, 0x10u, &v12, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x100,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
      v8);
  v9 = *((_QWORD *)&v11 + 1);
  *a2 = *((_QWORD *)&v11 + 1);
  if ( v9 == -1 || (v7 = (gsl::details *)v11, a2[1] = v11, v7 == nullptr) && v9 != 0 )
  {
    gsl::details::terminate(v7);
    JUMPOUT(0x18001805ELL);
  }
  return a2;
}

// ==================== 0x1800184a4: VMBus::Channel::OpenComplete(long) ====================
void __fastcall VMBus::Channel::OpenComplete(VMBus::Channel *this, int a2)
{
  void *v2; // rcx
  const char *v3; // r9
  DWORD v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *((void **)this + 36);
  v4 = 0;
  v5 = a2;
  if ( !DeviceIoControl(v2, 0x3EC0C4u, &v5, 4u, nullptr, 0, &v4, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD0,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
      v3);
}

// ==================== 0x1800185d4: VMBus::Channel::SendInterrupt(void) ====================
void __fastcall VMBus::Channel::SendInterrupt(VMBus::Channel *this)
{
  void *v1; // rcx
  const char *v2; // r9
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *((void **)this + 36);
  v3 = 0;
  if ( !DeviceIoControl(v1, 0x3EC013u, nullptr, 0, nullptr, 0, &v3, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xEF,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
      v2);
}

// ==================== 0x180018658: VMBus::Channel::StartWaitForAction(void) ====================
void __fastcall VMBus::Channel::StartWaitForAction(VMBus::Channel *this)
{
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_IO *, void (*)(_TP_IO *), &public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_IO *, _TP_IO *, 0, std::nullptr_t>>> *v1; // rdi
  DWORD LastError; // ebx
  struct _TP_IO *v4; // rax
  unsigned int lpOutBuffer; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (VMBus::Channel *)((char *)this + 296);
  StartThreadpoolIo(*((PTP_IO *)this + 37));
  if ( !DeviceIoControl(
          *((HANDLE *)this + 36),
          0x3EC008u,
          nullptr,
          0,
          (char *)this + 140,
          4u,
          nullptr,
          (LPOVERLAPPED)((char *)this + 176)) )
  {
    LastError = GetLastError();
    if ( LastError != 997 )
    {
      v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>>::get(v1);
      CancelThreadpoolIo(v4);
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xC7,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        (const char *)LastError,
        lpOutBuffer);
    }
  }
}

