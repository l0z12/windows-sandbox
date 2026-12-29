// Binary: WindowsSandboxClient.exe
// Group:  WindowsSandboxClient.c
// Functions: 74

// ==================== 0x140002340: CComStdCallThunkHelper ====================
__int64 __fastcall CComStdCallThunkHelper(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 16))(*(_QWORD *)(a1 + 8), a2);
}

// ==================== 0x140002360: initialize_legacy_wide_specifiers ====================
__int64 initialize_legacy_wide_specifiers()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 4u;
  v1 = _local_stdio_scanf_options();
  *v1 |= 2u;
  return 0;
}

// ==================== 0x140002384: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140002394: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x1400023b0: initialize_msvcrt_compatibility ====================
__int64 initialize_msvcrt_compatibility()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x18u;
  v1 = _local_stdio_scanf_options();
  *v1 |= 4u;
  return 0;
}

// ==================== 0x1400023e0: pre_c_initialization ====================
__int64 pre_c_initialization()
{
  unsigned int startup_file_mode; // eax
  int v1; // ebx
  _crt_argv_mode startup_argv_mode; // eax
  int v3; // eax
  __int64 result; // rax

  set_app_type(_crt_gui_app);
  startup_file_mode = get_startup_file_mode();
  o__set_fmode_0(startup_file_mode);
  v1 = _scrt_initialize_winrt();
  *_p__commode() = v1;
  if ( (unsigned __int8)_scrt_initialize_onexit_tables(1) != 0 )
  {
    RTC_Initialize();
    atexit(RTC_Terminate);
    startup_argv_mode = get_startup_argv_mode();
    if ( (unsigned int)o__configure_wide_argv_0((unsigned int)startup_argv_mode) == 0 )
    {
      __scrt_initialize_type_info();
      v3 = _scrt_initialize_winrt();
      configthreadlocale(v3);
      if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize() != 0 )
        o__initialize_wide_environment_0();
      _scrt_initialize_winrt();
      result = _scrt_initialize_mta();
      if ( (_DWORD)result == 0 )
        return result;
    }
  }
  _scrt_fastfail(7);
  JUMPOUT(0x140002480LL);
}

// ==================== 0x140002490: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}

// ==================== 0x1400024b0: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}

// ==================== 0x140002650: wWinMainCRTStartup ====================
__int64 wWinMainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}

// ==================== 0x140002720: __ArrayUnwind(void *,unsigned __int64,unsigned __int64,void (*)(void *)) ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}

// ==================== 0x140002998: _onexit ====================
_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (__cdecl *v3)(); // rdx

  if ( Table._first == (_PVFV *)-1LL )
    v2 = crt_atexit((_PVFV)Func);
  else
    v2 = o__register_onexit_function_0(&Table, Func);
  v3 = nullptr;
  if ( v2 == 0 )
    return Func;
  return v3;
}

// ==================== 0x140002b90: _Init_thread_footer ====================
__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&stru_14003DFA8);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  LeaveCriticalSection(&stru_14003DFA8);
  return Init_thread_notify();
}

// ==================== 0x140002bf8: _Init_thread_header ====================
void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_14003DFA8);
  while ( 1 )
  {
    if ( *a1 == 0 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait_v2();
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_14003DFA8);
}

// ==================== 0x140002c60: _Init_thread_notify ====================
int Init_thread_notify()
{
  if ( qword_14003DFD8 != nullptr )
    return qword_14003DFD8(&unk_14003DF98);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}

// ==================== 0x140002ca8: _Init_thread_wait_v2 ====================
void Init_thread_wait_v2()
{
  if ( qword_14003DFD0 != nullptr )
  {
    qword_14003DFD0(&unk_14003DF98, &stru_14003DFA8, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_14003DFA8);
    WaitForSingleObjectEx(hHandle, 0x64u, false);
    EnterCriticalSection(&stru_14003DFA8);
  }
}

// ==================== 0x140002db0: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x140002e74: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x140002e8c: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}

// ==================== 0x140003348: capture_previous_context ====================
struct _RUNTIME_FUNCTION *__fastcall capture_previous_context(PCONTEXT ContextRecord)
{
  ULONG64 Rip; // rsi
  int i; // edi
  struct _RUNTIME_FUNCTION *result; // rax
  unsigned __int64 ImageBase; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+68h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+70h] [rbp+18h] BYREF

  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  for ( i = 0; i < 2; ++i )
  {
    result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
    if ( result == nullptr )
      break;
    result = (struct _RUNTIME_FUNCTION *)RtlVirtualUnwind(
                                           0,
                                           ImageBase,
                                           Rip,
                                           result,
                                           ContextRecord,
                                           &HandlerData,
                                           &EstablisherFrame,
                                           nullptr);
  }
  return result;
}

// ==================== 0x1400035e6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x1400035f2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x1400035fe: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}

// ==================== 0x14000360a: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}

// ==================== 0x140003622: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x14000362e: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x14000363a: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}

// ==================== 0x14000366a: __stdio_common_vswprintf_s ====================
// attributes: thunk
int __cdecl _stdio_common_vswprintf_s(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return _o___stdio_common_vswprintf_s(Options, Buffer, BufferCount, Format, Locale, ArgList);
}

// ==================== 0x14000368e: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}

// ==================== 0x1400036a6: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x1400036ca: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x1400036e2: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x1400036f0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x140003708: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}

// ==================== 0x140003714: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}

// ==================== 0x140003744: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x14000375c: memcpy_s ====================
// attributes: thunk
static errno_t __cdecl memcpy_s(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  return __imp_memcpy_s(Destination, DestinationSize, Source, SourceSize);
}

// ==================== 0x140003780: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x14000378c: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x1400037a4: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x1400037b0: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x1400037bc: _vsnwprintf ====================
int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, nullptr, Args);
  if ( result < 0 )
    return -1;
  return result;
}

// ==================== 0x140003824: swprintf_s ====================
int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v6, Buffer, BufferCount, Format, nullptr, va);
  if ( result < 0 )
    return -1;
  return result;
}

// ==================== 0x140006f78: StringCchCatW(wchar_t *,unsigned __int64,wchar_t const *) ====================
__int64 __fastcall StringCchCatW(wchar_t *a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // r9
  wchar_t *v5; // rax
  __int64 v6; // r8
  __int64 result; // rax
  wchar_t *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r10
  wchar_t v12; // r8
  wchar_t *v13; // rax

  v4 = 260;
  v5 = a1;
  do
  {
    if ( *v5 == 0 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 != 0 );
  v6 = (260 - v4) & -(__int64)(v4 != 0);
  result = v4 == 0 ? 0x80070057 : 0;
  if ( v4 != 0 )
  {
    v8 = &a1[v6];
    v9 = 260 - v6;
    if ( 260 != v6 )
    {
      v10 = 2147483646;
      v11 = (char *)((char *)a3 - (char *)v8);
      do
      {
        if ( v10 == 0 )
          break;
        v12 = *(wchar_t *)((char *)v8 + (_QWORD)v11);
        if ( v12 == 0 )
          break;
        *v8 = v12;
        --v10;
        ++v8;
        --v9;
      }
      while ( v9 != 0 );
    }
    v13 = v8 - 1;
    if ( v9 != 0 )
      v13 = v8;
    *v13 = 0;
    return v9 == 0 ? 0x8007007A : 0;
  }
  return result;
}

// ==================== 0x140007020: StringCchPrintfW(wchar_t *,unsigned __int64,wchar_t const *,...) ====================
__int64 StringCchPrintfW(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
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
    v6 = vsnwprintf(a1, a2 - 1, a3, Args);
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

// ==================== 0x14000770c: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  DWORD LastError; // ebp
  unsigned int v6; // r8d
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v6, v7);
    SetLastError(LastError);
  }
  *a1 = a2;
}

// ==================== 0x1400078bc: memcpy_s_0 ====================
static errno_t __cdecl memcpy_s_0(
        void *const Destination,
        const rsize_t DestinationSize,
        const void *const Source,
        const rsize_t SourceSize)
{
  errno_t *v8; // rax
  errno_t v9; // ebx

  if ( SourceSize == 0 )
    return 0;
  if ( Destination != nullptr )
  {
    if ( Source != nullptr && DestinationSize >= SourceSize )
    {
      memcpy_0(Destination, Source, SourceSize);
      return 0;
    }
    memset_0(Destination, 0, DestinationSize);
    if ( Source != nullptr )
    {
      if ( DestinationSize < SourceSize )
      {
        v8 = (errno_t *)_o__errno();
        v9 = 34;
        goto LABEL_5;
      }
      return 22;
    }
  }
  v8 = (errno_t *)_o__errno();
  v9 = 22;
LABEL_5:
  *v8 = v9;
  invalid_parameter_noinfo();
  return v9;
}

// ==================== 0x14000bfb0: wil_StagingConfig_LogFeatureProcessUsage ====================
void wil_StagingConfig_LogFeatureProcessUsage()
{
  ;
}

// ==================== 0x140010c5c: InitializeExecutable(WindowsSandbox::RdpConfig::Configuration &,Sandbox::Common::InteractiveDialog &,DisposableVmProvider::WindowsSandboxClientExe const &) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall InitializeExecutable(
        Configuration *a1,
        Sandbox::Common::InteractiveDialog *a2,
        const DisposableVmProvider::WindowsSandboxClientExe *a3)
{
  const WCHAR *CommandLineW; // rax
  LPWSTR *v7; // rax
  const char *v8; // r9
  __int64 v9; // rdx
  int v11; // ebx
  __int64 v12; // rdx
  const wchar_t *v13; // rdx
  unsigned __int64 v14; // r8
  int v15; // r8d
  int v16; // r9d
  __int128 *v17; // rax
  Sandbox::Common *v18; // rcx
  unsigned int v19; // r8d
  const char *v20; // r9
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // [rsp+0h] [rbp-B8h] BYREF
  int v24[2]; // [rsp+20h] [rbp-98h]
  const char *v25; // [rsp+28h] [rbp-90h]
  int pNumArgs[4]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v27[2]; // [rsp+40h] [rbp-78h] BYREF
  char v28; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v29[24]; // [rsp+58h] [rbp-60h] BYREF
  __int128 v30; // [rsp+70h] [rbp-48h] BYREF
  __m128i v31; // [rsp+80h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  pNumArgs[0] = 0;
  CommandLineW = GetCommandLineW();
  v7 = CommandLineToArgvW(CommandLineW, pNumArgs);
  if ( v7 == nullptr )
  {
    v9 = 43;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (unsigned int)"windows\\containers\\disposablevm\\client\\main.cpp",
             v8);
  }
  if ( pNumArgs[0] < 2 )
  {
    v11 = -2147023257;
    v12 = 44;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"windows\\containers\\disposablevm\\client\\main.cpp",
      (const char *)(unsigned int)v11,
      v24[0]);
    return (unsigned int)v11;
  }
  v13 = v7[1];
  v30 = 0;
  v31 = 0;
  v14 = -1;
  do
    ++v14;
  while ( v13[v14] != 0 );
  try
  {
    std::wstring::_Construct<1,wchar_t const *>(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v30,
      v13,
      v14);
    v17 = &v30;
    if ( v31.m128i_i64[1] > 7uLL )
      v17 = (__int128 *)v30;
    v27[0] = v17;
    v27[1] = v31.m128i_i64[0];
    Marshal::FromXmlString<WindowsSandbox::RdpConfig::Configuration,>(
      (unsigned int)&v28,
      (unsigned int)v27,
      v15,
      v16,
      (__int64)a1);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v30);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, enum Marshal::UnmarshalError>>> *)v29);
    *(_BYTE *)a2 = *((_BYTE *)a1 + 86);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, &v23, v19, v20);
  }
  v21 = Sandbox::Common::EnableSecurityMitigationPolicies(v18);
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3D,
      (unsigned int)"windows\\containers\\disposablevm\\client\\main.cpp",
      (const char *)(unsigned int)v21,
      v24[0]);
  v22 = SetProcessDpiAwarenessContext(-4);
  wil::details::in1diag3::Log_IfWin32BoolFalseMsg(
    retaddr,
    (void *)0x41,
    (unsigned int)"windows\\containers\\disposablevm\\client\\main.cpp",
    (const char *)v22,
    (int)"SetProcessDpiAwarenessContext failed",
    v25);
  if ( !SetProcessShutdownParameters(0x3FFu, 0) )
  {
    v9 = 68;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v9,
             (unsigned int)"windows\\containers\\disposablevm\\client\\main.cpp",
             v8);
  }
  v11 = Sandbox::Client::Orchestrator::Initialize(g_orchestrator, a1, a2, a3);
  if ( v11 < 0 )
  {
    v12 = 71;
    goto LABEL_6;
  }
  return 0;
}

// ==================== 0x140017ae8: AtlAxCreateControlLicEx ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall AtlAxCreateControlLicEx(
        OLECHAR *psz,
        __int64 a2,
        __int64 a3,
        void (__fastcall ****a4)(void *, GUID *, __int64 *),
        void (__fastcall ***a5)(void *, GUID *, __int64 *),
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  const _GUID *v12; // rdx
  void *v13; // rcx
  int Instance; // edi
  void (__fastcall ***v15)(void *, GUID *, __int64 *); // rcx

  AtlAxWinInit();
  a5 = nullptr;
  a7 = 0;
  Instance = ATL::CComCreator<ATL::CComPolyObject<ATL::CAxHostWindow>>::CreateInstance(v13, v12, (void **)&a5);
  if ( Instance >= 0 )
  {
    a6 = 0;
    (**a5)(a5, &GUID_b6ea2050_048a_11d1_82b9_00c04fb9942e, &a6);
    if ( psz != nullptr )
    {
      psz = SysAllocString(psz);
      if ( psz == nullptr )
        ATL::AtlThrowImpl(-2147024882);
    }
    Instance = (*(__int64 (__fastcall **)(__int64, OLECHAR *, __int64, __int64, __int64 *, GUID *, _QWORD, __int64))(*(_QWORD *)a6 + 80LL))(
                 a6,
                 psz,
                 a2,
                 a3,
                 &a7,
                 &GUID_NULL,
                 0,
                 a8);
    SysFreeString(psz);
    if ( a6 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a6 + 16LL))(a6);
  }
  if ( a4 != nullptr )
  {
    if ( Instance >= 0 )
    {
      *a4 = a5;
      v15 = nullptr;
      a5 = nullptr;
      goto LABEL_12;
    }
    *a4 = nullptr;
  }
  v15 = a5;
LABEL_12:
  if ( a7 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a7 + 16LL))(a7);
    v15 = a5;
  }
  if ( v15 != nullptr )
    ((void (__fastcall *)(void (__fastcall ***)(void *, GUID *, __int64 *)))(*v15)[2])(v15);
  return (unsigned int)Instance;
}

// ==================== 0x140017c54: AtlAxWinInit ====================
__int64 AtlAxWinInit()
{
  HCURSOR CursorW; // rax
  unsigned int ClassInfo; // ebx
  HCURSOR v2; // rax
  struct tagWNDCLASSEXW wcx; // [rsp+20h] [rbp-50h] BYREF
  unsigned __int16 v5; // [rsp+90h] [rbp+20h] BYREF

  EnterCriticalSection(&stru_14003DEE8);
  ATL::WM_ATLGETHOST = RegisterWindowMessageW(L"WM_ATLGETHOST");
  ATL::WM_ATLGETCONTROL = RegisterWindowMessageW(L"WM_ATLGETCONTROL");
  memset_0(&wcx, 0, sizeof(wcx));
  wcx.cbSize = 80;
  if ( !GetClassInfoExW(hInstance, L"AtlAxWin80", &wcx) )
  {
    wcx.cbSize = 80;
    wcx.lpfnWndProc = (WNDPROC)ATL::AtlAxWindowProc;
    wcx.hInstance = hInstance;
    wcx.style = 8;
    wcx.cbClsExtra = 0;
    wcx.cbWndExtra = 0;
    wcx.hIcon = nullptr;
    CursorW = LoadCursorW(nullptr, (LPCWSTR)0x7F00);
    *(__int128 *)&wcx.hbrBackground = _xmm;
    wcx.hCursor = CursorW;
    wcx.lpszClassName = L"AtlAxWin80";
    wcx.hIconSm = nullptr;
    v5 = RegisterClassExW(&wcx);
    if ( v5 == 0 )
      goto LABEL_7;
    ATL::CSimpleArray<unsigned short,ATL::CSimpleArrayEqualHelper<unsigned short>>::Add(
      (ATL::CSimpleArray<unsigned short, class ATL::CSimpleArrayEqualHelper<unsigned short>> *)&unk_14003DF18,
      &v5);
  }
  memset_0(&wcx, 0, sizeof(wcx));
  wcx.cbSize = 80;
  ClassInfo = GetClassInfoExW(hInstance, L"AtlAxWinLic80", &wcx);
  if ( ClassInfo == 0 )
  {
    wcx.cbSize = 80;
    wcx.lpfnWndProc = (WNDPROC)ATL::AtlAxWindowProc2;
    wcx.hInstance = hInstance;
    wcx.style = 8;
    wcx.cbClsExtra = 0;
    wcx.cbWndExtra = 0;
    wcx.hIcon = nullptr;
    v2 = LoadCursorW(nullptr, (LPCWSTR)0x7F00);
    *(__int128 *)&wcx.hbrBackground = _xmm;
    wcx.hCursor = v2;
    wcx.lpszClassName = L"AtlAxWinLic80";
    wcx.hIconSm = nullptr;
    v5 = RegisterClassExW(&wcx);
    if ( v5 != 0 )
    {
      ATL::CSimpleArray<unsigned short,ATL::CSimpleArrayEqualHelper<unsigned short>>::Add(
        (ATL::CSimpleArray<unsigned short, class ATL::CSimpleArrayEqualHelper<unsigned short>> *)&unk_14003DF18,
        &v5);
      ClassInfo = 1;
      goto LABEL_8;
    }
LABEL_7:
    ClassInfo = 0;
  }
LABEL_8:
  LeaveCriticalSection(&stru_14003DEE8);
  return ClassInfo;
}

// ==================== 0x140017e64: wWinMain ====================
// Hidden C++ exception states: #wind=1
int __stdcall wWinMain(HINSTANCE hInstance, HINSTANCE hPrevInstance, LPWSTR lpCmdLine, int nShowCmd)
{
  HRESULT v5; // eax
  Sandbox::Client::Orchestrator *v6; // rax
  Sandbox::Client::Orchestrator *v7; // rax
  Sandbox::Client::Orchestrator *v8; // rcx
  int v9; // ebx
  const wchar_t **ResourceString; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rdx
  int v13; // edx
  Sandbox::Client::Orchestrator *v14; // rcx
  const struct wil::FailureInfo *v16; // rdx
  int v17; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D8h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-D0h]
  __int64 v20; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v21[160]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+E8h] [rbp-20h] BYREF
  _OWORD v23[2]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v24[2]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v25; // [rsp+138h] [rbp+30h]
  char v26; // [rsp+140h] [rbp+38h]
  _OWORD v27[2]; // [rsp+148h] [rbp+40h] BYREF
  _OWORD v28[2]; // [rsp+168h] [rbp+60h] BYREF
  __int16 v29; // [rsp+188h] [rbp+80h]
  char v30; // [rsp+18Ah] [rbp+82h]
  int v31; // [rsp+18Ch] [rbp+84h]
  _QWORD v32[42]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32,
    "WindowsSandboxClientExe",
    (bool)lpCmdLine);
  v32[0] = &DisposableVmProvider::WindowsSandboxClientExe::`vftable';
  DisposableVmProvider::WindowsSandboxClientExe::StartActivity(
    (DisposableVmProvider::WindowsSandboxClientExe *)v32,
    lpCmdLine);
  if ( wil::details::g_pfnLoggingCallback != 0
    && (void (__fastcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback != TraceFailureFromProvider<DisposableVmProvider> )
  {
    memset_0(v21, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v21, v16);
  }
  wil::details::g_pfnLoggingCallback = (__int64)TraceFailureFromProvider<DisposableVmProvider>;
  v5 = SetCurrentProcessExplicitAppUserModelID(L"Microsoft.Windows.Containers.Sandbox");
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x71,
      (unsigned int)"windows\\containers\\disposablevm\\client\\main.cpp",
      (const char *)(unsigned int)v5,
      v17);
  v6 = (Sandbox::Client::Orchestrator *)operator new(0x4F8u, (const std::nothrow_t *)&std::nothrow);
  if ( v6 != nullptr )
    v7 = Sandbox::Client::Orchestrator::Orchestrator(v6);
  else
    v7 = nullptr;
  v8 = g_orchestrator;
  g_orchestrator = v7;
  if ( v8 != nullptr )
  {
    (**(void (__fastcall ***)(Sandbox::Client::Orchestrator *, __int64))v8)(v8, 1);
    v7 = g_orchestrator;
  }
  if ( v7 == nullptr )
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x77,
      (unsigned int)"windows\\containers\\disposablevm\\client\\main.cpp",
      (const char *)0x8007000ELL,
      v17);
    goto LABEL_29;
  }
  Sandbox::Common::InteractiveDialog::InteractiveDialog((Sandbox::Common::InteractiveDialog *)&v18);
  v22 = 0;
  v23[0] = 0;
  v23[1] = _xmm;
  LOWORD(v23[0]) = 0;
  v24[0] = 0;
  v24[1] = _xmm;
  LOWORD(v24[0]) = 0;
  v25 = 0;
  v26 = 0;
  v27[0] = 0;
  v27[1] = _xmm;
  LOWORD(v27[0]) = 0;
  v28[0] = 0;
  v28[1] = _xmm;
  LOWORD(v28[0]) = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v9 = InitializeExecutable(
         (Configuration *)&v22,
         (Sandbox::Common::InteractiveDialog *)&v18,
         (const DisposableVmProvider::WindowsSandboxClientExe *)v32);
  if ( v9 < 0 )
  {
    v17 = 2004;
    ResourceString = (const wchar_t **)Sandbox::Client::Orchestrator::GetResourceString(g_orchestrator, &v20, &v17);
    Sandbox::Common::InteractiveDialog::DisplayErrorHr((Sandbox::Common::InteractiveDialog *)&v18, *ResourceString, v9);
    v11 = (_QWORD *)(v20 - 24);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v20 - 24 + 16), 0xFFFFFFFF) <= 1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 8LL))(*v11);
    v12 = 128;
    goto LABEL_16;
  }
  v9 = Sandbox::Client::Orchestrator::Start(g_orchestrator);
  v14 = g_orchestrator;
  g_orchestrator = nullptr;
  if ( v14 != nullptr )
    (**(void (__fastcall ***)(Sandbox::Client::Orchestrator *, __int64))v14)(v14, 1);
  if ( v9 != -2147023781 && v9 != -2147021878 && v9 != -1070137078 && v9 != -2147017889 && v9 != -2147024528 && v9 < 0 )
  {
    v12 = 143;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"windows\\containers\\disposablevm\\client\\main.cpp",
      (const char *)(unsigned int)v9,
      v17);
    goto LABEL_27;
  }
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32,
    v13);
LABEL_27:
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v28);
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v27);
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v24);
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v23);
  if ( hMem != nullptr )
    LocalFree(hMem);
LABEL_29:
  v32[0] = &DisposableVmProvider::WindowsSandboxClientExe::`vftable';
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
  wil::ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DisposableVmProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<DisposableVmProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v32);
  return v9;
}

// ==================== 0x140028618: GetProcAddressAll<__int64 (__cdecl*(__cdecl*)(AtlThunkData_t *))(HWND__ *,unsigned int,unsigned __int64,__int64)> ====================
PVOID GetProcAddressAll<__int64 (__cdecl*(__cdecl*)(AtlThunkData_t *))(HWND__ *,unsigned int,unsigned __int64,__int64)>()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_14003E828 != 0 )
    return DecodePointer((PVOID)qword_14003E818);
  Library = LoadLibraryExA("atlthunk.dll", nullptr, 0x800u);
  v2 = Library;
  if ( Library != nullptr
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_14003E830) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_14003E820) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_14003E818) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_14003E810) != 0 )
  {
    _InterlockedOr(v3, 0);
    byte_14003E828 = 1;
    return DecodePointer((PVOID)qword_14003E818);
  }
  return nullptr;
}

// ==================== 0x1400286ec: GetProcAddressAll<AtlThunkData_t * (__cdecl*)(void)> ====================
PVOID GetProcAddressAll<AtlThunkData_t * (__cdecl*)(void)>()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_14003E828 != 0 )
    return DecodePointer((PVOID)qword_14003E830);
  Library = LoadLibraryExA("atlthunk.dll", nullptr, 0x800u);
  v2 = Library;
  if ( Library != nullptr
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_14003E830) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_14003E820) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_14003E818) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_14003E810) != 0 )
  {
    _InterlockedOr(v3, 0);
    byte_14003E828 = 1;
    return DecodePointer((PVOID)qword_14003E830);
  }
  return nullptr;
}

// ==================== 0x1400287c0: GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *)> ====================
PVOID GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *)>()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_14003E828 != 0 )
    return DecodePointer((PVOID)qword_14003E810);
  Library = LoadLibraryExA("atlthunk.dll", nullptr, 0x800u);
  v2 = Library;
  if ( Library != nullptr
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_14003E830) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_14003E820) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_14003E818) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_14003E810) != 0 )
  {
    _InterlockedOr(v3, 0);
    byte_14003E828 = 1;
    return DecodePointer((PVOID)qword_14003E810);
  }
  return nullptr;
}

// ==================== 0x140028894: GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *,void *,unsigned __int64)> ====================
PVOID GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *,void *,unsigned __int64)>()
{
  HMODULE Library; // rax
  HMODULE v2; // rbx
  signed __int32 v3[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( byte_14003E828 != 0 )
    return DecodePointer((PVOID)qword_14003E820);
  Library = LoadLibraryExA("atlthunk.dll", nullptr, 0x800u);
  v2 = Library;
  if ( Library != nullptr
    && (unsigned __int8)GetProcAddressSingle(Library, "AtlThunk_AllocateData", &qword_14003E830) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_InitData", &qword_14003E820) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_DataToCode", &qword_14003E818) != 0
    && (unsigned __int8)GetProcAddressSingle(v2, "AtlThunk_FreeData", &qword_14003E810) != 0 )
  {
    _InterlockedOr(v3, 0);
    byte_14003E828 = 1;
    return DecodePointer((PVOID)qword_14003E820);
  }
  return nullptr;
}

// ==================== 0x140028968: GetProcAddressSingle ====================
char __fastcall GetProcAddressSingle(HMODULE a1, const CHAR *a2, PVOID *a3)
{
  FARPROC ProcAddress; // rax

  ProcAddress = GetProcAddress(a1, a2);
  if ( ProcAddress != nullptr )
  {
    *a3 = EncodePointer(ProcAddress);
    LOBYTE(ProcAddress) = 1;
  }
  return (char)ProcAddress;
}

// ==================== 0x1400289a4: __AllocStdCallThunk_cmn(void) ====================
PSLIST_ENTRY __fastcall __AllocStdCallThunk_cmn()
{
  union _SLIST_HEADER *v0; // rcx
  PSLIST_ENTRY result; // rax
  struct _SLIST_ENTRY *v2; // rbx
  PSLIST_ENTRY v3; // rdi
  struct _SLIST_ENTRY *v4; // rdi

  v0 = __AtlThunkPool;
  if ( __AtlThunkPool == nullptr )
  {
    if ( (unsigned int)_InitializeThunkPool() == 0 )
      return nullptr;
    v0 = __AtlThunkPool;
  }
  result = InterlockedPopEntrySList(v0);
  if ( result != nullptr )
  {
    *result = 0;
    LODWORD(result[1].Next) = 0;
    WORD2(result[1].Next) = 0;
    return result;
  }
  v2 = (struct _SLIST_ENTRY *)VirtualAlloc(nullptr, 0x1000u, 0x1000u, 0x40u);
  if ( v2 == nullptr )
    return nullptr;
  v3 = InterlockedPopEntrySList(__AtlThunkPool);
  if ( v3 != nullptr )
  {
    VirtualFree(v2, 0, 0x8000u);
    return v3;
  }
  else
  {
    v4 = v2 + 254;
    do
    {
      InterlockedPushEntrySList(__AtlThunkPool, v2);
      v2 += 2;
    }
    while ( v2 < v4 );
    return v2;
  }
}

// ==================== 0x140028a8c: __InitializeThunkPool ====================
signed __int64 _InitializeThunkPool()
{
  _PEB *v0; // rbx
  union _SLIST_HEADER *AltThunkSListPtr; // rax
  HANDLE ProcessHeap; // rax
  signed __int64 result; // rax
  void *v4; // rdi
  HANDLE v5; // rax

  v0 = NtCurrentPeb();
  AltThunkSListPtr = (union _SLIST_HEADER *)v0->AltThunkSListPtr;
  if ( AltThunkSListPtr == nullptr )
  {
    ProcessHeap = GetProcessHeap();
    result = (signed __int64)HeapAlloc(ProcessHeap, 8u, 0x10u);
    v4 = (void *)result;
    if ( result == 0 )
      return result;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v0->AltThunkSListPtr, result, 0) != 0 )
    {
      v5 = GetProcessHeap();
      HeapFree(v5, 0, v4);
    }
    AltThunkSListPtr = (union _SLIST_HEADER *)v0->AltThunkSListPtr;
  }
  __AtlThunkPool = AltThunkSListPtr;
  return 1;
}

// ==================== 0x140028b20: AtlThunk_AllocateData ====================
AtlThunkData_t *__stdcall AtlThunk_AllocateData()
{
  HANDLE ProcessHeap; // rax
  _QWORD *v1; // rbx
  __int64 (*ProcAddress)(void); // rax
  PSLIST_ENTRY v4; // rax
  HANDLE v5; // rax

  ProcessHeap = GetProcessHeap();
  v1 = HeapAlloc(ProcessHeap, 8u, 0x10u);
  if ( v1 == nullptr )
    return nullptr;
  ProcAddress = (__int64 (*)(void))GetProcAddressAll<AtlThunkData_t * (__cdecl*)(void)>();
  *(_DWORD *)v1 = ProcAddress == nullptr;
  if ( ProcAddress != nullptr )
    v4 = (PSLIST_ENTRY)ProcAddress();
  else
    v4 = __AllocStdCallThunk_cmn();
  v1[1] = v4;
  if ( v4 == nullptr )
  {
    v5 = GetProcessHeap();
    HeapFree(v5, 0, v1);
    return nullptr;
  }
  return (AtlThunkData_t *)v1;
}

// ==================== 0x140028bb4: AtlThunk_DataToCode ====================
WNDPROC __stdcall AtlThunk_DataToCode(AtlThunkData_t *a1)
{
  LRESULT (__stdcall *v1)(HWND, UINT, WPARAM, LPARAM); // rbx
  WNDPROC result; // rax
  __int64 (__fastcall *ProcAddress)(_QWORD); // rax

  v1 = nullptr;
  if ( a1 == nullptr )
    return nullptr;
  result = *((WNDPROC *)a1 + 1);
  if ( result == nullptr )
    return nullptr;
  if ( *(_DWORD *)a1 == 0 )
  {
    ProcAddress = (__int64 (__fastcall *)(_QWORD))GetProcAddressAll<__int64 (__cdecl*(__cdecl*)(AtlThunkData_t *))(HWND__ *,unsigned int,unsigned __int64,__int64)>();
    if ( ProcAddress != nullptr )
      return (WNDPROC)ProcAddress(*((_QWORD *)a1 + 1));
    return v1;
  }
  return result;
}

// ==================== 0x140028c04: AtlThunk_FreeData ====================
void __stdcall AtlThunk_FreeData(AtlThunkData_t *Thunk)
{
  struct _SLIST_ENTRY *v1; // rdx
  void (__fastcall *ProcAddress)(_QWORD); // rax
  HANDLE ProcessHeap; // rax

  if ( Thunk != nullptr )
  {
    v1 = *((struct _SLIST_ENTRY **)Thunk + 1);
    if ( v1 != nullptr )
    {
      if ( *(_DWORD *)Thunk != 0 )
      {
        InterlockedPushEntrySList(__AtlThunkPool, v1);
      }
      else
      {
        ProcAddress = (void (__fastcall *)(_QWORD))GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *)>();
        if ( ProcAddress != nullptr )
          ProcAddress(*((_QWORD *)Thunk + 1));
      }
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, Thunk);
  }
}

// ==================== 0x140028c74: AtlThunk_InitData ====================
void __stdcall AtlThunk_InitData(AtlThunkData_t *Thunk, void *Proc, size_t FirstParameter)
{
  char *v3; // rbx
  HANDLE CurrentProcess; // rax
  void (__fastcall *ProcAddress)(_QWORD, void *, size_t); // rax

  if ( Thunk != nullptr )
  {
    v3 = *((char **)Thunk + 1);
    if ( v3 != nullptr )
    {
      if ( *(_DWORD *)Thunk != 0 )
      {
        *(_WORD *)v3 = -18104;
        *(_QWORD *)(v3 + 2) = FirstParameter;
        *((_WORD *)v3 + 5) = -18360;
        *(_QWORD *)(v3 + 12) = Proc;
        *((_WORD *)v3 + 10) = -7937;
        CurrentProcess = GetCurrentProcess();
        FlushInstructionCache(CurrentProcess, v3, 0x16u);
      }
      else
      {
        ProcAddress = (void (__fastcall *)(_QWORD, void *, size_t))GetProcAddressAll<void (__cdecl*)(AtlThunkData_t *,void *,unsigned __int64)>();
        if ( ProcAddress != nullptr )
          ProcAddress(*((_QWORD *)Thunk + 1), Proc, FirstParameter);
      }
    }
  }
}

// ==================== 0x14002cea4: wil_details_NtQueryWnfStateData ====================
__int64 __fastcall wil_details_NtQueryWnfStateData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, __int64, __int64, __int64); // r10
  HMODULE ModuleHandleW; // rax

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  g_wil_details_pfnNtQueryWnfStateData = (__int64)GetProcAddress(ModuleHandleW, "NtQueryWnfStateData");
  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  else
    return 3221225785LL;
}

// ==================== 0x14002cf4c: wil_details_NtUpdateWnfStateData ====================
__int64 __fastcall wil_details_NtUpdateWnfStateData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int); // r10
  HMODULE ModuleHandleW; // rax

  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  g_wil_details_pfnNtUpdateWnfStateData = (__int64)GetProcAddress(ModuleHandleW, "NtUpdateWnfStateData");
  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  else
    return 3221225785LL;
}

// ==================== 0x14002d1f0: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, size);
}

// ==================== 0x14002d230: MIDL_user_free ====================
void __stdcall MIDL_user_free(void *a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a1);
  }
}

// ==================== 0x14002d26c: WsbRpcClt_WsbRemoteClientInitialize ====================
CLIENT_CALL_RETURN __fastcall WsbRpcClt_WsbRemoteClientInitialize(__int64 a1, __m128i *a2, __int64 a3)
{
  __m128i v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = *a2;
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0, nullptr, a1, &v4, a3);
}

// ==================== 0x14002d2b0: WsbRpcClt_WsbRemoteSessionConnected ====================
CLIENT_CALL_RETURN __fastcall WsbRpcClt_WsbRemoteSessionConnected(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, nullptr, a1);
}

// ==================== 0x14002d440: _alloca_probe ====================
unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = nullptr;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
    {
      StackLimit -= 4096;
      *StackLimit = 0;
    }
    while ( v1 != StackLimit );
  }
  return result;
}

// ==================== 0x14002d494: __C_specific_handler_noexcept_0 ====================
// attributes: thunk
__int64 _C_specific_handler_noexcept_0()
{
  return __C_specific_handler_noexcept();
}

// ==================== 0x14002d4a0: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x14002d4ac: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x14002d4b8: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x14002d520: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

