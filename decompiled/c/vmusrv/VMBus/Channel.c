// Binary: vmusrv.dll
// Group:  VMBus/Channel.c
// Functions: 8

// ==================== 0x180035420: VMBus::Channel::SendInterrupt(void) ====================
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

// ==================== 0x18007d180: VMBus::Channel::~Channel(void) ====================
void __fastcall VMBus::Channel::~Channel(VMBus::Channel *this)
{
  wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *v1; // rdi
  char *v3; // rcx
  void *v4; // rdx
  void *v5; // rdx

  v1 = (VMBus::Channel *)((char *)this + 288);
  v3 = *((char **)this + 36);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CancelIoEx(v3, nullptr);
  wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>((VMBus::Channel *)((char *)this + 296));
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v1);
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 35,
    v4);
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(
    (wil::details **)this + 34,
    v5);
  std::_Func_class<long,void * *>::~_Func_class<long,void * *>((VMBus::Channel *)((char *)this + 64));
  std::_Func_class<long,void * *>::~_Func_class<long,void * *>(this);
}

// ==================== 0x18007d2c4: VMBus::Channel::CloseComplete(void) ====================
void __fastcall VMBus::Channel::CloseComplete(VMBus::Channel *this)
{
  BOOL v1; // eax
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
  v1 = DeviceIoControl(*((HANDLE *)this + 36), 0x3EC040u, nullptr, 0, nullptr, 0, &v3, nullptr);
  try
  {
    if ( !v1 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xDA,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        v2);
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

// ==================== 0x18007d3c0: VMBus::Channel::IoCallback(_TP_CALLBACK_INSTANCE *,void *,void *,ulong,unsigned __int64,_TP_IO *) ====================
void __fastcall VMBus::Channel::IoCallback(
        PTP_CALLBACK_INSTANCE Instance,
        VMBus::Channel *Context,
        _OVERLAPPED *Overlapped,
        ULONG IoResult)
{
  VMBus::Channel::IoComplete(Context, Overlapped, IoResult);
}

// ==================== 0x18007d3d8: VMBus::Channel::IoComplete(_OVERLAPPED *,ulong) ====================
// Hidden C++ exception states: #wind=2
void __fastcall VMBus::Channel::IoComplete(VMBus::Channel *this, _OVERLAPPED *a2, unsigned int a3, const char *a4)
{
  VMBus::Channel *v5; // rbx
  char v6; // di
  _OWORD *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  const char *v11; // r9
  const char *v12; // r9
  const char *v13; // r9
  unsigned int v14; // [rsp+20h] [rbp-D8h]
  char v15; // [rsp+30h] [rbp-C8h]
  _BYTE v17[64]; // [rsp+40h] [rbp-B8h] BYREF
  char v18[16]; // [rsp+80h] [rbp-78h] BYREF
  __int128 v19; // [rsp+90h] [rbp-68h] BYREF
  _BYTE v20[56]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v21; // [rsp+D8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v5 = this;
  if ( a3 != 0 )
  {
    if ( a3 != 995 )
      wil::details::in1diag3::Log_Win32(retaddr, a2, a3, (const char *)a3, v14);
    v6 = 0;
  }
  else
  {
    v6 = 1;
  }
  v15 = v6;
  if ( a2 == (_OVERLAPPED *)((char *)v5 + 144) )
  {
    try
    {
      try
      {
        if ( v6 != 0 )
        {
          v19 = 0;
          VMBus::Channel::MapGpadl(v5, &v19, *((unsigned int *)v5 + 32));
          v7 = (_OWORD *)VMBus::ParseRingBufferGpadl(v17, &v19, *((unsigned int *)v5 + 33));
          v8 = v7[1];
          v9 = v7[2];
          v10 = v7[3];
          *((_OWORD *)v5 + 13) = *v7;
          *((_OWORD *)v5 + 14) = v8;
          *((_OWORD *)v5 + 15) = v9;
          *((_OWORD *)v5 + 16) = v10;
        }
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x8B,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
          a4);
        v15 = 0;
        v6 = 0;
        v5 = this;
      }
      v21 = 0;
      std::_Func_class<void,>::_Reset_move((std::_Func_class<void, > *)v20, v5);
      std::_Func_class<long,void * *>::~_Func_class<long,void * *>(v5);
      v18[0] = v6;
      if ( v21 == 0 )
        std::_Xbad_function_call();
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v21 + 16LL))(v21, v18);
      if ( v6 != 0 )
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
            v11);
        }
      }
      else
      {
        std::_Func_class<long,void * *>::~_Func_class<long,void * *>((VMBus::Channel *)((char *)v5 + 64));
      }
      std::_Func_class<long,void * *>::~_Func_class<long,void * *>((std::_Func_class<long, void * *> *)v20);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xA5,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        v12);
      std::_Func_class<long,void * *>::~_Func_class<long,void * *>(this);
      std::_Func_class<long,void * *>::~_Func_class<long,void * *>((VMBus::Channel *)((char *)this + 64));
      if ( v15 != 0 )
      {
        try
        {
          VMBus::Channel::OpenComplete(this, -1073741823);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0xAE,
            (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
            v13);
        }
      }
    }
  }
  else
  {
    if ( a2 != (_OVERLAPPED *)((char *)v5 + 176) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xB4,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        a4);
    v21 = 0;
    std::_Func_class<void,>::_Reset_move((std::_Func_class<void, > *)v20, (VMBus::Channel *)((char *)v5 + 64));
    std::_Func_class<long,void * *>::~_Func_class<long,void * *>((VMBus::Channel *)((char *)v5 + 64));
    if ( v21 == 0 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    std::_Func_class<long,void * *>::~_Func_class<long,void * *>((std::_Func_class<long, void * *> *)v20);
  }
}

// ==================== 0x18007d630: VMBus::Channel::MapGpadl(uint,uint,uint) ====================
gsl::details::extent_type<-1> *__fastcall VMBus::Channel::MapGpadl(
        __int64 a1,
        gsl::details::extent_type<-1> *a2,
        int a3,
        __int64 a4,
        int a5)
{
  void *v6; // rcx
  const char *v7; // r9
  unsigned __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  bool v12; // zf
  unsigned __int64 v14[2]; // [rsp+40h] [rbp-30h] BYREF
  DWORD v15; // [rsp+50h] [rbp-20h] BYREF
  _DWORD InBuffer[4]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v6 = *(void **)(a1 + 288);
  InBuffer[3] = 0;
  v15 = 0;
  InBuffer[2] = a5;
  InBuffer[0] = a3;
  InBuffer[1] = 2;
  *(_OWORD *)v14 = 0;
  if ( !DeviceIoControl(v6, 0x3EC0C8u, InBuffer, 0x10u, v14, 0x10u, &v15, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x100,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
      v7);
  v8 = v14[0];
  gsl::details::extent_type<-1>::extent_type<-1>(a2, v14[1]);
  v12 = *(_QWORD *)a2 == -1;
  *((_QWORD *)a2 + 1) = v8;
  if ( v12 || v8 == 0 && *(_QWORD *)a2 != 0 )
  {
    _o_terminate(v10, v9, v11);
    __debugbreak();
  }
  return a2;
}

// ==================== 0x18007d804: VMBus::Channel::OpenComplete(long) ====================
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

// ==================== 0x18007d890: VMBus::Channel::StartWaitForAction(void) ====================
void __fastcall VMBus::Channel::StartWaitForAction(VMBus::Channel *this)
{
  DWORD LastError; // ebx
  unsigned int lpOutBuffer; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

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
      CancelThreadpoolIo(*((PTP_IO *)this + 37));
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xC7,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        (const char *)LastError,
        lpOutBuffer);
    }
  }
}

