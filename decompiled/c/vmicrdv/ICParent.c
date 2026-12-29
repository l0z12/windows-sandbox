// Binary: vmicrdv.dll
// Group:  ICParent.c
// Functions: 3

// ==================== 0x18001ad4c: ICParent::ConnectSafe(uint) ====================
char __fastcall ICParent::ConnectSafe(ICParent *this)
{
  char inited; // r15
  __int64 v3; // rbx
  __int64 v4; // rdx
  bool v5; // r12
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rdi
  struct _RTL_CRITICAL_SECTION *v9; // rbx
  struct _RTL_CRITICAL_SECTION *v10; // rsi
  int v11; // edi
  __int64 v12; // rsi
  __int64 v13; // rax
  void (__fastcall ***v14)(_QWORD, void *, _QWORD, unsigned __int16 *, unsigned __int16 *, _QWORD); // rcx
  int v15; // ecx
  __int64 v17; // [rsp+20h] [rbp-E0h]
  __int64 v18; // [rsp+20h] [rbp-E0h]
  __int64 v19; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+28h] [rbp-D8h]
  __int64 v21; // [rsp+30h] [rbp-D0h]
  __int64 v22; // [rsp+30h] [rbp-D0h]
  bool v23; // [rsp+50h] [rbp-B0h] BYREF
  bool v24; // [rsp+51h] [rbp-AFh] BYREF
  int v25; // [rsp+54h] [rbp-ACh]
  int v26; // [rsp+58h] [rbp-A8h]
  struct _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v28; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v29[254]; // [rsp+72h] [rbp-8Eh] BYREF
  unsigned __int16 v30; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v31[254]; // [rsp+172h] [rbp+72h] BYREF

  v23 = false;
  v24 = false;
  v30 = 0;
  memset_0(v31, 0, sizeof(v31));
  v28 = 0;
  memset_0(v29, 0, sizeof(v29));
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
    VmlDebugTrace(0xC100u, L"[ICParent::ConnectSafe] Connecting endpoint\n");
  inited = ICEndpoint::Connect(*((ICEndpoint **)this + 3));
  if ( inited != 0 )
  {
    GetSystemTimeAsFileTime((LPFILETIME)this + 10);
    SystemTime = 0;
    if ( this != (ICParent *)-80LL )
    {
      v3 = *((_QWORD *)this + 10);
      FileTimeToSystemTime((const FILETIME *)this + 10, &SystemTime);
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
        VmlDebugTrace(
          0xC100u,
          L"[ICUtilTimeTrace] Time:  %04u/%02u/%02u %02u:%02u:%02u.%0u, 0x%016I64X\n",
          SystemTime.wYear,
          SystemTime.wMonth,
          SystemTime.wDay,
          SystemTime.wHour,
          SystemTime.wMinute,
          SystemTime.wSecond,
          SystemTime.wMilliseconds,
          v3);
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
      VmlDebugTrace(0xC100u, L"[ICParent::ConnectSafe] Connected\n");
    while ( 1 )
    {
      inited = ICEndpoint::InitVersionNegotiation(*((ICEndpoint **)this + 3), v4, &v23, &v24);
      if ( inited != 0 )
        break;
      if ( GetLastError() != 258 )
        goto LABEL_21;
    }
    v5 = v24;
    if ( !v23 || !v24 )
    {
      v6 = *((_QWORD *)this + 3);
      v9 = (struct _RTL_CRITICAL_SECTION *)(v6 + 168);
      EnterCriticalSection((LPCRITICAL_SECTION)(v6 + 168));
      LODWORD(v6) = *(_DWORD *)(v6 + 264);
      v26 = v6;
      LeaveCriticalSection(v9);
      v7 = *((_QWORD *)this + 3);
      EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 168));
      v25 = 3;
      LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 168));
      LODWORD(v21) = HIWORD(v25);
      LODWORD(v19) = 3;
      LODWORD(v17) = HIWORD(v26);
      StringCchPrintfW(&v30, 128, L"Negotiated (%d.%d) - Expected (%d.%d)", (unsigned __int16)v6, v17, v19, v21);
      v8 = *((_QWORD *)this + 3);
      LOWORD(v9) = 0;
      v25 = 0;
      v10 = (struct _RTL_CRITICAL_SECTION *)(v8 + 168);
      EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 168));
      v11 = *(_DWORD *)(v8 + 268);
      v26 = v11;
      LeaveCriticalSection(v10);
      v12 = *((_QWORD *)this + 3);
      EnterCriticalSection((LPCRITICAL_SECTION)(v12 + 168));
      v13 = *(unsigned __int16 *)(v12 + 248);
      if ( (_WORD)v13 != 0 )
      {
        LODWORD(v9) = *(_DWORD *)(*(_QWORD *)(v12 + 256) + 4 * v13 - 4);
        v25 = (int)v9;
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)(v12 + 168));
      LODWORD(v22) = HIWORD(v25);
      LODWORD(v20) = (unsigned __int16)v9;
      LODWORD(v18) = HIWORD(v26);
      StringCchPrintfW(&v28, 128, L"Negotiated (%d.%d) - Expected (%d.%d)", (unsigned __int16)v11, v18, v20, v22);
    }
    if ( !v23 )
    {
      v14 = *((void (__fastcall ****)(_QWORD, void *, _QWORD, unsigned __int16 *, unsigned __int16 *, _QWORD))this + 13);
      if ( v14 != nullptr )
        (**v14)(v14, &MSWVMIC_VERSION_MISMATCH, 0, &v30, &v28, 0);
      *((_DWORD *)this + 23) = 3;
      inited = 0;
LABEL_21:
      ICEndpoint::Disconnect(*((HANDLE **)this + 3), 0);
      return inited;
    }
    if ( v5 )
    {
      if ( *((_QWORD *)this + 13) != 0 && (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
        VmlDebugTrace(0xC100u, L"[ICParent::ConnectSafe] Protocol version is negotiated to the most recent version\n");
      v15 = 1;
    }
    else
    {
      v15 = 2;
    }
    *((_DWORD *)this + 23) = v15;
    *((_WORD *)this + 44) = 257;
  }
  return inited;
}

// ==================== 0x18001b110: ICParent::GetFunctionalStatus(void) ====================
__int64 __fastcall ICParent::GetFunctionalStatus(ICParent *this)
{
  if ( *((_BYTE *)this + 89) != 0 )
    return 0;
  else
    return 3 - (unsigned int)(*((_BYTE *)this + 88) != 0);
}

// ==================== 0x18001b130: ICParent::Run(void) ====================
char __fastcall ICParent::Run(ICParent *this)
{
  ICEventMonitor *v2; // rdi
  const char *v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
    VmlDebugTrace(0xC100u, L"[ICParent::Run] Enter\n");
  v2 = *(ICEventMonitor **)(*((_QWORD *)this + 2) + 32LL);
  while ( ICEventMonitor::WaitUntilRunnable(v2, 0xFFFFFFFF) )
  {
    if ( ICParent::ConnectSafe(this) != 0 )
    {
      if ( WaitForSingleObject(*(HANDLE *)(*((_QWORD *)this + 3) + 160LL), 0xFFFFFFFF) != 0 )
        wil::details::in1diag3::Log_GetLastErrorMsg(
          retaddr,
          (void *)0x2BB,
          (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
          "Wait for thread failed",
          v4);
      ICEndpoint::Disconnect(*((HANDLE **)this + 3), 1u);
      *((_BYTE *)this + 89) = 0;
    }
  }
  ICEndpoint::Disconnect(*((HANDLE **)this + 3), 0);
  *((_BYTE *)this + 89) = 0;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC100u) != 0 )
    VmlDebugTrace(0xC100u, L"[ICParent::Run] Leave: 0x%x\n", 0);
  return 1;
}

