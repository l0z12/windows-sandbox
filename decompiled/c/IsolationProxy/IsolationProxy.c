// Binary: IsolationProxy.exe
// Group:  IsolationProxy.c
// Functions: 65

// ==================== 0x140001f28: __std_init_once_link_alternate_names_and_abort ====================
void __noreturn _std_init_once_link_alternate_names_and_abort()
{
  abort();
}

// ==================== 0x140001f50: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x140001f74: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140001f84: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140001fa0: initialize_msvcrt_compatibility ====================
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

// ==================== 0x140001fd0: pre_c_initialization ====================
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
  JUMPOUT(0x140002070LL);
}

// ==================== 0x140002080: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}

// ==================== 0x1400020a0: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}

// ==================== 0x140002250: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}

// ==================== 0x1400024b4: _onexit ====================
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

// ==================== 0x140002678: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x140002690: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}

// ==================== 0x1400026c0: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x140002b18: capture_previous_context ====================
struct _IMAGE_RUNTIME_FUNCTION_ENTRY *__fastcall capture_previous_context(PCONTEXT ContextRecord)
{
  ULONG64 Rip; // rsi
  int i; // edi
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *result; // rax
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
    result = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlVirtualUnwind(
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

// ==================== 0x140002db6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x140002dc2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x140002dce: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}

// ==================== 0x140002dda: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}

// ==================== 0x140002df2: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x140002e0a: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}

// ==================== 0x140002e16: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}

// ==================== 0x140002e22: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}

// ==================== 0x140002e46: __stdio_common_vfwprintf ====================
// attributes: thunk
int __cdecl _stdio_common_vfwprintf(
        unsigned __int64 Options,
        FILE *Stream,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vfwprintf(Options, Stream, Format, Locale, ArgList);
}

// ==================== 0x140002e52: __stdio_common_vsnwprintf_s ====================
// attributes: thunk
int __cdecl _stdio_common_vsnwprintf_s(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        size_t MaxCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return _o___stdio_common_vsnwprintf_s(Options, Buffer, BufferCount, MaxCount, Format, Locale, ArgList);
}

// ==================== 0x140002e6a: __stdio_common_vswprintf_s ====================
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

// ==================== 0x140002e8e: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}

// ==================== 0x140002ea6: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x140002ebe: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}

// ==================== 0x140002eca: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x140002ee2: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x140002ef0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x140002f08: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}

// ==================== 0x140002f14: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}

// ==================== 0x140002f44: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x140002f68: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x140002f74: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x140002f80: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x140002f98: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140002fa4: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x140002fb0: fwprintf ====================
int fwprintf(FILE *const Stream, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_printf_options();
  return _stdio_common_vfwprintf(*v4, Stream, Format, nullptr, va);
}

// ==================== 0x140002ffc: _vsnwprintf_s ====================
int __cdecl vsnwprintf_s(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const wchar_t *const Format,
        va_list ArgList)
{
  unsigned __int64 *v9; // rax
  int result; // eax

  v9 = _local_stdio_printf_options();
  result = _stdio_common_vsnwprintf_s(*v9, Buffer, BufferCount, MaxCount, Format, nullptr, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}

// ==================== 0x14000306c: _vsnwprintf ====================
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

// ==================== 0x1400030d4: vswprintf_s ====================
int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v8, Buffer, BufferCount, Format, nullptr, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}

// ==================== 0x1400068b8: StringCchCatW(wchar_t *,unsigned __int64,wchar_t const *) ====================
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

// ==================== 0x140006960: StringCchPrintfW(wchar_t *,unsigned __int64,wchar_t const *,...) ====================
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

// ==================== 0x14000704c: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x1400071fc: memcpy_s ====================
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

// ==================== 0x1400087a4: ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__QEAA_XZ(
        void **a1)
{
  void *v1; // rcx
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  if ( v1 != nullptr && !CloseHandle(v1) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v2, v3);
}

// ==================== 0x140008e88: `Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::Run'::`2'::<lambda_1>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall `Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::Run'::`2'::<lambda_1>::operator()(
        Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner **a1)
{
  _QWORD *v2; // rax
  RTL_SRWLOCK *v3; // rbx
  __m128i *v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rdi
  __m128i v12; // [rsp+20h] [rbp-30h] BYREF
  __m128i v13; // [rsp+30h] [rbp-20h]
  __int64 v14; // [rsp+40h] [rbp-10h]

  v12 = 0;
  v13 = 0;
  v14 = 0;
  v2 = operator new(0x10u);
  v2[1] = 0;
  v12.m128i_i64[0] = (__int64)v2;
  *v2 = &v12;
  v3 = (RTL_SRWLOCK *)((char *)*a1 + 88);
  AcquireSRWLockExclusive(v3);
  v4 = (__m128i *)((char *)*a1 + 96);
  if ( &v12 != v4 )
  {
    v5 = v12.m128i_i64[0];
    v12.m128i_i64[0] = v4->m128i_i64[0];
    v4->m128i_i64[0] = v5;
    if ( v12.m128i_i64[0] != 0 )
      *(_QWORD *)v12.m128i_i64[0] = &v12;
    if ( v4->m128i_i64[0] != 0 )
      *(_QWORD *)v4->m128i_i64[0] = v4;
    v6 = v12.m128i_i64[1];
    v12.m128i_i64[1] = v4->m128i_i64[1];
    v4->m128i_i64[1] = v6;
    v7 = v13.m128i_i64[0];
    v13.m128i_i64[0] = v4[1].m128i_i64[0];
    v4[1].m128i_i64[0] = v7;
    v8 = v13.m128i_i64[1];
    v13.m128i_i64[1] = v4[1].m128i_i64[1];
    v4[1].m128i_i64[1] = v8;
    v9 = v14;
    v14 = v4[2].m128i_i64[0];
    v4[2].m128i_i64[0] = v9;
  }
  if ( v3 != nullptr )
    ReleaseSRWLockExclusive(v3);
  v10 = v13.m128i_i64[1];
  v11 = v13.m128i_i64[1] + v14;
  while ( v10 != v11 )
    Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::CompleteSession(
      *a1,
      *(const Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion **)(v12.m128i_i64[1] + 8 * (v10++ & (v13.m128i_i64[0] - 1))));
  std::deque<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion>::~deque<Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion>((std::deque<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion, class std::allocator<struct Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::WorkerCompletion>> *)&v12);
}

// ==================== 0x14000acf0: wil_StagingConfig_LogFeatureProcessUsage ====================
void wil_StagingConfig_LogFeatureProcessUsage()
{
  ;
}

// ==================== 0x14000acfc: IsoProxyLogFormatted(wchar_t const *,bool,wchar_t const *,...) ====================
void IsoProxyLogFormatted(const wchar_t *a1, unsigned __int8 a2, const wchar_t *a3, ...)
{
  int v4; // edi
  FILE *v6; // rax
  wchar_t Buffer[1024]; // [rsp+40h] [rbp-828h] BYREF
  va_list va; // [rsp+888h] [rbp+20h] BYREF

  va_start(va, a3);
  v4 = a2;
  memset_0(Buffer, 0, sizeof(Buffer));
  if ( vsnwprintf_s(Buffer, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, a3, va) < 0 )
    _o_wcscpy_s(Buffer, 1024, L"<proxy diagnostic could not be formatted>");
  IsolationProxyTelemetry::DiagnosticMessage(a1, Buffer);
  v6 = o___acrt_iob_func_0(v4 + 1);
  fwprintf(v6, L"%ws\n", Buffer);
}

// ==================== 0x14000e0c0: swprintf_s<512>(wchar_t (&)[512],wchar_t const *,...) ====================
int swprintf_s<512>(wchar_t (*a1)[512], const wchar_t *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s((wchar_t *const)a1, 0x200u, a2, va);
}

// ==================== 0x14000e700: wmain ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall wmain(int a1, __int64 a2)
{
  void **v3; // rdi
  wchar_t *v4; // rax
  wchar_t *v5; // rbx
  LSTATUS v6; // eax
  bool v7; // sf
  HKEY v8; // rcx
  char v9; // r12
  char v10; // bl
  int v11; // r14d
  void **v12; // r13
  __int64 v13; // rsi
  int v14; // ebx
  _WORD *v15; // r9
  unsigned __int64 v16; // rdx
  __int64 v17; // rbx
  DWORD LastError; // eax
  DWORD v19; // eax
  DWORD v20; // eax
  HINSTANCE v22; // rdx
  IsoSession::ProxyStub::Detail *v23; // rcx
  int v24; // eax
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  int v27; // eax
  DWORD v28; // eax
  int phkResult; // [rsp+28h] [rbp-E0h]
  BOOL fPending[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  int pvData; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+5Ch] [rbp-ACh] BYREF
  int v34; // [rsp+60h] [rbp-A8h] BYREF
  int v35; // [rsp+64h] [rbp-A4h] BYREF
  int v36[4]; // [rsp+68h] [rbp-A0h] BYREF
  RTL_SRWLOCK v37; // [rsp+78h] [rbp-90h] BYREF
  int v38; // [rsp+84h] [rbp-84h]
  HANDLE pHandles[2]; // [rsp+88h] [rbp-80h] BYREF
  _QWORD *v40; // [rsp+98h] [rbp-70h]
  __int64 v41; // [rsp+A0h] [rbp-68h]
  __int64 v42; // [rsp+A8h] [rbp-60h]
  __int64 v43; // [rsp+B0h] [rbp-58h]
  __m128i v44; // [rsp+B8h] [rbp-50h]
  DWORD CurrentThreadId; // [rsp+C8h] [rbp-40h]
  __int64 v46; // [rsp+D0h] [rbp-38h]
  _QWORD v47[4]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v48; // [rsp+F8h] [rbp-10h]
  __int64 v49; // [rsp+100h] [rbp-8h]
  union _RTL_RUN_ONCE *v50; // [rsp+108h] [rbp+0h]
  int v51; // [rsp+110h] [rbp+8h]
  int v52; // [rsp+114h] [rbp+Ch]
  MSG Msg; // [rsp+118h] [rbp+10h] BYREF
  void *v54[2]; // [rsp+148h] [rbp+40h] BYREF
  unsigned __int64 v55; // [rsp+158h] [rbp+50h]
  unsigned __int64 v56; // [rsp+160h] [rbp+58h]
  CLSID pclsid; // [rsp+168h] [rbp+60h] BYREF
  wchar_t Filename[264]; // [rsp+178h] [rbp+70h] BYREF
  wchar_t SubKey[512]; // [rsp+388h] [rbp+280h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+7C0h] [rbp+6B8h]

  v3 = (void **)a1;
  memset_0(Filename, 0, 0x208u);
  if ( GetModuleFileNameW(nullptr, Filename, 0x104u) != 0 )
  {
    v4 = wcsrchr(Filename, 0x5Cu);
    if ( v4 != nullptr )
      v5 = v4 + 1;
    else
      v5 = Filename;
    memset_0(SubKey, 0, sizeof(SubKey));
    swprintf_s<512>(
      (wchar_t (*)[512])SubKey,
      L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Image File Execution Options\\%s",
      v5);
    hkey = nullptr;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hkey);
    v7 = v6 < 0;
    if ( v6 > 0 )
      v7 = true;
    v8 = hkey;
    if ( !v7 )
    {
      pvData = 0;
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"WaitForDebuggerPresent", 0x10u, nullptr, &pvData, &pcbData);
      if ( pvData != 0 )
      {
        while ( !IsDebuggerPresent() )
          Sleep(0x1F4u);
      }
      v8 = hkey;
    }
    if ( v8 != nullptr )
      RegCloseKey(v8);
  }
  *(_OWORD *)v54 = 0;
  v55 = 0;
  v56 = 7;
  LOWORD(v54[0]) = 0;
  v9 = 0;
  pclsid = 0;
  v10 = 0;
  LOBYTE(fPending[0]) = 0;
  v11 = 1;
  v12 = v3;
  if ( (__int64)v3 > 1 )
  {
    v13 = 1;
    while ( 1 )
    {
      v14 = v11 + 1;
      if ( (unsigned int)_o__wcsicmp(*(_QWORD *)(a2 + 8 * v13), L"--instance") == 0 && v14 < (int)v3 )
      {
        ++v11;
        ++v13;
        v15 = *(_WORD **)(a2 + 8 * v13);
        v16 = -1;
        do
          ++v16;
        while ( v15[v16] != 0 );
        if ( v16 > v56 )
        {
          ??$_Reallocate_for_V<lambda_1>_?1??assign_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__QEAAAEAV34_QEB_W_K_Z_PEB_W_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__AEAAAEAV01__KV<lambda_1>_?1??assign_01_QEAAAEAV01_QEB_W0_Z_PEB_W_Z(v54);
        }
        else
        {
          v3 = v54;
          if ( v56 > 7 )
            v3 = (void **)v54[0];
          v55 = v16;
          v17 = 2 * v16;
          memmove_0(v3, v15, 2 * v16);
          *(_WORD *)((char *)v3 + v17) = 0;
          LODWORD(v3) = (_DWORD)v12;
        }
        goto LABEL_33;
      }
      if ( (unsigned int)_o__wcsicmp(*(_QWORD *)(a2 + 8 * v13), L"--allow-test-signed") == 0 )
        break;
      if ( (unsigned int)_o__wcsicmp(*(_QWORD *)(a2 + 8 * v13), L"--proxy-clsid") != 0 || v14 >= (int)v3 )
        goto LABEL_33;
      ++v11;
      ++v13;
      if ( CLSIDFromString(*(LPCOLESTR *)(a2 + 8 * v13), &pclsid) < 0 )
      {
        IsoProxyLogFormatted(
          L"Error",
          1u,
          L"[IsolationProxy] Invalid --proxy-clsid value '%s'",
          *(_QWORD *)(a2 + 8 * v13));
        goto LABEL_33;
      }
      v10 = 1;
      LOBYTE(fPending[0]) = 1;
LABEL_34:
      ++v11;
      if ( ++v13 >= (__int64)v12 )
        goto LABEL_35;
    }
    v9 = 1;
LABEL_33:
    v10 = fPending[0];
    goto LABEL_34;
  }
LABEL_35:
  v34 = 1;
  if ( (unsigned int)SetProcessMitigationPolicy(2, &v34, 4) == 0 )
  {
    LastError = GetLastError();
    IsoProxyLogFormatted(
      L"Error",
      1u,
      L"[IsolationProxy] SetProcessMitigationPolicy(ProhibitDynamicCode) failed: %u",
      LastError);
  }
  v35 = 1;
  if ( (unsigned int)SetProcessMitigationPolicy(6, &v35, 4) == 0 )
  {
    v19 = GetLastError();
    IsoProxyLogFormatted(
      L"Error",
      1u,
      L"[IsolationProxy] SetProcessMitigationPolicy(DisableExtensionPoints) failed: %u",
      v19);
  }
  if ( v9 == 0 )
  {
    v36[0] = 1;
    if ( (unsigned int)SetProcessMitigationPolicy(8, v36, 4) == 0 )
    {
      v20 = GetLastError();
      IsoProxyLogFormatted(
        L"Error",
        1u,
        L"[IsolationProxy] SetProcessMitigationPolicy(MicrosoftSignedOnly) failed: %u",
        v20);
    }
  }
  if ( CoInitializeEx(nullptr, 2u) < 0 )
  {
    CoUninitialize();
LABEL_44:
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v54);
    return 1;
  }
  fPending[1] = false;
  if ( !__std_init_once_begin_initialize(&IsoSession::ProxyStub::Detail::g_initFlag, 0, &fPending[1], nullptr) )
    abort();
  if ( fPending[1] )
  {
    v50 = &IsoSession::ProxyStub::Detail::g_initFlag;
    v52 = 0;
    LODWORD(IsoSession::ProxyStub::Detail::g_initResult) = IsoSession::ProxyStub::Detail::LoadProxyStubOnce(
                                                             nullptr,
                                                             v22);
    v51 = 0;
    if ( !InitOnceComplete(&IsoSession::ProxyStub::Detail::g_initFlag, 0, nullptr) )
      _std_init_once_link_alternate_names_and_abort();
  }
  v24 = (int)IsoSession::ProxyStub::Detail::g_initResult;
  if ( (int)IsoSession::ProxyStub::Detail::g_initResult >= 0 )
    v24 = IsoSession::ProxyStub::Detail::EnsurePerApartmentRegistration(v23);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x9A,
      (unsigned int)"onecoreuap\\windows\\core\\isoenvbroker\\src\\proxy\\main.cpp",
      (const char *)(unsigned int)v24,
      phkResult);
  v38 = 1;
  v37.Ptr = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IComSessionProxyCallback>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  v37.Ptr = &Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::`vftable';
  pHandles[0] = nullptr;
  pHandles[1] = nullptr;
  v40 = nullptr;
  v41 = 0;
  v25 = operator new(0x50u);
  *v25 = v25;
  v25[1] = v25;
  v25[2] = v25;
  *((_WORD *)v25 + 12) = 257;
  v40 = v25;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  CurrentThreadId = 0;
  v46 = 0;
  memset(v47, 0, sizeof(v47));
  v48 = 0;
  v26 = operator new(0x10u);
  v26[1] = 0;
  v47[0] = v26;
  *v26 = v47;
  v49 = 0;
  v27 = Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::Initialize(
          (Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)&v37,
          (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v54,
          (const _GUID *)((unsigned __int64)&pclsid & -(__int64)(v10 != 0)));
  if ( v27 < 0 )
  {
    IsoProxyLogFormatted(L"Error", 1u, L"[IsolationProxy] Failed to initialize. hr=0x%08X", (unsigned int)v27);
    CoUninitialize();
    Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::~IsolationProxyRunner((Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)&v37);
    goto LABEL_44;
  }
  CurrentThreadId = GetCurrentThreadId();
  IsoProxyLogFormatted(
    L"Info",
    0,
    L"[IsolationProxy] Entering main event loop with message pump. dispatcher_tid=%lu",
    CurrentThreadId);
  hkey = (HKEY)&v37;
  while ( 1 )
  {
    v28 = MsgWaitForMultipleObjects(1u, pHandles, false, 0xFFFFFFFF, 0x1CFFu);
    if ( v28 == 0 )
      break;
    if ( v28 == 1 )
    {
      memset(&Msg, 0, sizeof(Msg));
      while ( PeekMessageW(&Msg, nullptr, 0, 0, 1u) )
      {
        if ( Msg.hwnd != nullptr || Msg.message != 32769 )
        {
          TranslateMessage(&Msg);
          DispatchMessageW(&Msg);
        }
        else
        {
          `Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::Run'::`2'::<lambda_1>::operator()((Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner **)&hkey);
        }
      }
    }
    else if ( v28 == -1 )
    {
      IsoProxyLogFormatted(L"Warning", 0, L"[IsolationProxy] MsgWaitForMultipleObjects failed. Exiting.");
      break;
    }
  }
  IsoProxyLogFormatted(L"Info", 0, L"[IsolationProxy] Shutting down.");
  `Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::Run'::`2'::<lambda_1>::operator()((Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner **)&hkey);
  Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::Cleanup(&v37);
  RoUninitialize();
  CoUninitialize();
  Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner::~IsolationProxyRunner((Windows::AI::IsolationSession::Internal::implementation::IsolationProxyRunner *)&v37);
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v54);
  return 0;
}

// ==================== 0x140017da4: wil_QueryFeatureState ====================
__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // ebx
  BOOL v9; // r14d
  unsigned int v10; // ebp
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v13; // edx
  unsigned __int16 v14; // cx
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  __int64 v17; // [rsp+38h] [rbp-40h] BYREF
  int v18; // [rsp+40h] [rbp-38h]

  v6 = 0;
  if ( a5 != nullptr )
    *a5 = 0;
  *a6 = 1;
  v16 = 0;
  v9 = a3 == 0;
  v10 = 0;
  v17 = 0;
  v18 = 0;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration == 0 )
  {
    ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
    if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress;
    if ( ProcAddress == nullptr )
    {
      v13 = -1073741511;
      goto LABEL_13;
    }
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))ProcAddress)(a2, v9, &v16, &v17);
  if ( v13 != 0 )
  {
    if ( v13 != 279 )
      goto LABEL_13;
    *(_DWORD *)(a1 + 16) = (v17 & 0x8000000000LL) != 0;
  }
  else
  {
    v14 = WORD2(v17);
    *(_DWORD *)a1 = (HIDWORD(v17) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v14) & 0x3F;
    *(_DWORD *)(a1 + 12) = v18;
    *(_DWORD *)(a1 + 8) = v14 >> 14;
    *(_DWORD *)(a1 + 20) = (v14 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v14 & 0x80) != 0;
  }
  v10 = 1;
LABEL_13:
  if ( a5 != nullptr )
  {
    LOBYTE(v6) = v13 != -2147483614;
    *a5 = v6;
  }
  return v10;
}

// ==================== 0x140017f10: wil_StagingConfig_LogStagedFeatureUsage ====================
HMODULE __fastcall wil_StagingConfig_LogStagedFeatureUsage(unsigned int a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rbx
  char v4; // di
  HMODULE result; // rax

  v3 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))g_wil_details_pfnLogStagedFeatureUsage;
  v4 = a3;
  if ( g_wil_details_pfnLogStagedFeatureUsage != 0 )
    goto LABEL_6;
  result = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr
    || (result = GetModuleHandleW(L"kernelbase.dll"),
        `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = result,
        result != nullptr) )
  {
    result = (HMODULE)GetProcAddress(result, "LogStagedFeatureUsage");
    v3 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result;
  }
  g_wil_details_pfnLogStagedFeatureUsage = (__int64)v3;
  if ( v3 != nullptr )
  {
LABEL_6:
    LOBYTE(a3) = v4;
    return (HMODULE)v3(a1, a2, a3);
  }
  return result;
}

// ==================== 0x140017fb4: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(__int64 a1, volatile signed __int32 *a2, int a3)
{
  int v6; // r8d
  unsigned __int32 v7; // eax
  BOOL v8; // ecx
  unsigned __int32 v9; // ett
  int v10; // edx
  signed __int32 v11; // eax
  int v12; // ebx
  char v13; // r9
  signed __int32 v14; // r8d
  signed __int32 v15; // ett
  signed __int32 v16; // eax
  BOOL v17; // edi
  unsigned int v18; // ecx
  char v19; // r9
  int v20; // edx
  int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // edx
  signed __int32 v24; // ett
  signed __int32 v25; // eax
  BOOL v26; // r14d
  unsigned int v27; // ecx
  char v28; // di
  int v29; // r9d
  unsigned int v30; // r9d
  unsigned int v31; // r8d
  signed __int32 v32; // ett

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
      goto LABEL_32;
    if ( a3 == 2 || a3 == 3 )
      goto LABEL_17;
    if ( a3 != 4 )
    {
      if ( a3 == 5 )
      {
LABEL_32:
        v16 = *a2;
        v17 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v18 = v16 | 1;
          v19 = v16;
          if ( ((v16 & 0x400000) != 0) != v17 )
          {
            if ( ((v18 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v18 >> 15) & 0x7F;
              v20 = 5;
              if ( a3 != 1 )
                v20 = 1;
              v18 = v16 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v20;
            }
            v21 = 0;
            if ( a3 == 5 )
              v21 = 0x400000;
            v18 = v18 & 0xFFBFFFFF | v21;
          }
          v22 = (v18 >> 15) & 0x7F;
          v23 = v22 + 1;
          if ( v22 + 1 > 0x7F || v23 < v22 )
          {
            v23 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v22;
          }
          v24 = v16;
          v16 = _InterlockedCompareExchange(a2, (v18 ^ (v23 << 15)) & 0x3F8000 ^ v18, v16);
        }
        while ( v24 != v16 );
        *(_DWORD *)a1 = (v19 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v6 = a3 - 320;
        if ( v6 >= 64 )
          goto LABEL_16;
        v7 = *((_DWORD *)a2 + 1);
        do
        {
          v8 = (v7 & 0x10) != 0 && ((v7 >> 5) & 0x3F) == v6;
          *(_DWORD *)(a1 + 16) = v8;
          v9 = v7;
          v7 = _InterlockedCompareExchange(
                 a2 + 1,
                 v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(32 * v6)) & 0x7E0 | 0x10,
                 v7);
        }
        while ( v9 != v7 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 12) = 0;
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v10 = 2;
          break;
        case 3:
          v10 = 8;
          break;
        case 6:
          v10 = 4;
          break;
        default:
          v10 = 16;
          break;
      }
      v11 = *a2;
      v12 = 1;
      do
      {
        v13 = v11;
        *(_DWORD *)(a1 + 16) = (v11 | v10) == v11;
        v14 = v11 | v10 | 1;
        if ( (v11 | v10) == v11 )
          v14 = v11 | v10;
        v15 = v11;
        v11 = _InterlockedCompareExchange(a2, v14, v11);
      }
      while ( v15 != v11 );
      if ( (v14 & 1) == 0 || (v13 & 1) != 0 )
        v12 = 0;
      *(_DWORD *)a1 = v12;
      return a1;
    }
  }
  v25 = *a2;
  v26 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v27 = v25 | 1;
    v28 = v25;
    if ( ((v25 & 0x4000) != 0) != v26 )
    {
      if ( ((v27 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v27 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v27 = v25 & 0xFFFFC01E | 1;
      }
      v29 = 0;
      if ( a3 == 4 )
        v29 = 0x4000;
      v27 = v27 & 0xFFFFBFFF | v29;
    }
    v30 = (v27 >> 5) & 0x1FF;
    v31 = v30 + 1;
    if ( v30 + 1 > 0x1FF || v31 < v30 )
    {
      LOWORD(v31) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v30;
    }
    v32 = v25;
    v25 = _InterlockedCompareExchange(a2, ((unsigned __int16)v27 ^ (unsigned __int16)(32 * v31)) & 0x3FE0 ^ v27, v25);
  }
  while ( v32 != v25 );
  *(_DWORD *)a1 = (v28 & 1) == 0;
  goto LABEL_58;
}

// ==================== 0x14001829c: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x140018344: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x14001a69c: _com_issue_errorex(long,IUnknown *,_GUID const &) ====================
void __fastcall __noreturn _com_issue_errorex(wil *this, IUnknown *a2, const _GUID *a3)
{
  unsigned int v3; // ebx
  int v4; // edx
  unsigned int v5; // eax
  void *v6; // rdx
  unsigned int v7; // r8d
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (unsigned int)this;
  RoOriginateError(this, 0, a3);
  v5 = wil::verify_hresult<long>((wil *)v3, v4);
  wil::details::in1diag3::Throw_Hr(retaddr, v6, v7, (const char *)v5, v8);
}

// ==================== 0x14001bdc0: `anonymous namespace'::SanitizeForTimingLineV2 ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall `anonymous namespace'::SanitizeForTimingLineV2(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int16 *v2; // rbx
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rax
  unsigned __int16 *v7; // rsi
  unsigned __int16 *v8; // rbx
  unsigned int v9; // r9d
  __int64 v10; // rdx
  __int128 *v11; // rax
  __int128 *p_Src; // rax
  __int128 Src; // [rsp+30h] [rbp-48h] BYREF
  __int128 v16; // [rsp+40h] [rbp-38h]

  try
  {
    v2 = a2;
    Src = 0;
    v4 = 0;
    *(_QWORD *)&v16 = 0;
    v5 = 7;
    *((_QWORD *)&v16 + 1) = 7;
    LOWORD(Src) = 0;
    v6 = *((_QWORD *)a2 + 2);
    if ( v6 > 7 )
    {
      ??$_Reallocate_grow_by_V<lambda_1>_?1??reserve_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__QEAAX_K_Z_$$V_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__AEAAAEAV01__KV<lambda_1>_?1??reserve_01_QEAAX0_Z__Z(&Src);
      v4 = 0;
      *(_QWORD *)&v16 = 0;
      v6 = *((_QWORD *)v2 + 2);
      v5 = *((_QWORD *)&v16 + 1);
    }
    if ( *((_QWORD *)v2 + 3) <= 7u )
    {
      v7 = v2;
    }
    else
    {
      v7 = *(unsigned __int16 **)v2;
      v2 = *(unsigned __int16 **)v2;
    }
    v8 = &v2[v6];
    while ( 1 )
    {
      if ( v7 == v8 )
      {
        *(_OWORD *)a1 = Src;
        *(_OWORD *)(a1 + 16) = v16;
        *(_QWORD *)&v16 = 0;
        *((_QWORD *)&v16 + 1) = 7;
        LOWORD(Src) = 0;
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&Src);
        return a1;
      }
      v9 = *v7;
      if ( v9 <= 0x3D && (v10 = 0x2400100000000000LL, _bittest64(&v10, (unsigned __int8)v9)) || v9 == 124 )
      {
        if ( v4 >= v5 )
        {
LABEL_20:
          ??$_Reallocate_grow_by_V<lambda_1>_?1??push_back_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__QEAAX_W_Z__W_?$basic_string__WU?$char_traits__W_std__V?$allocator__W_2__std__AEAAAEAV01__KV<lambda_1>_?1??push_back_01_QEAAX_W_Z__W_Z(&Src);
          goto LABEL_21;
        }
        *(_QWORD *)&v16 = v4 + 1;
        p_Src = &Src;
        if ( v5 > 7 )
          p_Src = (__int128 *)Src;
        *(_DWORD *)((char *)p_Src + 2 * v4) = 95;
      }
      else
      {
        if ( v4 >= v5 )
          goto LABEL_20;
        *(_QWORD *)&v16 = v4 + 1;
        v11 = &Src;
        if ( v5 > 7 )
          v11 = (__int128 *)Src;
        *((_WORD *)v11 + v4) = v9;
        *((_WORD *)v11 + v4 + 1) = 0;
      }
LABEL_21:
      ++v7;
      v5 = *((_QWORD *)&v16 + 1);
      v4 = v16;
    }
  }
  catch ( ... )
  {
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 7;
    *(_WORD *)a1 = 0;
    return a1;
  }
}

// ==================== 0x14001d4f0: _alloca_probe ====================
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

// ==================== 0x14001d544: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x14001d550: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x14001d55c: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x14001d5d0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

