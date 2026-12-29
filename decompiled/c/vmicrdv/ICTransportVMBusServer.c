// Binary: vmicrdv.dll
// Group:  ICTransportVMBusServer.c
// Functions: 7

// ==================== 0x18001b23c: ICTransportVMBusServer::~ICTransportVMBusServer(void) ====================
// Hidden C++ exception states: #wind=1
void __fastcall ICTransportVMBusServer::~ICTransportVMBusServer(ICTransportVMBusServer *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &ICTransport::`vftable';
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
    ICTransport::Finalize(this);
  v2 = *((_QWORD *)this + 20);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 20) = 0;
  }
  *(_QWORD *)this = &ICTransport::`vftable';
  if ( (*((_BYTE *)this + 56) & 1) != 0 )
    ICTransport::Finalize(this);
}

// ==================== 0x18001b2f0: ICTransportVMBusServer::OfferChannel(void) ====================
// Hidden C++ exception states: #wind=1
char __fastcall ICTransportVMBusServer::OfferChannel(ICTransportVMBusServer *this)
{
  __int64 v2; // rcx
  char v3; // si
  __int64 v4; // r15
  int (__fastcall *v5)(__int64, HANDLE *); // r12
  __int64 v7; // rcx
  char *v8[2]; // [rsp+20h] [rbp-89h] BYREF
  int v9; // [rsp+30h] [rbp-79h]
  __m128i v10; // [rsp+34h] [rbp-75h]
  __m128i v11; // [rsp+44h] [rbp-65h]
  int v12; // [rsp+54h] [rbp-55h]
  int v13; // [rsp+58h] [rbp-51h]
  HANDLE hObject; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  hObject = (HANDLE)-1LL;
  v2 = *((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 != 0 )
    ResetEvent(*(HANDLE *)(v2 + 8));
  v4 = *((_QWORD *)this + 20);
  v5 = *(int (__fastcall **)(__int64, HANDLE *))(*(_QWORD *)v4 + 24LL);
  hObject = (HANDLE)-1LL;
  if ( v5(v4, &hObject) >= 0 )
  {
    memset_0(v8, 0, 0xB0u);
    v8[0] = (char *)hObject;
    v9 = 0;
    v10 = *(__m128i *)((char *)this + 104);
    v11 = *(__m128i *)((char *)this + 120);
    v12 = 0;
    v13 = 537985024;
    if ( *((_BYTE *)this + 152) != 0 )
      HIWORD(v13) = 8465;
    v7 = VmbusPipeServerOfferChannel(v8, 0x40000000, 4);
    if ( (unsigned __int64)(v7 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      wil::details::in1diag3::Log_GetLastErrorMsg(
        retaddr,
        (void *)0x1B4,
        (unsigned int)"onecore\\vm\\ic\\vdev\\common\\ictransportvmbusserver.cpp",
        "VmbusPipeServerOfferChannel failed",
        v8[0]);
    }
    else
    {
      v3 = 1;
      *((_QWORD *)this + 3) = v7;
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return v3;
  }
  else
  {
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0x192,
      (unsigned int)"onecore\\vm\\ic\\vdev\\common\\ictransportvmbusserver.cpp",
      "GetVmbusHandle failed",
      v8[0]);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return 0;
  }
}

// ==================== 0x18001b4d0: ICTransportVMBusServer::Open(uint) ====================
// Hidden C++ exception states: #wind=1
char __fastcall ICTransportVMBusServer::Open(ICTransportVMBusServer *this, unsigned int a2)
{
  char v4; // di
  char v6; // si
  HANDLE hObject[2]; // [rsp+20h] [rbp-30h] BYREF
  __int128 v8; // [rsp+30h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  hObject[1] = nullptr;
  v8 = 0;
  v9 = 0;
  v4 = 0;
  hObject[0] = nullptr;
  if ( (*((_BYTE *)this + 56) & 1) == 0
    && (*(unsigned __int8 (__fastcall **)(ICTransportVMBusServer *))(*(_QWORD *)this + 16LL))(this) == 0 )
  {
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0x86,
      (unsigned int)"onecore\\vm\\ic\\vdev\\common\\ictransportvmbusserver.cpp",
      "Initialization failed",
      (const char *)hObject[0]);
    ICAsyncCtrl::~ICAsyncCtrl(hObject);
    return 0;
  }
  *((_BYTE *)this + 56) &= ~4u;
  *((_BYTE *)this + 56) |= 2u;
  if ( ICAsyncCtrl::Initialize((ICAsyncCtrl *)hObject) != 0 )
  {
    if ( ((*((_QWORD *)this + 3) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      v6 = (*(__int64 (__fastcall **)(ICTransportVMBusServer *))(*(_QWORD *)this + 56LL))(this);
      if ( v6 == 0 )
      {
LABEL_22:
        v4 = v6;
        goto LABEL_23;
      }
    }
    v6 = ICTransport::IoStart(this, 0);
    if ( v6 == 0 )
    {
LABEL_18:
      if ( hObject[0] != nullptr )
      {
        CloseHandle(hObject[0]);
        hObject[0] = nullptr;
      }
      if ( v6 != 0 )
        *((_BYTE *)this + 56) = *((_BYTE *)this + 56) & 0xF9 | 4;
      goto LABEL_22;
    }
    if ( (unsigned int)VmbusPipeServerConnectPipe(*((_QWORD *)this + 3), &hObject[1]) != 0 || GetLastError() == 535 )
    {
      v6 = 1;
      goto LABEL_16;
    }
    if ( GetLastError() == 997 )
    {
      v6 = ICEventMonitor::WaitForEvent(*((void ***)this + 4), hObject[0], true, a2);
      if ( v6 != 0 )
        goto LABEL_16;
    }
    else
    {
      v6 = 0;
      wil::details::in1diag3::Log_GetLastErrorMsg(
        retaddr,
        (void *)0xC1,
        (unsigned int)"onecore\\vm\\ic\\vdev\\common\\ictransportvmbusserver.cpp",
        "Failed in attempt to connect pipe",
        (const char *)hObject[0]);
    }
    ICTransport::CancelIoSynchronous((HANDLE *)this, (ICAsyncCtrl *)hObject);
LABEL_16:
    if ( _InterlockedDecrement((volatile signed __int32 *)this + 10) == 0x80000000 )
      SetEvent(*((HANDLE *)this + 6));
    goto LABEL_18;
  }
  wil::details::in1diag3::Log_GetLastErrorMsg(
    retaddr,
    (void *)0x91,
    (unsigned int)"onecore\\vm\\ic\\vdev\\common\\ictransportvmbusserver.cpp",
    "Failed to initialize async control",
    (const char *)hObject[0]);
LABEL_23:
  ICAsyncCtrl::~ICAsyncCtrl(hObject);
  return v4;
}

// ==================== 0x18001b6e0: ICTransportVMBusServer::Resume(void) ====================
void __fastcall ICTransportVMBusServer::Resume(ICTransportVMBusServer *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  LeaveCriticalSection(v1);
}

// ==================== 0x18001b720: ICTransportVMBusServer::Restore(void) ====================
char __fastcall ICTransportVMBusServer::Restore(ICTransportVMBusServer *this)
{
  char v2; // di
  int v3; // edi
  const char *v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*((_BYTE *)this + 56) & 1) != 0
    || (v2 = (*(__int64 (__fastcall **)(ICTransportVMBusServer *))(*(_QWORD *)this + 16LL))(this)) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(ICTransportVMBusServer *))(*(_QWORD *)this + 112LL))(this);
    (*(void (__fastcall **)(ICTransportVMBusServer *))(*(_QWORD *)this + 88LL))(this);
    return v3 >= 0;
  }
  else
  {
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0x1DE,
      (unsigned int)"onecore\\vm\\ic\\vdev\\common\\ictransportvmbusserver.cpp",
      "Initialization failed",
      v5);
  }
  return v2;
}

// ==================== 0x18001b7b0: ICTransportVMBusServer::StateInfoRestore(void) ====================
__int64 __fastcall ICTransportVMBusServer::StateInfoRestore(ICTransportVMBusServer *this)
{
  __int64 result; // rax

  result = 0;
  if ( *((_QWORD *)this + 1) == 0 || *((_QWORD *)this + 2) == 0 )
    return 2147500037LL;
  return result;
}

// ==================== 0x18001b7d0: ICTransportVMBusServer::StateInfoSave(void) ====================
__int64 __fastcall ICTransportVMBusServer::StateInfoSave(ICTransportVMBusServer *this)
{
  unsigned int v1; // ebx
  void *v3; // rax
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = 0;
  if ( *((_QWORD *)this + 1) != 0 || *((_QWORD *)this + 2) != 0 )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v3 = operator new[](1u, (const std::nothrow_t *)&std::nothrow);
    *((_QWORD *)this + 1) = v3;
    if ( v3 != nullptr )
    {
      *((_QWORD *)this + 2) = 1;
    }
    else
    {
      wil::details::in1diag3::Log_IfNullAllocMsg<ICMsgTransaction *,0>(
        retaddr,
        (void *)0x105,
        (unsigned int)"onecore\\vm\\ic\\vdev\\common\\ictransportvmbusserver.cpp",
        nullptr,
        (ICMsgTransaction *)"Failed to save VMBus state info",
        v5);
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}

