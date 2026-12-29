// Binary: vmicrdv.dll
// Group:  IC.c
// Functions: 6

// ==================== 0x180014750: IC::Finalize(void) ====================
void __fastcall IC::Finalize(IC *this)
{
  void *v1; // rdi
  void (__fastcall ***v3)(_QWORD, __int64); // rcx
  void *v4; // rcx

  v1 = *((void **)this + 3);
  if ( v1 != nullptr )
  {
    ICEndpoint::~ICEndpoint(*((ICEndpoint **)this + 3));
    operator delete(v1, 0x110u);
    *((_QWORD *)this + 3) = 0;
  }
  v3 = *((void (__fastcall ****)(_QWORD, __int64))this + 2);
  if ( v3 != nullptr )
  {
    (**v3)(v3, 1);
    *((_QWORD *)this + 2) = 0;
  }
  v4 = *((void **)this + 5);
  if ( v4 != nullptr )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 5) = 0;
  }
  *((_BYTE *)this + 32) = 0;
}

// ==================== 0x1800147d0: IC::Initialize(void) ====================
// Hidden C++ exception states: #wind=1
bool __fastcall IC::Initialize(IC *this)
{
  ICEndpoint *v2; // rax
  bool v3; // al
  const char *EventW; // rax
  const char *v5; // r9
  bool result; // al
  int v7; // [rsp+20h] [rbp-18h]
  ICTransport *v8; // [rsp+28h] [rbp-10h]
  ICTransport *v9; // [rsp+28h] [rbp-10h]
  const char *v10; // [rsp+30h] [rbp-8h]
  const char *v11; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  void *v14; // [rsp+48h] [rbp+10h]

  try
  {
    LOBYTE(v7) = *((_BYTE *)this + 32);
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\vm\\ic\\framework\\ic.cpp",
      (const char *)0x8000FFFFLL,
      v7,
      (bool)"IC alrady initialized",
      v10);
    wil::details::in1diag3::Throw_HrIfNullMsg<ICTransport *,0>(
      retaddr,
      (void *)0xA8,
      (unsigned int)"onecore\\vm\\ic\\framework\\ic.cpp",
      (const char *)0x8000FFFFLL,
      *((_QWORD *)this + 2),
      (ICTransport *)"No transport set",
      v11);
    v14 = operator new(0x110u);
    memset_0(v14, 0, 0x110u);
    v2 = ICEndpoint::ICEndpoint((ICEndpoint *)v14, *((ICTransport **)this + 2));
    *((_QWORD *)this + 3) = v2;
    v3 = ICEndpoint::Initialize(v2, *((_WORD *)this + 24), *((struct _IC_VERSION **)this + 7));
    wil::details::in1diag3::Throw_GetLastErrorIfFalseMsg(
      retaddr,
      (void *)0xAF,
      (unsigned int)"onecore\\vm\\ic\\framework\\ic.cpp",
      (const char *)v3,
      (bool)"Endpoint initialization failed",
      (const char *)v8);
    EventW = (const char *)CreateEventW(nullptr, false, false, nullptr);
    *((_QWORD *)this + 5) = EventW;
    wil::details::in1diag3::Log_IfNullAllocMsg<ICMsgTransaction *,0>(
      retaddr,
      (void *)0xB6,
      (unsigned int)"onecore\\vm\\ic\\framework\\ic.cpp",
      EventW,
      (ICMsgTransaction *)"Failed to create pause/resume event",
      (const char *)v9);
    *((_BYTE *)this + 32) = 1;
    result = true;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xBC,
      (unsigned int)"onecore\\vm\\ic\\framework\\ic.cpp",
      v5);
    (*(void (__fastcall **)(IC *))(*(_QWORD *)this + 8LL))(this);
    return false;
  }
  return result;
}

// ==================== 0x180014970: IC::Pause(void) ====================
void __fastcall IC::Pause(IC *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdi

  v2 = *((_QWORD *)this + 2);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    v3 = *(_QWORD *)(*((_QWORD *)this + 2) + 32LL);
    if ( v3 != 0 )
    {
      GetSystemTimeAsFileTime((LPFILETIME)(v3 + 16));
      ResetEvent(*(HANDLE *)v3);
    }
    ResetEvent(*((HANDLE *)this + 5));
  }
}

// ==================== 0x180014a90: IC::Resume(void) ====================
void __fastcall IC::Resume(IC *this)
{
  __int64 v2; // rcx
  HANDLE *v3; // rcx

  v2 = *((_QWORD *)this + 2);
  if ( v2 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
    v3 = *(HANDLE **)(*((_QWORD *)this + 2) + 32LL);
    if ( v3 != nullptr )
      SetEvent(*v3);
    SetEvent(*((HANDLE *)this + 5));
  }
}

// ==================== 0x180014af0: IC::Start(void) ====================
char __fastcall IC::Start(IC *this)
{
  __int64 v1; // rbx
  HANDLE *v2; // rbx

  v1 = *((_QWORD *)this + 2);
  if ( v1 != 0 )
  {
    v2 = *(HANDLE **)(v1 + 32);
    if ( v2 != nullptr )
    {
      ResetEvent(v2[1]);
      SetEvent(*v2);
    }
  }
  return 1;
}

// ==================== 0x180014b40: IC::Stop(void) ====================
char __fastcall IC::Stop(IC *this)
{
  __int64 v1; // rax
  __int64 v3; // rcx
  ICEndpoint *v4; // rcx

  v1 = *((_QWORD *)this + 2);
  if ( v1 != 0 )
  {
    v3 = *(_QWORD *)(v1 + 32);
    if ( v3 != 0 )
      SetEvent(*(HANDLE *)(v3 + 8));
  }
  v4 = *((ICEndpoint **)this + 3);
  if ( v4 != nullptr )
    ICEndpoint::Disconnect(v4, false);
  return 1;
}

