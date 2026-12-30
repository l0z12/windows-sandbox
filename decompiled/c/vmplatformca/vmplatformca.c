// Binary: vmplatformca.exe
// Group:  vmplatformca.c
// Functions: 53

// ==================== 0x140001010: `dynamic initializer for 'g_CaTrustlet'' ====================
int `dynamic initializer for 'g_CaTrustlet''()
{
  InitializeSRWLock(&g_CaTrustlet);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_CaTrustlet'');
}


// ==================== 0x140001040: pre_c_init ====================
// write access to const memory has been detected, the output may be wrong!
__int64 pre_c_init()
{
  int v0; // eax
  bool v1; // zf
  _crt_app_type image_app_type; // eax

  if ( MEMORY[0x140000000] != 23117 || *(_DWORD *)(0x140000000LL + MEMORY[0x14000003C]) != 17744 )
    goto LABEL_2;
  if ( *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]) != 267 )
  {
    if ( *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]) == 523 )
    {
      v0 = 0;
      if ( *(_DWORD *)(0x140000084LL + MEMORY[0x14000003C]) <= 0xEu )
        goto LABEL_11;
      v1 = *(_DWORD *)(0x1400000F8LL + MEMORY[0x14000003C]) == 0;
      goto LABEL_10;
    }
LABEL_2:
    v0 = 0;
    goto LABEL_11;
  }
  v0 = 0;
  if ( *(_DWORD *)(0x140000074LL + MEMORY[0x14000003C]) > 0xEu )
  {
    v1 = *(_DWORD *)(0x1400000E8LL + MEMORY[0x14000003C]) == 0;
LABEL_10:
    LOBYTE(v0) = !v1;
  }
LABEL_11:
  dword_14000A2A0 = v0;
  image_app_type = (unsigned int)get_image_app_type(1);
  __set_app_type(image_app_type);
  _onexitend = -1;
  _onexitbegin = -1;
  _fmode = fmode;
  _commode = commode;
  matherr(*(struct _exception **)&_commode);
  if ( _defaultmatherr == 0 )
    __setusermatherr(matherr);
  return 0;
}


// ==================== 0x140001120: pre_cpp_init ====================
__int64 pre_cpp_init()
{
  __int64 result; // rax

  dword_14000A2A4 = newmode;
  result = __wgetmainargs(
             &dword_14000A288,
             &qword_14000A290,
             &qword_14000A298,
             (unsigned int)dowildcard,
             &dword_14000A2A4);
  dword_14000A28C = result;
  return result;
}


// ==================== 0x140001170: __wmainCRTStartup ====================
__int64 __fastcall _wmainCRTStartup(__int64 a1, __int64 a2)
{
  PVOID StackBase; // rbx
  int v3; // esi
  signed __int64 v4; // rax
  int v5; // eax
  char *i; // rdi
  __int64 result; // rax

  StackBase = NtCurrentTeb()->NtTib.StackBase;
  v3 = 0;
  while ( 1 )
  {
    v4 = _InterlockedCompareExchange64(&_native_startup_lock, (signed __int64)StackBase, 0);
    if ( v4 == 0 )
      break;
    if ( (PVOID)v4 == StackBase )
    {
      v3 = 1;
      break;
    }
    Sleep(0x3E8u);
  }
  if ( _native_startup_state == 1 )
  {
    amsg_exit_0(31);
LABEL_18:
    if ( _native_startup_state == 1 )
    {
      initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _native_startup_state = 2;
    }
    if ( v3 == 0 )
      _InterlockedExchange64(&_native_startup_lock, 0);
    if ( _dyn_tls_init_callback != 0 && (unsigned int)IsNonwritableInCurrentImage(&_dyn_tls_init_callback) != 0 )
      ((void (__fastcall *)(_QWORD, __int64))_dyn_tls_init_callback)(0, 2);
    result = wmain((unsigned int)dword_14000A288, qword_14000A290, qword_14000A298);
    dword_14000A280 = result;
    if ( dword_14000A2A0 == 0 )
      exit(result);
    if ( dword_14000A284 == 0 )
    {
      _cexit();
      return (unsigned int)dword_14000A280;
    }
    return result;
  }
  v5 = _native_startup_state;
  if ( _native_startup_state != 0 )
  {
    dword_14000A284 = 1;
    goto LABEL_18;
  }
  _native_startup_state = 1;
  for ( i = (char *)&_xi_a; i < _xi_z; i += 8 )
  {
    if ( v5 != 0 )
      return 255;
    if ( *(_QWORD *)i != 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))i)(a1, a2);
  }
  if ( v5 == 0 )
    goto LABEL_18;
  return 255;
}


// ==================== 0x140001330: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  __int64 v0; // rdx
  __int64 v1; // rcx

  _security_init_cookie();
  return _wmainCRTStartup(v1, v0);
}


// ==================== 0x140001358: _onexit_0 ====================
_onexit_t __cdecl onexit_0(_onexit_t Func)
{
  int (__cdecl *v3)(); // rbx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v4 = _onexitbegin;
  if ( _onexitbegin == -1 )
    return ((_onexit_t (*)(void))_onexit)();
  lock_0(8);
  v4 = _onexitbegin;
  v5 = _onexitend;
  v3 = (int (__cdecl *)())_dllonexit_0(Func, &v4, &v5);
  _onexitbegin = v4;
  _onexitend = v5;
  unlock_0(8);
  return v3;
}


// ==================== 0x1400013f0: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x140001410: ?__CxxUnhandledExceptionFilter@@YAJPEAU_EXCEPTION_POINTERS@@@Z ====================
__int64 __fastcall __CxxUnhandledExceptionFilter(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  PEXCEPTION_RECORD ExceptionRecord; // rax
  int v2; // ecx

  ExceptionRecord = ExceptionInfo->ExceptionRecord;
  if ( ExceptionInfo->ExceptionRecord->ExceptionCode == -529697949 && ExceptionRecord->NumberParameters == 4 )
  {
    v2 = ExceptionRecord->ExceptionInformation[0];
    if ( (unsigned int)(v2 - 429065504) <= 2 || v2 == 26820608 )
      terminate();
  }
  return 0;
}


// ==================== 0x140001450: __CxxSetUnhandledExceptionFilter ====================
__int64 _CxxSetUnhandledExceptionFilter()
{
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)__CxxUnhandledExceptionFilter);
  return 0;
}


// ==================== 0x14000146e: _XcptFilter_0 ====================
// attributes: thunk
__int64 XcptFilter_0()
{
  return _XcptFilter();
}


// ==================== 0x14000147c: RtlpImageNtHeader ====================
_DWORD *__fastcall RtlpImageNtHeader(__int64 a1)
{
  __int64 v1; // rdx
  _DWORD *v2; // rax

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && *(_WORD *)a1 == 23117
    && *(_DWORD *)(a1 + 60) < 0x10000000u )
  {
    v2 = (_DWORD *)(a1 + *(int *)(a1 + 60));
    if ( *v2 != 17744 )
      return nullptr;
    return v2;
  }
  return (_DWORD *)v1;
}


// ==================== 0x1400014d8: _get_image_app_type ====================
__int64 __fastcall get_image_app_type(unsigned int a1)
{
  HMODULE ModuleHandleW; // rax
  _DWORD *v3; // rax

  ModuleHandleW = GetModuleHandleW(nullptr);
  if ( ModuleHandleW != nullptr )
  {
    v3 = RtlpImageNtHeader((__int64)ModuleHandleW);
    if ( v3 != nullptr )
    {
      if ( *((_WORD *)v3 + 46) == 2 )
        return 2;
      if ( *((_WORD *)v3 + 46) == 3 )
        return 1;
    }
  }
  return a1;
}


// ==================== 0x140001524: _amsg_exit_0 ====================
// attributes: thunk
__int64 __fastcall amsg_exit_0(__int64 a1)
{
  return _amsg_exit(a1);
}


// ==================== 0x140001530: _matherr ====================
int __cdecl matherr(struct _exception *Except)
{
  return 0;
}


// ==================== 0x140001540: _FindPESection ====================
__int64 __fastcall FindPESection(__int64 a1, unsigned __int64 a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r8
  __int64 result; // rax
  unsigned __int64 v6; // rdx

  v2 = 0;
  v3 = a1 + *(int *)(a1 + 60);
  result = v3 + *(unsigned __int16 *)(v3 + 20) + 24LL;
  if ( *(_WORD *)(v3 + 6) == 0 )
    return 0;
  while ( 1 )
  {
    v6 = *(unsigned int *)(result + 12);
    if ( a2 >= v6 && a2 < (unsigned int)(v6 + *(_DWORD *)(result + 8)) )
      break;
    ++v2;
    result += 40;
    if ( v2 >= *(unsigned __int16 *)(v3 + 6) )
      return 0;
  }
  return result;
}


// ==================== 0x140001590: _IsNonwritableInCurrentImage ====================
__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(0x140000000uLL);
  if ( (_DWORD)result != 0 )
  {
    result = FindPESection(0x140000000LL, a1 - 0x140000000LL);
    if ( result != 0 )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}


// ==================== 0x1400015f0: _ValidateImageBase ====================
_BOOL8 __fastcall ValidateImageBase(__int64 a1)
{
  __int64 v1; // rdx

  return *(_WORD *)a1 == 23117 && *(_DWORD *)(v1 = a1 + *(int *)(a1 + 60)) == 17744 && *(_WORD *)(v1 + 24) == 523;
}


// ==================== 0x140001703: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x140001728: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x140001914: _lock_0 ====================
// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}


// ==================== 0x140001920: _unlock_0 ====================
// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}


// ==================== 0x14000192c: __dllonexit_0 ====================
// attributes: thunk
__int64 __fastcall _dllonexit_0(__int64 a1, __int64 a2, __int64 a3)
{
  return __dllonexit(a1, a2, a3);
}


// ==================== 0x140001970: NdrServerCallAll_0 ====================
// attributes: thunk
void __stdcall NdrServerCallAll_0(PRPC_MESSAGE pRpcMsg)
{
  NdrServerCallAll(pRpcMsg);
}


// ==================== 0x140001980: NdrServerCall2_0 ====================
// attributes: thunk
void __stdcall NdrServerCall2_0(PRPC_MESSAGE pRpcMsg)
{
  NdrServerCall2(pRpcMsg);
}


// ==================== 0x14000198c: ?InitializeProcess@@YAJPEBG@Z ====================
__int64 __fastcall InitializeProcess(const unsigned __int16 *a1)
{
  VmPlatformCa *v2; // rcx
  int inited; // eax
  VmPlatformCa *v4; // rcx
  unsigned int v5; // ebx
  int v6; // eax
  signed int v7; // eax
  unsigned __int64 v8; // rax
  HANDLE v9; // rax
  void *v10; // rdi
  signed int LastError; // eax
  WCHAR Name[64]; // [rsp+20h] [rbp-98h] BYREF

  memset_0(Name, 0, sizeof(Name));
  inited = VmPlatformCa::InitBCryptProvider(v2);
  v5 = inited;
  if ( inited < 0 )
  {
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::Initialize",
      L"InitBCryptProvider Failed (0x%08X).",
      (unsigned int)inited);
    return v5;
  }
  v6 = VmPlatformCa::InitRpcServer(v4);
  v5 = v6;
  if ( v6 >= 0 )
  {
    g_ExitEvent = CreateEventW(nullptr, true, false, nullptr);
    if ( g_ExitEvent == nullptr )
      goto LABEL_7;
    g_ConnectionEvent = CreateEventW(nullptr, true, false, nullptr);
    if ( g_ConnectionEvent == nullptr )
      goto LABEL_7;
    v8 = -1;
    do
      ++v8;
    while ( a1[v8] != 0 );
    if ( v8 > 0x10 )
      return (unsigned int)-2147024809;
    v5 = StringCchPrintfW(Name, 0x40u, L"Global\\%s", a1);
    if ( (v5 & 0x80000000) != 0 )
      return v5;
    v9 = OpenEventW(2u, false, Name);
    v10 = v9;
    if ( v9 != nullptr )
    {
      if ( !SetEvent(v9) )
      {
        LastError = GetLastError();
        v5 = LastError;
        if ( LastError > 0 )
          v5 = (unsigned __int16)LastError | 0x80070000;
      }
      CloseHandle(v10);
    }
    else
    {
LABEL_7:
      v7 = GetLastError();
      v5 = v7;
      if ( v7 > 0 )
        return (unsigned __int16)v7 | 0x80070000;
    }
  }
  else
  {
    TraceLog((enum _CA_TRACE_LEVEL)2, L"VmPlatformCa::Initialize", L"InitRpcServer Failed (0x%08X).", (unsigned int)v6);
  }
  return v5;
}


// ==================== 0x140001b38: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
__int64 StringCchPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = _vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = 0x8007007A;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    a1[v5] = 0;
    return v4;
  }
  v4 = 0x80070057;
  if ( a2 != 0 )
    *a1 = 0;
  return v4;
}


// ==================== 0x140001bb4: ?TraceLog@@YAXW4_CA_TRACE_LEVEL@@PEBG1ZZ ====================
void TraceLog(enum _CA_TRACE_LEVEL a1, const unsigned __int16 *a2, const unsigned __int16 *a3, ...)
{
  unsigned int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rax
  void *v9; // rdx
  _BYTE v10[16]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 *v11; // [rsp+48h] [rbp-B8h]
  int v12; // [rsp+50h] [rbp-B0h]
  int v13; // [rsp+54h] [rbp-ACh]
  unsigned __int16 v14[512]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t Buffer[512]; // [rsp+460h] [rbp+360h] BYREF
  va_list Args; // [rsp+8B8h] [rbp+7B8h] BYREF

  va_start(Args, a3);
  memset_0(Buffer, 0, sizeof(Buffer));
  memset_0(v14, 0, sizeof(v14));
  v6 = _vsnwprintf(Buffer, 0x1FFu, a3, Args);
  if ( v6 < 0x200 )
  {
    if ( v6 == 511 )
      Buffer[511] = 0;
    if ( (int)StringCchPrintfW(v14, 512, L"[%s] - %s", a2, Buffer) >= 0 )
    {
      if ( a1 != 0 )
      {
        if ( a1 == 1 )
        {
          if ( (Microsoft_Windows_HostGuardianService_CAEnableBits & 4) == 0 )
            return;
          v8 = -1;
          do
            ++v8;
          while ( v14[v8] != 0 );
          v9 = &WarningDebugMessage;
        }
        else
        {
          if ( (Microsoft_Windows_HostGuardianService_CAEnableBits & 8) == 0 )
            return;
          v8 = -1;
          do
            ++v8;
          while ( v14[v8] != 0 );
          v9 = &ErrorDebugMessage;
        }
      }
      else
      {
        if ( (Microsoft_Windows_HostGuardianService_CAEnableBits & 2) == 0 )
          return;
        v8 = -1;
        do
          ++v8;
        while ( v14[v8] != 0 );
        v9 = &InformationalDebugMessage;
      }
      v13 = 0;
      v12 = 2 * v8 + 2;
      v11 = v14;
      McGenEventWrite_EventWriteTransfer(v14, v9, v7, 2, v10);
    }
  }
}


// ==================== 0x140001d50: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  void *v2; // rax
  void *v3; // rbx

  v2 = malloc(size);
  v3 = v2;
  if ( v2 != nullptr )
    memset_0(v2, 0, size);
  return v3;
}


// ==================== 0x140001da0: MIDL_user_free ====================
// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  free(a1);
}


// ==================== 0x140001fac: wmain ====================
__int64 __fastcall wmain(int a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  DWORD v6; // eax
  __int64 v7; // r8
  HANDLE v8; // rcx
  _BYTE v10[16]; // [rsp+30h] [rbp-28h] BYREF

  McGenEventRegister_EventRegister();
  if ( (Microsoft_Windows_HostGuardianService_CAEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v4, &TrustletStart, v5, 1, v10);
  if ( a1 == 2 && (unsigned int)InitializeProcess(*(const unsigned __int16 **)(a2 + 8)) == 0 )
  {
    v6 = WaitForSingleObject(g_ConnectionEvent, 0xEA60u);
    if ( v6 != 0 )
    {
      if ( v6 == 258 )
        TraceLog((enum _CA_TRACE_LEVEL)0, L"WaitForTermination", L"no client connected");
    }
    else
    {
      TraceLog((enum _CA_TRACE_LEVEL)0, L"WaitForTermination", L"waiting for client to exist");
      WaitForSingleObject(g_ExitEvent, 0xFFFFFFFF);
    }
  }
  VmPlatformCa::Teardown(&g_CaTrustlet);
  if ( g_ExitEvent != nullptr )
  {
    CloseHandle(g_ExitEvent);
    g_ExitEvent = nullptr;
  }
  v8 = g_ConnectionEvent;
  if ( g_ConnectionEvent != nullptr )
  {
    CloseHandle(g_ConnectionEvent);
    g_ConnectionEvent = nullptr;
  }
  if ( (Microsoft_Windows_HostGuardianService_CAEnableBits & 1) != 0 )
    McGenEventWrite_EventWriteTransfer(v8, &TrustletStop, v7, 1, v10);
  McGenEventUnregister_EventUnregister();
  return 0;
}


// ==================== 0x140002104: ?CreatePrivisioningReport@VmPlatformCa@@QEAAJPEAPEAEPEAI0101@Z ====================
__int64 __fastcall VmPlatformCa::CreatePrivisioningReport(
        VmPlatformCa *this,
        unsigned __int8 **a2,
        unsigned int *a3,
        unsigned __int8 **a4,
        unsigned int *a5,
        unsigned __int8 **a6,
        unsigned int *a7)
{
  unsigned __int8 *v9; // rsi
  unsigned __int8 *v10; // rdi
  NTSTATUS v11; // eax
  unsigned int SignedReport; // ebx
  UCHAR *v13; // rax
  unsigned __int8 *v14; // r14
  VmPlatformCa *v15; // rcx
  NTSTATUS v16; // ebx
  const unsigned __int16 *v17; // r8
  int v18; // eax
  unsigned int *v19; // rcx
  unsigned int v20; // eax
  ULONG pcbResult; // [rsp+50h] [rbp-51h] BYREF
  size_t v23; // [rsp+58h] [rbp-49h] BYREF
  size_t size; // [rsp+60h] [rbp-41h] BYREF
  unsigned __int8 **v25; // [rsp+68h] [rbp-39h]
  unsigned __int8 **v26; // [rsp+70h] [rbp-31h]
  unsigned int *v27; // [rsp+78h] [rbp-29h]
  unsigned __int8 v28[32]; // [rsp+80h] [rbp-21h] BYREF

  v25 = a2;
  v9 = nullptr;
  v26 = a6;
  v10 = nullptr;
  v27 = a7;
  pcbResult = 0;
  size = 0;
  v23 = 0;
  if ( a2 != nullptr && a3 != nullptr && a4 != nullptr && a6 != nullptr && a5 != nullptr && a7 != nullptr )
  {
    *a2 = nullptr;
    *a3 = 0;
    *a4 = nullptr;
    *a5 = 0;
    *a6 = nullptr;
    *a7 = 0;
    v11 = BCryptExportKey(hKey, nullptr, L"RSAPUBLICBLOB", nullptr, 0, &pcbResult, 0);
    if ( v11 != 0 )
    {
      SignedReport = v11 | 0x10000000;
      TraceLog(
        (enum _CA_TRACE_LEVEL)2,
        L"VmPlatformCa::CreatePrivisioningReport",
        L"BCryptExportKey[empty buffer] Failed (0x%08X).",
        v11 | 0x10000000u);
      return SignedReport;
    }
    v13 = (UCHAR *)MIDL_user_allocate(pcbResult);
    v14 = v13;
    if ( v13 == nullptr )
      return 0x10000000;
    v16 = BCryptExportKey(hKey, nullptr, L"RSAPUBLICBLOB", v13, pcbResult, &pcbResult, 0);
    if ( v16 != 0 )
    {
      SignedReport = v16 | 0x10000000;
      v17 = L"BCryptExportKey Failed (0x%08X).";
LABEL_13:
      TraceLog((enum _CA_TRACE_LEVEL)2, L"VmPlatformCa::CreatePrivisioningReport", v17, SignedReport);
      goto LABEL_28;
    }
    SignedReport = VmPlatformCa::Sha256HashData(v15, v14, pcbResult, v28);
    if ( (SignedReport & 0x80000000) == 0 )
    {
      SignedReport = GetSignedReport(32780, 32780, v28, 32, 0, &size, 0, &v23, 1);
      if ( (int)(SignedReport + 0x80000000) >= 0 && SignedReport != -805306333 )
      {
        v17 = L"GetSignedReport[empty buffer] Failed (0x%08X).";
        goto LABEL_13;
      }
      if ( size >= 0xFFFFFFFF || v23 >= 0xFFFFFFFF )
      {
        SignedReport = 0xD0000229;
      }
      else
      {
        v9 = (unsigned __int8 *)MIDL_user_allocate(size);
        if ( v9 != nullptr && (v10 = (unsigned __int8 *)MIDL_user_allocate(v23)) != nullptr )
        {
          v18 = GetSignedReport(32780, 32780, v28, 32, v9, &size, v10, &v23, 1);
          SignedReport = v18;
          if ( v18 >= 0 )
          {
            v19 = v27;
            *v25 = v14;
            *a3 = pcbResult;
            v20 = size;
            *a4 = v9;
            *a5 = v20;
            *v26 = v10;
            *v19 = v23;
            return SignedReport;
          }
          TraceLog(
            (enum _CA_TRACE_LEVEL)2,
            L"VmPlatformCa::CreatePrivisioningReport",
            L"GetSignedReport Failed (0x%08X).",
            (unsigned int)v18);
        }
        else
        {
          SignedReport = 0x8007000E;
        }
      }
    }
LABEL_28:
    free(v14);
    if ( v9 != nullptr )
      free(v9);
    if ( v10 != nullptr )
      free(v10);
    return SignedReport;
  }
  return 2147942487LL;
}


// ==================== 0x140002434: ?InitBCryptProvider@VmPlatformCa@@AEAAJXZ ====================
__int64 __fastcall VmPlatformCa::InitBCryptProvider(VmPlatformCa *this)
{
  NTSTATUS v1; // edi
  const unsigned __int16 *v2; // r8
  unsigned int v3; // edi
  VmPlatformCa *v4; // rcx
  int inited; // eax
  VmPlatformCa *v6; // rcx
  int v7; // eax
  VmPlatformCa *v8; // rcx
  int v9; // eax
  ULONG v10; // ebx
  signed int LastError; // eax
  UCHAR *v12; // rax
  UCHAR *v13; // rbx
  signed int v14; // eax
  NTSTATUS v15; // eax
  size_t size; // [rsp+50h] [rbp+8h] BYREF

  size = 0;
  v1 = BCryptOpenAlgorithmProvider(&phAlgorithm, L"SHA256", nullptr, 0);
  if ( v1 < 0 )
  {
    v2 = L"BCryptOpenAlgorithmProvider[SHA256] Failed (0x%08X).";
LABEL_3:
    v3 = v1 | 0x10000000;
LABEL_4:
    TraceLog((enum _CA_TRACE_LEVEL)2, L"VmPlatformCa::InitBCryptProvider", v2, v3);
    return v3;
  }
  v1 = BCryptOpenAlgorithmProvider(&qword_14000A8A0, L"SHA1", nullptr, 0);
  if ( v1 < 0 )
  {
    v2 = L"BCryptOpenAlgorithmProvider[SHA1] Failed (0x%08X).";
    goto LABEL_3;
  }
  v1 = BCryptOpenAlgorithmProvider(&hAlgorithm, L"RSA", nullptr, 0);
  if ( v1 < 0 )
  {
    v2 = L"BCryptOpenAlgorithmProvider[RSA] Failed (0x%08X).";
    goto LABEL_3;
  }
  inited = VmPlatformCa::InitCaSigningKey(v4);
  v3 = inited;
  if ( inited >= 0 )
  {
    v7 = VmPlatformCa::InitCertificateName(v6, aMicrosoftHyper, &stru_14000A8C0);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v9 = VmPlatformCa::InitCertificateName(v8, aMicrosoftHyper_0, &stru_14000A8D0);
      v3 = v9;
      if ( v9 >= 0 )
      {
        if ( (unsigned int)GetSecureIdentitySigningKey(0, &size) != 0 )
        {
          v3 = 0x8000FFFF;
          v2 = L"GetSecureIdentitySigningKey Failed (0x%08X).";
          goto LABEL_4;
        }
        v10 = RtlNtStatusToDosError(-1073741789);
        if ( GetLastError() != v10 )
        {
          LastError = GetLastError();
          v3 = LastError;
          if ( LastError > 0 )
            v3 = (unsigned __int16)LastError | 0x80070000;
          v2 = L"GetSecureIdentitySigningKey[empty buffer] Failed (0x%08X).";
          goto LABEL_4;
        }
        v12 = (UCHAR *)MIDL_user_allocate(size);
        v13 = v12;
        if ( v12 != nullptr )
        {
          if ( (unsigned int)GetSecureIdentitySigningKey(v12, &size) != 0 )
          {
            if ( *(_DWORD *)v13 >= 0x29u )
            {
              v15 = BCryptImportKeyPair(
                      hAlgorithm,
                      nullptr,
                      L"RSAPUBLICBLOB",
                      &phKey,
                      v13 + 16,
                      *((_DWORD *)v13 + 2) - 8,
                      0);
              if ( v15 < 0 )
              {
                v3 = v15 | 0x10000000;
                TraceLog(
                  (enum _CA_TRACE_LEVEL)2,
                  L"VmPlatformCa::InitBCryptProvider",
                  L"BCryptImportKeyPair[IDK] Failed (0x%08X).",
                  v15 | 0x10000000u);
              }
            }
            else
            {
              v3 = 0x8000FFFF;
            }
          }
          else
          {
            v14 = GetLastError();
            v3 = v14;
            if ( v14 > 0 )
              v3 = (unsigned __int16)v14 | 0x80070000;
            TraceLog(
              (enum _CA_TRACE_LEVEL)2,
              L"VmPlatformCa::InitBCryptProvider",
              L"GetSecureIdentitySigningKey Failed (0x%08X).",
              v3);
          }
          free(v13);
        }
        else
        {
          return (unsigned int)-2147024882;
        }
      }
      else
      {
        TraceLog(
          (enum _CA_TRACE_LEVEL)2,
          L"VmPlatformCa::InitBCryptProvider",
          L"InitCertificateName[EkName] Failed (0x%08X).",
          (unsigned int)v9);
      }
    }
    else
    {
      TraceLog(
        (enum _CA_TRACE_LEVEL)2,
        L"VmPlatformCa::InitBCryptProvider",
        L"InitCertificateName[CaName] Failed (0x%08X).",
        (unsigned int)v7);
    }
  }
  else
  {
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::InitBCryptProvider",
      L"InitCaSigningKey Failed (0x%08X).",
      (unsigned int)inited);
  }
  return v3;
}


// ==================== 0x1400026b4: ?InitCaSigningKey@VmPlatformCa@@AEAAJXZ ====================
__int64 __fastcall VmPlatformCa::InitCaSigningKey(VmPlatformCa *this)
{
  NTSTATUS KeyPair; // ebx
  const unsigned __int16 *v2; // r8
  unsigned int v3; // ebx
  signed int v4; // eax
  _CERT_PUBLIC_KEY_INFO *v5; // rdi
  VmPlatformCa *v6; // rcx
  signed int LastError; // eax
  size_t size; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int8 v10[24]; // [rsp+48h] [rbp-30h] BYREF

  LODWORD(size) = 0;
  memset(v10, 0, 20);
  KeyPair = BCryptGenerateKeyPair(hAlgorithm, &hKey, 0x800u, 0);
  if ( KeyPair < 0 )
  {
    v2 = L"BCryptGenerateKeyPair Failed (0x%08X).";
LABEL_3:
    v3 = KeyPair | 0x10000000;
    TraceLog((enum _CA_TRACE_LEVEL)2, L"VmPlatformCa::InitCaSigningKey", v2, v3);
    return v3;
  }
  KeyPair = BCryptFinalizeKeyPair(hKey, 0);
  if ( KeyPair < 0 )
  {
    v2 = L"BCryptFinalizeKeyPair Failed (0x%08X).";
    goto LABEL_3;
  }
  if ( iumCryptExportPublicKeyInfoFromBCryptKeyHandle(hKey, 1u, nullptr, 0, nullptr, nullptr, (unsigned int *)&size) != 0 )
  {
    v5 = (_CERT_PUBLIC_KEY_INFO *)MIDL_user_allocate((unsigned int)size);
    if ( v5 != nullptr )
    {
      if ( iumCryptExportPublicKeyInfoFromBCryptKeyHandle(hKey, 1u, nullptr, 0, nullptr, v5, (unsigned int *)&size) != 0 )
      {
        v3 = VmPlatformCa::Sha1HashData(v6, v5->PublicKey.pbData, v5->PublicKey.cbData, v10);
        if ( (v3 & 0x80000000) == 0 )
        {
          dword_14000A8A8 = 343938608;
          qmemcpy(byte_14000A8AC, v10, sizeof(byte_14000A8AC));
        }
      }
      else
      {
        LastError = GetLastError();
        v3 = LastError;
        if ( LastError > 0 )
          v3 = (unsigned __int16)LastError | 0x80070000;
        TraceLog(
          (enum _CA_TRACE_LEVEL)2,
          L"VmPlatformCa::InitCaSigningKey",
          L"iumCryptExportPublicKeyInfoFromBCryptKeyHandle Failed (0x%08X).",
          v3);
      }
      free(v5);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    v4 = GetLastError();
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::InitCaSigningKey",
      L"iumCryptExportPublicKeyInfoFromBCryptKeyHandle[empty buffer] Failed (0x%08X).",
      v3);
  }
  return v3;
}


// ==================== 0x1400028a4: ?InitCertificateName@VmPlatformCa@@AEAAJPEBGPEAU_CRYPTOAPI_BLOB@@@Z ====================
signed int __fastcall VmPlatformCa::InitCertificateName(
        VmPlatformCa *this,
        const unsigned __int16 *a2,
        _CRYPTOAPI_BLOB *a3)
{
  __int64 v3; // rax
  DWORD LastError; // eax
  signed int result; // eax
  _QWORD v6[2]; // [rsp+40h] [rbp-40h] BYREF
  int v7; // [rsp+50h] [rbp-30h] BYREF
  const char **v8; // [rsp+58h] [rbp-28h]
  const char *v9; // [rsp+60h] [rbp-20h] BYREF
  int v10; // [rsp+68h] [rbp-18h]
  int v11; // [rsp+70h] [rbp-10h]
  const unsigned __int16 *v12; // [rsp+78h] [rbp-8h]

  v10 = 13;
  v9 = "2.5.4.3";
  v3 = -1;
  do
    ++v3;
  while ( a2[v3] != 0 );
  v11 = 2 * v3;
  v12 = a2;
  v8 = &v9;
  v7 = 1;
  v6[1] = &v7;
  v6[0] = 1;
  if ( iumCryptEncodeObjectEx(1u, (const char *)7, v6, 0x8000u, nullptr, &a3->pbData, &a3->cbData) != 0 )
    return 0;
  LastError = GetLastError();
  TraceLog(
    (enum _CA_TRACE_LEVEL)2,
    L"VmPlatformCa::InitCertificateName",
    L"iumCryptEncodeObjectEx Failed (win32error 0x%08X).",
    LastError);
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x140002988: ?InitRpcServer@VmPlatformCa@@AEAAJXZ ====================
__int64 __fastcall VmPlatformCa::InitRpcServer(VmPlatformCa *this)
{
  unsigned int v1; // ebx
  RPC_STATUS v2; // eax
  RPC_STATUS v3; // eax
  RPC_STATUS v4; // eax

  v1 = 0;
  v2 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncalrpc", 0xAu, Endpoint, nullptr);
  if ( v2 != 0 )
  {
    if ( v2 > 0 )
      v1 = (unsigned __int16)v2 | 0x80070000;
    else
      v1 = v2;
    TraceLog((enum _CA_TRACE_LEVEL)2, L"VmPlatformCa::InitRpcServer", L"RpcServerUseProtseqEpW Failed (0x%08X).", v1);
  }
  else
  {
    v3 = RpcServerRegisterIfEx(&unk_1400062A0, nullptr, nullptr, 0x29u, 0x4D2u, nullptr);
    if ( v3 != 0 )
    {
      if ( v3 > 0 )
        v1 = (unsigned __int16)v3 | 0x80070000;
      else
        v1 = v3;
      TraceLog(
        (enum _CA_TRACE_LEVEL)2,
        L"VmPlatformCa::InitRpcServer",
        L"RpcServerRegisterIfEx[CertProv] Failed (0x%08X).",
        v1);
    }
    else
    {
      dword_14000A878 = 1;
      v4 = RpcServerRegisterIfEx(&unk_1400067F0, nullptr, nullptr, 0x29u, 0x4D2u, nullptr);
      if ( v4 != 0 )
      {
        if ( v4 > 0 )
          v1 = (unsigned __int16)v4 | 0x80070000;
        else
          v1 = v4;
        TraceLog(
          (enum _CA_TRACE_LEVEL)2,
          L"VmPlatformCa::InitRpcServer",
          L"RpcServerRegisterIfEx[IssueCert] Failed (0x%08X).",
          v1);
      }
      else
      {
        dword_14000A87C = 1;
      }
    }
  }
  return v1;
}


// ==================== 0x140002a98: ?IssueEkCert@VmPlatformCa@@QEAAJPEAEI0I0IPEAPEAEPEAI12@Z ====================
__int64 __fastcall VmPlatformCa::IssueEkCert(
        VmPlatformCa *this,
        unsigned __int8 *a2,
        unsigned int a3,
        struct tag_VSM_SK_REPORT *a4,
        unsigned int a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned __int8 **a8,
        unsigned int *a9,
        unsigned __int8 **a10,
        unsigned int *a11)
{
  int v13; // esi
  int v14; // eax
  VmPlatformCa *v15; // rcx
  unsigned int v16; // ebx
  int v17; // eax
  unsigned __int8 *v18; // rcx
  unsigned __int8 **v19; // rdi
  unsigned __int8 *v20; // rax
  unsigned __int8 *v22; // [rsp+40h] [rbp-18h] BYREF
  unsigned int v23; // [rsp+60h] [rbp+8h] BYREF
  int v24; // [rsp+64h] [rbp+Ch]

  v24 = HIDWORD(this);
  v22 = nullptr;
  v23 = 0;
  v13 = 0;
  v14 = VmPlatformCa::ValidateVsmReport(this, a2, a3, a4, a5, a6, a7);
  v16 = v14;
  if ( v14 < 0 )
  {
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::IssueEkCert",
      L"ValidateVsmReport Failed (0x%08X).",
      (unsigned int)v14);
    return v16;
  }
  v17 = VmPlatformCa::IssueVTpmEkCert(v15, a2, a3, &v22, &v23);
  v16 = v17;
  if ( v17 < 0 )
  {
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::IssueEkCert",
      L"IssueVTpmEkCert Failed (0x%08X).",
      (unsigned int)v17);
LABEL_5:
    v18 = v22;
    goto LABEL_14;
  }
  AcquireSRWLockShared(&g_CaTrustlet);
  v19 = a10;
  if ( Src != nullptr && (_DWORD)Size != 0 )
  {
    v13 = 1;
    v20 = (unsigned __int8 *)MIDL_user_allocate((unsigned int)Size);
    *v19 = v20;
    if ( v20 != nullptr )
    {
      memcpy_0(v20, Src, (unsigned int)Size);
      *a11 = Size;
    }
  }
  ReleaseSRWLockShared(&g_CaTrustlet);
  if ( v13 != 0 && *v19 == nullptr )
  {
    v16 = 0x8007000E;
    goto LABEL_5;
  }
  *a8 = v22;
  *a9 = v23;
  v18 = nullptr;
LABEL_14:
  if ( v18 != nullptr )
    free(v18);
  return v16;
}


// ==================== 0x140002c30: ?IssueVTpmEkCert@VmPlatformCa@@AEAAJPEAEIPEAPEAEPEAI@Z ====================
__int64 __fastcall VmPlatformCa::IssueVTpmEkCert(
        VmPlatformCa *this,
        unsigned __int8 *a2,
        ULONG a3,
        unsigned __int8 **a4,
        unsigned int *a5)
{
  unsigned int v7; // ebx
  NTSTATUS v9; // eax
  NTSTATUS v10; // ebx
  const unsigned __int16 *v11; // r8
  NTSTATUS v12; // eax
  NTSTATUS v13; // esi
  signed int v14; // eax
  _CERT_PUBLIC_KEY_INFO *v15; // rdi
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  signed int v18; // eax
  signed int v19; // eax
  signed int LastError; // eax
  size_t size; // [rsp+50h] [rbp-B0h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v24[4]; // [rsp+60h] [rbp-A0h] BYREF
  UCHAR *v25; // [rsp+70h] [rbp-90h]
  _CRYPT_ALGORITHM_IDENTIFIER v26; // [rsp+78h] [rbp-88h] BYREF
  __m128i v27; // [rsp+90h] [rbp-70h]
  struct _FILETIME FileTime; // [rsp+A0h] [rbp-60h] BYREF
  struct _FILETIME v29; // [rsp+A8h] [rbp-58h] BYREF
  __m128i v30; // [rsp+B0h] [rbp-50h]
  __int128 v31; // [rsp+C0h] [rbp-40h]
  __int128 v32; // [rsp+D0h] [rbp-30h]
  __int128 v33; // [rsp+E0h] [rbp-20h]
  int v34; // [rsp+120h] [rbp+20h]
  const char **v35; // [rsp+128h] [rbp+28h]
  struct _SYSTEMTIME SystemTime; // [rsp+130h] [rbp+30h] BYREF
  const char *v37; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v38[4]; // [rsp+148h] [rbp+48h] BYREF
  void *v39; // [rsp+158h] [rbp+58h]
  const char *v40; // [rsp+160h] [rbp+60h]
  int v41; // [rsp+168h] [rbp+68h]
  int v42; // [rsp+170h] [rbp+70h]
  void *v43; // [rsp+178h] [rbp+78h]
  const char *v44; // [rsp+180h] [rbp+80h]
  int v45; // [rsp+188h] [rbp+88h]
  int v46; // [rsp+190h] [rbp+90h]
  void *v47; // [rsp+198h] [rbp+98h]
  const char *v48; // [rsp+1A0h] [rbp+A0h]
  int v49; // [rsp+1A8h] [rbp+A8h]
  int v50; // [rsp+1B0h] [rbp+B0h]
  void *v51; // [rsp+1B8h] [rbp+B8h]
  const char *v52; // [rsp+1C0h] [rbp+C0h]
  int v53; // [rsp+1C8h] [rbp+C8h]
  int v54; // [rsp+1D0h] [rbp+D0h]
  void *v55; // [rsp+1D8h] [rbp+D8h]
  const char *v56; // [rsp+1E0h] [rbp+E0h]
  int v57; // [rsp+1E8h] [rbp+E8h]
  int v58; // [rsp+1F0h] [rbp+F0h]
  void *v59; // [rsp+1F8h] [rbp+F8h]
  const char *v60; // [rsp+200h] [rbp+100h]
  int v61; // [rsp+208h] [rbp+108h]
  int v62; // [rsp+210h] [rbp+110h]
  int *v63; // [rsp+218h] [rbp+118h]
  UCHAR pbBuffer[16]; // [rsp+220h] [rbp+120h] BYREF

  v7 = 0;
  memset_0(v24, 0, 0xD0u);
  LODWORD(size) = 0;
  v37 = nullptr;
  *(_OWORD *)pbBuffer = 0;
  memset_0(v38, 0, 0xD8u);
  phKey = nullptr;
  SystemTime = 0;
  v24[0] = 2;
  v26.pszObjId = "1.2.840.113549.1.1.11";
  v27 = (__m128i)stru_14000A8C0;
  v30 = (__m128i)stru_14000A8D0;
  v9 = BCryptGenRandom(nullptr, pbBuffer, 0x10u, 2u);
  if ( v9 < 0 )
  {
    v10 = v9;
    v11 = L"BCryptGenRandom Failed (0x%08X).";
LABEL_3:
    v7 = v10 | 0x10000000;
    TraceLog((enum _CA_TRACE_LEVEL)2, L"VmPlatformCa::IssueVTpmEkCert", v11, v7);
    goto LABEL_29;
  }
  pbBuffer[15] = pbBuffer[15] & 0x6F | 0x10;
  v24[2] = 16;
  v25 = pbBuffer;
  v12 = BCryptImportKeyPair(hAlgorithm, nullptr, L"RSAPUBLICBLOB", &phKey, a2, a3, 0);
  v13 = v12;
  if ( v12 < 0 )
  {
    v10 = v12;
    v11 = L"BCryptImportKeyPair Failed (0x%08X).";
    goto LABEL_3;
  }
  if ( iumCryptExportPublicKeyInfoFromBCryptKeyHandle(phKey, 1u, nullptr, 0, nullptr, nullptr, (unsigned int *)&size) != 0 )
  {
    v15 = (_CERT_PUBLIC_KEY_INFO *)MIDL_user_allocate((unsigned int)size);
    if ( v15 != nullptr )
    {
      if ( iumCryptExportPublicKeyInfoFromBCryptKeyHandle(phKey, 1u, nullptr, 0, nullptr, v15, (unsigned int *)&size) != 0 )
      {
        v16 = *(_OWORD *)&v15->Algorithm.Parameters.pbData;
        v31 = *(_OWORD *)&v15->Algorithm.pszObjId;
        v17 = *(_OWORD *)&v15->PublicKey.pbData;
        v37 = "2.5.29.32";
        v38[0] = 0;
        v39 = &unk_14000A1A8;
        v38[2] = 10;
        v32 = v16;
        v33 = v17;
        v40 = "2.5.29.17";
        v41 = 1;
        v43 = &unk_14000A150;
        v42 = 87;
        v44 = "2.5.29.9";
        v45 = 0;
        v47 = &unk_14000A128;
        v46 = 26;
        v48 = "2.5.29.15";
        v49 = 1;
        v51 = &unk_14000A124;
        v50 = 4;
        v52 = "2.5.29.10";
        v53 = 1;
        v55 = &unk_14000A11C;
        v54 = 6;
        v56 = "2.5.29.37";
        v57 = 1;
        v59 = &unk_14000A110;
        v58 = 9;
        v60 = "2.5.29.35";
        v61 = 0;
        v63 = &dword_14000A8A8;
        v62 = 24;
        v34 = 7;
        v35 = &v37;
        GetSystemTime(&SystemTime);
        if ( SystemTimeToFileTime(&SystemTime, &FileTime) && SystemTimeToFileTime(&SystemTime, &v29) )
        {
          size = *(_QWORD *)&v29 + 315360000000000LL;
          *(_QWORD *)&v29 += 315360000000000LL;
          LODWORD(size) = 0;
          if ( iumCryptSignAndEncodeCertificate(
                 hKey,
                 0,
                 1u,
                 (const char *)2,
                 v24,
                 &v26,
                 nullptr,
                 nullptr,
                 (unsigned int *)&size) != 0 )
          {
            *a4 = (unsigned __int8 *)MIDL_user_allocate((unsigned int)size);
            *a5 = size;
            if ( iumCryptSignAndEncodeCertificate(
                   hKey,
                   0,
                   1u,
                   (const char *)2,
                   v24,
                   &v26,
                   nullptr,
                   *a4,
                   (unsigned int *)&size) == 0 )
            {
              LastError = GetLastError();
              v7 = LastError;
              if ( LastError > 0 )
                v7 = (unsigned __int16)LastError | 0x80070000;
              TraceLog(
                (enum _CA_TRACE_LEVEL)2,
                L"VmPlatformCa::IssueVTpmEkCert",
                L"iumCryptSignAndEncodeCertificate Failed (0x%08X).",
                v7);
            }
          }
          else
          {
            v19 = GetLastError();
            v7 = v19;
            if ( v19 > 0 )
              v7 = (unsigned __int16)v19 | 0x80070000;
            TraceLog(
              (enum _CA_TRACE_LEVEL)2,
              L"VmPlatformCa::IssueVTpmEkCert",
              L"iumCryptSignAndEncodeCertificate[empty buffer] Failed (0x%08X).",
              v7);
          }
        }
        else
        {
          v18 = GetLastError();
          v7 = v18;
          if ( v18 > 0 )
            v7 = (unsigned __int16)v18 | 0x80070000;
          TraceLog(
            (enum _CA_TRACE_LEVEL)2,
            L"VmPlatformCa::IssueVTpmEkCert",
            L"SystemTimeToFileTime Failed (0x%08X).",
            v7);
        }
      }
      else
      {
        v7 = v13 | 0x10000000;
        TraceLog(
          (enum _CA_TRACE_LEVEL)2,
          L"VmPlatformCa::IssueVTpmEkCert",
          L"iumCryptExportPublicKeyInfoFromBCryptKeyHandle Failed (0x%08X).",
          v13 | 0x10000000u);
      }
      free(v15);
    }
    else
    {
      v7 = 0x8007000E;
    }
  }
  else
  {
    v14 = GetLastError();
    v7 = v14;
    if ( v14 > 0 )
      v7 = (unsigned __int16)v14 | 0x80070000;
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::IssueVTpmEkCert",
      L"iumCryptExportPublicKeyInfoFromBCryptKeyHandle[empty buffer] Failed (0x%08X).",
      v7);
  }
LABEL_29:
  if ( phKey != nullptr )
    BCryptDestroyKey(phKey);
  return v7;
}


// ==================== 0x1400031bc: ?Sha1HashData@VmPlatformCa@@AEAAJPEAEIQEAE@Z ====================
__int64 __fastcall VmPlatformCa::Sha1HashData(
        VmPlatformCa *this,
        unsigned __int8 *a2,
        ULONG a3,
        unsigned __int8 *const a4)
{
  unsigned int v4; // ebx
  NTSTATUS v8; // eax
  BCRYPT_HASH_HANDLE hHash; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  hHash = nullptr;
  v8 = BCryptCreateHash(qword_14000A8A0, &hHash, nullptr, 0, nullptr, 0, 0);
  if ( v8 < 0 || (v8 = BCryptHashData(hHash, a2, a3, 0)) < 0 || (v8 = BCryptFinishHash(hHash, a4, 0x14u, 0)) < 0 )
    v4 = v8 | 0x10000000;
  if ( hHash != nullptr )
    BCryptDestroyHash(hHash);
  return v4;
}


// ==================== 0x140003288: ?Sha256HashData@VmPlatformCa@@AEAAJPEAEIQEAE@Z ====================
__int64 __fastcall VmPlatformCa::Sha256HashData(
        VmPlatformCa *this,
        unsigned __int8 *a2,
        ULONG a3,
        unsigned __int8 *const a4)
{
  unsigned int v4; // ebx
  NTSTATUS v8; // eax
  BCRYPT_HASH_HANDLE hHash; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  hHash = nullptr;
  v8 = BCryptCreateHash(phAlgorithm, &hHash, nullptr, 0, nullptr, 0, 0);
  if ( v8 < 0 || (v8 = BCryptHashData(hHash, a2, a3, 0)) < 0 || (v8 = BCryptFinishHash(hHash, a4, 0x20u, 0)) < 0 )
    v4 = v8 | 0x10000000;
  if ( hHash != nullptr )
    BCryptDestroyHash(hHash);
  return v4;
}


// ==================== 0x140003354: ?Teardown@VmPlatformCa@@QEAAXXZ ====================
void __fastcall VmPlatformCa::Teardown(PSRWLOCK SRWLock)
{
  PVOID Ptr; // rcx
  PVOID v3; // rcx
  PVOID v4; // rcx
  PVOID v5; // rcx
  PVOID v6; // rcx
  PVOID v7; // rcx
  PVOID v8; // rcx
  PVOID v9; // rcx

  if ( LODWORD(SRWLock[3].Ptr) != 0 )
  {
    RpcServerUnregisterIf(&unk_1400062A0, nullptr, 1u);
    LODWORD(SRWLock[3].Ptr) = 0;
  }
  if ( HIDWORD(SRWLock[3].Ptr) != 0 )
  {
    RpcServerUnregisterIf(&unk_1400067F0, nullptr, 1u);
    HIDWORD(SRWLock[3].Ptr) = 0;
  }
  Ptr = SRWLock[5].Ptr;
  if ( Ptr != nullptr )
  {
    BCryptDestroyKey(Ptr);
    SRWLock[5].Ptr = nullptr;
  }
  v3 = SRWLock[6].Ptr;
  if ( v3 != nullptr )
  {
    BCryptDestroyKey(v3);
    SRWLock[6].Ptr = nullptr;
  }
  v4 = SRWLock[4].Ptr;
  if ( v4 != nullptr )
  {
    BCryptCloseAlgorithmProvider(v4, 0);
    SRWLock[4].Ptr = nullptr;
  }
  v5 = SRWLock[7].Ptr;
  if ( v5 != nullptr )
  {
    BCryptCloseAlgorithmProvider(v5, 0);
    SRWLock[7].Ptr = nullptr;
  }
  v6 = SRWLock[8].Ptr;
  if ( v6 != nullptr )
  {
    BCryptCloseAlgorithmProvider(v6, 0);
    SRWLock[8].Ptr = nullptr;
  }
  AcquireSRWLockExclusive(SRWLock);
  v7 = SRWLock[1].Ptr;
  if ( v7 != nullptr )
  {
    free(v7);
    SRWLock[1].Ptr = nullptr;
  }
  LODWORD(SRWLock[2].Ptr) = 0;
  ReleaseSRWLockExclusive(SRWLock);
  v8 = SRWLock[13].Ptr;
  if ( v8 != nullptr )
  {
    LocalFree(v8);
    SRWLock[13].Ptr = nullptr;
    LODWORD(SRWLock[12].Ptr) = 0;
  }
  v9 = SRWLock[15].Ptr;
  if ( v9 != nullptr )
  {
    LocalFree(v9);
    SRWLock[15].Ptr = nullptr;
    LODWORD(SRWLock[14].Ptr) = 0;
  }
}


// ==================== 0x1400034ac: ?ValidateVsmReport@VmPlatformCa@@AEAAJPEAEIPEAUtag_VSM_SK_REPORT@@I0I@Z ====================
__int64 __fastcall VmPlatformCa::ValidateVsmReport(
        VmPlatformCa *this,
        unsigned __int8 *a2,
        ULONG a3,
        struct tag_VSM_SK_REPORT *a4,
        ULONG a5,
        unsigned __int8 *pbSignature,
        ULONG cbSignature)
{
  unsigned int v8; // ebx
  int v9; // ecx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  _DWORD *v12; // rdi
  __int64 v13; // r14
  unsigned int *v14; // rdi
  unsigned __int64 v15; // r9
  unsigned int *v16; // rcx
  unsigned __int64 v17; // rdx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rax
  char *v20; // rcx
  __int64 v21; // rax
  NTSTATUS v22; // eax
  const unsigned __int16 *v23; // r8
  _QWORD pPaddingInfo[2]; // [rsp+40h] [rbp-68h] BYREF
  _QWORD Buf2[4]; // [rsp+50h] [rbp-58h] BYREF

  pPaddingInfo[0] = L"SHA256";
  pPaddingInfo[1] = 32;
  memset(Buf2, 0, sizeof(Buf2));
  v8 = VmPlatformCa::Sha256HashData(this, a2, a3, (unsigned __int8 *const)Buf2);
  if ( (v8 & 0x80000000) != 0 )
    return v8;
  if ( a5 < 0x2C
    || (v9 = *((_DWORD *)a4 + 1)) != a5
    || *(_DWORD *)a4 != 1347570515
    || (v10 = *((unsigned int *)a4 + 2), a5 < (unsigned int)v10)
    || (_DWORD)v10 != 44
    || *((_DWORD *)a4 + 3) != 1
    || *((_DWORD *)a4 + 4) != 32780
    || *(_QWORD *)((char *)a4 + 20) == 0 )
  {
    v23 = L"Check report layout Failed (0x%08X).";
    goto LABEL_52;
  }
  if ( *(_QWORD *)((char *)a4 + 28) != 2 )
  {
    v8 = 0x80070005;
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::ValidateVsmReport",
      L"Trustlet Id not expected. expected id (%d), actual id (%d).");
    return v8;
  }
  v11 = (unsigned int)(v9 - 44);
  if ( v11 < 0xC )
    return (unsigned int)-805305815;
  v12 = (_DWORD *)((char *)a4 + v10);
  v13 = *(unsigned int *)((char *)a4 + v10);
  if ( (unsigned int)v13 < 0xC || v12[1] != 1 || v12[2] != 1 )
  {
    v23 = L"Check VarData section Failed (0x%08X).";
    goto LABEL_52;
  }
  if ( (unsigned int)v13 < 0x15 )
    return (unsigned int)-805305815;
  if ( v12[3] != 32780 || v12[4] != 32 )
  {
    v23 = L"Check userDataItem Failed (0x%08X).";
LABEL_52:
    v8 = 0xD0000229;
    goto LABEL_53;
  }
  if ( (_DWORD)v13 != 52 )
  {
    v8 = 0xD0000229;
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::ValidateVsmReport",
      L"Check varDataHeader[VarDataSize] Failed. VarDataSize (0x%x).",
      (unsigned int)v13);
    return v8;
  }
  if ( memcmp_0(v12 + 5, Buf2, (unsigned int)v12[4]) != 0 || v11 - v13 < 4 )
    return (unsigned int)-805305815;
  v14 = (_DWORD *)((char *)v12 + v13);
  if ( *v14 < 0xC || v14[1] != 2 || v14[2] != 1 )
  {
    v8 = 0xD0000229;
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::ValidateVsmReport",
      L"Check varDataHeader Failed. VarDataSize (0x%x) Type (0x%x) Version (0x%x).",
      *v14,
      v14[1],
      v14[2]);
    return v8;
  }
  if ( *v14 < 0x11 || v14[3] < 0x10 )
    return (unsigned int)-805305815;
  if ( *((_QWORD *)v14 + 3) != 2 )
    return (unsigned int)-2147024891;
  v15 = v14[3];
  v16 = v14 + 8;
  v17 = (unsigned __int64)v14 + v15 + 32;
  if ( (unsigned __int64)(v14 + 12) > v17 )
    return (unsigned int)-805305815;
  if ( (unsigned __int64)v16 < v17 )
  {
    while ( 1 )
    {
      v18 = (unsigned __int64)(v16 + 4);
      if ( (unsigned __int64)(v16 + 4) > v17 )
        break;
      if ( v16[1] == 0 )
        goto LABEL_42;
      if ( *v16 == 11 )
      {
        v19 = *((_QWORD *)v16 + 1);
        if ( v19 >= v15 )
          return (unsigned int)-805305815;
        v20 = (char *)v14 + v19 + 16;
        v21 = -1;
        do
          ++v21;
        while ( *(_WORD *)&v20[2 * v21] != 0 );
        if ( (unsigned __int64)&v20[v21] >= v17 )
          return (unsigned int)-805305815;
      }
      v16 = (unsigned int *)v18;
      if ( v18 >= v17 )
        goto LABEL_45;
    }
LABEL_44:
    if ( (unsigned __int64)(v16 + 4) > v17 )
      return (unsigned int)-805305815;
    goto LABEL_45;
  }
LABEL_42:
  if ( (unsigned __int64)v16 > v17 )
    return (unsigned int)-805305815;
  if ( (unsigned __int64)v16 < v17 )
    goto LABEL_44;
LABEL_45:
  v8 = VmPlatformCa::Sha256HashData((VmPlatformCa *)v16, (unsigned __int8 *)a4, a5, (unsigned __int8 *const)Buf2);
  if ( (v8 & 0x80000000) == 0 )
  {
    v22 = BCryptVerifySignature(phKey, pPaddingInfo, (PUCHAR)Buf2, 0x20u, pbSignature, cbSignature, 8u);
    if ( v22 < 0 )
    {
      v23 = L"BCryptVerifySignature Failed (0x%08X).";
      v8 = v22 | 0x10000000;
LABEL_53:
      TraceLog((enum _CA_TRACE_LEVEL)2, L"VmPlatformCa::ValidateVsmReport", v23, v8);
    }
  }
  return v8;
}


// ==================== 0x140003810: RpcVmCaCertProvCloseHandle ====================
__int64 __fastcall RpcVmCaCertProvCloseHandle(__int64 a1, _QWORD *a2)
{
  if ( a2 == nullptr )
    return 2147942487LL;
  SetEvent(g_ExitEvent);
  *a2 = 0;
  return 0;
}


// ==================== 0x140003850: RpcVmCaCertProvOpenHandle ====================
__int64 __fastcall RpcVmCaCertProvOpenHandle(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  HANDLE v3; // rcx

  v2 = 0;
  if ( a2 != nullptr )
  {
    *a2 = 0;
    if ( _InterlockedCompareExchange(&dword_14000A874, 1, 0) != 0 )
    {
      return (unsigned int)-2147024891;
    }
    else
    {
      v3 = g_ConnectionEvent;
      *a2 = &g_CaTrustlet;
      SetEvent(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}


// ==================== 0x1400038b0: RpcVmCaCreateReport ====================
__int64 __fastcall RpcVmCaCreateReport(
        VmPlatformCa *a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int8 **a4,
        unsigned int *a5,
        unsigned __int8 **a6,
        unsigned int *a7,
        unsigned __int8 **a8)
{
  return VmPlatformCa::CreatePrivisioningReport(a1, a4, a3, a6, a5, a8, a7);
}


// ==================== 0x1400038d0: RpcVmCaGetIdkSigningKey ====================
signed int __fastcall RpcVmCaGetIdkSigningKey(__int64 a1, __int64 a2, _DWORD *a3, _QWORD *a4)
{
  int v4; // edi
  signed int result; // eax
  ULONG v8; // ebx
  void *v9; // rax
  void *v10; // rsi
  signed int LastError; // eax
  unsigned int v12; // ebx
  int v13; // ecx
  size_t size; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  size = 0;
  if ( a4 == nullptr || a3 == nullptr )
    return -2147024809;
  *a3 = 0;
  *a4 = 0;
  if ( (unsigned int)GetSecureIdentitySigningKey(0, &size) != 0 )
    return -2147418113;
  v8 = RtlNtStatusToDosError(-1073741789);
  if ( GetLastError() == v8 )
  {
    v9 = MIDL_user_allocate(size);
    v10 = v9;
    if ( v9 != nullptr )
    {
      if ( (unsigned int)GetSecureIdentitySigningKey(v9, &size) != 0 )
      {
        v13 = size;
        *a4 = v10;
        *a3 = v13;
      }
      else
      {
        LastError = GetLastError();
        v12 = LastError;
        if ( LastError > 0 )
          v12 = (unsigned __int16)LastError | 0x80070000;
        free(v10);
        return v12;
      }
      return v4;
    }
    else
    {
      return -2147024882;
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}


// ==================== 0x140003a00: RpcVmCaIssueCertificate ====================
__int64 __fastcall RpcVmCaIssueCertificate(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int a5,
        unsigned __int8 *a6,
        unsigned int a7,
        unsigned __int8 *a8,
        VmPlatformCa *a9,
        unsigned __int8 **a10,
        unsigned int *a11,
        unsigned __int8 **a12)
{
  if ( a4 == nullptr
    || a6 == nullptr
    || a8 == nullptr
    || a10 == nullptr
    || a9 == nullptr
    || a12 == nullptr
    || a11 == nullptr )
  {
    return 2147942487LL;
  }
  *a10 = nullptr;
  *(_DWORD *)a9 = 0;
  *a12 = nullptr;
  *a11 = 0;
  if ( a2 == 2 )
    return VmPlatformCa::IssueEkCert(
             a9,
             a4,
             a3,
             (struct tag_VSM_SK_REPORT *)a6,
             a5,
             a8,
             a7,
             a10,
             (unsigned int *)a9,
             a12,
             a11);
  else
    return 2147942450LL;
}


// ==================== 0x140003af0: RpcVmCaSetIntermediateCertificate ====================
__int64 __fastcall RpcVmCaSetIntermediateCertificate(__int64 a1, __int64 a2, unsigned int a3, const void *a4)
{
  size_t v4; // rdi
  int v6; // eax
  unsigned int v7; // ebx
  void *v8; // rax
  void *v9; // rsi
  void *v10; // rcx
  _BYTE v12[240]; // [rsp+30h] [rbp-118h] BYREF

  v4 = a3;
  v6 = MinAsn1ParseCertificate(a4, a3, v12);
  if ( v6 == (_DWORD)v4 )
  {
    v8 = MIDL_user_allocate(v4);
    v7 = 0;
    v9 = v8;
    if ( v8 != nullptr )
    {
      memcpy_0(v8, a4, v4);
      AcquireSRWLockExclusive(&g_CaTrustlet);
      v10 = Src;
      Src = v9;
      LODWORD(Size) = v4;
      if ( v10 != nullptr )
        free(v10);
      ReleaseSRWLockExclusive(&g_CaTrustlet);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::ValidateCaCertificate",
      L"ValidateCaCertificate Failed. CertSizeIn (0x%x), CertSizeParsed (0x%x).",
      (unsigned int)v4,
      v6);
    v7 = 0x80070057;
    TraceLog(
      (enum _CA_TRACE_LEVEL)2,
      L"VmPlatformCa::SetIntermediateCertificate",
      L"ValidateCaCertificate Failed (0x%08X).",
      2147942487LL);
  }
  return v7;
}


// ==================== 0x140003c20: VMCACERTPROV_CONTEXT_HANDLE_rundown ====================
BOOL VMCACERTPROV_CONTEXT_HANDLE_rundown()
{
  return SetEvent(g_ExitEvent);
}


// ==================== 0x140003cc1: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x140003e30: `dynamic atexit destructor for 'g_CaTrustlet'' ====================
void `dynamic atexit destructor for 'g_CaTrustlet''()
{
  VmPlatformCa::Teardown(&g_CaTrustlet);
}


// ==================== 0x140004008: MinAsn1ParseCertificate ====================
__int64 __fastcall MinAsn1ParseCertificate(int a1, int a2, __int64 a3, int a4)
{
  int Values; // ecx
  int v6; // eax
  int v7; // eax
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 20;
  Values = MinAsn1ExtractValues(a1, a2, (unsigned int)&v9, a4);
  if ( Values > 0 )
  {
    v6 = *(_DWORD *)(a3 + 192);
    Values = *(_DWORD *)(a3 + 16);
    if ( v6 != 0 )
    {
      ++*(_QWORD *)(a3 + 200);
      *(_DWORD *)(a3 + 192) = v6 - 1;
    }
    v7 = *(_DWORD *)(a3 + 208);
    if ( v7 != 0 )
    {
      ++*(_QWORD *)(a3 + 216);
      *(_DWORD *)(a3 + 208) = v7 - 1;
    }
  }
  return (unsigned int)Values;
}


// ==================== 0x140004074: MinAsn1ExtractContent ====================
__int64 __fastcall MinAsn1ExtractContent(_BYTE *a1, int a2, unsigned int *a3, _QWORD *a4)
{
  unsigned int v7; // edx
  unsigned __int8 *v8; // r9
  int v9; // r11d
  unsigned int v10; // ecx
  char v11; // al
  char v13; // al
  unsigned __int8 v14; // al
  int v15; // r10d
  unsigned int v16; // r8d
  unsigned __int8 *v17; // rbx
  int v18; // edi
  int v19; // eax

  v7 = a2 - 1;
  if ( a2 == 0 )
    return 4294967294LL;
  v8 = a1 + 1;
  if ( (*a1 & 0x1F) == 0x1F )
  {
    v9 = 2;
    if ( v7 == 0 )
      return 4294967294LL;
    v10 = 1;
    while ( 1 )
    {
      v11 = *v8;
      --v7;
      ++v8;
      if ( v11 >= 0 )
        break;
      ++v9;
      if ( v7 == 0 )
        return 4294967294LL;
    }
  }
  else
  {
    v10 = 1;
    v9 = 1;
  }
  if ( v7 == 0 )
    return 4294967294LL;
  v13 = *v8;
  if ( *v8 == 0x80 )
    return 4294967293LL;
  if ( v13 >= 0 )
  {
    v16 = *v8;
    goto LABEL_20;
  }
  v14 = v13 & 0x7F;
  if ( v14 > 4u )
    return 0xFFFFFFFFLL;
  v15 = v14;
  if ( v14 >= v7 )
    return 4294967294LL;
  v16 = 0;
  v17 = v8 + 1;
  v18 = v14;
  if ( v14 != 0 )
  {
    do
    {
      v19 = *v17;
      --v18;
      ++v17;
      v16 = v19 + (v16 << 8);
    }
    while ( v18 > 0 );
  }
  v10 = v15 + 1;
LABEL_20:
  if ( v16 > v7 - v10 )
    return 4294967294LL;
  *a3 = v16;
  *a4 = &v8[v10];
  return v10 + v9;
}


// ==================== 0x140004164: MinAsn1ExtractValues ====================
__int64 __fastcall MinAsn1ExtractValues(
        _BYTE *a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // r10
  unsigned int v7; // eax
  char v9; // dl
  int v10; // esi
  _BYTE *v11; // rbx
  unsigned int v12; // r14d
  unsigned int v13; // r12d
  _BYTE **v14; // rax
  int v15; // r13d
  _BYTE *v16; // rcx
  __int64 v17; // rax
  char v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  unsigned int v21; // esi
  int v23; // eax
  unsigned int v24; // r8d
  _BYTE *v25; // r9
  unsigned int v26; // edx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rcx
  _BYTE *v30; // rax
  char v31; // [rsp+20h] [rbp-B9h]
  char v32; // [rsp+21h] [rbp-B8h]
  unsigned int v33; // [rsp+24h] [rbp-B5h]
  unsigned int v34; // [rsp+28h] [rbp-B1h] BYREF
  __int64 v35; // [rsp+30h] [rbp-A9h]
  unsigned int v36; // [rsp+38h] [rbp-A1h]
  unsigned int *v37; // [rsp+40h] [rbp-99h]
  _BYTE *v38; // [rsp+48h] [rbp-91h] BYREF
  _UNKNOWN **v39; // [rsp+50h] [rbp-89h]
  _QWORD v40[16]; // [rsp+60h] [rbp-79h]

  v6 = a6;
  v7 = *a3;
  v37 = a3;
  v9 = 0;
  v31 = 0;
  v10 = (int)a1;
  v35 = a6;
  v11 = a1;
  v36 = v7;
  v12 = 0;
  v13 = 0;
  if ( a2 >= 0x7FFFFFFF )
  {
LABEL_48:
    v21 = v10 - (_DWORD)v11 - 1;
  }
  else
  {
    if ( v7 != 0 )
    {
      v14 = (_BYTE **)&off_1400069E8;
      v39 = &off_1400069E8;
      while ( 1 )
      {
        v15 = *((_DWORD *)v14 - 2);
        v16 = *v14;
        v17 = *((unsigned int *)v14 - 1);
        v33 = v17;
        if ( (v15 & 0xC0000000) == 0 || v6 == 0 || (v18 = 1, (unsigned int)v17 >= 0xF) )
          v18 = 0;
        v32 = v18;
        v34 = 0;
        v38 = nullptr;
        if ( (unsigned __int8)v15 == 5 )
          break;
        if ( v9 != 0 )
          goto LABEL_15;
        if ( a2 == 0 )
        {
          if ( (((unsigned __int8)v15 - 2) & 0xFFFFFFFD) != 0 )
            goto LABEL_47;
          v17 = (unsigned int)v17;
          goto LABEL_15;
        }
        if ( v16 != nullptr )
        {
          while ( *v16 != 0 )
          {
            if ( *v16 == *v11 )
              goto LABEL_32;
            ++v16;
          }
          if ( (((unsigned __int8)v15 - 2) & 0xFFFFFFFD) != 0 )
          {
LABEL_47:
            a3 = v37;
            goto LABEL_48;
          }
          v17 = (unsigned int)v17;
          v9 = v31;
LABEL_15:
          if ( v18 != 0 )
          {
            v19 = 2 * v17;
            *(_QWORD *)(v6 + 8 * v19 + 8) = 0;
            *(_DWORD *)(v6 + 8 * v19) = 0;
          }
          if ( (unsigned int)(unsigned __int8)v15 - 3 > 1 )
            goto LABEL_21;
          if ( v12 >= 8 )
            goto LABEL_47;
          v20 = 2LL * v12++;
          BYTE4(v40[v20 + 1]) = v9;
          v9 = 1;
          v40[v20] = v11;
          LODWORD(v40[v20 + 1]) = a2;
LABEL_20:
          v31 = v9;
          goto LABEL_21;
        }
LABEL_32:
        v23 = MinAsn1ExtractContent(v11, a2, &v34, &v38);
        if ( v23 <= 0 )
          goto LABEL_47;
        v24 = v34;
        v25 = v38;
        v6 = v35;
        v26 = v34 + v23;
        if ( v32 != 0 )
        {
          if ( (v15 & 0x40000000) != 0 )
          {
            v27 = 2LL * v33;
            *(_QWORD *)(v35 + 8 * v27 + 8) = v38;
            *(_DWORD *)(v6 + 8 * v27) = v24;
            if ( *v11 == 3 && v24 != 0 )
            {
              *(_QWORD *)(v6 + 16LL * v33 + 8) = v25 + 1;
              *(_DWORD *)(v6 + 16LL * v33) = v24 - 1;
            }
          }
          else if ( v15 < 0 )
          {
            v28 = 2LL * v33;
            *(_QWORD *)(v35 + 8 * v28 + 8) = v11;
            *(_DWORD *)(v6 + 8 * v28) = v26;
          }
        }
        if ( (unsigned __int8)v15 == 1 || (unsigned __int8)v15 == 2 )
        {
          v11 += v26;
          a2 -= v26;
        }
        else
        {
          if ( (unsigned int)(unsigned __int8)v15 - 3 > 1 || v12 >= 8 )
            goto LABEL_47;
          v29 = 2LL * v12;
          v30 = &v11[v26];
          v11 = v25;
          ++v12;
          LODWORD(v40[v29 + 1]) = a2 - v26;
          a2 = v24;
          v40[v29] = v30;
          BYTE4(v40[v29 + 1]) = 0;
        }
        v9 = v31;
LABEL_21:
        ++v13;
        v14 = (_BYTE **)(v39 + 2);
        v39 += 2;
        if ( v13 >= v36 )
        {
          a3 = v37;
          goto LABEL_23;
        }
      }
      if ( v12 == 0 )
        goto LABEL_47;
      v11 = (_BYTE *)v40[2 * --v12];
      a2 = v40[2 * v12 + 1];
      v9 = BYTE4(v40[2 * v12 + 1]);
      goto LABEL_20;
    }
LABEL_23:
    v21 = (_DWORD)v11 - v10;
  }
  *a3 = v13;
  return v21;
}

