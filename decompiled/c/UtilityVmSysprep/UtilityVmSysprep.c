// Binary: UtilityVmSysprep.dll
// Group:  UtilityVmSysprep.c
// Functions: 32

// ==================== 0x180001010: `dynamic initializer for 'g_ProviderRegistrationMicrosoft_Windows_Deplorch'' ====================
int `dynamic initializer for 'g_ProviderRegistrationMicrosoft_Windows_Deplorch''()
{
  AutoRegisterMicrosoft_Windows_Deplorch();
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_ProviderRegistrationMicrosoft_Windows_Deplorch'');
}


// ==================== 0x180001030: `dynamic initializer for 's_ULogSynchronizer'' ====================
int `dynamic initializer for 's_ULogSynchronizer''()
{
  InitializeCriticalSection(&CriticalSection);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 's_ULogSynchronizer'');
}


// ==================== 0x180001060: pre_c_init ====================
__int64 pre_c_init()
{
  _QWORD *v0; // rax

  v0 = malloc(0x100u);
  _onexitbegin = v0;
  _onexitend = (__int64)v0;
  if ( v0 == nullptr )
    return 1;
  *v0 = 0;
  return 0;
}


// ==================== 0x18000109c: _CRT_INIT ====================
__int64 __fastcall CRT_INIT(__int64 a1, int a2, __int64 a3)
{
  int v5; // r14d
  PVOID StackBase; // rsi
  signed __int64 v7; // rax
  void (**v8)(void); // rbp
  void (**v9)(void); // rsi
  void *v10; // r12
  __int64 v11; // r15
  void (*v12)(void); // rax
  int v13; // ebp
  PVOID v14; // rsi
  signed __int64 v15; // rax
  __int64 (**v16)(void); // rsi
  int v17; // eax

  if ( a2 == 0 )
  {
    if ( dword_180008140 > 0 )
    {
      v5 = 0;
      --dword_180008140;
      StackBase = NtCurrentTeb()->NtTib.StackBase;
      while ( 1 )
      {
        v7 = _InterlockedCompareExchange64(&_native_startup_lock, (signed __int64)StackBase, 0);
        if ( v7 == 0 )
          break;
        if ( (PVOID)v7 == StackBase )
        {
          v5 = 1;
          break;
        }
        Sleep(0x3E8u);
      }
      if ( _native_startup_state == 2 )
      {
        v8 = (void (**)(void))_onexitbegin;
        if ( _onexitbegin != nullptr )
        {
          v9 = (void (**)(void))_onexitend;
          v10 = _onexitbegin;
          v11 = _onexitend;
          while ( --v9 >= v8 )
          {
            v12 = *v9;
            if ( *v9 != nullptr )
            {
              *v9 = nullptr;
              v12();
              if ( v10 != _onexitbegin || v11 != _onexitend )
              {
                v10 = _onexitbegin;
                v8 = (void (**)(void))_onexitbegin;
                v11 = _onexitend;
                v9 = (void (**)(void))_onexitend;
              }
            }
          }
          free(v8);
          _onexitend = 0;
          _onexitbegin = nullptr;
        }
        _native_startup_state = 0;
        if ( v5 == 0 )
          _InterlockedExchange64(&_native_startup_lock, 0);
      }
      else
      {
        amsg_exit_0(31);
      }
      return 1;
    }
    return 0;
  }
  if ( a2 == 1 )
  {
    v13 = 0;
    v14 = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v15 = _InterlockedCompareExchange64(&_native_startup_lock, (signed __int64)v14, 0);
      if ( v15 == 0 )
        break;
      if ( (PVOID)v15 == v14 )
      {
        v13 = 1;
        break;
      }
      Sleep(0x3E8u);
    }
    if ( _native_startup_state != 0 )
    {
      amsg_exit_0(31);
    }
    else
    {
      v16 = (__int64 (**)(void))&_xi_a;
      _native_startup_state = 1;
      v17 = 0;
      if ( &_xi_a < (_UNKNOWN *)&_xi_z )
      {
        while ( v17 == 0 )
        {
          if ( *v16 != nullptr )
            v17 = (*v16)();
          if ( ++v16 >= &_xi_z )
          {
            if ( v17 == 0 )
              goto LABEL_37;
            return 0;
          }
        }
        return 0;
      }
LABEL_37:
      initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _native_startup_state = 2;
    }
    if ( v13 == 0 )
      _InterlockedExchange64(&_native_startup_lock, 0);
    if ( _dyn_tls_init_callback != 0 && (unsigned int)IsNonwritableInCurrentImage(&_dyn_tls_init_callback) != 0 )
      ((void (__fastcall *)(__int64, __int64, __int64))_dyn_tls_init_callback)(a1, 2, a3);
    ++dword_180008140;
  }
  return 1;
}


// ==================== 0x1800012e0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return _DllMainCRTStartup(hinstDLL, fdwReason);
}


// ==================== 0x180001324: __DllMainCRTStartup ====================
__int64 __fastcall _DllMainCRTStartup(HINSTANCE hinstDLL, __int64 fdwReason, void *a3)
{
  DWORD v3; // edi
  unsigned int v5; // ebx

  v3 = fdwReason;
  v5 = 1;
  if ( (unsigned int)fdwReason <= 1 )
    _native_dllmain_reason = fdwReason;
  if ( (_DWORD)fdwReason != 0 || dword_180008140 != 0 )
  {
    if ( (unsigned int)(fdwReason - 1) > 1 )
      goto LABEL_13;
    if ( pRawDllMain != nullptr )
    {
      if ( (_DWORD)fdwReason == 1 )
        dword_180008144 = 1;
      v5 = pRawDllMain(hinstDLL, fdwReason, a3);
    }
    if ( v5 != 0 )
    {
      v5 = CRT_INIT((__int64)hinstDLL, v3, (__int64)a3);
      if ( v5 != 0 )
      {
LABEL_13:
        v5 = DllMain(hinstDLL, v3, a3);
        if ( v3 == 1 && v5 == 0 )
        {
          DllMain(hinstDLL, 0, nullptr);
          CRT_INIT((__int64)hinstDLL, 0, 0);
          if ( pRawDllMain != nullptr )
            pRawDllMain(hinstDLL, 0, 0);
        }
        if ( v3 == 0 || v3 == 3 )
        {
          v5 = CRT_INIT((__int64)hinstDLL, v3, (__int64)a3);
          if ( pRawDllMain != nullptr && dword_180008144 != 0 )
            v5 = pRawDllMain(hinstDLL, v3, a3);
        }
      }
    }
  }
  else
  {
    v5 = 0;
  }
  if ( v3 <= 1 )
    _native_dllmain_reason = -1;
  return v5;
}


// ==================== 0x180001546: _XcptFilter_0 ====================
// attributes: thunk
__int64 XcptFilter_0()
{
  return _XcptFilter();
}


// ==================== 0x180001552: _amsg_exit_0 ====================
// attributes: thunk
__int64 __fastcall amsg_exit_0(__int64 a1)
{
  return _amsg_exit(a1);
}


// ==================== 0x180001560: _FindPESection ====================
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


// ==================== 0x1800015b0: _IsNonwritableInCurrentImage ====================
__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(0x180000000uLL);
  if ( (_DWORD)result != 0 )
  {
    result = FindPESection(0x180000000LL, a1 - 0x180000000LL);
    if ( result != 0 )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}


// ==================== 0x180001610: _ValidateImageBase ====================
_BOOL8 __fastcall ValidateImageBase(__int64 a1)
{
  __int64 v1; // rdx

  return *(_WORD *)a1 == 23117 && *(_DWORD *)(v1 = a1 + *(int *)(a1 + 60)) == 17744 && *(_WORD *)(v1 + 24) == 523;
}


// ==================== 0x180001723: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180001748: _onexit_0 ====================
_onexit_t __cdecl onexit_0(_onexit_t Func)
{
  int (__cdecl *v3)(); // rbx
  void *v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  v4 = _onexitbegin;
  if ( _onexitbegin == (void *)-1LL )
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


// ==================== 0x1800017e0: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit_0((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001800: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x1800019e4: _lock_0 ====================
// attributes: thunk
__int64 __fastcall lock_0(__int64 a1)
{
  return _lock(a1);
}


// ==================== 0x1800019f0: _unlock_0 ====================
// attributes: thunk
__int64 __fastcall unlock_0(__int64 a1)
{
  return _unlock(a1);
}


// ==================== 0x1800019fc: __dllonexit_0 ====================
// attributes: thunk
__int64 __fastcall _dllonexit_0(__int64 a1, __int64 a2, __int64 a3)
{
  return __dllonexit(a1, a2, a3);
}


// ==================== 0x180001a36: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180001a44: __std_terminate ====================
void __noreturn _std_terminate()
{
  terminate();
}


// ==================== 0x180001a58: ?ConstructPartialMsgW@@YAPEAUtagLOG_PARTIAL_MSG@@KPEBDZZ ====================
struct tagLOG_PARTIAL_MSG *ConstructPartialMsgW(__int64 a1, const char *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return ConstructPartialMsgVW(a1, a2, (__int64 *)va);
}


// ==================== 0x180001a90: ?SysprepSpecializeUtilityVm@@YAKXZ ====================
__int64 __fastcall SysprepSpecializeUtilityVm()
{
  int started; // esi
  DWORD v1; // edi
  __int64 v2; // rbx
  struct tagLOG_PARTIAL_MSG *v3; // rax
  HMODULE Library; // rax
  HMODULE v5; // rbx
  FARPROC ProcAddress; // rax
  int v7; // ebx
  HANDLE v8; // rax
  void *v9; // rdi
  DWORD LastError; // edi
  __int64 v11; // rbx
  struct tagLOG_PARTIAL_MSG *v12; // rax
  DWORD v13; // edi
  __int64 v14; // rbx
  struct tagLOG_PARTIAL_MSG *v15; // rax
  struct tagLOG_PARTIAL_MSG *v16; // rax
  int Data; // [rsp+80h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+88h] [rbp+10h] BYREF
  DWORD Type; // [rsp+90h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+20h] BYREF

  LOWORD(started) = 0;
  hKey = nullptr;
  Data = 0;
  cbData = 4;
  Type = 4;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE", 0, 0x20019u, &hKey) == 0 )
  {
    RegQueryValueExW(hKey, L"KryptonModeEnabled", nullptr, &Type, (LPBYTE)&Data, &cbData);
    RegCloseKey(hKey);
  }
  if ( Data != 0 )
  {
    Library = LoadLibraryExW(L"shsetup.dll", nullptr, 0x800u);
    v5 = Library;
    if ( Library == nullptr || (ProcAddress = GetProcAddress(Library, "SHUnattendedSetupW")) == nullptr )
      __fastfail(5u);
    ((void (__fastcall *)(_QWORD, _QWORD, const wchar_t *, _QWORD))ProcAddress)(0, 0, L"oobeSystem", 0);
    FreeLibrary(v5);
    v7 = 0;
    v8 = OpenEventW(0x100000u, false, L"Global\\SC_AutoStartComplete");
    v9 = v8;
    if ( v8 != nullptr )
    {
      LOBYTE(v7) = WaitForSingleObject(v8, 0) == 0;
      CloseHandle(v9);
    }
    if ( v7 != 0 )
    {
      LastError = GetLastError();
      v11 = CurrentIP();
      v12 = ConstructPartialMsgW(
              0x4000000,
              "UtilityVmSysprep.dll::SysprepSpecializeUtilityVm: Services were already started - nothing to do.");
      WdsSetupLogMessageW(
        v12,
        983040,
        L"D",
        0,
        150,
        L"windows\\hvsi\\hvsics\\wcsetup\\sysprep\\dll\\utilityvmsysprep.cpp",
        L"SysprepSpecializeUtilityVm",
        v11,
        LastError,
        0,
        0);
    }
    else
    {
      started = OrchestrateStartSystemServices();
      v13 = GetLastError();
      v14 = CurrentIP();
      if ( started >= 0 )
      {
        v16 = ConstructPartialMsgW(
                0x4000000,
                "UtilityVmSysprep.dll::SysprepSpecializeUtilityVm: Successfully auto-started system services.");
        WdsSetupLogMessageW(
          v16,
          983040,
          L"D",
          0,
          174,
          L"windows\\hvsi\\hvsics\\wcsetup\\sysprep\\dll\\utilityvmsysprep.cpp",
          L"SysprepSpecializeUtilityVm",
          v14,
          v13,
          0,
          0);
      }
      else
      {
        v15 = ConstructPartialMsgW(
                0x2000000,
                "UtilityVmSysprep.dll::SysprepSpecializeUtilityVm: Error determining if services were already started. Or"
                "chestrateSystemServicesStarted returned HRESULT = 0x%X",
                started);
        WdsSetupLogMessageW(
          v15,
          983040,
          L"D",
          0,
          168,
          L"windows\\hvsi\\hvsics\\wcsetup\\sysprep\\dll\\utilityvmsysprep.cpp",
          L"SysprepSpecializeUtilityVm",
          v14,
          v13,
          0,
          0);
      }
    }
  }
  else
  {
    v1 = GetLastError();
    v2 = CurrentIP();
    v3 = ConstructPartialMsgW(
           0x4000000,
           "UtilityVmSysprep.dll::SysprepSpecializeUtilityVm: Utility VM not detected. Nothing to do.");
    WdsSetupLogMessageW(
      v3,
      983040,
      L"D",
      0,
      117,
      L"windows\\hvsi\\hvsics\\wcsetup\\sysprep\\dll\\utilityvmsysprep.cpp",
      L"SysprepSpecializeUtilityVm",
      v2,
      v1,
      0,
      0);
  }
  return (unsigned __int16)started;
}


// ==================== 0x180001dc8: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return true;
}


// ==================== 0x180001dd8: OrchestrateStartSystemServices ====================
__int64 OrchestrateStartSystemServices()
{
  HANDLE EventW; // rax
  void *v1; // r14
  void *v2; // rax
  void *v3; // rsi
  DWORD v4; // eax
  signed int LastError; // eax
  bool v6; // sf
  signed int v7; // eax
  unsigned int v8; // ebx
  signed int v9; // eax
  bool v10; // sf
  signed int v11; // eax
  signed int v12; // eax
  bool v13; // sf
  signed int v14; // eax
  const wchar_t *v15; // rdx
  signed int v16; // eax
  bool v17; // sf
  signed int v18; // eax
  signed int v19; // eax
  bool v20; // sf
  signed int v21; // eax
  unsigned int v23; // [rsp+38h] [rbp-29h] BYREF
  struct _EVENT_TRACE_HEADER EventTrace; // [rsp+48h] [rbp-19h] BYREF
  _QWORD v25[2]; // [rsp+78h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_DeplorchEnableBits & 1) != 0 )
  {
    memset(&EventTrace, 0, sizeof(EventTrace));
    if ( McGenPreVista != 0 )
    {
      EventTrace.GuidPtr = (ULONGLONG)&tskStartSystemServicesId;
      EventTrace.Size = 48;
      EventTrace.UserTime = 1703936;
      EventTrace.Version = 1025;
      TraceEvent(TraceHandle, &EventTrace);
    }
    else
    {
      ((void (__fastcall *)(ULONG64, void *, _QWORD, _QWORD))PfnEventWrite)(
        Microsoft_Windows_Deplorch_Context,
        &StartSystemServicesStart,
        0,
        0);
    }
  }
  EventW = CreateEventW(nullptr, true, true, L"Global\\OOBE_MACHINE_NAME_DONE");
  v1 = EventW;
  if ( EventW != nullptr )
  {
    if ( SetEvent(EventW) )
    {
      v2 = (void *)WaitForOpenEvent();
      v3 = v2;
      if ( v2 != nullptr )
      {
        v4 = WaitForSingleObject(v2, 0x124F80u);
        if ( v4 != 0 )
        {
          if ( v4 == 258 )
          {
            v8 = 0x80004005;
            UnattendLogW(
              1,
              L"OrchestrateStartSystemServices: Timed out waiting for autostart services to start; timeout = %d ms.",
              1200000);
          }
          else
          {
            LastError = GetLastError();
            v6 = LastError < 0;
            if ( LastError > 0 )
              v6 = true;
            if ( v6 )
            {
              v7 = GetLastError();
              v8 = v7;
              if ( v7 > 0 )
                v8 = (unsigned __int16)v7 | 0x80070000;
            }
            else
            {
              v8 = 0x80004005;
            }
            UnattendLogW(
              1,
              L"OrchestrateStartSystemServices: Unknown error occurred while waiting for services to start; hr = 0x%x",
              v8);
          }
        }
        else
        {
          v8 = 0;
        }
        CloseHandle(v3);
        goto LABEL_44;
      }
      if ( GetLastError() == 258 )
      {
        v9 = GetLastError();
        v10 = v9 < 0;
        if ( v9 > 0 )
          v10 = true;
        if ( v10 )
        {
          v11 = GetLastError();
          v8 = v11;
          if ( v11 > 0 )
            v8 = (unsigned __int16)v11 | 0x80070000;
        }
        else
        {
          v8 = 0x80004005;
        }
        UnattendLogW(
          1,
          L"OrchestrateStartSystemServices: Timed out while waiting for SCM to create autostart-done event; timeout = %d ms.",
          120000);
        goto LABEL_44;
      }
      v12 = GetLastError();
      v13 = v12 < 0;
      if ( v12 > 0 )
        v13 = true;
      if ( v13 )
      {
        v14 = GetLastError();
        v8 = v14;
        if ( v14 > 0 )
          v8 = (unsigned __int16)v14 | 0x80070000;
      }
      else
      {
        v8 = 0x80004005;
      }
      v15 = L"OrchestrateStartSystemServices: Unable to create/open event that signals autostart services have started; hr = 0x%x";
    }
    else
    {
      v16 = GetLastError();
      v17 = v16 < 0;
      if ( v16 > 0 )
        v17 = true;
      if ( v17 )
      {
        v18 = GetLastError();
        v8 = v18;
        if ( v18 > 0 )
          v8 = (unsigned __int16)v18 | 0x80070000;
      }
      else
      {
        v8 = 0x80004005;
      }
      v15 = L"OrchestrateStartSystemServices: Unable to set event to trigger start of autostart services; hr = 0x%x";
    }
    UnattendLogW(1, v15, v8);
LABEL_44:
    CloseHandle(v1);
    goto LABEL_52;
  }
  v19 = GetLastError();
  v20 = v19 < 0;
  if ( v19 > 0 )
    v20 = true;
  if ( v20 )
  {
    v21 = GetLastError();
    v8 = v21;
    if ( v21 > 0 )
      v8 = (unsigned __int16)v21 | 0x80070000;
  }
  else
  {
    v8 = 0x80004005;
  }
  UnattendLogW(
    1,
    L"OrchestrateStartSystemServices: Unable to create/open event to trigger start of autostart services; hr = 0x%x",
    v8);
LABEL_52:
  if ( (Microsoft_Windows_DeplorchEnableBits & 1) != 0 )
  {
    v23 = v8;
    memset_0(&EventTrace, 0, 0x40u);
    v25[0] = &v23;
    v25[1] = 4;
    if ( McGenPreVista != 0 )
    {
      EventTrace.GuidPtr = (ULONGLONG)&tskStartSystemServicesId;
      EventTrace.UserTime = 1703936;
      EventTrace.Version = 1026;
      EventTrace.Size = 64;
      TraceEvent(TraceHandle, &EventTrace);
    }
    else
    {
      ((void (__fastcall *)(ULONG64, void *, __int64, _QWORD *))PfnEventWrite)(
        Microsoft_Windows_Deplorch_Context,
        &StartSystemServicesStop,
        1,
        v25);
    }
  }
  return v8;
}


// ==================== 0x180002188: AutoRegisterMicrosoft_Windows_Deplorch ====================
void AutoRegisterMicrosoft_Windows_Deplorch()
{
  int v0; // edi
  HMODULE ModuleHandleW; // rbx
  struct _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-148h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-138h] BYREF

  if ( Microsoft_Windows_Deplorch_Context == 0 )
  {
    memset_0(&VersionInformation, 0, sizeof(VersionInformation));
    v0 = 0;
    if ( McGenTracingSupportInit != 0 )
      goto LABEL_18;
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( !GetVersionExW(&VersionInformation) )
      goto LABEL_9;
    McGenPreVista = VersionInformation.dwMajorVersion < 6;
    if ( VersionInformation.dwMajorVersion > 6
      || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
    {
      v0 = 1;
    }
    if ( VersionInformation.dwMajorVersion >= 6 )
    {
LABEL_9:
      ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
      if ( ModuleHandleW != nullptr
        || v0 != 0 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != nullptr )
      {
        PfnEventWrite = (__int64)GetProcAddress(ModuleHandleW, "EventWrite");
        if ( PfnEventWrite != 0 )
        {
          PfnEventRegister = (__int64 (__fastcall *)(LPCGUID, WMIDPREQUEST, PTRACEHANDLE))GetProcAddress(
                                                                                            ModuleHandleW,
                                                                                            "EventRegister");
          if ( PfnEventRegister != nullptr )
          {
            PfnEventUnregister = (__int64)GetProcAddress(ModuleHandleW, "EventUnregister");
            if ( PfnEventUnregister != 0 )
              goto LABEL_17;
          }
          PfnEventRegister = McGenEventTracingRegister;
        }
      }
      McGenPreVista = 1;
    }
LABEL_17:
    McGenTracingSupportInit = 1;
LABEL_18:
    if ( McGenPreVista != 0 )
    {
      TraceGuidReg.RegHandle = nullptr;
      Microsoft_Windows_Deplorch_Context = (ULONG64)&Microsoft_Windows_Deplorch_Context;
      TraceGuidReg.Guid = &Microsoft_Windows_Deplorch;
      RegisterTraceGuidsW(
        McGenControlCallback,
        &Microsoft_Windows_Deplorch_Context,
        &Microsoft_Windows_Deplorch,
        1u,
        &TraceGuidReg,
        nullptr,
        nullptr,
        &Microsoft_Windows_Deplorch_Context);
    }
    else
    {
      ((void (__fastcall *)(const GUID *, __int64 (__fastcall *)(int, int, int, int, __int64, int, __int64), ULONG64 *, ULONG64 *))PfnEventRegister)(
        &Microsoft_Windows_Deplorch,
        McGenControlCallbackV2,
        &Microsoft_Windows_Deplorch_Context,
        &Microsoft_Windows_Deplorch_Context);
    }
  }
}


// ==================== 0x180002390: AutoUnregisterMicrosoft_Windows_Deplorch ====================
void AutoUnregisterMicrosoft_Windows_Deplorch()
{
  if ( McGenTracingSupportInit != 0 && Microsoft_Windows_Deplorch_Context != 0 )
  {
    if ( McGenPreVista != 0 )
    {
      UnregisterTraceGuids(Microsoft_Windows_Deplorch_Context);
      dword_180008030 = 0;
      byte_180008038 = 0;
      TraceHandle = 0;
      if ( word_18000803A != 0 )
        memset_0(off_180008040, 0, 4LL * (((unsigned __int16)word_18000803A - 1) / 32 + 1));
    }
    else
    {
      ((void (*)(void))PfnEventUnregister)();
    }
    Microsoft_Windows_Deplorch_Context = 0;
  }
}


// ==================== 0x18000291c: WaitForOpenEvent ====================
HANDLE WaitForOpenEvent()
{
  unsigned int v0; // edi
  DWORD v1; // esi
  HANDLE v2; // rbx
  int v3; // ebp

  v0 = 0;
  v1 = 100;
  v2 = OpenEventW(0x100000u, false, L"Global\\SC_AutoStartComplete");
  if ( v2 == nullptr )
  {
    v3 = 0;
    while ( v3 == 0 )
    {
      v0 += v1;
      if ( v0 >= 0x1D4C0 )
      {
        v3 = 1;
        v1 += 120000 - v0;
      }
      Sleep(v1);
      v2 = OpenEventW(0x100000u, false, L"Global\\SC_AutoStartComplete");
      if ( v2 != nullptr )
        return v2;
    }
    SetLastError(0x102u);
  }
  return v2;
}


// ==================== 0x1800029d8: ?StringCchPrintfA@@YAJPEAD_KPEBDZZ ====================
__int64 StringCchPrintfA(char *a1, __int64 a2, const char *a3, ...)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  int v6; // eax
  va_list ArgList; // [rsp+68h] [rbp+20h] BYREF

  va_start(ArgList, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = _vsnprintf(a1, a2 - 1, a3, ArgList);
    if ( v6 < 0 || v6 > v5 )
    {
      a1[v5] = 0;
      return (unsigned int)-2147024774;
    }
    else if ( v6 == v5 )
    {
      a1[v5] = 0;
    }
  }
  else
  {
    v4 = 0x80070057;
    if ( a2 != 0 )
      *a1 = 0;
  }
  return v4;
}


// ==================== 0x180002a4c: UnattendLogW ====================
__int64 UnattendLogW(__int64 a1, __int64 a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return UnattendLogWV(a1, a2, (__int64 *)va);
}


// ==================== 0x180002a74: UnattendLogWV ====================
void __fastcall UnattendLogWV(unsigned int a1, const wchar_t *a2, __int64 a3)
{
  DWORD LastError; // r12d
  WCHAR *v7; // rbx
  wchar_t *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r14
  HANDLE ProcessHeap; // rax
  char *v13; // rax
  char *v14; // rbp
  void (__fastcall *v15)(__int64, _QWORD, const wchar_t *, _QWORD, int, const wchar_t *, const wchar_t *, __int64, DWORD, _QWORD, _DWORD); // r14
  DWORD v16; // edi
  __int64 v17; // rbx
  __int64 v18; // rax
  HANDLE v19; // rax
  WCHAR Filename[2]; // [rsp+60h] [rbp-258h] BYREF
  _BYTE v21[524]; // [rsp+64h] [rbp-254h] BYREF

  LastError = GetLastError();
  if ( a2 != nullptr && a3 != 0 )
  {
    *(_DWORD *)Filename = 0;
    memset_0(v21, 0, 0x204u);
    v7 = L"<unknown>";
    if ( GetModuleFileNameW(nullptr, Filename, 0x104u) != 0 )
    {
      v8 = wcsrchr(Filename, 0x5Cu);
      if ( v8 != nullptr )
        v7 = v8 + 1;
      else
        v7 = Filename;
    }
    v9 = -1;
    v10 = -1;
    do
      ++v10;
    while ( a2[v10] != 0 );
    do
      ++v9;
    while ( Filename[v9] != 0 );
    v11 = v10 + v9;
    ProcessHeap = GetProcessHeap();
    v13 = (char *)HeapAlloc(ProcessHeap, 8u, v11 + 4);
    v14 = v13;
    if ( v13 != nullptr )
    {
      if ( (int)StringCchPrintfA(v13, v11 + 4, "[%S] %S", v7, a2) >= 0 )
      {
        if ( a1 != 0 )
        {
          if ( a1 == 1 )
          {
            a1 = 0x2000000;
          }
          else if ( a1 == 2 )
          {
            a1 = 50331648;
          }
        }
        else
        {
          a1 = 0x4000000;
        }
        v15 = (void (__fastcall *)(__int64, _QWORD, const wchar_t *, _QWORD, int, const wchar_t *, const wchar_t *, __int64, DWORD, _QWORD, _DWORD))qword_180008728;
        if ( qword_180008728 != 0 && qword_180008718 != 0 && qword_180008720 != 0 )
        {
          v16 = GetLastError();
          v17 = ((__int64 (*)(void))qword_180008720)();
          v18 = ((__int64 (__fastcall *)(_QWORD, char *, __int64))qword_180008718)(a1, v14, a3);
          v15(
            v18,
            0,
            L"D",
            0,
            471,
            L"onecore\\base\\ntsetup\\lib\\unattendlog\\src\\unattendlog.cpp",
            L"UnattendLogWV",
            v17,
            v16,
            0,
            0);
        }
      }
      v19 = GetProcessHeap();
      HeapFree(v19, 0, v14);
    }
  }
  SetLastError(LastError);
}


// ==================== 0x180003180: `dynamic atexit destructor for 'g_ProviderRegistrationMicrosoft_Windows_Deplorch'' ====================
// Hidden C++ exception states: #wind=1
void `dynamic atexit destructor for 'g_ProviderRegistrationMicrosoft_Windows_Deplorch''()
{
  if ( g_ProviderRegistrationMicrosoft_Windows_Deplorch != nullptr )
    g_ProviderRegistrationMicrosoft_Windows_Deplorch();
}


// ==================== 0x1800031b0: `dynamic atexit destructor for 's_ULogSynchronizer'' ====================
void `dynamic atexit destructor for 's_ULogSynchronizer''()
{
  DeleteCriticalSection(&CriticalSection);
}

