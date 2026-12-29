// Binary: cmproxyd.exe
// Group:  cmproxyd.c
// Functions: 66

// ==================== 0x140001450: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x140001474: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140001484: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x1400014a0: initialize_msvcrt_compatibility ====================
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

// ==================== 0x1400014d0: pre_c_initialization ====================
__int64 pre_c_initialization()
{
  unsigned int startup_file_mode; // eax
  int v1; // ebx
  _crt_argv_mode startup_argv_mode; // eax
  int v3; // eax
  __int64 result; // rax

  set_app_type(_crt_console_app);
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
  JUMPOUT(0x140001570LL);
}

// ==================== 0x140001580: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}

// ==================== 0x1400015a0: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}

// ==================== 0x140001750: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}

// ==================== 0x1400019b4: _onexit ====================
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

// ==================== 0x140001b04: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x140001b1c: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}

// ==================== 0x140001b50: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x140001fa8: capture_previous_context ====================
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

// ==================== 0x140002216: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x140002222: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x14000222e: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}

// ==================== 0x14000223a: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}

// ==================== 0x140002252: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x14000225e: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}

// ==================== 0x14000226a: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}

// ==================== 0x140002276: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}

// ==================== 0x1400022a6: __stdio_common_vswprintf_s ====================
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

// ==================== 0x1400022ca: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}

// ==================== 0x1400022e2: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x1400022fa: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}

// ==================== 0x140002306: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x14000231e: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x140002330: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x140002348: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}

// ==================== 0x140002354: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}

// ==================== 0x140002384: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x1400023a8: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x1400023b4: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x1400023c0: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x1400023cc: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x1400023d8: _vsnwprintf ====================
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

// ==================== 0x140002440: swprintf_s ====================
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

// ==================== 0x14000257e: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x140003a50: HvsiIsContainerAllowedCallback(ushort const *) ====================
__int64 __fastcall HvsiIsContainerAllowedCallback(const unsigned __int16 *a1)
{
  unsigned int v1; // edx
  const unsigned __int16 *v2; // r8
  int v3; // r10d
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  bool v6; // cf
  bool v7; // zf
  int v8; // eax
  char *v9; // rbx
  unsigned __int16 v10; // r9

  v1 = 0;
  v2 = a1;
  if ( a1 == nullptr )
    return 0;
  v3 = -1;
  v4 = -1;
  do
    ++v4;
  while ( a1[v4] != 0 );
  v5 = ((char *)off_140017010 - (_BYTE *)g_ThisContainerId) >> 1;
  v6 = v5 < v4;
  v7 = v5 == v4;
  if ( v5 >= v4 )
  {
    v5 = v4;
    v3 = !v6 && !v7;
  }
  v8 = 0;
  if ( v5 != 0 )
  {
    v9 = (char *)((_BYTE *)g_ThisContainerId - (_BYTE *)v2);
    while ( 1 )
    {
      v10 = *(const unsigned __int16 *)((char *)v2 + (_QWORD)v9);
      if ( v10 != *v2 )
        break;
      ++v2;
      if ( --v5 == 0 )
        goto LABEL_12;
    }
    v8 = v10 < *v2 ? -1 : 1;
  }
LABEL_12:
  if ( v8 == 0 )
    v8 = v3;
  LOBYTE(v1) = v8 == 0;
  return v1;
}

// ==================== 0x140003ae0: HvsiIsDnsResolutionAllowedCallback(ushort const *) ====================
__int64 __fastcall HvsiIsDnsResolutionAllowedCallback(const unsigned __int16 *a1)
{
  return 1;
}

// ==================== 0x140003ffc: ?ParseAndValidateProcessSyncHandles@@YAJPEBG0AEAV?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@1@Z ====================
__int64 __fastcall ParseAndValidateProcessSyncHandles(
        const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *a1,
        const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *a2,
        HANDLE *a3,
        unsigned int *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int v9; // eax
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v10; // rdx
  unsigned int *v11; // r9
  unsigned int v12; // edi
  int v14; // eax
  unsigned int LastError; // ebx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v19; // rax
  const char *v20; // r9
  unsigned int v21; // r8d
  const char *v22; // r9
  unsigned int v23; // r8d
  const char *v24; // r9
  HANDLE v25; // rbx
  HANDLE v26; // rax
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  HANDLE v32; // rcx
  unsigned int v33; // r8d
  const char *v34; // r9
  unsigned int v35; // r8d
  const char *v36; // r9
  DWORD dwDesiredAccess; // [rsp+20h] [rbp-50h]
  HANDLE v38; // [rsp+40h] [rbp-30h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-28h] BYREF
  HANDLE TargetHandle; // [rsp+50h] [rbp-20h] BYREF
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v41; // [rsp+58h] [rbp-18h] BYREF
  __int64 v42; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  HANDLE hSourceHandle; // [rsp+A0h] [rbp+30h] BYREF

  v41 = a1;
  v4 = -1;
  LODWORD(hSourceHandle) = 0;
  v5 = -1;
  LODWORD(v38) = 0;
  do
    ++v5;
  while ( *((_WORD *)a1 + v5) != 0 );
  v42 = v5;
  v9 = Csl::StringToUlongCommon((Csl *)&v41, a2, (int)&hSourceHandle, a4);
  v12 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x63,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\exe\\main.cpp",
      (const char *)(unsigned int)v9,
      dwDesiredAccess);
    return v12;
  }
  v41 = a2;
  do
    ++v4;
  while ( *((_WORD *)a2 + v4) != 0 );
  v42 = v4;
  v14 = Csl::StringToUlongCommon((Csl *)&v41, v10, (int)&v38, v11);
  LastError = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\exe\\main.cpp",
      (const char *)(unsigned int)v14,
      dwDesiredAccess);
    return LastError;
  }
  v16 = (unsigned int)hSourceHandle;
  v17 = (unsigned int)v38;
  TargetHandle = nullptr;
  hObject = nullptr;
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &TargetHandle,
    0);
  CurrentProcess = GetCurrentProcess();
  v19 = GetCurrentProcess();
  if ( !DuplicateHandle(v19, (HANDLE)(unsigned int)v16, CurrentProcess, &TargetHandle, 0, false, 2u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x73,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\exe\\main.cpp",
                  v20);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v21, v22);
    if ( TargetHandle != nullptr && !CloseHandle(TargetHandle) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v23, v24);
    return LastError;
  }
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hObject,
    0);
  v25 = GetCurrentProcess();
  v26 = GetCurrentProcess();
  if ( !DuplicateHandle(v26, (HANDLE)v17, v25, &hObject, 0, false, 2u) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x7B,
                  (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\exe\\main.cpp",
                  v27);
    if ( hObject != nullptr && !CloseHandle(hObject) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
    if ( TargetHandle != nullptr && !CloseHandle(TargetHandle) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
    return LastError;
  }
  CloseHandle((HANDLE)v16);
  CloseHandle((HANDLE)v17);
  if ( a3 != &TargetHandle )
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      a3,
      TargetHandle);
    TargetHandle = nullptr;
  }
  if ( a4 == (unsigned int *)&hObject )
  {
    v32 = hObject;
  }
  else
  {
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      a4,
      hObject);
    v32 = nullptr;
    hObject = nullptr;
  }
  if ( v32 != nullptr && !CloseHandle(v32) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
  if ( TargetHandle != nullptr && !CloseHandle(TargetHandle) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v35, v36);
  return 0;
}

// ==================== 0x140004a70: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x140004d90: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x140004f3c: memcpy_s ====================
static errno_t __cdecl memcpy_s(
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

// ==================== 0x140004fd8: wmain ====================
__int64 __fastcall wmain(int a1, _QWORD *a2, _GUID *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  void *v7; // rcx
  __int64 v8; // rax
  const _GUID *v9; // rdx
  utl::basic_string<unsigned short, struct utl::char_traits<unsigned short>, class utl::allocator<unsigned short>> *v10; // r8
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v11; // rdx
  const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *v12; // rcx
  int v13; // eax
  unsigned int v14; // r8d
  const char *v15; // r9
  unsigned int v16; // r8d
  const char *v17; // r9
  int v18; // eax
  void *v19; // rdx
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  const char *v22; // r9
  unsigned int v23; // r8d
  const char *v24; // r9
  HANDLE v25; // rbx
  unsigned int v26; // r8d
  const char *v27; // r9
  HANDLE v28; // rdi
  DWORD v29; // eax
  unsigned int v30; // r8d
  const char *v31; // r9
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  HANDLE hEvent; // [rsp+20h] [rbp-30h] BYREF
  HANDLE hObject[2]; // [rsp+28h] [rbp-28h] BYREF
  __int128 v38; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  if ( a1 != 4 )
  {
    v4 = -2147024809;
    v5 = 143;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\exe\\main.cpp",
      (const char *)(unsigned int)v4,
      (int)hEvent);
    return (unsigned int)v4;
  }
  v7 = (void *)a2[1];
  v8 = -1;
  hObject[0] = v7;
  v38 = 0;
  do
    ++v8;
  while ( *((_WORD *)v7 + v8) != 0 );
  hObject[1] = (HANDLE)v8;
  v4 = Csl::StringToGuid(
         (Csl *)hObject,
         (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)&v38,
         a3);
  if ( v4 < 0 )
  {
    v5 = 148;
    goto LABEL_3;
  }
  v4 = Csl::GuidToString((Csl *)&v38, v9, v10);
  if ( v4 < 0 )
  {
    v5 = 149;
    goto LABEL_3;
  }
  v11 = (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)a2[3];
  v12 = (const struct utl::basic_string_view<unsigned short, struct utl::char_traits<unsigned short>> *)a2[2];
  hEvent = nullptr;
  hObject[0] = nullptr;
  v13 = ParseAndValidateProcessSyncHandles(v12, v11, &hEvent, (unsigned int *)hObject);
  v4 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x9A,
      (unsigned int)"onecore\\base\\gendrv\\silos\\clem\\proxyd\\exe\\main.cpp",
      (const char *)(unsigned int)v13,
      (int)hEvent);
    if ( hObject[0] != nullptr && !CloseHandle(hObject[0]) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v14, v15);
    if ( hEvent != nullptr && !CloseHandle(hEvent) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v16, v17);
    return (unsigned int)v4;
  }
  v18 = HvsiHvRpcInitialize(g_ThisContainerId);
  if ( v18 < 0 )
  {
    v4 = wil::details::in1diag3::Return_NtStatus(retaddr, v19, v20, (const char *)(unsigned int)v18, (int)hEvent);
    if ( hObject[0] != nullptr && !CloseHandle(hObject[0]) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v21, v22);
    if ( hEvent != nullptr && !CloseHandle(hEvent) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v23, v24);
    return (unsigned int)v4;
  }
  v25 = hEvent;
  if ( !SetEvent(hEvent) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v26, v27);
  v28 = hObject[0];
  v29 = WaitForSingleObjectEx(hObject[0], 0xFFFFFFFF, false);
  if ( v29 != 258 && v29 != 0 )
    wil::details::in1diag3::FailFast_Unexpected(retaddr, (void *)0xAE4, v30, v31);
  RpcServerUnregisterIf(&unk_140011950, nullptr, 1u);
  if ( gbLsassProxyOn != 0 )
    RpcServerUnregisterIf(&unk_140011890, nullptr, 1u);
  RpcServerUnregisterIf(&unk_140011F60, nullptr, 1u);
  WinHttpCloseHandle(ghSession);
  DeleteCriticalSection(&gHandleLock);
  if ( v28 != nullptr && !CloseHandle(v28) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
  if ( v25 != nullptr && !CloseHandle(v25) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
  return 0;
}

// ==================== 0x1400052f0: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x140005320: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x140005350: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
void __fastcall <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rsi

  if ( *Context != 0 )
  {
    v4 = (RTL_SRWLOCK *)(Context + 40);
    AcquireSRWLockExclusive((PSRWLOCK)Context + 5);
    if ( *((_QWORD *)Context + 30) - *((_QWORD *)Context + 29) >= 0xCu )
    {
      wil_details_WriteSRUMWnfUsageBuffer((struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *)(Context + 232));
      *((_QWORD *)Context + 30) = *((_QWORD *)Context + 29);
    }
    Context[64] = 0;
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
}

// ==================== 0x1400053d0: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rdi

  if ( *Context != 0 )
  {
    v4 = (RTL_SRWLOCK *)(Context + 32);
    AcquireSRWLockExclusive((PSRWLOCK)Context + 4);
    Context[65] = 0;
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    if ( !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0)
      && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)Context) )
    {
      wil::details_abi::SubscriptionList::OnSignaled(
        (LPCRITICAL_SECTION)(*((_QWORD *)Context + 3) + 200LL),
        *((PSRWLOCK *)Context + 3));
      wil::details_abi::FeatureStateData::RecordUsage(*((PSRWLOCK *)Context + 3));
    }
  }
}

// ==================== 0x140008b14: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  __int64 result; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r10
  unsigned __int16 v12; // r8
  unsigned __int16 *v13; // rax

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
      v11 = (char *)(a3 - (char *)v8);
      do
      {
        if ( v10 == 0 )
          break;
        v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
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

// ==================== 0x140009ebc: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x140009f64: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x14000a1a0: HvsiSecurityCallback(void *,void *) ====================
__int64 __fastcall HvsiSecurityCallback(RPC_IF_HANDLE InterfaceUuid, void *Context)
{
  unsigned int v3; // ebx
  _QWORD *v4; // rcx
  __int64 v5; // rdx
  RPC_WSTR StringUuid[2]; // [rsp+20h] [rbp-59h] BYREF
  _DWORD RpcCallAttributes[2]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v9[100]; // [rsp+38h] [rbp-41h] BYREF
  int v10; // [rsp+9Ch] [rbp+23h]
  UUID *p_Uuid; // [rsp+A0h] [rbp+27h]
  UUID Uuid; // [rsp+B0h] [rbp+37h] BYREF

  StringUuid[0] = nullptr;
  Uuid = 0;
  memset_0(v9, 0, sizeof(v9));
  RpcCallAttributes[0] = 3;
  p_Uuid = &Uuid;
  RpcCallAttributes[1] = 192;
  v10 = 16;
  v3 = RpcServerInqCallAttributesW(Context, RpcCallAttributes);
  if ( v3 != 0 )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 10;
LABEL_6:
      WPP_SF_d(v4[2], v5, &WPP_4115b5d42bad313478a1968cb8c3bbde_Traceguids, v3);
    }
  }
  else
  {
    v3 = UuidToStringW(&Uuid, StringUuid);
    if ( v3 != 0 )
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 11;
        goto LABEL_6;
      }
    }
    else if ( (unsigned int)((__int64 (__fastcall *)(RPC_WSTR))gHvsiIsContainerAllowedCallback)(StringUuid[0]) != 0 )
    {
      v3 = 0;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_S(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12,
          &WPP_4115b5d42bad313478a1968cb8c3bbde_Traceguids,
          StringUuid[0]);
      }
      v3 = 5;
    }
  }
  if ( StringUuid[0] != nullptr )
    RpcStringFreeW(StringUuid);
  return v3;
}

// ==================== 0x14000a330: IsExludeVpnMode(void) ====================
bool __fastcall IsExludeVpnMode()
{
  int Data; // [rsp+40h] [rbp+8h] BYREF
  DWORD cbData; // [rsp+48h] [rbp+10h] BYREF
  DWORD Type; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  Data = 0;
  hKey = nullptr;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"System\\CurrentControlSet\\Services\\hns\\Parameters", 0, 0x20019u, &hKey) == 0 )
  {
    Type = 0;
    cbData = 4;
    RegQueryValueExW(hKey, L"ICSFlags", nullptr, &Type, (LPBYTE)&Data, &cbData);
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return Data != 0;
}

// ==================== 0x14000a3dc: HvsiHvRpcInitialize ====================
__int64 __fastcall HvsiHvRpcInitialize(__int64 a1)
{
  int v2; // r14d
  int v3; // r15d
  __int64 v4; // r9
  unsigned int v5; // edi
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  unsigned int v8; // eax
  _QWORD *v9; // rcx
  __int64 v10; // rdx
  wchar_t Buffer[80]; // [rsp+30h] [rbp-C8h] BYREF

  gHvsiIsContainerAllowedCallback = (__int64)HvsiIsContainerAllowedCallback;
  v2 = 0;
  gbLsassProxyOn = 0;
  v3 = 0;
  gHvsiIsDnsResolutionAllowedCallback = (__int64)HvsiIsDnsResolutionAllowedCallback;
  InitializeCriticalSection(&gHandleLock);
  ghSession = WinHttpOpen(nullptr, 1u, nullptr, nullptr, 0);
  if ( ghSession == nullptr )
  {
    v4 = 31;
    v5 = 31;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v7 = 13;
LABEL_58:
      WPP_SF_d(v6[2], v7, &WPP_4115b5d42bad313478a1968cb8c3bbde_Traceguids, v4);
    }
LABEL_59:
    if ( ghSession != nullptr )
      WinHttpCloseHandle(ghSession);
    if ( v2 != 0 )
      RpcServerUnregisterIf(&unk_140011950, nullptr, 1u);
    if ( v3 != 0 )
      RpcServerUnregisterIf(&unk_140011890, nullptr, 1u);
    DeleteCriticalSection(&gHandleLock);
    return v5;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 14, &WPP_4115b5d42bad313478a1968cb8c3bbde_Traceguids);
  }
  gExcludeVpnMode = IsExludeVpnMode();
  if ( (unsigned int)(swprintf_s(Buffer, 0x4Eu, L"%s:%s", L"ABD802E8-FFCC-40D2-A5F1-F04B1D12CBC8", a1) - 1) > 0x4D )
  {
    v4 = 31;
    v5 = 31;
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v7 = 15;
    goto LABEL_58;
  }
  v8 = RpcServerUseProtseqEpW((RPC_WSTR)L"ncacn_hvsocket", 0x64u, Buffer, nullptr);
  v5 = v8;
  if ( v8 != 0 )
  {
    if ( v8 != 1740 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_59;
      }
      v7 = 17;
LABEL_21:
      v4 = v8;
      goto LABEL_58;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      v10 = 16;
LABEL_26:
      WPP_SF_(v9[2], v10, &WPP_4115b5d42bad313478a1968cb8c3bbde_Traceguids);
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v10 = 18;
      goto LABEL_26;
    }
  }
  v8 = RpcServerRegisterIfEx(
         &unk_140011950,
         nullptr,
         nullptr,
         0x11u,
         0x4D2u,
         (RPC_IF_CALLBACK_FN *)HvsiSecurityCallback);
  v5 = v8;
  if ( v8 != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v7 = 19;
    goto LABEL_21;
  }
  v2 = 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 20, &WPP_4115b5d42bad313478a1968cb8c3bbde_Traceguids);
  }
  v8 = RpcServerRegisterIfEx(
         &unk_140011890,
         nullptr,
         nullptr,
         0x11u,
         0x4D2u,
         (RPC_IF_CALLBACK_FN *)HvsiSecurityCallback);
  v5 = v8;
  if ( v8 != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v7 = 21;
    goto LABEL_21;
  }
  v3 = 1;
  gbLsassProxyOn = 1;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22, &WPP_4115b5d42bad313478a1968cb8c3bbde_Traceguids);
  }
  v8 = RpcServerRegisterIfEx(
         &unk_140011F60,
         nullptr,
         nullptr,
         0x11u,
         0x4D2u,
         (RPC_IF_CALLBACK_FN *)HvsiSecurityCallback);
  v5 = v8;
  if ( v8 != 0 )
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_59;
    }
    v7 = 23;
    goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 24, &WPP_4115b5d42bad313478a1968cb8c3bbde_Traceguids);
  }
  return v5;
}

// ==================== 0x14000a940: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  return LocalAlloc(0x40u, size);
}

// ==================== 0x14000a960: MIDL_user_free ====================
// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  LocalFree(a1);
}

// ==================== 0x14000c09c: AddLsaHandleMapping(_SecHandle *,_SecHandleRpc *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall AddLsaHandleMapping(_SecHandle *a1, struct _SecHandleRpc *a2)
{
  __int64 v4; // r8
  __m128i *v5; // rcx
  __m128i *v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r10
  __m128i v9; // xmm6
  __int64 *v10; // rax
  __int64 *v11; // rcx
  unsigned __int64 v12; // xmm0_8
  _SecHandle v13; // xmm6
  std::map<unsigned __int64, _SecHandle, struct std::less<unsigned __int64>, class std::allocator<struct std::pair<unsigned const __int64, _SecHandle>>> *v14; // rcx
  std::_Tree<class std::_Tmap_traits<_SecHandle, struct _SecHandleRpc, class HandleComparator<_SecHandle>, class std::allocator<struct std::pair<_SecHandle const, struct _SecHandleRpc>>, 0>> *v15; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  unsigned int v18; // ebx
  std::_Tree<class std::_Tmap_traits<unsigned __int64, _SecHandle, struct std::less<unsigned __int64>, class std::allocator<struct std::pair<unsigned const __int64, _SecHandle>>, 0>> *v20; // rcx
  unsigned __int64 v22[2]; // [rsp+68h] [rbp-40h] BYREF

  if ( a1 != nullptr && a2 != nullptr )
  {
    if ( _Mtx_lock((_Mtx_t)&gLsaHandleMapLock) != 0 )
    {
      std::_Throw_Cpp_error(5);
      __debugbreak();
    }
    if ( dword_140017B2C == 0x7FFFFFFF )
    {
      dword_140017B2C = 2147483646;
      std::_Throw_Cpp_error(6);
    }
    v4 = gLsaHandleToRpcHandleMap;
    v5 = *(__m128i **)(gLsaHandleToRpcHandleMap + 8LL);
    HIDWORD(v22[1]) = 0;
    v6 = (__m128i *)gLsaHandleToRpcHandleMap;
    while ( v5[1].m128i_i8[9] == 0 )
    {
      if ( *(_OWORD *)&v5[2] < *(unsigned __int128 *)a1 )
      {
        v5 = (__m128i *)v5[1].m128i_i64[0];
      }
      else
      {
        v6 = v5;
        v5 = (__m128i *)v5->m128i_i64[0];
      }
    }
    if ( v6[1].m128i_i8[9] != 0 || *(_OWORD *)a1 < *(unsigned __int128 *)&v6[2] )
      v6 = (__m128i *)gLsaHandleToRpcHandleMap;
    if ( v6 == (__m128i *)gLsaHandleToRpcHandleMap )
    {
      v7 = qword_1400172B0;
      v8 = qword_1400172B0;
      do
      {
        v9 = (__m128i)NextObfuscatedHandle;
        *(_OWORD *)v22 = NextObfuscatedHandle;
        qword_1400172B0 = ++v7;
        if ( v7 == v8 )
        {
          if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids);
          }
          v18 = 0xC000009A;
LABEL_37:
          _Mtx_unlock((_Mtx_t)&gLsaHandleMapLock);
          return v18;
        }
        v10 = *(__int64 **)(gRpcHandleToLsaHandleMap + 8LL);
        v11 = (__int64 *)gRpcHandleToLsaHandleMap;
        v12 = _mm_srli_si128(v9, 8).m128i_u64[0];
        while ( *((_BYTE *)v10 + 25) == 0 )
        {
          if ( v10[4] >= v12 )
          {
            v11 = v10;
            v10 = (__int64 *)*v10;
          }
          else
          {
            v10 = (__int64 *)v10[2];
          }
        }
        if ( *((_BYTE *)v11 + 25) != 0 || v12 < v11[4] )
          v11 = (__int64 *)gRpcHandleToLsaHandleMap;
      }
      while ( v11 != (__int64 *)gRpcHandleToLsaHandleMap );
      try
      {
        *(__m128i *)std::map<_SecHandle,_SecHandleRpc,HandleComparator<_SecHandle>,std::allocator<std::pair<_SecHandle const,_SecHandleRpc>>>::operator[](
                      (std::map<_SecHandle, struct _SecHandleRpc, class HandleComparator<_SecHandle>, class std::allocator<struct std::pair<_SecHandle const, struct _SecHandleRpc>>> *)v11,
                      a1) = v9;
        v13 = *a1;
        *std::map<unsigned __int64,_SecHandle>::operator[](v14, &v22[1]) = v13;
      }
      catch ( ... )
      {
        std::_Tree<std::_Tmap_traits<_SecHandle,_SecHandleRpc,HandleComparator<_SecHandle>,std::allocator<std::pair<_SecHandle const,_SecHandleRpc>>,0>>::erase(
          v15,
          a1);
        std::map<unsigned __int64,_SecHandle>::erase(v20, &v22[1]);
        v18 = 0xC0000017;
        goto LABEL_37;
      }
      *(_OWORD *)a2 = *(_OWORD *)v22;
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v17 = 14;
        goto LABEL_42;
      }
    }
    else
    {
      *(__m128i *)a2 = v6[3];
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v17 = 15;
LABEL_42:
        WPP_SF_iiii(v16[2], v17, v4, a1->dwUpper, a1->dwLower, *((_QWORD *)a2 + 1), *(_QWORD *)a2);
      }
    }
    _Mtx_unlock((_Mtx_t)&gLsaHandleMapLock);
  }
  return 0;
}

// ==================== 0x14000c360: IsHvsiLsaProxyEnabled(void) ====================
bool __fastcall IsHvsiLsaProxyEnabled()
{
  unsigned int ValueW; // eax
  int v1; // ebx
  int v3; // [rsp+50h] [rbp+8h] BYREF
  DWORD v4; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  v4 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"System\\CurrentControlSet\\Control\\Lsa",
             L"AllowUnprivilegedProxyAuth",
             0x10u,
             nullptr,
             &v3,
             &v4);
  if ( ValueW != 0 )
  {
    v1 = 1;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 17, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids, ValueW);
    }
  }
  else
  {
    v1 = v3;
  }
  return v1 != 0;
}

// ==================== 0x14000c404: RemoveRpcHandleMapping(_SecHandleRpc *,_SecHandle *) ====================
void __fastcall RemoveRpcHandleMapping(struct _SecHandleRpc *a1, _SecHandle *a2)
{
  std::_Tree<class std::_Tmap_traits<unsigned __int64, _SecHandle, struct std::less<unsigned __int64>, class std::allocator<struct std::pair<unsigned const __int64, _SecHandle>>, 0>> *v4; // rcx
  ULONG_PTR dwLower; // rax
  ULONG_PTR dwUpper; // r8
  __int64 v7; // r10
  __int64 v8; // r9

  if ( _Mtx_lock((_Mtx_t)&gLsaHandleMapLock) != 0 )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
  }
  if ( dword_140017B2C == 0x7FFFFFFF )
  {
    dword_140017B2C = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
  }
  v4 = (std::_Tree<class std::_Tmap_traits<unsigned __int64, _SecHandle, struct std::less<unsigned __int64>, class std::allocator<struct std::pair<unsigned const __int64, _SecHandle>>, 0>> *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    if ( a2 != nullptr )
    {
      dwLower = a2->dwLower;
      dwUpper = a2->dwUpper;
    }
    else
    {
      dwLower = 0;
      dwUpper = 0;
    }
    if ( a1 != nullptr )
    {
      v7 = *(_QWORD *)a1;
      v8 = *((_QWORD *)a1 + 1);
    }
    else
    {
      v7 = 0;
      v8 = 0;
    }
    WPP_SF_iiii(*((_QWORD *)WPP_GLOBAL_Control + 2), 16, dwUpper, v8, v7, dwUpper, dwLower);
  }
  if ( a1 != nullptr )
    std::map<unsigned __int64,_SecHandle>::erase(v4, (const unsigned __int64 *)a1 + 1);
  if ( a2 != nullptr )
    std::_Tree<std::_Tmap_traits<_SecHandle,_SecHandleRpc,HandleComparator<_SecHandle>,std::allocator<std::pair<_SecHandle const,_SecHandleRpc>>,0>>::erase(
      v4,
      a2);
  _Mtx_unlock((_Mtx_t)&gLsaHandleMapLock);
}

// ==================== 0x14000c508: RpcToHandle(_SecHandleRpc *,_SecHandle *) ====================
__int64 __fastcall RpcToHandle(struct _SecHandleRpc *a1, _SecHandle *a2)
{
  unsigned __int64 v4; // r8
  __int64 *v5; // rcx
  __int64 *v6; // rax

  if ( a1 == nullptr || a2 == nullptr )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 10, &WPP_09cd7a4b94653012d82b4e97ac452ced_Traceguids);
    }
    return 2148074241LL;
  }
  if ( _Mtx_lock((_Mtx_t)&gLsaHandleMapLock) != 0 )
  {
    std::_Throw_Cpp_error(5);
    __debugbreak();
  }
  if ( dword_140017B2C == 0x7FFFFFFF )
  {
    dword_140017B2C = 2147483646;
    std::_Throw_Cpp_error(6);
    __debugbreak();
  }
  v5 = (__int64 *)gRpcHandleToLsaHandleMap;
  v6 = *(__int64 **)(gRpcHandleToLsaHandleMap + 8LL);
  if ( *((_BYTE *)v6 + 25) == 0 )
  {
    v4 = *((_QWORD *)a1 + 1);
    do
    {
      if ( v6[4] >= v4 )
      {
        v5 = v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    while ( *((_BYTE *)v6 + 25) == 0 );
  }
  if ( *((_BYTE *)v5 + 25) != 0 || *((_QWORD *)a1 + 1) < (unsigned __int64)v5[4] )
    v5 = (__int64 *)gRpcHandleToLsaHandleMap;
  if ( v5 == (__int64 *)gRpcHandleToLsaHandleMap )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_ii(*((_QWORD *)WPP_GLOBAL_Control + 2), gRpcHandleToLsaHandleMap, v4, *((_QWORD *)a1 + 1), *(_QWORD *)a1);
    }
    _Mtx_unlock((_Mtx_t)&gLsaHandleMapLock);
    return 2148074241LL;
  }
  *a2 = *(_SecHandle *)(v5 + 5);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_iiii(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      11,
      v4,
      *((_QWORD *)a1 + 1),
      *(_QWORD *)a1,
      a2->dwUpper,
      a2->dwLower);
  }
  _Mtx_unlock((_Mtx_t)&gLsaHandleMapLock);
  return 0;
}

// ==================== 0x14000dd70: _alloca_probe ====================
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

// ==================== 0x14000ddc4: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x14000ddd0: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x14000dddc: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x14000de50: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

