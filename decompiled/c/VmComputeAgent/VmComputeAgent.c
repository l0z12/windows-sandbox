// Binary: VmComputeAgent.exe
// Group:  VmComputeAgent.c
// Functions: 239

// ==================== 0x140004100: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x140004124: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140004134: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140004150: initialize_msvcrt_compatibility ====================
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

// ==================== 0x140004180: pre_c_initialization ====================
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
  JUMPOUT(0x140004220LL);
}

// ==================== 0x140004230: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}

// ==================== 0x140004250: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}

// ==================== 0x140004400: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}

// ==================== 0x140004420: __dyn_tls_init ====================
void __fastcall _dyn_tls_init(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall **i)(); // rbx

  if ( a2 == 2 )
  {
    v2 = (unsigned int)tls_index;
    v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_BYTE *)(v3 + 16) != 1 )
    {
      *(_BYTE *)(v3 + 16) = 1;
      for ( i = &off_1401254E0; i != (__int64 (__fastcall **)())&unk_1401254E8; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}

// ==================== 0x140004534: __ArrayUnwind(void *,unsigned __int64,unsigned __int64,void (*)(void *)) ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}

// ==================== 0x1400047ac: _onexit ====================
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

// ==================== 0x140004a48: __report_rangecheckfailure ====================
void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8);
}

// ==================== 0x140004a64: __report_securityfailure ====================
void __fastcall __noreturn _report_securityfailure(unsigned int a1)
{
  DWORD64 retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(v2);
  capture_current_context(&GS_ContextRecord);
  GS_ContextRecord.Rip = retaddr;
  GS_ContextRecord.Rsp = (DWORD64)&v2;
  qword_140173610 = retaddr;
  GS_ExceptionRecord = -1073740791;
  dword_140173604 = 1;
  dword_140173618 = 1;
  unk_140173620 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&GS_ExceptionPointers);
}

// ==================== 0x140004b08: capture_current_context ====================
struct _RUNTIME_FUNCTION *__fastcall capture_current_context(PCONTEXT ContextRecord)
{
  ULONG64 Rip; // rdi
  struct _RUNTIME_FUNCTION *result; // rax
  unsigned __int64 ImageBase; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+58h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+60h] [rbp+18h] BYREF

  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
  if ( result != nullptr )
    return (struct _RUNTIME_FUNCTION *)RtlVirtualUnwind(
                                         0,
                                         ImageBase,
                                         Rip,
                                         result,
                                         ContextRecord,
                                         &HandlerData,
                                         &EstablisherFrame,
                                         nullptr);
  return result;
}

// ==================== 0x140004b8c: capture_previous_context ====================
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

// ==================== 0x140004cd0: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x140004ce8: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}

// ==================== 0x140004d20: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x14000522c: __castguard_slow_path_check_fastfail ====================
unsigned __int64 __fastcall _castguard_slow_path_check_fastfail(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 result; // rax

  result = a1 - a2 - (_QWORD)&_CastGuardVftablesStart - 128;
  if ( result > a3 )
  {
    result = &_CastGuardVftablesEnd - &off_14013BC80;
    if ( a1 - (__int64)&off_14013BC80 <= (unsigned __int64)(&_CastGuardVftablesEnd - &off_14013BC80) )
      __fastfail(0x41u);
  }
  return result;
}

// ==================== 0x140005276: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x140005282: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x14000528e: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}

// ==================== 0x14000529a: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}

// ==================== 0x1400052b2: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x1400052be: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x1400052ca: ___lc_codepage_func ====================
// attributes: thunk
unsigned int __cdecl __lc_codepage_func()
{
  return _o____lc_codepage_func();
}

// ==================== 0x1400052fa: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}

// ==================== 0x140005306: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}

// ==================== 0x140005312: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}

// ==================== 0x140005342: __stdio_common_vsnwprintf_s ====================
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

// ==================== 0x140005366: __stdio_common_vswprintf_s ====================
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

// ==================== 0x14000537e: _calloc_base ====================
// attributes: thunk
void *__cdecl calloc_base(size_t Count, size_t Size)
{
  return _o__calloc_base(Count, Size);
}

// ==================== 0x140005396: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}

// ==================== 0x1400053ae: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x1400053ba: _dclass ====================
// attributes: thunk
__int16 __cdecl dclass(double X)
{
  return _dclass(X);
}

// ==================== 0x1400053de: _free_base ====================
// attributes: thunk
void __cdecl free_base(void *Block)
{
  _o__free_base(Block);
}

// ==================== 0x1400053ea: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}

// ==================== 0x140005402: _Getmonths ====================
// attributes: thunk
char *__cdecl Getmonths()
{
  return _o__Getmonths();
}

// ==================== 0x14000541a: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x140005432: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x14000544a: _malloc_base ====================
// attributes: thunk
void *__cdecl malloc_base(size_t Size)
{
  return _malloc_base(Size);
}

// ==================== 0x140005460: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x140005484: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}

// ==================== 0x140005490: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}

// ==================== 0x1400054b4: _Strftime ====================
// attributes: thunk
size_t __cdecl Strftime(char *Buffer, size_t Max_size, const char *Format, const struct tm *Timeptr, void *Lc_time_arg)
{
  return _Strftime(Buffer, Max_size, Format, Timeptr, Lc_time_arg);
}

// ==================== 0x1400054d8: _W_Gettnames ====================
// attributes: thunk
void *__cdecl W_Gettnames()
{
  return _W_Gettnames();
}

// ==================== 0x1400054e4: _wcsdup ====================
// attributes: thunk
wchar_t *__cdecl wcsdup(const wchar_t *String)
{
  return _o__wcsdup(String);
}

// ==================== 0x1400054f0: _Wcsftime ====================
// attributes: thunk
size_t __cdecl Wcsftime(
        wchar_t *Buffer,
        size_t Max_size,
        const wchar_t *Format,
        const struct tm *Timeptr,
        void *Lc_time_arg)
{
  return _Wcsftime(Buffer, Max_size, Format, Timeptr, Lc_time_arg);
}

// ==================== 0x1400054fc: abort ====================
// attributes: thunk
void __cdecl __noreturn abort()
{
  __imp_abort();
}

// ==================== 0x14000552c: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x140005550: isspace ====================
// attributes: thunk
int __cdecl isspace(int C)
{
  return _o_isspace(C);
}

// ==================== 0x14000555c: isupper ====================
// attributes: thunk
int __cdecl isupper(int C)
{
  return _o_isupper(C);
}

// ==================== 0x14000558c: strtod ====================
// attributes: thunk
double __cdecl strtod(const char *String, char **EndPtr)
{
  return __imp_strtod(String, EndPtr);
}

// ==================== 0x140005598: strtof ====================
// attributes: thunk
float __cdecl strtof(const char *String, char **EndPtr)
{
  return __imp_strtof(String, EndPtr);
}

// ==================== 0x1400055b0: tolower ====================
// attributes: thunk
int __cdecl tolower(int C)
{
  return _o_tolower(C);
}

// ==================== 0x1400055c8: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x1400055d4: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x1400055e0: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x1400055ec: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x1400055f8: _vsnwprintf_s ====================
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

// ==================== 0x140005668: _vsnwprintf ====================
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

// ==================== 0x1400056d0: vswprintf_s ====================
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

// ==================== 0x140005734: _vscwprintf ====================
int __cdecl vscwprintf(const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v4; // rax
  int result; // eax

  v4 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v4 | 2, nullptr, 0, Format, nullptr, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}

// ==================== 0x140005784: sprintf_s ====================
int sprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = o___stdio_common_vsprintf_s_0(*v6, Buffer, BufferCount, Format, 0, (__int64 *)va);
  if ( result < 0 )
    return -1;
  return result;
}

// ==================== 0x140006010: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x140006040: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x140006070: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x1400060f0: <lambda_c79bbec46348da9366b3cfee12cf15ba>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_c79bbec46348da9366b3cfee12cf15ba>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(
         &`ComputeService::Diagnostics::TraceProvider::Instance'::`2'::wrapper,
         1u,
         &fPending,
         &Context)
    && fPending == 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  }
}

// ==================== 0x140006170: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x140006210: <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(void *) ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}

// ==================== 0x14000741c: swprintf_s<10>(ushort (&)[10],ushort const *,...) ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}

// ==================== 0x14000d1dc: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v5; // r10
  unsigned __int16 *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // r8
  unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  char *v12; // r11
  unsigned __int16 v13; // r8
  unsigned __int16 *v14; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v5 = a2;
    v6 = a1;
    do
    {
      if ( *v6 == 0 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 != 0 );
    v7 = v5 == 0 ? 0x80070057 : 0;
    v8 = (a2 - v5) & -(__int64)(v5 != 0);
    if ( v5 != 0 )
    {
      v9 = &a1[v8];
      v10 = a2 - v8;
      if ( a2 != v8 )
      {
        v11 = 2147483646;
        v12 = (char *)(a3 - (char *)v9);
        do
        {
          if ( v11 == 0 )
            break;
          v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
          if ( v13 == 0 )
            break;
          *v9 = v13;
          --v11;
          ++v9;
          --v10;
        }
        while ( v10 != 0 );
      }
      v14 = v9 - 1;
      if ( v10 != 0 )
        v14 = v9;
      v7 = v10 == 0 ? 0x8007007A : 0;
      *v14 = 0;
    }
  }
  return v7;
}

// ==================== 0x14000d2b0: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x14000dbf8: VmlDebugSetDefaultTraceFilter(void) ====================
void __fastcall VmlDebugSetDefaultTraceFilter()
{
  _QWORD *v0; // rdi
  __int64 *v1; // rdx
  volatile __int64 *v2; // rcx
  __int64 i; // r8
  __int64 v4; // rax
  int j; // ebx
  DWORD pcbData; // [rsp+48h] [rbp+7h] BYREF
  int pvData; // [rsp+4Ch] [rbp+Bh] BYREF
  HKEY hkey; // [rsp+50h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+58h] [rbp+17h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v11; // [rsp+68h] [rbp+27h] BYREF
  WCHAR Value[12]; // [rsp+70h] [rbp+2Fh] BYREF

  v0 = &g_TraceEnabled;
  g_TraceLevel = 2;
  v1 = (__int64 *)&unk_1401276C0;
  v2 = (volatile __int64 *)&g_TraceEnabled;
  for ( i = 32; i != 0; --i )
  {
    v4 = *v1++;
    _InterlockedExchange64(v2++, v4);
  }
  hKey = nullptr;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
         0,
         0x20019u,
         &hKey) == 0 )
  {
    pvData = 0;
    v11 = 0;
    hkey = nullptr;
    if ( RegOpenKeyExW(hKey, L"VML", 0, 0x20019u, &hkey) == 0 )
    {
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"TraceFlags", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"StopLevel", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"DebugBreakEnabled", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      if ( RegGetValueW(hkey, nullptr, L"TraceLevel", 0x10u, nullptr, &pvData, &pcbData) == 0 )
        g_TraceLevel = pvData;
      phkResult = nullptr;
      if ( RegOpenKeyExW(hkey, L"TraceLevelsEnabled", 0, 0x20019u, &phkResult) == 0 )
      {
        for ( j = 0; j < 32; ++j )
        {
          swprintf_s<10>(Value, L"Trace%i", (unsigned int)j);
          pcbData = 8;
          if ( RegGetValueW(phkResult, nullptr, Value, 0x40u, nullptr, &v11, &pcbData) == 0 )
            *v0 = v11;
          ++v0;
        }
      }
      if ( phkResult != nullptr )
        RegCloseKey(phkResult);
    }
    pcbData = 4;
    RegGetValueW(hKey, nullptr, L"ClientAssertMask", 0x10u, nullptr, &pvData, &pcbData);
    if ( hkey != nullptr )
      RegCloseKey(hkey);
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}

// ==================== 0x14000e93c: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  DWORD LastError; // ebp
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9DD,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v6);
    SetLastError(LastError);
  }
  *a1 = a2;
}

// ==================== 0x14000ecf0: VmlDebugTrace ====================
void VmlDebugTrace(unsigned __int16 a1, const wchar_t *a2, ...)
{
  DWORD LastError; // esi
  wchar_t *v4; // rbx
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, a2);
  LastError = GetLastError();
  if ( (a1 & 0x800) == 0 && (a1 & 0xC000u) <= 0x4000 && (unsigned int)VmlpDebugTraceCaptureStackTrace() != 0 )
    a1 |= 0x800u;
  v4 = (wchar_t *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 560LL);
  vsnwprintf_s(v4, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, a2, va);
  ((void (__fastcall *)(_QWORD, wchar_t *))g_TraceOutput)(a1, v4);
  SetLastError(LastError);
}

// ==================== 0x14000edc0: VmlDebugTraceWithError ====================
void VmlDebugTraceWithError(unsigned __int16 a1, __int64 a2, DWORD a3, ...)
{
  DWORD LastError; // r14d
  wchar_t *v6; // rax
  wchar_t *v7; // rdi
  WCHAR *v8; // rax
  WCHAR *v9; // rbx
  DWORD v10; // eax
  __int64 v11; // rcx
  va_list *Arguments; // [rsp+30h] [rbp-78h]
  va_list va; // [rsp+C8h] [rbp+20h] BYREF

  va_start(va, a3);
  LastError = GetLastError();
  v6 = (wchar_t *)malloc(0x810u);
  v7 = v6;
  if ( v6 != nullptr )
  {
    *(_DWORD *)v6 = 56797;
    v7 = v6 + 8;
  }
  v8 = (WCHAR *)malloc(0x810u);
  v9 = v8;
  if ( v8 != nullptr )
  {
    *(_DWORD *)v8 = 56797;
    v9 = v8 + 8;
  }
  vsnwprintf_s(v7, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, *(const wchar_t *const *)a2, va);
  v10 = FormatMessageW(0x1000u, nullptr, a3, 0, v9, 0x400u, nullptr);
  if ( v10 != 0 )
  {
    if ( v10 - 3 <= 0x3FC )
    {
      v11 = v10 - 2;
      if ( v9[v11] == 13 && v9[v10 - 1] == 10 )
        v9[v11] = 0;
    }
  }
  else
  {
    _o_wcscpy_s(v9, 1024, L"unknown error");
  }
  LODWORD(Arguments) = a3;
  VmlDebugTrace(
    a1,
    L"[%hs()@%d] %ls: %ls (0x%08x)\n",
    *(_QWORD *)(a2 + 8),
    *(unsigned int *)(a2 + 16),
    v7,
    v9,
    Arguments);
  if ( v7 != nullptr && *((_DWORD *)v7 - 4) == 56797 )
    free(v7 - 8);
  if ( v9 != nullptr && *((_DWORD *)v9 - 4) == 56797 )
    free(v9 - 8);
  SetLastError(LastError);
}

// ==================== 0x14000efb8: VmlIsDebugTraceEnabled ====================
__int64 __fastcall VmlIsDebugTraceEnabled(unsigned __int16 a1)
{
  __int64 v1; // rdx

  v1 = g_TraceEnabled[(a1 >> 5) & 0x1F];
  if ( _bittest64(&v1, a1 & 0x1F)
    && g_TraceEventEnabled != nullptr
    && ((unsigned __int16)(a1 >> 14) <= g_TraceLevel || (a1 & 0x1000) != 0 || (a1 & 0x2000) != 0) )
  {
    return (unsigned __int8)((__int64 (*)(void))g_TraceEventEnabled)();
  }
  else
  {
    return 0;
  }
}

// ==================== 0x14000f030: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer;
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}

// ==================== 0x14000f080: memcpy_s ====================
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

// ==================== 0x14000f11c: wil_QueryFeatureState ====================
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
  int v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0;
  if ( a5 != nullptr )
    *a5 = 0;
  *a6 = 1;
  v18 = 0;
  v9 = a3 == 0;
  v10 = 0;
  v16 = 0;
  v17 = 0;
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
  v13 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))ProcAddress)(a2, v9, &v18, &v16);
  if ( v13 != 0 )
  {
    if ( v13 != 279 )
      goto LABEL_13;
    *(_DWORD *)(a1 + 16) = (v16 & 0x8000000000LL) != 0;
  }
  else
  {
    v14 = WORD2(v16);
    *(_DWORD *)a1 = (HIDWORD(v16) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v14) & 0x3F;
    *(_DWORD *)(a1 + 12) = v17;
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

// ==================== 0x14000f290: wil_StagingConfig_LogStagedFeatureUsage ====================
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

// ==================== 0x14000f334: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x14000f3dc: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x140012ea8: ??$FromJsonValue@U_GUID@@UHvSocketServiceConfig@HvSocket@Schema@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UHvSocketServiceConfig@HvSocket@Schema@@@std@@@std@@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@U_GUID@@UHvSocketServiceConfig@HvSocket@Schema@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UHvSocketServiceConfig@HvSocket@Schema@@@std@@@std@@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall ??$FromJsonValue_U_GUID__UHvSocketServiceConfig_HvSocket_Schema__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UHvSocketServiceConfig_HvSocket_Schema___std___std__$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_U_GUID__UHvSocketServiceConfig_HvSocket_Schema__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UHvSocketServiceConfig_HvSocket_Schema___std___std___std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::JsonParser *this,
        std::_Tree<class std::_Tmap_traits<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>, 0>> *a2,
        Marshal::UnmarshalContext *a3)
{
  char v7; // r15
  bool i; // al
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 inserted; // rbx
  __int64 v12; // rsi
  _OWORD *v13; // rdi
  __int64 v14; // rax
  __int64 **v15; // rcx
  __int64 j; // rcx
  __int64 *k; // rcx
  __int64 v18; // rdi
  __int64 v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __m128i v22; // [rsp+60h] [rbp-A0h]
  __int128 v23; // [rsp+70h] [rbp-90h]
  std::_Tree<class std::_Tmap_traits<_GUID, struct Schema::HvSocket::HvSocketServiceConfig, struct Marshal::GuidLess, class std::allocator<struct std::pair<_GUID const, struct Schema::HvSocket::HvSocketServiceConfig>>, 0>> *v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int128 v26; // [rsp+90h] [rbp-70h]
  __int128 v27; // [rsp+A0h] [rbp-60h]
  __int128 Buf1; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v29[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v30; // [rsp+D0h] [rbp-30h]
  unsigned __int64 v31; // [rsp+D8h] [rbp-28h]
  _QWORD v32[3]; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v33; // [rsp+F8h] [rbp-8h]

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::clear(a2);
  v7 = 1;
  for ( i = Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9);
        i;
        i = Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) )
  {
    Marshal::JsonParser::ParseObjectKey(this);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
      (Marshal::JsonParser *)((char *)this + 32));
    v9 = v29;
    if ( v31 > 7 )
      v9 = (_QWORD *)v29[0];
    v22.m128i_i64[0] = (__int64)v9;
    v22.m128i_i64[1] = v30;
    v32[1] = *((_QWORD *)a3 + 1);
    v32[2] = a3;
    v32[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v33 = v22;
    Buf1 = 0;
    v10 = v29;
    if ( v31 > 7 )
      v10 = (_QWORD *)v29[0];
    *(_QWORD *)&v23 = v10;
    *((_QWORD *)&v23 + 1) = v30;
    *(__int128 *)v19 = v23;
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<_GUID,>(v19, &Buf1, v32) == 0 )
      goto LABEL_28;
    std::_Tree<std::_Tmap_traits<_GUID,Schema::HvSocket::HvSocketServiceConfig,Marshal::GuidLess,std::allocator<std::pair<_GUID const,Schema::HvSocket::HvSocketServiceConfig>>,0>>::_Find_lower_bound<_GUID>(
      a2,
      v20,
      &Buf1);
    inserted = v21;
    if ( *(_BYTE *)(v21 + 25) != 0 || memcmp_0(&Buf1, (const void *)(v21 + 32), 0x10u) < 0 )
    {
      if ( *((_QWORD *)a2 + 1) == 0x222222222222222LL )
        std::_Throw_tree_length_error();
      v12 = *(_QWORD *)a2;
      v24 = a2;
      v25 = 0;
      v13 = operator new(0x78u);
      v13[2] = Buf1;
      memset_0(v13 + 3, 0, 0x48u);
      *((_QWORD *)v13 + 8) = 0;
      *((_QWORD *)v13 + 9) = 7;
      *((_WORD *)v13 + 24) = 0;
      v13[5] = 0;
      *((_QWORD *)v13 + 12) = 0;
      *((_QWORD *)v13 + 13) = 7;
      *((_WORD *)v13 + 40) = 0;
      *((_WORD *)v13 + 56) = 0;
      *(_QWORD *)v13 = v12;
      *((_QWORD *)v13 + 1) = v12;
      *((_QWORD *)v13 + 2) = v12;
      *((_WORD *)v13 + 12) = 0;
      v25 = 0;
      *(__m128i *)v19 = *(__m128i *)v20;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>>>::_Insert_node(
                   a2,
                   v19,
                   v13);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    {
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v32, (Marshal::UnmarshalError)16);
      goto LABEL_28;
    }
    *(_QWORD *)&v26 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring,bool,bool>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *((_QWORD *)&v26 + 1) = &unk_140168BF8;
    *(_QWORD *)&v27 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring,bool,bool>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *((_QWORD *)&v27 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *(__int128 *)v19 = v26;
    *(__int128 *)v20 = v27;
    if ( (unsigned __int8)Marshal::Details::ObjectFromJson(this, (__int64)v20, (__int64)v19) == 0 )
    {
      v14 = inserted;
      v15 = *(__int64 ***)(inserted + 16);
      if ( *((_BYTE *)v15 + 25) != 0 )
      {
        for ( j = *(_QWORD *)(inserted + 8); *(_BYTE *)(j + 25) == 0 && v14 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
          v14 = j;
      }
      else
      {
        for ( k = *v15; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
          ;
      }
      v18 = std::_Tree_val<std::_Tree_simple_types<std::pair<TransportIoContext * const,std::shared_ptr<TransportIoContext>>>>::_Extract(
              a2,
              inserted);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v18 + 80));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v18 + 48));
      operator delete((void *)v18, 0x78u);
LABEL_28:
      v7 = 0;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  }
  return v7;
}

// ==================== 0x1400198a8: ??$ToJsonValue@U_GUID@@UHvSocketServiceConfig@HvSocket@Schema@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UHvSocketServiceConfig@HvSocket@Schema@@@std@@@std@@$$V$$Z$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$map@U_GUID@@UHvSocketServiceConfig@HvSocket@Schema@@UGuidLess@Marshal@@V?$allocator@U?$pair@$$CBU_GUID@@UHvSocketServiceConfig@HvSocket@Schema@@@std@@@std@@@std@@AEBVMarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=1
bool __fastcall ??$ToJsonValue_U_GUID__UHvSocketServiceConfig_HvSocket_Schema__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UHvSocketServiceConfig_HvSocket_Schema___std___std__$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_U_GUID__UHvSocketServiceConfig_HvSocket_Schema__UGuidLess_Marshal__V?$allocator_U?$pair_$$CBU_GUID__UHvSocketServiceConfig_HvSocket_Schema___std___std___std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        _BYTE *a1,
        __int64 ***a2,
        int a3)
{
  _QWORD *v6; // rcx
  unsigned __int64 v7; // r9
  __int64 *v8; // rbx
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 **v16; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rdx
  __m128i v23; // [rsp+40h] [rbp-51h] BYREF
  __m128i v24; // [rsp+50h] [rbp-41h]
  __m128i v25; // [rsp+60h] [rbp-31h]
  __m128i v26; // [rsp+70h] [rbp-21h]
  _QWORD v27[2]; // [rsp+80h] [rbp-11h] BYREF
  __m128i v28[5]; // [rsp+90h] [rbp-1h] BYREF

  v6 = *(_QWORD **)a1;
  v7 = v6[2];
  if ( v7 >= v6[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v6);
  }
  else
  {
    v6[2] = v7 + 1;
    if ( v6[3] > 7u )
      v6 = (_QWORD *)*v6;
    *(_DWORD *)((char *)v6 + 2 * v7) = 123;
  }
  a1[8] = 1;
  v8 = **a2;
  while ( *((_BYTE *)v8 + 25) == 0 )
  {
    if ( a1[8] == 0 )
    {
      v9 = *(_QWORD **)a1;
      v10 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
      if ( v10 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v9);
      }
      else
      {
        v9[2] = v10 + 1;
        if ( v9[3] > 7u )
          v9 = (_QWORD *)*v9;
        *(_DWORD *)((char *)v9 + 2 * v10) = 44;
      }
    }
    a1[8] = 0;
    v11 = (_QWORD *)Marshal::ToSimpleValue((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
    v12 = v11;
    if ( v11[3] > 7u )
      v12 = (_QWORD *)*v11;
    v13 = v11[2];
    v24.m128i_i64[0] = (__int64)v12;
    v24.m128i_i64[1] = v13;
    v23 = v24;
    Marshal::JsonWriter::WriteValue(a1, &v23);
    v14 = *(_QWORD **)a1;
    v15 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
    if ( v15 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
    {
      std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v14);
    }
    else
    {
      v14[2] = v15 + 1;
      if ( v14[3] > 7u )
        v14 = (_QWORD *)*v14;
      *(_DWORD *)((char *)v14 + 2 * v15) = 58;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
    v25.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring,bool,bool>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v25.m128i_i64[1] = (__int64)&unk_140168BF8;
    v26.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,std::wstring,bool,bool>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v26.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v23 = v25;
    v28[0] = v26;
    v27[0] = &Schema::HvSocket::HvSocketServiceConfig_FieldData;
    v27[1] = &Schema::HvSocket::HvSocketServiceConfig_ClassData;
    Marshal::Details::ObjectToJson((_DWORD)a1, (_DWORD)v8 + 48, a3, (unsigned int)v27, (__int64)v28, (__int64)&v23);
    v16 = (__int64 **)v8[2];
    if ( *((_BYTE *)v16 + 25) != 0 )
    {
      for ( i = (__int64 *)v8[1]; *((_BYTE *)i + 25) == 0 && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v8 = i;
      v8 = i;
    }
    else
    {
      v8 = (__int64 *)v8[2];
      for ( j = *v16; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v8 = j;
    }
  }
  v19 = *(_QWORD **)a1;
  v20 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v20 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v19);
  }
  else
  {
    v19[2] = v20 + 1;
    if ( v19[3] > 7u )
      v19 = (_QWORD *)*v19;
    *(_DWORD *)((char *)v19 + 2 * v20) = 125;
  }
  a1[8] = 0;
  return a2[1] != nullptr;
}

// ==================== 0x14002900c: ??$emplace_back@$$V@?$vector@UObjectDirectory@Definition@Containers@Schema@@V?$allocator@UObjectDirectory@Definition@Containers@Schema@@@std@@@std@@QEAA?A_TXZ ====================
Schema::Containers::Definition::ObjectDirectory *__fastcall std::vector<Schema::Containers::Definition::ObjectDirectory>::emplace_back<>(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 == *(_QWORD *)(a1 + 16) )
    return std::vector<Schema::Containers::Definition::ObjectDirectory>::_Emplace_reallocate<>(
             (std::vector<Schema::Containers::Definition::ObjectDirectory, class std::allocator<Schema::Containers::Definition::ObjectDirectory>> *)a1,
             *(Schema::Containers::Definition::ObjectDirectory *const *)(a1 + 8));
  memset_0(*(void **)(a1 + 8), 0, 0x78u);
  *(_QWORD *)(v1 + 24) = 7;
  *(_QWORD *)(v1 + 56) = 7;
  *(_QWORD *)(v1 + 48) = 0;
  *(_WORD *)(v1 + 32) = 0;
  *(_DWORD *)(v1 + 64) = 0;
  *(_QWORD *)(v1 + 72) = 0;
  *(_QWORD *)(v1 + 80) = 0;
  *(_QWORD *)(v1 + 88) = 0;
  *(_QWORD *)(v1 + 96) = 0;
  *(_QWORD *)(v1 + 104) = 0;
  *(_QWORD *)(v1 + 112) = 0;
  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v3 + 120;
  return (Schema::Containers::Definition::ObjectDirectory *)v3;
}

// ==================== 0x140029094: ??$emplace_back@$$V@?$vector@UObjectSymlink@Definition@Containers@Schema@@V?$allocator@UObjectSymlink@Definition@Containers@Schema@@@std@@@std@@QEAA?A_TXZ ====================
struct Schema::Containers::Definition::ObjectSymlink *__fastcall std::vector<Schema::Containers::Definition::ObjectSymlink>::emplace_back<>(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 == *(_QWORD *)(a1 + 16) )
    return std::vector<Schema::Containers::Definition::ObjectSymlink>::_Emplace_reallocate<>(
             (std::vector<struct Schema::Containers::Definition::ObjectSymlink, class std::allocator<struct Schema::Containers::Definition::ObjectSymlink>> *)a1,
             *(struct Schema::Containers::Definition::ObjectSymlink *const *)(a1 + 8));
  memset_0(*(void **)(a1 + 8), 0, 0x70u);
  *(_QWORD *)(v1 + 24) = 7;
  *(_QWORD *)(v1 + 56) = 7;
  *(_QWORD *)(v1 + 48) = 0;
  *(_WORD *)(v1 + 32) = 0;
  *(_DWORD *)(v1 + 64) = 0;
  *(_OWORD *)(v1 + 72) = 0;
  *(_QWORD *)(v1 + 96) = 7;
  *(_QWORD *)(v1 + 88) = 0;
  *(_WORD *)(v1 + 72) = 0;
  *(_DWORD *)(v1 + 104) = 0;
  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v3 + 112;
  return (struct Schema::Containers::Definition::ObjectSymlink *)v3;
}

// ==================== 0x140029118: ??$emplace_back@$$V@?$vector@URegistryLayer@Definition@Containers@Schema@@V?$allocator@URegistryLayer@Definition@Containers@Schema@@@std@@@std@@QEAA?A_TXZ ====================
struct Schema::Containers::Definition::RegistryLayer *__fastcall std::vector<Schema::Containers::Definition::RegistryLayer>::emplace_back<>(
        std::vector<struct Schema::Containers::Definition::RegistryLayer, class std::allocator<struct Schema::Containers::Definition::RegistryLayer>> *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx

  v1 = *((_QWORD *)a1 + 1);
  if ( v1 == *((_QWORD *)a1 + 2) )
    return std::vector<Schema::Containers::Definition::RegistryLayer>::_Emplace_reallocate<>(
             a1,
             (struct Schema::Containers::Definition::RegistryLayer *const)v1);
  *(_OWORD *)(v1 + 48) = 0;
  *(_WORD *)(v1 + 85) = 0;
  *(_BYTE *)(v1 + 87) = 0;
  *(_OWORD *)v1 = 0;
  *(_QWORD *)(v1 + 16) = 0;
  *(_QWORD *)(v1 + 24) = 7;
  *(_WORD *)v1 = 0;
  *(_OWORD *)(v1 + 32) = 0;
  *(_QWORD *)(v1 + 56) = 7;
  *(_QWORD *)(v1 + 48) = 0;
  *(_WORD *)(v1 + 32) = 0;
  *(_OWORD *)(v1 + 64) = 0;
  *(_DWORD *)(v1 + 80) = 0;
  *(_BYTE *)(v1 + 84) = 0;
  *(_QWORD *)(v1 + 88) = 0;
  v2 = *((_QWORD *)a1 + 1);
  *((_QWORD *)a1 + 1) = v2 + 96;
  return (struct Schema::Containers::Definition::RegistryLayer *)v2;
}

// ==================== 0x140029194: ??$emplace_back@$$V@?$vector@URegistryMakeKey@Definition@Containers@Schema@@V?$allocator@URegistryMakeKey@Definition@Containers@Schema@@@std@@@std@@QEAA?A_TXZ ====================
struct Schema::Containers::Definition::RegistryMakeKey *__fastcall std::vector<Schema::Containers::Definition::RegistryMakeKey>::emplace_back<>(
        __int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 == *(_QWORD *)(a1 + 16) )
    return std::vector<Schema::Containers::Definition::RegistryMakeKey>::_Emplace_reallocate<>(
             (std::vector<struct Schema::Containers::Definition::RegistryMakeKey, class std::allocator<struct Schema::Containers::Definition::RegistryMakeKey>> *)a1,
             *(struct Schema::Containers::Definition::RegistryMakeKey *const *)(a1 + 8));
  memset_0(*(void **)(a1 + 8), 0, 0x78u);
  *(_QWORD *)(v1 + 24) = 7;
  *(_QWORD *)(v1 + 56) = 7;
  *(_QWORD *)(v1 + 48) = 0;
  *(_WORD *)(v1 + 32) = 0;
  *(_QWORD *)(v1 + 64) = 0;
  *(_QWORD *)(v1 + 72) = 0;
  *(_QWORD *)(v1 + 80) = 0;
  *(_QWORD *)(v1 + 88) = 0;
  *(_QWORD *)(v1 + 96) = 0;
  *(_QWORD *)(v1 + 104) = 0;
  *(_BYTE *)(v1 + 112) = 0;
  v3 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v3 + 120;
  return (struct Schema::Containers::Definition::RegistryMakeKey *)v3;
}

// ==================== 0x14002921c: ??$emplace_back@$$V@?$vector@URegistryMakeValue@Definition@Containers@Schema@@V?$allocator@URegistryMakeValue@Definition@Containers@Schema@@@std@@@std@@QEAA?A_TXZ ====================
Schema::Containers::Definition::RegistryMakeValue *__fastcall std::vector<Schema::Containers::Definition::RegistryMakeValue>::emplace_back<>(
        std::vector<Schema::Containers::Definition::RegistryMakeValue, class std::allocator<Schema::Containers::Definition::RegistryMakeValue>> *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdx

  v1 = *((_QWORD *)a1 + 1);
  if ( v1 == *((_QWORD *)a1 + 2) )
    return std::vector<Schema::Containers::Definition::RegistryMakeValue>::_Emplace_reallocate<>(
             a1,
             (Schema::Containers::Definition::RegistryMakeValue *const)v1);
  *(_OWORD *)v1 = 0;
  *(_QWORD *)(v1 + 16) = 0;
  *(_QWORD *)(v1 + 24) = 7;
  *(_WORD *)v1 = 0;
  *(_QWORD *)(v1 + 64) = 0;
  *(_OWORD *)(v1 + 32) = 0;
  *(_QWORD *)(v1 + 48) = 0;
  *(_QWORD *)(v1 + 56) = 7;
  *(_WORD *)(v1 + 32) = 0;
  *(_BYTE *)(v1 + 64) = 0;
  *(_QWORD *)(v1 + 72) = 0;
  *(_BYTE *)(v1 + 76) = 0;
  *(_QWORD *)(v1 + 112) = 0;
  *(_OWORD *)(v1 + 80) = 0;
  *(_QWORD *)(v1 + 96) = 0;
  *(_QWORD *)(v1 + 104) = 7;
  *(_WORD *)(v1 + 80) = 0;
  *(_BYTE *)(v1 + 112) = 0;
  *(_QWORD *)(v1 + 144) = 0;
  *(_QWORD *)(v1 + 120) = 0;
  *(_QWORD *)(v1 + 128) = 0;
  *(_QWORD *)(v1 + 136) = 0;
  *(_BYTE *)(v1 + 144) = 0;
  v2 = *((_QWORD *)a1 + 1);
  *((_QWORD *)a1 + 1) = v2 + 152;
  return (Schema::Containers::Definition::RegistryMakeValue *)v2;
}

// ==================== 0x14002dbe4: ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
        void **a1)
{
  void *v1; // rcx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *a1;
  if ( v1 != nullptr && !CloseHandle(v1) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x9DD,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v2);
}

// ==================== 0x14002dc5c: ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WC_CONTAINER_NOTIFICATION@@P6AJPEAU1@@_E$1?WcReleaseContainerTerminationNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ ====================
__int64 __fastcall ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAU_WC_CONTAINER_NOTIFICATION__P6AJPEAU1___E$1?WcReleaseContainerTerminationNotification__YAJ0_ZU?$integral_constant__K$0A__wistd__PEAU1_PEAU1_$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 != 0 )
    return WcReleaseContainerTerminationNotification();
  return result;
}

// ==================== 0x140031d94: CreateAndStartBridgeClient(void) ====================
// Hidden C++ exception states: #wind=13
_QWORD *__fastcall CreateAndStartBridgeClient(_QWORD *a1)
{
  void *v2; // rbx
  struct SocketTransport *v3; // r14
  char *v4; // rsi
  bool v5; // r8
  std::_Ref_count_obj2<ComputeService::Management::ComputeSystemManager> *v6; // rax
  void *v7; // rbx
  __m128i v9; // [rsp+40h] [rbp-C8h]
  volatile signed __int32 *v10; // [rsp+58h] [rbp-B0h]
  _DWORD *v11; // [rsp+78h] [rbp-90h]
  __int64 v12[8]; // [rsp+90h] [rbp-78h] BYREF
  struct SocketTransport *v13; // [rsp+D0h] [rbp-38h]
  int v14; // [rsp+D8h] [rbp-30h] BYREF
  char v15; // [rsp+DCh] [rbp-2Ch]
  __m128i v16; // [rsp+E0h] [rbp-28h]
  __m128i v17; // [rsp+F0h] [rbp-18h]
  char v18; // [rsp+100h] [rbp-8h]

  v14 = 2;
  v15 = 0;
  v18 = 0;
  v16 = (__m128i)HV_GUID_PARENT;
  v17 = (__m128i)COMPUTE_BRIDGE_SERVICE_ID;
  v2 = operator new(0x188u);
  memset_0(v2, 0, 0x188u);
  v3 = SocketTransport::SocketTransport((SocketTransport *)v2);
  v13 = v3;
  (**(void (__fastcall ***)(struct SocketTransport *, int *))v3)(v3, &v14);
  *a1 = 0;
  v4 = (char *)operator new(0x178u);
  *(_OWORD *)v4 = 0;
  *((_DWORD *)v4 + 2) = 1;
  *((_DWORD *)v4 + 3) = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<ComputeService::Communication::ProtocolReader>::`vftable';
  memset_0(v4 + 16, 0, 0x168u);
  *((_QWORD *)v4 + 2) = &ComputeService::Communication::ProtocolReader::`vftable';
  *((_QWORD *)v4 + 3) = 0;
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,2,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 2, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)(v4 + 32),
    "Bridge_ProtocolReceive",
    v5);
  *((_QWORD *)v4 + 4) = &ComputeService::Diagnostics::TraceProvider::Bridge_ProtocolReceive::`vftable';
  *((_DWORD *)v4 + 92) = 0;
  *((_DWORD *)v4 + 93) = 0;
  v6 = (std::_Ref_count_obj2<ComputeService::Management::ComputeSystemManager> *)operator new(0xD8u);
  v10 = (volatile signed __int32 *)std::_Ref_count_obj2<ComputeService::Management::ComputeSystemManager>::_Ref_count_obj2<ComputeService::Management::ComputeSystemManager>(
                                     v6,
                                     (std::shared_ptr<class ComputeService::Management::ComputeSystem> (__high *)(const unsigned __int16 *, const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *, const struct ComputeService::Management::ComputeSystemCreateContext *, std::function<void (class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const &, struct ComputeService::Management::ComputeSystemNotificationInfo_2 const &)>))&GuestComputeSystemFactory);
  v7 = operator new(0x140u);
  memset_0(v7, 0, 0x140u);
  v12[0] = (__int64)&std::_Func_impl_no_alloc<void (*)(ComputeService::Communication::BridgeNotification const &),void,ComputeService::Communication::BridgeNotification const &>::`vftable';
  v12[1] = (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy;
  v12[7] = (__int64)v12;
  v9 = 0;
  if ( v3 != nullptr )
  {
    v11 = operator new(0x18u);
    *(_OWORD *)v11 = 0;
    v11[2] = 1;
    v11[3] = 1;
    *(_QWORD *)v11 = &std::_Ref_count_resource<SocketTransport *,std::default_delete<SocketTransport>>::`vftable';
    *((_QWORD *)v11 + 2) = v3;
    v9.m128i_i64[1] = (__int64)v11;
    v13 = nullptr;
  }
  *a1 = ComputeService::Communication::BridgeClient::BridgeClient(v7, (__int64)v12);
  if ( v9.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v9.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(__int64))v9.m128i_i64[1])(v9.m128i_i64[1]);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9.m128i_i64[1] + 12), 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9.m128i_i64[1] + 8LL))(v9.m128i_i64[1]);
  }
  if ( v4 != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *))v4)(v4);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  if ( v10 != nullptr && _InterlockedExchangeAdd(v10 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  if ( v13 != nullptr )
    (*(void (__fastcall **)(struct SocketTransport *, __int64))(*(_QWORD *)v13 + 64LL))(v13, 1);
  return a1;
}

// ==================== 0x140034878: RegisterSupportedOrchestrators(void) ====================
void __fastcall RegisterSupportedOrchestrators()
{
  char *v0; // rbx
  char *v1; // rbx
  char *v2; // rbx
  void *v3; // rcx
  _QWORD v4[2]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v5[2]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v6[2]; // [rsp+40h] [rbp-30h] BYREF
  _QWORD v7[2]; // [rsp+50h] [rbp-20h] BYREF
  _QWORD v8[2]; // [rsp+60h] [rbp-10h] BYREF
  _QWORD *v9; // [rsp+90h] [rbp+20h]

  v0 = (char *)operator new(0x18u);
  v4[1] = v0;
  *(_OWORD *)v0 = 0;
  *((_DWORD *)v0 + 2) = 1;
  *((_DWORD *)v0 + 3) = 1;
  v4[0] = v0 + 16;
  *(_QWORD *)v0 = &std::_Ref_count_obj2<ComputeService::Management::VmHostedContainerOrchestrator>::`vftable';
  *((_QWORD *)v0 + 2) = &ComputeService::Management::VmHostedContainerOrchestrator::`vftable';
  ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IComputeSystemOrchestrator>::Register(
    (ComputeService::Management::ComputeSystemType)3,
    (const struct std::shared_ptr<class ComputeService::Management::IComputeSystemOrchestrator> *)v4);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v0 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *))v0)(v0);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v0 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v0 + 8LL))(v0);
  }
  v1 = (char *)operator new(0x18u);
  *(_OWORD *)v1 = 0;
  *((_DWORD *)v1 + 2) = 1;
  *((_DWORD *)v1 + 3) = 1;
  *(_QWORD *)v1 = &std::_Ref_count_obj2<ComputeService::Management::VmHostedContainer::ProcessManagement>::`vftable';
  *((_QWORD *)v1 + 2) = &ComputeService::Management::VmHostedContainer::ProcessManagement::`vftable';
  _InterlockedAdd((volatile signed __int32 *)v1 + 2, 1u);
  v5[0] = v1 + 16;
  v5[1] = v1;
  ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IProcessExecutionOrchestrator>::Register(
    (ComputeService::Management::ComputeSystemType)3,
    (const struct std::shared_ptr<class ComputeService::Management::IProcessExecutionOrchestrator> *)v5);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *))v1)(v1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  _InterlockedAdd((volatile signed __int32 *)v1 + 2, 1u);
  v6[0] = v1 + 16;
  v6[1] = v1;
  ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IProcessExecutionOrchestrator>::Register(
    (ComputeService::Management::ComputeSystemType)5,
    (const struct std::shared_ptr<class ComputeService::Management::IProcessExecutionOrchestrator> *)v6);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *))v1)(v1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  _InterlockedAdd((volatile signed __int32 *)v1 + 2, 1u);
  v7[0] = v1 + 16;
  v7[1] = v1;
  ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IProcessExecutionOrchestrator>::Register(
    (ComputeService::Management::ComputeSystemType)8,
    (const struct std::shared_ptr<class ComputeService::Management::IProcessExecutionOrchestrator> *)v7);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *))v1)(v1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *))v1)(v1);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  ComputeService::Management::VmDirectOrchestrator::Register();
  v2 = (char *)operator new(0x20u);
  v8[1] = v2;
  *(_OWORD *)v2 = 0;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<ComputeService::Management::SiloContainerOrchestrator>::`vftable';
  *((_DWORD *)v2 + 6) = 0;
  *((_QWORD *)v2 + 2) = &ComputeService::Management::SiloContainerOrchestrator::`vftable';
  v8[0] = v2 + 16;
  ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IComputeSystemOrchestrator>::Register(
    (ComputeService::Management::ComputeSystemType)8,
    (const struct std::shared_ptr<class ComputeService::Management::IComputeSystemOrchestrator> *)v8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(void *))v2)(v2);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v2 + 8LL))(v2);
  }
  v9 = operator new(8u);
  *v9 = &ComputeService::Management::VmHostedContainer::GNSInterface::`vftable';
  v3 = ComputeService::Net::NetworkingInterface::m_interface;
  ComputeService::Net::NetworkingInterface::m_interface = v9;
  if ( v3 != nullptr )
    operator delete(v3, 8u);
}

// ==================== 0x14003587c: ValidateSchemaVersion(Schema::Version const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall ValidateSchemaVersion(const struct Schema::Version *a1)
{
  const unsigned __int16 *v1; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rax
  int v3; // eax
  unsigned int v4; // eax
  const char *v5; // rdx
  _BYTE v6[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v7[56]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  Marshal::UnmarshalError v9; // [rsp+98h] [rbp+10h] BYREF

  v1 = (const unsigned __int16 *)&unk_140133260;
  while ( *(_DWORD *)a1 != *(_DWORD *)v1 || *((_DWORD *)a1 + 1) > *((_DWORD *)v1 + 1) )
  {
    v1 += 4;
    if ( v1 == (const unsigned __int16 *)&unk_140133268 )
    {
      v9 = 4;
      std::pair<std::wstring,enum Marshal::UnmarshalError>::pair<std::wstring,enum Marshal::UnmarshalError>(
        (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)v7,
        (const unsigned __int16 (*)[14])v1,
        &v9);
      v2 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)ComputeService::Reporting::FormatUnMarshalError(v6, v7);
      v3 = (unsigned int)std::wstring::c_str(v2);
      v4 = wil::verify_hresult<long>((wil *)0x80070307LL, v3);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x47,
        (unsigned int)"onecore\\vm\\compute\\service\\guest\\exe\\orchestration.cpp",
        (const char *)v4,
        (int)"%ws",
        v5);
    }
  }
}

// ==================== 0x14003e6f0: VmlEtwTraceFilterCallback(_GUID const *,ulong,uchar,unsigned __int64,unsigned __int64,_EVENT_FILTER_DESCRIPTOR *,void *) ====================
void __fastcall VmlEtwTraceFilterCallback(
        LPCGUID SourceId,
        ULONG IsEnabled,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData)
{
  unsigned int v6; // edx
  ULONGLONG Ptr; // rcx
  ULONG Type; // r10d
  __int64 *v9; // r8
  unsigned __int16 v10; // r9

  v6 = 0;
  if ( FilterData != nullptr
    && (Ptr = FilterData->Ptr, FilterData->Ptr != 0)
    && FilterData->Size == 264
    && (Type = FilterData->Type, v9 = (__int64 *)(Ptr + 8), v10 = *(_WORD *)(Ptr + 4), Ptr != -8)
    && *(_DWORD *)Ptr != 0 )
  {
    do
    {
      switch ( Type )
      {
        case 1u:
          _InterlockedExchange64(&g_TraceEnabled[v6], *v9);
          break;
        case 2u:
          _InterlockedOr64(&g_TraceEnabled[v6], *v9);
          break;
        case 3u:
          _InterlockedAnd64(&g_TraceEnabled[v6], ~*v9);
          break;
        default:
          break;
      }
      ++v6;
      ++v9;
    }
    while ( v6 < 0x20 );
    g_TraceLevel = v10;
  }
  else
  {
    VmlDebugSetDefaultTraceFilter();
  }
}

// ==================== 0x14003e780: VmlEtwTraceFinalize(void) ====================
void __fastcall VmlEtwTraceFinalize()
{
  std::_Tree<class std::_Tmap_traits<void *, class Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, class Vml::VmpModuleInfo>>, 0>> *v0; // rbx

  if ( g_VmlEtwTrace != nullptr )
  {
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    EventUnregister(*((_QWORD *)g_VmlEtwTrace + 2));
    AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    v0 = Vml::VmpModuleInfo::gm_ModuleInfoMap;
    if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
    {
      std::map<void *,Vml::VmpModuleInfo>::~map<void *,Vml::VmpModuleInfo>(Vml::VmpModuleInfo::gm_ModuleInfoMap);
      operator delete(v0, 0x10u);
    }
    Vml::VmpModuleInfo::gm_ModuleInfoMap = nullptr;
    ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    g_VmlEtwTrace = nullptr;
  }
}

// ==================== 0x14003e820: VmlIsEtwTraceEnabled(ushort) ====================
char __fastcall VmlIsEtwTraceEnabled(unsigned __int16 a1)
{
  int v1; // ebp
  unsigned __int64 v2; // rdi
  unsigned __int16 v3; // si
  __int64 v4; // rax
  struct _VML_ETW_TRACE *v5; // r8
  char v6; // bl

  v1 = a1 & 0x1F;
  v2 = ((unsigned __int64)a1 >> 5) & 0x1F;
  v3 = a1 >> 14;
  v4 = g_TraceEnabled[v2];
  if ( _bittest64(&v4, (unsigned __int8)v1) )
  {
    v5 = g_VmlEtwTrace;
    v6 = 0;
    if ( g_VmlEtwTrace != nullptr && (v3 <= g_TraceLevel || (a1 & 0x1000) != 0 || (a1 & 0x2000) != 0) )
    {
      if ( (a1 & 0x3000) != 0 )
      {
        if ( EventEnabled(*((_QWORD *)g_VmlEtwTrace + 2), *((PCEVENT_DESCRIPTOR *)g_VmlEtwTrace + v3 + 4135)) != 0 )
          return 1;
        v5 = g_VmlEtwTrace;
      }
      if ( EventEnabled(*((_QWORD *)v5 + 2), *((PCEVENT_DESCRIPTOR *)v5 + 128 * v2 + 4 * v1 + v3 + 39)) == 0 )
        return v6;
      return 1;
    }
  }
  return 0;
}

// ==================== 0x14003e904: VmlpEtwInitializeModuleDescriptors(void * *,ulong,VmlEventDataForStackTrace *) ====================
__int64 __fastcall VmlpEtwInitializeModuleDescriptors(void **a1, unsigned int a2, struct VmlEventDataForStackTrace *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // ebp
  const struct Vml::VmpModuleInfo *ModuleInfoFromPc; // rsi
  const struct Vml::VmpModuleInfo **v9; // rdi
  const struct Vml::VmpModuleInfo **v10; // r9
  unsigned __int64 v11; // rcx
  const struct Vml::VmpModuleInfo **v12; // rax
  unsigned int v13; // r8d
  char *v14; // r9
  __int64 *v15; // rcx
  char *v16; // rdx
  int v17; // r10d
  __int64 v18; // rax

  v3 = 0;
  v4 = 0;
  if ( a2 != 0 )
  {
    while ( 1 )
    {
      ModuleInfoFromPc = Vml::VmpModuleInfo::GetModuleInfoFromPc(*a1);
      if ( ModuleInfoFromPc != nullptr )
        break;
LABEL_13:
      ++v4;
      ++a1;
      if ( v4 >= a2 )
        goto LABEL_14;
    }
    v9 = (const struct Vml::VmpModuleInfo **)((char *)a3 + 2016);
    v10 = (const struct Vml::VmpModuleInfo **)((char *)a3 + 8 * v3 + 2016);
    v11 = (8 * (v3 + 252LL) - 2016) >> 3;
    while ( (__int64)v11 > 0 )
    {
      v12 = &v9[v11 >> 1];
      if ( *v12 >= ModuleInfoFromPc )
      {
        v11 >>= 1;
      }
      else
      {
        v9 = v12 + 1;
        v11 += -1LL - (v11 >> 1);
      }
    }
    if ( v9 != v10 )
    {
      if ( *v9 == ModuleInfoFromPc )
        goto LABEL_12;
      memmove_0(v9 + 1, v9, (char *)v10 - (char *)v9);
    }
    ++v3;
    *v9 = ModuleInfoFromPc;
LABEL_12:
    if ( v3 >= 0x1E )
      goto LABEL_14;
    goto LABEL_13;
  }
LABEL_14:
  v13 = 0;
  if ( v3 != 0 )
  {
    v14 = (char *)a3 + 2016;
    do
    {
      v15 = *(__int64 **)v14;
      v16 = (char *)a3 + 64 * v13 + 96;
      v17 = 2 * *(_DWORD *)(*(_QWORD *)v14 + 16LL) + 2;
      v18 = *(_QWORD *)v14;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 24LL) > 7u )
        v18 = *v15;
      *((_DWORD *)v16 + 3) = 0;
      ++v13;
      *((_DWORD *)v16 + 7) = 0;
      v14 += 8;
      *((_DWORD *)v16 + 11) = 0;
      *((_DWORD *)v16 + 15) = 0;
      *(_QWORD *)v16 = v18;
      *((_QWORD *)v16 + 2) = v15 + 4;
      *((_DWORD *)v16 + 2) = v17;
      *((_DWORD *)v16 + 6) = 8;
      *((_QWORD *)v16 + 4) = v15 + 5;
      *((_DWORD *)v16 + 10) = 4;
      *((_QWORD *)v16 + 6) = v15 + 7;
      *((_DWORD *)v16 + 14) = 4;
    }
    while ( v13 < v3 );
  }
  return v3;
}

// ==================== 0x14003ea70: VmlpEtwUnifiedTraceOutput(ushort,ushort const *) ====================
void __fastcall VmlpEtwUnifiedTraceOutput(unsigned __int16 a1, const unsigned __int16 *a2)
{
  struct _VML_ETW_TRACE *v2; // rbp
  unsigned __int16 v3; // r14
  unsigned __int16 v5; // r12
  const unsigned __int16 *v6; // rax
  __int64 i; // rdx
  signed int v8; // ecx
  __int64 v9; // rsi
  struct VmlEventDataForStackTrace *v10; // rbx
  struct _EVENT_DATA_DESCRIPTOR *v11; // rax
  struct _EVENT_DATA_DESCRIPTOR *v12; // rdi
  ULONG v13; // r13d
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r10
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  const unsigned __int16 *v21; // rsi
  int v22; // r11d
  char *v23; // rdx
  __int64 v24; // rax
  int v25; // r9d
  __int64 v26; // rax
  char *v27; // rdx
  __int64 v28; // rax
  void **v29; // rsi
  __int64 *v30; // rax
  __int64 v31; // rcx
  unsigned int v32; // edx
  int v33; // eax
  bool v34; // cf
  const EVENT_DESCRIPTOR *EventDescriptor; // [rsp+20h] [rbp-A8h]
  unsigned int v36; // [rsp+28h] [rbp-A0h] BYREF
  int v37; // [rsp+2Ch] [rbp-9Ch] BYREF
  char v38; // [rsp+30h] [rbp-98h] BYREF

  v2 = g_VmlEtwTrace;
  v3 = a1;
  if ( g_VmlEtwTrace != nullptr )
  {
    v5 = a1 >> 14;
    EventDescriptor = *((const EVENT_DESCRIPTOR **)g_VmlEtwTrace
                      + 128 * (unsigned __int64)((a1 >> 5) & 0x1F)
                      + 4 * (a1 & 0x1Fu)
                      + (a1 >> 14)
                      + 39);
    if ( a2 != nullptr )
    {
      v6 = a2;
      for ( i = 1024; i != 0; --i )
      {
        if ( *v6 == 0 )
          break;
        ++v6;
      }
      v8 = i == 0 ? 0x80070057 : 0;
      if ( i != 0 )
      {
        v9 = (2 * (1024 - i)) & -(__int64)(i != 0);
        goto LABEL_10;
      }
    }
    else
    {
      v8 = -2147024809;
    }
    LODWORD(v9) = 0;
LABEL_10:
    if ( v8 < 0 )
      return;
    v10 = nullptr;
    if ( (v3 & 0x800) != 0
      && (v11 = (struct _EVENT_DATA_DESCRIPTOR *)operator new(0x8D0u, (const std::nothrow_t *)&std::nothrow),
          v2 = g_VmlEtwTrace,
          v10 = (struct VmlEventDataForStackTrace *)v11,
          v11 != nullptr) )
    {
      v12 = v11;
    }
    else
    {
      v12 = (struct _EVENT_DATA_DESCRIPTOR *)&v38;
      v3 &= ~0x800u;
    }
    v13 = 6;
    memset_0(&v12[1], 0, 0x50u);
    v12->Size = v9 + 2;
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v12->Ptr = (ULONGLONG)a2;
    v12->Reserved = 0;
    v15 = *ThreadLocalStoragePointer;
    v16 = (const unsigned __int16 *)(*ThreadLocalStoragePointer + 2812LL);
    v17 = -1;
    v18 = -1;
    do
      ++v18;
    while ( v16[v18] != 0 );
    v19 = v15 + 2608;
    v20 = -1;
    do
      ++v20;
    while ( *(_WORD *)(v19 + 2 * v20 + 2) != 0 );
    v21 = L" - ";
    v22 = 8;
    if ( v18 != 0 )
    {
      v25 = 2 * v18 + 2;
    }
    else
    {
      v23 = (char *)v2 + 234;
      v24 = -1;
      do
        ++v24;
      while ( *(_WORD *)&v23[2 * v24] != 0 );
      v25 = 2 * v24 + 2;
      if ( v24 == 0 )
        v25 = 8;
      v26 = -1;
      do
        ++v26;
      while ( *(_WORD *)&v23[2 * v26] != 0 );
      v16 = L" - ";
      if ( v26 != 0 )
        v16 = (const unsigned __int16 *)((char *)v2 + 234);
    }
    v12[2].Ptr = (ULONGLONG)v16;
    v12[2].Size = v25;
    v12[2].Reserved = 0;
    if ( v20 != 0 )
    {
      v22 = 2 * v20 + 2;
      v21 = (const unsigned __int16 *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 2610LL);
    }
    else
    {
      v27 = (char *)v2 + 32;
      v28 = -1;
      do
        ++v28;
      while ( *(_WORD *)&v27[2 * v28] != 0 );
      if ( v28 != 0 )
        v22 = 2 * v28 + 2;
      do
        ++v17;
      while ( *(_WORD *)&v27[2 * v17] != 0 );
      if ( v17 != 0 )
        v21 = (const unsigned __int16 *)((char *)v2 + 32);
    }
    v12[1].Ptr = (ULONGLONG)v21;
    v29 = nullptr;
    v12[1].Size = v22;
    v12[1].Reserved = 0;
    v37 = 0;
    v36 = 0;
    if ( (v3 & 0x800) != 0 )
    {
      v30 = (__int64 *)NtCurrentTeb()->ThreadLocalStoragePointer;
      v31 = *v30;
      v32 = *(_DWORD *)(*v30 + 544);
      v36 = v32;
      if ( v32 != 0 )
        v29 = (void **)(v31 + 32);
      v33 = VmlpEtwInitializeModuleDescriptors(v29, v32, v10);
      v2 = g_VmlEtwTrace;
      v37 = v33;
      v13 = 4 * v33 + 6;
    }
    *(_QWORD *)&v12[3].Size = 4;
    v12[3].Ptr = (ULONGLONG)&v36;
    v34 = g_TraceLevel < v5;
    v12[4].Size = 8 * v36;
    v12[5].Ptr = (ULONGLONG)&v37;
    v12[4].Ptr = (ULONGLONG)v29;
    v12[4].Reserved = 0;
    *(_QWORD *)&v12[5].Size = 4;
    if ( v34 || (v3 & 0x2000) != 0 )
    {
      if ( (v3 & 0x2000) != 0 )
      {
LABEL_50:
        EventWrite(*((_QWORD *)v2 + 2), *((PCEVENT_DESCRIPTOR *)v2 + v5 + 4135), v13, v12);
LABEL_51:
        if ( v10 != nullptr )
          operator delete(v10, 0x8D0u);
        return;
      }
    }
    else
    {
      EventWrite(*((_QWORD *)v2 + 2), EventDescriptor, v13, v12);
      v2 = g_VmlEtwTrace;
    }
    if ( (v3 & 0x1000) == 0 || *(_BYTE *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 2608LL) == 0 )
      goto LABEL_51;
    goto LABEL_50;
  }
}

// ==================== 0x14003f4d0: RtlpImageNtHeader ====================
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

// ==================== 0x14003f52c: wmain ====================
__int64 __fastcall wmain(Vml::VmServiceModule<GuestComputeServiceModule> *a1, unsigned __int16 **a2)
{
  return Vml::VmServiceModule<GuestComputeServiceModule>::main(a1, (int)a1, a2);
}

// ==================== 0x14003fca4: ??$FromJsonValue@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall ??$FromJsonValue_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V12_U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V12__std___2_$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V12_U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V12__std___2__std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::JsonParser *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>> *a2,
        Marshal::UnmarshalContext *a3)
{
  char *v7; // rbx
  _QWORD *v8; // rsi
  __int64 *v9; // r15
  __int64 *v10; // rdi
  char v11; // si
  bool i; // al
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  const struct std::piecewise_construct_t *v15; // r9
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *v16; // r15
  __int64 v17; // rbx
  __int64 inserted; // rdi
  struct std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>>> *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 **v22; // rax
  __int64 k; // rax
  __int64 *j; // rcx
  __int64 v25; // rdi
  struct std::tuple<> *v26; // [rsp+28h] [rbp-B9h]
  __m128i v27; // [rsp+30h] [rbp-B1h] BYREF
  __m128i v28; // [rsp+40h] [rbp-A1h]
  __m128i v29; // [rsp+58h] [rbp-89h]
  __m128i v30; // [rsp+70h] [rbp-71h]
  char v31[8]; // [rsp+80h] [rbp-61h] BYREF
  void *v32; // [rsp+88h] [rbp-59h]
  __int128 v33; // [rsp+90h] [rbp-51h] BYREF
  char *v34; // [rsp+A0h] [rbp-41h]
  __int64 v35; // [rsp+A8h] [rbp-39h]
  _QWORD v36[2]; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-21h]
  unsigned __int64 v38; // [rsp+C8h] [rbp-19h]
  _QWORD v39[3]; // [rsp+D0h] [rbp-11h] BYREF
  __m128i v40; // [rsp+E8h] [rbp+7h]

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  v7 = nullptr;
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
  {
    v8 = *(_QWORD **)a2;
    v9 = *(__int64 **)(*(_QWORD *)a2 + 8LL);
    while ( *((_BYTE *)v9 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
        a2,
        a2,
        (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *)v9[2]);
      v10 = v9;
      v9 = (__int64 *)*v9;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 + 8));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 + 4));
      operator delete(v10, 0x60u);
      v7 = nullptr;
    }
    v8[1] = v8;
    *v8 = v8;
    v8[2] = v8;
    *((_QWORD *)a2 + 1) = 0;
  }
  v11 = 1;
  for ( i = Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9);
        i;
        i = Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) )
  {
    Marshal::JsonParser::ParseObjectKey(this);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
      (Marshal::JsonParser *)((char *)this + 32));
    v13 = v36;
    if ( v38 > 7 )
      v13 = (_QWORD *)v36[0];
    v29.m128i_i64[0] = (__int64)v13;
    v29.m128i_i64[1] = v37;
    v39[1] = *((_QWORD *)a3 + 1);
    v39[2] = a3;
    v39[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v40 = v29;
    v33 = 0;
    v34 = v7;
    v35 = 7;
    LOWORD(v33) = (_WORD)v7;
    v14 = v36;
    if ( v38 > 7 )
      v14 = (_QWORD *)v36[0];
    v30.m128i_i64[0] = (__int64)v14;
    v30.m128i_i64[1] = v37;
    v27 = v30;
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<std::wstring,>(&v27, &v33, v39) == 0 )
      goto LABEL_39;
    v16 = *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> **)a2;
    v17 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
    v28 = (__m128i)(unsigned __int64)v17;
    inserted = (__int64)v16;
    while ( *(_BYTE *)(v17 + 25) == 0 )
    {
      v28.m128i_i64[0] = v17;
      if ( std::operator<<unsigned short>(
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v17 + 32),
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33) )
      {
        v28.m128i_i32[2] = 0;
        v17 = *(_QWORD *)(v17 + 16);
      }
      else
      {
        v28.m128i_i32[2] = 1;
        inserted = v17;
        v17 = *(_QWORD *)v17;
      }
    }
    v7 = nullptr;
    if ( *(_BYTE *)(inserted + 25) != 0
      || std::operator<<unsigned short>(
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33,
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(inserted + 32)) )
    {
      if ( *((_QWORD *)a2 + 1) == 0x2AAAAAAAAAAAAAALL )
        std::_Throw_tree_length_error();
      v27.m128i_i64[0] = (__int64)&v33;
      v19 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,std::wstring>,void *>>>(
              (std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>>> *)v31,
              a2,
              v16,
              v15,
              (struct std::tuple<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> &&> *)&v27,
              v26);
      v20 = *((_QWORD *)v19 + 1);
      *((_QWORD *)v19 + 1) = 0;
      v7 = (char *)v32;
      if ( v32 != nullptr )
      {
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v32 + 64));
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 32));
        v7 = nullptr;
        if ( v32 != nullptr )
          operator delete(v32, 0x60u);
      }
      v27 = v28;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>>>::_Insert_node(
                   a2,
                   &v27,
                   v20);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    {
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v39, (Marshal::UnmarshalError)16);
      goto LABEL_39;
    }
    if ( (unsigned __int8)Marshal::Details::FromJsonGeneric<std::wstring,>(this, inserted + 64, v39) == 0 )
    {
      v21 = inserted;
      v22 = *(__int64 ***)(inserted + 16);
      if ( *((_BYTE *)v22 + 25) == (_BYTE)v7 )
      {
        for ( j = *v22; *((_BYTE *)j + 25) == (_BYTE)v7; j = (__int64 *)*j )
          ;
      }
      else
      {
        for ( k = *(_QWORD *)(inserted + 8);
              *(_BYTE *)(k + 25) == (_BYTE)v7 && v21 == *(_QWORD *)(k + 16);
              k = *(_QWORD *)(k + 8) )
        {
          v21 = k;
        }
      }
      v25 = std::_Tree_val<std::_Tree_simple_types<std::pair<TransportIoContext * const,std::shared_ptr<TransportIoContext>>>>::_Extract(
              a2,
              inserted);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v25 + 64));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v25 + 32));
      operator delete((void *)v25, 0x60u);
      v7 = nullptr;
LABEL_39:
      v11 = (char)v7;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  }
  return v11;
}

// ==================== 0x1400407d0: ??$ToJsonValue@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@$$V$$Z$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@AEBVMarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
bool __fastcall ??$ToJsonValue_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V12_U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V12__std___2_$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V12_U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V12__std___2__std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::Details *this,
        __int64 ***a2)
{
  _QWORD *v3; // rcx
  unsigned __int64 v5; // r8
  bool v6; // cc
  __int64 *j; // rbx
  _QWORD *v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // r8
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 **v14; // rax
  __int64 *i; // rax
  __int64 *v16; // rcx
  _QWORD *v17; // rcx
  unsigned __int64 v18; // rdx
  __m128i v20; // [rsp+20h] [rbp-48h]
  __m128i v21; // [rsp+30h] [rbp-38h] BYREF

  v3 = *(_QWORD **)this;
  v5 = v3[2];
  if ( v5 >= v3[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v3);
  }
  else
  {
    v6 = v3[3] <= 7u;
    v3[2] = v5 + 1;
    if ( !v6 )
      v3 = (_QWORD *)*v3;
    *(_DWORD *)((char *)v3 + 2 * v5) = 123;
  }
  *((_BYTE *)this + 8) = 1;
  j = **a2;
  while ( *((_BYTE *)j + 25) == 0 )
  {
    if ( *((_BYTE *)this + 8) == 0 )
    {
      v8 = *(_QWORD **)this;
      v9 = *(_QWORD *)(*(_QWORD *)this + 16LL);
      if ( v9 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v8);
      }
      else
      {
        v6 = v8[3] <= 7u;
        v8[2] = v9 + 1;
        if ( !v6 )
          v8 = (_QWORD *)*v8;
        *(_DWORD *)((char *)v8 + 2 * v9) = 44;
      }
    }
    *((_BYTE *)this + 8) = 0;
    v10 = (__int64)(j + 4);
    if ( (unsigned __int64)j[7] > 7 )
      v10 = j[4];
    v20.m128i_i64[0] = v10;
    v20.m128i_i64[1] = j[6];
    v21 = v20;
    Marshal::JsonWriter::WriteValue(this, &v21);
    v12 = *(_QWORD **)this;
    v13 = *(_QWORD *)(*(_QWORD *)this + 16LL);
    if ( v13 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
    {
      std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v12);
    }
    else
    {
      v6 = v12[3] <= 7u;
      v12[2] = v13 + 1;
      if ( !v6 )
        v12 = (_QWORD *)*v12;
      *(_DWORD *)((char *)v12 + 2 * v13) = 58;
    }
    Marshal::Details::WriteJson<std::wstring>(this, (struct Marshal::JsonWriter *)(j + 8), v11);
    v14 = (__int64 **)j[2];
    if ( *((_BYTE *)v14 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v16 = *v14;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v16 + 25) == 0; v16 = (__int64 *)*v16 )
        j = v16;
    }
  }
  v17 = *(_QWORD **)this;
  v18 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  if ( v18 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v17);
  }
  else
  {
    v6 = v17[3] <= 7u;
    v17[2] = v18 + 1;
    if ( !v6 )
      v17 = (_QWORD *)*v17;
    *(_DWORD *)((char *)v17 + 2 * v18) = 125;
  }
  *((_BYTE *)this + 8) = 0;
  return a2[1] != nullptr;
}

// ==================== 0x140040d9c: _snwprintf_s<16>(ushort (&)[16],unsigned __int64,ushort const *,...) ====================
int _snwprintf_s<16>(wchar_t *a1, size_t a2, const unsigned __int16 *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return vsnwprintf_s(a1, 0x10u, a2, a3, va);
}

// ==================== 0x140041c4c: VmCreateDataDescriptor(_EVENT_DATA_DESCRIPTOR *,uint &,ushort const *) ====================
void __fastcall VmCreateDataDescriptor(_EVENT_DATA_DESCRIPTOR *a1, unsigned int *a2, const unsigned __int16 *a3)
{
  ULONG v4; // r10d
  const unsigned __int16 *v5; // rax
  __int64 i; // rdx
  signed int v7; // ecx
  __int64 v8; // rax

  *a2 = 1;
  v4 = 2;
  if ( a3 != nullptr )
  {
    v5 = a3;
    for ( i = 2048; i != 0; --i )
    {
      if ( *v5 == 0 )
        break;
      ++v5;
    }
    v7 = i == 0 ? 0x80070057 : 0;
    if ( i != 0 )
    {
      v8 = (2 * (2048 - i)) & -(__int64)(i != 0);
      goto LABEL_9;
    }
  }
  else
  {
    v7 = -2147024809;
  }
  LODWORD(v8) = 0;
LABEL_9:
  if ( v7 < 0 )
    a3 = &word_1401277FC;
  else
    v4 = v8 + 2;
  a1->Ptr = (ULONGLONG)a3;
  a1->Size = v4;
  a1->Reserved = 0;
}

// ==================== 0x140042078: <lambda_17472bd136ea03671b27f91db5c17e0e>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_17472bd136ea03671b27f91db5c17e0e>::operator()(__int64 a1)
{
  void **v2; // r12
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *DiskVolumePath; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v4; // rbx
  DWORD v5; // esi
  DWORD v6; // r14d
  DWORD v7; // r15d
  bool v8; // al
  __int64 v9; // rdi
  const char *v10; // r9
  int v11; // edx
  unsigned int v12; // eax
  unsigned int v13; // [rsp+20h] [rbp-40h]
  DWORD dwMilliseconds; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey[4]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v2 = *(void ***)(a1 + 8);
  DiskVolumePath = (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)TryGetDiskVolumePath(hKey, *v2);
  v4 = *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a1;
  std::wstring::operator=(
    *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a1,
    DiskVolumePath);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)hKey);
  if ( *((_QWORD *)v4 + 2) == 0 )
  {
    v5 = 0;
    v6 = 10000;
    v7 = 60000;
    hKey[1] = nullptr;
    hKey[0] = (HKEY)&ComputeService::ComputeSystemSettingsStore::`vftable';
    if ( ComputeService::MachineLocalSettingsStore::OpenImpl(
           (ComputeService::MachineLocalSettingsStore *)hKey,
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\Containers",
           nullptr,
           0x20019u) )
    {
      dwMilliseconds = 0;
      if ( ComputeService::MachineLocalSettingsStore::QueryValue(
             (ComputeService::MachineLocalSettingsStore *)hKey,
             L"VolumeArrivalForceOnlineInterval",
             &dwMilliseconds) )
      {
        v6 = dwMilliseconds;
      }
      if ( ComputeService::MachineLocalSettingsStore::QueryValue(
             (ComputeService::MachineLocalSettingsStore *)hKey,
             L"VolumeArrivalTimeout",
             &dwMilliseconds) )
      {
        v7 = dwMilliseconds;
      }
      v8 = v7 < v6;
    }
    else
    {
      v8 = false;
    }
    if ( v8 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x182,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        (const char *)0x80070057LL,
        v13);
    v9 = *(_QWORD *)(a1 + 16);
    while ( 1 )
    {
      ForceOnlineHardDisk(*v2);
      if ( (unsigned int)Vml::VmSlimEvent::Wait((PSRWLOCK)v9, v6) != 0 )
        break;
      v5 += v6;
      if ( v5 >= v7 )
      {
        if ( *((_QWORD *)v4 + 2) == 0 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x1AF,
            (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
            (const char *)0x5B4,
            v13);
        goto LABEL_17;
      }
    }
    v10 = (const char *)*(unsigned int *)(v9 + 32);
    if ( (int)v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x19F,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        v10,
        v13);
    std::wstring::operator=(
      v4,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v9 + 48));
    if ( *((_QWORD *)v4 + 2) == 0 )
    {
      v12 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v11);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A3,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        (const char *)v12,
        v13);
    }
LABEL_17:
    if ( hKey[1] != nullptr )
      RegCloseKey(hKey[1]);
  }
}

// ==================== 0x140042270: <lambda_4dbcd3e8a5de80570ef2072fb92168cb>::operator() ====================
// Hidden C++ exception states: #wind=2
BOOL __fastcall <lambda_4dbcd3e8a5de80570ef2072fb92168cb>::operator()(__int64 a1)
{
  _DWORD *lpOutBuffer; // r15
  const char *v3; // r9
  char *FirstVolumeW; // rdi
  const char *v5; // r9
  unsigned __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  char *FileW; // rbx
  bool v10; // zf
  unsigned __int64 v11; // rax
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  char *v14; // [rsp+48h] [rbp-B8h]
  char *v15; // [rsp+50h] [rbp-B0h]
  _QWORD OutBuffer[5]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR szVolumeName[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  lpOutBuffer = *(_DWORD **)(a1 + 8);
  if ( !DeviceIoControl(**(HANDLE **)a1, 0x2D1080u, nullptr, 0, lpOutBuffer, 0xCu, *(LPDWORD *)(a1 + 16), nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xB2,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      v3);
  FirstVolumeW = (char *)FindFirstVolumeW(szVolumeName, 0x104u);
  v14 = FirstVolumeW;
  if ( (unsigned __int64)(FirstVolumeW - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xB7,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      v5);
  v6 = -1;
  while ( 1 )
  {
    v7 = -1;
    do
      ++v7;
    while ( szVolumeName[v7] != 0 );
    if ( v7 != 0 && *((_WORD *)&OutBuffer[4] + v7 + 3) == 92 )
    {
      v8 = 2 * v7 - 2;
      if ( v8 >= 0x208 )
        _report_rangecheckfailure();
      *(WCHAR *)((char *)szVolumeName + v8) = 0;
    }
    FileW = (char *)CreateFileW(szVolumeName, 0, 3u, nullptr, 3u, 0x80u, nullptr);
    v15 = FileW;
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      memset(OutBuffer, 0, 32);
      BytesReturned = 0;
      if ( DeviceIoControl(FileW, 0x560000u, nullptr, 0, OutBuffer, 0x20u, &BytesReturned, nullptr)
        && LODWORD(OutBuffer[1]) == lpOutBuffer[1] )
      {
        do
          ++v6;
        while ( szVolumeName[v6] != 0 );
        std::wstring::assign(
          *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a1 + 24),
          szVolumeName,
          v6);
        goto LABEL_19;
      }
    }
    v10 = !FindNextVolumeW(FirstVolumeW, szVolumeName, 0x104u);
    v11 = (unsigned __int64)(FileW - 1);
    if ( v10 )
      break;
    if ( v11 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
  }
  if ( v11 > 0xFFFFFFFFFFFFFFFDuLL )
    return FindVolumeClose(FirstVolumeW);
LABEL_19:
  CloseHandle(FileW);
  return FindVolumeClose(FirstVolumeW);
}

// ==================== 0x1400424f0: ExpandPartition(void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ExpandPartition(HANDLE hDevice)
{
  unsigned __int64 v2; // rdi
  DWORD LastError; // eax
  const char *v4; // r9
  const char *v5; // r9
  void *v7; // rbx
  const char *v8; // r9
  _BYTE *v9; // rcx
  int v10; // edx
  __int64 v11; // r8
  _BYTE *v12; // r9
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // r8
  wil::details::in1diag3 *v18; // rcx
  BOOL v19; // eax
  const char *v20; // r9
  _BYTE *v21; // rax
  unsigned int lpOutBuffer; // [rsp+20h] [rbp-E0h]
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  DWORD lpBytesReturned[3]; // [rsp+44h] [rbp-BCh] BYREF
  char *v25; // [rsp+50h] [rbp-B0h]
  LPVOID v26[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp-98h]
  _BYTE OutBuffer[336]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  BytesReturned = 0;
  *(__m128i *)v26 = 0;
  v2 = 0;
  v27 = 0;
  memset_0(OutBuffer, 0, sizeof(OutBuffer));
  if ( DeviceIoControl(hDevice, 0x70050u, nullptr, 0, OutBuffer, 0x150u, &BytesReturned, nullptr) )
  {
    v9 = OutBuffer;
    v7 = v26[0];
  }
  else
  {
    LastError = GetLastError();
    if ( LastError == 1 )
    {
      memset(lpBytesReturned, 0, sizeof(lpBytesReturned));
      if ( !DeviceIoControl(hDevice, 0x7405Cu, nullptr, 0, &lpBytesReturned[1], 8u, lpBytesReturned, nullptr) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x2B2,
          (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
          v5);
      return *(_QWORD *)&lpBytesReturned[1];
    }
    if ( LastError != 122 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2B9,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        v4);
    std::vector<unsigned char>::resize((std::vector<unsigned char, class std::allocator<unsigned char>> *)v26, 0x1000u);
    v7 = v26[0];
    if ( !DeviceIoControl(
            hDevice,
            0x70050u,
            nullptr,
            0,
            v26[0],
            LODWORD(v26[1]) - LODWORD(v26[0]),
            &BytesReturned,
            nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        v8);
    v9 = v7;
    v2 = v27;
  }
  if ( *(_DWORD *)v9 != 1 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2D5,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      (const char *)0x57,
      lpOutBuffer);
  v10 = *((_DWORD *)v9 + 1) - 1;
  if ( v10 < 0 )
    goto LABEL_37;
  while ( 1 )
  {
    v11 = 144LL * v10;
    if ( *(_QWORD *)&v9[v11 + 80] == 0x4433B9E5EBD0A0A2LL && *(_QWORD *)&v9[v11 + 88] == 0xC79926B7B668C087uLL )
      break;
    if ( --v10 < 0 )
      goto LABEL_37;
  }
  v12 = &v9[v11 + 48];
  if ( v12 == nullptr )
LABEL_37:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2E4,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      (const char *)0x57,
      lpOutBuffer);
  v13 = *((_QWORD *)v12 + 1);
  v14 = *((_QWORD *)v12 + 2);
  v15 = v13 + v14;
  if ( v13 < 0 )
  {
    if ( v14 < 0 && v15 > v13 )
      goto LABEL_38;
  }
  else if ( v14 >= 0 && v15 < v13 )
  {
    goto LABEL_38;
  }
  v16 = *((_QWORD *)v9 + 3);
  v17 = *((_QWORD *)v9 + 4);
  v18 = (wil::details::in1diag3 *)(v16 + v17);
  if ( v16 < 0 )
    goto LABEL_31;
  if ( v17 >= 0 && (__int64)v18 < v16 )
LABEL_38:
    SafeIntInternal::SafeIntExceptionHandler<SafeIntException>::SafeIntOnOverflow();
  while ( 1 )
  {
    if ( v15 < (__int64)v18 )
    {
      lpBytesReturned[2] = 0;
      lpBytesReturned[1] = *((_DWORD *)v12 + 6);
      v25 = (char *)v18 - v15;
      v14 += (__int64)v18 - v15;
      v19 = DeviceIoControl(hDevice, 0x7C0D0u, &lpBytesReturned[1], 0x10u, nullptr, 0, &BytesReturned, nullptr);
      v18 = retaddr;
      if ( !v19 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x303,
          (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
          v20);
    }
    if ( v7 == nullptr )
      return v14;
    v2 -= (unsigned __int64)v7;
    v21 = v7;
    if ( v2 < 0x1000 || (v2 += 39LL, v7 = *((void **)v7 - 1), (unsigned __int64)(v21 - (_BYTE *)v7 - 8) <= 0x1F) )
    {
      operator delete(v7, v2);
      return v14;
    }
    v16 = _o__invalid_parameter_noinfo_noreturn(v18, v15);
LABEL_31:
    if ( v17 < 0 && (__int64)v18 > v16 )
      goto LABEL_38;
  }
}

// ==================== 0x140042898: ExpandVolume(void *,ushort const *) ====================
// Hidden C++ exception states: #wind=2
char __fastcall ExpandVolume(void *a1, const unsigned __int16 *a2)
{
  char v3; // si
  __int64 v4; // r14
  unsigned __int64 v5; // r8
  LPCWSTR *v6; // rax
  __int64 v7; // rcx
  LPCWSTR *v8; // rax
  const WCHAR *v9; // rcx
  char *FileW; // rax
  char *v11; // rbx
  LPCWSTR *v12; // rdx
  LPCWSTR *v13; // rdi
  unsigned int v14; // eax
  __int64 v15; // rcx
  LPCWSTR *v16; // rdi
  unsigned int v17; // eax
  LPCWSTR lpFileName[2]; // [rsp+40h] [rbp-39h] BYREF
  __int64 v20; // [rsp+50h] [rbp-29h]
  unsigned __int64 v21; // [rsp+58h] [rbp-21h]
  DWORD BytesReturned; // [rsp+60h] [rbp-19h] BYREF
  __int64 InBuffer; // [rsp+68h] [rbp-11h] BYREF
  __int128 FsInformation; // [rsp+70h] [rbp-9h] BYREF
  __int128 v25; // [rsp+80h] [rbp+7h]
  char *v26; // [rsp+90h] [rbp+17h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = 0;
  v4 = ExpandPartition(a1);
  *(_OWORD *)lpFileName = 0;
  v20 = 0;
  v21 = 0;
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
    a2,
    v5);
  while ( v20 != 0 )
  {
    v6 = lpFileName;
    if ( v21 > 7 )
      v6 = (LPCWSTR *)lpFileName[0];
    v7 = v20 - 1;
    if ( *((_WORD *)v6 + v20 - 1) != 92 )
      break;
    v8 = lpFileName;
    if ( v21 > 7 )
      v8 = (LPCWSTR *)lpFileName[0];
    --v20;
    *((_WORD *)v8 + v7) = 0;
  }
  v9 = (const WCHAR *)lpFileName;
  if ( v21 > 7 )
    v9 = lpFileName[0];
  FileW = (char *)CreateFileW(v9, 0xC0000000, 3u, nullptr, 3u, 0x2000000u, nullptr);
  v11 = FileW;
  v26 = FileW;
  v12 = lpFileName;
  if ( v21 > 7 )
    v12 = (LPCWSTR *)lpFileName[0];
  wil::details::in1diag3::Throw_GetLastErrorIfMsg(
    retaddr,
    (void *)0x33E,
    (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
    (const char *)((unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL),
    (bool)"%ls",
    (const char *)v12);
  FsInformation = 0;
  v25 = 0;
  IoStatusBlock = 0;
  v13 = lpFileName;
  if ( v21 > 7 )
    v13 = (LPCWSTR *)lpFileName[0];
  v14 = NtQueryVolumeInformationFile(v11, &IoStatusBlock, &FsInformation, 0x20u, FileFsFullSizeInformation);
  wil::details::in1diag3::Throw_IfNtStatusFailedMsg(
    retaddr,
    (void *)0x347,
    (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
    (const char *)v14,
    (int)"%ls",
    (const char *)v13);
  v15 = v4 / (unsigned int)(HIDWORD(v25) * DWORD2(v25));
  if ( (__int64)FsInformation + 1 < v15 )
  {
    InBuffer = v15 * DWORD2(v25);
    BytesReturned = 0;
    v16 = lpFileName;
    if ( v21 > 7 )
      v16 = (LPCWSTR *)lpFileName[0];
    v17 = DeviceIoControl(v11, 0x900F0u, &InBuffer, 8u, nullptr, 0, &BytesReturned, nullptr);
    wil::details::in1diag3::Throw_IfWin32BoolFalseMsg(
      retaddr,
      (void *)0x360,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      (const char *)v17,
      (__int64)"%ls",
      (const char *)v16);
    v3 = 1;
  }
  if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
  return v3;
}

// ==================== 0x140042afc: ForceOnlineHardDisk(void *) ====================
void __fastcall ForceOnlineHardDisk(void *a1)
{
  const char *v1; // r9
  _DWORD v2[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v3; // [rsp+48h] [rbp-30h]
  _DWORD v4[5]; // [rsp+50h] [rbp-28h]
  int v5; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2[0] = 40;
  v2[1] = 0;
  v5 = 0;
  *(_OWORD *)&v4[1] = 0;
  v3 = 0;
  *(_QWORD *)v4 = 3;
  if ( !DeviceIoControl(a1, 0x7C0F4u, v2, 0x28u, nullptr, 0, nullptr, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x52,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      v1);
}

// ==================== 0x140042cd4: GetDiskHandle(ushort const *) ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall GetDiskHandle(_QWORD *a1, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // r8
  LPCWSTR *v4; // rcx
  LPCWSTR v5; // rdx
  unsigned __int64 v6; // r8
  __int64 v7; // r9
  LPCWSTR *v8; // rax
  LPCWSTR *v9; // rcx
  char *FileW; // rax
  LPCWSTR *v11; // r8
  LPCWSTR lpFileName[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-20h]
  unsigned __int64 v15; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *(_OWORD *)lpFileName = 0;
  v14 = 0;
  v15 = 0;
  v3 = -1;
  do
    ++v3;
  while ( a2[v3] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
    a2,
    v3);
  v4 = lpFileName;
  v5 = lpFileName[0];
  v6 = v15;
  if ( v15 > 7 )
    v4 = (LPCWSTR *)lpFileName[0];
  v7 = v14 - 1;
  if ( *((_WORD *)v4 + v14 - 1) == 92 )
  {
    v8 = lpFileName;
    if ( v15 > 7 )
      v8 = (LPCWSTR *)lpFileName[0];
    --v14;
    *((_WORD *)v8 + v7) = 0;
    v6 = v15;
    v5 = lpFileName[0];
  }
  *a1 = 0;
  v9 = lpFileName;
  if ( v6 > 7 )
    v9 = (LPCWSTR *)v5;
  FileW = (char *)CreateFileW((LPCWSTR)v9, 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  *a1 = FileW;
  v11 = lpFileName;
  if ( v15 > 7 )
    v11 = (LPCWSTR *)lpFileName[0];
  wil::details::in1diag3::Throw_GetLastErrorIfFalseMsg(
    retaddr,
    (void *)0x384,
    (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
    (const char *)((unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL),
    (bool)"Failed opening disk: %ws",
    (const char *)v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
  return a1;
}

// ==================== 0x140042e24: GetDiskVolumePath(void *) ====================
// Hidden C++ exception states: #wind=3
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall GetDiskVolumePath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        __int64 a2)
{
  CONFIGRET v3; // eax
  const struct wil::DiagnosticsInfo *v4; // rdx
  struct wil::details::IFunctor *v5; // r9
  int v6; // edi
  __int64 v7; // r10
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  DWORD v10; // eax
  ULONG v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v13[4]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+58h] [rbp-A8h] BYREF
  RTL_SRWLOCK SRWLock; // [rsp+60h] [rbp-A0h] BYREF
  int v16; // [rsp+68h] [rbp-98h]
  RTL_CONDITION_VARIABLE ConditionVariable; // [rsp+70h] [rbp-90h] BYREF
  __int64 v18; // [rsp+78h] [rbp-88h]
  int v19; // [rsp+80h] [rbp-80h]
  __int64 v20; // [rsp+88h] [rbp-78h]
  _OWORD v21[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v23[2]; // [rsp+B8h] [rbp-48h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+C8h] [rbp-38h] BYREF
  LARGE_INTEGER Frequency[3]; // [rsp+D8h] [rbp-28h] BYREF
  _DWORD v26[4]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v27; // [rsp+100h] [rbp+0h]
  struct _EVENT_DATA_DESCRIPTOR v28; // [rsp+290h] [rbp+190h] BYREF
  __int64 v29; // [rsp+2A0h] [rbp+1A0h]
  __int16 v30; // [rsp+2A8h] [rbp+1A8h]
  int *v31; // [rsp+2B0h] [rbp+1B0h]
  __int64 v32; // [rsp+2B8h] [rbp+1B8h]
  _QWORD *v33; // [rsp+2C0h] [rbp+1C0h]
  __int64 v34; // [rsp+2C8h] [rbp+1C8h]
  wil::details::in1diag3 *retaddr; // [rsp+2F8h] [rbp+1F8h]

  v13[3] = a1;
  v14 = a2;
  memset_0(v26, 0, 0x1A0u);
  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  *(_OWORD *)&PerformanceCount[0].LowPart = 0;
  *(_OWORD *)&Frequency[0].LowPart = 0;
  QueryPerformanceCounter(PerformanceCount);
  v26[0] = 416;
  v26[2] = 0;
  v27 = (__m128i)GUID_DEVINTERFACE_VOLUME;
  v16 = 0;
  InitializeSRWLock(&SRWLock);
  InitializeConditionVariable(&ConditionVariable);
  v18 = 1;
  v19 = 0;
  v21[0] = 0;
  v21[1] = _xmm;
  LOWORD(v21[0]) = 0;
  v20 = v14;
  v22 = 0;
  v3 = CM_Register_Notification(v26, &SRWLock, VolumeArrivalCallback, &v22);
  if ( v3 != 0 )
  {
    v10 = CM_MapCrToWin32Err(v3, 0x1Fu);
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x165,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      (const char *)v10,
      v11);
  }
  v13[0] = a1;
  v13[1] = &v14;
  v13[2] = &SRWLock;
  v28.Ptr = (ULONGLONG)retaddr;
  *(_QWORD *)&v28.Size = "onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp";
  v29 = 0;
  v30 = 360;
  v23[0] = &wil::details::functor_wrapper_void<<lambda_17472bd136ea03671b27f91db5c17e0e>>::`vftable';
  v23[1] = v13;
  v6 = wil::details::ResultFromException((wil::details *)&v28, v4, (wil::SupportedExceptions)v23, v5);
  QueryPerformanceCounter(&PerformanceCount[1]);
  QueryPerformanceFrequency(Frequency);
  Frequency[1].QuadPart = 1000000
                        * (PerformanceCount[1].QuadPart - PerformanceCount[0].QuadPart)
                        / Frequency[0].QuadPart;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC000u) != 0 )
    VmlDebugTrace(0xC000u, L"%s, Time Taken (us) : %llu\n", L"GetDiskVolumePath", Frequency[1].QuadPart);
  v7 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v7 > 5u
    && (*(_QWORD *)(v7 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v7 + 24) & 0x200000000000LL) == *(_QWORD *)(v7 + 24) )
  {
    v23[0] = Frequency[1].QuadPart / 0x3E8uLL;
    v12 = v6;
    v33 = v23;
    v34 = 8;
    v31 = &v12;
    v32 = 4;
    tlgWriteTransfer_EventWriteTransfer(v7, (int)&dword_140147D73, 0, 0, 4u, &v28);
  }
  v8 = std::wstring::wstring(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v28,
         a1);
  ForceOnlineVolume(v8);
  if ( v22 != 0 )
    CM_Unregister_Notification();
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  return a1;
}

// ==================== 0x1400433c4: TryGetDiskVolumePath(void *) ====================
__int64 __fastcall TryGetDiskVolumePath(__int64 a1, __int64 a2)
{
  const struct wil::DiagnosticsInfo *v3; // rdx
  struct wil::details::IFunctor *v4; // r9
  int v5; // edi
  __int64 v6; // r10
  int v8; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v10[4]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v11[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v12; // [rsp+78h] [rbp-88h]
  int v13; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+88h] [rbp-78h] BYREF
  LARGE_INTEGER Frequency[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 v16; // [rsp+A8h] [rbp-58h] BYREF
  int v17; // [rsp+B0h] [rbp-50h]
  _QWORD v18[3]; // [rsp+B8h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+D0h] [rbp-30h] BYREF
  int *v20; // [rsp+F0h] [rbp-10h]
  __int64 v21; // [rsp+F8h] [rbp-8h]
  _QWORD *v22; // [rsp+100h] [rbp+0h]
  __int64 v23; // [rsp+108h] [rbp+8h]
  unsigned __int64 *v24; // [rsp+110h] [rbp+10h]
  __int64 v25; // [rsp+118h] [rbp+18h]
  _UNKNOWN *retaddr; // [rsp+148h] [rbp+48h]
  __int64 v27; // [rsp+158h] [rbp+58h] BYREF

  v27 = a2;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  *(_OWORD *)&PerformanceCount[0].LowPart = 0;
  *(_OWORD *)&Frequency[0].LowPart = 0;
  QueryPerformanceCounter(PerformanceCount);
  v13 = 0;
  v16 = 0;
  v17 = 0;
  v10[3] = a1;
  v10[0] = &v27;
  v10[1] = &v16;
  v10[2] = &v13;
  v11[0] = retaddr;
  v11[1] = "onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp";
  v12 = 168;
  v18[0] = &wil::details::functor_wrapper_void<<lambda_4dbcd3e8a5de80570ef2072fb92168cb>>::`vftable';
  v18[1] = v10;
  v11[2] = 0;
  v5 = wil::details::ResultFromException((wil::details *)v11, v3, (wil::SupportedExceptions)v18, v4);
  QueryPerformanceCounter(&PerformanceCount[1]);
  QueryPerformanceFrequency(Frequency);
  Frequency[1].QuadPart = 1000000
                        * (PerformanceCount[1].QuadPart - PerformanceCount[0].QuadPart)
                        / Frequency[0].QuadPart;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC000u) != 0 )
    VmlDebugTrace(0xC000u, L"%s, Time Taken (us) : %llu\n", L"TryGetDiskVolumePath", Frequency[1].QuadPart);
  v6 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x200000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v18[0] = HIDWORD(v16);
    v24 = &v9;
    v22 = v18;
    v9 = Frequency[1].QuadPart / 0x3E8uLL;
    v20 = &v8;
    v8 = v5;
    v25 = 8;
    v23 = 8;
    v21 = 4;
    tlgWriteTransfer_EventWriteTransfer(v6, (int)&dword_140147DAD, 0, 0, 5u, &v19);
  }
  return a1;
}

// ==================== 0x1400435e0: VolumeArrivalCallback(HCMNOTIFICATION__ *,void *,_CM_NOTIFY_ACTION,_CM_NOTIFY_EVENT_DATA *,ulong) ====================
__int64 __fastcall VolumeArrivalCallback(
        struct HCMNOTIFICATION__ *a1,
        char *a2,
        _CM_NOTIFY_ACTION a3,
        struct _CM_NOTIFY_EVENT_DATA *a4)
{
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *DiskVolumePath; // rax
  RTL_CONDITION_VARIABLE *v6; // rcx
  _BYTE v8[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 == 0 )
  {
    DiskVolumePath = (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)TryGetDiskVolumePath((__int64)v8, *((_QWORD *)a2 + 5));
    std::wstring::operator=(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(a2 + 48),
      DiskVolumePath);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    if ( *((_QWORD *)a2 + 8) != 0 )
    {
      AcquireSRWLockExclusive((PSRWLOCK)a2);
      *((_DWORD *)a2 + 2) = GetCurrentThreadId();
      *((_DWORD *)a2 + 7) = 1;
      v6 = (RTL_CONDITION_VARIABLE *)(a2 + 16);
      if ( *((_DWORD *)a2 + 6) != 0 )
        WakeConditionVariable(v6);
      else
        WakeAllConditionVariable(v6);
      *((_DWORD *)a2 + 2) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)a2);
    }
  }
  return 0;
}

// ==================== 0x140047050: <lambda_ef40286f26171277a8a6881cf988a83e>::<lambda_invoker_cdecl> ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_ef40286f26171277a8a6881cf988a83e>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context)
{
  (*(void (__fastcall **)(PVOID))(*(_QWORD *)Context + 8LL))(Context);
  if ( Context != nullptr )
    (**(void (__fastcall ***)(PVOID, __int64))Context)(Context, 1);
}

// ==================== 0x1400470b0: <lambda_f32e766725008e4f763ae8cb6a1e53c7>::<lambda_invoker_cdecl> ====================
void __fastcall <lambda_f32e766725008e4f763ae8cb6a1e53c7>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WORK Work)
{
  <lambda_f32e766725008e4f763ae8cb6a1e53c7>::operator()(Instance, Context, Context);
}

// ==================== 0x140049ff4: ??$InvokeOnComputeSystemWithCallContext@VIComputeSystemOrchestrator@Management@ComputeService@@_NAEBV?$shared_ptr@VComputeSystem@Management@ComputeService@@@std@@UOrchestratorCallContext@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@PEAX$$ZAEAV75@PEAX@Communication@ComputeService@@YA_NPEAVComputeSystemManager@Management@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ActiveOperation@System@Compute@@P8IComputeSystemOrchestrator@31@EAA_NAEBV?$shared_ptr@VComputeSystem@Management@ComputeService@@@5@UOrchestratorCallContext@31@1PEAX@ZAEAV45@$$QEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall ??$InvokeOnComputeSystemWithCallContext_VIComputeSystemOrchestrator_Management_ComputeService___NAEBV?$shared_ptr_VComputeSystem_Management_ComputeService___std__UOrchestratorCallContext_23_AEBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__5_PEAX$$ZAEAV75_PEAX_Communication_ComputeService__YA_NPEAVComputeSystemManager_Management_1_AEBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__W4ActiveOperation_System_Compute__P8IComputeSystemOrchestrator_31_EAA_NAEBV?$shared_ptr_VComputeSystem_Management_ComputeService___5_UOrchestratorCallContext_31_1PEAX_ZAEAV45_$$QEAPEAX_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  char v9; // di
  volatile signed __int32 *v10; // rbx
  int v12; // [rsp+20h] [rbp-59h]
  __m128i v13; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v14[64]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v15; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+4Fh]

  v15 = 0;
  ComputeService::Management::ComputeSystemManager::FindComputeSystem(a1, &v15, a2);
  v6 = ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IComputeSystemOrchestrator>::Orchestrators[2 * *(int *)(*(_QWORD *)v15.m128i_i64[0] + 40LL)];
  if ( v6 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\OrchestratorRegistry.h",
      (const char *)0x80070032LL,
      v12);
  v7 = *a6;
  v13 = 0;
  if ( v15.m128i_i64[1] != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v15.m128i_i64[1] + 8));
  v13 = v15;
  v8 = ComputeService::Management::MakeActivatedOrchestratorCallContext(v14, &v13, 9);
  v9 =  ComputeService::Management::IComputeSystemOrchestrator::`vcall'{56,{flat}}(v6, &v15, v8, a5, v7);
  v10 = (volatile signed __int32 *)v15.m128i_i64[1];
  if ( v15.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v15.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedDecrement(v10 + 3) == 0 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  return v9;
}

// ==================== 0x14004d978: <lambda_f3b099f69a54018c771553b23545f6fe>::<lambda_f3b099f69a54018c771553b23545f6fe> ====================
// Hidden C++ exception states: #wind=3
__m128i *__fastcall <lambda_f3b099f69a54018c771553b23545f6fe>::<lambda_f3b099f69a54018c771553b23545f6fe>(
        __m128i *a1,
        const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3,
        __int64 *a4,
        __m128i *a5,
        __m128i *a6,
        __int64 *a7,
        __int64 *a8)
{
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a1,
    a2);
  a1->m128i_i64[0] = (__int64)&ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a1[21],
    a3);
  a1[23].m128i_i64[0] = 0;
  a1[23].m128i_i64[1] = 0;
  v11 = a4[1];
  if ( v11 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  a1[23].m128i_i64[0] = *a4;
  a1[23].m128i_i64[1] = a4[1];
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a1[24],
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a5);
  a1[26] = a5[2];
  a1[27] = *a6;
  a1[28].m128i_i64[0] = 0;
  a1[28].m128i_i64[1] = 0;
  v12 = a7[1];
  if ( v12 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  a1[28].m128i_i64[0] = *a7;
  a1[28].m128i_i64[1] = a7[1];
  a1[29].m128i_i64[0] = 0;
  a1[29].m128i_i64[1] = 0;
  v13 = a8[1];
  if ( v13 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  a1[29].m128i_i64[0] = *a8;
  a1[29].m128i_i64[1] = a8[1];
  return a1;
}

// ==================== 0x14004daa0: <lambda_e05a4293c2309cda6fa2dd3ce22438ba>::<lambda_e05a4293c2309cda6fa2dd3ce22438ba> ====================
// Hidden C++ exception states: #wind=2
__m128i *__fastcall <lambda_e05a4293c2309cda6fa2dd3ce22438ba>::<lambda_e05a4293c2309cda6fa2dd3ce22438ba>(
        __m128i *a1,
        const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *a2,
        __int64 *a3,
        __m128i *a4,
        __m128i *a5,
        __int64 *a6,
        __int64 *a7)
{
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a1,
    a2);
  a1->m128i_i64[0] = (__int64)&ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  a1[21].m128i_i64[0] = 0;
  a1[21].m128i_i64[1] = 0;
  v10 = a3[1];
  if ( v10 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
  a1[21].m128i_i64[0] = *a3;
  a1[21].m128i_i64[1] = a3[1];
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&a1[22],
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a4);
  a1[24] = a4[2];
  a1[25] = *a5;
  a1[26].m128i_i64[0] = 0;
  a1[26].m128i_i64[1] = 0;
  v11 = a6[1];
  if ( v11 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
  a1[26].m128i_i64[0] = *a6;
  a1[26].m128i_i64[1] = a6[1];
  a1[27].m128i_i64[0] = 0;
  a1[27].m128i_i64[1] = 0;
  v12 = a7[1];
  if ( v12 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  a1[27].m128i_i64[0] = *a7;
  a1[27].m128i_i64[1] = a7[1];
  return a1;
}

// ==================== 0x14004dbb4: <lambda_f6c789d12d94accc5498e4034403dd2f>::<lambda_f6c789d12d94accc5498e4034403dd2f> ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall <lambda_f6c789d12d94accc5498e4034403dd2f>::<lambda_f6c789d12d94accc5498e4034403dd2f>(
        __int64 a1,
        const wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3,
        _QWORD *a4,
        _QWORD *a5,
        __m128i *a6,
        __m128i *a7,
        _QWORD *a8,
        _QWORD *a9)
{
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)a1,
    a2);
  *(_QWORD *)a1 = &ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::`vftable';
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 336),
    a3);
  *(_QWORD *)(a1 + 368) = *a4;
  *(_QWORD *)(a1 + 376) = 0;
  *(_QWORD *)(a1 + 384) = 0;
  v12 = a5[1];
  if ( v12 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
  *(_QWORD *)(a1 + 376) = *a5;
  *(_QWORD *)(a1 + 384) = a5[1];
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 392),
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a6);
  *(__m128i *)(a1 + 424) = a6[2];
  *(__m128i *)(a1 + 440) = *a7;
  *(_QWORD *)(a1 + 456) = 0;
  *(_QWORD *)(a1 + 464) = 0;
  v13 = a8[1];
  if ( v13 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
  *(_QWORD *)(a1 + 456) = *a8;
  *(_QWORD *)(a1 + 464) = a8[1];
  *(_QWORD *)(a1 + 472) = 0;
  *(_QWORD *)(a1 + 480) = 0;
  v14 = a9[1];
  if ( v14 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v14 + 8));
  *(_QWORD *)(a1 + 472) = *a9;
  *(_QWORD *)(a1 + 480) = a9[1];
  return a1;
}

// ==================== 0x14004ff54: <lambda_f3b099f69a54018c771553b23545f6fe>::~<lambda_f3b099f69a54018c771553b23545f6fe> ====================
void __fastcall <lambda_f3b099f69a54018c771553b23545f6fe>::~<lambda_f3b099f69a54018c771553b23545f6fe>(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  v1 = *((volatile signed __int32 **)this + 59);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v3 = *((volatile signed __int32 **)this + 57);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  std::wstring::~wstring((ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *)((char *)this + 384));
  v4 = *((volatile signed __int32 **)this + 47);
  if ( v4 != nullptr && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  std::wstring::~wstring((ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *)((char *)this + 336));
  ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::~Bridge_ProcessMessage(this);
}

// ==================== 0x14005005c: <lambda_e05a4293c2309cda6fa2dd3ce22438ba>::~<lambda_e05a4293c2309cda6fa2dd3ce22438ba> ====================
void __fastcall <lambda_e05a4293c2309cda6fa2dd3ce22438ba>::~<lambda_e05a4293c2309cda6fa2dd3ce22438ba>(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  v1 = *((volatile signed __int32 **)this + 55);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v3 = *((volatile signed __int32 **)this + 53);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  std::wstring::~wstring((ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *)((char *)this + 352));
  v4 = *((volatile signed __int32 **)this + 43);
  if ( v4 != nullptr && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::~Bridge_ProcessMessage(this);
}

// ==================== 0x140050158: <lambda_9184d02b367c466d584a010765b2e943>::~<lambda_9184d02b367c466d584a010765b2e943> ====================
void __fastcall <lambda_9184d02b367c466d584a010765b2e943>::~<lambda_9184d02b367c466d584a010765b2e943>(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v3; // rbx

  v1 = *((volatile signed __int32 **)this + 58);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v3 = *((volatile signed __int32 **)this + 56);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  std::wstring::~wstring((ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *)((char *)this + 392));
  std::wstring::~wstring((ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *)((char *)this + 336));
  ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::~Bridge_ProcessMessage(this);
}

// ==================== 0x140050220: <lambda_f6c789d12d94accc5498e4034403dd2f>::~<lambda_f6c789d12d94accc5498e4034403dd2f> ====================
void __fastcall <lambda_f6c789d12d94accc5498e4034403dd2f>::~<lambda_f6c789d12d94accc5498e4034403dd2f>(
        ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *this)
{
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v3; // rbx
  volatile signed __int32 *v4; // rbx

  v1 = *((volatile signed __int32 **)this + 60);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
  v3 = *((volatile signed __int32 **)this + 58);
  if ( v3 != nullptr && _InterlockedExchangeAdd(v3 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v3)(v3);
    if ( _InterlockedExchangeAdd(v3 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v3 + 8LL))(v3);
  }
  std::wstring::~wstring((ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *)((char *)this + 392));
  v4 = *((volatile signed __int32 **)this + 48);
  if ( v4 != nullptr && _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
    if ( _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  std::wstring::~wstring((ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage *)((char *)this + 336));
  ComputeService::Diagnostics::TraceProvider::Bridge_ProcessMessage::~Bridge_ProcessMessage(this);
}

// ==================== 0x1400515e4: <lambda_1e079bdc33043f4a0485c22fb499909f>::operator() ====================
// Hidden C++ exception states: #wind=8
void __fastcall <lambda_1e079bdc33043f4a0485c22fb499909f>::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rsi
  _QWORD *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  const char *v13; // rdx
  int v14; // [rsp+20h] [rbp-E0h]
  const struct std::shared_ptr<Transport> *v15; // [rsp+20h] [rbp-E0h]
  __m128i v16; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v17[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v18[4]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v19; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v20[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v21[56]; // [rsp+B0h] [rbp-50h] BYREF
  int v22; // [rsp+E8h] [rbp-18h] BYREF
  __m128i v23; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v24; // [rsp+100h] [rbp+0h] BYREF
  int v25; // [rsp+110h] [rbp+10h] BYREF
  __m128i v26; // [rsp+114h] [rbp+14h]
  __int128 v27; // [rsp+128h] [rbp+28h] BYREF
  __int64 v28; // [rsp+138h] [rbp+38h]
  __int64 v29; // [rsp+140h] [rbp+40h]
  __int64 v30; // [rsp+148h] [rbp+48h] BYREF
  __m128i v31; // [rsp+150h] [rbp+50h] BYREF
  _OWORD v32[2]; // [rsp+160h] [rbp+60h] BYREF
  _OWORD v33[3]; // [rsp+180h] [rbp+80h] BYREF
  _OWORD v34[2]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v35[8]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v36[32]; // [rsp+1D8h] [rbp+D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v33[0] = 0;
  v33[1] = _xmm;
  LOWORD(v33[0]) = 0;
  v33[2] = 0;
  v34[0] = 0;
  v34[1] = _xmm;
  LOWORD(v34[0]) = 0;
  v2 = *(_QWORD **)a1;
  v3 = v2;
  if ( v2[3] > 7u )
    v3 = (_QWORD *)*v2;
  v4 = v2[2];
  v16.m128i_i64[0] = (__int64)v3;
  v16.m128i_i64[1] = v4;
  memset_0(&v25, 0, 0x60u);
  v24 = v16;
  Marshal::JsonParser::JsonParser(&v25, &v24);
  Marshal::FromJson<Compute::Containers::BridgeMessage::ContainerGetProperties,>(v18, &v25, v33);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)&v27 + 8));
  if ( LOBYTE(v18[0]) == 0 )
  {
    v10 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)&v18[1]);
    v11 = (unsigned int)std::wstring::c_str(v10);
    v12 = wil::verify_hresult<long>((wil *)0xC037010DLL, v11);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v12,
      (int)"%ls",
      v13);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v18[1]);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD **)(a1 + 8);
  v23 = 0;
  ComputeService::Management::ComputeSystemManager::FindComputeSystem(*v6, &v23, v5);
  v7 = ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IComputeSystemOrchestrator>::Orchestrators[2 * *(int *)(*(_QWORD *)v23.m128i_i64[0] + 40LL)];
  if ( v7 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\OrchestratorRegistry.h",
      (const char *)0x80070032LL,
      v14);
  v19 = 0;
  if ( v23.m128i_i64[1] != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v23.m128i_i64[1] + 8));
  v19 = v23;
  v8 = ComputeService::Management::MakeActivatedOrchestratorCallContext(v21, &v19, 8);
   ComputeService::Management::IComputeSystemOrchestrator::`vcall'{48,{flat}}(v7, v35, &v23, v8, v34, 1);
  v9 = (volatile signed __int32 *)v23.m128i_i64[1];
  if ( v23.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v23.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  v27 = 0;
  v28 = 0;
  v29 = 7;
  LOWORD(v27) = 0;
  v30 = 0;
  v31 = 0;
  v32[0] = 0;
  v32[1] = _xmm;
  LOWORD(v32[0]) = 0;
  v26 = *(__m128i *)(v5 + 32);
  v25 = 0;
  std::wstring::operator=(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v32,
    (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v36);
  v22 = 0;
  *(_OWORD *)v18 = 0;
  *(__int128 *)&v18[2] = _xmm;
  LOWORD(v18[0]) = 0;
  v24.m128i_i64[0] = (__int64)v18;
  v24.m128i_i8[8] = 0;
  v16.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v16.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v17[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v17[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v20[0] = &Compute::Containers::BridgeMessage::ContainerGetPropertiesResponse_FieldData;
  v20[1] = &Compute::Containers::BridgeMessage::MessageBase_ClassData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v24,
    (unsigned int)&v25,
    (unsigned int)&v22,
    (unsigned int)v20,
    (__int64)v17,
    (__int64)&v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)&v30);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v27);
  ComputeService::Communication::SendResponse(
    *(ComputeService::Communication **)(a1 + 24),
    (const struct ComputeService::Communication::MessageHeader *)v18,
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a1 + 32),
    *(const struct std::shared_ptr<class TransportIoContextPool> **)(a1 + 40),
    v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
}

// ==================== 0x1400519d4: <lambda_2b8a4aa5e09bc5018b95966f9b9450db>::operator() ====================
// Hidden C++ exception states: #wind=4
void __fastcall <lambda_2b8a4aa5e09bc5018b95966f9b9450db>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  unsigned int v5; // ebx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v8[3]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v10; // [rsp+68h] [rbp-A0h]
  void **v11; // [rsp+78h] [rbp-90h] BYREF
  int v12[2]; // [rsp+80h] [rbp-88h] BYREF
  __m128i v13; // [rsp+88h] [rbp-80h]
  _QWORD v14[3]; // [rsp+98h] [rbp-70h] BYREF
  int v15; // [rsp+B0h] [rbp-58h]
  __int64 v16; // [rsp+B8h] [rbp-50h]
  char v17; // [rsp+C0h] [rbp-48h]
  _QWORD v18[2]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v19[16]; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+E8h] [rbp-20h]
  char v21; // [rsp+F0h] [rbp-18h]
  __m128i v22; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v23; // [rsp+108h] [rbp+0h]
  int v24; // [rsp+110h] [rbp+8h]
  __int64 v25; // [rsp+118h] [rbp+10h]
  char v26; // [rsp+120h] [rbp+18h]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h]

  memset_0(&v11, 0, 0x50u);
  v11 = &ComputeService::ThreadErrorRecordCache::`vftable';
  *(_QWORD *)v12 = 0;
  v13 = 0;
  v14[0] = 0;
  v14[1] = &v11;
  v14[2] = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  memset_0(v19, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v19,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
  }
  v8[0] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 336);
  v8[1] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 368);
  v8[2] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 384);
  v9[0] = retaddr;
  v9[1] = "onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = 0;
  v10 = 624;
  v18[0] = &wil::details::functor_wrapper_void<<lambda_a5defb591226655c7aa65b451120e7c1>>::`vftable';
  v18[1] = v8;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v18, v3);
  ComputeService::Communication::SendGenericResponse(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 432),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 416),
    (const _GUID *)v5,
    (int)v12,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 448),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 464),
    v8[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v5);
  if ( v24 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v22);
  if ( v21 != 0 )
  {
    v6 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
    v21 = 0;
  }
  lpMem = nullptr;
  if ( v15 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v12);
}

// ==================== 0x140051bcc: <lambda_35dd55520edbfb07910289cfadf9a6e9>::operator() ====================
// Hidden C++ exception states: #wind=4
void __fastcall <lambda_35dd55520edbfb07910289cfadf9a6e9>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  unsigned int v5; // ebx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v8[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+60h] [rbp-A8h]
  void **v11; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v12[24]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v13[3]; // [rsp+88h] [rbp-80h] BYREF
  int v14; // [rsp+A0h] [rbp-68h]
  __int64 v15; // [rsp+A8h] [rbp-60h]
  char v16; // [rsp+B0h] [rbp-58h]
  _QWORD v17[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v18[16]; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+D8h] [rbp-30h]
  char v20; // [rsp+E0h] [rbp-28h]
  __m128i v21; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-10h]
  int v23; // [rsp+100h] [rbp-8h]
  __int64 v24; // [rsp+108h] [rbp+0h]
  char v25; // [rsp+110h] [rbp+8h]
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+28h]

  memset_0(&v11, 0, 0x50u);
  v11 = &ComputeService::ThreadErrorRecordCache::`vftable';
  memset(v12, 0, sizeof(v12));
  v13[0] = 0;
  v13[1] = &v11;
  v13[2] = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  memset_0(v18, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v18,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
  }
  v8[0] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 336);
  v8[1] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 352);
  v9[0] = retaddr;
  v9[1] = "onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = 0;
  LOWORD(v10) = 470;
  v17[0] = &wil::details::functor_wrapper_void<<lambda_5ff2cf3152b2f55c2325d268d18f8c2e>>::`vftable';
  v17[1] = v8;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v17, v3);
  ComputeService::Communication::SendGenericResponse(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 400),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 384),
    (const _GUID *)v5,
    (int)v12,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 416),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 432),
    v8[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v5);
  if ( v23 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v21);
  if ( v20 != 0 )
  {
    v6 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
    v20 = 0;
  }
  lpMem = nullptr;
  if ( v14 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v12);
}

// ==================== 0x140051db8: <lambda_57bb082e95c928011b9df3a8b959b86c>::operator() ====================
// Hidden C++ exception states: #wind=7
void __fastcall <lambda_57bb082e95c928011b9df3a8b959b86c>::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  __int64 v5; // r15
  _QWORD *v6; // rax
  __int64 v7; // rbx
  int v8; // esi
  unsigned int v9; // r14d
  __int64 v10; // rax
  int v11; // esi
  volatile signed __int32 *v12; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rax
  int v14; // eax
  unsigned int v15; // eax
  const char *v16; // rdx
  int v17; // [rsp+20h] [rbp-E0h]
  const struct std::shared_ptr<Transport> *v18; // [rsp+20h] [rbp-E0h]
  __m128i v19; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v20[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v21[4]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v22; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v23[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v24[56]; // [rsp+B0h] [rbp-50h] BYREF
  int v25; // [rsp+E8h] [rbp-18h] BYREF
  __m128i v26; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v27; // [rsp+100h] [rbp+0h] BYREF
  int v28; // [rsp+110h] [rbp+10h] BYREF
  __m128i v29; // [rsp+114h] [rbp+14h]
  __int128 v30; // [rsp+128h] [rbp+28h] BYREF
  __int64 v31; // [rsp+138h] [rbp+38h]
  __int64 v32; // [rsp+140h] [rbp+40h]
  __int64 v33; // [rsp+148h] [rbp+48h] BYREF
  __m128i v34; // [rsp+150h] [rbp+50h] BYREF
  int v35; // [rsp+160h] [rbp+60h]
  _OWORD v36[3]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v37; // [rsp+1A0h] [rbp+A0h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v36[0] = 0;
  v36[1] = _xmm;
  LOWORD(v36[0]) = 0;
  v36[2] = 0;
  v37 = 0;
  v2 = *(_QWORD **)a1;
  v3 = v2;
  if ( v2[3] > 7u )
    v3 = (_QWORD *)*v2;
  v4 = v2[2];
  v19.m128i_i64[0] = (__int64)v3;
  v19.m128i_i64[1] = v4;
  memset_0(&v28, 0, 0x60u);
  v27 = v19;
  Marshal::JsonParser::JsonParser(&v28, &v27);
  Marshal::FromJson<Compute::Containers::BridgeMessage::ContainerWaitForProcess,>(v21, &v28, v36);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v34);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)&v30 + 8));
  if ( LOBYTE(v21[0]) == 0 )
  {
    v13 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)&v21[1]);
    v14 = (unsigned int)std::wstring::c_str(v13);
    v15 = wil::verify_hresult<long>((wil *)0xC037010DLL, v14);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v15,
      (int)"%ls",
      v16);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v21[1]);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = *(_QWORD **)(a1 + 8);
  v26 = 0;
  ComputeService::Management::ComputeSystemManager::FindComputeSystem(*v6, &v26, v5);
  v7 = ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IProcessExecutionOrchestrator>::Orchestrators[2 * *(int *)(*(_QWORD *)v26.m128i_i64[0] + 40LL)];
  if ( v7 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\OrchestratorRegistry.h",
      (const char *)0x80070032LL,
      v17);
  v8 = HIDWORD(v37);
  v9 = v37;
  v22 = 0;
  if ( v26.m128i_i64[1] != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v26.m128i_i64[1] + 8));
  v22 = v26;
  v10 = ComputeService::Management::MakeActivatedOrchestratorCallContext(v24, &v22, 15);
  v11 =  ComputeService::Management::IProcessExecutionOrchestrator::`vcall'{24,{flat}}(v7, &v26, v10, v9, v8);
  v12 = (volatile signed __int32 *)v26.m128i_i64[1];
  if ( v26.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v26.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
    if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
  }
  v30 = 0;
  v31 = 0;
  v32 = 7;
  LOWORD(v30) = 0;
  v33 = 0;
  v34 = 0;
  v29 = *(__m128i *)(v5 + 32);
  v28 = 0;
  v35 = v11;
  v25 = 0;
  *(_OWORD *)v21 = 0;
  *(__int128 *)&v21[2] = _xmm;
  LOWORD(v21[0]) = 0;
  v27.m128i_i64[0] = (__int64)v21;
  v27.m128i_i8[8] = 0;
  v19.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v19.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int,Compute::Containers::BridgeMessage::GcsCapabilities>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v20[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v20[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v23[0] = &Compute::Containers::BridgeMessage::ContainerWaitForProcessResponse_FieldData;
  v23[1] = &Compute::Containers::BridgeMessage::ErrorRecord_ClassData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v27,
    (unsigned int)&v28,
    (unsigned int)&v25,
    (unsigned int)v23,
    (__int64)v20,
    (__int64)&v19);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)&v33);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v30);
  ComputeService::Communication::SendResponse(
    *(ComputeService::Communication **)(a1 + 24),
    (const struct ComputeService::Communication::MessageHeader *)v21,
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a1 + 32),
    *(const struct std::shared_ptr<class TransportIoContextPool> **)(a1 + 40),
    v18);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
}

// ==================== 0x140052144: <lambda_73a29cd6f3c8471b14a29beab6687b89>::operator() ====================
// Hidden C++ exception states: #wind=10
void __fastcall <lambda_73a29cd6f3c8471b14a29beab6687b89>::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  const struct Marshal::MarshalContext *v5; // r9
  __int64 v6; // rsi
  _QWORD *v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rax
  volatile signed __int32 *v10; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  int v12; // eax
  unsigned int v13; // eax
  const char *v14; // rdx
  int v15; // [rsp+20h] [rbp-E0h]
  const struct std::shared_ptr<Transport> *v16; // [rsp+20h] [rbp-E0h]
  __m128i v17; // [rsp+50h] [rbp-B0h] BYREF
  __m128i v18; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v19[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v20[2]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v21[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v22[56]; // [rsp+C0h] [rbp-40h] BYREF
  int v23; // [rsp+F8h] [rbp-8h] BYREF
  HANDLE v24; // [rsp+100h] [rbp+0h]
  HANDLE v25; // [rsp+108h] [rbp+8h]
  HANDLE hObject; // [rsp+110h] [rbp+10h]
  int v27; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v28[2]; // [rsp+120h] [rbp+20h] BYREF
  __m128i v29; // [rsp+130h] [rbp+30h] BYREF
  __m128i v30; // [rsp+140h] [rbp+40h] BYREF
  int v31; // [rsp+150h] [rbp+50h] BYREF
  __m128i v32; // [rsp+154h] [rbp+54h]
  __int128 v33; // [rsp+168h] [rbp+68h] BYREF
  __int64 v34; // [rsp+178h] [rbp+78h]
  __int64 v35; // [rsp+180h] [rbp+80h]
  __int64 v36; // [rsp+188h] [rbp+88h] BYREF
  __m128i v37; // [rsp+190h] [rbp+90h] BYREF
  int v38; // [rsp+1A0h] [rbp+A0h]
  _OWORD v39[3]; // [rsp+1B0h] [rbp+B0h] BYREF
  _OWORD v40[5]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int64 v41; // [rsp+230h] [rbp+130h]
  __int64 v42; // [rsp+238h] [rbp+138h]
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  v39[0] = 0;
  v39[1] = _xmm;
  LOWORD(v39[0]) = 0;
  v39[2] = 0;
  v40[0] = 0;
  v40[1] = _xmm;
  LOWORD(v40[0]) = 0;
  memset(&v40[2], 0, 48);
  v41 = 0;
  v42 = 0;
  v2 = *(_QWORD **)a1;
  v3 = v2;
  if ( v2[3] > 7u )
    v3 = (_QWORD *)*v2;
  v4 = v2[2];
  v17.m128i_i64[0] = (__int64)v3;
  v17.m128i_i64[1] = v4;
  memset_0(&v31, 0, 0x60u);
  v30 = v17;
  Marshal::JsonParser::JsonParser(&v31, &v30);
  Marshal::FromJson<Compute::Containers::BridgeMessage::ContainerExecuteProcess,>(v19, &v31, v39);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v37);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)&v33 + 8));
  if ( LOBYTE(v19[0]) == 0 )
  {
    v11 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)&v19[1]);
    v12 = (unsigned int)std::wstring::c_str(v11);
    v13 = wil::verify_hresult<long>((wil *)0xC037010DLL, v12);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v13,
      (int)"%ls",
      v14);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v19[1]);
  v27 = 0;
  v21[0] = 0;
  v21[1] = _xmm;
  LOWORD(v21[0]) = 0;
  v28[0] = v21;
  LOBYTE(v28[1]) = 0;
  Marshal::ToJsonValue<Config::Containers::VmHosted::ExecuteProcessSettings,>(
    (Marshal *)v28,
    (struct Marshal::JsonWriter *)v40,
    (const struct Config::Containers::VmHosted::ExecuteProcessSettings *)&v27,
    v5);
  v6 = *(_QWORD *)(a1 + 16);
  v7 = *(_QWORD **)(a1 + 8);
  v29 = 0;
  ComputeService::Management::ComputeSystemManager::FindComputeSystem(*v7, &v29, v6);
  v8 = ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IProcessExecutionOrchestrator>::Orchestrators[2 * *(int *)(*(_QWORD *)v29.m128i_i64[0] + 40LL)];
  if ( v8 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\OrchestratorRegistry.h",
      (const char *)0x80070032LL,
      v15);
  v18 = 0;
  if ( v29.m128i_i64[1] != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v29.m128i_i64[1] + 8));
  v18 = v29;
  v9 = ComputeService::Management::MakeActivatedOrchestratorCallContext(v22, &v18, 13);
   ComputeService::Management::IProcessExecutionOrchestrator::`vcall'{8,{flat}}(v8, &v23, &v29, v9, v21);
  v10 = (volatile signed __int32 *)v29.m128i_i64[1];
  if ( v29.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v29.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v10)(v10);
    if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  v33 = 0;
  v34 = 0;
  v35 = 7;
  LOWORD(v33) = 0;
  v36 = 0;
  v37 = 0;
  v32 = *(__m128i *)(v6 + 32);
  v31 = 0;
  v38 = v23;
  v27 = 0;
  *(_OWORD *)v19 = 0;
  *(__int128 *)&v19[2] = _xmm;
  LOWORD(v19[0]) = 0;
  v30.m128i_i64[0] = (__int64)v19;
  v30.m128i_i8[8] = 0;
  v28[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v28[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int,Compute::Containers::BridgeMessage::GcsCapabilities>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v17.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v17.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<long,_GUID,std::wstring,Marshal::ModifiedType<std::vector<Compute::Containers::BridgeMessage::ErrorRecord>,Marshal::ModifierList<>>,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v20[0] = &Compute::Containers::BridgeMessage::ContainerExecuteProcessResponse_FieldData;
  v20[1] = &Compute::Containers::BridgeMessage::ContainerGetProperties_FieldData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v30,
    (unsigned int)&v31,
    (unsigned int)&v27,
    (unsigned int)v20,
    (__int64)&v17,
    (__int64)v28);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)&v36);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
  ComputeService::Communication::SendResponse(
    *(ComputeService::Communication **)(a1 + 24),
    (const struct ComputeService::Communication::MessageHeader *)v19,
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a1 + 32),
    *(const struct std::shared_ptr<class TransportIoContextPool> **)(a1 + 40),
    v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  if ( (char *)v25 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(v25);
  if ( (char *)v24 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(v24);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
}

// ==================== 0x1400525c8: <lambda_7ab07c9bbdbaad48b25fd2825831048a>::operator() ====================
// Hidden C++ exception states: #wind=4
void __fastcall <lambda_7ab07c9bbdbaad48b25fd2825831048a>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v7[4]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v8[3]; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v9; // [rsp+68h] [rbp-98h]
  int v10; // [rsp+70h] [rbp-90h] BYREF
  void **v11; // [rsp+80h] [rbp-80h] BYREF
  int v12[2]; // [rsp+88h] [rbp-78h] BYREF
  __m128i v13; // [rsp+90h] [rbp-70h]
  _QWORD v14[3]; // [rsp+A0h] [rbp-60h] BYREF
  int v15; // [rsp+B8h] [rbp-48h]
  __int64 v16; // [rsp+C0h] [rbp-40h]
  char v17; // [rsp+C8h] [rbp-38h]
  _QWORD v18[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v19[16]; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+F0h] [rbp-10h]
  char v21; // [rsp+F8h] [rbp-8h]
  __m128i v22; // [rsp+100h] [rbp+0h] BYREF
  __int64 v23; // [rsp+110h] [rbp+10h]
  int v24; // [rsp+118h] [rbp+18h]
  __int64 v25; // [rsp+120h] [rbp+20h]
  char v26; // [rsp+128h] [rbp+28h]
  _UNKNOWN *retaddr; // [rsp+148h] [rbp+48h]

  memset_0(&v11, 0, 0x50u);
  v11 = &ComputeService::ThreadErrorRecordCache::`vftable';
  *(_QWORD *)v12 = 0;
  v13 = 0;
  v14[0] = 0;
  v14[1] = &v11;
  v14[2] = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  memset_0(v19, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v19,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
  }
  v7[0] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 336);
  v7[1] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 368);
  v7[2] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 384);
  v7[3] = (struct std::shared_ptr<Transport> *)&v10;
  v8[0] = retaddr;
  v8[1] = "onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v8[2] = 0;
  v9 = 694;
  v18[0] = &wil::details::functor_wrapper_void<<lambda_c5e0a57c54c5ff89ea674e58a814cf88>>::`vftable';
  v18[1] = v7;
  v10 = wil::details::ResultFromException((wil::details *)v8, v2, (wil::SupportedExceptions)v18, v3);
  ComputeService::Communication::SendGenericResponse(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 432),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 416),
    (const _GUID *)(unsigned int)v10,
    (int)v12,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 448),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 464),
    v7[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v10);
  if ( v24 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v22);
  if ( v21 != 0 )
  {
    v5 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
    v21 = 0;
  }
  lpMem = nullptr;
  if ( v15 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v12);
}

// ==================== 0x1400527bc: <lambda_7ae1004982130b33383eab5e718cd0a9>::operator() ====================
void __fastcall <lambda_7ae1004982130b33383eab5e718cd0a9>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  unsigned int v5; // ebx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v8[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+60h] [rbp-A8h]
  void **v11; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v12[24]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v13[3]; // [rsp+88h] [rbp-80h] BYREF
  int v14; // [rsp+A0h] [rbp-68h]
  __int64 v15; // [rsp+A8h] [rbp-60h]
  char v16; // [rsp+B0h] [rbp-58h]
  _QWORD v17[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v18[16]; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+D8h] [rbp-30h]
  char v20; // [rsp+E0h] [rbp-28h]
  __m128i v21; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-10h]
  int v23; // [rsp+100h] [rbp-8h]
  __int64 v24; // [rsp+108h] [rbp+0h]
  char v25; // [rsp+110h] [rbp+8h]
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+28h]

  memset_0(&v11, 0, 0x50u);
  v11 = &ComputeService::ThreadErrorRecordCache::`vftable';
  memset(v12, 0, sizeof(v12));
  v13[0] = 0;
  v13[1] = &v11;
  v13[2] = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  memset_0(v18, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v18,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
  }
  v8[0] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 336);
  v8[1] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 352);
  v9[0] = retaddr;
  v9[1] = "onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = 0;
  LOWORD(v10) = 489;
  v17[0] = &wil::details::functor_wrapper_void<<lambda_4f15608826120f837e8656c8baaec7e8>>::`vftable';
  v17[1] = v8;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v17, v3);
  ComputeService::Communication::SendGenericResponse(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 400),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 384),
    (const _GUID *)v5,
    (int)v12,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 416),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 432),
    v8[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v5);
  if ( v23 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v21);
  if ( v20 != 0 )
  {
    v6 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
    v20 = 0;
  }
  lpMem = nullptr;
  if ( v14 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v12);
}

// ==================== 0x1400529a8: <lambda_82fabe6eb0bc84febf84591a70dd4109>::operator() ====================
void __fastcall <lambda_82fabe6eb0bc84febf84591a70dd4109>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  unsigned int v5; // ebx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v8[3]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v10; // [rsp+68h] [rbp-A0h]
  void **v11; // [rsp+78h] [rbp-90h] BYREF
  int v12[2]; // [rsp+80h] [rbp-88h] BYREF
  __m128i v13; // [rsp+88h] [rbp-80h]
  _QWORD v14[3]; // [rsp+98h] [rbp-70h] BYREF
  int v15; // [rsp+B0h] [rbp-58h]
  __int64 v16; // [rsp+B8h] [rbp-50h]
  char v17; // [rsp+C0h] [rbp-48h]
  _QWORD v18[2]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v19[16]; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+E8h] [rbp-20h]
  char v21; // [rsp+F0h] [rbp-18h]
  __m128i v22; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v23; // [rsp+108h] [rbp+0h]
  int v24; // [rsp+110h] [rbp+8h]
  __int64 v25; // [rsp+118h] [rbp+10h]
  char v26; // [rsp+120h] [rbp+18h]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h]

  memset_0(&v11, 0, 0x50u);
  v11 = &ComputeService::ThreadErrorRecordCache::`vftable';
  *(_QWORD *)v12 = 0;
  v13 = 0;
  v14[0] = 0;
  v14[1] = &v11;
  v14[2] = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  memset_0(v19, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v19,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
  }
  v8[0] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 336);
  v8[1] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 368);
  v8[2] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 384);
  v9[0] = retaddr;
  v9[1] = "onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = 0;
  v10 = 735;
  v18[0] = &wil::details::functor_wrapper_void<<lambda_b1020c145d3e11ff5f111eb8ad75117c>>::`vftable';
  v18[1] = v8;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v18, v3);
  ComputeService::Communication::SendGenericResponse(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 432),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 416),
    (const _GUID *)v5,
    (int)v12,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 448),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 464),
    v8[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v5);
  if ( v24 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v22);
  if ( v21 != 0 )
  {
    v6 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
    v21 = 0;
  }
  lpMem = nullptr;
  if ( v15 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v12);
}

// ==================== 0x140052ba0: <lambda_9184d02b367c466d584a010765b2e943>::operator() ====================
// Hidden C++ exception states: #wind=4
void __fastcall <lambda_9184d02b367c466d584a010765b2e943>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  int v5; // eax
  int v6; // edi
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v9[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v10; // [rsp+48h] [rbp-B8h]
  _QWORD v11[6]; // [rsp+50h] [rbp-B0h] BYREF
  void **v12; // [rsp+80h] [rbp-80h] BYREF
  int v13[2]; // [rsp+88h] [rbp-78h] BYREF
  __m128i v14; // [rsp+90h] [rbp-70h]
  _QWORD v15[3]; // [rsp+A0h] [rbp-60h] BYREF
  int v16; // [rsp+B8h] [rbp-48h]
  __int64 v17; // [rsp+C0h] [rbp-40h]
  char v18; // [rsp+C8h] [rbp-38h]
  _QWORD v19[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+F0h] [rbp-10h]
  char v22; // [rsp+F8h] [rbp-8h]
  __m128i v23; // [rsp+100h] [rbp+0h] BYREF
  __int64 v24; // [rsp+110h] [rbp+10h]
  int v25; // [rsp+118h] [rbp+18h]
  __int64 v26; // [rsp+120h] [rbp+20h]
  char v27; // [rsp+128h] [rbp+28h]
  struct std::shared_ptr<Transport> *retaddr; // [rsp+168h] [rbp+68h]

  memset_0(&v12, 0, 0x50u);
  v12 = &ComputeService::ThreadErrorRecordCache::`vftable';
  *(_QWORD *)v13 = 0;
  v14 = 0;
  v15[0] = 0;
  v15[1] = &v12;
  v15[2] = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  memset_0(v20, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v20,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
  }
  v11[0] = (char *)this + 336;
  v11[1] = (char *)this + 368;
  v11[2] = (char *)this + 376;
  v11[3] = (char *)this + 392;
  v11[4] = (char *)this + 440;
  v11[5] = (char *)this + 456;
  v9[0] = retaddr;
  v9[1] = (struct std::shared_ptr<Transport> *)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = nullptr;
  v10 = 373;
  v19[0] = &wil::details::functor_wrapper_void<<lambda_66ec5d871705ff32c77831f8e5dee80a>>::`vftable';
  v19[1] = v11;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v19, v3);
  v6 = v5;
  if ( v5 < 0 )
    ComputeService::Communication::SendGenericResponse(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 376),
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 424),
      (const _GUID *)(unsigned int)v5,
      (int)v13,
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 440),
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 456),
      v9[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v6);
  if ( v25 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v23);
  if ( v22 != 0 )
  {
    v7 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
    v22 = 0;
  }
  lpMem = nullptr;
  if ( v16 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v13);
}

// ==================== 0x140052db0: <lambda_935ae33941b127044e4d0301a79de6d1>::operator() ====================
void __fastcall <lambda_935ae33941b127044e4d0301a79de6d1>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  int v5; // eax
  int v6; // edi
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v9[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v10; // [rsp+48h] [rbp-B8h]
  _QWORD v11[6]; // [rsp+50h] [rbp-B0h] BYREF
  void **v12; // [rsp+80h] [rbp-80h] BYREF
  int v13[2]; // [rsp+88h] [rbp-78h] BYREF
  __m128i v14; // [rsp+90h] [rbp-70h]
  _QWORD v15[3]; // [rsp+A0h] [rbp-60h] BYREF
  int v16; // [rsp+B8h] [rbp-48h]
  __int64 v17; // [rsp+C0h] [rbp-40h]
  char v18; // [rsp+C8h] [rbp-38h]
  _QWORD v19[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+F0h] [rbp-10h]
  char v22; // [rsp+F8h] [rbp-8h]
  __m128i v23; // [rsp+100h] [rbp+0h] BYREF
  __int64 v24; // [rsp+110h] [rbp+10h]
  int v25; // [rsp+118h] [rbp+18h]
  __int64 v26; // [rsp+120h] [rbp+20h]
  char v27; // [rsp+128h] [rbp+28h]
  struct std::shared_ptr<Transport> *retaddr; // [rsp+168h] [rbp+68h]

  memset_0(&v12, 0, 0x50u);
  v12 = &ComputeService::ThreadErrorRecordCache::`vftable';
  *(_QWORD *)v13 = 0;
  v14 = 0;
  v15[0] = 0;
  v15[1] = &v12;
  v15[2] = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  memset_0(v20, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v20,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
  }
  v11[0] = (char *)this + 336;
  v11[1] = (char *)this + 368;
  v11[2] = (char *)this + 384;
  v11[3] = (char *)this + 432;
  v11[4] = (char *)this + 448;
  v11[5] = (char *)this + 464;
  v9[0] = retaddr;
  v9[1] = (struct std::shared_ptr<Transport> *)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = nullptr;
  v10 = 657;
  v19[0] = &wil::details::functor_wrapper_void<<lambda_1e079bdc33043f4a0485c22fb499909f>>::`vftable';
  v19[1] = v11;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v19, v3);
  v6 = v5;
  if ( v5 < 0 )
    ComputeService::Communication::SendGenericResponse(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 432),
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 416),
      (const _GUID *)(unsigned int)v5,
      (int)v13,
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 448),
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 464),
      v9[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v6);
  if ( v25 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v23);
  if ( v22 != 0 )
  {
    v7 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
    v22 = 0;
  }
  lpMem = nullptr;
  if ( v16 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v13);
}

// ==================== 0x140052fc0: <lambda_9559a0b1121d1a105519c4425badebef>::operator() ====================
// Hidden C++ exception states: #wind=5
void __fastcall <lambda_9559a0b1121d1a105519c4425badebef>::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  unsigned int v4; // esi
  unsigned int **v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r14
  volatile signed __int32 *v8; // rbx
  const struct ComputeService::Communication::MessageHeader *Response; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  const char *v13; // rdx
  unsigned int v14; // eax
  int v15; // r8d
  int v16; // edx
  const struct std::shared_ptr<Transport> *v17; // [rsp+28h] [rbp-E0h]
  char *v18; // [rsp+30h] [rbp-D8h]
  __m128i v19; // [rsp+58h] [rbp-B0h]
  _BYTE v20[8]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v21[24]; // [rsp+70h] [rbp-98h] BYREF
  char v22; // [rsp+88h] [rbp-80h] BYREF
  volatile signed __int32 *v23; // [rsp+98h] [rbp-70h]
  __int64 v24; // [rsp+A0h] [rbp-68h]
  __int64 v25; // [rsp+A8h] [rbp-60h]
  __int64 v26; // [rsp+B0h] [rbp-58h]
  __int64 v27; // [rsp+B8h] [rbp-50h]
  __m128i v28; // [rsp+C0h] [rbp-48h]
  __int64 v29; // [rsp+D0h] [rbp-38h]
  __m128i v30; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v31; // [rsp+E8h] [rbp-20h]
  __int64 v32; // [rsp+F0h] [rbp-18h]
  __int64 v33; // [rsp+F8h] [rbp-10h]
  __int64 v34; // [rsp+100h] [rbp-8h]
  __int128 v35; // [rsp+108h] [rbp+0h] BYREF
  __int64 v36; // [rsp+118h] [rbp+10h]
  _OWORD v37[3]; // [rsp+128h] [rbp+20h] BYREF
  _OWORD v38[2]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v39[2]; // [rsp+178h] [rbp+70h] BYREF
  _OWORD v40[2]; // [rsp+198h] [rbp+90h] BYREF
  int v41[4]; // [rsp+1B8h] [rbp+B0h]
  _BYTE v42[32]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v43[32]; // [rsp+1E8h] [rbp+E0h] BYREF
  _BYTE v44[32]; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v37[0] = 0;
  v37[1] = _xmm;
  LOWORD(v37[0]) = 0;
  v37[2] = 0;
  v38[0] = 0;
  v38[1] = _xmm;
  LOWORD(v38[0]) = 0;
  v39[0] = 0;
  v39[1] = _xmm;
  LOWORD(v39[0]) = 0;
  v40[0] = 0;
  v40[1] = _xmm;
  LOWORD(v40[0]) = 0;
  *(_QWORD *)v41 = 0;
  v2 = *(_QWORD **)a1;
  v3 = v2;
  if ( v2[3] > 7u )
    v3 = (_QWORD *)*v2;
  v19.m128i_i64[0] = (__int64)v3;
  v19.m128i_i64[1] = v2[2];
  memset_0(v42, 0, 0x60u);
  v30 = v19;
  Marshal::JsonParser::JsonParser(v42, &v30);
  Marshal::FromJson<Compute::Containers::BridgeMessage::ContainerCreate,>(v20, v42, v37);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
  if ( v20[0] == 0 )
  {
    v10 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)v21);
    v11 = (unsigned int)std::wstring::c_str(v10);
    v12 = wil::verify_hresult<long>((wil *)0xC037010DLL, v11);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v12,
      (int)"%ls",
      v13);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v21);
  v4 = 0;
  v5 = *(unsigned int ***)(a1 + 8);
  if ( **v5 == 0 )
  {
    if ( v41[0] > 3u || v41[1] < 3u )
    {
      v14 = wil::verify_hresult<long>((wil *)0xC037010CLL, v41[1]);
      LODWORD(v18) = v15;
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x1B1,
        (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp",
        (const char *)v14,
        (int)"Server version range [%u-%u] unsupported",
        v18,
        v16);
    }
    **v5 = 3;
    v4 = **v5;
  }
  v31 = -1;
  v32 = -1;
  v33 = 0;
  v34 = 1;
  v35 = 0;
  v6 = **(_QWORD **)(a1 + 16);
  v24 = -1;
  v25 = -1;
  v26 = 0;
  v27 = 1;
  v36 = 0;
  v35 = 0u;
  v28 = 0;
  v29 = 0;
  v7 = *(_QWORD *)(a1 + 24);
  ComputeService::Management::ComputeSystemManager::CreateComputeSystem(v6, (unsigned int)&v22, v7, (unsigned int)v38);
  if ( v23 != nullptr && _InterlockedExchangeAdd(v23 + 2, 0xFFFFFFFF) == 1 )
  {
    v8 = v23;
    (**(void (__fastcall ***)(volatile signed __int32 *))v23)(v23);
    if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
  }
  Response = (const struct ComputeService::Communication::MessageHeader *)ComputeService::Communication::BridgeUtilities::MakeContainerCreateResponse(
                                                                            v20,
                                                                            v7 + 32,
                                                                            v4);
  ComputeService::Communication::SendResponse(
    *(ComputeService::Communication **)(a1 + 32),
    Response,
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a1 + 40),
    *(const struct std::shared_ptr<class TransportIoContextPool> **)(a1 + 48),
    v17);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
  std::vector<ComputeService::Resources::ServerResource>::~vector<ComputeService::Resources::ServerResource>((std::vector<class ComputeService::Resources::ServerResource, class std::allocator<class ComputeService::Resources::ServerResource>> *)&v35);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
}

// ==================== 0x1400532f8: <lambda_9d3e064be4233f021d550b68415421c9>::operator() ====================
void __fastcall <lambda_9d3e064be4233f021d550b68415421c9>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  unsigned int v5; // ebx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v8[3]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int16 v10; // [rsp+68h] [rbp-A0h]
  void **v11; // [rsp+78h] [rbp-90h] BYREF
  int v12[2]; // [rsp+80h] [rbp-88h] BYREF
  __m128i v13; // [rsp+88h] [rbp-80h]
  _QWORD v14[3]; // [rsp+98h] [rbp-70h] BYREF
  int v15; // [rsp+B0h] [rbp-58h]
  __int64 v16; // [rsp+B8h] [rbp-50h]
  char v17; // [rsp+C0h] [rbp-48h]
  _QWORD v18[2]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v19[16]; // [rsp+D8h] [rbp-30h] BYREF
  LPVOID lpMem; // [rsp+E8h] [rbp-20h]
  char v21; // [rsp+F0h] [rbp-18h]
  __m128i v22; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v23; // [rsp+108h] [rbp+0h]
  int v24; // [rsp+110h] [rbp+8h]
  __int64 v25; // [rsp+118h] [rbp+10h]
  char v26; // [rsp+120h] [rbp+18h]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h]

  memset_0(&v11, 0, 0x50u);
  v11 = &ComputeService::ThreadErrorRecordCache::`vftable';
  *(_QWORD *)v12 = 0;
  v13 = 0;
  v14[0] = 0;
  v14[1] = &v11;
  v14[2] = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  memset_0(v19, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v19,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
  }
  v8[0] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 336);
  v8[1] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 368);
  v8[2] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 384);
  v9[0] = retaddr;
  v9[1] = "onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = 0;
  v10 = 599;
  v18[0] = &wil::details::functor_wrapper_void<<lambda_c7f2e5172d9a90215d319a32ecf1ca67>>::`vftable';
  v18[1] = v8;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v18, v3);
  ComputeService::Communication::SendGenericResponse(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 432),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 416),
    (const _GUID *)v5,
    (int)v12,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 448),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 464),
    v8[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v5);
  if ( v24 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v22);
  if ( v21 != 0 )
  {
    v6 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
    v21 = 0;
  }
  lpMem = nullptr;
  if ( v15 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v12);
}

// ==================== 0x1400534f0: <lambda_a5defb591226655c7aa65b451120e7c1>::operator() ====================
// Hidden C++ exception states: #wind=5
void __fastcall <lambda_a5defb591226655c7aa65b451120e7c1>::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  const char *v13; // rdx
  int v14; // [rsp+28h] [rbp-E0h]
  __m128i v15; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v16; // [rsp+68h] [rbp-A0h]
  __m128i v17; // [rsp+78h] [rbp-90h]
  __int128 v18; // [rsp+88h] [rbp-80h]
  _QWORD v19[2]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v20[2]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i v21; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v22; // [rsp+D8h] [rbp-30h] BYREF
  int v23[4]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v24[8]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v25[24]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v26[56]; // [rsp+118h] [rbp+10h] BYREF
  int v27; // [rsp+150h] [rbp+48h] BYREF
  _DWORD v28[2]; // [rsp+158h] [rbp+50h] BYREF
  __int16 v29; // [rsp+160h] [rbp+58h]
  __int64 v30; // [rsp+164h] [rbp+5Ch]
  __m128i v31; // [rsp+178h] [rbp+70h] BYREF
  _OWORD v32[3]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v33; // [rsp+1B8h] [rbp+B0h]
  _OWORD *v34; // [rsp+1C0h] [rbp+B8h] BYREF
  char v35; // [rsp+1C8h] [rbp+C0h]
  _BYTE v36[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v37[32]; // [rsp+1F8h] [rbp+F0h] BYREF
  _BYTE v38[32]; // [rsp+218h] [rbp+110h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+250h] [rbp+148h]

  v32[0] = 0;
  v32[1] = _xmm;
  LOWORD(v32[0]) = 0;
  v32[2] = 0;
  v33 = 0;
  v2 = *(_QWORD **)a1;
  v3 = v2;
  if ( v2[3] > 7u )
    v3 = (_QWORD *)*v2;
  v4 = v2[2];
  v16.m128i_i64[0] = (__int64)v3;
  v16.m128i_i64[1] = v4;
  memset_0(v36, 0, 0x60u);
  v21 = v16;
  Marshal::JsonParser::JsonParser(v36, &v21);
  Marshal::FromJson<Compute::Containers::BridgeMessage::ContainerResizeConsole,>(v24, v36, v32);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
  if ( v24[0] == 0 )
  {
    v10 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)v25);
    v11 = (unsigned int)std::wstring::c_str(v10);
    v12 = wil::verify_hresult<long>((wil *)0xC037010DLL, v11);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v12,
      (int)"%ls",
      v13);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v25);
  v28[0] = 0;
  v30 = 0;
  v28[1] = HIDWORD(v33);
  v29 = 1;
  v27 = 0;
  v20[0] = 0;
  v20[1] = _xmm;
  LOWORD(v20[0]) = 0;
  v34 = v20;
  v35 = 0;
  v17.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Schema::Process::ModifyOperation,Marshal::ModifiedType<vmstd::optional<Schema::Process::ConsoleSize>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::Process::CloseHandle>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v17.m128i_i64[1] = (__int64)&unk_140169068;
  *(_QWORD *)&v18 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Schema::Process::ModifyOperation,Marshal::ModifiedType<vmstd::optional<Schema::Process::ConsoleSize>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::Process::CloseHandle>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  *((_QWORD *)&v18 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned short,unsigned short>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v22 = v17;
  *(__int128 *)v23 = v18;
  v19[0] = &Schema::Process::ProcessModifyRequest_FieldData;
  v19[1] = &Schema::Process::ProcessModifyRequest_ClassData;
  Marshal::Details::ObjectToJson(
    (unsigned int)&v34,
    (unsigned int)v28,
    (unsigned int)&v27,
    (unsigned int)v19,
    (__int64)v23,
    (__int64)&v22);
  v5 = *(_QWORD **)(a1 + 8);
  v31 = 0;
  ComputeService::Management::ComputeSystemManager::FindComputeSystem(*v5, &v31, *(_QWORD *)(a1 + 16));
  v6 = ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IProcessExecutionOrchestrator>::Orchestrators[2 * *(int *)(*(_QWORD *)v31.m128i_i64[0] + 40LL)];
  if ( v6 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\OrchestratorRegistry.h",
      (const char *)0x80070032LL,
      v14);
  v7 = v33;
  v15 = 0;
  if ( v31.m128i_i64[1] != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v31.m128i_i64[1] + 8));
  v15 = v31;
  v8 = ComputeService::Management::MakeActivatedOrchestratorCallContext(v26, &v15, 17);
   ComputeService::Management::IProcessExecutionOrchestrator::`vcall'{40,{flat}}(v6, &v31, v8, v7, v20);
  v9 = (volatile signed __int32 *)v31.m128i_i64[1];
  if ( v31.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v31.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
}

// ==================== 0x140053854: <lambda_b1020c145d3e11ff5f111eb8ad75117c>::operator() ====================
// Hidden C++ exception states: #wind=4
void __fastcall <lambda_b1020c145d3e11ff5f111eb8ad75117c>::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rcx
  volatile signed __int32 *v5; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  int v7; // eax
  unsigned int v8; // eax
  const char *v9; // rdx
  int v10; // [rsp+20h] [rbp-E0h]
  __m128i v11; // [rsp+40h] [rbp-C0h]
  __m128i v12; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[24]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v15; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v16[3]; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v17; // [rsp+C0h] [rbp-40h]
  __int64 v18; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v19; // [rsp+D0h] [rbp-30h]
  __m128i v20; // [rsp+E0h] [rbp-20h]
  __m128i v21; // [rsp+F0h] [rbp-10h]
  int v22; // [rsp+100h] [rbp+0h]
  _BYTE v23[32]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v24[32]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v25[32]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v16[0] = 0;
  v16[1] = _xmm;
  LOWORD(v16[0]) = 0;
  v16[2] = 0;
  v17 = 0;
  memset_0(&v18, 0, 0x40u);
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v2 = *(_QWORD **)a1;
  v3 = *(_QWORD **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) > 7u )
    v3 = (_QWORD *)*v2;
  v11.m128i_i64[0] = (__int64)v3;
  v11.m128i_i64[1] = v2[2];
  memset_0(v23, 0, 0x60u);
  v12 = v11;
  Marshal::JsonParser::JsonParser(v23, &v12);
  Marshal::FromJson<Compute::Containers::BridgeMessage::ComputeSystemLifecycleNotification,>(v13, v23, v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
  if ( v13[0] == 0 )
  {
    v6 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)v14);
    v7 = (unsigned int)std::wstring::c_str(v6);
    v8 = wil::verify_hresult<long>((wil *)0xC037010DLL, v7);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v8,
      (int)"%ls",
      v9);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v14);
  v15 = 0;
  ComputeService::Management::ComputeSystemManager::FindComputeSystem(**(_QWORD **)(a1 + 8), &v15, *(_QWORD *)(a1 + 16));
  v4 = ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::ILifecycleNotificationOrchestrator>::Orchestrators[2 * *(int *)(*(_QWORD *)v15 + 40LL)];
  if ( v4 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\OrchestratorRegistry.h",
      (const char *)0x80070032LL,
      v10);
  (*(void (__fastcall **)(__int64, __int128 *, _QWORD, __int64 *))(*(_QWORD *)v4 + 8LL))(v4, &v15, v17, &v18);
  v5 = *((volatile signed __int32 **)&v15 + 1);
  if ( *((_QWORD *)&v15 + 1) != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v18);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
}

// ==================== 0x140053a8c: <lambda_c5e0a57c54c5ff89ea674e58a814cf88>::operator() ====================
// Hidden C++ exception states: #wind=5
void __fastcall <lambda_c5e0a57c54c5ff89ea674e58a814cf88>::operator()(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  int v5; // edx
  char v6; // al
  struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  const char *v13; // rdx
  unsigned int v14; // eax
  char *v15; // [rsp+28h] [rbp-D8h]
  _QWORD v16[4]; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v17; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v18; // [rsp+70h] [rbp-90h] BYREF
  _OWORD v19[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v20[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v21[32]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v22[32]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v23[48]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v24[8]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v25[8]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v26[64]; // [rsp+178h] [rbp+78h] BYREF
  _BYTE v27[72]; // [rsp+1B8h] [rbp+B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  Compute::Containers::BridgeMessage::ContainerModifySettings::ContainerModifySettings((Compute::Containers::BridgeMessage::ContainerModifySettings *)v23);
  v2 = *(_QWORD **)a1;
  v3 = *(_QWORD **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) > 7u )
    v3 = (_QWORD *)*v2;
  v4 = v2[2];
  v17.m128i_i64[0] = (__int64)v3;
  v17.m128i_i64[1] = v4;
  memset_0(v20, 0, 0x60u);
  v18 = v17;
  Marshal::JsonParser::JsonParser(v20, &v18);
  Marshal::FromJson<Compute::Containers::BridgeMessage::ContainerModifySettings,>(v16, v20, v23);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  if ( LOBYTE(v16[0]) == 0 )
  {
    v10 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)&v16[1]);
    v11 = (unsigned int)std::wstring::c_str(v10);
    v12 = wil::verify_hresult<long>((wil *)0xC037010DLL, v11);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v12,
      (int)"%ls",
      v13,
      0);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v16[1]);
  v19[0] = 0;
  v19[1] = _xmm;
  LOWORD(v19[0]) = 0;
  if ( v24[0] != 0 || (v6 = 0, v24[2] != 0) )
    v6 = 1;
  if ( v6 != 0 )
  {
    v7 = (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Marshal::ToJson<Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits> const &,>(v16, v24);
    std::wstring::operator=(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v19,
      v7);
  }
  else
  {
    if ( v27[64] == 0 )
    {
      v14 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v5);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp",
        (const char *)v14,
        (int)"Unexpected modify request",
        v15);
    }
    v17.m128i_i32[0] = 0;
    *(_OWORD *)v16 = 0;
    *(__int128 *)&v16[2] = _xmm;
    LOWORD(v16[0]) = 0;
    v18.m128i_i64[0] = (__int64)v16;
    v18.m128i_i8[8] = 0;
    Marshal::ToJsonValue<Schema::Requests::Guest::GuestModifySettingRequest,>(&v18, v25, &v17);
    std::wstring::operator=(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v19,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v16);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  v17.m128i_i64[0] = -1;
  ??$InvokeOnComputeSystemWithCallContext_VIComputeSystemOrchestrator_Management_ComputeService___NAEBV?$shared_ptr_VComputeSystem_Management_ComputeService___std__UOrchestratorCallContext_23_AEBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__5_PEAX$$ZAEAV75_PEAX_Communication_ComputeService__YA_NPEAVComputeSystemManager_Management_1_AEBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__W4ActiveOperation_System_Compute__P8IComputeSystemOrchestrator_31_EAA_NAEBV?$shared_ptr_VComputeSystem_Management_ComputeService___5_UOrchestratorCallContext_31_1PEAX_ZAEAV45_$$QEAPEAX_Z(
    **(_QWORD **)(a1 + 8),
    *(_QWORD *)(a1 + 16),
    v8,
    v9,
    (__int64)v19,
    v17.m128i_i64);
  **(_DWORD **)(a1 + 24) = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v27);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v26);
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)v24);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
}

// ==================== 0x140053d0c: <lambda_c7f2e5172d9a90215d319a32ecf1ca67>::operator() ====================
// Hidden C++ exception states: #wind=4
void __fastcall <lambda_c7f2e5172d9a90215d319a32ecf1ca67>::operator()(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rcx
  __int64 v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // ebx
  __int64 v8; // rax
  volatile signed __int32 *v9; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  int v11; // eax
  unsigned int v12; // eax
  const char *v13; // rdx
  int v14; // [rsp+28h] [rbp-E0h]
  __m128i v15; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v16; // [rsp+58h] [rbp-B0h]
  __m128i v17; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v18[8]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v19[24]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v20[64]; // [rsp+98h] [rbp-70h] BYREF
  __m128i v21; // [rsp+D8h] [rbp-30h] BYREF
  _OWORD v22[3]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned int v23; // [rsp+118h] [rbp+10h]
  __int64 v24; // [rsp+120h] [rbp+18h] BYREF
  __m128i v25; // [rsp+128h] [rbp+20h]
  __m128i v26; // [rsp+138h] [rbp+30h]
  __m128i v27; // [rsp+148h] [rbp+40h]
  int v28; // [rsp+158h] [rbp+50h]
  _BYTE v29[32]; // [rsp+168h] [rbp+60h] BYREF
  _BYTE v30[32]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v31[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E0h] [rbp+D8h]

  v22[0] = 0;
  v22[1] = _xmm;
  LOWORD(v22[0]) = 0;
  v22[2] = 0;
  v23 = 0;
  memset_0(&v24, 0, 0x40u);
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v2 = (_QWORD *)*a1;
  v3 = (_QWORD *)*a1;
  if ( *(_QWORD *)(*a1 + 24LL) > 7u )
    v3 = (_QWORD *)*v2;
  v4 = v2[2];
  v16.m128i_i64[0] = (__int64)v3;
  v16.m128i_i64[1] = v4;
  memset_0(v29, 0, 0x60u);
  v17 = v16;
  Marshal::JsonParser::JsonParser(v29, &v17);
  Marshal::FromJson<Compute::Containers::BridgeMessage::ContainerSignalProcess,>(v18, v29, v22);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
  if ( v18[0] == 0 )
  {
    v10 = std::shared_ptr<ComputeService::Management::ComputeSystem>::operator-><ComputeService::Management::ComputeSystem,0>((std::shared_ptr<class ComputeService::Management::ComputeSystem> *)v19);
    v11 = (unsigned int)std::wstring::c_str(v10);
    v12 = wil::verify_hresult<long>((wil *)0xC037010DLL, v11);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x1F,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalUtilities.h",
      (const char *)v12,
      (int)"%ls",
      v13);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v19);
  v5 = (_QWORD *)a1[1];
  v21 = 0;
  ComputeService::Management::ComputeSystemManager::FindComputeSystem(*v5, &v21, a1[2]);
  v6 = ComputeService::Management::OrchestratorRegistrar<ComputeService::Management::IProcessExecutionOrchestrator>::Orchestrators[2 * *(int *)(*(_QWORD *)v21.m128i_i64[0] + 40LL)];
  if ( v6 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\OrchestratorRegistry.h",
      (const char *)0x80070032LL,
      v14);
  v7 = v23;
  v15 = 0;
  if ( v21.m128i_i64[1] != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v21.m128i_i64[1] + 8));
  v15 = v21;
  v8 = ComputeService::Management::MakeActivatedOrchestratorCallContext(v20, &v15, 16);
   ComputeService::Management::IProcessExecutionOrchestrator::`vcall'{32,{flat}}(v6, &v21, v8, v7, &v24);
  v9 = (volatile signed __int32 *)v21.m128i_i64[1];
  if ( v21.m128i_i64[1] != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(v21.m128i_i64[1] + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v9)(v9);
    if ( _InterlockedExchangeAdd(v9 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 8LL))(v9);
  }
  Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)&v24);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
}

// ==================== 0x140053f90: <lambda_d952951ef3ad453c330bda057f3f6a66>::operator() ====================
void __fastcall <lambda_d952951ef3ad453c330bda057f3f6a66>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  int v5; // eax
  int v6; // edi
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v9[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v10; // [rsp+48h] [rbp-B8h]
  _QWORD v11[6]; // [rsp+50h] [rbp-B0h] BYREF
  void **v12; // [rsp+80h] [rbp-80h] BYREF
  int v13[2]; // [rsp+88h] [rbp-78h] BYREF
  __m128i v14; // [rsp+90h] [rbp-70h]
  _QWORD v15[3]; // [rsp+A0h] [rbp-60h] BYREF
  int v16; // [rsp+B8h] [rbp-48h]
  __int64 v17; // [rsp+C0h] [rbp-40h]
  char v18; // [rsp+C8h] [rbp-38h]
  _QWORD v19[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+F0h] [rbp-10h]
  char v22; // [rsp+F8h] [rbp-8h]
  __m128i v23; // [rsp+100h] [rbp+0h] BYREF
  __int64 v24; // [rsp+110h] [rbp+10h]
  int v25; // [rsp+118h] [rbp+18h]
  __int64 v26; // [rsp+120h] [rbp+20h]
  char v27; // [rsp+128h] [rbp+28h]
  struct std::shared_ptr<Transport> *retaddr; // [rsp+168h] [rbp+68h]

  memset_0(&v12, 0, 0x50u);
  v12 = &ComputeService::ThreadErrorRecordCache::`vftable';
  *(_QWORD *)v13 = 0;
  v14 = 0;
  v15[0] = 0;
  v15[1] = &v12;
  v15[2] = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  memset_0(v20, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v20,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
  }
  v11[0] = (char *)this + 336;
  v11[1] = (char *)this + 368;
  v11[2] = (char *)this + 384;
  v11[3] = (char *)this + 432;
  v11[4] = (char *)this + 448;
  v11[5] = (char *)this + 464;
  v9[0] = retaddr;
  v9[1] = (struct std::shared_ptr<Transport> *)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = nullptr;
  v10 = 564;
  v19[0] = &wil::details::functor_wrapper_void<<lambda_57bb082e95c928011b9df3a8b959b86c>>::`vftable';
  v19[1] = v11;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v19, v3);
  v6 = v5;
  if ( v5 < 0 )
    ComputeService::Communication::SendGenericResponse(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 432),
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 416),
      (const _GUID *)(unsigned int)v5,
      (int)v13,
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 448),
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 464),
      v9[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v6);
  if ( v25 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v23);
  if ( v22 != 0 )
  {
    v7 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
    v22 = 0;
  }
  lpMem = nullptr;
  if ( v16 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v13);
}

// ==================== 0x1400541a0: <lambda_e05a4293c2309cda6fa2dd3ce22438ba>::operator() ====================
void __fastcall <lambda_e05a4293c2309cda6fa2dd3ce22438ba>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  unsigned int v5; // ebx
  void *v6; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v8[2]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v9[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+60h] [rbp-A8h]
  void **v11; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v12[24]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v13[3]; // [rsp+88h] [rbp-80h] BYREF
  int v14; // [rsp+A0h] [rbp-68h]
  __int64 v15; // [rsp+A8h] [rbp-60h]
  char v16; // [rsp+B0h] [rbp-58h]
  _QWORD v17[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v18[16]; // [rsp+C8h] [rbp-40h] BYREF
  LPVOID lpMem; // [rsp+D8h] [rbp-30h]
  char v20; // [rsp+E0h] [rbp-28h]
  __m128i v21; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v22; // [rsp+F8h] [rbp-10h]
  int v23; // [rsp+100h] [rbp-8h]
  __int64 v24; // [rsp+108h] [rbp+0h]
  char v25; // [rsp+110h] [rbp+8h]
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+28h]

  memset_0(&v11, 0, 0x50u);
  v11 = &ComputeService::ThreadErrorRecordCache::`vftable';
  memset(v12, 0, sizeof(v12));
  v13[0] = 0;
  v13[1] = &v11;
  v13[2] = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  memset_0(v18, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v18,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v25 = 0;
  }
  v8[0] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 336);
  v8[1] = (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 352);
  v9[0] = retaddr;
  v9[1] = "onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = 0;
  LOWORD(v10) = 509;
  v17[0] = &wil::details::functor_wrapper_void<<lambda_3a437156ed8bacc4c74691316d15471e>>::`vftable';
  v17[1] = v8;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v17, v3);
  ComputeService::Communication::SendGenericResponse(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 400),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 384),
    (const _GUID *)v5,
    (int)v12,
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 416),
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 432),
    v8[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v5);
  if ( v23 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v21);
  if ( v20 != 0 )
  {
    v6 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
    v20 = 0;
  }
  lpMem = nullptr;
  if ( v14 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v13);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v12);
}

// ==================== 0x14005438c: <lambda_f32e766725008e4f763ae8cb6a1e53c7>::operator() ====================
void __fastcall <lambda_f32e766725008e4f763ae8cb6a1e53c7>::operator()(
        __int64 a1,
        __int64 a2,
        ComputeService::Communication::BridgeClient *a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    ComputeService::Communication::BridgeClient::OnTransportErrorWorker(a3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x33F,
      (unsigned int)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp",
      v3);
  }
}

// ==================== 0x1400543a8: <lambda_f3b099f69a54018c771553b23545f6fe>::operator() ====================
void __fastcall <lambda_f3b099f69a54018c771553b23545f6fe>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  int v5; // eax
  int v6; // edi
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v9[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v10; // [rsp+48h] [rbp-B8h]
  _QWORD v11[6]; // [rsp+50h] [rbp-B0h] BYREF
  void **v12; // [rsp+80h] [rbp-80h] BYREF
  int v13[2]; // [rsp+88h] [rbp-78h] BYREF
  __m128i v14; // [rsp+90h] [rbp-70h]
  _QWORD v15[3]; // [rsp+A0h] [rbp-60h] BYREF
  int v16; // [rsp+B8h] [rbp-48h]
  __int64 v17; // [rsp+C0h] [rbp-40h]
  char v18; // [rsp+C8h] [rbp-38h]
  _QWORD v19[2]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v20[16]; // [rsp+E0h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+F0h] [rbp-10h]
  char v22; // [rsp+F8h] [rbp-8h]
  __m128i v23; // [rsp+100h] [rbp+0h] BYREF
  __int64 v24; // [rsp+110h] [rbp+10h]
  int v25; // [rsp+118h] [rbp+18h]
  __int64 v26; // [rsp+120h] [rbp+20h]
  char v27; // [rsp+128h] [rbp+28h]
  struct std::shared_ptr<Transport> *retaddr; // [rsp+168h] [rbp+68h]

  memset_0(&v12, 0, 0x50u);
  v12 = &ComputeService::ThreadErrorRecordCache::`vftable';
  *(_QWORD *)v13 = 0;
  v14 = 0;
  v15[0] = 0;
  v15[1] = &v12;
  v15[2] = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  memset_0(v20, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v20,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
  }
  v11[0] = (char *)this + 336;
  v11[1] = (char *)this + 368;
  v11[2] = (char *)this + 384;
  v11[3] = (char *)this + 432;
  v11[4] = (char *)this + 448;
  v11[5] = (char *)this + 464;
  v9[0] = retaddr;
  v9[1] = (struct std::shared_ptr<Transport> *)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = nullptr;
  v10 = 530;
  v19[0] = &wil::details::functor_wrapper_void<<lambda_73a29cd6f3c8471b14a29beab6687b89>>::`vftable';
  v19[1] = v11;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v19, v3);
  v6 = v5;
  if ( v5 < 0 )
    ComputeService::Communication::SendGenericResponse(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 432),
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 416),
      (const _GUID *)(unsigned int)v5,
      (int)v13,
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 448),
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 464),
      v9[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v6);
  if ( v25 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v23);
  if ( v22 != 0 )
  {
    v7 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
    v22 = 0;
  }
  lpMem = nullptr;
  if ( v16 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v13);
}

// ==================== 0x1400545b8: <lambda_f6c789d12d94accc5498e4034403dd2f>::operator() ====================
// Hidden C++ exception states: #wind=4
void __fastcall <lambda_f6c789d12d94accc5498e4034403dd2f>::operator()(
        wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  _DWORD *v4; // r8
  int v5; // eax
  int v6; // edi
  void *v7; // rbx
  HANDLE ProcessHeap; // rax
  struct std::shared_ptr<Transport> *v9[3]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v10; // [rsp+48h] [rbp-B8h]
  _QWORD v11[8]; // [rsp+50h] [rbp-B0h] BYREF
  void **v12; // [rsp+90h] [rbp-70h] BYREF
  int v13[2]; // [rsp+98h] [rbp-68h] BYREF
  __m128i v14; // [rsp+A0h] [rbp-60h]
  _QWORD v15[3]; // [rsp+B0h] [rbp-50h] BYREF
  int v16; // [rsp+C8h] [rbp-38h]
  __int64 v17; // [rsp+D0h] [rbp-30h]
  char v18; // [rsp+D8h] [rbp-28h]
  _QWORD v19[2]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v20[16]; // [rsp+F0h] [rbp-10h] BYREF
  LPVOID lpMem; // [rsp+100h] [rbp+0h]
  char v22; // [rsp+108h] [rbp+8h]
  __m128i v23; // [rsp+110h] [rbp+10h] BYREF
  __int64 v24; // [rsp+120h] [rbp+20h]
  int v25; // [rsp+128h] [rbp+28h]
  __int64 v26; // [rsp+130h] [rbp+30h]
  char v27; // [rsp+138h] [rbp+38h]
  struct std::shared_ptr<Transport> *retaddr; // [rsp+178h] [rbp+78h]

  memset_0(&v12, 0, 0x50u);
  v12 = &ComputeService::ThreadErrorRecordCache::`vftable';
  *(_QWORD *)v13 = 0;
  v14 = 0;
  v15[0] = 0;
  v15[1] = &v12;
  v15[2] = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  memset_0(v20, 0, 0x50u);
  v4 = *((_DWORD **)this + 34);
  if ( *v4 == 1 )
  {
    wil::ActivityThreadWatcher::ActivityThreadWatcher(
      (wil::ActivityThreadWatcher *)v20,
      this,
      (const wil::details::StoredCallContextInfo *)(v4 + 10));
  }
  else
  {
    v23 = 0;
    v24 = 0;
    v25 = 0;
    v26 = 0;
    v27 = 0;
  }
  v11[0] = (char *)this + 336;
  v11[1] = (char *)this + 368;
  v11[2] = (char *)this + 376;
  v11[3] = (char *)this + 392;
  v11[4] = (char *)this + 440;
  v11[5] = (char *)this + 456;
  v11[6] = (char *)this + 472;
  v9[0] = retaddr;
  v9[1] = (struct std::shared_ptr<Transport> *)"onecore\\vm\\compute\\common\\bridge\\bridgeclient.cpp";
  v9[2] = nullptr;
  v10 = 413;
  v19[0] = &wil::details::functor_wrapper_void<<lambda_9559a0b1121d1a105519c4425badebef>>::`vftable';
  v19[1] = v11;
  v5 = wil::details::ResultFromException((wil::details *)v9, v2, (wil::SupportedExceptions)v19, v3);
  v6 = v5;
  if ( v5 < 0 )
    ComputeService::Communication::SendGenericResponse(
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 440),
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 424),
      (const _GUID *)(unsigned int)v5,
      (int)v13,
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 456),
      (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 4, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)((char *)this + 472),
      v9[0]);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,4,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    v6);
  if ( v25 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)&v23);
  if ( v22 != 0 )
  {
    v7 = lpMem;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
    v22 = 0;
  }
  lpMem = nullptr;
  if ( v16 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v15);
  std::vector<Compute::Containers::BridgeMessage::ErrorRecord>::_Tidy((std::vector<Compute::Containers::BridgeMessage::ErrorRecord, class std::allocator<Compute::Containers::BridgeMessage::ErrorRecord>> *)v13);
}

// ==================== 0x14006283c: SocketTransport_LogSynchronousIoCompletion(SocketTransport const *,TransportIoContext const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SocketTransport_LogSynchronousIoCompletion(
        const SocketTransport *a1,
        const struct TransportIoContext *a2)
{
  bool v3; // r8
  int v4; // edx
  struct TransportIoContext *v5; // [rsp+30h] [rbp-D0h] BYREF
  SocketTransport *v6; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v7[42]; // [rsp+40h] [rbp-C0h] BYREF

  v6 = a1;
  v5 = a2;
  memset_0(v7, 0, sizeof(v7));
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    "SocketTransport_IoComplete",
    v3);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::`vftable';
  ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::StartActivity<SocketTransport const * &,TransportIoContext const * &,enum TransportIoContextType const &,unsigned long const &,unsigned long const &>(
    (ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete *)v7,
    &v6,
    &v5,
    (const TransportIoContextType *)a2 + 4,
    (const unsigned int *)a2 + 12,
    (const unsigned int *)a2 + 11);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    v4);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::SocketTransport_IoComplete::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
}

// ==================== 0x140064354: ?create@?$event_t@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@Uerr_exception_policy@2@@wil@@QEAAXW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z ====================
void __fastcall ?create_?$event_t_V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_exception_policy_3__wil___wil__Uerr_exception_policy_2__wil__QEAAXW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
        void **a1,
        char a2)
{
  HANDLE Event; // rbx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Event = CreateEventExW(nullptr, nullptr, a2 & 3, 0x1F0003u);
  if ( Event == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C88,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v4);
  GetLastError();
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    a1,
    Event);
}

// ==================== 0x140065624: <lambda_9c69826ec08e43c9ca535d34f3cb92d0>::operator()(int,ushort,ushort,ushort *) ====================
char __fastcall <lambda_9c69826ec08e43c9ca535d34f3cb92d0>::operator()(
        __int64 **a1,
        int a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 *a5)
{
  __int64 *v5; // r11
  __int64 *v7; // rax
  unsigned __int64 v8; // r10
  __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  unsigned __int16 v11; // dx
  unsigned __int64 v12; // r8
  _WORD *v13; // rcx

  v5 = *a1;
  v7 = a1[1];
  v8 = a2;
  v9 = **a1;
  v10 = v9 + a2;
  if ( v10 <= v7[1] )
  {
    v11 = 0;
    v12 = 0;
    if ( v8 != 0 )
    {
      v13 = (_WORD *)(*v7 + 2 * v9);
      while ( (unsigned __int16)(*v13 - 48) <= 9u )
      {
        ++v12;
        v11 = *v13++ + 10 * v11 - 48;
        if ( v12 >= v8 )
          goto LABEL_6;
      }
    }
    else
    {
LABEL_6:
      *v5 = v10;
      if ( v11 >= a3 && v11 <= a4 )
      {
        *a5 = v11;
        return 1;
      }
    }
  }
  return 0;
}

// ==================== 0x14006a1d8: ??$FromJsonValue@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertyResponse@Service@Responses@Schema@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertyResponse@Service@Responses@Schema@@@std@@@2@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertyResponse@Service@Responses@Schema@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertyResponse@Service@Responses@Schema@@@std@@@2@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall ??$FromJsonValue_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UPropertyResponse_Service_Responses_Schema__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UPropertyResponse_Service_Responses_Schema___std___2_$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UPropertyResponse_Service_Responses_Schema__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UPropertyResponse_Service_Responses_Schema___std___2__std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::JsonParser *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::Responses::Service::PropertyResponse>, void *>> *a2,
        Marshal::UnmarshalContext *a3)
{
  _QWORD *v7; // rbx
  char v8; // r15
  bool i; // al
  _QWORD *v10; // rax
  _QWORD *v11; // rax
  const struct std::piecewise_construct_t *v12; // r9
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::Responses::Service::PropertyResponse>, void *> *v13; // r12
  __int64 v14; // rbx
  __int64 inserted; // rdi
  struct std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::Responses::Service::PropertyResponse>, void *>>> *v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  __int64 **v19; // rcx
  __int64 j; // rcx
  __int64 *k; // rcx
  __int64 v22; // rdi
  struct std::tuple<> *v23; // [rsp+28h] [rbp-D8h]
  __int64 v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v25; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v26; // [rsp+60h] [rbp-A0h]
  __int128 v27; // [rsp+70h] [rbp-90h]
  __int128 v28; // [rsp+80h] [rbp-80h]
  __int128 v29; // [rsp+90h] [rbp-70h]
  _BYTE v30[16]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  _QWORD v34[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v35; // [rsp+E0h] [rbp-20h]
  unsigned __int64 v36; // [rsp+E8h] [rbp-18h]
  _QWORD v37[3]; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v38; // [rsp+108h] [rbp+8h]

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
  {
    v7 = *(_QWORD **)a2;
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>,void *>>>(
      a2,
      a2,
      *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::Responses::Service::PropertyResponse>, void *> **)(*(_QWORD *)a2 + 8LL));
    v7[1] = v7;
    *v7 = v7;
    v7[2] = v7;
    *((_QWORD *)a2 + 1) = 0;
  }
  v8 = 1;
  for ( i = Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9);
        i;
        i = Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) )
  {
    Marshal::JsonParser::ParseObjectKey(this);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34,
      (Marshal::JsonParser *)((char *)this + 32));
    v10 = v34;
    if ( v36 > 7 )
      v10 = (_QWORD *)v34[0];
    v26.m128i_i64[0] = (__int64)v10;
    v26.m128i_i64[1] = v35;
    v37[1] = *((_QWORD *)a3 + 1);
    v37[2] = a3;
    v37[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v38 = v26;
    v31 = 0;
    v32 = 0;
    v33 = 7;
    LOWORD(v31) = 0;
    v11 = v34;
    if ( v36 > 7 )
      v11 = (_QWORD *)v34[0];
    *(_QWORD *)&v27 = v11;
    *((_QWORD *)&v27 + 1) = v35;
    *(__int128 *)v24 = v27;
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<std::wstring,>(v24, &v31, v37) == 0 )
      goto LABEL_33;
    v13 = *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::Responses::Service::PropertyResponse>, void *> **)a2;
    v14 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
    v25.m128i_i64[0] = v14;
    v25.m128i_i64[1] = 0;
    inserted = (__int64)v13;
    while ( *(_BYTE *)(v14 + 25) == 0 )
    {
      v25.m128i_i64[0] = v14;
      if ( std::operator<<unsigned short>(
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v14 + 32),
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31) )
      {
        v25.m128i_i32[2] = 0;
        v14 = *(_QWORD *)(v14 + 16);
      }
      else
      {
        v25.m128i_i32[2] = 1;
        inserted = v14;
        v14 = *(_QWORD *)v14;
      }
    }
    if ( *(_BYTE *)(inserted + 25) != 0
      || std::operator<<unsigned short>(
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(inserted + 32)) )
    {
      if ( *((_QWORD *)a2 + 1) == 0x124924924924924LL )
        std::_Throw_tree_length_error();
      v24[0] = (__int64)&v31;
      v16 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>,void *>>>(
              (std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::Responses::Service::PropertyResponse>, void *>>> *)v30,
              a2,
              v13,
              v12,
              (struct std::tuple<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> &&> *)v24,
              v23);
      v17 = *((_QWORD *)v16 + 1);
      *((_QWORD *)v16 + 1) = 0;
      std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>,void *>>>((std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct Schema::Responses::Service::PropertyResponse>, void *>>> *)v30);
      *(__m128i *)v24 = v25;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>>>::_Insert_node(
                   a2,
                   v24,
                   v17);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    {
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v37, (Marshal::UnmarshalError)16);
      goto LABEL_33;
    }
    *(_QWORD *)&v28 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<vmstd::optional<Schema::Responses::Service::ResultError>,Marshal::ModifierList<>>,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *((_QWORD *)&v28 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Schema::Version>,Marshal::ModifierList<>>,unsigned int,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *(_QWORD *)&v29 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<vmstd::optional<Schema::Responses::Service::ResultError>,Marshal::ModifierList<>>,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *((_QWORD *)&v29 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<vmstd::optional<Schema::Version>,Marshal::ModifierList<>>,bool,Schema::VirtualMachines::Resources::Chipset,Schema::VirtualMachines::Resources::Compute::Topology,Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>,Schema::VirtualMachines::Services,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::GuestState>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::RestoreState>,Marshal::ModifierList<>>,Schema::Registry::RegistryChanges,Marshal::ModifiedType<vmstd::optional<Schema::Common::Resources::StorageQoS>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::SiloSettings>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::DebugOptions>,Marshal::ModifierList<>>,Schema::VirtualMachines::LaunchOptions,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::GuestConnection>,Marshal::ModifierList<>>,std::wstring,Marshal::ModifiedType<vmstd::optional<std::wstring>,Marshal::ModifierList<>>,std::wstring,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::SecuritySettings>,Marshal::ModifierList<>>,bool,bool,bool,Marshal::ModifiedType<vmstd::optional<Schema::Options::MigrationInitializeOptions>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *(__int128 *)v24 = v28;
    v25 = (__m128i)v29;
    if ( (unsigned __int8)Marshal::Details::ObjectFromJson(this, (__int64)&v25, (__int64)v24) != 0 )
      goto LABEL_34;
    v18 = inserted;
    v19 = *(__int64 ***)(inserted + 16);
    if ( *((_BYTE *)v19 + 25) != 0 )
    {
      for ( j = *(_QWORD *)(inserted + 8); *(_BYTE *)(j + 25) == 0 && v18 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
        v18 = j;
    }
    else
    {
      for ( k = *v19; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
        ;
    }
    v22 = std::_Tree_val<std::_Tree_simple_types<std::pair<TransportIoContext * const,std::shared_ptr<TransportIoContext>>>>::_Extract(
            a2,
            inserted);
    Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)(v22 + 160));
    std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)(v22 + 128));
    std::vector<Schema::Responses::Service::ErrorEvent>::_Tidy((std::vector<Schema::Responses::Service::ErrorEvent, class std::allocator<Schema::Responses::Service::ErrorEvent>> *)(v22 + 104));
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v22 + 72));
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v22 + 32));
    operator delete((void *)v22, 0xE0u);
LABEL_33:
    v8 = 0;
LABEL_34:
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v34);
  }
  return v8;
}

// ==================== 0x14006ec70: ??$ToJsonValue@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertyResponse@Service@Responses@Schema@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertyResponse@Service@Responses@Schema@@@std@@@2@$$V$$Z$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertyResponse@Service@Responses@Schema@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UPropertyResponse@Service@Responses@Schema@@@std@@@2@@std@@AEBVMarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
bool __fastcall ??$ToJsonValue_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UPropertyResponse_Service_Responses_Schema__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UPropertyResponse_Service_Responses_Schema___std___2_$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UPropertyResponse_Service_Responses_Schema__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__UPropertyResponse_Service_Responses_Schema___std___2__std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        _BYTE *a1,
        __int64 ***a2,
        int a3)
{
  _QWORD *v4; // rcx
  unsigned __int64 v7; // r9
  bool v8; // cc
  __int64 *j; // rbx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  _QWORD *v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 **v15; // rax
  __int64 *i; // rax
  __int64 *v17; // rcx
  _QWORD *v18; // rcx
  unsigned __int64 v19; // rdx
  __m128i v21; // [rsp+30h] [rbp-98h] BYREF
  __m128i v22; // [rsp+40h] [rbp-88h]
  __m128i v23; // [rsp+50h] [rbp-78h]
  __m128i v24; // [rsp+60h] [rbp-68h]
  _QWORD v25[2]; // [rsp+70h] [rbp-58h] BYREF
  __m128i v26[4]; // [rsp+80h] [rbp-48h] BYREF

  v4 = *(_QWORD **)a1;
  v7 = v4[2];
  if ( v7 >= v4[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v4);
  }
  else
  {
    v8 = v4[3] <= 7u;
    v4[2] = v7 + 1;
    if ( !v8 )
      v4 = (_QWORD *)*v4;
    *(_DWORD *)((char *)v4 + 2 * v7) = 123;
  }
  a1[8] = 1;
  j = **a2;
  while ( *((_BYTE *)j + 25) == 0 )
  {
    if ( a1[8] == 0 )
    {
      v10 = *(_QWORD **)a1;
      v11 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
      if ( v11 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v10);
      }
      else
      {
        v8 = v10[3] <= 7u;
        v10[2] = v11 + 1;
        if ( !v8 )
          v10 = (_QWORD *)*v10;
        *(_DWORD *)((char *)v10 + 2 * v11) = 44;
      }
    }
    a1[8] = 0;
    v12 = (__int64)(j + 4);
    if ( (unsigned __int64)j[7] > 7 )
      v12 = j[4];
    v22.m128i_i64[0] = v12;
    v22.m128i_i64[1] = j[6];
    v21 = v22;
    Marshal::JsonWriter::WriteValue(a1, &v21);
    v13 = *(_QWORD **)a1;
    v14 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
    if ( v14 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
    {
      std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v13);
    }
    else
    {
      v8 = v13[3] <= 7u;
      v13[2] = v14 + 1;
      if ( !v8 )
        v13 = (_QWORD *)*v13;
      *(_DWORD *)((char *)v13 + 2 * v14) = 58;
    }
    v23.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<vmstd::optional<Schema::Responses::Service::ResultError>,Marshal::ModifierList<>>,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v23.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Schema::Version>,Marshal::ModifierList<>>,unsigned int,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v24.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<vmstd::optional<Schema::Responses::Service::ResultError>,Marshal::ModifierList<>>,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v24.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<vmstd::optional<Schema::Version>,Marshal::ModifierList<>>,bool,Schema::VirtualMachines::Resources::Chipset,Schema::VirtualMachines::Resources::Compute::Topology,Marshal::DelayedBase<Schema::VirtualMachines::Devices,Marshal::Details::DelayedJsonTraits>,Schema::VirtualMachines::Services,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::GuestState>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::RestoreState>,Marshal::ModifierList<>>,Schema::Registry::RegistryChanges,Marshal::ModifiedType<vmstd::optional<Schema::Common::Resources::StorageQoS>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::SiloSettings>,Marshal::ModifierList<>>,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::DebugOptions>,Marshal::ModifierList<>>,Schema::VirtualMachines::LaunchOptions,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::GuestConnection>,Marshal::ModifierList<>>,std::wstring,Marshal::ModifiedType<vmstd::optional<std::wstring>,Marshal::ModifierList<>>,std::wstring,Marshal::ModifiedType<vmstd::optional<Schema::VirtualMachines::SecuritySettings>,Marshal::ModifierList<>>,bool,bool,bool,Marshal::ModifiedType<vmstd::optional<Schema::Options::MigrationInitializeOptions>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v25[0] = &Schema::Responses::Service::PropertyResponse_FieldData;
    v25[1] = &Schema::Responses::Service::ErrorEvent_FieldData;
    v21 = v23;
    v26[0] = v24;
    Marshal::Details::ObjectToJson((_DWORD)a1, (_DWORD)j + 64, a3, (unsigned int)v25, (__int64)v26, (__int64)&v21);
    v15 = (__int64 **)j[2];
    if ( *((_BYTE *)v15 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v17 = *v15;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v17 + 25) == 0; v17 = (__int64 *)*v17 )
        j = v17;
    }
  }
  v18 = *(_QWORD **)a1;
  v19 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v19 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v18);
  }
  else
  {
    v8 = v18[3] <= 7u;
    v18[2] = v19 + 1;
    if ( !v8 )
      v18 = (_QWORD *)*v18;
    *(_DWORD *)((char *)v18 + 2 * v19) = 125;
  }
  a1[8] = 0;
  return a2[1] != nullptr;
}

// ==================== 0x14007a284: <lambda_0b41060d77d9fb66fe986d0a09b0876a>::operator() ====================
// Hidden C++ exception states: #wind=2
void __fastcall <lambda_0b41060d77d9fb66fe986d0a09b0876a>::operator()(_QWORD **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  _QWORD v5[4]; // [rsp+20h] [rbp-39h] BYREF
  __m128i v6; // [rsp+40h] [rbp-19h] BYREF
  __int64 v7; // [rsp+50h] [rbp-9h]
  _BYTE v8[16]; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v9[24]; // [rsp+70h] [rbp+17h] BYREF
  _BYTE v10[24]; // [rsp+88h] [rbp+2Fh] BYREF

  v7 = 0;
  v6 = 0;
  AttributionCollection::OriginateSystemExit(
    (AttributionCollection *)&v6,
    (enum Schema::Responses::Attribution::SystemExitDetail)1,
    (enum Schema::Responses::Attribution::ExitInitiator)3);
  AttributionCollection::OriginateOperationFailure(
    (AttributionCollection *)&v6,
    (enum Schema::Responses::Attribution::OperationFailureDetail)1);
  v2 = v7;
  v7 = 0;
  v3 = v6.m128i_i64[1];
  v4 = v6.m128i_i64[0];
  v6 = 0u;
  v5[0] = v4;
  v5[1] = v3;
  v5[2] = v2;
  ((void (__fastcall *)(_BYTE *, __int64, __int64, _QWORD *))ComputeService::Management::DestructInfo::DestructInfo)(
    v8,
    0x4000,
    2147500037LL,
    v5);
  (*(void (__fastcall **)(_QWORD, _QWORD *, _BYTE *))(*(_QWORD *)**a1 + 24LL))(**a1, a1[1], v8);
  std::vector<ComputeService::Management::ComputeSystemNotificationInfo>::_Tidy((std::vector<ComputeService::Management::ComputeSystemNotificationInfo, class std::allocator<ComputeService::Management::ComputeSystemNotificationInfo>> *)v10);
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)v9);
  std::vector<Schema::Responses::Attribution::AttributionRecord>::_Tidy((std::vector<Schema::Responses::Attribution::AttributionRecord, class std::allocator<Schema::Responses::Attribution::AttributionRecord>> *)&v6);
}

// ==================== 0x14007d270: <lambda_447a707b05d91884d7ee861396877349>::<lambda_invoker_cdecl> ====================
void __fastcall <lambda_447a707b05d91884d7ee861396877349>::<lambda_invoker_cdecl>(
        ComputeService::Management **a1,
        ComputeService::Management::ComputeSystem *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  const struct ComputeService::Management::CompletedStateOperation *v6; // r8
  __int64 v7; // rbp
  int v8; // r14d
  const unsigned __int16 *v9; // rdx
  ComputeService::Telemetry *v10; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // [rsp+28h] [rbp-40h]
  unsigned __int64 v12; // [rsp+38h] [rbp-30h]
  _QWORD v13[4]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = _RTDynamicCast_0(
         *(_QWORD *)*a1,
         0,
         &ComputeService::Management::ComputeSystemConfiguration `RTTI Type Descriptor',
         &ComputeService::Management::SiloContainerConfiguration `RTTI Type Descriptor');
  if ( v4 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\vm\\compute\\management\\computesystem\\computesystem.h",
      (const char *)0x80004001LL,
      0);
  v5 = _RTDynamicCast_0(
         *((_QWORD *)*a1 + 1),
         0,
         &ComputeService::Management::ComputeSystemState `RTTI Type Descriptor',
         &ComputeService::Management::SiloContainerState `RTTI Type Descriptor');
  if ( v5 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\vm\\compute\\management\\computeSystem\\ComputeSystem.h",
      (const char *)0x80004001LL,
      0);
  if ( *(_BYTE *)(v5 + 472) != 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)a2 + 104LL);
    v8 = *(_DWORD *)(*(_QWORD *)a2 + 120LL);
    memset(v13, 0, sizeof(v13));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
      &word_1401277FC,
      0);
    v10 = (ComputeService::Telemetry *)(v4 + 8);
    if ( *(_QWORD *)(v4 + 32) > 7u )
      v10 = *(ComputeService::Telemetry **)v10;
    LODWORD(v11) = v8;
    ComputeService::Telemetry::LogV2ContainerConstructedEvent(
      v10,
      v9,
      (ComputeService::Management::ComputeSystemType)(v4 + 48),
      (const Schema::Container *)(v4 + 768),
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
      v11,
      v7,
      v12);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  }
  ComputeService::Management::EndOperation_Construct(*a1, a2, v6);
}

// ==================== 0x14007d3c0: <lambda_fad8ec604e51f6fe5377a22312df8f88>::<lambda_invoker_cdecl> ====================
void __fastcall <lambda_fad8ec604e51f6fe5377a22312df8f88>::<lambda_invoker_cdecl>(
        ComputeService::Management **a1,
        ComputeService::Management::ComputeSystem *a2,
        const struct ComputeService::Management::CompletedStateOperation *a3,
        enum Schema::Options::ShutdownType a4)
{
  ComputeService::Management::EndOperation_Shutdown(*a1, a2, a3, a4);
}

// ==================== 0x14007d3d0: <lambda_6c975f92c1d35a5305c813874cf0d06c>::<lambda_invoker_cdecl> ====================
__int64 __fastcall <lambda_6c975f92c1d35a5305c813874cf0d06c>::<lambda_invoker_cdecl>(__int64 a1, __int64 a2)
{
  return <lambda_6c975f92c1d35a5305c813874cf0d06c>::operator()(a1, a1, a2);
}

// ==================== 0x14007d3f0: <lambda_a321f071fb85d275461122c97dc9cee8>::<lambda_invoker_cdecl> ====================
void __fastcall <lambda_a321f071fb85d275461122c97dc9cee8>::<lambda_invoker_cdecl>(
        ComputeService::Management **a1,
        ComputeService::Management::ComputeSystem *a2,
        struct ComputeService::Management::CompletedStateOperation *a3)
{
  ComputeService::Management::EndOperation_Destruct(*a1, a2, a3);
}

// ==================== 0x14007ea48: ??$FromJsonValue@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@2@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@2@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall ??$FromJsonValue_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V?$DelayedBase_XUDelayedJsonTraits_Details_Marshal___Marshal__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V?$DelayedBase_XUDelayedJsonTraits_Details_Marshal___Marshal___std___2_$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V?$DelayedBase_XUDelayedJsonTraits_Details_Marshal___Marshal__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V?$DelayedBase_XUDelayedJsonTraits_Details_Marshal___Marshal___std___2__std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>, void *>> *a2,
        Marshal::UnmarshalContext *a3)
{
  char *v7; // rbx
  _QWORD *v8; // rsi
  __int64 *v9; // r15
  __int64 *v10; // rdi
  char v11; // si
  bool i; // al
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  const struct std::piecewise_construct_t *v15; // r9
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>, void *> *v16; // r15
  __int64 v17; // rbx
  __int64 inserted; // rdi
  struct std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>, void *>>> *v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rcx
  __int64 **v22; // rax
  __int64 k; // rax
  __int64 *j; // rcx
  __int64 v25; // rdi
  struct std::tuple<> *v26; // [rsp+28h] [rbp-B9h]
  __m128i v27; // [rsp+30h] [rbp-B1h] BYREF
  __m128i v28; // [rsp+40h] [rbp-A1h]
  __m128i v29; // [rsp+58h] [rbp-89h]
  __m128i v30; // [rsp+70h] [rbp-71h]
  char v31[8]; // [rsp+80h] [rbp-61h] BYREF
  void *v32; // [rsp+88h] [rbp-59h]
  __int128 v33; // [rsp+90h] [rbp-51h] BYREF
  char *v34; // [rsp+A0h] [rbp-41h]
  __int64 v35; // [rsp+A8h] [rbp-39h]
  _QWORD v36[2]; // [rsp+B0h] [rbp-31h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-21h]
  unsigned __int64 v38; // [rsp+C8h] [rbp-19h]
  _QWORD v39[3]; // [rsp+D0h] [rbp-11h] BYREF
  __m128i v40; // [rsp+E8h] [rbp+7h]

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  v7 = nullptr;
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
  {
    v8 = *(_QWORD **)a2;
    v9 = *(__int64 **)(*(_QWORD *)a2 + 8LL);
    while ( *((_BYTE *)v9 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,void *>>>(
        a2,
        a2,
        (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>, void *> *)v9[2]);
      v10 = v9;
      v9 = (__int64 *)*v9;
      Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)(v10 + 8));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v10 + 4));
      operator delete(v10, 0x80u);
      v7 = nullptr;
    }
    v8[1] = v8;
    *v8 = v8;
    v8[2] = v8;
    *((_QWORD *)a2 + 1) = 0;
  }
  v11 = 1;
  for ( i = Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9);
        i;
        i = Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) )
  {
    Marshal::JsonParser::ParseObjectKey(this);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
      (Marshal *)((char *)this + 32));
    v13 = v36;
    if ( v38 > 7 )
      v13 = (_QWORD *)v36[0];
    v29.m128i_i64[0] = (__int64)v13;
    v29.m128i_i64[1] = v37;
    v39[1] = *((_QWORD *)a3 + 1);
    v39[2] = a3;
    v39[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v40 = v29;
    v33 = 0;
    v34 = v7;
    v35 = 7;
    LOWORD(v33) = (_WORD)v7;
    v14 = v36;
    if ( v38 > 7 )
      v14 = (_QWORD *)v36[0];
    v30.m128i_i64[0] = (__int64)v14;
    v30.m128i_i64[1] = v37;
    v27 = v30;
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<std::wstring,>(&v27, &v33, v39) == 0 )
      goto LABEL_39;
    v16 = *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>, void *> **)a2;
    v17 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
    v28 = (__m128i)(unsigned __int64)v17;
    inserted = (__int64)v16;
    while ( *(_BYTE *)(v17 + 25) == 0 )
    {
      v28.m128i_i64[0] = v17;
      if ( std::operator<<unsigned short>(
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v17 + 32),
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33) )
      {
        v28.m128i_i32[2] = 0;
        v17 = *(_QWORD *)(v17 + 16);
      }
      else
      {
        v28.m128i_i32[2] = 1;
        inserted = v17;
        v17 = *(_QWORD *)v17;
      }
    }
    v7 = nullptr;
    if ( *(_BYTE *)(inserted + 25) != 0
      || std::operator<<unsigned short>(
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33,
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(inserted + 32)) )
    {
      if ( *((_QWORD *)a2 + 1) == 0x1FFFFFFFFFFFFFFLL )
        std::_Throw_tree_length_error();
      v27.m128i_i64[0] = (__int64)&v33;
      v19 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,Marshal::DelayedBase<void,Marshal::Details::DelayedJsonTraits>>,void *>>>(
              (std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, class Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits>>, void *>>> *)v31,
              a2,
              v16,
              v15,
              (struct std::tuple<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> &&> *)&v27,
              v26);
      v20 = *((_QWORD *)v19 + 1);
      *((_QWORD *)v19 + 1) = 0;
      v7 = (char *)v32;
      if ( v32 != nullptr )
      {
        Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)((char *)v32 + 64));
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 32));
        v7 = nullptr;
        if ( v32 != nullptr )
          operator delete(v32, 0x80u);
      }
      v27 = v28;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>>>::_Insert_node(
                   a2,
                   &v27,
                   v20);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    {
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v39, (Marshal::UnmarshalError)16);
      goto LABEL_39;
    }
    if ( !Marshal::FromJsonValue<Schema::Responses::System::CacheQueryStatsResponse>(
            this,
            (Marshal::JsonParser *)(inserted + 64),
            (struct Marshal::DelayedBase<struct Schema::Responses::System::CacheQueryStatsResponse, struct Marshal::Details::DelayedJsonTraits> *)v39,
            v15) )
    {
      v21 = inserted;
      v22 = *(__int64 ***)(inserted + 16);
      if ( *((_BYTE *)v22 + 25) == (_BYTE)v7 )
      {
        for ( j = *v22; *((_BYTE *)j + 25) == (_BYTE)v7; j = (__int64 *)*j )
          ;
      }
      else
      {
        for ( k = *(_QWORD *)(inserted + 8);
              *(_BYTE *)(k + 25) == (_BYTE)v7 && v21 == *(_QWORD *)(k + 16);
              k = *(_QWORD *)(k + 8) )
        {
          v21 = k;
        }
      }
      v25 = std::_Tree_val<std::_Tree_simple_types<std::pair<TransportIoContext * const,std::shared_ptr<TransportIoContext>>>>::_Extract(
              a2,
              inserted);
      Marshal::DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>::~DelayedBase<Schema::Responses::System::MemoryTopology,Marshal::Details::DelayedJsonTraits>((Marshal::DelayedBase<Schema::Responses::System::MemoryTopology, struct Marshal::Details::DelayedJsonTraits> *)(v25 + 64));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v25 + 32));
      operator delete((void *)v25, 0x80u);
      v7 = nullptr;
LABEL_39:
      v11 = (char)v7;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  }
  return v11;
}

// ==================== 0x140080154: ??$ToJsonValue@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@2@$$V$$Z$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$DelayedBase@XUDelayedJsonTraits@Details@Marshal@@@Marshal@@@std@@@2@@std@@AEBVMarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
bool __fastcall ??$ToJsonValue_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V?$DelayedBase_XUDelayedJsonTraits_Details_Marshal___Marshal__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V?$DelayedBase_XUDelayedJsonTraits_Details_Marshal___Marshal___std___2_$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_V?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V?$DelayedBase_XUDelayedJsonTraits_Details_Marshal___Marshal__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__V?$DelayedBase_XUDelayedJsonTraits_Details_Marshal___Marshal___std___2__std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal *this,
        __int64 ***a2,
        const Marshal::DelayedBase<void, struct Marshal::Details::DelayedJsonTraits> *a3)
{
  _QWORD *v4; // rcx
  unsigned __int64 v7; // r10
  bool v8; // cc
  __int64 *j; // rbx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  const struct Marshal::MarshalContext *v13; // r9
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rdx
  __int64 **v16; // rax
  __int64 *i; // rax
  __int64 *v18; // rcx
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rdx
  __m128i v22; // [rsp+20h] [rbp-58h]
  __m128i v23[4]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *(_QWORD **)this;
  v7 = v4[2];
  if ( v7 >= v4[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v4);
  }
  else
  {
    v8 = v4[3] <= 7u;
    v4[2] = v7 + 1;
    if ( !v8 )
      v4 = (_QWORD *)*v4;
    *(_DWORD *)((char *)v4 + 2 * v7) = 123;
  }
  *((_BYTE *)this + 8) = 1;
  j = **a2;
  while ( *((_BYTE *)j + 25) == 0 )
  {
    if ( *((_BYTE *)this + 8) == 0 )
    {
      v10 = *(_QWORD **)this;
      v11 = *(_QWORD *)(*(_QWORD *)this + 16LL);
      if ( v11 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v10);
      }
      else
      {
        v8 = v10[3] <= 7u;
        v10[2] = v11 + 1;
        if ( !v8 )
          v10 = (_QWORD *)*v10;
        *(_DWORD *)((char *)v10 + 2 * v11) = 44;
      }
    }
    *((_BYTE *)this + 8) = 0;
    v12 = (__int64)(j + 4);
    if ( (unsigned __int64)j[7] > 7 )
      v12 = j[4];
    v22.m128i_i64[0] = v12;
    v22.m128i_i64[1] = j[6];
    v23[0] = v22;
    Marshal::JsonWriter::WriteValue(this, v23);
    v14 = *(_QWORD **)this;
    v15 = *(_QWORD *)(*(_QWORD *)this + 16LL);
    if ( v15 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
    {
      std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v14);
    }
    else
    {
      v8 = v14[3] <= 7u;
      v14[2] = v15 + 1;
      if ( !v8 )
        v14 = (_QWORD *)*v14;
      *(_DWORD *)((char *)v14 + 2 * v15) = 58;
    }
    Marshal::ToJsonValue<void>(this, (struct Marshal::JsonWriter *)(j + 8), a3, v13);
    v16 = (__int64 **)j[2];
    if ( *((_BYTE *)v16 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v18 = *v16;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v18 + 25) == 0; v18 = (__int64 *)*v18 )
        j = v18;
    }
  }
  v19 = *(_QWORD **)this;
  v20 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  if ( v20 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v19);
  }
  else
  {
    v8 = v19[3] <= 7u;
    v19[2] = v20 + 1;
    if ( !v8 )
      v19 = (_QWORD *)*v19;
    *(_DWORD *)((char *)v19 + 2 * v20) = 125;
  }
  *((_BYTE *)this + 8) = 0;
  return a2[1] != nullptr;
}

// ==================== 0x14008465c: ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?BCryptCloseAlgorithmProviderNoFlags@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ ====================
NTSTATUS __fastcall ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?BCryptCloseAlgorithmProviderNoFlags_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(
        void **a1)
{
  void *v1; // rcx
  NTSTATUS result; // eax

  v1 = *a1;
  if ( v1 != nullptr )
    return BCryptCloseAlgorithmProvider(v1, 0);
  return result;
}

// ==================== 0x140084ca8: <lambda_6c975f92c1d35a5305c813874cf0d06c>::operator() ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall <lambda_6c975f92c1d35a5305c813874cf0d06c>::operator()(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // r14
  _QWORD *v4; // rsi
  __int64 v5; // rax
  void *v6; // r8
  __int64 v7; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r9
  const WCHAR *v9; // rcx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r12
  const unsigned __int16 *v12; // rcx
  unsigned __int64 v13; // r9
  _QWORD *v14; // r10
  const unsigned __int16 *v15; // rdi
  struct _VML_ETW_TRACE *v16; // r15
  const unsigned __int16 *v17; // rdx
  ComputeService::Telemetry *v18; // rcx
  const char *v19; // r9
  unsigned __int64 v21; // [rsp+28h] [rbp-D0h]
  unsigned int v22[4]; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v23; // [rsp+40h] [rbp-B8h]
  _QWORD *v24; // [rsp+48h] [rbp-B0h]
  unsigned __int16 *v25[2]; // [rsp+50h] [rbp-A8h] BYREF
  __m128i v26; // [rsp+60h] [rbp-98h]
  _QWORD v27[3]; // [rsp+70h] [rbp-88h] BYREF
  unsigned __int64 v28; // [rsp+88h] [rbp-70h]
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+90h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+A0h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v3 = a3;
  v4 = a2;
  v24 = a2;
  v23 = a3;
  v5 = _RTDynamicCast_0(
         *(_QWORD *)(*a2 + 8LL),
         0,
         &ComputeService::Management::ComputeSystemState `RTTI Type Descriptor',
         &ComputeService::Management::SiloContainerState `RTTI Type Descriptor');
  v7 = v5;
  if ( v5 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\vm\\compute\\management\\computeSystem\\ComputeSystem.h",
      (const char *)0x80004001LL,
      0);
  if ( *(_BYTE *)(v5 + 472) != 0 )
  {
    try
    {
      *(__m128i *)v22 = (__m128i)*ComputeService::ContainerUtilities::QuerySiloContainerIdentifier(
                                    (ComputeService::ContainerUtilities *)v22,
                                    *(_GUID **)(v5 + 128),
                                    v6);
      Vml::GuidToString(v27, v22, 0);
      *(_OWORD *)v25 = 0;
      v26 = (__m128i)_xmm;
      LOWORD(v25[0]) = 0;
      v9 = (const WCHAR *)(v7 + 144);
      if ( *(_QWORD *)(v7 + 168) > 7u )
        v9 = *(const WCHAR **)v9;
      ComputeService::Storage::GetFinalDirectoryPaths(
        v9,
        (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v25,
        nullptr,
        v8);
      v10 = (const unsigned __int16 *)v25;
      if ( v26.m128i_i64[1] > 7uLL )
        v10 = v25[0];
      v11 = (const unsigned __int16 *)v27;
      v12 = (const unsigned __int16 *)v27[0];
      v13 = v28;
      if ( v28 > 7 )
        v11 = (const unsigned __int16 *)v27[0];
      v14 = (_QWORD *)*v4;
      v15 = (const unsigned __int16 *)(*(_QWORD *)*v4 + 8LL);
      if ( *(_QWORD *)(*(_QWORD *)*v4 + 32LL) > 7u )
        v15 = *(const unsigned __int16 **)v15;
      v16 = g_VmlEtwTrace;
      if ( g_VmlEtwTrace != nullptr )
      {
        VmCreateDataDescriptor(&v31, &v22[2], v10);
        VmCreateDataDescriptor(&v30, &v22[1], v11);
        VmCreateDataDescriptor(&UserData, v22, v15);
        EventWrite(*((_QWORD *)v16 + 2), &MSVCOMP_CONTAINER_SILO_ID_MAPPING, 3u, &UserData);
        v14 = (_QWORD *)*v4;
        v13 = v28;
        v12 = (const unsigned __int16 *)v27[0];
      }
      v17 = (const unsigned __int16 *)v27;
      if ( v13 > 7 )
        v17 = v12;
      v18 = (ComputeService::Telemetry *)(*v14 + 8LL);
      if ( *(_QWORD *)(*v14 + 32LL) > 7u )
        v18 = *(ComputeService::Telemetry **)v18;
      ComputeService::Telemetry::LogContainerStartedEvent(
        v18,
        v17,
        *(const unsigned __int16 **)(*(_QWORD *)v3 + 104LL),
        *(enum ComputeService::Management::ComputeSystemType *)(*(_QWORD *)v3 + 120LL),
        *(_QWORD *)(*(_QWORD *)v3 + 104LL),
        v21);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x53C,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\silocontainer\\silocontainerorchestrator.cpp",
        v19);
      v3 = v23;
      v4 = v24;
    }
  }
  memset(v27, 0, 20);
  LODWORD(v25[0]) = 0;
  *(unsigned __int16 **)((char *)v25 + 4) = nullptr;
  HIDWORD(v25[1]) = 0;
  v26.m128i_i8[0] = 0;
  v26.m128i_i8[4] = 0;
  v26.m128i_i32[2] = 0;
  v26.m128i_i8[12] = 0;
  return ComputeService::Management::EndOperation_Start(*v4, v3, v25);
}

// ==================== 0x140093270: <lambda_50ceb1ef45f5aeeb8cb5a499fa00ca8e>::<lambda_invoker_cdecl> ====================
void __fastcall <lambda_50ceb1ef45f5aeeb8cb5a499fa00ca8e>::<lambda_invoker_cdecl>(
        ComputeService::Management **a1,
        ComputeService::Management::ComputeSystem *a2,
        const struct ComputeService::Management::CompletedStateOperation *a3)
{
  ComputeService::Management::EndOperation_Construct(*a1, a2, a3);
}

// ==================== 0x140093280: <lambda_b5978142b544008b60879298c61a0fbc>::<lambda_invoker_cdecl> ====================
__int64 __fastcall <lambda_b5978142b544008b60879298c61a0fbc>::<lambda_invoker_cdecl>(__int64 *a1, __int64 a2)
{
  __int64 v2; // rcx
  int v4; // [rsp+40h] [rbp-20h] BYREF
  __int64 v5; // [rsp+44h] [rbp-1Ch]
  int v6; // [rsp+4Ch] [rbp-14h]
  char v7; // [rsp+50h] [rbp-10h]
  char v8; // [rsp+54h] [rbp-Ch]
  int v9; // [rsp+58h] [rbp-8h]
  char v10; // [rsp+5Ch] [rbp-4h]

  v2 = *a1;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v5 = 0;
  v4 = 0;
  return ComputeService::Management::EndOperation_Start(v2, a2, &v4);
}

// ==================== 0x140094488: ??$FromJsonValue@EUMappedVirtualDisk@Containers@Config@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@@5@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@EUMappedVirtualDisk@Containers@Config@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDisk@Containers@Config@@@std@@@5@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall ??$FromJsonValue_EUMappedVirtualDisk_Containers_Config__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDisk_Containers_Config___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_EUMappedVirtualDisk_Containers_Config__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDisk_Containers_Config___std___5__std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *>> *a2,
        Marshal::UnmarshalContext *a3)
{
  _QWORD *v7; // rsi
  __int64 *v8; // r14
  __int64 *v9; // rdi
  char v10; // si
  bool i; // al
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  const Marshal::UnmarshalContext *v14; // r9
  __int64 v15; // r14
  __int64 v16; // rax
  __int64 inserted; // rbx
  char *v18; // rdi
  __int64 v19; // rcx
  __int64 **v20; // rax
  __int64 j; // rax
  __int64 *k; // rcx
  __int64 v23; // rdi
  __m128i v24; // [rsp+20h] [rbp-A1h]
  __m128i v25; // [rsp+40h] [rbp-81h] BYREF
  __m128i v26; // [rsp+50h] [rbp-71h]
  __m128i v27; // [rsp+60h] [rbp-61h]
  struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *>> *v28; // [rsp+70h] [rbp-51h]
  __int64 v29; // [rsp+78h] [rbp-49h]
  unsigned __int8 v30[8]; // [rsp+80h] [rbp-41h] BYREF
  _QWORD v31[2]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v32; // [rsp+98h] [rbp-29h]
  unsigned __int64 v33; // [rsp+A0h] [rbp-21h]
  _QWORD v34[3]; // [rsp+A8h] [rbp-19h] BYREF
  __m128i v35; // [rsp+C0h] [rbp-1h]

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
  {
    v7 = *(_QWORD **)a2;
    v8 = *(__int64 **)(*(_QWORD *)a2 + 8LL);
    while ( *((_BYTE *)v8 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,Config::Containers::MappedVirtualDisk>,void *>>>(
        a2,
        a2,
        (struct std::_Tree_node<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>, void *> *)v8[2]);
      v9 = v8;
      v8 = (__int64 *)*v8;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9 + 9));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v9 + 5));
      operator delete(v9, 0x78u);
    }
    v7[1] = v7;
    *v7 = v7;
    v7[2] = v7;
    *((_QWORD *)a2 + 1) = 0;
  }
  v10 = 1;
  for ( i = Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9);
        i;
        i = Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) )
  {
    Marshal::JsonParser::ParseObjectKey(this);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31,
      (Marshal *)((char *)this + 32));
    v12 = v31;
    if ( v33 > 7 )
      v12 = (_QWORD *)v31[0];
    v26.m128i_i64[0] = (__int64)v12;
    v26.m128i_i64[1] = v32;
    v34[1] = *((_QWORD *)a3 + 1);
    v34[2] = a3;
    v34[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v35 = v26;
    v30[0] = 0;
    v13 = v31;
    if ( v33 > 7 )
      v13 = (_QWORD *)v31[0];
    v27.m128i_i64[0] = (__int64)v13;
    v27.m128i_i64[1] = v32;
    v25 = v27;
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<unsigned char,>(&v25, v30, v34) == 0 )
      goto LABEL_36;
    v15 = *(_QWORD *)a2;
    v16 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
    v24 = (__m128i)(unsigned __int64)v16;
    inserted = *(_QWORD *)a2;
    while ( *(_BYTE *)(v16 + 25) == 0 )
    {
      v24.m128i_i64[0] = v16;
      if ( *(_BYTE *)(v16 + 32) >= v30[0] )
      {
        v24.m128i_i32[2] = 1;
        inserted = v16;
        v16 = *(_QWORD *)v16;
      }
      else
      {
        v24.m128i_i32[2] = 0;
        v16 = *(_QWORD *)(v16 + 16);
      }
    }
    if ( *(_BYTE *)(inserted + 25) != 0 || v30[0] < *(_BYTE *)(inserted + 32) )
    {
      if ( *((_QWORD *)a2 + 1) == 0x222222222222222LL )
        std::_Throw_tree_length_error();
      v28 = a2;
      v29 = 0;
      v18 = (char *)operator new(0x78u);
      v18[32] = v30[0];
      memset_0(v18 + 40, 0, 0x50u);
      *((_QWORD *)v18 + 7) = 0;
      *((_QWORD *)v18 + 8) = 7;
      *((_WORD *)v18 + 20) = 0;
      *(_OWORD *)(v18 + 72) = 0;
      *((_QWORD *)v18 + 11) = 0;
      *((_QWORD *)v18 + 12) = 7;
      *((_WORD *)v18 + 36) = 0;
      *((_DWORD *)v18 + 26) = 0;
      v18[108] = 0;
      *((_DWORD *)v18 + 28) = 0;
      *(_QWORD *)v18 = v15;
      *((_QWORD *)v18 + 1) = v15;
      *((_QWORD *)v18 + 2) = v15;
      *((_WORD *)v18 + 12) = 0;
      v29 = 0;
      v25 = v24;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>>>::_Insert_node(
                   a2,
                   &v25,
                   v18);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    {
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v34, (Marshal::UnmarshalError)16);
      goto LABEL_36;
    }
    if ( !Marshal::FromJsonValue<Config::Containers::MappedVirtualDisk,>(
            this,
            (Marshal::JsonParser *)(inserted + 40),
            (struct Config::Containers::MappedVirtualDisk *)v34,
            v14) )
    {
      v19 = inserted;
      v20 = *(__int64 ***)(inserted + 16);
      if ( *((_BYTE *)v20 + 25) != 0 )
      {
        for ( j = *(_QWORD *)(inserted + 8); *(_BYTE *)(j + 25) == 0 && v19 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
          v19 = j;
      }
      else
      {
        for ( k = *v20; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
          ;
      }
      v23 = std::_Tree_val<std::_Tree_simple_types<std::pair<TransportIoContext * const,std::shared_ptr<TransportIoContext>>>>::_Extract(
              a2,
              inserted);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v23 + 72));
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v23 + 40));
      operator delete((void *)v23, 0x78u);
LABEL_36:
      v10 = 0;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  }
  return v10;
}

// ==================== 0x1400947cc: ??$FromJsonValue@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@$$V$$Z$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$map@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
// Hidden C++ exception states: #wind=3
char __fastcall ??$FromJsonValue_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonParser_0_PEAV?$map_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5__std__AEBVUnmarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::JsonParser *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *>> *a2,
        Marshal::UnmarshalContext *a3)
{
  _QWORD *v7; // rdi
  __int64 *v8; // rsi
  __int64 *v9; // rbx
  char v10; // si
  bool i; // al
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r13
  __int64 v15; // rax
  __int64 inserted; // rbx
  char *v17; // rdi
  _QWORD *v18; // rax
  __int64 v19; // rax
  __int64 **v20; // rcx
  __int64 j; // rcx
  __int64 *k; // rcx
  __int64 v23; // rbx
  __int64 v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v25; // [rsp+40h] [rbp-C0h] BYREF
  struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *>> *v26; // [rsp+60h] [rbp-A0h]
  char *v27; // [rsp+68h] [rbp-98h]
  __m128i v28; // [rsp+70h] [rbp-90h]
  __int128 v29; // [rsp+80h] [rbp-80h]
  __int128 v30; // [rsp+90h] [rbp-70h]
  __int128 v31; // [rsp+A0h] [rbp-60h]
  unsigned __int8 v32[8]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v33[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v34; // [rsp+C8h] [rbp-38h]
  unsigned __int64 v35; // [rsp+D0h] [rbp-30h]
  _QWORD v36[3]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v37; // [rsp+F0h] [rbp-10h]

  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
  {
    v7 = *(_QWORD **)a2;
    v8 = *(__int64 **)(*(_QWORD *)a2 + 8LL);
    while ( *((_BYTE *)v8 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,Compute::System::MappedVirtualDiskController>,void *>>>(
        a2,
        a2,
        (struct std::_Tree_node<struct std::pair<unsigned char const, struct Compute::System::MappedVirtualDiskController>, void *> *)v8[2]);
      v9 = v8;
      v8 = (__int64 *)*v8;
      std::map<unsigned char,Config::Containers::MappedVirtualDisk>::~map<unsigned char,Config::Containers::MappedVirtualDisk>((std::_Tree<class std::_Tmap_traits<unsigned char, struct Config::Containers::MappedVirtualDisk, struct std::less<void>, class std::allocator<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>>, 0>> *)(v9 + 5));
      operator delete(v9, 0x38u);
    }
    v7[1] = v7;
    *v7 = v7;
    v7[2] = v7;
    *((_QWORD *)a2 + 1) = 0;
  }
  v10 = 1;
  for ( i = Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9);
        i;
        i = Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) )
  {
    Marshal::JsonParser::ParseObjectKey(this);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33,
      (Marshal::JsonParser *)((char *)this + 32));
    v12 = v33;
    if ( v35 > 7 )
      v12 = (_QWORD *)v33[0];
    v28.m128i_i64[0] = (__int64)v12;
    v28.m128i_i64[1] = v34;
    v36[1] = *((_QWORD *)a3 + 1);
    v36[2] = a3;
    v36[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v37 = v28;
    v32[0] = 0;
    v13 = v33;
    if ( v35 > 7 )
      v13 = (_QWORD *)v33[0];
    *(_QWORD *)&v29 = v13;
    *((_QWORD *)&v29 + 1) = v34;
    *(__int128 *)v24 = v29;
    if ( (unsigned __int8)Marshal::Details::ParseJsonName<unsigned char,>(v24, v32, v36) == 0 )
      goto LABEL_36;
    v14 = *(_QWORD *)a2;
    v15 = *(_QWORD *)(*(_QWORD *)a2 + 8LL);
    v25.m128i_i64[0] = v15;
    v25.m128i_i64[1] = 0;
    inserted = v14;
    while ( *(_BYTE *)(v15 + 25) == 0 )
    {
      v25.m128i_i64[0] = v15;
      if ( *(_BYTE *)(v15 + 32) >= v32[0] )
      {
        v25.m128i_i32[2] = 1;
        inserted = v15;
        v15 = *(_QWORD *)v15;
      }
      else
      {
        v25.m128i_i32[2] = 0;
        v15 = *(_QWORD *)(v15 + 16);
      }
    }
    if ( *(_BYTE *)(inserted + 25) != 0 || v32[0] < *(_BYTE *)(inserted + 32) )
    {
      if ( *((_QWORD *)a2 + 1) == 0x492492492492492LL )
        std::_Throw_tree_length_error();
      v26 = a2;
      v27 = nullptr;
      v17 = (char *)operator new(0x38u);
      v27 = v17;
      v17[32] = v32[0];
      *(_OWORD *)(v17 + 40) = 0;
      v24[0] = (__int64)(v17 + 40);
      *((_QWORD *)v17 + 5) = 0;
      *((_QWORD *)v17 + 6) = 0;
      v18 = operator new(0x78u);
      *v18 = v18;
      v18[1] = v18;
      v18[2] = v18;
      *((_WORD *)v18 + 12) = 257;
      *((_QWORD *)v17 + 5) = v18;
      *(_QWORD *)v17 = v14;
      *((_QWORD *)v17 + 1) = v14;
      *((_QWORD *)v17 + 2) = v14;
      *((_WORD *)v17 + 12) = 0;
      v27 = nullptr;
      *(__m128i *)v24 = v25;
      inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,Schema::Responses::Service::PropertyResponse>>>::_Insert_node(
                   a2,
                   v24,
                   v17);
    }
    else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
    {
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v36, (Marshal::UnmarshalError)16);
      goto LABEL_36;
    }
    *(_QWORD *)&v30 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *((_QWORD *)&v30 + 1) = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<__int64>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *(_QWORD *)&v31 = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *((_QWORD *)&v31 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *(__int128 *)v24 = v30;
    v25 = (__m128i)v31;
    if ( (unsigned __int8)Marshal::Details::ObjectFromJson(this, (__int64)&v25, (__int64)v24) == 0 )
    {
      v19 = inserted;
      v20 = *(__int64 ***)(inserted + 16);
      if ( *((_BYTE *)v20 + 25) != 0 )
      {
        for ( j = *(_QWORD *)(inserted + 8); *(_BYTE *)(j + 25) == 0 && v19 == *(_QWORD *)(j + 16); j = *(_QWORD *)(j + 8) )
          v19 = j;
      }
      else
      {
        for ( k = *v20; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
          ;
      }
      v23 = std::_Tree_val<std::_Tree_simple_types<std::pair<TransportIoContext * const,std::shared_ptr<TransportIoContext>>>>::_Extract(
              a2,
              inserted);
      std::map<unsigned char,Config::Containers::MappedVirtualDisk>::~map<unsigned char,Config::Containers::MappedVirtualDisk>((std::_Tree<class std::_Tmap_traits<unsigned char, struct Config::Containers::MappedVirtualDisk, struct std::less<void>, class std::allocator<struct std::pair<unsigned char const, struct Config::Containers::MappedVirtualDisk>>, 0>> *)(v23 + 40));
      operator delete((void *)v23, 0x38u);
LABEL_36:
      v10 = 0;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v33);
  }
  return v10;
}

// ==================== 0x140095e54: ??$ToJsonValue@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@$$V$$Z$$V@Marshal@@YA_NAEAVJsonWriter@0@AEBV?$map@EUMappedVirtualDiskController@System@Compute@@U?$less@X@std@@V?$allocator@U?$pair@$$CBEUMappedVirtualDiskController@System@Compute@@@std@@@5@@std@@AEBVMarshalContext@0@U?$ModifierList@$$V@0@3@Z ====================
bool __fastcall ??$ToJsonValue_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5_$$V$$Z$$V_Marshal__YA_NAEAVJsonWriter_0_AEBV?$map_EUMappedVirtualDiskController_System_Compute__U?$less_X_std__V?$allocator_U?$pair_$$CBEUMappedVirtualDiskController_System_Compute___std___5__std__AEBVMarshalContext_0_U?$ModifierList_$$V_0_3_Z(
        Marshal::Details *this,
        __int64 ***a2,
        unsigned __int64 a3)
{
  _QWORD *v4; // rcx
  int v5; // ebp
  unsigned __int64 v7; // r9
  bool v8; // cc
  __int64 *j; // rbx
  _QWORD *v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 **v12; // rax
  __int64 *i; // rax
  __int64 *v14; // rcx
  _QWORD *v15; // rcx
  unsigned __int64 v16; // rdx
  __m128i v18; // [rsp+30h] [rbp-78h]
  __m128i v19; // [rsp+40h] [rbp-68h]
  _QWORD v20[2]; // [rsp+50h] [rbp-58h] BYREF
  __m128i v21; // [rsp+60h] [rbp-48h] BYREF
  __m128i v22[3]; // [rsp+70h] [rbp-38h] BYREF

  v4 = *(_QWORD **)this;
  v5 = a3;
  v7 = v4[2];
  if ( v7 >= v4[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v4);
  }
  else
  {
    v8 = v4[3] <= 7u;
    v4[2] = v7 + 1;
    if ( !v8 )
      v4 = (_QWORD *)*v4;
    *(_DWORD *)((char *)v4 + 2 * v7) = 123;
  }
  *((_BYTE *)this + 8) = 1;
  j = **a2;
  while ( *((_BYTE *)j + 25) == 0 )
  {
    if ( *((_BYTE *)this + 8) == 0 )
    {
      v10 = *(_QWORD **)this;
      v11 = *(_QWORD *)(*(_QWORD *)this + 16LL);
      if ( v11 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v10);
      }
      else
      {
        v8 = v10[3] <= 7u;
        v10[2] = v11 + 1;
        if ( !v8 )
          v10 = (_QWORD *)*v10;
        *(_DWORD *)((char *)v10 + 2 * v11) = 44;
      }
    }
    *((_BYTE *)this + 8) = 0;
    Marshal::Details::WriteJsonName(this, (struct Marshal::JsonWriter *)*((unsigned __int8 *)j + 32), a3);
    v18.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v18.m128i_i64[1] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<__int64>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v19.m128i_i64[0] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    v19.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::map<unsigned char,Config::Containers::MappedVirtualDisk>,Marshal::ModifierList<>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v20[0] = &Compute::System::MappedVirtualDiskController_FieldData;
    v20[1] = &unk_140118F38;
    v21 = v18;
    v22[0] = v19;
    Marshal::Details::ObjectToJson((_DWORD)this, (_DWORD)j + 40, v5, (unsigned int)v20, (__int64)v22, (__int64)&v21);
    v12 = (__int64 **)j[2];
    if ( *((_BYTE *)v12 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v14 = *v12;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v14 + 25) == 0; v14 = (__int64 *)*v14 )
        j = v14;
    }
  }
  v15 = *(_QWORD **)this;
  v16 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  if ( v16 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v15);
  }
  else
  {
    v8 = v15[3] <= 7u;
    v15[2] = v16 + 1;
    if ( !v8 )
      v15 = (_QWORD *)*v15;
    *(_DWORD *)((char *)v15 + 2 * v16) = 125;
  }
  *((_BYTE *)this + 8) = 0;
  return a2[1] != nullptr;
}

// ==================== 0x1400a8900: <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
void __fastcall <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rbx
  const wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v5; // rdx

  if ( LODWORD(Context->Ptr) != 0 )
  {
    v4 = Context + 1;
    AcquireSRWLockExclusive(Context + 1);
    if ( LODWORD(Context->Ptr) != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)Context, v5);
      LOBYTE(Context[3].Ptr) = 0;
    }
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
}

// ==================== 0x1400a8960: <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *a1)
{
  const wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v1; // rdx

  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( wil::details::g_enabledStateManager != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        v1);
      byte_140173180 = 0;
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}

// ==================== 0x1400a96b4: <lambda_6e842cf616841c7af429bbbb3527a4f1>::operator() ====================
// Hidden C++ exception states: #wind=1
int __fastcall <lambda_6e842cf616841c7af429bbbb3527a4f1>::operator()(__int64 a1)
{
  int ServiceStartEvent; // eax
  DWORD v3; // eax
  const char *v4; // r9
  void **v5; // rax
  int result; // eax
  const char *v7; // r9
  HANDLE hHandle; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  hHandle = nullptr;
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    nullptr);
  ServiceStartEvent = ContainerGetServiceStartEvent(0, &hHandle);
  if ( ServiceStartEvent < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9D,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\processmanagement.cpp",
      (const char *)(unsigned int)ServiceStartEvent,
      (int)hHandle);
  v3 = WaitForSingleObjectEx(hHandle, 0x1388u, false);
  if ( v3 != 258 && v3 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xAE4,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      v4);
  v5 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::WpRpcBindingFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(**(_QWORD **)a1 + 24LL));
  result = ContainerGetServiceBinding(0, v5);
  if ( result < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9F,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\vmhostedcontainer\\processmanagement.cpp",
      (const char *)(unsigned int)result,
      (int)hHandle);
  if ( hHandle != nullptr )
  {
    result = CloseHandle(hHandle);
    if ( result == 0 )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9DD,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v7);
  }
  return result;
}

// ==================== 0x1400ad3b4: wil_details_FeatureReporting_RecordUsageInCache ====================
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

// ==================== 0x1400b4eb4: swprintf_s<15>(ushort (&)[15],ushort const *,...) ====================
int swprintf_s<15>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xFu, a2, va);
}

// ==================== 0x1400b64d0: <lambda_c65cea56f52a93d1c72f1dbbbf466c59>::<lambda_invoker_cdecl> ====================
void __fastcall <lambda_c65cea56f52a93d1c72f1dbbbf466c59>::<lambda_invoker_cdecl>(__int64 a1)
{
  __int64 v1; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = _RTDynamicCast_0(
         *(_QWORD *)(*(_QWORD *)a1 + 8LL),
         0,
         &ComputeService::Management::ComputeSystemState `RTTI Type Descriptor',
         &ComputeService::Management::BaseStateMachine `RTTI Type Descriptor');
  if ( v1 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\vm\\compute\\management\\computeSystem\\ComputeSystem.h",
      (const char *)0x80004001LL,
      0);
  *(_DWORD *)(v1 + 8) = 1;
  WakeByAddressSingle((PVOID)(v1 + 8));
}

// ==================== 0x1400b6538: ??$?0AEBV?$shared_ptr@VComputeSystem@Management@ComputeService@@@std@@V?$unique_ptr@VActivityHolder@Management@ComputeService@@U?$default_delete@VActivityHolder@Management@ComputeService@@@std@@@1@VRundownReferenceHolder@Management@ComputeService@@W4StateAction@45@AEAW4SystemState@45@AEAW4745@VActiveServerOperation@45@$$T$$T@?$_Ref_count_obj2@VStateOperation@Management@ComputeService@@@std@@QEAA@AEBV?$shared_ptr@VComputeSystem@Management@ComputeService@@@1@$$QEAV?$unique_ptr@VActivityHolder@Management@ComputeService@@U?$default_delete@VActivityHolder@Management@ComputeService@@@std@@@1@$$QEAVRundownReferenceHolder@Management@ComputeService@@$$QEAW4StateAction@56@AEAW4SystemState@56@4$$QEAVActiveServerOperation@56@$$QEA$$T6@Z ====================
__int64 __fastcall std::_Ref_count_obj2<ComputeService::Management::StateOperation>::_Ref_count_obj2<ComputeService::Management::StateOperation>(
        __int64 a1,
        int a2,
        __int64 *a3,
        int a4,
        int *a5,
        int *a6,
        int *a7,
        _QWORD *a8,
        int a9,
        __int64 *a10)
{
  __int64 v14; // r10
  __int64 v15; // rax
  int v16; // r9d
  int v17; // r8d
  int v18; // edx
  __m128i v20; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v21[6]; // [rsp+60h] [rbp-38h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<ComputeService::Management::StateOperation>::`vftable';
  v20 = 0;
  v14 = *a10;
  v21[0] = *a8;
  v21[1] = a8[1];
  v21[2] = a8[2];
  v21[3] = a8[3];
  v21[4] = a8[4];
  v15 = a8[5];
  *a8 = 0;
  a8[1] = 0;
  a8[2] = 0;
  a8[3] = 0;
  a8[4] = 0;
  a8[5] = 0;
  v21[5] = v15;
  v16 = *a7;
  v17 = *a6;
  v18 = *a5;
  a10 = (__int64 *)*a3;
  *a3 = 0;
  ComputeService::Management::StateOperation::StateOperation(
    a1 + 16,
    a2,
    (unsigned int)&a10,
    a4,
    v18,
    v17,
    v16,
    (__int64)v21,
    (__int64)&v20,
    v14);
  return a1;
}

// ==================== 0x1400b7eac: ??$make_shared@VStateOperation@Management@ComputeService@@AEBV?$shared_ptr@VComputeSystem@Management@ComputeService@@@std@@V?$unique_ptr@VActivityHolder@Management@ComputeService@@U?$default_delete@VActivityHolder@Management@ComputeService@@@std@@@5@VRundownReferenceHolder@23@W4StateAction@23@AEAW4SystemState@23@W4923@VActiveServerOperation@23@V?$shared_ptr@UStateOperationContext@Management@ComputeService@@@5@$$T@std@@YA?AV?$shared_ptr@VStateOperation@Management@ComputeService@@@0@AEBV?$shared_ptr@VComputeSystem@Management@ComputeService@@@0@$$QEAV?$unique_ptr@VActivityHolder@Management@ComputeService@@U?$default_delete@VActivityHolder@Management@ComputeService@@@std@@@0@$$QEAVRundownReferenceHolder@Management@ComputeService@@$$QEAW4StateAction@56@AEAW4SystemState@56@$$QEAW4856@$$QEAVActiveServerOperation@56@$$QEAV?$shared_ptr@UStateOperationContext@Management@ComputeService@@@0@$$QEA$$T@Z ====================
std::shared_ptr<class ComputeService::Management::StateOperation> *__fastcall std::make_shared<ComputeService::Management::StateOperation,std::shared_ptr<ComputeService::Management::ComputeSystem> const &,std::unique_ptr<ComputeService::Management::ActivityHolder>,ComputeService::Management::RundownReferenceHolder,enum ComputeService::Management::StateAction,enum ComputeService::Management::SystemState &,enum ComputeService::Management::SystemState,ComputeService::Management::ActiveServerOperation,std::shared_ptr<ComputeService::Management::StateOperationContext>,std::nullptr_t>(
        std::shared_ptr<class ComputeService::Management::StateOperation> *this,
        struct std::shared_ptr<ComputeService::Management::ComputeSystem> *a2,
        struct std::unique_ptr<class ComputeService::Management::ActivityHolder, struct std::default_delete<class ComputeService::Management::ActivityHolder>> *a3,
        ComputeService::Management::RundownReferenceHolder *a4,
        ComputeService::Management::StateAction *a5,
        ComputeService::Management::SystemState *a6,
        ComputeService::Management::SystemState *a7,
        struct ComputeService::Management::ActiveServerOperation *a8,
        struct std::shared_ptr<struct ComputeService::Management::StateOperationContext> *a9,
        void (**a10)(const struct std::shared_ptr<ComputeService::Management::ComputeSystem> *, struct ComputeService::Management::CompletedStateOperation *))
{
  struct std::_Ref_count_obj2<ComputeService::Management::StateOperation> *v14; // rax
  std::_Ref_count_obj2<ComputeService::Management::StateOperation> *v16; // [rsp+70h] [rbp+8h]

  v16 = (std::_Ref_count_obj2<ComputeService::Management::StateOperation> *)operator new(0x2A0u);
  v14 = std::_Ref_count_obj2<ComputeService::Management::StateOperation>::_Ref_count_obj2<ComputeService::Management::StateOperation>(
          v16,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9,
          a10);
  *(_OWORD *)this = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  std::shared_ptr<ComputeService::Management::StateOperation>::_Set_ptr_rep_and_enable_shared<ComputeService::Management::StateOperation>(
    this,
    (struct std::_Ref_count_obj2<ComputeService::Management::StateOperation> *)((char *)v14 + 16),
    v14);
  return this;
}

// ==================== 0x1400cf850: ??$emplace_back@UDeviceInstance@Definition@Containers@Schema@@@?$vector@UDeviceInstance@Definition@Containers@Schema@@V?$allocator@UDeviceInstance@Definition@Containers@Schema@@@std@@@std@@QEAA?A_T$$QEAUDeviceInstance@Definition@Containers@Schema@@@Z ====================
Schema::Containers::Definition::DeviceInstance *__fastcall std::vector<Schema::Containers::Definition::DeviceInstance>::emplace_back<Schema::Containers::Definition::DeviceInstance>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 == *(_QWORD *)(a1 + 16) )
    return std::vector<Schema::Containers::Definition::DeviceInstance>::_Emplace_reallocate<Schema::Containers::Definition::DeviceInstance>(
             (std::vector<Schema::Containers::Definition::DeviceInstance, class std::allocator<Schema::Containers::Definition::DeviceInstance>> *)a1,
             *(Schema::Containers::Definition::DeviceInstance *const *)(a1 + 8),
             (Schema::Containers::Definition::DeviceInstance *)a2);
  *(_OWORD *)v2 = 0;
  *(_QWORD *)(v2 + 16) = 0;
  *(_QWORD *)(v2 + 24) = 0;
  *(_OWORD *)v2 = *(_OWORD *)a2;
  *(_OWORD *)(v2 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 24) = 7;
  *(_QWORD *)(a2 + 16) = 0;
  *(_WORD *)a2 = 0;
  *(_OWORD *)(v2 + 32) = 0;
  *(_QWORD *)(v2 + 48) = 0;
  *(_QWORD *)(v2 + 56) = 0;
  *(_OWORD *)(v2 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(v2 + 48) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 56) = 7;
  *(_QWORD *)(a2 + 48) = 0;
  *(_WORD *)(a2 + 32) = 0;
  *(_OWORD *)(v2 + 64) = 0;
  *(_QWORD *)(v2 + 80) = 0;
  *(_QWORD *)(v2 + 88) = 0;
  *(_OWORD *)(v2 + 64) = *(_OWORD *)(a2 + 64);
  *(_OWORD *)(v2 + 80) = *(_OWORD *)(a2 + 80);
  *(_QWORD *)(a2 + 88) = 7;
  *(_QWORD *)(a2 + 80) = 0;
  *(_WORD *)(a2 + 64) = 0;
  v5 = *(_QWORD *)(a2 + 104);
  v6 = *(_QWORD *)(a2 + 96);
  v7 = *(_QWORD *)(a2 + 112);
  *(_QWORD *)(a2 + 112) = 0;
  *(_QWORD *)(a2 + 104) = 0;
  *(_QWORD *)(a2 + 96) = 0;
  *(_QWORD *)(v2 + 96) = v6;
  *(_QWORD *)(v2 + 104) = v5;
  *(_QWORD *)(v2 + 112) = v7;
  v8 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v8 + 120;
  return (Schema::Containers::Definition::DeviceInstance *)v8;
}

// ==================== 0x1400d3170: <lambda_416112f8a69568f1ffa65c20bf1b41eb>::<lambda_invoker_cdecl>(_RTL_RUN_ONCE *,void *,void * *) ====================
__int64 __fastcall <lambda_416112f8a69568f1ffa65c20bf1b41eb>::<lambda_invoker_cdecl>(
        Vml::VmPhysicalProcessorInfo *InitOnce,
        PVOID Parameter,
        PVOID *Context)
{
  Vml::VmPhysicalProcessorInfo::GatherProcessorInfo(InitOnce);
  return 1;
}

// ==================== 0x1400d6f1c: ?WindowsContainerLaunchAndConnect@ContainerUtilities@ComputeService@@YA?AU?$pair@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_WC_CONTAINER_NOTIFICATION@@P6AJPEAU1@@_E$1?WcReleaseContainerTerminationNotification@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?WpRpcBindingFree@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@@std@@PEAXAEBV?$shared_ptr@VComputeSystem@Management@ComputeService@@@4@AEBVCancellationToken@Management@2@_NP6AX0W4_WC_CONTAINER_TERMINATION_REASON@@PEAU_WC_CONTAINER_NOTIFICATION@@0@Z0@Z ====================
// Hidden C++ exception states: #wind=5
_QWORD *__fastcall ComputeService::ContainerUtilities::WindowsContainerLaunchAndConnect(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        ComputeService::Management::CancellationToken *a4,
        char a5)
{
  __int64 v8; // r8
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  _QWORD *v12; // rcx
  HANDLE v13; // rbx
  void **v14; // rax
  _QWORD *v15; // rcx
  __int64 v16; // rdx
  int v17; // eax
  const char *v18; // r9
  int v20; // [rsp+20h] [rbp-61h]
  __int64 v22; // [rsp+58h] [rbp-29h] BYREF
  HANDLE hObject; // [rsp+60h] [rbp-21h] BYREF
  __int64 v24; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v25[3]; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int64 v26; // [rsp+88h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+47h]

  v22 = 0;
  v24 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)a3 + 8LL);
  v22 = 0;
  v9 = WcRegisterForContainerTerminationNotification(
         a2,
         ComputeService::ContainerUtilities::Details::ContainerTerminationCallback,
         v8 + 72,
         &v22);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x336,
      (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
      (const char *)(unsigned int)v9,
      v20);
  v10 = _RTDynamicCast_0(
          *(_QWORD *)(*(_QWORD *)a3 + 8LL),
          0,
          &ComputeService::Management::ComputeSystemState `RTTI Type Descriptor',
          &ComputeService::Management::BaseContainerState `RTTI Type Descriptor');
  if ( v10 == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\vm\\compute\\management\\computeSystem\\ComputeSystem.h",
      (const char *)0x80004001LL,
      0);
  if ( *(_BYTE *)(v10 + 49) == 0 )
  {
    v11 = WcLaunchContainer(a2, 0);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x344,
        (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
        (const char *)(unsigned int)v11,
        0);
    ComputeService::ContainerUtilities::QueryContainerNamespacePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25,
      a2);
    hObject = nullptr;
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &hObject,
      nullptr);
    v12 = v25;
    if ( v26 > 7 )
      v12 = (_QWORD *)v25[0];
    ContainerGetServiceStartEvent(v12, &hObject);
    v13 = hObject;
    ComputeService::Management::CancellationToken::Wait(a4, hObject);
    v14 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::WpRpcBindingFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&v24);
    v15 = v25;
    if ( v26 > 7 )
      v15 = (_QWORD *)v25[0];
    ContainerGetServiceBinding(v15, v14);
    if ( a5 != 0 )
    {
      LOBYTE(v16) = 1;
      v17 = WcSetRegistryFlushState(a2, v16);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x352,
          (unsigned int)"onecore\\vm\\compute\\management\\shared\\container\\containerutilities.cpp",
          (const char *)(unsigned int)v17,
          0);
    }
    if ( v13 != nullptr && !CloseHandle(v13) )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x9DD,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v18);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  }
  *a1 = v22;
  a1[1] = v24;
  return a1;
}

// ==================== 0x1400dc4b0: ??$emplace_back@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA?A_T$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@1@@Z ====================
struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::emplace_back<std::pair<std::wstring,std::wstring>>(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx

  v3 = *((_QWORD *)a1 + 1);
  if ( v3 == *((_QWORD *)a1 + 2) )
    return std::vector<std::pair<std::wstring,std::wstring>>::_Emplace_reallocate<std::pair<std::wstring,std::wstring>>(
             a1,
             (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *const)v3,
             (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)a2);
  *(_OWORD *)v3 = 0;
  *(_QWORD *)(v3 + 16) = 0;
  *(_QWORD *)(v3 + 24) = 0;
  *(_OWORD *)v3 = *(_OWORD *)a2;
  *(_OWORD *)(v3 + 16) = *(_OWORD *)(a2 + 16);
  *(_QWORD *)(a2 + 24) = 7;
  *(_QWORD *)(a2 + 16) = 0;
  *(_WORD *)a2 = 0;
  *(_OWORD *)(v3 + 32) = 0;
  *(_QWORD *)(v3 + 48) = 0;
  *(_QWORD *)(v3 + 56) = 0;
  *(_OWORD *)(v3 + 32) = *(_OWORD *)(a2 + 32);
  *(_OWORD *)(v3 + 48) = *(_OWORD *)(a2 + 48);
  *(_QWORD *)(a2 + 56) = 7;
  *(_QWORD *)(a2 + 48) = 0;
  *(_WORD *)(a2 + 32) = 0;
  v4 = *((_QWORD *)a1 + 1);
  *((_QWORD *)a1 + 1) = v4 + 64;
  return (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v4;
}

// ==================== 0x1400dcf44: ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?WcDestroyDescription@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ ====================
void __fastcall ??1?$out_param_t_V?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?WcDestroyDescription__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil___details_wil__QEAA_XZ(
        __int64 **a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // rbp
  __int64 v3; // rsi
  DWORD LastError; // ebx

  if ( *((_BYTE *)a1 + 16) != 0 )
  {
    v1 = *a1;
    v2 = a1[1];
    v3 = **a1;
    if ( v3 != 0 )
    {
      LastError = GetLastError();
      WcDestroyDescription(v3);
      SetLastError(LastError);
    }
    *v1 = (__int64)v2;
  }
}

// ==================== 0x1400dcfb8: ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?WcDestroyDescription@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ ====================
__int64 __fastcall ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?WcDestroyDescription__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 != 0 )
    return WcDestroyDescription(v1);
  return result;
}

// ==================== 0x1400e01b0: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapAlloc(ProcessHeap, 0, size);
}

// ==================== 0x1400e01f0: MIDL_user_free ====================
void __stdcall MIDL_user_free(void *a1)
{
  HANDLE ProcessHeap; // rax

  if ( a1 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, a1);
  }
}

// ==================== 0x1400e03b0: <lambda_bea6f5864977f2470953a23dca4a801c>::operator() ====================
CLIENT_CALL_RETURN __fastcall <lambda_bea6f5864977f2470953a23dca4a801c>::operator()(__int64 a1)
{
  void **v2; // rax

  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> **)(a1 + 40));
  return NdrClientCall3(
           (MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo,
           0,
           nullptr,
           **(_QWORD **)a1,
           **(_QWORD **)(a1 + 8),
           **(_QWORD **)(a1 + 16),
           **(_QWORD **)(a1 + 24),
           **(_QWORD **)(a1 + 32),
           v2);
}

// ==================== 0x1400e043c: ContainerGetServiceBinding ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ContainerGetServiceBinding(const unsigned __int16 *a1, _QWORD *a2)
{
  const unsigned __int16 *v3; // r8
  unsigned __int16 *v4; // r9
  unsigned int v5; // eax
  RPC_BINDING_HANDLE *v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rax
  const char *v9; // r9
  __int64 result; // rax
  unsigned int v11; // [rsp+20h] [rbp-58h]
  RPC_WSTR String; // [rsp+30h] [rbp-48h] BYREF
  __int64 v13; // [rsp+38h] [rbp-40h] BYREF
  RPC_WSTR Endpoint[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = &word_1401277FC;
  if ( a1 != nullptr )
    v3 = a1;
  try
  {
    Vml::FormatString((Vml *)Endpoint, L"%s\\RPC Control\\%s", v3, L"cexecsvc");
    String = nullptr;
    v4 = (unsigned __int16 *)Endpoint;
    if ( Endpoint[3] > (RPC_WSTR)7 )
      v4 = Endpoint[0];
    v5 = RpcStringBindingComposeW(nullptr, (RPC_WSTR)L"ncalrpc", nullptr, v4, nullptr, &String);
    if ( v5 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x81,
        (unsigned int)"onecore\\vm\\compute\\service\\cexec\\client\\cexeclib.cpp",
        (const char *)v5,
        v11);
    v13 = 0;
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::WpRpcBindingFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::operator&((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, void (*)(void *), &void wil::details::WpRpcBindingFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)&v13);
    v7 = RpcBindingFromStringBindingW(String, v6);
    RpcStringFreeW(&String);
    if ( v7 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x89,
        (unsigned int)"onecore\\vm\\compute\\service\\cexec\\client\\cexeclib.cpp",
        (const char *)v7,
        v11);
    v8 = v13;
    v13 = 0;
    *a2 = v8;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Endpoint);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8F,
                           (unsigned int)"onecore\\vm\\compute\\service\\cexec\\client\\cexeclib.cpp",
                           v9);
  }
  return result;
}

// ==================== 0x1400e0574: ContainerGetServiceStartEvent ====================
__int64 __fastcall ContainerGetServiceStartEvent(__int64 a1, void **a2)
{
  const char *v3; // r9
  __int64 result; // rax
  void *EventHandle; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  EventHandle = nullptr;
  try
  {
    CExec::CreateServiceStartedEvent(&EventHandle);
    *a2 = EventHandle;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E,
                           (unsigned int)"onecore\\vm\\compute\\service\\cexec\\client\\cexeclib.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x1400e05d4: ContainerResizeConsole ====================
CLIENT_CALL_RETURN __fastcall ContainerResizeConsole(__int64 a1, int a2, unsigned __int16 a3, unsigned __int16 a4)
{
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+30h] [rbp-28h]

  v7 = a4;
  v6 = a3;
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 1u, nullptr, a1, a2, v6, v7);
}

// ==================== 0x1400e0638: ContainerShutdown ====================
CLIENT_CALL_RETURN __fastcall ContainerShutdown(__int64 a1)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 3u, nullptr, a1);
}

// ==================== 0x1400e067c: ContainerSignalProcess ====================
CLIENT_CALL_RETURN __fastcall ContainerSignalProcess(__int64 a1, int a2, int a3)
{
  return NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 2u, nullptr, a1, a2, a3);
}

// ==================== 0x1400e06d4: ContainerStartProcess ====================
__int64 __fastcall ContainerStartProcess(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, HANDLE *a6)
{
  HANDLE *v6; // rdi
  CLIENT_CALL_RETURN v7; // rax
  unsigned int Pointer; // ebx
  _QWORD v10[6]; // [rsp+20h] [rbp-40h] BYREF
  HANDLE hObject; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v13; // [rsp+80h] [rbp+20h] BYREF
  __int64 v14; // [rsp+88h] [rbp+28h] BYREF
  __int64 v15; // [rsp+90h] [rbp+30h] BYREF
  __int64 v16; // [rsp+98h] [rbp+38h] BYREF

  v16 = a4;
  v15 = a3;
  v14 = a2;
  v13 = a1;
  hObject = nullptr;
  v6 = a6;
  if ( a3 == -1 )
    v15 = 0;
  if ( a4 == -1 )
    v16 = 0;
  if ( a5 == -1 )
    a5 = 0;
  v10[0] = &v13;
  v10[1] = &v14;
  v10[2] = &v15;
  v10[3] = &v16;
  v10[4] = &a5;
  v10[5] = &hObject;
  v7.Pointer = <lambda_bea6f5864977f2470953a23dca4a801c>::operator()((__int64)v10).Pointer;
  Pointer = (unsigned int)v7.Pointer;
  if ( SLODWORD(v7.Simple) >= 0 )
  {
    *v6 = hObject;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDC,
      (unsigned int)"onecore\\vm\\compute\\service\\cexec\\client\\cexeclib.cpp",
      (const char *)LODWORD(v7.Pointer),
      v10[0]);
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    return Pointer;
  }
}

// ==================== 0x1400e0d90: tidy_global ====================
void tidy_global()
{
  void (__fastcall ***v0)(_QWORD, __int64); // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  _lock_locales();
  if ( qword_140174B58 != 0 )
  {
    v0 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_140174B58 + 16LL))(qword_140174B58);
    if ( v0 != nullptr )
      (**v0)(v0, 1);
  }
  qword_140174B58 = 0;
  std::_Lockit::~_Lockit((std::_Lockit *)&v1);
}

// ==================== 0x1400e0df8: _Getcvt ====================
_Cvtvec *__cdecl Getcvt(_Cvtvec *__return_ptr retstr)
{
  __int64 v2; // rcx
  __int16 *v3; // r9
  int v4; // r8d
  unsigned __int64 v5; // r10

  *(_OWORD *)&retstr->_Page = 0;
  *(_OWORD *)&retstr->_Isleadbyte[4] = 0;
  *(_QWORD *)&retstr->_Isleadbyte[20] = 0;
  *(_DWORD *)&retstr->_Isleadbyte[28] = 0;
  retstr->_Page = __lc_codepage_func();
  retstr->_Mbcurmax = o____mb_cur_max_func_0();
  v2 = *(_QWORD *)(o____lc_locale_name_func_0() + 16);
  retstr->_Isclocale = v2 == 0;
  if ( v2 != 0 )
  {
    v3 = (__int16 *)o___pctype_func_0();
    v4 = 0;
    v5 = 0;
    do
    {
      if ( *v3 < 0 )
        retstr->_Isleadbyte[v5 >> 3] |= 1 << (v4 & 7);
      ++v4;
      ++v5;
      ++v3;
    }
    while ( v4 < 256 );
  }
  return retstr;
}

// ==================== 0x1400e0e98: _Wcrtomb ====================
// local variable allocation has failed, the output may be wrong!
int __cdecl Wcrtomb(char *lpMultiByteStr, wchar_t a2, mbstate_t *a3, const _Cvtvec *a4)
{
  bool v4; // zf
  int result; // eax
  WCHAR WideCharStr; // [rsp+40h] [rbp-58h] BYREF
  WINBOOL UsedDefaultChar; // [rsp+48h] [rbp-50h] BYREF
  __int128 v8; // [rsp+50h] [rbp-48h]
  __int128 v9; // [rsp+60h] [rbp-38h]
  __int64 v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]

  v4 = a4->_Isclocale == 0;
  WideCharStr = a2;
  if ( !v4 )
  {
    if ( a2 <= 0xFFu )
    {
      *lpMultiByteStr = a2;
      return 1;
    }
    goto LABEL_6;
  }
  UsedDefaultChar = 0;
  v10 = 0;
  v11 = 0;
  v8 = 0;
  v9 = 0;
  result = WideCharToMultiByte(a4->_Page, 0, &WideCharStr, 1, lpMultiByteStr, a4->_Mbcurmax, nullptr, &UsedDefaultChar);
  if ( result == 0 || UsedDefaultChar != 0 )
  {
LABEL_6:
    *(_DWORD *)o__errno_0(lpMultiByteStr, a2, a3) = 42;
    return -1;
  }
  return result;
}

// ==================== 0x1400e1054: _Mbrtowc ====================
int __cdecl Mbrtowc(wchar_t *a1, const char *a2, size_t a3, mbstate_t *a4, const _Cvtvec *a5)
{
  size_t v5; // rdi
  const char *v6; // r11
  __int64 v9; // rcx
  int v10; // ebx
  _BYTE *v11; // r11
  int v12; // ebx

  v5 = a3;
  v6 = a2;
  if ( a3 == 0 )
    return 0;
  if ( *a2 == 0 )
  {
    *a1 = 0;
    return 0;
  }
  if ( a5->_Isclocale != 0 )
  {
LABEL_29:
    *a1 = *(unsigned __int8 *)a2;
    return 1;
  }
  if ( a5->_Mbcurmax != 1 )
  {
    v9 = a5->_Mbcurmax - 2;
    if ( a5->_Mbcurmax == 2 )
    {
      if ( ((unsigned __int8)(1 << (*a2 & 7)) & a5->_Isleadbyte[(unsigned __int64)*(unsigned __int8 *)a2 >> 3]) != 0 )
      {
        if ( a3 == 1 )
          return -2;
        v12 = 2;
      }
      else
      {
        v12 = 1;
      }
      if ( MultiByteToWideChar(a5->_Page, 9u, a2, v12, a1, 1) != 0 )
        return v12;
      goto LABEL_28;
    }
    v10 = 2;
    if ( a5->_Mbcurmax == 4 )
    {
      if ( *a2 < 0 )
      {
        if ( (*a2 & 0xE0) == 0xC0 )
        {
          v10 = 1;
          a2 = (const char *)(*a2 & 0x1F);
          goto LABEL_14;
        }
        if ( (*a2 & 0xF0) == 0xE0 )
        {
          a2 = (const char *)(*a2 & 0xF);
LABEL_14:
          a3 = 1;
          v11 = v6 + 1;
          while ( (int)a3 < v5 )
          {
            if ( (*v11 & 0xC0) != 0x80 )
              goto LABEL_28;
            v9 = *v11 & 0x3F;
            a3 = (unsigned int)(a3 + 1);
            a2 = (const char *)(((_DWORD)a2 << 6) | *v11++ & 0x3Fu);
            if ( --v10 == 0 )
            {
              if ( (unsigned int)((_DWORD)a2 - 55296) <= 0x7FF )
                goto LABEL_28;
              *a1 = (unsigned __int16)a2;
              return a3;
            }
          }
          return -2;
        }
        goto LABEL_28;
      }
      goto LABEL_29;
    }
  }
  if ( MultiByteToWideChar(a5->_Page, 9u, a2, 1, a1, 1) == 0 )
  {
LABEL_28:
    *(_DWORD *)o__errno_0(v9, a2, a3) = 42;
    return -1;
  }
  return 1;
}

// ==================== 0x1400e3504: __std_find_trivial<char const,char>(char const *,char const *,char) ====================
const char *__fastcall __std_find_trivial<char const,char>(const char *a1, const char *a2, char a3)
{
  __int64 v3; // r9
  const char *v4; // r11
  unsigned __int128 v5; // xmm2
  __m256i v6; // ymm2
  unsigned int v7; // eax
  unsigned __int64 v8; // r9
  const char *v9; // r10
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  __m128i v12; // xmm1
  __int64 v13; // rax
  const char *result; // rax

  v3 = a2 - a1;
  if ( ((a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (_isa_enabled & 0x20) != 0 )
  {
    v4 = &a1[(a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL];
    v5 = (unsigned __int128)_mm_shuffle_epi8((__m128i)(unsigned int)a3, (__m128i)0LL);
    v6 = (__m256i)_mm256_insertf128_ps((__m256)v5, (__m128)v5, 1);
    while ( 1 )
    {
      v7 = _mm256_movemask_epi8(_mm256_cmpeq_epi8(v6, *(__m256i *)a1));
      if ( v7 != 0 )
        break;
      a1 += 32;
      if ( a1 == v4 )
      {
        v3 &= 0x1Fu;
        goto LABEL_7;
      }
    }
    v13 = __tzcnt(v7);
    return &a1[v13];
  }
LABEL_7:
  v8 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
  if ( v8 != 0 )
  {
    v9 = &a1[v8];
    v10 = _mm_cvtsi32_si128(a3);
    v11 = _mm_unpacklo_epi8(v10, v10);
    v12 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v11, v11), 0);
    while ( 1 )
    {
      LODWORD(v13) = _mm_movemask_epi8(_mm_cmpeq_epi8(*(__m128i *)a1, v12));
      if ( (_DWORD)v13 != 0 )
        break;
      a1 += 16;
      if ( a1 == v9 )
        goto LABEL_11;
    }
    _BitScanForward((unsigned int *)&v13, v13);
    v13 = (unsigned int)v13;
    return &a1[v13];
  }
LABEL_11:
  for ( result = a1; result != a2; ++result )
  {
    if ( *result == a3 )
      break;
  }
  return result;
}

// ==================== 0x1400e5fc0: _Tolower ====================
int __cdecl Tolower(int a1, const _Ctypevec *a2)
{
  __int64 v2; // rbx
  wchar_t *LocaleName; // rsi
  UINT CodePage; // ebp
  int result; // eax
  const __int16 **p_Table; // rdx
  __int64 v8; // rcx
  int v9; // edx
  int v10; // edi
  int v11; // eax
  bool v12; // zf
  CHAR MultiByteStr; // [rsp+68h] [rbp+10h] BYREF
  char v14; // [rsp+69h] [rbp+11h]
  char v15; // [rsp+6Ah] [rbp+12h]
  WCHAR DestStr; // [rsp+70h] [rbp+18h] BYREF

  v2 = a1;
  if ( a2 != nullptr )
  {
    LocaleName = a2->_LocaleName;
    CodePage = a2->_Page;
  }
  else
  {
    LocaleName = *(wchar_t **)(o____lc_locale_name_func_0() + 16);
    CodePage = __lc_codepage_func();
  }
  if ( LocaleName == nullptr )
  {
    if ( (unsigned int)(v2 - 65) <= 0x19 )
      LODWORD(v2) = v2 + 32;
    return v2;
  }
  if ( (unsigned int)v2 < 0x100 )
  {
    if ( a2 == nullptr )
    {
      if ( isupper(v2) != 0 )
        goto LABEL_17;
      return v2;
    }
    p_Table = &a2->_Table;
    BYTE1(v8) = BYTE1(v2);
    if ( (a2->_Table[v2] & 1) == 0 )
      return v2;
LABEL_13:
    v9 = (unsigned __int16)(*p_Table)[BYTE1(v8)] >> 15;
    v10 = (int)v2 >> 8;
    goto LABEL_14;
  }
  p_Table = &a2->_Table;
  v8 = v2;
  if ( a2 != nullptr )
    goto LABEL_13;
LABEL_17:
  v10 = (int)v2 >> 8;
  v9 = *(_WORD *)(o___pctype_func_0(v8, p_Table) + 2LL * BYTE1(v2)) & 0x8000;
LABEL_14:
  if ( v9 != 0 )
  {
    MultiByteStr = v10;
    v14 = v2;
    v15 = 0;
  }
  else
  {
    MultiByteStr = v2;
    v14 = 0;
  }
  v11 = _crtLCMapStringA(LocaleName, 0x100u, &MultiByteStr, &DestStr, 3, CodePage);
  if ( v11 == 0 )
    return v2;
  v12 = v11 == 1;
  result = (unsigned __int8)DestStr;
  if ( !v12 )
    return HIBYTE(DestStr) | ((unsigned __int8)DestStr << 8);
  return result;
}

// ==================== 0x1400e60f0: _Wcscoll ====================
int __cdecl Wcscoll(const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4, const _Collvec *a5)
{
  signed __int64 v6; // rdi
  signed __int64 v8; // rbx
  wchar_t *LocaleName; // rcx
  int v10; // eax
  int result; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8

  v6 = a2 - a1;
  v8 = a4 - a3;
  if ( a5 != nullptr )
    LocaleName = a5->_LocaleName;
  else
    LocaleName = *(wchar_t **)(o____lc_locale_name_func_0() + 8);
  if ( LocaleName != nullptr )
  {
    v12 = _crtCompareStringW(LocaleName, (wchar_t *)a3, v8);
    if ( v12 != 0 )
    {
      return v12 - 2;
    }
    else
    {
      *(_DWORD *)o__errno_0(v14, v13, v15) = 22;
      return 0x7FFFFFFF;
    }
  }
  else
  {
    v10 = v6;
    if ( (int)v6 >= (int)v8 )
      v10 = v8;
    result = wmemcmp(a1, a3, v10);
    if ( result == 0 && (_DWORD)v6 != (_DWORD)v8 )
    {
      result = -1;
      if ( (int)v6 >= (int)v8 )
        return 1;
    }
  }
  return result;
}

// ==================== 0x1400e61b0: wmemcmp ====================
int __cdecl wmemcmp(const wchar_t *S1, const wchar_t *S2, size_t N)
{
  size_t v3; // r9
  __m256i *v5; // rax
  __m256i *v6; // r10
  size_t v7; // rcx
  __int32 v8; // ebx
  size_t i; // rcx
  unsigned int v10; // eax
  unsigned __int16 v12; // bx
  __int64 v13; // rax
  size_t v14; // rcx
  unsigned int v15; // ecx
  __int64 v16; // rcx
  bool v17; // cf
  const wchar_t *v18; // rax
  signed __int64 v19; // r11
  wchar_t v20; // cx

  v3 = 0;
  v5 = (__m256i *)S1;
  v6 = (__m256i *)S2;
  if ( Avx2WmemEnabledWeakValue != 0 && N >= 0x10 )
  {
    v7 = 16;
    while ( 1 )
    {
      v8 = _mm256_movemask_epi8(_mm256_cmpeq_epi16(*v5, *v6));
      if ( v8 != -1 )
        break;
      v3 += 16LL;
      v7 += 16LL;
      ++v5;
      ++v6;
      if ( v7 > N )
        goto LABEL_6;
    }
    _BitScanForward(&v10, ~v8);
    return S1[v3 + (v10 >> 1)] < S2[v3 + (v10 >> 1)] ? -1 : 1;
  }
  else
  {
LABEL_6:
    for ( i = v3 + 8; i <= N; i += 8LL )
    {
      v12 = _mm_movemask_epi8(_mm_cmpeq_epi16(*(__m128i *)v6->m256i_i8, *(__m128i *)v5->m256i_i8));
      if ( v12 != 0xFFFF )
      {
        _BitScanForward(&v15, ~v12);
        v16 = v15 >> 1;
        v13 = (unsigned int)v16;
        v14 = v3 + v16;
LABEL_15:
        v17 = S1[v14] < S2[v3 + v13];
        return v17 ? -1 : 1;
      }
      v3 += 8LL;
      v5 = (__m256i *)((char *)v5 + 16);
      v6 = (__m256i *)((char *)v6 + 16);
    }
    if ( v3 + 4 <= N )
    {
      if ( v5->m256i_i64[0] != v6->m256i_i64[0] )
      {
        _BitScanForward64((unsigned __int64 *)&v5, v5->m256i_i64[0] ^ v6->m256i_i64[0]);
        v13 = (unsigned int)v5 >> 4;
        v14 = v3 + (unsigned int)v13;
        goto LABEL_15;
      }
      v3 += 4LL;
    }
    if ( v3 < N )
    {
      v18 = &S2[v3];
      v19 = (char *)S1 - (char *)S2;
      while ( 1 )
      {
        v20 = *(const wchar_t *)((char *)v18 + v19);
        v17 = v20 < *v18;
        if ( v20 != *v18 )
          break;
        ++v3;
        ++v18;
        if ( v3 >= N )
          return 0;
      }
      return v17 ? -1 : 1;
    }
    return 0;
  }
}

// ==================== 0x1400e62e0: _Wcsxfrm ====================
size_t __cdecl Wcsxfrm(wchar_t *String1, wchar_t *End1, const wchar_t *a3, const wchar_t *a4, const _Collvec *a5)
{
  size_t v5; // r14
  unsigned __int64 v6; // r15
  size_t v7; // rsi
  unsigned __int64 v8; // rdi
  wchar_t *LocaleName; // rbp
  WCHAR *v12; // rax
  WCHAR *v13; // rbx
  int v14; // eax
  int v15; // eax

  v5 = a4 - a3;
  v6 = End1 - String1;
  v7 = -1;
  v8 = 0;
  if ( a5 != nullptr )
    LocaleName = a5->_LocaleName;
  else
    LocaleName = *(wchar_t **)(o____lc_locale_name_func_0() + 8);
  if ( LocaleName != nullptr )
  {
    v12 = (WCHAR *)malloc_base(v6);
    v13 = v12;
    if ( v12 != nullptr )
    {
      v14 = _crtLCMapStringW(LocaleName, 0x400u, a3, v12, v6);
      v7 = v14;
      if ( v14 != 0 )
      {
        do
        {
          String1[v8] = *((unsigned __int8 *)v13 + v8);
          ++v8;
        }
        while ( v8 < v14 );
      }
      else
      {
        v15 = _crtLCMapStringW(LocaleName, 0x400u, a3, nullptr, 0);
        v7 = v15;
        if ( v15 == 0 )
          v7 = 0x7FFFFFFF;
      }
    }
    free_base(v13);
  }
  else
  {
    if ( v5 <= v6 )
      memcpy_0(String1, a3, 2 * v5);
    return v5;
  }
  return v7;
}

// ==================== 0x1400e63f8: _Towlower ====================
wchar_t __cdecl Towlower(wchar_t a1, const _Ctypevec *a2)
{
  int v2; // eax
  WCHAR SrcStr; // [rsp+40h] [rbp+8h] BYREF
  WCHAR v5; // [rsp+50h] [rbp+18h] BYREF

  SrcStr = a1;
  v5 = a1;
  if ( a1 != 0xFFFF )
  {
    if ( a2->_LocaleName != nullptr || a1 >= 0x100u )
    {
      v2 = _crtLCMapStringW(a2->_LocaleName, 0x100u, &SrcStr, &v5, 1);
      a1 = SrcStr;
      if ( v2 != 0 )
        return v5;
    }
    else if ( (unsigned __int16)(a1 - 65) <= 0x19u )
    {
      a1 += 32;
    }
  }
  return a1;
}

// ==================== 0x1400e6474: _Towupper ====================
wchar_t __cdecl Towupper(wchar_t a1, const _Ctypevec *a2)
{
  int v2; // eax
  WCHAR SrcStr; // [rsp+40h] [rbp+8h] BYREF
  WCHAR v5; // [rsp+50h] [rbp+18h] BYREF

  SrcStr = a1;
  v5 = a1;
  if ( a1 != 0xFFFF )
  {
    if ( a2->_LocaleName != nullptr || a1 >= 0x100u )
    {
      v2 = _crtLCMapStringW(a2->_LocaleName, 0x200u, &SrcStr, &v5, 1);
      a1 = SrcStr;
      if ( v2 != 0 )
        return v5;
    }
    else if ( (unsigned __int16)(a1 - 97) <= 0x19u )
    {
      a1 -= 32;
    }
  }
  return a1;
}

// ==================== 0x1400e6500: __std_find_trivial_2 ====================
__m256i *__fastcall _std_find_trivial_2(__m256i *a1, __m256i *a2, __int16 a3)
{
  signed __int64 v3; // r9
  __m256i *v4; // r10
  unsigned __int128 v5; // xmm2
  __m256i v6; // ymm2
  unsigned int v7; // eax
  unsigned __int64 v8; // r9
  __m256i *v9; // r10
  __m128i v10; // xmm1
  __m128i v11; // xmm1
  unsigned int v12; // eax

  v3 = (char *)a2 - (char *)a1;
  if ( (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL) != 0 && (_isa_enabled & 0x20) != 0 )
  {
    v4 = (__m256i *)((char *)a1 + (((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
    v5 = (unsigned __int128)_mm_shuffle_epi32(
                              _mm_unpacklo_epi16((__m128i)(unsigned int)a3, (__m128i)(unsigned int)a3),
                              0);
    v6 = (__m256i)_mm256_insertf128_ps((__m256)v5, (__m128)v5, 1);
    while ( 1 )
    {
      v7 = _mm256_movemask_epi8(_mm256_cmpeq_epi16(v6, *a1));
      if ( v7 != 0 )
        return (__m256i *)((char *)a1 + __tzcnt(v7));
      if ( ++a1 == v4 )
      {
        v3 &= 0x1Fu;
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    v8 = v3 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v8 != 0 )
    {
      v9 = (__m256i *)((char *)a1 + v8);
      v10 = _mm_cvtsi32_si128(a3);
      v11 = _mm_shuffle_epi32(_mm_unpacklo_epi16(v10, v10), 0);
      while ( 1 )
      {
        v12 = _mm_movemask_epi8(_mm_cmpeq_epi16(*(__m128i *)a1->m256i_i8, v11));
        if ( v12 != 0 )
          break;
        a1 = (__m256i *)((char *)a1 + 16);
        if ( a1 == v9 )
          goto LABEL_11;
      }
      _BitScanForward(&v12, v12);
      return (__m256i *)((char *)a1 + v12);
    }
    else
    {
LABEL_11:
      while ( a1 != a2 )
      {
        if ( a1->m256i_i16[0] == a3 )
          break;
        a1 = (__m256i *)((char *)a1 + 2);
      }
      return a1;
    }
  }
}

// ==================== 0x1400e65d0: __std_reverse_trivially_swappable_1 ====================
unsigned __int64 __fastcall _std_reverse_trivially_swappable_1(__m256i *a1, __m256i *a2)
{
  __m256i *v3; // r8
  char v4; // dl
  unsigned __int64 v5; // rax
  __m256i *v6; // rax
  __m256i v7; // ymm3
  unsigned __int64 result; // rax
  __m128i v9; // xmm1
  __int8 v10; // dl

  v3 = a2;
  v4 = _isa_enabled;
  v5 = (char *)a2 - (char *)a1;
  if ( v5 >= 0x40 && (_isa_enabled & 0x20) != 0 )
  {
    v6 = (__m256i *)((char *)a1 + ((v5 >> 1) & 0x7FFFFFFFFFFFFFE0LL));
    do
    {
      --v3;
      v7 = _mm256_shuffle_epi8(_mm256_permutex_epi64(*a1, 78), (__m256i)_ymm);
      *a1++ = _mm256_shuffle_epi8(_mm256_permutex_epi64(*v3, 78), (__m256i)_ymm);
      *v3 = v7;
    }
    while ( a1 != v6 );
  }
  result = (char *)v3 - (char *)a1;
  if ( (unsigned __int64)((char *)v3 - (char *)a1) >= 0x20 && (v4 & 4) != 0 )
  {
    result = (unsigned __int64)a1->m256i_u64 + ((result >> 1) & 0x7FFFFFFFFFFFFFF0LL);
    do
    {
      v3 = (__m256i *)((char *)v3 - 16);
      v9 = _mm_shuffle_epi8(*(__m128i *)a1->m256i_i8, (__m128i)_xmm);
      *(__m128i *)a1->m256i_i8 = _mm_shuffle_epi8(*(__m128i *)v3->m256i_i8, (__m128i)_xmm);
      a1 = (__m256i *)((char *)a1 + 16);
      *(__m128i *)v3->m256i_i8 = v9;
    }
    while ( a1 != (__m256i *)result );
  }
  for ( ; a1 != v3; v3->m256i_i8[0] = v10 )
  {
    v3 = (__m256i *)((char *)v3 - 1);
    if ( a1 == v3 )
      break;
    v10 = a1->m256i_i8[0];
    result = v3->m256i_u8[0];
    a1->m256i_i8[0] = result;
    a1 = (__m256i *)((char *)a1 + 1);
  }
  return result;
}

// ==================== 0x1400e66c4: _Stollx ====================
unsigned __int64 __fastcall Stollx(unsigned __int8 *a1, unsigned __int8 **a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int8 **v4; // r14
  char *v6; // rdi
  int v8; // ecx
  char v10; // bl
  unsigned __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF

  v15 = 0;
  v4 = (unsigned __int8 **)&v15;
  v6 = (char *)a1;
  v8 = *a1;
  if ( a2 != nullptr )
    v4 = a2;
  while ( isspace(v8) != 0 )
    v8 = (unsigned __int8)*++v6;
  v10 = *v6;
  if ( ((*v6 - 43) & 0xFD) != 0 )
    v10 = 43;
  else
    ++v6;
  result = Stoullx(v6, v4, a3, a4, v15);
  if ( v6 == (char *)*v4 )
  {
    *v4 = a1;
  }
  else if ( a1 != *v4 )
  {
LABEL_13:
    if ( v10 != 43 || (v13 = 0x7FFFFFFFFFFFFFFFLL, result <= 0x7FFFFFFFFFFFFFFFLL) )
    {
      if ( v10 != 45 )
        return result;
      if ( result <= 0x8000000000000000uLL )
        return -(__int64)result;
    }
LABEL_17:
    *(_DWORD *)o__errno_0(v13, v12, v14) = 34;
    if ( a4 != nullptr )
      *a4 = 1;
    return 0x8000000000000000uLL - (v10 != 45);
  }
  if ( result != 0 )
    goto LABEL_17;
  goto LABEL_13;
}

// ==================== 0x1400e67b0: _Stolx ====================
__int64 __fastcall Stolx(unsigned __int8 *a1, unsigned __int8 **a2, unsigned int a3, _DWORD *a4)
{
  unsigned __int8 **v4; // r14
  char *v6; // rbx
  int v8; // ecx
  char v10; // di
  __int64 result; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // [rsp+20h] [rbp-28h] BYREF

  v15 = 0;
  v4 = (unsigned __int8 **)&v15;
  v6 = (char *)a1;
  v8 = *a1;
  if ( a2 != nullptr )
    v4 = a2;
  while ( isspace(v8) != 0 )
    v8 = (unsigned __int8)*++v6;
  v10 = *v6;
  if ( ((*v6 - 43) & 0xFD) != 0 )
    v10 = 43;
  else
    ++v6;
  result = Stoulx(v6, v4, a3, a4, v15);
  if ( v6 == (char *)*v4 )
  {
    *v4 = a1;
  }
  else if ( a1 != *v4 )
  {
LABEL_13:
    if ( v10 != 43 || (unsigned int)result <= 0x7FFFFFFF )
    {
      if ( v10 != 45 )
        return result;
      if ( (unsigned int)result <= 0x80000000 )
        return (unsigned int)-(int)result;
    }
LABEL_17:
    *(_DWORD *)o__errno_0(v13, v12, v14) = 34;
    if ( a4 != nullptr )
      *a4 = 1;
    result = 0x80000000LL;
    if ( v10 != 45 )
      return 0x7FFFFFFF;
    return result;
  }
  if ( (_DWORD)result != 0 )
    goto LABEL_17;
  goto LABEL_13;
}

// ==================== 0x1400e6894: _Stoulx ====================
__int64 __fastcall Stoulx(char *a1, char **a2, unsigned int a3, _DWORD *a4)
{
  _DWORD *v4; // r15
  char **v6; // rsi
  char *v7; // r14
  int v8; // ecx
  char *v9; // rbx
  char v10; // r12
  char v11; // al
  char *v12; // r13
  unsigned int v13; // ebp
  int v14; // eax
  void *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  __int64 result; // rax
  __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned int v22; // [rsp+20h] [rbp-58h]
  char *v23; // [rsp+28h] [rbp-50h]
  char v26; // [rsp+90h] [rbp+18h]

  v26 = 0;
  v4 = a4;
  v6 = a2;
  v7 = a1;
  if ( a4 != nullptr )
    *a4 = 0;
  v8 = (unsigned __int8)*a1;
  v9 = v7;
  while ( isspace(v8) != 0 )
    v8 = (unsigned __int8)*++v9;
  v10 = *v9;
  if ( ((*v9 - 43) & 0xFD) != 0 )
    v10 = 43;
  else
    ++v9;
  if ( a3 != 0 )
  {
    if ( a3 - 2 > 0x22 )
    {
LABEL_25:
      if ( v6 != nullptr )
        *v6 = v7;
      return 0;
    }
    if ( a3 != 16 || *v9 != 48 || ((v9[1] - 88) & 0xDF) != 0 )
      goto LABEL_30;
  }
  else
  {
    v11 = *v9;
    if ( *v9 != 48 )
    {
      a3 = 10;
      v12 = v9;
      goto LABEL_21;
    }
    if ( ((v9[1] - 88) & 0xDF) != 0 )
    {
      a3 = 8;
      v12 = v9;
      goto LABEL_19;
    }
    a3 = 16;
  }
  v9 += 2;
LABEL_30:
  v12 = v9;
  while ( 1 )
  {
    v11 = *v9;
    if ( *v9 != 48 )
      break;
LABEL_19:
    ++v9;
  }
LABEL_21:
  v13 = 0;
  v22 = 0;
  v23 = v9;
  v14 = tolower(v11);
  v15 = memchr_0("0123456789abcdefghijklmnopqrstuvwxyz", v14, a3);
  if ( v15 != nullptr )
  {
    do
    {
      v22 = v13;
      ++v9;
      v26 = (_BYTE)v15 - (unsigned __int8)"0123456789abcdefghijklmnopqrstuvwxyz";
      v13 = v26 + a3 * v13;
      v18 = tolower(*v9);
      v15 = memchr_0("0123456789abcdefghijklmnopqrstuvwxyz", v18, a3);
    }
    while ( v15 != nullptr );
    v6 = a2;
    v7 = a1;
    v4 = a4;
  }
  if ( v12 == v9 )
    goto LABEL_25;
  v20 = &v9[-byte_14013A990[a3]] - v23;
  if ( v20 >= 0 )
  {
    if ( v20 > 0
      || (v20 = (unsigned int)v26, v21 = v13 - v20, v13 < (unsigned int)v20)
      || (v16 = v21 % a3, v21 / a3 != v22) )
    {
      *(_DWORD *)o__errno_0(v20, v16, v17) = 34;
      if ( v4 != nullptr )
        *v4 = 1;
      v13 = 0xFFFFFFFF;
      v10 = 43;
    }
  }
  result = -v13;
  if ( v10 != 45 )
    result = v13;
  if ( v6 != nullptr )
    *v6 = v9;
  return result;
}

// ==================== 0x1400fdf68: _Stoullx ====================
unsigned __int64 __fastcall Stoullx(char *a1, char **a2, unsigned int a3, _DWORD *a4)
{
  size_t v4; // rdi
  char **v6; // rsi
  char *v7; // r14
  int v8; // ecx
  char *v9; // rbx
  char v10; // r12
  char v11; // al
  char *v12; // r13
  unsigned __int64 v13; // rbp
  int v14; // eax
  void *v15; // rax
  unsigned __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  unsigned __int64 result; // rax
  __int64 v20; // rcx
  char *v21; // [rsp+20h] [rbp-58h]
  char v24; // [rsp+90h] [rbp+18h]
  unsigned __int64 v25; // [rsp+98h] [rbp+20h]

  v4 = a3;
  v6 = a2;
  v7 = a1;
  if ( a4 != nullptr )
    *a4 = 0;
  v8 = (unsigned __int8)*a1;
  v9 = v7;
  while ( isspace(v8) != 0 )
    v8 = (unsigned __int8)*++v9;
  v10 = *v9;
  if ( ((*v9 - 43) & 0xFD) != 0 )
    v10 = 43;
  else
    ++v9;
  if ( (_DWORD)v4 != 0 )
  {
    if ( (unsigned int)(v4 - 2) > 0x22 )
    {
LABEL_25:
      if ( v6 != nullptr )
        *v6 = v7;
      return 0;
    }
    if ( (_DWORD)v4 != 16 || *v9 != 48 || ((v9[1] - 88) & 0xDF) != 0 )
      goto LABEL_30;
  }
  else
  {
    v11 = *v9;
    if ( *v9 != 48 )
    {
      v4 = 10;
      v12 = v9;
      goto LABEL_21;
    }
    if ( ((v9[1] - 88) & 0xDF) != 0 )
    {
      v4 = 8;
      v12 = v9;
      goto LABEL_19;
    }
    v4 = 16;
  }
  v9 += 2;
LABEL_30:
  v12 = v9;
  while ( 1 )
  {
    v11 = *v9;
    if ( *v9 != 48 )
      break;
LABEL_19:
    ++v9;
  }
LABEL_21:
  v13 = 0;
  v25 = 0;
  v24 = 0;
  v21 = v9;
  v14 = tolower(v11);
  v15 = memchr_0("0123456789abcdefghijklmnopqrstuvwxyz", v14, v4);
  if ( v15 != nullptr )
  {
    do
    {
      v25 = v13;
      ++v9;
      v13 = v13 * v4 + (char)((_BYTE)v15 - (unsigned __int8)"0123456789abcdefghijklmnopqrstuvwxyz");
      v24 = (_BYTE)v15 - (unsigned __int8)"0123456789abcdefghijklmnopqrstuvwxyz";
      v18 = tolower(*v9);
      v15 = memchr_0("0123456789abcdefghijklmnopqrstuvwxyz", v18, v4);
    }
    while ( v15 != nullptr );
    v6 = a2;
    v7 = a1;
  }
  if ( v12 == v9 )
    goto LABEL_25;
  v20 = &v9[-byte_14013AE70[v4]] - v21;
  if ( v20 >= 0 )
  {
    if ( v20 > 0 || (v20 = v24, v13 < v24) || (v16 = (v13 - v24) % v4, (v13 - v24) / v4 != v25) )
    {
      *(_DWORD *)o__errno_0(v20, v16, v17) = 34;
      if ( a4 != nullptr )
        *a4 = 1;
      v13 = -1;
      v10 = 43;
    }
  }
  result = -(__int64)v13;
  if ( v10 != 45 )
    result = v13;
  if ( v6 != nullptr )
    *v6 = v9;
  return result;
}

// ==================== 0x1400fe168: _Toupper ====================
int __cdecl Toupper(int a1, const _Ctypevec *a2)
{
  __int64 v2; // rbx
  wchar_t *LocaleName; // rsi
  UINT CodePage; // r14d
  int result; // eax
  const __int16 **p_Table; // rdx
  __int64 v8; // rcx
  int v9; // edx
  int v10; // edi
  int v11; // eax
  bool v12; // zf
  CHAR MultiByteStr; // [rsp+68h] [rbp+10h] BYREF
  char v14; // [rsp+69h] [rbp+11h]
  char v15; // [rsp+6Ah] [rbp+12h]
  WCHAR DestStr; // [rsp+70h] [rbp+18h] BYREF

  v2 = a1;
  if ( a2 != nullptr )
  {
    LocaleName = a2->_LocaleName;
    CodePage = a2->_Page;
  }
  else
  {
    LocaleName = *(wchar_t **)(o____lc_locale_name_func_0() + 16);
    CodePage = __lc_codepage_func();
  }
  if ( LocaleName == nullptr )
  {
    if ( (unsigned int)(v2 - 97) <= 0x19 )
      LODWORD(v2) = v2 - 32;
    return v2;
  }
  if ( (unsigned int)v2 < 0x100 )
  {
    if ( a2 == nullptr )
    {
      if ( o_islower_0(v2) != 0 )
        goto LABEL_17;
      return v2;
    }
    p_Table = &a2->_Table;
    BYTE1(v8) = BYTE1(v2);
    if ( (a2->_Table[v2] & 2) == 0 )
      return v2;
LABEL_13:
    v9 = (unsigned __int16)(*p_Table)[BYTE1(v8)] >> 15;
    v10 = (int)v2 >> 8;
    goto LABEL_14;
  }
  p_Table = &a2->_Table;
  v8 = v2;
  if ( a2 != nullptr )
    goto LABEL_13;
LABEL_17:
  v10 = (int)v2 >> 8;
  v9 = *(_WORD *)(o___pctype_func_0(v8, p_Table) + 2LL * BYTE1(v2)) & 0x8000;
LABEL_14:
  if ( v9 != 0 )
  {
    MultiByteStr = v10;
    v14 = v2;
    v15 = 0;
  }
  else
  {
    MultiByteStr = v2;
    v14 = 0;
  }
  v11 = _crtLCMapStringA(LocaleName, 0x200u, &MultiByteStr, &DestStr, 3, CodePage);
  if ( v11 == 0 )
    return v2;
  v12 = v11 == 1;
  result = (unsigned __int8)DestStr;
  if ( !v12 )
    return HIBYTE(DestStr) | ((unsigned __int8)DestStr << 8);
  return result;
}

// ==================== 0x1400fe2a8: __crtCompareStringA ====================
__int64 __fastcall _crtCompareStringA(
        const WCHAR *a1,
        __int64 a2,
        const char *a3,
        int a4,
        char *String,
        int a6,
        UINT CodePage)
{
  int v7; // edi
  int v9; // esi
  BYTE *LeadByte; // rax
  BYTE *v12; // rax
  int v13; // eax
  int cchWideChar; // r13d
  size_t v15; // rdx
  __int64 v16; // rax
  void *v17; // rsp
  WCHAR *lpWideCharStr; // rbx
  WCHAR *v19; // rax
  int v20; // eax
  int v21; // r15d
  size_t v22; // rcx
  __int64 v23; // rax
  void *v24; // rsp
  WCHAR *p_lpMultiByteStr; // rdi
  WCHAR *v26; // rax
  WCHAR *v27; // r14
  WCHAR *v28; // rcx
  bool v29; // zf
  unsigned int v30; // edi
  _BYTE v31[32]; // [rsp+0h] [rbp-50h] BYREF
  LPCCH lpMultiByteStr; // [rsp+50h] [rbp+0h] BYREF
  LPCWSTR lpLocaleName; // [rsp+58h] [rbp+8h]
  struct _cpinfo CPInfo; // [rsp+60h] [rbp+10h] BYREF

  v7 = a4;
  lpLocaleName = a1;
  lpMultiByteStr = String;
  if ( a4 <= 0 )
  {
    if ( a4 < -1 )
      return 0;
  }
  else
  {
    v7 = __strncnt(a3, a4);
  }
  v9 = a6;
  if ( a6 <= 0 )
  {
    if ( a6 < -1 )
      return 0;
  }
  else
  {
    v9 = __strncnt(String, a6);
  }
  if ( v7 == 0 || v9 == 0 )
  {
    if ( v7 == v9 )
      return 2;
    if ( v9 > 1 )
      return 1;
    if ( v7 > 1 )
      return 3;
    memset(&CPInfo, 0, sizeof(CPInfo));
    if ( !GetCPInfo(CodePage, &CPInfo) )
      return 0;
    if ( v7 > 0 )
    {
      if ( CPInfo.MaxCharSize >= 2 )
      {
        LeadByte = CPInfo.LeadByte;
        if ( CPInfo.LeadByte[0] != 0 )
        {
          while ( LeadByte[1] != 0 )
          {
            if ( (unsigned int)*a3 >= *LeadByte && (unsigned int)*a3 <= LeadByte[1] )
              return 2;
            LeadByte += 2;
            if ( *LeadByte == 0 )
              return 3;
          }
        }
      }
      return 3;
    }
    if ( v9 > 0 )
    {
      if ( CPInfo.MaxCharSize >= 2 )
      {
        v12 = CPInfo.LeadByte;
        if ( CPInfo.LeadByte[0] != 0 )
        {
          while ( v12[1] != 0 )
          {
            if ( (unsigned __int8)*String >= *v12 && (unsigned __int8)*String <= v12[1] )
              return 2;
            v12 += 2;
            if ( *v12 == 0 )
              return 1;
          }
        }
      }
      return 1;
    }
  }
  v13 = MultiByteToWideChar(CodePage, 9u, a3, v7, nullptr, 0);
  cchWideChar = v13;
  if ( v13 == 0 )
    return 0;
  v15 = (2LL * v13 + 16) & -(__int64)(2LL * v13 < (unsigned __int64)(2LL * v13 + 16));
  if ( v15 == 0 )
    return 0;
  if ( v15 > 0x400 )
  {
    v19 = (WCHAR *)malloc_base(v15);
    lpWideCharStr = v19;
    if ( v19 == nullptr )
      goto LABEL_39;
    *(_DWORD *)v19 = 56797;
  }
  else
  {
    v16 = v15 + 15;
    if ( v15 + 15 < v15 )
      v16 = 0xFFFFFFFFFFFFFF0LL;
    v17 = alloca(v16 & 0xFFFFFFFFFFFFFFF0uLL);
    lpWideCharStr = (WCHAR *)&lpMultiByteStr;
    if ( v31 == (_BYTE *)-80LL )
      return 0;
    LODWORD(lpMultiByteStr) = 52428;
  }
  lpWideCharStr += 8;
LABEL_39:
  if ( lpWideCharStr == nullptr )
    return 0;
  if ( MultiByteToWideChar(CodePage, 1u, a3, v7, lpWideCharStr, cchWideChar) == 0 )
    goto LABEL_61;
  v20 = MultiByteToWideChar(CodePage, 9u, String, v9, nullptr, 0);
  v21 = v20;
  if ( v20 == 0 )
    goto LABEL_61;
  v22 = (2LL * v20 + 16) & -(__int64)(2LL * v20 < (unsigned __int64)(2LL * v20 + 16));
  if ( v22 == 0 )
    goto LABEL_61;
  if ( v22 > 0x400 )
  {
    v26 = (WCHAR *)malloc_base(v22);
    p_lpMultiByteStr = v26;
    if ( v26 == nullptr )
      goto LABEL_51;
    *(_DWORD *)v26 = 56797;
  }
  else
  {
    v23 = v22 + 15;
    if ( v22 + 15 < v22 )
      v23 = 0xFFFFFFFFFFFFFF0LL;
    v24 = alloca(v23 & 0xFFFFFFFFFFFFFFF0uLL);
    p_lpMultiByteStr = (WCHAR *)&lpMultiByteStr;
    if ( v31 == (_BYTE *)-80LL )
      goto LABEL_61;
    LODWORD(lpMultiByteStr) = 52428;
  }
  p_lpMultiByteStr += 8;
LABEL_51:
  if ( p_lpMultiByteStr == nullptr )
  {
LABEL_61:
    v28 = lpWideCharStr - 8;
    v29 = *((_DWORD *)lpWideCharStr - 4) == 56797;
LABEL_62:
    if ( v29 )
      free_base(v28);
    return 0;
  }
  v27 = p_lpMultiByteStr - 8;
  if ( MultiByteToWideChar(CodePage, 1u, lpMultiByteStr, v9, p_lpMultiByteStr, v21) == 0 )
  {
    if ( *(_DWORD *)v27 == 56797 )
      free_base(v27);
    v28 = lpWideCharStr - 8;
    v29 = *((_DWORD *)lpWideCharStr - 4) == 56797;
    goto LABEL_62;
  }
  v30 = CompareStringEx(lpLocaleName, 0x1000u, lpWideCharStr, cchWideChar, p_lpMultiByteStr, v21, nullptr, nullptr, 0);
  if ( *(_DWORD *)v27 == 56797 )
    free_base(v27);
  if ( *((_DWORD *)lpWideCharStr - 4) == 56797 )
    free_base(lpWideCharStr - 8);
  return v30;
}

// ==================== 0x1400fe660: __crtLCMapStringA ====================
__int64 __fastcall _crtLCMapStringA(
        LPCWSTR lpLocaleName,
        DWORD dwMapFlags,
        LPCCH lpMultiByteStr,
        int a4,
        LPWSTR lpDestStr,
        int cchDest,
        UINT CodePage)
{
  int v7; // edi
  int v11; // eax
  bool v12; // cc
  int v13; // eax
  int v14; // r14d
  unsigned __int64 v15; // rdx
  WCHAR *v16; // rax
  WCHAR *v17; // rbx
  __int64 v18; // rax
  void *v19; // rsp
  int v21; // eax
  unsigned int v22; // esi
  size_t v23; // rcx
  WCHAR *v24; // rax
  WCHAR *v25; // rdi
  __int64 v26; // rax
  void *v27; // rsp
  WCHAR *v28; // rcx
  bool v29; // zf
  _BYTE v30[32]; // [rsp+0h] [rbp-50h] BYREF
  LPWSTR lpWideCharStr; // [rsp+20h] [rbp-30h]
  int cchWideChar; // [rsp+28h] [rbp-28h]
  LPNLSVERSIONINFO lpVersionInformation; // [rsp+30h] [rbp-20h]
  LPVOID lpReserved; // [rsp+38h] [rbp-18h]
  _DWORD v35[8]; // [rsp+50h] [rbp+0h] BYREF

  v7 = a4;
  if ( a4 > 0 )
  {
    v11 = __strncnt(lpMultiByteStr, a4);
    v12 = v11 < v7;
    v7 = v11 + 1;
    if ( !v12 )
      v7 = v11;
  }
  v13 = MultiByteToWideChar(CodePage, 9u, lpMultiByteStr, v7, nullptr, 0);
  v14 = v13;
  if ( v13 == 0 )
    return 0;
  v15 = 2LL * v13 + 16;
  if ( (-(__int64)(2LL * v13 < v15) & v15) == 0 )
    return 0;
  if ( v15 <= 2LL * v13 )
  {
    v15 = 0;
  }
  else if ( v15 > 0x400 )
  {
    v16 = (WCHAR *)malloc_base(2LL * v13 + 16);
    v17 = v16;
    if ( v16 != nullptr )
    {
      *(_DWORD *)v16 = 56797;
LABEL_15:
      v17 += 8;
    }
    if ( v17 == nullptr )
      return 0;
    if ( MultiByteToWideChar(CodePage, 1u, lpMultiByteStr, v7, v17, v14) == 0
      || (v21 = LCMapStringEx(lpLocaleName, dwMapFlags, v17, v14, nullptr, 0, nullptr, nullptr, 0), v22 = v21, v21 == 0) )
    {
      if ( *((_DWORD *)v17 - 4) == 56797 )
        free_base(v17 - 8);
      return 0;
    }
    if ( (dwMapFlags & 0x400) != 0 )
    {
      if ( cchDest != 0 && v21 <= cchDest )
        LCMapStringEx(lpLocaleName, dwMapFlags, v17, v14, lpDestStr, cchDest, nullptr, nullptr, 0);
      goto LABEL_47;
    }
    v23 = 2LL * v21 + 16;
    if ( (-(__int64)(2LL * v21 < v23) & v23) != 0 )
    {
      if ( v23 <= 2LL * v21 )
      {
        v23 = 0;
      }
      else if ( v23 > 0x400 )
      {
        v24 = (WCHAR *)malloc_base(v23);
        v25 = v24;
        if ( v24 != nullptr )
        {
          *(_DWORD *)v24 = 56797;
LABEL_36:
          v25 += 8;
        }
        if ( v25 != nullptr )
        {
          if ( LCMapStringEx(lpLocaleName, dwMapFlags, v17, v14, v25, v22, nullptr, nullptr, 0) == 0 )
          {
            if ( *((_DWORD *)v25 - 4) == 56797 )
              free_base(v25 - 8);
            v28 = v17 - 8;
            v29 = *((_DWORD *)v17 - 4) == 56797;
            goto LABEL_48;
          }
          lpReserved = nullptr;
          lpVersionInformation = nullptr;
          if ( cchDest != 0 )
          {
            cchWideChar = cchDest;
            lpWideCharStr = lpDestStr;
          }
          else
          {
            cchWideChar = 0;
            lpWideCharStr = nullptr;
          }
          v22 = WideCharToMultiByte(
                  CodePage,
                  0,
                  v25,
                  v22,
                  (LPSTR)lpWideCharStr,
                  cchWideChar,
                  (LPCCH)lpVersionInformation,
                  (LPBOOL)lpReserved);
          if ( *((_DWORD *)v25 - 4) == 56797 )
            free_base(v25 - 8);
        }
        goto LABEL_47;
      }
      v26 = v23 + 15;
      if ( v23 + 15 < v23 )
        v26 = 0xFFFFFFFFFFFFFF0LL;
      v27 = alloca(v26 & 0xFFFFFFFFFFFFFFF0uLL);
      v25 = (WCHAR *)v35;
      if ( v30 == (_BYTE *)-80LL )
        goto LABEL_47;
      v35[0] = 52428;
      goto LABEL_36;
    }
LABEL_47:
    v28 = v17 - 8;
    v29 = *((_DWORD *)v17 - 4) == 56797;
LABEL_48:
    if ( v29 )
      free_base(v28);
    return v22;
  }
  v18 = v15 + 15;
  if ( v15 + 15 < v15 )
    v18 = 0xFFFFFFFFFFFFFF0LL;
  v19 = alloca(v18 & 0xFFFFFFFFFFFFFFF0uLL);
  v17 = (WCHAR *)v35;
  if ( v30 == (_BYTE *)-80LL )
    return 0;
  v35[0] = 52428;
  goto LABEL_15;
}

// ==================== 0x1400fe998: __crtCompareStringW ====================
int __fastcall _crtCompareStringW(LPCWSTR lpLocaleName, __int64 a2, const wchar_t *a3, int a4, wchar_t *Source, int a6)
{
  int v6; // ebx
  int cchCount2; // eax
  int v11; // ebx

  v6 = a4;
  if ( a4 > 0 )
    v6 = wcsnlen(a3, a4);
  cchCount2 = a6;
  if ( a6 > 0 )
    cchCount2 = wcsnlen(Source, a6);
  if ( v6 != 0 && cchCount2 != 0 )
    return CompareStringEx(lpLocaleName, 0x1000u, a3, v6, Source, cchCount2, nullptr, nullptr, 0);
  v11 = v6 - cchCount2;
  if ( v11 != 0 )
    return ((v11 >> 31) & 0xFFFFFFFE) + 3;
  else
    return 2;
}

// ==================== 0x1400fea68: __crtLCMapStringW ====================
int __fastcall _crtLCMapStringW(
        LPCWSTR lpLocaleName,
        DWORD dwMapFlags,
        LPCWSTR lpSrcStr,
        int a4,
        LPWSTR lpDestStr,
        int cchDest)
{
  int v6; // ebx
  int v10; // eax
  bool v11; // sf
  bool v12; // of

  v6 = a4;
  if ( a4 > 0 )
  {
    v10 = wcsnlen(lpSrcStr, a4);
    v12 = __OFSUB__(v10, v6);
    v11 = v10 - v6 < 0;
    v6 = v10 + 1;
    if ( v11 == v12 )
      v6 = v10;
  }
  return LCMapStringEx(lpLocaleName, dwMapFlags, lpSrcStr, v6, lpDestStr, cchDest, nullptr, nullptr, 0);
}

// ==================== 0x1400feb04: BfRemoveMappingInternal ====================
__int64 __fastcall BfRemoveMappingInternal(__int64 a1, __int64 a2, const WCHAR *a3)
{
  void *v3; // r12
  unsigned __int16 v4; // di
  WCHAR *v5; // r15
  __int64 v6; // rcx
  int Token; // ebx
  __int64 v8; // rdi
  unsigned __int16 *v9; // r14
  int v10; // ebx
  DWORD v11; // r13d
  _DWORD *v12; // rsi
  __int64 v13; // rcx
  NTSTATUS v14; // ecx
  signed int v15; // eax
  HANDLE hObject; // [rsp+40h] [rbp-20h] BYREF
  void *v18; // [rsp+48h] [rbp-18h]
  WCHAR *v19; // [rsp+50h] [rbp-10h]
  void *Block; // [rsp+58h] [rbp-8h]
  char v22; // [rsp+A8h] [rbp+48h]
  DWORD BytesReturned; // [rsp+B8h] [rbp+58h] BYREF

  hObject = (HANDLE)-1LL;
  BytesReturned = 0;
  Block = nullptr;
  v3 = nullptr;
  v19 = nullptr;
  v4 = 0;
  v18 = nullptr;
  v5 = (WCHAR *)a3;
  v22 = 0;
  if ( GetFileAttributesW(a3) == -1 )
  {
    Token = BfpParsePath(v5);
    if ( Token < 0 )
      goto LABEL_19;
    v3 = v18;
    v8 = -1;
    v22 = 1;
    do
      ++v8;
    while ( *((_WORD *)v18 + v8) != 0 );
    v5 = v19;
    v4 = 2 * v8;
  }
  v9 = (unsigned __int16 *)Block;
  Token = WcAttachFilterAndGetToken(v6, v5, 288);
  if ( Token >= 0 )
  {
    v10 = *(unsigned __int16 *)Block + 40 + v4;
    v11 = v10 + 12;
    v12 = malloc((unsigned int)(v10 + 12));
    if ( v12 != nullptr )
    {
      *v12 = 2;
      v12[1] = v11;
      v12[2] = v10;
      *((_QWORD *)v12 + 3) = 0;
      *((_WORD *)v12 + 16) = 0;
      v12[9] = 0;
      *((_QWORD *)v12 + 2) = a1;
      *((_WORD *)v12 + 22) = *v9;
      v12[10] = 40;
      memcpy_0(v12 + 12, v9 + 1, *v9);
      if ( v4 != 0 )
      {
        *((_WORD *)v12 + 16) = v4;
        v13 = (unsigned int)*v9 + 40 + 8LL;
        v12[9] = *v9 + 40;
        memcpy_0((char *)v12 + v13, v3, v4);
      }
      Token = FilterConnectCommunicationPort(L"\\BindFltPort", 0, nullptr, 0, nullptr, &hObject);
      if ( Token == 0 )
      {
        Token = FilterSendMessage(hObject, v12, v11, v12, v11, &BytesReturned);
        if ( Token == 0 )
        {
          v14 = v12[2];
          if ( v14 < 0 )
          {
            v15 = RtlNtStatusToDosError(v14);
            Token = v15;
            if ( v15 > 0 )
              Token = (unsigned __int16)v15 | 0x80070000;
          }
        }
      }
      free(v12);
    }
    else
    {
      Token = -2147024882;
    }
  }
  if ( v22 != 0 )
  {
    free(v5);
    free(v3);
  }
LABEL_19:
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  return (unsigned int)Token;
}

// ==================== 0x1400fed64: BfSetupFilterInternal ====================
__int64 __fastcall BfSetupFilterInternal(
        int a1,
        int a2,
        __int64 a3,
        const WCHAR *a4,
        __int64 a5,
        DWORD BytesReturned,
        char a7)
{
  _DWORD *v7; // rdi
  void *v8; // r12
  void *v9; // r15
  __int16 v10; // si
  WCHAR *v11; // r14
  __int64 v12; // rcx
  int v13; // r9d
  int v14; // ebx
  __int64 v15; // rsi
  int v16; // eax
  int Token; // eax
  int v18; // eax
  NTSTATUS v19; // ecx
  signed int v20; // eax
  int hPort; // [rsp+30h] [rbp-59h]
  void *p_Block; // [rsp+38h] [rbp-51h]
  void *Block; // [rsp+78h] [rbp-11h] BYREF
  int v25[2]; // [rsp+80h] [rbp-9h] BYREF
  LPVOID lpInBuffer; // [rsp+88h] [rbp-1h] BYREF
  HANDLE hObject; // [rsp+90h] [rbp+7h] BYREF
  DWORD dwOutBufferSize; // [rsp+E8h] [rbp+5Fh] BYREF
  int v31; // [rsp+ECh] [rbp+63h]

  v31 = HIDWORD(a3);
  hObject = (HANDLE)-1LL;
  dwOutBufferSize = 0;
  v7 = nullptr;
  lpInBuffer = nullptr;
  BytesReturned = 0;
  v8 = nullptr;
  Block = nullptr;
  v9 = nullptr;
  *(_QWORD *)v25 = 0;
  a7 = 0;
  v10 = 0;
  v11 = (WCHAR *)a4;
  if ( GetFileAttributesW(a4) == -1 )
  {
    v14 = BfpParsePath(v11);
    if ( v14 < 0 )
    {
      v11 = nullptr;
      goto LABEL_24;
    }
    v15 = -1;
    a7 = 1;
    do
      ++v15;
    while ( *(_WORD *)(2 * v15) != 0 );
    v11 = nullptr;
    v10 = 2 * v15;
  }
  if ( v11 == nullptr
    || (p_Block = &Block, v16 = WcAttachFilterAndGetToken(&Block, v11, 288), v8 = Block, v14 = v16, v16 >= 0) )
  {
    if ( a5 == 0
      || (p_Block = v25, Token = WcAttachFilterAndGetToken(v12, a5, 64), v9 = *(void **)v25, v14 = Token, Token >= 0) )
    {
      v18 = BfpConstructContainerInfoMessage(
              (int)v8,
              (int)v9,
              a2,
              v13,
              a1,
              hPort,
              (int)p_Block,
              v10,
              nullptr,
              (__int64)&dwOutBufferSize,
              (__int64)&lpInBuffer);
      v7 = lpInBuffer;
      v14 = v18;
      if ( v18 == 0 )
      {
        *(_DWORD *)lpInBuffer = 0;
        v14 = FilterConnectCommunicationPort(L"\\BindFltPort", 0, nullptr, 0, nullptr, &hObject);
        if ( v14 == 0 )
        {
          v14 = FilterSendMessage(hObject, v7, dwOutBufferSize, v7, dwOutBufferSize, &BytesReturned);
          if ( v14 == 0 )
          {
            v19 = v7[2];
            if ( v19 < 0 )
            {
              v20 = RtlNtStatusToDosError(v19);
              v14 = v20;
              if ( v20 > 0 )
                v14 = (unsigned __int16)v20 | 0x80070000;
            }
          }
        }
      }
    }
  }
  if ( v8 != nullptr )
    free(v8);
  if ( v9 != nullptr )
    free(v9);
  if ( v7 != nullptr )
    free(v7);
LABEL_24:
  if ( hObject != (HANDLE)-1LL )
    CloseHandle(hObject);
  if ( a7 != 0 )
  {
    free(v11);
    free(nullptr);
  }
  return (unsigned int)v14;
}

// ==================== 0x1400fefe0: BfpConstructContainerInfoMessage ====================
__int64 __fastcall BfpConstructContainerInfoMessage(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int a6,
        int a7,
        unsigned __int16 a8,
        void *Src,
        unsigned int *a10,
        _QWORD *a11)
{
  unsigned int v11; // edi
  unsigned __int16 v12; // r15
  unsigned int v13; // ebp
  _DWORD *v16; // rax
  _WORD *v17; // rsi
  unsigned int v18; // r14d
  unsigned int v19; // ebx
  unsigned int v20; // r14d
  int v21; // ebx

  v11 = 0;
  v12 = a8;
  v13 = *a1 + *a2 + 72;
  if ( Src != nullptr )
    v13 += a8;
  v16 = malloc(v13);
  v17 = v16;
  if ( v16 != nullptr )
  {
    v18 = *a1;
    v16[1] = v13;
    v16[12] = 64;
    v16[2] = v13 - 8;
    *((_WORD *)v16 + 26) = v18;
    memcpy_0(v16 + 18, a1 + 1, v18);
    v19 = *a2;
    v18 += 64;
    v17[30] = v19;
    *((_DWORD *)v17 + 14) = v18;
    memcpy_0((char *)v17 + v18 + 8, a2 + 1, v19);
    v20 = v19 + v18;
    if ( Src != nullptr )
    {
      memcpy_0((char *)v17 + v20 + 8, Src, a8);
    }
    else
    {
      v20 = 0;
      v12 = 0;
    }
    v17[20] = v12;
    *((_DWORD *)v17 + 11) = v20;
    *((_QWORD *)v17 + 3) = a3;
    *((_DWORD *)v17 + 3) = 0;
    *((_QWORD *)v17 + 4) = 0;
    *((_DWORD *)v17 + 4) = 0;
    v21 = BfParseInputFlags(a5);
    if ( v21 < 0 )
    {
      free(v17);
      return (unsigned int)v21;
    }
    else
    {
      *a10 = v13;
      *a11 = v17;
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}

// ==================== 0x1400ff13c: BfpParsePath ====================
__int64 __fastcall BfpParsePath(_WORD *Src, void **a2, char **a3)
{
  unsigned int v6; // edi
  __int64 v7; // r9
  __int16 v8; // r13
  __int64 v9; // rbx
  unsigned __int64 i; // rax
  __int64 v11; // r12
  char *v12; // rax
  char *v13; // rbp
  size_t v14; // r12
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // ax
  __int64 v17; // rbx
  char *v18; // rax
  char *v19; // rbp
  size_t v20; // rbx

  v6 = 0;
  v7 = -1;
  do
    ++v7;
  while ( Src[v7] != 0 );
  v8 = Src[(unsigned __int16)v7 - 1];
  v9 = (unsigned __int16)((v8 == 92) + 1);
  for ( i = (unsigned __int16)v7 - v9; Src[i] != 92; i = (unsigned __int16)v7 - (unsigned __int64)(unsigned __int16)v9 )
    LOWORD(v9) = v9 + 1;
  v11 = (unsigned __int16)(v7 - v9 + 1);
  v12 = (char *)malloc(2 * v11 + 2);
  *a2 = v12;
  v13 = v12;
  if ( v12 == nullptr )
    goto LABEL_10;
  v14 = 2 * v11;
  memcpy_0(v12, Src, v14);
  v15 = v9 - 1;
  *(_WORD *)&v13[v14] = 0;
  v16 = v15 - 1;
  if ( v8 != 92 )
    v16 = v15;
  v17 = v16;
  v18 = (char *)malloc(2LL * v16 + 2);
  *a3 = v18;
  v19 = v18;
  if ( v18 != nullptr )
  {
    v20 = 2 * v17;
    memcpy_0(v18, &Src[v14 / 2], v20);
    *(_WORD *)&v19[v20] = 0;
  }
  else
  {
LABEL_10:
    v6 = 0x8007000E;
    if ( *a2 != nullptr )
      free(*a2);
    if ( *a3 != nullptr )
      free(*a2);
  }
  return v6;
}

// ==================== 0x1400ff294: WcAttachFilterAndGetToken ====================
__int64 __fastcall WcAttachFilterAndGetToken(__int64 a1, const WCHAR *a2, __int64 a3, __int64 a4, char a5)
{
  HANDLE FileW; // rax
  void *v6; // rdi
  signed int LastError; // eax
  unsigned int v8; // ebx
  int RootToken; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx

  FileW = CreateFileW(a2, 0x80u, 1u, nullptr, 3u, a5 != 0 ? 0x2000000 : 35651584, nullptr);
  v6 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    RootToken = WcpGetRootToken(FileW);
    v8 = RootToken;
    if ( RootToken < 0
      && (RootToken != -2147024895 && RootToken != -2147024846
       || ((v8 = WcpAttachFilterInstance(v11, v10, v6)) & 0x80000000) == 0) )
    {
      v8 = WcpGetRootToken(v6);
    }
    CloseHandle(v6);
  }
  return v8;
}

// ==================== 0x1400ff37c: WcpGetRootToken ====================
__int64 __fastcall WcpGetRootToken(HANDLE hDevice, int a2, _QWORD *a3)
{
  unsigned __int16 *lpOutBuffer; // rdi
  unsigned int v7; // ebx
  signed int LastError; // eax
  DWORD nOutBufferSize; // ebx
  _WORD *v10; // rax
  _WORD *v11; // rbx
  size_t v12; // r8
  DWORD BytesReturned[10]; // [rsp+40h] [rbp-28h] BYREF
  int InBuffer; // [rsp+88h] [rbp+20h] BYREF

  BytesReturned[0] = 0;
  lpOutBuffer = (unsigned __int16 *)malloc(4u);
  if ( lpOutBuffer == nullptr )
    return (unsigned int)-2147024882;
  InBuffer = a2;
  if ( DeviceIoControl(hDevice, 0x90394u, &InBuffer, 4u, lpOutBuffer, 4u, BytesReturned, nullptr) )
    goto LABEL_10;
  LastError = GetLastError();
  v7 = LastError;
  if ( LastError != 234 )
    goto LABEL_8;
  nOutBufferSize = *lpOutBuffer + 2;
  free(lpOutBuffer);
  lpOutBuffer = (unsigned __int16 *)malloc(nOutBufferSize);
  if ( lpOutBuffer != nullptr )
  {
    InBuffer = a2;
    if ( !DeviceIoControl(hDevice, 0x90394u, &InBuffer, 4u, lpOutBuffer, nOutBufferSize, BytesReturned, nullptr) )
    {
      LastError = GetLastError();
      v7 = LastError;
LABEL_8:
      if ( LastError > 0 )
        v7 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_13;
    }
LABEL_10:
    v10 = malloc(*lpOutBuffer + 2LL);
    v11 = v10;
    if ( v10 != nullptr )
    {
      v12 = *lpOutBuffer;
      *v10 = v12;
      memcpy_0(v10 + 1, lpOutBuffer + 1, v12);
      *a3 = v11;
      v7 = 0;
    }
    else
    {
      v7 = 0x8007000E;
    }
LABEL_13:
    free(lpOutBuffer);
    return v7;
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x1400ff520: BfParseInputFlags ====================
__int64 __fastcall BfParseInputFlags(__int16 a1, int *a2)
{
  unsigned int v3; // r9d
  int v5; // r11d
  int v6; // r8d
  int v7; // ecx
  int v8; // edx
  int v9; // r8d
  int v10; // ecx
  int v11; // edx
  int v12; // r8d
  int v13; // ecx

  v3 = 0;
  v5 = a1 & 1;
  v6 = v5 | 2;
  if ( (a1 & 2) == 0 )
    v6 = a1 & 1;
  v7 = v6 | 4;
  if ( (a1 & 4) == 0 )
    v7 = v6;
  v8 = v7 | 8;
  if ( (a1 & 8) == 0 )
    v8 = v7;
  v9 = v8 | 0x20;
  if ( (a1 & 0x20) == 0 )
    v9 = v8;
  if ( (a1 & 0x10) != 0 )
  {
    if ( v5 == 0 )
      return (unsigned int)-2147024809;
    v9 |= 0x10u;
  }
  v10 = v9 | 0x40;
  if ( (a1 & 0x40) == 0 )
    v10 = v9;
  v11 = v10 | 0x80;
  if ( (a1 & 0x80u) == 0 )
    v11 = v10;
  v12 = v11 | 0x100;
  if ( (a1 & 0x100) == 0 )
    v12 = v11;
  v13 = v12 | 0x200;
  if ( (a1 & 0x200) == 0 )
    v13 = v12;
  *a2 = v13;
  return v3;
}

// ==================== 0x1400ff5d4: NtFilterpDeviceIoControl ====================
__int64 __fastcall NtFilterpDeviceIoControl(
        HANDLE Handle,
        ULONG FsControlCode,
        void *a3,
        ULONG a4,
        int a5,
        int a6,
        _DWORD *a7)
{
  unsigned int v8; // ebx
  NTSTATUS v9; // eax
  NTSTATUS Status; // edx
  struct _IO_STATUS_BLOCK v12; // [rsp+50h] [rbp-18h] BYREF

  v12 = 0;
  v8 = 0;
  if ( (FsControlCode & 0xFFFF0000) == 0x90000 )
    v9 = NtFsControlFile(Handle, nullptr, nullptr, nullptr, &v12, FsControlCode, a3, a4, nullptr, 0);
  else
    v9 = NtDeviceIoControlFile(Handle, nullptr, nullptr, nullptr, &v12, FsControlCode, a3, a4, nullptr, 0);
  Status = v9;
  if ( v9 == 259 )
  {
    Status = NtWaitForSingleObject(Handle, 0, nullptr);
    if ( Status >= 0 )
      Status = v12.Status;
  }
  *a7 = v12.Information;
  if ( Status != 0 )
    return (unsigned int)FilterHResultFromNtStatus((unsigned int)Status);
  return v8;
}

// ==================== 0x1400ff690: NtFilterInstanceCreate ====================
__int64 NtFilterInstanceCreate(__int64 a1, _WORD *a2, ...)
{
  void **v2; // rsi
  void *v4; // rdi
  int v5; // ebx
  unsigned int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  _DWORD *Heap; // rax
  _DWORD *v10; // rbx
  __int64 v11; // rcx
  unsigned int v12; // eax
  int AllocationSize; // [rsp+20h] [rbp-D8h]
  ULONG FileAttributes; // [rsp+28h] [rbp-D0h]
  int v16; // [rsp+60h] [rbp-98h]
  void *FileHandle; // [rsp+68h] [rbp-90h] BYREF
  PVOID P; // [rsp+70h] [rbp-88h]
  struct _UNICODE_STRING v19; // [rsp+78h] [rbp-80h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-70h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-60h] BYREF
  ULONG v22; // [rsp+100h] [rbp+8h]
  __int64 v23; // [rsp+110h] [rbp+18h] BYREF
  va_list va; // [rsp+110h] [rbp+18h]
  void **v25; // [rsp+118h] [rbp+20h]
  va_list va1; // [rsp+120h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v23 = va_arg(va1, _QWORD);
  v25 = va_arg(va1, void **);
  v2 = v25;
  v4 = nullptr;
  P = nullptr;
  FileHandle = (void *)-1LL;
  v19 = 0;
  if ( RtlDosPathNameToNtPathName_U(L"\\\\.\\FltMgr", &v19, nullptr, nullptr) == 0 )
  {
    v5 = -2147024893;
LABEL_3:
    v16 = v5;
    goto LABEL_12;
  }
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v19;
  IoStatusBlock = 0;
  v6 = NtCreateFile(&FileHandle, 0x12019Fu, &ObjectAttributes, &IoStatusBlock, nullptr, 0x80u, 3u, 1u, 0, nullptr, 0);
  if ( FileHandle == (void *)-1LL )
  {
    v7 = FilterHResultFromNtStatus(v6);
  }
  else
  {
    v8 = -1;
    do
      ++v8;
    while ( a2[v8] != 0 );
    LOWORD(v23) = 2 * v8;
    v22 = (unsigned __int16)(2 * v8) + 34;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
    v4 = Heap;
    P = Heap;
    if ( Heap == nullptr )
    {
      v5 = -2147024882;
      goto LABEL_3;
    }
    Heap[1] = 8;
    v10 = Heap + 2;
    *Heap = 1;
    Heap[2] = 786446;
    wmemcpy((wchar_t *)((char *)Heap + *((unsigned __int16 *)Heap + 5) + 8), L"bindflt", 7);
    v11 = (unsigned __int16)(*((_WORD *)Heap + 5) + 14);
    *((_WORD *)Heap + 7) = v11;
    v12 = (unsigned __int16)v23;
    *((_WORD *)v10 + 2) = v23;
    memcpy_0((char *)v10 + v11, a2, v12);
    v10[2] = 0;
    v7 = NtFilterpDeviceIoControl(FileHandle, 0x8400Cu, v4, v22, AllocationSize, FileAttributes, (__int64 *)va);
  }
  v16 = v7;
  v5 = v7;
LABEL_12:
  if ( v4 != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v5 = v16;
  }
  if ( v5 < 0 && FileHandle != (void *)-1LL )
  {
    NtClose(FileHandle);
    FileHandle = (void *)-1LL;
  }
  if ( v19.Buffer != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v19.Buffer);
    v5 = v16;
  }
  *v2 = FileHandle;
  return (unsigned int)v5;
}

// ==================== 0x1400ff96c: NtFilterLoad ====================
__int64 __fastcall NtFilterLoad(__int64 a1)
{
  wchar_t *v1; // rbx
  unsigned int v2; // eax
  int v3; // eax
  wchar_t *Heap; // rax
  int v6; // [rsp+20h] [rbp-A8h]
  ULONG FileAttributes; // [rsp+28h] [rbp-A0h]
  wchar_t *P; // [rsp+60h] [rbp-68h]
  struct _UNICODE_STRING v9; // [rsp+68h] [rbp-60h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-50h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-40h] BYREF
  __int64 v12; // [rsp+D0h] [rbp+8h] BYREF
  void *FileHandle; // [rsp+D8h] [rbp+10h] BYREF

  v12 = a1;
  FileHandle = (void *)-1LL;
  v1 = nullptr;
  P = nullptr;
  v9 = 0;
  if ( RtlDosPathNameToNtPathName_U(L"\\\\.\\FltMgr", &v9, nullptr, nullptr) == 0 )
  {
    LODWORD(v12) = -2147024893;
    goto LABEL_9;
  }
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &v9;
  IoStatusBlock = 0;
  v2 = NtCreateFile(&FileHandle, 0x120116u, &ObjectAttributes, &IoStatusBlock, nullptr, 0x80u, 2u, 1u, 0, nullptr, 0);
  if ( FileHandle == (void *)-1LL )
  {
    v3 = FilterHResultFromNtStatus(v2);
  }
  else
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x10u);
    v1 = Heap;
    P = Heap;
    if ( Heap == nullptr )
    {
      LODWORD(v12) = -2147024882;
      goto LABEL_9;
    }
    *Heap = 14;
    wmemcpy(Heap + 1, L"bindflt", 7);
    v3 = NtFilterpDeviceIoControl(FileHandle, 0x88004u, Heap, 0x10u, v6, FileAttributes, &v12);
  }
  LODWORD(v12) = v3;
LABEL_9:
  if ( FileHandle != (void *)-1LL )
    NtClose(FileHandle);
  if ( v1 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v9.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9.Buffer);
  return (unsigned int)v12;
}

// ==================== 0x1400ffb9c: NtFilterpCommonAttach ====================
__int64 __fastcall NtFilterpCommonAttach(__int64 a1, _WORD *a2, int a3, __int64 a4, __int64 a5, int a6)
{
  wchar_t *v7; // rbx
  unsigned int v8; // eax
  __int64 v10; // rax
  wchar_t *Heap; // rax
  unsigned int v12; // eax
  __int64 v13; // [rsp+0h] [rbp-D8h] BYREF
  PLARGE_INTEGER AllocationSize; // [rsp+20h] [rbp-B8h]
  ULONG FileAttributes; // [rsp+28h] [rbp-B0h]
  PVOID P; // [rsp+60h] [rbp-78h]
  __int64 *v17; // [rsp+68h] [rbp-70h]
  struct _UNICODE_STRING v18; // [rsp+70h] [rbp-68h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-58h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-48h] BYREF
  __int64 v21; // [rsp+F0h] [rbp+18h] BYREF
  void *FileHandle; // [rsp+F8h] [rbp+20h] BYREF

  LODWORD(v21) = a3;
  v17 = &v13;
  v7 = nullptr;
  P = nullptr;
  FileHandle = (void *)-1LL;
  v18 = 0;
  if ( a2 != nullptr )
  {
    if ( RtlDosPathNameToNtPathName_U(L"\\\\.\\FltMgr", &v18, nullptr, nullptr) != 0 )
    {
      *(&ObjectAttributes.Length + 1) = 0;
      memset(&ObjectAttributes.Attributes + 1, 0, 20);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 64;
      ObjectAttributes.ObjectName = &v18;
      IoStatusBlock = 0;
      v8 = NtCreateFile(
             &FileHandle,
             0x12019Fu,
             &ObjectAttributes,
             &IoStatusBlock,
             nullptr,
             0x80u,
             3u,
             1u,
             0,
             nullptr,
             0);
      if ( FileHandle == (void *)-1LL )
      {
        LODWORD(v21) = FilterHResultFromNtStatus(v8);
        local_unwind_0(v17, &loc_1400FFCF1);
        return (unsigned int)v21;
      }
      v10 = -1;
      do
        ++v10;
      while ( a2[v10] != 0 );
      LOWORD(v21) = 2 * v10;
      a6 = (unsigned __int16)(2 * v10) + 34;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)a6);
      v7 = Heap;
      P = Heap;
      if ( Heap != nullptr )
      {
        *(_DWORD *)Heap = 1310734;
        wmemcpy(Heap + 10, L"bindflt", 7);
        v12 = (unsigned __int16)v21;
        v7[2] = v21;
        v7[3] = 34;
        memcpy_0(v7 + 17, a2, v12);
        *((_QWORD *)v7 + 1) = 1;
        *((_DWORD *)v7 + 4) = 0;
        LODWORD(v21) = NtFilterpDeviceIoControl(FileHandle, 0x88010u, v7, a6, (int)AllocationSize, FileAttributes, &v21);
      }
      else
      {
        LODWORD(v21) = -2147024882;
      }
    }
    else
    {
      LODWORD(v21) = -2147024893;
    }
  }
  else
  {
    LODWORD(v21) = -2147024809;
  }
  if ( FileHandle != (void *)-1LL )
    NtClose(FileHandle);
  if ( v7 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v18.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v18.Buffer);
  return (unsigned int)v21;
}

// ==================== 0x1400ffe7c: WcpAttachFilterInstance ====================
__int64 __fastcall WcpAttachFilterInstance(__int64 a1, __int64 a2, void *a3)
{
  ULONG v4; // r14d
  int v5; // r15d
  _WORD *Heap; // rdi
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  unsigned int v10; // eax
  unsigned int v11; // ebx
  unsigned __int64 v12; // rdx
  _WORD *v13; // r8
  unsigned __int64 v14; // rcx
  __int64 v15; // r9
  __int16 v16; // ax
  _WORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // r8d
  __int64 v22; // r9
  unsigned int v23; // eax
  unsigned int v24; // eax
  int v25; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-50h]
  int v28; // [rsp+28h] [rbp-48h]
  ULONG ObjectInformationLength; // [rsp+40h] [rbp-30h] BYREF
  ULONG v30; // [rsp+44h] [rbp-2Ch] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-28h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-20h] BYREF
  __int64 FileInformation; // [rsp+60h] [rbp-10h] BYREF

  FileInformation = 0;
  v4 = 2048;
  Handle = nullptr;
  v5 = 0;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x800u);
  if ( Heap == nullptr )
    return (unsigned int)-2147024882;
  v8 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x810u);
  ObjectInformationLength = 0;
  v9 = v8;
  v10 = NtQueryObject(a3, ObjectNameInformation, v8, 0x810u, &ObjectInformationLength);
  if ( ObjectInformationLength != 0 )
  {
    if ( ObjectInformationLength <= 0x810 )
      goto LABEL_12;
    v4 = ObjectInformationLength - 14;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    if ( Heap == nullptr )
    {
      v7 = 0x8007000E;
      goto LABEL_41;
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ObjectInformationLength);
    if ( v9 == nullptr )
    {
      v7 = 0x8007000E;
      goto LABEL_40;
    }
    v30 = 0;
    v10 = NtQueryObject(a3, ObjectNameInformation, v9, ObjectInformationLength, &v30);
    if ( v30 != 0 && v10 == 0 )
    {
LABEL_12:
      v11 = *(unsigned __int16 *)v9;
      v12 = (unsigned __int64)v4 >> 1;
      if ( v12 != 0 )
      {
        v13 = Heap;
        v14 = ((unsigned __int64)*(unsigned __int16 *)v9 >> 1) - v12;
        v15 = v9[1] - (_QWORD)Heap;
        do
        {
          if ( v14 + v12 == 0 )
            break;
          v16 = *(_WORD *)((char *)v13 + v15);
          if ( v16 == 0 )
            break;
          *v13++ = v16;
          --v12;
        }
        while ( v12 != 0 );
        v17 = v13 - 1;
        if ( v12 != 0 )
          v17 = v13;
        *v17 = 0;
      }
      IoStatusBlock = 0;
      v10 = NtQueryInformationFile(a3, &IoStatusBlock, &FileInformation, 8u, FileNameInformation);
      if ( v10 == 0 || v10 == -2147483643 )
      {
        if ( (_DWORD)FileInformation != 0 && WORD2(FileInformation) == 92 && v11 > (unsigned int)FileInformation )
          Heap[(unsigned __int64)(v11 - (unsigned int)FileInformation) >> 1] = 0;
        v7 = NtFilterInstanceCreate(v18, Heap, v19, &Handle);
        if ( v7 != 0 )
        {
          while ( 1 )
          {
            v24 = NtFilterpCommonAttach(v20, Heap, v21, v22, (__int64)ReturnLength, v28);
            v7 = v24;
            switch ( v24 )
            {
              case 0x801F0008:
                Handle = (HANDLE)-1000000LL;
                NtDelayExecution(0, (LARGE_INTEGER *)&Handle);
                break;
              case 0x801F0012:
                goto LABEL_39;
              case 0x801F0013:
                v25 = WcpFilterLoadWithPrivilege();
                if ( v25 < 0 && v25 != -2147024713 && v25 != -2147023840 )
                  goto LABEL_40;
                break;
              default:
                goto LABEL_40;
            }
            if ( ++v5 >= 20 )
              goto LABEL_40;
          }
LABEL_39:
          v7 = 0;
        }
        else
        {
          v23 = NtClose(Handle);
          if ( v23 != 0 )
            FilterHResultFromNtStatus(v23);
        }
        goto LABEL_40;
      }
    }
  }
  v7 = FilterHResultFromNtStatus(v10);
LABEL_40:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_41:
  if ( v9 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return v7;
}

// ==================== 0x1401001e0: WcpFilterLoadWithPrivilege ====================
__int64 __fastcall WcpFilterLoadWithPrivilege(__int64 a1)
{
  int v1; // edi
  int v2; // esi
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  NTSTATUS v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 ThreadInformation; // [rsp+40h] [rbp+8h] BYREF
  void *TokenHandle; // [rsp+48h] [rbp+10h] BYREF

  HIDWORD(ThreadInformation) = HIDWORD(a1);
  TokenHandle = (void *)-1LL;
  v1 = 0;
  LODWORD(ThreadInformation) = 0;
  v2 = 0;
  v3 = NtFilterLoad(a1);
  v5 = v3;
  if ( v3 < 0 && (v3 == -2147023582 || v3 == (unsigned int)FilterHResultFromNtStatus(3221225569LL)) )
  {
    v6 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 0, &TokenHandle);
    if ( v6 == 0 )
    {
LABEL_10:
      v9 = WcpSetPrivilege(TokenHandle, v7, 1, &ThreadInformation);
      if ( v9 != 0 )
        v11 = FilterHResultFromNtStatus(v9);
      else
        v11 = NtFilterLoad(v10);
      v5 = v11;
      if ( v2 != 0 )
        goto LABEL_17;
      v1 = ThreadInformation;
      goto LABEL_15;
    }
    if ( v6 == -1073741700 )
    {
      v6 = RtlImpersonateSelf(SecurityImpersonation);
      if ( v6 >= 0 )
      {
        v2 = 1;
        v8 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 0, &TokenHandle);
        if ( v8 != 0 )
        {
          v5 = FilterHResultFromNtStatus(v8);
          goto LABEL_17;
        }
        goto LABEL_10;
      }
    }
    v5 = FilterHResultFromNtStatus((unsigned int)v6);
  }
LABEL_15:
  if ( v1 != 0 && (unsigned int)WcpSetPrivilege(TokenHandle, v4, 0, 0) != 0 )
    goto LABEL_21;
LABEL_17:
  if ( TokenHandle != (void *)-1LL )
    NtClose(TokenHandle);
  if ( v2 != 0 )
  {
    ThreadInformation = 0;
    if ( NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u) != 0 )
LABEL_21:
      __fastfail(7u);
  }
  return v5;
}

// ==================== 0x14010034c: FilterHResultFromNtStatus ====================
__int64 __fastcall FilterHResultFromNtStatus(NTSTATUS a1)
{
  unsigned int v1; // ecx
  signed int v2; // eax

  if ( ((a1 >> 16) & 0xFFF) != 0 )
  {
    if ( ((a1 >> 16) & 0xFFF) == 0x1C )
    {
      if ( a1 == -2145648639 )
        return (unsigned int)-2147024774;
      else
        return a1 & 0x8000FFFF | 0x1F0000;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else if ( a1 == 258 )
  {
    return (unsigned int)-2147024638;
  }
  else
  {
    v2 = RtlNtStatusToDosError(a1);
    v1 = v2;
    if ( v2 > 0 )
      return (unsigned __int16)v2 | 0x80070000;
  }
  return v1;
}

// ==================== 0x1401003c0: WcpSetPrivilege ====================
NTSTATUS __fastcall WcpSetPrivilege(void *a1, __int64 a2, int a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  ULONG v7; // [rsp+30h] [rbp-48h] BYREF
  __int64 v8; // [rsp+38h] [rbp-40h]
  struct _TOKEN_PRIVILEGES v9; // [rsp+40h] [rbp-38h] BYREF
  struct _TOKEN_PRIVILEGES v10; // [rsp+50h] [rbp-28h] BYREF

  v9.PrivilegeCount = 1;
  v8 = 10;
  v9.Privileges[0].Luid = (LUID)10LL;
  v7 = 16;
  v9.Privileges[0].Attributes = a3 != 0 ? 2 : 0;
  v10 = 0;
  result = NtAdjustPrivilegesToken(a1, 0, &v9, 0x10u, &v10, &v7);
  if ( result >= 0 )
  {
    if ( a4 != nullptr && a3 != 0 && v10.PrivilegeCount != 0 )
      *a4 = 1;
    if ( result == 262 )
      return -1073281772;
  }
  return result;
}

// ==================== 0x14010048c: HviGetHardwareFeatures ====================
__int64 HviGetHardwareFeatures()
{
  __int64 v0; // r10
  __int64 result; // rax

  if ( (unsigned __int8)HviIsAnyHypervisorPresent() != 0 )
  {
    _RAX = 0x40000000;
    __asm { cpuid }
  }
  else
  {
    result = 0;
  }
  if ( (unsigned int)result < 0x40000006 )
  {
    *(_QWORD *)v0 = 0;
    *(_QWORD *)(v0 + 8) = 0;
  }
  else
  {
    _RAX = 1073741830;
    __asm { cpuid }
    *(_DWORD *)v0 = result;
    *(_DWORD *)(v0 + 4) = _RBX;
    *(_DWORD *)(v0 + 8) = _RCX;
    *(_DWORD *)(v0 + 12) = _RDX;
  }
  return result;
}

// ==================== 0x140100508: HviIsAnyHypervisorPresent ====================
bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}

// ==================== 0x14010551c: ?CreateServiceStartedEvent@CExec@@YA?AV?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBG@Z ====================
// Hidden C++ exception states: #wind=2
PHANDLE __fastcall CExec::CreateServiceStartedEvent(PHANDLE EventHandle, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // r8
  __int128 *v4; // rax
  NTSTATUS v5; // eax
  int InitialState; // [rsp+20h] [rbp-39h]
  _WORD v8[2]; // [rsp+40h] [rbp-19h] BYREF
  int v9; // [rsp+44h] [rbp-15h]
  __int128 *v10; // [rsp+48h] [rbp-11h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  __int128 v12; // [rsp+80h] [rbp+27h] BYREF
  __m128i v13; // [rsp+90h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  *EventHandle = nullptr;
  v12 = 0;
  v13 = 0;
  v3 = -1;
  do
    ++v3;
  while ( a2[v3] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12,
    a2,
    v3);
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12,
    L"\\CExecSvcStarted",
    0x10u);
  v8[0] = 2 * v13.m128i_i16[0];
  v8[1] = 2 * v13.m128i_i16[0];
  v9 = 0;
  v4 = &v12;
  if ( v13.m128i_i64[1] > 7uLL )
    v4 = (__int128 *)v12;
  v10 = v4;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  *(_QWORD *)&ObjectAttributes.Attributes = 128;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v8;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    EventHandle,
    nullptr);
  v5 = NtCreateEvent(EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_NtStatus(
      retaddr,
      (void *)0x2F,
      (unsigned int)"onecore\\vm\\compute\\service\\cexec\\common\\cexecevent.cpp",
      (const char *)(unsigned int)v5,
      InitialState);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v12);
  return EventHandle;
}

// ==================== 0x14010741c: PipeTransport_LogSynchronousIoCompletion(PipeTransport const *,TransportIoContext const *) ====================
void __fastcall PipeTransport_LogSynchronousIoCompletion(const PipeTransport *a1, const struct TransportIoContext *a2)
{
  bool v3; // r8
  int v4; // edx
  struct TransportIoContext *v5; // [rsp+30h] [rbp-D0h] BYREF
  PipeTransport *v6; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v7[42]; // [rsp+40h] [rbp-C0h] BYREF

  v6 = a1;
  v5 = a2;
  memset_0(v7, 0, sizeof(v7));
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    "PipeTransport_IoComplete",
    v3);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::PipeTransport_IoComplete::`vftable';
  ComputeService::Diagnostics::TraceProvider::PipeTransport_IoComplete::StartActivity<PipeTransport const * &,TransportIoContext const * &,enum TransportIoContextType const &,unsigned long const &,unsigned long const &>(
    (ComputeService::Diagnostics::TraceProvider::PipeTransport_IoComplete *)v7,
    &v6,
    &v5,
    (const TransportIoContextType *)a2 + 4,
    (const unsigned int *)a2 + 12,
    (const unsigned int *)a2 + 11);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    v4);
  v7[0] = &ComputeService::Diagnostics::TraceProvider::PipeTransport_IoComplete::`vftable';
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeService::Diagnostics::TraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ComputeService::Diagnostics::TraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
}

// ==================== 0x140108350: _alloca_probe ====================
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

// ==================== 0x1401083a4: strcmp_0 ====================
// attributes: thunk
int __cdecl strcmp_0(const char *Str1, const char *Str2)
{
  return strcmp(Str1, Str2);
}

// ==================== 0x1401083b0: __RTDynamicCast_0 ====================
// attributes: thunk
__int64 __fastcall _RTDynamicCast_0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return __RTDynamicCast(a1, a2, a3, a4);
}

// ==================== 0x1401083bc: _local_unwind_0 ====================
// attributes: thunk
__int64 __fastcall local_unwind_0(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}

// ==================== 0x1401083c8: memchr_0 ====================
// attributes: thunk
void *__cdecl memchr_0(const void *Buf, int Val, size_t MaxCount)
{
  return memchr(Buf, Val, MaxCount);
}

// ==================== 0x1401083d4: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x1401083e0: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x1401083ec: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x140108460: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

