// Binary: computestorage.dll
// Group:  computestorage.c
// Functions: 428

// ==================== 0x180002330: ??__E?$_Immortalize_impl@V?$_ExceptionPtr_static@Vbad_alloc@std@@@?A0x327206fc@@@?A0x327206fc@@YAXXZ ====================
int ??__E?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_alloc_std___?A0x327206fc___?A0x327206fc__YAXXZ()
{
  `anonymous namespace'::_PopulateCppExceptionRecord(&unk_1800673F0, &off_180067488, &TI2?AVbad_alloc_std__);
  return atexit((void (__cdecl *)())??__F?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_alloc_std___?A0x327206fc___?A0x327206fc__YAXXZ);
}

// ==================== 0x180002370: ??__E?$_Immortalize_impl@V?$_ExceptionPtr_static@Vbad_exception@std@@@?A0x327206fc@@@?A0x327206fc@@YAXXZ ====================
int ??__E?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_exception_std___?A0x327206fc___?A0x327206fc__YAXXZ()
{
  `anonymous namespace'::_PopulateCppExceptionRecord(&unk_180067330, &off_1800673C8, &TI2?AVbad_exception_std__);
  return atexit((void (__cdecl *)())??__F?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_exception_std___?A0x327206fc___?A0x327206fc__YAXXZ);
}

// ==================== 0x180002470: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180002494: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x1800024a4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x1800024c0: initialize_msvcrt_compatibility ====================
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

// ==================== 0x1800024f0: dllmain_crt_dispatch ====================
__int64 __fastcall dllmain_crt_dispatch(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
          return 1;
        LOBYTE(result) = _scrt_dllmain_crt_thread_detach();
      }
      else
      {
        LOBYTE(result) = _scrt_dllmain_crt_thread_attach();
      }
      return (unsigned __int8)result;
    }
    else
    {
      return dllmain_crt_process_attach(a1, a3);
    }
  }
  else
  {
    LOBYTE(a1) = a3 != 0;
    return dllmain_crt_process_detach(a1);
  }
}

// ==================== 0x180002548: dllmain_crt_process_attach ====================
__int64 __fastcall dllmain_crt_process_attach(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // di
  __int64 v6; // rcx
  void (__fastcall **dyn_tls_init_callback)(__int64, __int64, __int64); // rax
  void (__fastcall **v8)(__int64, __int64, __int64); // rbx

  if ( (unsigned __int8)_scrt_initialize_crt(0) == 0 )
    return 0;
  v4 = _scrt_acquire_startup_lock();
  v5 = 1;
  if ( _scrt_current_native_startup_state != 0 )
  {
    _scrt_fastfail(7);
    __debugbreak();
  }
  _scrt_current_native_startup_state = 1;
  if ( (unsigned __int8)_scrt_dllmain_before_initialize_c() != 0 )
  {
    RTC_Initialize();
    __scrt_initialize_type_info();
    _scrt_initialize_default_local_stdio_options();
    if ( initterm_e_0((_PIFV *)&_xi_a, (_PIFV *)&_xi_z) == 0 && (unsigned __int8)_scrt_dllmain_after_initialize_c() != 0 )
    {
      initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _scrt_current_native_startup_state = 2;
      v5 = 0;
    }
  }
  LOBYTE(v6) = v4;
  _scrt_release_startup_lock(v6);
  if ( v5 != 0 )
    return 0;
  dyn_tls_init_callback = (void (__fastcall **)(__int64, __int64, __int64))_scrt_get_dyn_tls_init_callback();
  v8 = dyn_tls_init_callback;
  if ( *dyn_tls_init_callback != nullptr
    && (unsigned __int8)_scrt_is_nonwritable_in_current_image(dyn_tls_init_callback) != 0 )
  {
    (*v8)(a1, 2, a2);
  }
  ++__proc_attached;
  return 1;
}

// ==================== 0x180002660: dllmain_crt_process_detach ====================
__int64 __fastcall dllmain_crt_process_detach(char a1)
{
  __int64 v3; // rcx
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx

  if ( __proc_attached <= 0 )
    return 0;
  --__proc_attached;
  v4 = _scrt_acquire_startup_lock();
  if ( _scrt_current_native_startup_state != 2 )
  {
    _scrt_fastfail(7);
    __debugbreak();
  }
  _scrt_dllmain_uninitialize_c(v3);
  __scrt_uninitialize_type_info();
  RTC_Terminate();
  _scrt_current_native_startup_state = 0;
  LOBYTE(v5) = v4;
  _scrt_release_startup_lock(v5);
  LOBYTE(v6) = a1;
  v7 = (unsigned __int8)_scrt_uninitialize_crt(v6, 0);
  _scrt_dllmain_uninitialize_critical(v8);
  return v7;
}

// ==================== 0x1800026e8: dllmain_dispatch ====================
__int64 __fastcall dllmain_dispatch(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  unsigned int v7; // ebx
  BOOL v8; // eax

  if ( fdwReason == 0 && __proc_attached <= 0 )
    return 0;
  if ( fdwReason - 1 > 1 || (v7 = dllmain_crt_dispatch((__int64)hinstDLL, fdwReason, (__int64)lpvReserved)) != 0 )
  {
    v8 = DllMain(hinstDLL, fdwReason, lpvReserved);
    v7 = v8;
    if ( fdwReason == 1 && !v8 )
    {
      DllMain(hinstDLL, 0, lpvReserved);
      dllmain_crt_dispatch((__int64)hinstDLL, 0, (__int64)lpvReserved);
    }
    if ( fdwReason == 0 || fdwReason == 3 )
      JUMPOUT(0x1800027C6LL);
  }
  return v7;
}

// ==================== 0x180002820: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x180002870: __dyn_tls_init ====================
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
      for ( i = &off_180051398; i != (__int64 (__fastcall **)())&unk_1800513A0; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}

// ==================== 0x1800029c8: __ArrayUnwind(void *,unsigned __int64,unsigned __int64,void (*)(void *)) ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}

// ==================== 0x180002da0: _onexit ====================
_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (__cdecl *v3)(); // rdx

  if ( module_local_atexit_table._first == (_PVFV *)-1LL )
    v2 = crt_atexit((_PVFV)Func);
  else
    v2 = o__register_onexit_function_0(&module_local_atexit_table, Func);
  v3 = nullptr;
  if ( v2 == 0 )
    return Func;
  return v3;
}

// ==================== 0x180003298: __report_rangecheckfailure ====================
void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8);
}

// ==================== 0x1800032b4: __report_securityfailure ====================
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
  qword_1800692B0 = retaddr;
  GS_ExceptionRecord = -1073740791;
  dword_1800692A4 = 1;
  dword_1800692B8 = 1;
  unk_1800692C0 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&GS_ExceptionPointers);
}

// ==================== 0x180003358: capture_current_context ====================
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

// ==================== 0x1800033dc: capture_previous_context ====================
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

// ==================== 0x180003644: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x180003670: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180003686: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180003692: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x1800036aa: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x1800036b6: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x1800036da: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x1800036e6: __stdio_common_vsnwprintf_s ====================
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

// ==================== 0x1800036fe: __stdio_common_vswprintf_s ====================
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

// ==================== 0x180003716: _aligned_free ====================
// attributes: thunk
void __cdecl aligned_free(void *Block)
{
  _aligned_free(Block);
}

// ==================== 0x180003752: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x18000375e: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x18000376a: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x180003776: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x180003782: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x180003790: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x1800037c0: _wcsicmp ====================
// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}

// ==================== 0x1800037cc: _wcsnicmp ====================
// attributes: thunk
int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return _o__wcsnicmp(String1, String2, MaxCount);
}

// ==================== 0x1800037d8: _wcsupr ====================
// attributes: thunk
wchar_t *__cdecl wcsupr(wchar_t *String)
{
  return _o__wcsupr(String);
}

// ==================== 0x1800037e4: abort ====================
// attributes: thunk
void __cdecl __noreturn abort()
{
  __imp_abort();
}

// ==================== 0x180003808: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x180003820: strcpy_s ====================
// attributes: thunk
errno_t __cdecl strcpy_s(char *Destination, rsize_t SizeInBytes, const char *Source)
{
  return __imp_strcpy_s(Destination, SizeInBytes, Source);
}

// ==================== 0x180003838: wcscat_s ====================
// attributes: thunk
errno_t __cdecl wcscat_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  return _o_wcscat_s(Destination, SizeInWords, Source);
}

// ==================== 0x180003844: wcscpy_s ====================
// attributes: thunk
errno_t __cdecl wcscpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  return _o_wcscpy_s(Destination, SizeInWords, Source);
}

// ==================== 0x180003868: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x180003874: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x180003880: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x18000388c: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x180003898: _vsnwprintf_s ====================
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

// ==================== 0x180003908: _vsnwprintf ====================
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

// ==================== 0x180003970: vswprintf_s ====================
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

// ==================== 0x1800039d4: swprintf_s ====================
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

// ==================== 0x180003a2c: swscanf_s ====================
int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, nullptr, va);
}

// ==================== 0x180003d20: _Init_thread_footer ====================
__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&_Tss_mutex);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 20LL) = Init_global_epoch;
  LeaveCriticalSection(&_Tss_mutex);
  return Init_thread_notify();
}

// ==================== 0x180003d88: _Init_thread_header ====================
void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&_Tss_mutex);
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
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 20LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&_Tss_mutex);
}

// ==================== 0x180003df0: _Init_thread_notify ====================
void Init_thread_notify()
{
  if ( g_wake_all_condition_variable != nullptr )
  {
    g_wake_all_condition_variable(&stru_180069828);
  }
  else
  {
    SetEvent(_Tss_event);
    ResetEvent(_Tss_event);
  }
}

// ==================== 0x180003e38: _Init_thread_wait_v2 ====================
void Init_thread_wait_v2()
{
  if ( g_sleep_condition_variable_cs != nullptr )
  {
    g_sleep_condition_variable_cs(&stru_180069828, &_Tss_mutex, 0xFFFFFFFF);
  }
  else
  {
    LeaveCriticalSection(&_Tss_mutex);
    WaitForSingleObjectEx(_Tss_event, 0x64u, false);
    EnterCriticalSection(&_Tss_mutex);
  }
}

// ==================== 0x180004050: <lambda_6ea46401583d520fc54c77e7d6ec4592>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_6ea46401583d520fc54c77e7d6ec4592>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( __std_init_once_begin_initialize(
         &`ComputeStorage::Diagnostics::TraceProvider::Instance'::`2'::wrapper,
         1u,
         &fPending,
         &Context)
    && fPending == 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  }
}

// ==================== 0x1800083c0: swprintf_s<10>(ushort (&)[10],ushort const *,...) ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}

// ==================== 0x180009910: <lambda_ea155123097a1ceb0922d727e8148b83>::operator() ====================
// Hidden C++ exception states: #wind=7
void __fastcall <lambda_ea155123097a1ceb0922d727e8148b83>::operator()(__int64 **a1)
{
  bool v2; // r8
  __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int128 v9; // xmm1
  const unsigned __int16 *v10; // rdx
  Schema::Containers::Definition::FilesystemLayer *v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // edx
  __int64 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD *v25; // r8
  int v26; // [rsp+28h] [rbp-E0h]
  _QWORD v27[4]; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h]
  __int128 v30; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+98h] [rbp-70h]
  __int128 v32; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-48h]
  __int64 v35; // [rsp+C8h] [rbp-40h]
  _OWORD v36[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h] BYREF
  Schema::Containers::Definition::FilesystemLayer *v39; // [rsp+108h] [rbp+0h]
  Schema::Containers::Definition::FilesystemLayer *v40; // [rsp+110h] [rbp+8h]
  __m128i v41; // [rsp+118h] [rbp+10h] BYREF
  __int64 v42; // [rsp+128h] [rbp+20h]
  _QWORD v43[42]; // [rsp+138h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  memset_0(v43, 0, sizeof(v43));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43,
    "ComputeStorage_HcsAttachOverlayFilter",
    v2);
  v43[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter *)v43);
  v3 = a1[1];
  v4 = **a1;
  *(_QWORD *)&v28 = v4;
  v5 = -1;
  do
    ++v5;
  while ( *(_WORD *)(v4 + 2 * v5) != 0 );
  *((_QWORD *)&v28 + 1) = v5;
  ComputeService::MarshalUtilities::FromJsonStrictThrow<Schema::LayerManagement::LayerData,>(&v28, v3);
  if ( *((_DWORD *)v3 + 8) == 1 )
  {
    v30 = 0;
    v31 = 0;
    Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v30, 17);
    v28 = 0;
    v29 = 0;
    Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v28, 18);
    v36[0] = 0;
    v36[1] = _xmm;
    LOWORD(v36[0]) = 0;
    v38 = 0;
    v39 = nullptr;
    v40 = nullptr;
    v41 = 0;
    v42 = 0;
    v37 = 0;
    Vml::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      (PCWSTR)*a1[2],
      L".\\");
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    v6 = v3[1];
    v7 = v3[2];
    if ( v6 != v7 )
    {
      v8 = v6 + 16;
      do
      {
        v9 = 0;
        v32 = 0;
        v33 = 0;
        v34 = 0;
        v35 = 7;
        LOWORD(v33) = 0;
        if ( &v33 != (__int128 *)v8 )
        {
          v10 = (const unsigned __int16 *)v8;
          if ( *(_QWORD *)(v8 + 24) > 7u )
            v10 = *(const unsigned __int16 **)v8;
          std::wstring::assign(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33,
            v10,
            *(_QWORD *)(v8 + 16));
          v9 = v32;
        }
        v11 = v39;
        if ( v39 == v40 )
        {
          std::vector<Schema::Containers::Definition::FilesystemLayer>::_Emplace_reallocate<Schema::Containers::Definition::FilesystemLayer &>(
            (std::vector<Schema::Containers::Definition::FilesystemLayer, class std::allocator<Schema::Containers::Definition::FilesystemLayer>> *)&v38,
            v39,
            (Schema::Containers::Definition::FilesystemLayer *)&v32);
        }
        else
        {
          *(__int128 *)v39 = v9;
          std::wstring::wstring(
            (Schema::Containers::Definition::FilesystemLayer *)((char *)v11 + 16),
            (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
          v39 = (Schema::Containers::Definition::FilesystemLayer *)((char *)v39 + 48);
        }
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v33);
        v6 += 56;
        v8 += 56;
      }
      while ( v6 != v7 );
    }
    v12 = WcSetupFilesystemNamespace(0, v36);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x159,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)(unsigned int)v12,
        v26);
    std::vector<Schema::Containers::Definition::BatchedBinding>::~vector<Schema::Containers::Definition::BatchedBinding>((std::vector<struct Schema::Containers::Definition::BatchedBinding, class std::allocator<struct Schema::Containers::Definition::BatchedBinding>> *)&v41);
    std::vector<Schema::Containers::Definition::FilesystemLayer>::~vector<Schema::Containers::Definition::FilesystemLayer>((std::vector<struct Schema::Containers::Definition::FilesystemLayer, class std::allocator<struct Schema::Containers::Definition::FilesystemLayer>> *)&v38);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
    Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v28, v13, v14, v15);
    Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v30, v16, v17, v18);
  }
  else
  {
    v20 = (__int64 *)ComputeStorageInternal::ConvertLayerDescriptors((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)&v30);
    v21 = *v20;
    v22 = (v20[1] - *v20) >> 5;
    *(_QWORD *)&v28 = v22;
    if ( v22 == -1 || (*((_QWORD *)&v28 + 1) = v21, v21 == 0) && v22 != 0 )
    {
      gsl::details::terminate((gsl::details *)v22);
      JUMPOUT(0x180009C4CLL);
    }
    Vml::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
      (PCWSTR)*a1[2],
      L".\\");
    v25 = v27;
    if ( v27[3] > 7u )
      v25 = (_QWORD *)v27[0];
    AttachFilterToLayer(v24, v23, v25, &v28);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    std::vector<_WC_LAYER_DESCRIPTOR>::~vector<_WC_LAYER_DESCRIPTOR>((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)&v30);
  }
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43,
    v19);
  v43[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsAttachOverlayFilter::`vftable';
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
}

// ==================== 0x1800124fc: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x1800125a4: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x180012b68: VmlDebugSetDefaultTraceFilter(void) ====================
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
  v1 = (__int64 *)&unk_180052BA0;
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

// ==================== 0x18001425c: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x180014550: HcsAttachLayerStorageFilter ====================
HRESULT __stdcall HcsAttachLayerStorageFilter(PCWSTR layerPath, PCWSTR layerData)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  HRESULT v4; // ebx
  __int64 v5; // r8
  const _GUID *v6; // r9
  HRESULT v8; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v10[3]; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v11[3]; // [rsp+70h] [rbp-31h] BYREF
  __int16 v12; // [rsp+88h] [rbp-19h]
  LARGE_INTEGER PerformanceCount[2]; // [rsp+90h] [rbp-11h] BYREF
  LARGE_INTEGER Frequency[2]; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v15[2]; // [rsp+B0h] [rbp+Fh] BYREF
  _DWORD v16[2]; // [rsp+C0h] [rbp+1Fh] BYREF
  __m128i v17; // [rsp+C8h] [rbp+27h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+37h]
  int v19; // [rsp+E0h] [rbp+3Fh]
  int v20; // [rsp+E4h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh]
  PCWSTR v22; // [rsp+108h] [rbp+67h] BYREF
  PCWSTR v23; // [rsp+110h] [rbp+6Fh] BYREF

  v23 = layerData;
  v22 = layerPath;
  *(_OWORD *)&PerformanceCount[0].LowPart = 0;
  *(_OWORD *)&Frequency[0].LowPart = 0;
  QueryPerformanceCounter(PerformanceCount);
  v16[0] = 0;
  v16[1] = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v10[0] = &v23;
  v10[1] = v16;
  v10[2] = &v22;
  v11[2] = 0;
  v11[0] = retaddr;
  v11[1] = "onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp";
  v12 = 281;
  v15[0] = &wil::details::functor_wrapper_void<<lambda_3c72966f67724f06b1ca5f1e3889e2dd>>::`vftable';
  v15[1] = v10;
  v17 = 0;
  v4 = wil::details::ResultFromException((wil::details *)v11, v2, (wil::SupportedExceptions)v15, v3);
  QueryPerformanceCounter(&PerformanceCount[1]);
  QueryPerformanceFrequency(Frequency);
  Frequency[1].QuadPart = 1000000
                        * (PerformanceCount[1].QuadPart - PerformanceCount[0].QuadPart)
                        / Frequency[0].QuadPart;
  if ( (unsigned int)VmlIsDebugTraceEnabled(
                       49152,
                       1000000 * (PerformanceCount[1].QuadPart - PerformanceCount[0].QuadPart) % Frequency[0].QuadPart) != 0 )
    VmlDebugTrace(49152, L"%s, Time Taken (us) : %llu\n", L"HcsAttachLayerStorageFilter", Frequency[1].QuadPart);
  v5 = *((_QWORD *)ComputeStorage::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u
    && (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v5 + 24) & 0x400000000000LL) == *(_QWORD *)(v5 + 24) )
  {
    v9 = Frequency[1].QuadPart / 0x3E8uLL;
    v8 = v4;
    v15[0] = 0x6DB6DB6DB6DB6DB7LL * ((v17.m128i_i64[1] - v17.m128i_i64[0]) >> 3);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v5,
      &unk_18005C58A,
      (const _GUID *)v5,
      v6,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapperByVal<8> *)v15,
      (const struct _tlgWrapperByVal<8> *)&v9);
  }
  std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v17);
  return v4;
}

// ==================== 0x180014740: HcsAttachOverlayFilter ====================
__int64 __fastcall HcsAttachOverlayFilter(__int64 a1, __int64 a2)
{
  const struct wil::DiagnosticsInfo *v2; // rdx
  struct wil::details::IFunctor *v3; // r9
  unsigned int v4; // ebx
  __int64 v5; // r8
  const _GUID *v6; // r9
  unsigned int v8; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int64 v9; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v10[3]; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v11[3]; // [rsp+70h] [rbp-31h] BYREF
  __int16 v12; // [rsp+88h] [rbp-19h]
  LARGE_INTEGER PerformanceCount[2]; // [rsp+90h] [rbp-11h] BYREF
  LARGE_INTEGER Frequency[2]; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v15[2]; // [rsp+B0h] [rbp+Fh] BYREF
  _DWORD v16[2]; // [rsp+C0h] [rbp+1Fh] BYREF
  __m128i v17; // [rsp+C8h] [rbp+27h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+37h]
  int v19; // [rsp+E0h] [rbp+3Fh]
  int v20; // [rsp+E4h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh]
  __int64 v22; // [rsp+108h] [rbp+67h] BYREF
  __int64 v23; // [rsp+110h] [rbp+6Fh] BYREF

  v23 = a2;
  v22 = a1;
  *(_OWORD *)&PerformanceCount[0].LowPart = 0;
  *(_OWORD *)&Frequency[0].LowPart = 0;
  QueryPerformanceCounter(PerformanceCount);
  v16[0] = 0;
  v16[1] = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v10[0] = &v23;
  v10[1] = v16;
  v10[2] = &v22;
  v11[2] = 0;
  v11[0] = retaddr;
  v11[1] = "onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp";
  v12 = 326;
  v15[0] = &wil::details::functor_wrapper_void<<lambda_ea155123097a1ceb0922d727e8148b83>>::`vftable';
  v15[1] = v10;
  v17 = 0;
  v4 = wil::details::ResultFromException((wil::details *)v11, v2, (wil::SupportedExceptions)v15, v3);
  QueryPerformanceCounter(&PerformanceCount[1]);
  QueryPerformanceFrequency(Frequency);
  Frequency[1].QuadPart = 1000000
                        * (PerformanceCount[1].QuadPart - PerformanceCount[0].QuadPart)
                        / Frequency[0].QuadPart;
  if ( (unsigned int)VmlIsDebugTraceEnabled(
                       49152,
                       1000000 * (PerformanceCount[1].QuadPart - PerformanceCount[0].QuadPart) % Frequency[0].QuadPart) != 0 )
    VmlDebugTrace(49152, L"%s, Time Taken (us) : %llu\n", L"HcsAttachOverlayFilter", Frequency[1].QuadPart);
  v5 = *((_QWORD *)ComputeStorage::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u
    && (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v5 + 24) & 0x400000000000LL) == *(_QWORD *)(v5 + 24) )
  {
    v9 = Frequency[1].QuadPart / 0x3E8uLL;
    v8 = v4;
    v15[0] = 0x6DB6DB6DB6DB6DB7LL * ((v17.m128i_i64[1] - v17.m128i_i64[0]) >> 3);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v5,
      &unk_18005AD26,
      (const _GUID *)v5,
      v6,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapperByVal<8> *)v15,
      (const struct _tlgWrapperByVal<8> *)&v9);
  }
  std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v17);
  return v4;
}

// ==================== 0x180014930: HcsDestroyLayer ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
HRESULT __stdcall HcsDestroyLayer(PCWSTR layerPath)
{
  bool v2; // r8
  const unsigned __int16 *v3; // rdx
  _QWORD v5[42]; // [rsp+30h] [rbp-168h] BYREF

  memset_0(v5, 0, sizeof(v5));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v5,
    "ComputeStorage_HcsDestroyLayer",
    v2);
  v5[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDestroyLayer::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDestroyLayer::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDestroyLayer *)v5);
  if ( PathFileExistsW(layerPath) )
    ComputeStorageInternal::DeleteFolderWithReparsePoints((ComputeStorageInternal *)layerPath, v3);
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v5,
    (int)v3);
  v5[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDestroyLayer::`vftable';
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v5);
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v5);
  return 0;
}

// ==================== 0x180014a00: HcsDetachLayerStorageFilter ====================
// Hidden C++ exception states: #wind=2
HRESULT __stdcall HcsDetachLayerStorageFilter(PCWSTR layerPath)
{
  bool v2; // r8
  _QWORD *v3; // rcx
  int v4; // eax
  int v5; // edx
  const char *v6; // r9
  HRESULT result; // eax
  int v8; // [rsp+20h] [rbp-198h]
  _QWORD v9[5]; // [rsp+28h] [rbp-190h] BYREF
  _QWORD v10[42]; // [rsp+50h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  memset_0(v10, 0, sizeof(v10));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
    "ComputeStorage_HcsDetachLayerStorageFilter",
    v2);
  v10[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDetachLayerStorageFilter::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDetachLayerStorageFilter::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDetachLayerStorageFilter *)v10);
  try
  {
    Vml::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
      layerPath,
      L".\\");
    v3 = v9;
    if ( v9[3] > 7u )
      v3 = (_QWORD *)v9[0];
    v4 = WcDetachFilterEx(v3, 0);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x17E,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)(unsigned int)v4,
        v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10,
      v5);
    v10[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDetachLayerStorageFilter::`vftable';
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v10);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x182,
             (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
             v6);
  }
  return result;
}

// ==================== 0x180014b10: HcsDetachOverlayFilter ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall HcsDetachOverlayFilter(PCWSTR pszPathIn, __int64 a2)
{
  bool v4; // r8
  __int64 v5; // rax
  _QWORD *v6; // rdx
  int v7; // eax
  _QWORD *v8; // rcx
  int v9; // eax
  int v10; // edx
  const char *v11; // r9
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-1C8h]
  _QWORD v14[3]; // [rsp+30h] [rbp-1B8h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-1A0h]
  __int64 v16; // [rsp+50h] [rbp-198h] BYREF
  __m128i v17; // [rsp+58h] [rbp-190h] BYREF
  __int64 v18; // [rsp+68h] [rbp-180h]
  __int64 v19; // [rsp+70h] [rbp-178h]
  _QWORD v20[42]; // [rsp+80h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  memset_0(v20, 0, sizeof(v20));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    "ComputeStorage_HcsDetachOverlayFilter",
    v4);
  v20[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDetachOverlayFilter::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDetachOverlayFilter::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDetachOverlayFilter *)v20);
  v14[0] = a2;
  v5 = -1;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) != 0 );
  v14[1] = v5;
  try
  {
    ComputeService::MarshalUtilities::FromJsonStrictThrow<Schema::LayerManagement::LayerData,>(v14, &v16);
    if ( (_DWORD)v19 == 1 )
    {
      Vml::CombineFilePath(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
        pszPathIn,
        L".\\");
      v6 = v14;
      if ( v15 > 7 )
        v6 = (_QWORD *)v14[0];
      v7 = WcCleanupFilesystemNamespace(0, v6);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x194,
          (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
          (const char *)(unsigned int)v7,
          v13);
    }
    else
    {
      Vml::CombineFilePath(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
        pszPathIn,
        L".\\");
      v8 = v14;
      if ( v15 > 7 )
        v8 = (_QWORD *)v14[0];
      v9 = WcDetachFilterEx(v8, 0);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x198,
          (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
          (const char *)(unsigned int)v9,
          v13);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
      v10);
    v20[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsDetachOverlayFilter::`vftable';
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
    std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v17);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19D,
                           (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x180014d00: HcsExportLayer ====================
// Hidden C++ exception states: #wind=7
HRESULT __stdcall HcsExportLayer(PCWSTR layerPath, PCWSTR exportFolderPath, PCWSTR layerData, PCWSTR options)
{
  bool v8; // r8
  BOOL v9; // eax
  __int64 v10; // rbx
  __int64 v11; // rax
  PCWSTR v12; // rcx
  int v13; // eax
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // r8
  const char *v23; // r9
  const char *v24; // r9
  HRESULT result; // eax
  int v26; // [rsp+20h] [rbp-258h]
  const char *v27; // [rsp+28h] [rbp-250h]
  _QWORD v28[2]; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v29[4]; // [rsp+44h] [rbp-234h] BYREF
  __int128 v30; // [rsp+48h] [rbp-230h] BYREF
  __int64 v31; // [rsp+58h] [rbp-220h]
  __int64 v32; // [rsp+60h] [rbp-218h] BYREF
  __m128i v33; // [rsp+68h] [rbp-210h] BYREF
  __int64 v34; // [rsp+78h] [rbp-200h]
  int v35; // [rsp+80h] [rbp-1F8h]
  __int128 v36; // [rsp+88h] [rbp-1F0h] BYREF
  __int64 v37; // [rsp+98h] [rbp-1E0h]
  __int128 v38; // [rsp+A0h] [rbp-1D8h] BYREF
  __int64 v39; // [rsp+B0h] [rbp-1C8h]
  __int128 v40; // [rsp+B8h] [rbp-1C0h] BYREF
  __int64 v41; // [rsp+C8h] [rbp-1B0h]
  _QWORD v42[4]; // [rsp+D0h] [rbp-1A8h] BYREF
  _QWORD v43[42]; // [rsp+F0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  memset_0(v43, 0, sizeof(v43));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43,
    "ComputeStorage_HcsExportLayer",
    v8);
  v43[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsExportLayer::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsExportLayer::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsExportLayer *)v43);
  v9 = PathFileExistsW(exportFolderPath);
  try
  {
    if ( !v9 )
      wil::details::in1diag3::Throw_Win32Msg(
        retaddr,
        (void *)0x59,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)2,
        (unsigned int)"Failed to export layer: Export folder doesn't exist!.",
        v27);
    v32 = 0;
    v33 = 0;
    v34 = 0;
    v35 = 0;
    v28[0] = layerData;
    v10 = -1;
    v11 = -1;
    do
      ++v11;
    while ( layerData[v11] != 0 );
    v28[1] = v11;
    ComputeService::MarshalUtilities::FromJsonStrictThrow<Schema::LayerManagement::LayerData,>(v28, &v32);
    v29[0] = 0;
    v28[0] = options;
    do
      ++v10;
    while ( options[v10] != 0 );
    v28[1] = v10;
    ComputeService::MarshalUtilities::FromJsonStrictThrow<Schema::Options::ExportLayerOptions,>(v28, v29);
    v40 = 0;
    v41 = 0;
    Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v40, 17);
    v38 = 0;
    v39 = 0;
    Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v38, 18);
    v36 = 0;
    v37 = 0;
    Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v36, 8);
    Vml::CombineFilePath(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42,
      layerPath,
      L"WcSandboxState");
    v30 = 0;
    v31 = 0;
    ComputeStorageInternal::ConvertLayerDescriptors((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)&v30);
    if ( v29[0] != 0 )
    {
      v12 = (PCWSTR)v42;
      if ( v42[3] > 7u )
        v12 = (PCWSTR)v42[0];
    }
    else
    {
      v12 = layerPath;
    }
    v26 = (__int64)(*((_QWORD *)&v30 + 1) - v30) >> 5;
    v13 = WcExportLayerEx(v12, (unsigned __int64)layerPath & -(__int64)(v29[0] != 0), exportFolderPath);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x71,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)(unsigned int)v13,
        v26);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43,
      v14);
    std::vector<_WC_LAYER_DESCRIPTOR>::~vector<_WC_LAYER_DESCRIPTOR>((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)&v30);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
    Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v36, v15, v16, v17);
    Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v38, v18, v19, v20);
    Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v40, v21, v22, v23);
    std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v33);
    v43[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsExportLayer::`vftable';
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v43);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x76,
             (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
             v24);
  }
  return result;
}

// ==================== 0x180015030: HcsExportLegacyWritableLayer ====================
HRESULT __stdcall HcsExportLegacyWritableLayer(
        PCWSTR writableLayerMountPath,
        PCWSTR writableLayerFolderPath,
        PCWSTR exportFolderPath,
        PCWSTR layerData)
{
  bool v8; // r8
  __int64 v9; // rax
  int v10; // eax
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rdx
  __int64 v19; // r8
  const char *v20; // r9
  int v22; // [rsp+20h] [rbp-E0h]
  const char *v23; // [rsp+28h] [rbp-D8h]
  _QWORD v24[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v25; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v28; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h]
  int v30; // [rsp+78h] [rbp-88h]
  __int128 v31; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+90h] [rbp-70h]
  __int128 v33; // [rsp+98h] [rbp-68h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-58h]
  __int128 v35; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v36; // [rsp+C0h] [rbp-40h]
  _QWORD v37[42]; // [rsp+D0h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+168h]

  memset_0(v37, 0, sizeof(v37));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    "ComputeStorage_HcsExportLegacyWritableLayer",
    v8);
  v37[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsExportLegacyWritableLayer::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsExportLegacyWritableLayer::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsExportLegacyWritableLayer *)v37);
  if ( !PathFileExistsW(exportFolderPath) )
    wil::details::in1diag3::Throw_Win32Msg(
      retaddr,
      (void *)0x87,
      (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
      (const char *)2,
      (unsigned int)"Failed to export layer: Export folder doesn't exist!.",
      v23);
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v9 = -1;
  v30 = 0;
  v24[0] = layerData;
  do
    ++v9;
  while ( layerData[v9] != 0 );
  v24[1] = v9;
  ComputeService::MarshalUtilities::FromJsonStrictThrow<Schema::LayerManagement::LayerData,>(v24, &v27);
  v36 = 0;
  v35 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v35, 17);
  v34 = 0;
  v33 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v33, 18);
  v32 = 0;
  v31 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v31, 8);
  v25 = 0;
  v26 = 0;
  ComputeStorageInternal::ConvertLayerDescriptors((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)&v25);
  v22 = (__int64)(*((_QWORD *)&v25 + 1) - v25) >> 5;
  v10 = WcExportLayerEx(writableLayerFolderPath, writableLayerMountPath, exportFolderPath);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9A,
      (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
      (const char *)(unsigned int)v10,
      v22);
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37,
    v11);
  std::vector<_WC_LAYER_DESCRIPTOR>::~vector<_WC_LAYER_DESCRIPTOR>((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)&v25);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v31, v12, v13, v14);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v33, v15, v16, v17);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v35, v18, v19, v20);
  std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v28);
  v37[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsExportLegacyWritableLayer::`vftable';
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37);
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v37);
  return 0;
}

// ==================== 0x180015260: HcsFormatWritableLayerVhd ====================
// Hidden C++ exception states: #wind=4
HRESULT __stdcall HcsFormatWritableLayerVhd(HANDLE vhdHandle)
{
  bool v1; // r8
  DWORD VirtualDiskInformation; // eax
  unsigned __int16 v3; // r8
  DWORD VirtualDiskPhysicalPath; // eax
  __int64 v5; // r8
  const unsigned __int16 *v6; // rdx
  const WCHAR *v7; // rcx
  int v8; // edx
  DWORD v9; // eax
  void *v10; // rdx
  unsigned int v11; // r8d
  const char *v12; // r9
  HRESULT result; // eax
  unsigned int v14; // [rsp+20h] [rbp-418h]
  HANDLE VirtualDiskHandle; // [rsp+38h] [rbp-400h] BYREF
  char v16; // [rsp+40h] [rbp-3F8h]
  ULONG DiskPathSizeInBytes; // [rsp+44h] [rbp-3F4h] BYREF
  ULONG SizeUsed; // [rsp+48h] [rbp-3F0h] BYREF
  ULONG VirtualDiskInfoSize; // [rsp+4Ch] [rbp-3ECh] BYREF
  HANDLE hObject[2]; // [rsp+50h] [rbp-3E8h] BYREF
  struct _GET_VIRTUAL_DISK_INFO VirtualDiskInfo; // [rsp+60h] [rbp-3D8h] BYREF
  PCWSTR pszPathIn[8]; // [rsp+80h] [rbp-3B8h] BYREF
  _QWORD v23[42]; // [rsp+C0h] [rbp-378h] BYREF
  WCHAR DiskPath[264]; // [rsp+210h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+438h] [rbp+0h]

  VirtualDiskHandle = vhdHandle;
  memset_0(v23, 0, sizeof(v23));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
    "ComputeStorage_FormatDisk",
    v1);
  v23[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_FormatDisk::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_FormatDisk::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_FormatDisk *)v23);
  *(_QWORD *)&VirtualDiskInfo.Version = 13;
  memset(&VirtualDiskInfo.Size, 0, sizeof(VirtualDiskInfo.Size));
  SizeUsed = 0;
  VirtualDiskInfoSize = 32;
  VirtualDiskInformation = GetVirtualDiskInformation(
                             VirtualDiskHandle,
                             &VirtualDiskInfoSize,
                             &VirtualDiskInfo,
                             &SizeUsed);
  try
  {
    if ( VirtualDiskInformation != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1AC,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)VirtualDiskInformation,
        v14);
    if ( VirtualDiskInfo.Identifier.Data1 != 0 )
    {
      v16 = 1;
    }
    else
    {
      v16 = 0;
      MountVhd(
        VirtualDiskHandle,
        ATTACH_VIRTUAL_DISK_FLAG_BYPASS_DEFAULT_ENCRYPTION_POLICY|ATTACH_VIRTUAL_DISK_FLAG_NO_DRIVE_LETTER,
        v3);
    }
    DiskPathSizeInBytes = 520;
    VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, DiskPath);
    if ( VirtualDiskPhysicalPath != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1C1,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)VirtualDiskPhysicalPath,
        (unsigned int)&VirtualDiskHandle);
    hObject[0] = nullptr;
    OpenDisk(hObject, DiskPath);
    *(GUID *)&VirtualDiskInfo.Version = GUID_00000000_0000_0000_0000_000000000000;
    FormatDisk(pszPathIn, hObject[0], v5, &VirtualDiskInfo);
    v7 = (const WCHAR *)pszPathIn;
    if ( pszPathIn[3] > (PCWSTR)7 )
      v7 = pszPathIn[0];
    OsImageUtilities::Helpers::CreateSandboxStateDirectory(v7, v6);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23,
      v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn);
    if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hObject[0]);
    if ( v16 == 0 )
    {
      v9 = DetachVirtualDisk(VirtualDiskHandle, DETACH_VIRTUAL_DISK_FLAG_NONE, 0);
      if ( v9 != 0 )
        wil::details::in1diag3::_Log_Win32(retaddr, v10, v11, (const char *)v9, (unsigned int)&VirtualDiskHandle);
    }
    v23[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_FormatDisk::`vftable';
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v23);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x1CA,
             (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
             v12);
  }
  return result;
}

// ==================== 0x1800154d0: HcsGetLayerVhdMountPath ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall HcsGetLayerVhdMountPath(HANDLE vhdHandle, PWSTR *mountPath)
{
  bool v4; // r8
  int v5; // edx
  const char *v6; // r9
  void **v7; // rbx
  char v8; // al
  __int64 v9; // rax
  __int64 v10; // rcx
  char *v11; // rax
  rsize_t v12; // r14
  WCHAR *v13; // rax
  int v14; // edx
  WCHAR *v15; // rdi
  WCHAR *v16; // rsi
  const char *v17; // r9
  HRESULT result; // eax
  const char *v19; // r9
  int v20; // [rsp+20h] [rbp-1B8h]
  void *Source[5]; // [rsp+28h] [rbp-1B0h] BYREF
  _QWORD v22[42]; // [rsp+50h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  memset_0(v22, 0, sizeof(v22));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22,
    "ComputeStorage_HcsGetLayerVhdMountPath",
    v4);
  v22[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsGetLayerVhdMountPath::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsGetLayerVhdMountPath::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsGetLayerVhdMountPath *)v22);
  try
  {
    if ( mountPath == nullptr )
    {
      v19 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x80070057LL, v5);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D8,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        v19,
        v20);
    }
    GetVhdVolumePath((char *)Source, vhdHandle);
    v7 = Source;
    if ( Source[3] <= (void *)7 || (v7 = (void **)Source[0], v8 = 1, Source[0] != nullptr) )
      v8 = 0;
    if ( v8 != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xDBF,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v6);
    v9 = -1;
    if ( v7 != nullptr )
    {
      v10 = 0x7FFFFFFF;
      v11 = (char *)v7;
      do
      {
        if ( *(_WORD *)v11 == 0 )
          break;
        v11 += 2;
        --v10;
      }
      while ( v10 != 0 );
      v9 = (v11 - (char *)v7) >> 1;
    }
    v12 = 2 * v9;
    v13 = (WCHAR *)CoTaskMemAlloc(2 * v9 + 2);
    v15 = v13;
    if ( v13 != nullptr )
    {
      v16 = &v13[v12 / 2];
      if ( v7 != nullptr )
      {
        memcpy_s(v13, v12 + 2, v7, v12);
        *v16 = 0;
      }
      else
      {
        *v13 = 0;
      }
      *v16 = 0;
    }
    *mountPath = v15;
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22,
      v14);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Source);
    v22[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsGetLayerVhdMountPath::`vftable';
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x1E1,
             (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
             v17);
  }
  return result;
}

// ==================== 0x1800156a0: HcsImportLayer ====================
// Hidden C++ exception states: #wind=5
HRESULT __stdcall HcsImportLayer(PCWSTR layerPath, PCWSTR sourceFolderPath, PCWSTR layerData)
{
  bool v6; // r8
  BOOL v7; // eax
  const unsigned __int16 *v8; // rdx
  int DirectoryW; // eax
  int v10; // edx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  const char *v18; // r9
  int v19; // edx
  const char *v20; // r9
  HRESULT result; // eax
  unsigned int v22; // eax
  int v23; // [rsp+20h] [rbp-218h]
  __int128 v24; // [rsp+40h] [rbp-1F8h] BYREF
  __int64 v25; // [rsp+50h] [rbp-1E8h]
  __int64 v26; // [rsp+60h] [rbp-1D8h] BYREF
  __m128i v27; // [rsp+68h] [rbp-1D0h] BYREF
  __int64 v28; // [rsp+78h] [rbp-1C0h]
  int v29; // [rsp+80h] [rbp-1B8h]
  __int128 v30; // [rsp+88h] [rbp-1B0h] BYREF
  __int64 v31; // [rsp+98h] [rbp-1A0h]
  __int128 v32; // [rsp+A0h] [rbp-198h] BYREF
  __int64 v33; // [rsp+B0h] [rbp-188h]
  _QWORD v34[42]; // [rsp+C0h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  memset_0(v34, 0, sizeof(v34));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34,
    "ComputeStorage_HcsImportLayer",
    v6);
  v34[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsImportLayer::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsImportLayer::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsImportLayer *)v34);
  v7 = PathFileExistsW(sourceFolderPath);
  try
  {
    if ( !v7 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x29,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)2,
        v23);
    DirectoryW = Vml::CreateDirectoryW(layerPath, v8);
    if ( DirectoryW < 0 )
    {
      v22 = wil::verify_hresult<long>((wil *)(unsigned int)DirectoryW, v10);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x31,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)v22,
        v23);
    }
    v26 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    *(_QWORD *)&v24 = layerData;
    v11 = -1;
    do
      ++v11;
    while ( layerData[v11] != 0 );
    *((_QWORD *)&v24 + 1) = v11;
    ComputeService::MarshalUtilities::FromJsonStrictThrow<Schema::LayerManagement::LayerData,>(&v24, &v26);
    v24 = 0;
    v25 = 0;
    ComputeStorageInternal::ConvertLayerDescriptors((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)&v24);
    v32 = 0;
    v33 = 0;
    Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v32, 17);
    v30 = 0;
    v31 = 0;
    Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v30, 18);
    v12 = WcImportLayerEx(sourceFolderPath, layerPath, v24, (__int64)(*((_QWORD *)&v24 + 1) - v24) >> 5);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x42,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)(unsigned int)v12,
        0);
    Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v30, v13, v14, v15);
    Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v32, v16, v17, v18);
    std::vector<_WC_LAYER_DESCRIPTOR>::~vector<_WC_LAYER_DESCRIPTOR>((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)&v24);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34,
      v19);
    std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v27);
    v34[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsImportLayer::`vftable';
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34);
    wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v34);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x48,
             (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
             v20);
  }
  return result;
}

// ==================== 0x180015930: HcsInitializeLegacyWritableLayer ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
HRESULT __stdcall HcsInitializeLegacyWritableLayer(
        PCWSTR writableLayerMountPath,
        PCWSTR writableLayerFolderPath,
        PCWSTR layerData,
        PCWSTR options)
{
  bool v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  gsl::details *v10; // rcx
  __int64 v11; // rax
  const WCHAR *v12; // rcx
  int v13; // edx
  _QWORD v15[2]; // [rsp+30h] [rbp-1E8h] BYREF
  PCWSTR pszPathIn[4]; // [rsp+40h] [rbp-1D8h] BYREF
  _BYTE v17[24]; // [rsp+60h] [rbp-1B8h] BYREF
  __int64 v18; // [rsp+78h] [rbp-1A0h] BYREF
  __m128i v19; // [rsp+80h] [rbp-198h] BYREF
  __int64 v20; // [rsp+90h] [rbp-188h]
  int v21; // [rsp+98h] [rbp-180h]
  _QWORD v22[42]; // [rsp+A0h] [rbp-178h] BYREF

  memset_0(v22, 0, sizeof(v22));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22,
    "ComputeStorage_HcsInitializeLegacyWritableLayer",
    v7);
  v22[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsInitializeLegacyWritableLayer::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsInitializeLegacyWritableLayer::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsInitializeLegacyWritableLayer *)v22);
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v15[0] = layerData;
  v8 = -1;
  do
    ++v8;
  while ( layerData[v8] != 0 );
  v15[1] = v8;
  ComputeService::MarshalUtilities::FromJsonStrictThrow<Schema::LayerManagement::LayerData,>(v15, &v18);
  v9 = ComputeStorageInternal::ConvertLayerDescriptors((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)v17);
  v10 = *(gsl::details **)v9;
  v11 = (__int64)(*(_QWORD *)(v9 + 8) - *(_QWORD *)v9) >> 5;
  v15[0] = v11;
  if ( v11 == -1 || (v15[1] = v10, v10 == nullptr) && v11 != 0 )
  {
    gsl::details::terminate(v10);
    JUMPOUT(0x180015B09LL);
  }
  Vml::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn,
    writableLayerMountPath,
    L".\\");
  v12 = (const WCHAR *)pszPathIn;
  if ( pszPathIn[3] > (PCWSTR)7 )
    v12 = pszPathIn[0];
  LazyInitializeLayer(v12, (unsigned __int16 *)writableLayerFolderPath);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn);
  std::vector<_WC_LAYER_DESCRIPTOR>::~vector<_WC_LAYER_DESCRIPTOR>((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)v17);
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22,
    v13);
  std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v19);
  v22[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsInitializeLegacyWritableLayer::`vftable';
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22);
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v22);
  return 0;
}

// ==================== 0x180015b20: HcsInitializeWritableLayer ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
HRESULT __stdcall HcsInitializeWritableLayer(PCWSTR writableLayerPath, PCWSTR layerData, PCWSTR options)
{
  bool v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  gsl::details *v8; // rcx
  __int64 v9; // rax
  const WCHAR *v10; // rcx
  int v11; // edx
  _QWORD v13[2]; // [rsp+30h] [rbp-1D8h] BYREF
  PCWSTR pszPathIn[4]; // [rsp+40h] [rbp-1C8h] BYREF
  _BYTE v15[24]; // [rsp+60h] [rbp-1A8h] BYREF
  __int64 v16; // [rsp+78h] [rbp-190h] BYREF
  __m128i v17; // [rsp+80h] [rbp-188h] BYREF
  __int64 v18; // [rsp+90h] [rbp-178h]
  int v19; // [rsp+98h] [rbp-170h]
  _QWORD v20[42]; // [rsp+A0h] [rbp-168h] BYREF

  memset_0(v20, 0, sizeof(v20));
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    "ComputeStorage_HcsInitializeWritableLayer",
    v5);
  v20[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsInitializeWritableLayer::`vftable';
  ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsInitializeWritableLayer::StartActivity((ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsInitializeWritableLayer *)v20);
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v13[0] = layerData;
  v6 = -1;
  do
    ++v6;
  while ( layerData[v6] != 0 );
  v13[1] = v6;
  ComputeService::MarshalUtilities::FromJsonStrictThrow<Schema::LayerManagement::LayerData,>(v13, &v16);
  v7 = ComputeStorageInternal::ConvertLayerDescriptors((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)v15);
  v8 = *(gsl::details **)v7;
  v9 = (__int64)(*(_QWORD *)(v7 + 8) - *(_QWORD *)v7) >> 5;
  v13[0] = v9;
  if ( v9 == -1 || (v13[1] = v8, v8 == nullptr) && v9 != 0 )
  {
    gsl::details::terminate(v8);
    JUMPOUT(0x180015CF4LL);
  }
  Vml::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn,
    writableLayerPath,
    L".\\");
  v10 = (const WCHAR *)pszPathIn;
  if ( pszPathIn[3] > (PCWSTR)7 )
    v10 = pszPathIn[0];
  LazyInitializeLayer(v10, nullptr);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)pszPathIn);
  std::vector<_WC_LAYER_DESCRIPTOR>::~vector<_WC_LAYER_DESCRIPTOR>((std::vector<struct _WC_LAYER_DESCRIPTOR, class std::allocator<struct _WC_LAYER_DESCRIPTOR>> *)v15);
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    v11);
  std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v17);
  v20[0] = &ComputeStorage::Diagnostics::TraceProvider::ComputeStorage_HcsInitializeWritableLayer::`vftable';
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
  wil::ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ComputeStorage::Diagnostics::TraceProvider,0,131136,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class ComputeStorage::Diagnostics::TraceProvider, 0, 131136, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
  return 0;
}

// ==================== 0x180015d00: HcsSetupBaseOSLayer ====================
// Hidden C++ exception states: #wind=3
HRESULT __stdcall HcsSetupBaseOSLayer(PCWSTR layerPath, HANDLE vhdHandle, PCWSTR options)
{
  __int64 v5; // rax
  int v6; // edx
  const Schema::Options::OsLayerOptions *v7; // r9
  const char *v8; // r9
  HRESULT result; // eax
  unsigned int v10; // eax
  __int128 v11; // [rsp+20h] [rbp-308h]
  HANDLE hObject[2]; // [rsp+80h] [rbp-2A8h]
  __int64 v13; // [rsp+90h] [rbp-298h] BYREF
  __m128i v14; // [rsp+98h] [rbp-290h] BYREF
  __int64 v15; // [rsp+A8h] [rbp-280h]
  __int128 v16; // [rsp+B0h] [rbp-278h]
  unsigned __int16 v17[8]; // [rsp+C0h] [rbp-268h] BYREF
  __m128i v18; // [rsp+D0h] [rbp-258h]
  __int128 v19; // [rsp+E0h] [rbp-248h]
  __int128 v20; // [rsp+F0h] [rbp-238h]
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  *(_OWORD *)v17 = 0;
  v18 = (__m128i)_xmm;
  v17[0] = 0;
  v19 = 0;
  v20 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  hObject[0] = (HANDLE)options;
  v5 = -1;
  do
    ++v5;
  while ( options[v5] != 0 );
  hObject[1] = (HANDLE)v5;
  try
  {
    ComputeService::MarshalUtilities::FromJsonStrictThrow<Schema::Options::OsLayerOptions,>();
    if ( (char *)vhdHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      v10 = wil::verify_hresult<long>((wil *)0x80070057LL, v6);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)v10,
        v11);
    }
    OsImageUtilities::ProcessOsLayer(layerPath, v17, (const struct PartitionInfo *)&v13, v7);
    std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v14);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0xD7,
             (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
             v8);
  }
  return result;
}

// ==================== 0x180015fa0: HcsSetupBaseOSVolume ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall HcsSetupBaseOSVolume(PCWSTR pszPathIn, unsigned __int16 *Src, __int64 a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  const Schema::Options::OsLayerOptions *v7; // r9
  const char *v8; // r9
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-B8h]
  _QWORD v11[2]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-98h] BYREF
  __m128i v13; // [rsp+48h] [rbp-90h] BYREF
  __int64 v14; // [rsp+58h] [rbp-80h]
  __int128 v15; // [rsp+60h] [rbp-78h]
  unsigned __int16 v16[8]; // [rsp+70h] [rbp-68h] BYREF
  __m128i v17; // [rsp+80h] [rbp-58h]
  __int128 v18; // [rsp+90h] [rbp-48h]
  __int128 v19; // [rsp+A0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  try
  {
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    *(_OWORD *)v16 = 0;
    v17 = (__m128i)_xmm;
    v16[0] = 0;
    v18 = 0;
    v19 = 0;
    if ( Src == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1F0,
        (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
        (const char *)0x80070057LL,
        v10);
    v11[0] = a3;
    v5 = -1;
    v6 = -1;
    do
      ++v6;
    while ( *(_WORD *)(a3 + 2 * v6) != 0 );
    v11[1] = v6;
    ComputeService::MarshalUtilities::FromJsonStrictThrow<Schema::Options::OsLayerOptions,>(v11, &v12);
    do
      ++v5;
    while ( Src[v5] != 0 );
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
      Src,
      v5);
    OsImageUtilities::ProcessOsLayer(pszPathIn, v16, (const struct PartitionInfo *)&v12, v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
    std::vector<Schema::Common::Resources::Layer>::_Tidy((std::vector<struct Schema::Common::Resources::Layer, class std::allocator<struct Schema::Common::Resources::Layer>> *)&v13);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1F7,
                           (unsigned int)"onecore\\vm\\compute\\dll\\storage\\src\\layer.cpp",
                           v8);
  }
  return result;
}

// ==================== 0x1800160dc: VmlDebugTrace ====================
void VmlDebugTrace(unsigned __int16 a1, const wchar_t *a2, ...)
{
  DWORD LastError; // esi
  wchar_t *v4; // rbx
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, a2);
  LastError = GetLastError();
  if ( (a1 & 0x800) == 0 && (a1 & 0xC000u) <= 0x4000 && (unsigned int)VmlpDebugTraceCaptureStackTrace() != 0 )
    a1 |= 0x800u;
  v4 = (wchar_t *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 560LL);
  vsnwprintf_s(v4, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, a2, va);
  ((void (__fastcall *)(_QWORD, wchar_t *))g_TraceOutput)(a1, v4);
  SetLastError(LastError);
}

// ==================== 0x1800161b0: VmlIsDebugTraceEnabled ====================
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

// ==================== 0x180016228: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}

// ==================== 0x180016280: memcpy_s ====================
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

// ==================== 0x180016320: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180016350: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180016380: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x180016400: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x1800164a0: <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(void *) ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}

// ==================== 0x180019ce0: VmlEtwTraceFilterCallback(_GUID const *,ulong,uchar,unsigned __int64,unsigned __int64,_EVENT_FILTER_DESCRIPTOR *,void *) ====================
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

// ==================== 0x180019d70: VmlIsEtwTraceEnabled(ushort) ====================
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

// ==================== 0x180019e54: VmlpEtwInitializeModuleDescriptors(void * *,ulong,VmlEventDataForStackTrace *) ====================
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

// ==================== 0x180019fc0: VmlpEtwUnifiedTraceOutput(ushort,ushort const *) ====================
void __fastcall VmlpEtwUnifiedTraceOutput(unsigned __int16 a1, const unsigned __int16 *a2)
{
  struct _VML_ETW_TRACE *v2; // rsi
  unsigned __int16 v5; // r13
  const unsigned __int16 *v6; // rax
  __int64 i; // rdx
  signed int v8; // ecx
  __int64 v9; // r14
  struct VmlEventDataForStackTrace *v10; // rbx
  struct _EVENT_DATA_DESCRIPTOR *v11; // rax
  struct _EVENT_DATA_DESCRIPTOR *v12; // rdi
  __int16 v13; // r12
  __int64 v14; // r15
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const unsigned __int16 *v22; // rbp
  int v23; // r11d
  char *v24; // rdx
  __int64 v25; // rax
  int v26; // r9d
  __int64 v27; // rax
  char *v28; // rdx
  __int64 v29; // rax
  void **v30; // rbp
  __int64 v31; // r8
  unsigned int v32; // edx
  int v33; // eax
  ULONG v34; // r14d
  bool v35; // cf
  const EVENT_DESCRIPTOR *EventDescriptor; // [rsp+20h] [rbp-A8h]
  unsigned int v37; // [rsp+28h] [rbp-A0h] BYREF
  int v38; // [rsp+2Ch] [rbp-9Ch] BYREF
  char v39; // [rsp+30h] [rbp-98h] BYREF

  v2 = g_VmlEtwTrace;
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
    if ( (a1 & 0x800) != 0
      && (v11 = (struct _EVENT_DATA_DESCRIPTOR *)operator new(0x8D0u, (const std::nothrow_t *)&std::nothrow),
          v2 = g_VmlEtwTrace,
          v10 = (struct VmlEventDataForStackTrace *)v11,
          v11 != nullptr) )
    {
      v12 = v11;
    }
    else
    {
      v11 = nullptr;
      v12 = (struct _EVENT_DATA_DESCRIPTOR *)&v39;
    }
    v13 = a1 & 0xF7FF;
    if ( v11 != nullptr )
      v13 = a1;
    memset_0(&v12[1], 0, 0x50u);
    v12->Ptr = (ULONGLONG)a2;
    v14 = (unsigned int)tls_index;
    v12->Size = v9 + 2;
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v12->Reserved = 0;
    v16 = ThreadLocalStoragePointer[v14];
    v17 = (const unsigned __int16 *)(v16 + 2812);
    v18 = -1;
    v19 = -1;
    do
      ++v19;
    while ( v17[v19] != 0 );
    v20 = v16 + 2608;
    v21 = -1;
    do
      ++v21;
    while ( *(_WORD *)(v20 + 2 * v21 + 2) != 0 );
    v22 = L" - ";
    v23 = 8;
    if ( v19 != 0 )
    {
      v26 = 2 * v19 + 2;
    }
    else
    {
      v24 = (char *)v2 + 234;
      v25 = -1;
      do
        ++v25;
      while ( *(_WORD *)&v24[2 * v25] != 0 );
      v26 = 2 * v25 + 2;
      if ( v25 == 0 )
        v26 = 8;
      v27 = -1;
      do
        ++v27;
      while ( *(_WORD *)&v24[2 * v27] != 0 );
      v17 = L" - ";
      if ( v27 != 0 )
        v17 = (const unsigned __int16 *)((char *)v2 + 234);
    }
    v12[2].Ptr = (ULONGLONG)v17;
    v12[2].Size = v26;
    v12[2].Reserved = 0;
    if ( v21 != 0 )
    {
      v23 = 2 * v21 + 2;
      v22 = (const unsigned __int16 *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v14) + 2610LL);
    }
    else
    {
      v28 = (char *)v2 + 32;
      v29 = -1;
      do
        ++v29;
      while ( *(_WORD *)&v28[2 * v29] != 0 );
      if ( v29 != 0 )
        v23 = 2 * v29 + 2;
      do
        ++v18;
      while ( *(_WORD *)&v28[2 * v18] != 0 );
      if ( v18 != 0 )
        v22 = (const unsigned __int16 *)((char *)v2 + 32);
    }
    v12[1].Ptr = (ULONGLONG)v22;
    v30 = nullptr;
    v12[1].Size = v23;
    v12[1].Reserved = 0;
    v38 = 0;
    v37 = 0;
    if ( (v13 & 0x800) != 0 )
    {
      v31 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v14);
      v32 = *(_DWORD *)(v31 + 544);
      v37 = v32;
      if ( v32 != 0 )
        v30 = (void **)(v31 + 32);
      v33 = VmlpEtwInitializeModuleDescriptors(v30, v32, v10);
      v2 = g_VmlEtwTrace;
      v38 = v33;
      v34 = 4 * v33 + 6;
    }
    else
    {
      v34 = 6;
    }
    *(_QWORD *)&v12[3].Size = 4;
    v12[3].Ptr = (ULONGLONG)&v37;
    v35 = g_TraceLevel < v5;
    v12[4].Size = 8 * v37;
    v12[5].Ptr = (ULONGLONG)&v38;
    v12[4].Ptr = (ULONGLONG)v30;
    v12[4].Reserved = 0;
    *(_QWORD *)&v12[5].Size = 4;
    if ( v35 || (v13 & 0x2000) != 0 )
    {
      if ( (v13 & 0x2000) != 0 )
      {
LABEL_53:
        EventWrite(*((_QWORD *)v2 + 2), *((PCEVENT_DESCRIPTOR *)v2 + v5 + 4135), v34, v12);
LABEL_54:
        if ( v10 != nullptr )
          operator delete(v10, 0x8D0u);
        return;
      }
    }
    else
    {
      EventWrite(*((_QWORD *)v2 + 2), EventDescriptor, v34, v12);
      v2 = g_VmlEtwTrace;
    }
    if ( (v13 & 0x1000) == 0 || *(_BYTE *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v14) + 2608LL) == 0 )
      goto LABEL_54;
    goto LABEL_53;
  }
}

// ==================== 0x18001aef4: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason != 0 )
  {
    if ( fdwReason == 1 )
      ORStart(hinstDLL);
  }
  else
  {
    hinstDLL = (HINSTANCE)TlsIndex_0;
    if ( TlsIndex_0 != -1 )
    {
      TlsFree(TlsIndex_0);
      TlsIndex_0 = 0xFFFFFFFF;
    }
  }
  return Vml::VmDllModule<DllModule>::DllMain(
           (Vml::VmDllModule<DllModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
}

// ==================== 0x18001af50: RtlpImageNtHeader ====================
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

// ==================== 0x18001afac: wil_QueryFeatureState ====================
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

// ==================== 0x18001b118: wil_RtlStagingConfig_RecordFeatureUsage ====================
__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, unsigned __int16 a2, int a3)
{
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+24h] [rbp-14h]

  v6 = a1;
  v7 = a2;
  if ( a3 != 0 )
    HIWORD(v7) |= 1u;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage != 0 )
    return ((__int64 (__fastcall *)(int *))ProcAddress)(&v6);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlNotifyFeatureUsage");
  g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((__int64 (__fastcall *)(int *))ProcAddress)(&v6);
  else
    return 3221225785LL;
}

// ==================== 0x18001b1c4: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x18001b26c: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x18001bab0: <lambda_4611ceecc108e945812a9bf634c4bbda>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_4611ceecc108e945812a9bf634c4bbda>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( __std_init_once_begin_initialize(
         &`ComputeLib::Diagnostics::TraceProvider::Instance'::`2'::wrapper,
         1u,
         &fPending,
         &Context)
    && fPending == 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  }
}

// ==================== 0x1800245b4: <lambda_f25c37099038263181b5186a3fa41b37>::~<lambda_f25c37099038263181b5186a3fa41b37>(void) ====================
void __fastcall <lambda_f25c37099038263181b5186a3fa41b37>::~<lambda_f25c37099038263181b5186a3fa41b37>(
        <lambda_f25c37099038263181b5186a3fa41b37> *this)
{
  volatile signed __int32 *v1; // rbx

  v1 = *((volatile signed __int32 **)this + 2);
  if ( v1 != nullptr && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
    if ( _InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
  }
}

// ==================== 0x180025028: <lambda_2fa3e3d11fb97352afa77a4a13bfb543>::operator()(void) ====================
// Hidden C++ exception states: #wind=4
void __fastcall <lambda_2fa3e3d11fb97352afa77a4a13bfb543>::operator()(Concurrency::details::_TaskProcHandle **a1)
{
  Concurrency::details::_TaskProcHandle *v1; // rbx
  LPVOID v2; // rcx
  bool v3; // si
  __int64 v4; // rdx
  volatile signed __int32 *v5; // rbx
  Concurrency::details::_Task_impl_base *v6; // rbx
  const std::exception_ptr *v7; // rax
  volatile signed __int32 *v8; // rbx
  LPVOID ppv; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v10[2]; // [rsp+28h] [rbp-90h] BYREF
  _QWORD v11[9]; // [rsp+38h] [rbp-80h] BYREF
  __m128i v12; // [rsp+80h] [rbp-38h]
  __int128 v13; // [rsp+90h] [rbp-28h] BYREF

  v13 = 0;
  v1 = *a1;
  (*(void (__fastcall **)(Concurrency::details::_TaskProcHandle *, __int128 *))(*(_QWORD *)*a1 + 16LL))(*a1, &v13);
  ppv = nullptr;
  if ( CoGetObjectContext(&GUID_000001da_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v2 = ppv;
  }
  else
  {
    v2 = nullptr;
    ppv = nullptr;
  }
  v3 = v2 == *((LPVOID *)v1 + 2);
  if ( (unsigned __int64)v2 >= 2 )
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v2 + 16LL))(v2);
  if ( v3 )
  {
    Concurrency::details::_Task_impl_base::_ScheduleTask(
      (Concurrency::details::_Task_impl_base *)v13,
      v1,
      (enum Concurrency::details::_TaskInliningMode)-1);
  }
  else
  {
    v11[8] = v1;
    v4 = *((_QWORD *)&v13 + 1);
    if ( *((_QWORD *)&v13 + 1) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL));
      v4 = *((_QWORD *)&v13 + 1);
    }
    try
    {
      v11[0] = &std::_Func_impl_no_alloc<<lambda_f25c37099038263181b5186a3fa41b37>,void,>::`vftable';
      v11[1] = v1;
      v11[2] = v13;
      v11[3] = v4;
      v12 = 0;
      v11[7] = v11;
      Concurrency::details::_ContextCallback::_CallInContext((char *)v1 + 16, v11);
    }
    catch ( ... )
    {
      v6 = (Concurrency::details::_Task_impl_base *)v13;
      v7 = (const std::exception_ptr *)std::current_exception((std::shared_ptr<_EXCEPTION_RECORD const> *)v10);
      Concurrency::details::_Task_impl_base::_CancelWithException(v6, v7);
      v8 = (volatile signed __int32 *)v10[1];
      if ( v10[1] != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v10[1] + 8LL), 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v8)(v8);
        if ( _InterlockedExchangeAdd(v8 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 8LL))(v8);
      }
    }
  }
  v5 = *((volatile signed __int32 **)&v13 + 1);
  if ( *((_QWORD *)&v13 + 1) != 0
    && _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v13 + 1) + 8LL), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
    if ( _InterlockedExchangeAdd(v5 + 3, 0xFFFFFFFF) == 1 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8LL))(v5);
  }
}

// ==================== 0x1800257c0: CacheFiles(CiCacheState *) ====================
void __fastcall CacheFiles(struct CiCacheState *a1)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rdx
  __int32 v4; // eax
  volatile __int64 *v5; // rcx

  while ( *((_BYTE *)a1 + 108) == 0 )
  {
    v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 11, 1u);
    if ( v2 >= (__int64)(*((_QWORD *)a1 + 8) - *((_QWORD *)a1 + 7)) >> 5 )
      break;
    v3 = *((_QWORD *)a1 + 7) + 32 * v2;
    if ( *(_QWORD *)(v3 + 24) > 7u )
      v3 = *(_QWORD *)v3;
    v4 = CacheFile(a1, (const unsigned __int16 *)v3);
    v5 = (volatile __int64 *)((char *)a1 + 96);
    if ( v4 < 0 )
    {
      _InterlockedExchange((volatile __int32 *)a1 + 26, v4);
      *((_BYTE *)a1 + 108) = 1;
      _InterlockedExchange64(v5, (__int64)(*((_QWORD *)a1 + 8) - *((_QWORD *)a1 + 7)) >> 5);
      WakeByAddressAll((PVOID)v5);
      return;
    }
    _InterlockedIncrement64(v5);
    WakeByAddressAll((PVOID)v5);
  }
}

// ==================== 0x180025864: EnableUSN(ushort const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall EnableUSN(const unsigned __int16 *a1)
{
  const char *v1; // r9
  const char *v2; // r9
  __int64 v3; // rax
  unsigned __int64 v4; // rax
  char *FileW; // rbx
  const char *v6; // r9
  DWORD LastError; // eax
  const char *v8; // r9
  unsigned int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  char *v11; // [rsp+48h] [rbp-B8h]
  __int128 InBuffer; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD OutBuffer[6]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+90h] [rbp-70h]
  WCHAR szVolumeName[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR szVolumePathName[264]; // [rsp+2B0h] [rbp+1B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+3D8h]

  if ( !GetVolumePathNameW(a1, szVolumePathName, 0x104u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x109,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\cicache.cpp",
      v1);
  if ( !GetVolumeNameForVolumeMountPointW(szVolumePathName, szVolumeName, 0x104u) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x10C,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\cicache.cpp",
      v2);
  if ( szVolumeName[0] != 0 )
  {
    v3 = -1;
    do
      ++v3;
    while ( szVolumeName[v3] != 0 );
    v4 = 2 * v3 - 2;
    if ( v4 >= 0x208 )
      _report_rangecheckfailure();
    *(WCHAR *)((char *)szVolumeName + v4) = 0;
  }
  FileW = (char *)CreateFileW(szVolumeName, 0xC0000000, 3u, nullptr, 3u, 0, nullptr);
  v11 = FileW;
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x11D,
      (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\cicache.cpp",
      v6);
  BytesReturned = 0;
  memset(OutBuffer, 0, sizeof(OutBuffer));
  v14 = 0;
  if ( !DeviceIoControl(FileW, 0x900F4u, nullptr, 0, OutBuffer, 0x38u, &BytesReturned, nullptr) )
  {
    LastError = GetLastError();
    if ( LastError != 1179 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x133,
        (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\cicache.cpp",
        (const char *)LastError,
        dwCreationDisposition);
    InBuffer = 0;
    if ( !DeviceIoControl(FileW, 0x900E7u, &InBuffer, 0x10u, nullptr, 0, &BytesReturned, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x140,
        (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\cicache.cpp",
        v8);
  }
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
}

// ==================== 0x180026384: SetCatalogHints(ushort const *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall SetCatalogHints(PCWSTR pszPathIn)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rax
  DWORD FileAttributesW; // ebx
  DWORD LastError; // eax
  _BYTE *v5; // rax
  const char *v6; // r9
  char *v7; // rax
  char v8; // bl
  void **v9; // rax
  void **Src; // rax
  char *v11; // rdi
  char *i; // rbx
  const WCHAR *v13; // rcx
  unsigned int v14; // eax
  const char *v15; // rdx
  unsigned int v16; // [rsp+20h] [rbp-49h]
  void *v17[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v18; // [rsp+70h] [rbp+7h]
  unsigned __int64 v19; // [rsp+78h] [rbp+Fh]
  char *v20[6]; // [rsp+80h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v2 = Vml::CombineFilePath(
         (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
         pszPathIn,
         L"Windows\\WinSxS");
  if ( *((_QWORD *)v2 + 3) > 7u )
    v2 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v2;
  FileAttributesW = GetFileAttributesW((LPCWSTR)v2);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
  if ( FileAttributesW == -1 )
  {
    LastError = GetLastError();
    if ( LastError - 2 > 1 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x179,
        (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\cicache.cpp",
        (const char *)LastError,
        v16);
  }
  else
  {
    v5 = memchr_0("$CI.CATALOGHINT", 0, 0x10u);
    if ( v5 == nullptr || v5 - "$CI.CATALOGHINT" == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC9,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\stl.h",
        v6);
    v7 = (char *)Vml::CombineFilePath(
                   (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20,
                   pszPathIn,
                   L"Windows\\System32\\ntdll.dll");
    v8 = HasExtendedAttribute(v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
    if ( v8 == 0 )
    {
      Vml::CombineFilePath(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17,
        pszPathIn,
        L"Windows");
      v9 = v17;
      if ( v19 > 7 )
        v9 = (void **)v17[0];
      if ( *(_WORD *)v9 != 92 )
      {
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v18) < 4 )
          std::_Xlen_string();
        Src = v17;
        if ( v19 > 7 )
          Src = (void **)v17[0];
        std::wstring::wstring(v20, 4, Src, v18);
        std::wstring::operator=(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v20);
      }
      v20[5] = (char *)L"Windows\\System32\\catroot\\{F750E6C3-38EE-11D1-85E5-00C04FC295EE}";
      v20[4] = (char *)L"cat";
      FindFiles(
        (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v20,
        pszPathIn,
        0);
      v11 = v20[1];
      for ( i = v20[0]; i != v11; i += 32 )
      {
        v13 = (const WCHAR *)i;
        if ( *((_QWORD *)i + 3) > 7u )
          v13 = *(const WCHAR **)i;
        v14 = CiSetHintsForPackageCatalog2(v13);
        if ( v14 != -1073741766 && v14 != 0 )
        {
          v15 = i;
          if ( *((_QWORD *)i + 3) > 7u )
            v15 = *(const char **)i;
          wil::details::in1diag3::Log_NtStatusMsg(
            retaddr,
            (void *)0x197,
            (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\cicache.cpp",
            (const char *)v14,
            (int)"%ws",
            v15);
        }
      }
      std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v20);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
    }
  }
}

// ==================== 0x180028d38: ContainerCiCacheStart ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall ContainerCiCacheStart(PCWSTR pszPathIn, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  int v9; // eax
  _QWORD *Files; // rdi
  const char *v11; // r9
  DWORD dwNumberOfProcessors; // edi
  DWORD i; // r14d
  std::vector<class std::future<void>, class std::allocator<class std::future<void>>> *v14; // rsi
  void *v15; // rbx
  struct std::_Task_async_state<void> *v16; // rax
  struct std::_Task_async_state<void> *v17; // rcx
  signed __int32 v18; // eax
  __int64 v19; // rbx
  __int64 v20; // rdx
  struct std::_Task_async_state<void> *v21; // rcx
  void (__fastcall ***v22)(_QWORD, struct std::_Task_async_state<void> *); // r8
  __int64 result; // rax
  int v24; // [rsp+20h] [rbp-188h]
  struct std::_Task_async_state<void> *v25; // [rsp+30h] [rbp-178h] BYREF
  char v26; // [rsp+38h] [rbp-170h]
  __m128i v27; // [rsp+40h] [rbp-168h]
  __m128i v28; // [rsp+50h] [rbp-158h]
  _QWORD v29[2]; // [rsp+60h] [rbp-148h] BYREF
  __int128 v30; // [rsp+70h] [rbp-138h] BYREF
  __int64 v31; // [rsp+80h] [rbp-128h]
  __int64 v32; // [rsp+88h] [rbp-120h]
  void *v33; // [rsp+90h] [rbp-118h]
  struct _UNICODE_STRING *p_UnicodeString; // [rsp+98h] [rbp-110h]
  char v35; // [rsp+A0h] [rbp-108h]
  __m128i v36; // [rsp+B0h] [rbp-F8h]
  __m128i v37; // [rsp+C0h] [rbp-E8h]
  _BYTE v38[24]; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE v39[32]; // [rsp+E8h] [rbp-C0h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+108h] [rbp-A0h] BYREF
  _QWORD *v41; // [rsp+118h] [rbp-90h]
  __int128 v42; // [rsp+120h] [rbp-88h]
  __int64 v43; // [rsp+130h] [rbp-78h]
  struct _SYSTEM_INFO SystemInfo; // [rsp+138h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  *a3 = 0;
  try
  {
    EnableUSN(pszPathIn);
    SetCatalogHints(pszPathIn);
    v6 = operator new(0x70u);
    memset_0(v6, 0, 0x70u);
    v6[3] = 7;
    v6[5] = 0;
    v6[6] = 0;
    v7 = v6 + 7;
    v6[7] = 0;
    v6[8] = 0;
    v6[9] = 0;
    v6[10] = 0;
    v6[11] = 0;
    v6[12] = 0;
    *((_DWORD *)v6 + 26) = 0;
    *((_BYTE *)v6 + 108) = 0;
    v41 = v6;
    v8 = Vml::CombineFilePath(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39,
           pszPathIn,
           L"Windows\\System32\\catroot\\{F750E6C3-38EE-11D1-85E5-00C04FC295EE}");
    if ( *((_QWORD *)v8 + 3) > 7u )
      v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v8;
    UnicodeString = 0;
    v9 = RtlDosPathNameToNtPathName_U_WithStatus(v8, &UnicodeString, 0, 0);
    if ( v9 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(
        retaddr,
        (void *)0x29E,
        (unsigned int)"onecore\\vm\\common\\vml\\VmPath.h",
        (const char *)(unsigned int)v9,
        v24);
    p_UnicodeString = &UnicodeString;
    v35 = 1;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v30,
      UnicodeString.Buffer,
      (unsigned __int64)UnicodeString.Length >> 1);
    RtlFreeUnicodeString(&UnicodeString);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v30);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v30);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v39);
    v27.m128i_i64[0] = 5;
    v27.m128i_i64[1] = (__int64)off_180050120;
    v28.m128i_i64[0] = 5;
    v28.m128i_i64[1] = (__int64)off_180050148;
    v36 = v27;
    v37 = v28;
    Files = (_QWORD *)FindFiles(
                        (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v38,
                        pszPathIn,
                        1);
    if ( v7 != Files )
    {
      std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(v6 + 7));
      *v7 = *Files;
      v6[8] = Files[1];
      v6[9] = Files[2];
      *Files = 0;
      Files[1] = 0;
      Files[2] = 0;
    }
    std::vector<std::wstring>::_Tidy((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v38);
    memset(&SystemInfo, 0, sizeof(SystemInfo));
    GetSystemInfo(&SystemInfo);
    dwNumberOfProcessors = SystemInfo.dwNumberOfProcessors;
    if ( SystemInfo.dwNumberOfProcessors >= 4 )
    {
      dwNumberOfProcessors = 4;
    }
    else if ( SystemInfo.dwNumberOfProcessors <= 1 )
    {
      dwNumberOfProcessors = 1;
    }
    for ( i = 0; i < dwNumberOfProcessors; ++i )
    {
      v14 = (std::vector<class std::future<void>, class std::allocator<class std::future<void>>> *)(v6 + 4);
      v42 = 0;
      v43 = 0;
      v29[0] = v6;
      v29[1] = CacheFiles;
      v15 = operator new(0xF0u);
      v33 = v15;
      memset_0(v15, 0, 0xF0u);
      v16 = std::_Task_async_state<void>::_Task_async_state<void>(
              (std::_Task_async_state<void> *)v15,
              (std::_Fake_no_copy_callable_adapter<void (&)(struct CiCacheState *), struct CiCacheState *> *)v29);
      v17 = v16;
      *(_QWORD *)&v42 = v16;
      BYTE8(v42) = 0;
      LOBYTE(v43) = 0;
      if ( v16 == nullptr )
        std::_Throw_future_error2((std::future_errc)4);
      v25 = v16;
      v26 = 1;
      _InterlockedIncrement((volatile signed __int32 *)v16 + 2);
      v18 = _InterlockedExchangeAdd((volatile signed __int32 *)v16 + 2, 0xFFFFFFFF);
      v19 = v42;
      if ( v18 == 1 )
      {
        if ( *((_QWORD *)v17 + 19) != 0 )
          (***((void (__fastcall ****)(_QWORD, _QWORD))v17 + 19))(*((_QWORD *)v17 + 19), v42);
        else
          (**(void (__fastcall ***)(_QWORD, __int64))v42)(v42, 1);
      }
      v20 = *((_QWORD *)v14 + 1);
      if ( v20 == *((_QWORD *)v14 + 2) )
      {
        std::vector<std::future<void>>::_Emplace_reallocate<std::future<void>>(
          v14,
          (struct std::future<void> *const)v20,
          (struct std::future<void> *)&v25);
        v21 = v25;
      }
      else
      {
        v21 = nullptr;
        v25 = nullptr;
        *(_QWORD *)v20 = v19;
        *(_BYTE *)(v20 + 8) = 1;
        *((_QWORD *)v14 + 1) += 16LL;
      }
      if ( v21 != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 2, 0xFFFFFFFF) == 1 )
      {
        v22 = *((void (__fastcall ****)(_QWORD, struct std::_Task_async_state<void> *))v25 + 19);
        if ( v22 != nullptr )
          (**v22)(*((_QWORD *)v25 + 19), v25);
        else
          (**(void (__fastcall ***)(struct std::_Task_async_state<void> *, __int64))v25)(v25, 1);
      }
      v6 = v41;
    }
    *a2 = (__int64)(v6[8] - v6[7]) >> 5;
    *a3 = v6;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1C7,
                           (unsigned int)"onecore\\vm\\compute\\dll\\lib\\storage\\cicache.cpp",
                           v11);
  }
  return result;
}

// ==================== 0x1800293c4: LayerHasHiveIntegratedLayout(ushort const *) ====================
// Hidden C++ exception states: #wind=2
char __fastcall LayerHasHiveIntegratedLayout(PCWSTR pszPathIn)
{
  const WCHAR *v1; // rcx
  WCHAR *FileW; // rbx
  const char *v3; // r9
  const char *v5; // r9
  const void *v6; // rdx
  void **v7; // rcx
  bool v8; // di
  unsigned int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  void *Buf1[2]; // [rsp+40h] [rbp-C0h] BYREF
  size_t Size[2]; // [rsp+50h] [rbp-B0h]
  DWORD NumberOfBytesRead; // [rsp+60h] [rbp-A0h] BYREF
  LPCWSTR lpFileName[5]; // [rsp+68h] [rbp-98h] BYREF
  char Buffer[256]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  Vml::CombineFilePath(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
    pszPathIn,
    L"layout");
  v1 = (const WCHAR *)lpFileName;
  if ( lpFileName[3] > (LPCWSTR)7 )
    v1 = lpFileName[0];
  FileW = (WCHAR *)CreateFileW(v1, 0x80000000, 1u, nullptr, 3u, 0, nullptr);
  lpFileName[4] = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    NumberOfBytesRead = 0;
    if ( !ReadFile(FileW, Buffer, 0x100u, &NumberOfBytesRead, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x92,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\layerutilities.cpp",
        v5);
    *(_OWORD *)Buf1 = 0;
    *(__m128i *)Size = 0;
    std::string::_Construct<1,char const *>(
      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Buf1,
      Buffer,
      NumberOfBytesRead);
    v6 = &Buf2;
    if ( (unsigned __int64)qword_180069F68 > 0xF )
      v6 = (const void *)Buf2;
    v7 = Buf1;
    if ( Size[1] > 0xF )
      v7 = (void **)Buf1[0];
    v8 = Size[0] != qword_180069F60 || memcmp_0(v7, v6, Size[0]) != 0;
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)Buf1);
    if ( v8 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x96,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\layerutilities.cpp",
        (const char *)0xC0370112LL,
        dwCreationDisposition);
    CloseHandle(FileW);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
    return 1;
  }
  else
  {
    if ( GetLastError() != 2 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x8C,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\layerutilities.cpp",
        v3);
    if ( (unsigned __int64)FileW - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
    return 0;
  }
}

// ==================== 0x180029920: <lambda_c79bbec46348da9366b3cfee12cf15ba>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_c79bbec46348da9366b3cfee12cf15ba>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( __std_init_once_begin_initialize(
         &`ComputeService::Diagnostics::TraceProvider::Instance'::`2'::wrapper,
         1u,
         &fPending,
         &Context)
    && fPending == 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  }
}

// ==================== 0x180029b14: GetVhdVolumePath(void *) ====================
// Hidden C++ exception states: #wind=3
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall GetVhdVolumePath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        HANDLE VirtualDiskHandle,
        unsigned __int16 a3)
{
  WCHAR *v5; // r8
  DWORD VirtualDiskPhysicalPath; // eax
  unsigned __int16 v7; // r8
  PWSTR *v8; // rax
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  unsigned __int16 v11; // r8
  unsigned __int64 v12; // rcx
  PWSTR *v13; // rax
  WCHAR *v14; // rdx
  const WCHAR *v15; // rcx
  unsigned __int16 v16; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // rax
  __int64 v18; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v19; // rax
  unsigned __int64 v20; // rcx
  PWSTR *v21; // rax
  const WCHAR *v22; // rcx
  char *FileW; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *DiskVolumePath; // rax
  unsigned int dwCreationDisposition; // [rsp+20h] [rbp-49h]
  _BYTE v27[32]; // [rsp+50h] [rbp-19h] BYREF
  PWSTR DiskPath[2]; // [rsp+70h] [rbp+7h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp+17h]
  unsigned __int64 v30; // [rsp+88h] [rbp+1Fh]
  ULONG DiskPathSizeInBytes; // [rsp+90h] [rbp+27h] BYREF
  char *v32; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)DiskPath,
    0x104u,
    a3);
  DiskPathSizeInBytes = 520;
  v5 = (WCHAR *)DiskPath;
  if ( v30 > 7 )
    v5 = DiskPath[0];
  VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(VirtualDiskHandle, &DiskPathSizeInBytes, v5);
  if ( VirtualDiskPhysicalPath != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1BD,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\vhdutilities.cpp",
      (const char *)VirtualDiskPhysicalPath,
      dwCreationDisposition);
  v8 = DiskPath;
  if ( v30 > 7 )
    v8 = (PWSTR *)DiskPath[0];
  v9 = -1;
  v10 = -1;
  do
    ++v10;
  while ( *((_WORD *)v8 + v10) != 0 );
  std::wstring::resize(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)DiskPath,
    v10,
    v7);
  v12 = v29;
  if ( v29 >= v30 )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(DiskPath);
  }
  else
  {
    ++v29;
    v13 = DiskPath;
    if ( v30 > 7 )
      v13 = (PWSTR *)DiskPath[0];
    *(_DWORD *)((char *)v13 + 2 * v12) = 92;
  }
  std::wstring::wstring(a1, 0x104u, v11);
  v14 = (WCHAR *)a1;
  if ( *((_QWORD *)a1 + 3) > 7u )
    v14 = *(WCHAR **)a1;
  v15 = (const WCHAR *)DiskPath;
  if ( v30 > 7 )
    v15 = DiskPath[0];
  if ( GetVolumeNameForVolumeMountPointW(v15, v14, 0x104u) )
  {
    v17 = a1;
    if ( *((_QWORD *)a1 + 3) > 7u )
      v17 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
    do
      ++v9;
    while ( *((_WORD *)v17 + v9) != 0 );
    std::wstring::resize(a1, v9, v16);
    if ( *((_QWORD *)a1 + 3) > 7u )
      wil::details::in1diag3::FailFast_IfMsg(
        retaddr,
        (void *)0x1C7,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\vhdutilities.cpp",
        (const char *)(*(_WORD *)(*(_QWORD *)a1 + 2LL * *((_QWORD *)a1 + 2) - 2) != 92),
        (void *)"%ls",
        *(const char **)a1);
    else
      wil::details::in1diag3::FailFast_IfMsg(
        retaddr,
        (void *)0x1C7,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\vhdutilities.cpp",
        (const char *)(*((_WORD *)a1 + *((_QWORD *)a1 + 2) - 1) != 92),
        (void *)"%ls",
        (const char *)a1);
    v18 = *((_QWORD *)a1 + 2) - 1LL;
    v19 = a1;
    if ( *((_QWORD *)a1 + 3) > 7u )
      v19 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
    *((_QWORD *)a1 + 2) = v18;
    *((_WORD *)v19 + v18) = 0;
  }
  else
  {
    v20 = v29 - 1;
    v21 = DiskPath;
    if ( v30 > 7 )
      v21 = (PWSTR *)DiskPath[0];
    --v29;
    *((_WORD *)v21 + v20) = 0;
    v22 = (const WCHAR *)DiskPath;
    if ( v30 > 7 )
      v22 = DiskPath[0];
    FileW = (char *)CreateFileW(v22, 0xC0000000, 3u, nullptr, 3u, 0x20000080u, nullptr);
    v32 = FileW;
    DiskVolumePath = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GetDiskVolumePath((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    std::wstring::operator=(a1, DiskVolumePath);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)DiskPath);
  return a1;
}

// ==================== 0x180029dac: MountVhd(void *,_ATTACH_VIRTUAL_DISK_FLAG,ushort) ====================
// Hidden C++ exception states: #wind=3
void __fastcall MountVhd(void *a1, _ATTACH_VIRTUAL_DISK_FLAG a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  const char *v5; // r9
  DWORD VirtualDiskPhysicalPath; // eax
  char *FileW; // rbx
  const char *v8; // r9
  unsigned int dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  HANDLE hDevice; // [rsp+40h] [rbp-C0h] BYREF
  ULONG DiskPathSizeInBytes; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  _QWORD InBuffer[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v15; // [rsp+78h] [rbp-88h]
  __int128 v16; // [rsp+88h] [rbp-78h]
  __int64 v17; // [rsp+98h] [rbp-68h]
  char *v18; // [rsp+A0h] [rbp-60h]
  WCHAR DiskPath[264]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  hDevice = a1;
  v12 = 0;
  v13 = 0;
  Vml::TemporaryPrivilege::TemporaryPrivilege((Vml::TemporaryPrivilege *)&v12, 28);
  InBuffer[1] = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  LODWORD(InBuffer[0]) = 1;
  HIDWORD(InBuffer[0]) = a2;
  WORD3(v15) = 4;
  if ( !DeviceIoControl(hDevice, 0x2D191Cu, InBuffer, 0x38u, nullptr, 0, nullptr, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x12E,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\vhdutilities.cpp",
      v5);
  Vml::TemporaryPrivilege::~TemporaryPrivilege((const _LUID *)&v12, v3, v4, v5);
  if ( (a2 & 0x40) == 0 )
  {
    *(_QWORD *)&v12 = &hDevice;
    BYTE8(v12) = 1;
    DiskPathSizeInBytes = 520;
    VirtualDiskPhysicalPath = GetVirtualDiskPhysicalPath(hDevice, &DiskPathSizeInBytes, DiskPath);
    if ( VirtualDiskPhysicalPath != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x13C,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\vhdutilities.cpp",
        (const char *)VirtualDiskPhysicalPath,
        dwCreationDisposition);
    FileW = (char *)CreateFileW(DiskPath, 0xC0000000, 3u, nullptr, 3u, 0x20000080u, nullptr);
    v18 = FileW;
    if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x147,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\vhdutilities.cpp",
        v8);
    ForceOnlineHardDisk(FileW);
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
  }
}

// ==================== 0x180029f8c: OpenDisk(ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall OpenDisk(_QWORD *a1, const WCHAR *a2)
{
  HANDLE FileW; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a1 = 0;
  FileW = CreateFileW(a2, 0xC0000000, 3u, nullptr, 3u, 0x20000080u, nullptr);
  *a1 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1FC,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\vhdutilities.cpp",
      v4);
  return a1;
}

// ==================== 0x18002a180: <lambda_c8334c6022bafa2a3703e1e484f16d00>::<lambda_invoker_cdecl> ====================
__int64 __fastcall <lambda_c8334c6022bafa2a3703e1e484f16d00>::<lambda_invoker_cdecl>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  return <lambda_c8334c6022bafa2a3703e1e484f16d00>::operator()(a1, (unsigned int)a1, a3, a3);
}

// ==================== 0x18002a434: <lambda_17472bd136ea03671b27f91db5c17e0e>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_17472bd136ea03671b27f91db5c17e0e>::operator()(__int64 a1)
{
  void **v2; // r12
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *DiskVolumePath; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  HKEY v5; // rdx
  const unsigned __int16 *v6; // r8
  DWORD v7; // esi
  DWORD v8; // r14d
  DWORD v9; // r15d
  bool v10; // al
  __int64 v11; // rdi
  const char *v12; // r9
  int v13; // edx
  unsigned int v14; // eax
  REGSAM samDesired; // [rsp+20h] [rbp-40h]
  DWORD dwMilliseconds; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey[4]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v2 = *(void ***)(a1 + 8);
  DiskVolumePath = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)TryGetDiskVolumePath(hKey, *v2);
  v4 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
  std::wstring::operator=(
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1,
    DiskVolumePath);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)hKey);
  if ( *((_QWORD *)v4 + 2) == 0 )
  {
    v7 = 0;
    v8 = 10000;
    v9 = 60000;
    hKey[1] = nullptr;
    hKey[0] = (HKEY)&ComputeService::ComputeSystemSettingsStore::`vftable';
    if ( ComputeService::MachineLocalSettingsStore::OpenImpl(
           (ComputeService::MachineLocalSettingsStore *)hKey,
           v5,
           v6,
           nullptr,
           0x20019u) )
    {
      dwMilliseconds = 0;
      if ( ComputeService::MachineLocalSettingsStore::QueryValue(
             (ComputeService::MachineLocalSettingsStore *)hKey,
             L"VolumeArrivalForceOnlineInterval",
             &dwMilliseconds) )
      {
        v8 = dwMilliseconds;
      }
      if ( ComputeService::MachineLocalSettingsStore::QueryValue(
             (ComputeService::MachineLocalSettingsStore *)hKey,
             L"VolumeArrivalTimeout",
             &dwMilliseconds) )
      {
        v9 = dwMilliseconds;
      }
      v10 = v9 < v8;
    }
    else
    {
      v10 = false;
    }
    if ( v10 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x182,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        (const char *)0x80070057LL,
        samDesired);
    v11 = *(_QWORD *)(a1 + 16);
    while ( 1 )
    {
      ForceOnlineHardDisk(*v2);
      if ( (unsigned int)Vml::VmSlimEvent::Wait((PSRWLOCK)v11, v8) != 0 )
        break;
      v7 += v8;
      if ( v7 >= v9 )
      {
        if ( *((_QWORD *)v4 + 2) == 0 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x1AF,
            (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
            (const char *)0x5B4,
            samDesired);
        goto LABEL_17;
      }
    }
    v12 = (const char *)*(unsigned int *)(v11 + 32);
    if ( (int)v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x19F,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        v12,
        samDesired);
    std::wstring::operator=(
      v4,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v11 + 48));
    if ( *((_QWORD *)v4 + 2) == 0 )
    {
      v14 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v13);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1A3,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        (const char *)v14,
        samDesired);
    }
LABEL_17:
    if ( hKey[1] != nullptr )
      RegCloseKey(hKey[1]);
  }
}

// ==================== 0x18002a61c: <lambda_4dbcd3e8a5de80570ef2072fb92168cb>::operator() ====================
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

// ==================== 0x18002a89c: <lambda_c8334c6022bafa2a3703e1e484f16d00>::operator() ====================
char __fastcall <lambda_c8334c6022bafa2a3703e1e484f16d00>::operator()(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rdi
  signed int v5; // r8d
  __int64 v6; // rbx
  RTL_CONDITION_VARIABLE *v7; // rcx
  bool v8; // zf
  const struct _tlgProvider_t *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v12; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v13; // [rsp+58h] [rbp-20h]
  int v14; // [rsp+60h] [rbp-18h]
  int v15; // [rsp+64h] [rbp-14h]

  v4 = (int)a2;
  if ( a2 > 4 )
  {
    if ( a2 == 11 )
    {
      if ( *(_BYTE *)a4 != 0 )
      {
        v5 = 0;
      }
      else
      {
        v5 = *(_DWORD *)(a4 + 4);
        if ( v5 > 0 )
          v5 = (unsigned __int16)v5 | 0x80070000;
      }
      v6 = *(_QWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 2888LL);
      *(_DWORD *)v6 = v5;
      if ( *(_BYTE *)a4 == 0 && *(_DWORD *)(a4 + 4) == 0 )
        *(_DWORD *)v6 = -2147467259;
      AcquireSRWLockExclusive((PSRWLOCK)(v6 + 8));
      *(_DWORD *)(v6 + 16) = GetCurrentThreadId();
      v7 = (RTL_CONDITION_VARIABLE *)(v6 + 24);
      v8 = *(_DWORD *)(v6 + 32) == 0;
      *(_DWORD *)(v6 + 36) = 1;
      if ( v8 )
        WakeAllConditionVariable(v7);
      else
        WakeConditionVariable(v7);
      *(_DWORD *)(v6 + 16) = 0;
      ReleaseSRWLockExclusive((PSRWLOCK)(v6 + 8));
    }
    else if ( a2 - 14 < 2 )
    {
      return 1;
    }
    v9 = ComputeService::Diagnostics::TraceProvider::Provider();
    if ( *(_DWORD *)v9 > 5u
      && (*((_BYTE *)v9 + 16) & 0x40) != 0
      && (*((_QWORD *)v9 + 3) & 0x40LL) == *((_QWORD *)v9 + 3) )
    {
      v15 = 0;
      v11 = v4;
      v13 = &v11;
      v14 = 8;
      tlgWriteTransfer_EventWriteTransfer((int)v9, (int)&dword_18005D0C4, 0, 0, 3u, &v12);
    }
  }
  return 1;
}

// ==================== 0x18002aa98: ExpandPartition(void *) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ExpandPartition(HANDLE hDevice)
{
  unsigned __int64 v2; // rdi
  DWORD LastError; // eax
  unsigned __int64 v4; // rdx
  const struct std::_Value_init_tag *v5; // r8
  const char *v6; // r9
  const char *v7; // r9
  void *v9; // rbx
  const char *v10; // r9
  _BYTE *v11; // rcx
  int v12; // edx
  __int64 v13; // r8
  _BYTE *v14; // r9
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // r8
  wil::details::in1diag3 *v20; // rcx
  BOOL v21; // eax
  const char *v22; // r9
  _BYTE *v23; // rax
  unsigned int lpOutBuffer; // [rsp+20h] [rbp-E0h]
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  DWORD lpBytesReturned[3]; // [rsp+44h] [rbp-BCh] BYREF
  char *v27; // [rsp+50h] [rbp-B0h]
  LPVOID v28[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v29; // [rsp+68h] [rbp-98h]
  _BYTE OutBuffer[336]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  BytesReturned = 0;
  *(__m128i *)v28 = 0;
  v2 = 0;
  v29 = 0;
  memset_0(OutBuffer, 0, sizeof(OutBuffer));
  if ( DeviceIoControl(hDevice, 0x70050u, nullptr, 0, OutBuffer, 0x150u, &BytesReturned, nullptr) )
  {
    v11 = OutBuffer;
    v9 = v28[0];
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
          v7);
      return *(_QWORD *)&lpBytesReturned[1];
    }
    if ( LastError != 122 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2B9,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        v6);
    std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
      (std::vector<unsigned char, class std::allocator<unsigned char>> *)v28,
      v4,
      v5);
    v9 = v28[0];
    if ( !DeviceIoControl(
            hDevice,
            0x70050u,
            nullptr,
            0,
            v28[0],
            LODWORD(v28[1]) - LODWORD(v28[0]),
            &BytesReturned,
            nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        v10);
    v11 = v9;
    v2 = v29;
  }
  if ( *(_DWORD *)v11 != 1 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2D5,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      (const char *)0x57,
      lpOutBuffer);
  v12 = *((_DWORD *)v11 + 1) - 1;
  if ( v12 < 0 )
    goto LABEL_37;
  while ( 1 )
  {
    v13 = 144LL * v12;
    if ( *(_QWORD *)&v11[v13 + 80] == 0x4433B9E5EBD0A0A2LL && *(_QWORD *)&v11[v13 + 88] == 0xC79926B7B668C087uLL )
      break;
    if ( --v12 < 0 )
      goto LABEL_37;
  }
  v14 = &v11[v13 + 48];
  if ( v14 == nullptr )
LABEL_37:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2E4,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      (const char *)0x57,
      lpOutBuffer);
  v15 = *((_QWORD *)v14 + 1);
  v16 = *((_QWORD *)v14 + 2);
  v17 = v15 + v16;
  if ( v15 < 0 )
  {
    if ( v16 < 0 && v17 > v15 )
      goto LABEL_38;
  }
  else if ( v16 >= 0 && v17 < v15 )
  {
    goto LABEL_38;
  }
  v18 = *((_QWORD *)v11 + 3);
  v19 = *((_QWORD *)v11 + 4);
  v20 = (wil::details::in1diag3 *)(v18 + v19);
  if ( v18 < 0 )
    goto LABEL_31;
  if ( v19 >= 0 && (__int64)v20 < v18 )
LABEL_38:
    SafeIntInternal::SafeIntExceptionHandler<SafeIntException>::SafeIntOnOverflow();
  while ( 1 )
  {
    if ( v17 < (__int64)v20 )
    {
      lpBytesReturned[2] = 0;
      lpBytesReturned[1] = *((_DWORD *)v14 + 6);
      v27 = (char *)v20 - v17;
      v16 += (__int64)v20 - v17;
      v21 = DeviceIoControl(hDevice, 0x7C0D0u, &lpBytesReturned[1], 0x10u, nullptr, 0, &BytesReturned, nullptr);
      v20 = retaddr;
      if ( !v21 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x303,
          (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
          v22);
    }
    if ( v9 == nullptr )
      return v16;
    v2 -= (unsigned __int64)v9;
    v23 = v9;
    if ( v2 < 0x1000 || (v2 += 39LL, v9 = *((void **)v9 - 1), (unsigned __int64)(v23 - (_BYTE *)v9 - 8) <= 0x1F) )
    {
      operator delete(v9, v2);
      return v16;
    }
    v18 = _o__invalid_parameter_noinfo_noreturn(v20);
LABEL_31:
    if ( v19 < 0 && (__int64)v20 > v18 )
      goto LABEL_38;
  }
}

// ==================== 0x18002ae38: ExpandVolume(void *,ushort const *) ====================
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

// ==================== 0x18002b09c: ForceOnlineHardDisk(void *) ====================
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

// ==================== 0x18002b23c: FormatDisk(void *,ushort const *,_GUID) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall FormatDisk(__int64 a1, void *a2, __int64 a3, UUID *a4)
{
  HMODULE Library; // rax
  const char *v8; // r9
  HMODULE v9; // rbx
  const char *v10; // r9
  FARPROC ProcAddress; // r12
  const char *v12; // r9
  const char *v13; // r9
  UUID v14; // xmm1
  const char *v15; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *DiskVolumePath; // rax
  int v17; // esi
  __int64 v18; // r15
  __int128 *v19; // rcx
  signed int Data1; // r14d
  int v21; // edx
  unsigned int v23; // eax
  _QWORD v24[6]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v25; // [rsp+78h] [rbp-88h]
  DWORD BytesReturned[4]; // [rsp+80h] [rbp-80h] BYREF
  UUID Uuid; // [rsp+90h] [rbp-70h] BYREF
  int v28; // [rsp+A0h] [rbp-60h]
  RTL_CONDITION_VARIABLE ConditionVariable; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v30; // [rsp+B0h] [rbp-50h]
  __int128 v31; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-30h]
  __m128i v33; // [rsp+E0h] [rbp-20h]
  UUID v34; // [rsp+F0h] [rbp-10h]
  __int128 InBuffer; // [rsp+100h] [rbp+0h] BYREF
  __int64 v36; // [rsp+110h] [rbp+10h]
  HMODULE v37; // [rsp+118h] [rbp+18h]
  _BYTE OutBuffer[4]; // [rsp+120h] [rbp+20h] BYREF
  int v39; // [rsp+124h] [rbp+24h]
  __m128i v40; // [rsp+128h] [rbp+28h]
  __int64 v41; // [rsp+138h] [rbp+38h]
  __int64 v42; // [rsp+140h] [rbp+40h]
  int v43; // [rsp+150h] [rbp+50h]
  __int64 v44; // [rsp+158h] [rbp+58h]
  __int64 v45; // [rsp+160h] [rbp+60h]
  int v46; // [rsp+168h] [rbp+68h]
  char v47; // [rsp+16Ch] [rbp+6Ch]
  __m128i v48; // [rsp+170h] [rbp+70h]
  int v49; // [rsp+1E0h] [rbp+E0h]
  __int64 v50; // [rsp+1E8h] [rbp+E8h]
  __int64 v51; // [rsp+1F0h] [rbp+F0h]
  int v52; // [rsp+1F8h] [rbp+F8h]
  char v53; // [rsp+1FCh] [rbp+FCh]
  __m128i v54; // [rsp+200h] [rbp+100h]
  __m128i v55; // [rsp+210h] [rbp+110h]
  unsigned __int64 v56; // [rsp+220h] [rbp+120h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  *(_QWORD *)BytesReturned = a1;
  Library = LoadLibraryExW(L"fmifs.dll", nullptr, 0x800u);
  v9 = Library;
  v37 = Library;
  if ( Library == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1DE,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      v8);
  ProcAddress = GetProcAddress(Library, "FormatEx2");
  if ( ProcAddress == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1E1,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      v10);
  InBuffer = 0;
  v36 = 0;
  LODWORD(InBuffer) = 1;
  BytesReturned[0] = 0;
  if ( !DeviceIoControl(a2, 0x7C058u, &InBuffer, 0x18u, nullptr, 0, BytesReturned, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1EF,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      v12);
  memset_0(OutBuffer, 0, 0x150u);
  if ( !DeviceIoControl(a2, 0x70050u, nullptr, 0, OutBuffer, 0x150u, BytesReturned, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1FE,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      v13);
  v31 = 0;
  *(_QWORD *)&v32 = 0;
  *((_QWORD *)&v32 + 1) = 7;
  LOWORD(v31) = 0;
  v34 = 0;
  v33 = v40;
  if ( a4->Data1 != 0u || a4->Data2 != 0u || a4->Data3 != 0u || *(_QWORD *)a4->Data4 != 0 )
  {
    v14 = *a4;
  }
  else
  {
    Uuid = 0;
    UuidCreate(&Uuid);
    v14 = Uuid;
  }
  v34 = v14;
  v39 = 2;
  v43 = 1;
  v44 = 0x100000;
  v45 = 0x8000000;
  v46 = 0;
  v47 = 1;
  v48 = (__m128i)PARTITION_MSFT_RESERVED_GUID;
  v49 = 1;
  v50 = 135266304;
  v51 = v42 - 135266304 + v41;
  v52 = 1;
  v53 = 1;
  v54 = (__m128i)PARTITION_BASIC_DATA_GUID;
  v55 = (__m128i)v14;
  v56 = 0x8000000000000000uLL;
  if ( !DeviceIoControl(a2, 0x7C054u, OutBuffer, 0x150u, nullptr, 0, BytesReturned, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x228,
      (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
      v15);
  DiskVolumePath = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)GetDiskVolumePath((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Uuid);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
    DiskVolumePath);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&Uuid);
  v17 = 0;
  v18 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  while ( 1 )
  {
    Uuid.Data1 = 0x8000FFFF;
    v28 = 0;
    InitializeSRWLock((PSRWLOCK)Uuid.Data4);
    InitializeConditionVariable(&ConditionVariable);
    v30 = 1;
    *(_QWORD *)(v18 + 2888) = &Uuid;
    v24[0] = 0x204500000002LL;
    memset(&v24[2], 0, 32);
    v25 = 0;
    v24[1] = &word_180051D10;
    v19 = &v31;
    if ( *((_QWORD *)&v32 + 1) > 7u )
      v19 = (__int128 *)v31;
    ((void (__fastcall *)(__int128 *, __int64, const wchar_t *, _QWORD *))ProcAddress)(v19, 12, L"NTFS", v24);
    Vml::VmSlimEvent::Wait((PSRWLOCK)Uuid.Data4, 0xFFFFFFFF);
    Data1 = Uuid.Data1;
    *(_QWORD *)(v18 + 2888) = 0;
    if ( Data1 >= 0 )
      break;
    Sleep(0x3E8u);
    if ( ++v17 >= 3 )
    {
      v23 = wil::verify_hresult<long>((wil *)(unsigned int)Data1, v21);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x283,
        (unsigned int)"onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp",
        (const char *)v23,
        (int)<lambda_c8334c6022bafa2a3703e1e484f16d00>::<lambda_invoker_cdecl>);
    }
  }
  *(_OWORD *)a1 = v31;
  *(_OWORD *)(a1 + 16) = v32;
  *(_QWORD *)&v32 = 0;
  *((_QWORD *)&v32 + 1) = 7;
  LOWORD(v31) = 0;
  *(__m128i *)(a1 + 32) = v33;
  *(UUID *)(a1 + 48) = v34;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
  FreeLibrary(v9);
  return a1;
}

// ==================== 0x18002b6e4: GetDiskHandle(ushort const *) ====================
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

// ==================== 0x18002b834: GetDiskVolumePath(void *) ====================
// Hidden C++ exception states: #wind=3
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall GetDiskVolumePath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        __int64 a2)
{
  CONFIGRET v3; // eax
  const struct wil::DiagnosticsInfo *v4; // rdx
  struct wil::details::IFunctor *v5; // r9
  int v6; // edi
  const struct _tlgProvider_t *v7; // rax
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
  v7 = ComputeService::Diagnostics::TraceProvider::Provider();
  if ( *(_DWORD *)v7 > 5u
    && (*((_QWORD *)v7 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v7 + 3) & 0x200000000000LL) == *((_QWORD *)v7 + 3) )
  {
    v23[0] = Frequency[1].QuadPart / 0x3E8uLL;
    v12 = v6;
    v33 = v23;
    v34 = 8;
    v31 = &v12;
    v32 = 4;
    tlgWriteTransfer_EventWriteTransfer((int)v7, (int)&dword_18005D03E, 0, 0, 4u, &v28);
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

// ==================== 0x18002bce0: TryGetDiskVolumePath(void *) ====================
__int64 __fastcall TryGetDiskVolumePath(__int64 a1, __int64 a2)
{
  const struct wil::DiagnosticsInfo *v3; // rdx
  struct wil::details::IFunctor *v4; // r9
  int v5; // edi
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r9
  int v9; // [rsp+40h] [rbp-59h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-51h] BYREF
  _QWORD v11[4]; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v12[3]; // [rsp+70h] [rbp-29h] BYREF
  __int16 v13; // [rsp+88h] [rbp-11h]
  int v14; // [rsp+90h] [rbp-9h] BYREF
  LARGE_INTEGER PerformanceCount[2]; // [rsp+98h] [rbp-1h] BYREF
  LARGE_INTEGER Frequency[2]; // [rsp+A8h] [rbp+Fh] BYREF
  __int64 v17; // [rsp+B8h] [rbp+1Fh] BYREF
  int v18; // [rsp+C0h] [rbp+27h]
  _QWORD v19[2]; // [rsp+C8h] [rbp+2Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]
  __int64 v21; // [rsp+108h] [rbp+6Fh] BYREF

  v21 = a2;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  *(_OWORD *)&PerformanceCount[0].LowPart = 0;
  *(_OWORD *)&Frequency[0].LowPart = 0;
  QueryPerformanceCounter(PerformanceCount);
  v14 = 0;
  v17 = 0;
  v18 = 0;
  v11[3] = a1;
  v11[0] = &v21;
  v11[1] = &v17;
  v11[2] = &v14;
  v12[0] = retaddr;
  v12[1] = "onecore\\vm\\compute\\shared\\storage\\diskutilities.cpp";
  v13 = 168;
  v19[0] = &wil::details::functor_wrapper_void<<lambda_4dbcd3e8a5de80570ef2072fb92168cb>>::`vftable';
  v19[1] = v11;
  v12[2] = 0;
  v5 = wil::details::ResultFromException((wil::details *)v12, v3, (wil::SupportedExceptions)v19, v4);
  QueryPerformanceCounter(&PerformanceCount[1]);
  QueryPerformanceFrequency(Frequency);
  Frequency[1].QuadPart = 1000000
                        * (PerformanceCount[1].QuadPart - PerformanceCount[0].QuadPart)
                        / Frequency[0].QuadPart;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0xC000u) != 0 )
    VmlDebugTrace(0xC000u, L"%s, Time Taken (us) : %llu\n", L"TryGetDiskVolumePath", Frequency[1].QuadPart);
  v6 = ComputeService::Diagnostics::TraceProvider::Provider();
  if ( *(_DWORD *)v6 > 5u
    && (*((_QWORD *)v6 + 2) & 0x200000000000LL) != 0
    && (*((_QWORD *)v6 + 3) & 0x200000000000LL) == *((_QWORD *)v6 + 3) )
  {
    v9 = v5;
    v10 = Frequency[1].QuadPart / 0x3E8uLL;
    v19[0] = HIDWORD(v17);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v6,
      &unk_18005D078,
      (const _GUID *)v6,
      v7,
      (const struct _tlgWrapperByVal<4> *)&v9,
      (const struct _tlgWrapperByVal<8> *)v19,
      (const struct _tlgWrapperByVal<8> *)&v10);
  }
  return a1;
}

// ==================== 0x18002beb0: VolumeArrivalCallback(HCMNOTIFICATION__ *,void *,_CM_NOTIFY_ACTION,_CM_NOTIFY_EVENT_DATA *,ulong) ====================
__int64 __fastcall VolumeArrivalCallback(
        struct HCMNOTIFICATION__ *a1,
        char *a2,
        enum _CM_NOTIFY_ACTION a3,
        struct _CM_NOTIFY_EVENT_DATA *a4)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *DiskVolumePath; // rax
  RTL_CONDITION_VARIABLE *v6; // rcx
  _BYTE v8[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 == 0 )
  {
    DiskVolumePath = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)TryGetDiskVolumePath((__int64)v8, *((_QWORD *)a2 + 5));
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48),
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

// ==================== 0x18002cdfc: CiSetHintsForPackageCatalog2 ====================
__int64 __fastcall CiSetHintsForPackageCatalog2(PCWSTR SourceString, __int64 a2)
{
  const CTL_CONTEXT *Context; // rsi
  const BYTE *v5; // r14
  void *v6; // r15
  HANDLE FileW; // rax
  void *v8; // rbp
  DWORD LowPart; // ebx
  HANDLE FileMappingW; // rax
  wchar_t *v11; // rax
  const WCHAR *v12; // rdi
  signed int CatalogHint; // ebx
  signed int LastError; // eax
  unsigned int v15; // ebx
  union _LARGE_INTEGER FileSize; // [rsp+40h] [rbp-38h] BYREF

  FileSize.QuadPart = 0;
  Context = nullptr;
  v5 = nullptr;
  v6 = nullptr;
  FileW = CreateFileW(SourceString, 0x80000000, 5u, nullptr, 3u, 0x8000080u, nullptr);
  v8 = FileW;
  if ( FileW == (HANDLE)-1LL || !GetFileSizeEx(FileW, &FileSize) )
    goto LABEL_15;
  if ( FileSize.HighPart != 0 || (LowPart = FileSize.LowPart, FileSize.LowPart == 0) )
  {
    CatalogHint = -1073741538;
    goto LABEL_19;
  }
  if ( (FileMappingW = CreateFileMappingW(v8, nullptr, 2u, 0, 0, nullptr), v6 = FileMappingW, FileMappingW != nullptr)
    && (v5 = (const BYTE *)MapViewOfFile(FileMappingW, 4u, 0, 0, 0)) != nullptr
    && ((v11 = wcsrchr(SourceString, 0x5Cu)) != nullptr ? (v12 = v11 + 1) : (v12 = SourceString),
        (Context = (const CTL_CONTEXT *)CertCreateContext(3u, 0x10001u, v5, LowPart, 5u, nullptr)) != nullptr) )
  {
    CatalogHint = CiCreateCatalogHint(v12);
    if ( CatalogHint >= 0 )
      CatalogHint = CipSetEasForEachHint(Context->pCtlInfo, a2, 0);
  }
  else
  {
LABEL_15:
    LastError = GetLastError();
    v15 = LastError;
    if ( LastError > 0 )
      v15 = (unsigned __int16)LastError | 0x80070000;
    CatalogHint = v15 & 0xEFFFFFFF;
    if ( CatalogHint >= 0 )
      CatalogHint = -1073741823;
  }
LABEL_19:
  if ( Context != nullptr )
    CertFreeCTLContext(Context);
  if ( v5 != nullptr )
    UnmapViewOfFile(v5);
  if ( v6 != nullptr )
    CloseHandle(v6);
  if ( v8 != (void *)-1LL )
    CloseHandle(v8);
  return (unsigned int)CatalogHint;
}

// ==================== 0x18002d048: CipSetEasForEachHint ====================
__int64 __fastcall CipSetEasForEachHint(__int64 a1, __int64 a2, __int64 a3)
{
  const wchar_t **pvStructInfo; // rdi
  __int64 v5; // rax
  unsigned int v6; // r13d
  void *v7; // rbp
  unsigned int v8; // r12d
  unsigned int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rsi
  unsigned int v12; // r14d
  __int64 v13; // r8
  BOOL v14; // eax
  DWORD v15; // ecx
  HANDLE ProcessHeap; // rax
  DWORD v17; // ebx
  HANDLE v18; // rax
  unsigned __int64 v19; // rcx
  const wchar_t *v20; // rbx
  SIZE_T v21; // r14
  __int64 v22; // rsi
  HANDLE v23; // rax
  HANDLE v24; // rax
  HRESULT v25; // ebx
  int v26; // eax
  unsigned int v27; // ebx
  HANDLE v28; // rax
  HANDLE v29; // rax
  DWORD v31; // [rsp+40h] [rbp-78h]
  size_t cbDest; // [rsp+48h] [rbp-70h]
  __int64 v33; // [rsp+50h] [rbp-68h]
  unsigned __int64 v34; // [rsp+58h] [rbp-60h]
  const wchar_t *pszFormat; // [rsp+60h] [rbp-58h]
  unsigned int v36; // [rsp+C0h] [rbp+8h]
  DWORD pcbStructInfo; // [rsp+D8h] [rbp+20h] BYREF

  pcbStructInfo = 0;
  pvStructInfo = nullptr;
  v5 = -1;
  v34 = 0;
  v31 = 0;
  v6 = 0;
  v7 = nullptr;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) != 0 );
  cbDest = 2 * v5 + 18;
  if ( v5 != 0 && *(_WORD *)(a2 + 2 * v5 - 2) == 92 )
    pszFormat = L"%sWinSxs\\%s";
  else
    pszFormat = L"%s\\WinSxs\\%s";
  v8 = 0;
  v9 = strcmp_0(*(const char **)(a1 + 72), "1.3.6.1.4.1.311.12.1.2") != 0 ? 0x20 : 0;
  v36 = v9;
  if ( *(_DWORD *)(a1 + 96) != 0 )
  {
    while ( 1 )
    {
      v10 = *(_QWORD *)(a1 + 104);
      v11 = 32LL * v8;
      if ( *(_DWORD *)(v11 + v10) >= v9 )
      {
        v12 = 0;
        if ( *(_DWORD *)(v11 + v10 + 16) != 0 )
          break;
      }
LABEL_33:
      if ( ++v8 >= *(_DWORD *)(a1 + 96) )
        goto LABEL_34;
    }
    while ( 1 )
    {
      v33 = *(_QWORD *)(v11 + v10 + 24);
      if ( strcmp_0(*(const char **)(v33 + 24LL * v12), "1.3.6.1.4.1.311.12.2.1") == 0 )
      {
        pcbStructInfo = v31;
        v13 = *(_QWORD *)(v33 + 24LL * v12 + 16);
        v14 = CryptDecodeObject(
                0x10001u,
                (LPCSTR)0x8AD,
                *(const BYTE **)(v13 + 8),
                *(_DWORD *)v13,
                1u,
                pvStructInfo,
                &pcbStructInfo);
        v15 = pcbStructInfo;
        if ( v14 && pcbStructInfo != 0 && pvStructInfo != nullptr )
          goto LABEL_20;
        if ( pcbStructInfo > v31 )
        {
          if ( pvStructInfo != nullptr )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, pvStructInfo);
            v15 = pcbStructInfo;
          }
          v17 = v15;
          v18 = GetProcessHeap();
          pvStructInfo = (const wchar_t **)HeapAlloc(v18, 0, v17);
          if ( pvStructInfo == nullptr )
          {
            v27 = 0xC0000017;
            goto LABEL_35;
          }
          v31 = pcbStructInfo;
          if ( CryptDecodeObject(
                 0x10001u,
                 (LPCSTR)0x8AD,
                 *(const BYTE **)(*(_QWORD *)(v33 + 24LL * v12 + 16) + 8LL),
                 **(_DWORD **)(v33 + 24LL * v12 + 16),
                 1u,
                 pvStructInfo,
                 &pcbStructInfo)
            && ((_DWORD)pvStructInfo[1] & 0x10001) == 0x10001 )
          {
LABEL_20:
            if ( wcsicmp(*pvStructInfo, L"Hint") == 0 )
              break;
          }
        }
      }
      v10 = *(_QWORD *)(a1 + 104);
      if ( ++v12 >= *(_DWORD *)(v10 + v11 + 16) )
        goto LABEL_32;
    }
    v19 = *((unsigned int *)pvStructInfo + 4);
    if ( v19 < 2 || (v20 = pvStructInfo[3])[((unsigned __int64)(unsigned int)v19 >> 1) - 1] != 0 )
    {
LABEL_32:
      v9 = v36;
      goto LABEL_33;
    }
    v21 = cbDest;
    if ( v19 > v34 )
    {
      v22 = 520;
      if ( v19 > 0x208 )
        v22 = (unsigned int)v19;
      v21 = v22 + cbDest - v34;
      v34 = v22;
      cbDest = v21;
      v23 = GetProcessHeap();
      HeapFree(v23, 0, v7);
      v24 = GetProcessHeap();
      v7 = HeapAlloc(v24, 0, v21);
      if ( v7 == nullptr )
      {
        v27 = 0xC0000017;
        goto LABEL_37;
      }
    }
    v25 = StringCbPrintfW((STRSAFE_LPWSTR)v7, v21, pszFormat, a2, v20);
    if ( v25 >= 0 )
    {
      v26 = CiSetCatalogHintByFilePath(v7, a3);
      if ( v26 < 0 )
        v6 = v26;
      goto LABEL_32;
    }
    v27 = v25 & 0xEFFFFFFF;
  }
  else
  {
LABEL_34:
    v27 = v6;
  }
LABEL_35:
  if ( v7 != nullptr )
  {
    v28 = GetProcessHeap();
    HeapFree(v28, 0, v7);
  }
LABEL_37:
  if ( pvStructInfo != nullptr )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, pvStructInfo);
  }
  return v27;
}

// ==================== 0x18002d410: StringCbPrintfW ====================
HRESULT StringCbPrintfW(STRSAFE_LPWSTR pszDest, size_t cbDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  size_t v3; // rdx
  HRESULT v5; // edi
  unsigned __int64 v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  v3 = cbDest >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v6 = v3 - 1;
    v5 = 0;
    v7 = vsnwprintf(pszDest, v3 - 1, pszFormat, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      v5 = -2147024774;
    }
    else if ( v7 != v6 )
    {
      return v5;
    }
    pszDest[v6] = 0;
    return v5;
  }
  v5 = -2147024809;
  if ( v3 != 0 )
    *pszDest = 0;
  return v5;
}

// ==================== 0x18002d488: CiCreateCatalogHint ====================
__int64 __fastcall CiCreateCatalogHint(PCWSTR SourceString, PVOID *a2)
{
  unsigned int v3; // eax
  int cbMultiByte; // edi
  int v5; // ebx
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  PVOID P; // [rsp+80h] [rbp+30h] BYREF
  LPSTR lpMultiByteStr; // [rsp+88h] [rbp+38h] BYREF

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  P = nullptr;
  lpMultiByteStr = nullptr;
  v3 = WideCharToMultiByte(
         0xFDE9u,
         0x80u,
         DestinationString.Buffer,
         DestinationString.Length >> 1,
         nullptr,
         0,
         nullptr,
         nullptr);
  cbMultiByte = v3;
  if ( v3 - 1 <= 0xFF )
  {
    v5 = CipCreateEmptyCatalogHint(v3, &P, &lpMultiByteStr);
    if ( v5 < 0 )
      goto LABEL_6;
    if ( WideCharToMultiByte(
           0xFDE9u,
           0x80u,
           DestinationString.Buffer,
           DestinationString.Length >> 1,
           lpMultiByteStr,
           cbMultiByte,
           nullptr,
           nullptr) > 0 )
    {
      v5 = 0;
      *a2 = P;
      return (unsigned int)v5;
    }
  }
  v5 = -1073741585;
LABEL_6:
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return (unsigned int)v5;
}

// ==================== 0x18002d5a4: CiSetCatalogHintByFilePath ====================
__int64 __fastcall CiSetCatalogHintByFilePath(__int64 a1, ULONG *a2)
{
  __int64 result; // rax
  PVOID v4; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS Status; // ebx
  PVOID P[2]; // [rsp+60h] [rbp-29h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-19h] BYREF
  struct _RTL_RELATIVE_NAME_U RelativeName; // [rsp+80h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A0h] [rbp+17h] BYREF
  void *FileHandle; // [rsp+100h] [rbp+77h] BYREF

  FileHandle = nullptr;
  *(&ObjectAttributes.Length + 1) = 0;
  *(_OWORD *)P = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0;
  memset(&RelativeName, 0, sizeof(RelativeName));
  result = RtlDosPathNameToRelativeNtPathName_U_WithStatus(a1, P, 0, &RelativeName);
  if ( (int)result >= 0 )
  {
    v4 = P[1];
    if ( RelativeName.RelativeName.Length != 0 )
    {
      ContainingDirectory = RelativeName.ContainingDirectory;
      *(UNICODE_STRING *)P = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = nullptr;
      RelativeName.ContainingDirectory = nullptr;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)P;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    Status = NtCreateFile(
               &FileHandle,
               0x100010u,
               &ObjectAttributes,
               &IoStatusBlock,
               nullptr,
               0x80u,
               7u,
               1u,
               0x4060u,
               nullptr,
               0);
    if ( Status >= 0 )
    {
      Status = NtSetEaFile(FileHandle, &IoStatusBlock, a2 + 1, *a2);
      if ( Status == 259 )
      {
        Status = NtWaitForSingleObject(FileHandle, 0, nullptr);
        if ( Status >= 0 )
          Status = IoStatusBlock.Status;
      }
    }
    if ( FileHandle != nullptr )
      NtClose(FileHandle);
    if ( v4 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    RtlReleaseRelativeName(&RelativeName);
    return (unsigned int)Status;
  }
  return result;
}

// ==================== 0x18002d744: CipCreateEmptyCatalogHint ====================
__int64 __fastcall CipCreateEmptyCatalogHint(int a1, _QWORD *a2, _QWORD *a3)
{
  int v3; // edi
  __int16 v4; // bx
  char *Heap; // rax
  unsigned int v8; // r9d

  v3 = a1 + 28;
  v4 = a1;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(a1 + 32));
  v8 = 0;
  if ( Heap != nullptr )
  {
    *(_DWORD *)Heap = v3;
    *(_QWORD *)(Heap + 4) = 0;
    *((_DWORD *)Heap + 3) = 0;
    *((_WORD *)Heap + 5) = v4 + 4;
    Heap[9] = 15;
    *a2 = Heap;
    strcpy(Heap + 12, "$CI.CatalogHint");
    *((_WORD *)Heap + 15) = v4;
    *((_WORD *)Heap + 14) = 1;
    *a3 = Heap + 32;
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v8;
}

// ==================== 0x18002db28: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4)
{
  int v7; // r8d
  unsigned __int32 v8; // eax
  BOOL v9; // ecx
  unsigned __int32 v10; // ett
  int v11; // edx
  signed __int32 v12; // eax
  int v13; // ebx
  char v14; // r9
  signed __int32 v15; // r8d
  signed __int32 v16; // ett
  signed __int32 v17; // eax
  BOOL v18; // edi
  unsigned int v19; // ecx
  char v20; // r9
  int v21; // edx
  int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // edx
  signed __int32 v25; // ett
  signed __int32 v26; // eax
  BOOL v27; // ebp
  unsigned int v28; // ecx
  char v29; // di
  int v30; // r9d
  unsigned int v31; // r9d
  unsigned int v32; // r8d
  signed __int32 v33; // ett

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
        v17 = *a2;
        v18 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v19 = v17 | 1;
          v20 = v17;
          if ( ((v17 & 0x400000) != 0) != v18 )
          {
            if ( ((v19 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v19 >> 15) & 0x7F;
              v21 = 5;
              if ( a3 != 1 )
                v21 = 1;
              v19 = v17 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v21;
            }
            v22 = 0;
            if ( a3 == 5 )
              v22 = 0x400000;
            v19 = v19 & 0xFFBFFFFF | v22;
          }
          v23 = (v19 >> 15) & 0x7F;
          v24 = v23 + 1;
          if ( v23 + 1 > 0x7F || v24 < v23 )
          {
            v24 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v23;
          }
          v25 = v17;
          v17 = _InterlockedCompareExchange(a2, (v19 ^ (v24 << 15)) & 0x3F8000 ^ v19, v17);
        }
        while ( v25 != v17 );
        *(_DWORD *)a1 = (v20 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v7 = a3 - 320;
        if ( v7 >= 64 )
          goto LABEL_16;
        v8 = *((_DWORD *)a2 + 1);
        do
        {
          v9 = (v8 & 0x10) != 0 && ((v8 >> 5) & 0x3F) == v7;
          *(_DWORD *)(a1 + 16) = v9;
          v10 = v8;
          v8 = _InterlockedCompareExchange(
                 a2 + 1,
                 v8 ^ ((unsigned __int16)v8 ^ (unsigned __int16)(32 * v7)) & 0x7E0 | 0x10,
                 v8);
        }
        while ( v10 != v8 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = a4;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v11 = 2;
          break;
        case 3:
          v11 = 8;
          break;
        case 6:
          v11 = 4;
          break;
        default:
          v11 = 16;
          break;
      }
      v12 = *a2;
      v13 = 1;
      do
      {
        v14 = v12;
        *(_DWORD *)(a1 + 16) = (v12 | v11) == v12;
        v15 = v12 | v11 | 1;
        if ( (v12 | v11) == v12 )
          v15 = v12 | v11;
        v16 = v12;
        v12 = _InterlockedCompareExchange(a2, v15, v12);
      }
      while ( v16 != v12 );
      if ( (v15 & 1) == 0 || (v14 & 1) != 0 )
        v13 = 0;
      *(_DWORD *)a1 = v13;
      return a1;
    }
  }
  v26 = *a2;
  v27 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v28 = v26 | 1;
    v29 = v26;
    if ( ((v26 & 0x4000) != 0) != v27 )
    {
      if ( ((v28 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v28 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v28 = v26 & 0xFFFFC01E | 1;
      }
      v30 = 0;
      if ( a3 == 4 )
        v30 = 0x4000;
      v28 = v28 & 0xFFFFBFFF | v30;
    }
    v31 = (v28 >> 5) & 0x1FF;
    v32 = v31 + 1;
    if ( v31 + 1 > 0x1FF || v32 < v31 )
    {
      LOWORD(v32) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v31;
    }
    v33 = v26;
    v26 = _InterlockedCompareExchange(a2, ((unsigned __int16)v28 ^ (unsigned __int16)(32 * v32)) & 0x3FE0 ^ v28, v26);
  }
  while ( v33 != v26 );
  *(_DWORD *)a1 = (v29 & 1) == 0;
  goto LABEL_58;
}

// ==================== 0x18002de14: wil_details_MapReportingKind ====================
__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v2; // cl

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        return a2 == 0 ? 4 : 0;
      case 2:
        return a2 != 0 ? 1 : 5;
      case 3:
        return a2 != 0 ? 2 : 6;
      case 4:
        return a2 != 0 ? 3 : 7;
      case 5:
        return a2 != 0 ? 8 : 10;
      case 6:
        return a2 != 0 ? 9 : 11;
      default:
        break;
    }
    v2 = a1 - 100;
    if ( v2 <= 0x31u )
      return v2 + (a2 != 0 ? 100 : 150);
  }
  return 255;
}

// ==================== 0x18002deb4: BcdGetElementDataWithFlags ====================
__int64 __fastcall BcdGetElementDataWithFlags(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v6; // r13
  unsigned int v7; // edi
  int v8; // eax
  unsigned int v9; // ebx
  void *v11; // rsi
  PWSTR Buffer; // r14
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  int RegistryValue; // eax
  PVOID v17; // r15
  HANDLE v18; // rcx
  __int64 v19; // [rsp+20h] [rbp-91h]
  unsigned int v20; // [rsp+40h] [rbp-71h] BYREF
  void *v21; // [rsp+48h] [rbp-69h] BYREF
  unsigned int v22; // [rsp+50h] [rbp-61h]
  PVOID P; // [rsp+58h] [rbp-59h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-51h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-49h] BYREF
  _DWORD *v26; // [rsp+78h] [rbp-39h]
  __int64 v27; // [rsp+80h] [rbp-31h]
  GUID Guid; // [rsp+88h] [rbp-29h] BYREF
  _BYTE v29[48]; // [rsp+98h] [rbp-19h] BYREF

  v27 = a4;
  v22 = a2;
  v26 = a5;
  v20 = 0;
  v6 = a1;
  DestinationString = 0;
  Guid = 0;
  if ( a5 != nullptr && (a4 != 0 || *a5 == 0) )
  {
    v7 = 1;
    LOBYTE(a1) = a1 & 1;
    v8 = BiAcquireBcdSyncMutant(a1);
    v9 = v8;
    if ( v8 < 0 )
    {
      BiLogMessage(4, L"BcdGetElementDataWithFlags: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v8);
      return v9;
    }
    Handle = nullptr;
    v21 = nullptr;
    v11 = nullptr;
    P = nullptr;
    RtlInitUnicodeString(&DestinationString, nullptr);
    Buffer = L"N/A";
    if ( (int)BiGetObjectIdentifier(v6, &Guid) >= 0 && RtlStringFromGUID(&Guid, &DestinationString) >= 0 )
      Buffer = DestinationString.Buffer;
    v13 = BiOpenKey(v6, L"Elements", 131097, &Handle);
    v9 = v13;
    if ( v13 < 0 )
    {
      BiLogMessage(
        4,
        L"BcdGetElementDataWithFlags: Failed to open elements key.Object: %ws Status: %x",
        Buffer,
        (unsigned int)v13);
LABEL_30:
      RtlFreeUnicodeString(&DestinationString);
      if ( v11 != nullptr )
        BiCloseKey(v11);
      v18 = Handle;
      if ( Handle != nullptr )
        BiCloseKey(Handle);
      LOBYTE(v18) = v6 & 1;
      BiReleaseBcdSyncMutant(v18);
      return v9;
    }
    if ( (unsigned int)o__ultow_s_0(a2, v29, 22) != 0 )
    {
      v9 = 0xC0000001;
      goto LABEL_30;
    }
    v14 = BiOpenKey(Handle, v29, 131097, &v21);
    if ( v14 < 0 )
    {
      v15 = 2;
      if ( v14 != -1073741772 )
        v15 = 4;
      BiLogMessage(
        v15,
        L"BcdGetElementDataWithFlags: Failed to open key.Object: %ws Type: %ws Status: %x",
        Buffer,
        v29,
        v14);
      v9 = 0xC0000225;
LABEL_29:
      v11 = v21;
      goto LABEL_30;
    }
    if ( (HIBYTE(a2) & 0xF) != 1 )
    {
      if ( (HIBYTE(a2) & 0xF) == 2 || (HIBYTE(a2) & 0xF) == 3 )
      {
LABEL_23:
        v11 = v21;
        RegistryValue = BiGetRegistryValue(v21, L"Element", 0, v7, &P, &v20);
        v17 = P;
        v9 = RegistryValue;
        if ( RegistryValue >= 0 )
        {
          v9 = BiConvertRegistryDataToElement(v6, P, v20, v22, 0, v27, v26);
        }
        else
        {
          LODWORD(v19) = RegistryValue;
          BiLogMessage(
            4,
            L"BcdGetElementDataWithFlags: Failed to get registry value.Object: %ws Reg type: %lu Status: %x",
            Buffer,
            v7,
            v19);
        }
        if ( v17 == nullptr )
          goto LABEL_30;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        goto LABEL_29;
      }
      if ( (HIBYTE(a2) & 0xF) == 4 )
      {
        v7 = 7;
        goto LABEL_23;
      }
    }
    v7 = 3;
    goto LABEL_23;
  }
  return 3221225485LL;
}

// ==================== 0x18002e190: BcdSetElementDataWithFlags ====================
__int64 __fastcall BcdSetElementDataWithFlags(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v7; // r15
  __int64 result; // rax
  HANDLE v9; // rsi
  unsigned int v10; // r14d
  int v11; // eax
  int v12; // edi
  int v13; // eax
  int v14; // eax
  int v15; // eax
  PVOID v16; // r12
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  int v20; // eax
  HANDLE v21; // rcx
  int *v22; // [rsp+28h] [rbp-49h]
  char v23; // [rsp+30h] [rbp-41h] BYREF
  char v24; // [rsp+31h] [rbp-40h]
  int v25; // [rsp+34h] [rbp-3Dh] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v27; // [rsp+40h] [rbp-31h] BYREF
  PVOID P; // [rsp+48h] [rbp-29h]
  HANDLE v29; // [rsp+50h] [rbp-21h] BYREF
  _BYTE v30[48]; // [rsp+58h] [rbp-19h] BYREF

  v27 = a2;
  v25 = 0;
  v7 = a1;
  if ( a4 == 0 && a5 != 0 )
    return 3221225485LL;
  v29 = nullptr;
  v9 = nullptr;
  v23 = 0;
  Handle = nullptr;
  P = nullptr;
  if ( a5 == 0 )
  {
    BiDeleteElement();
    return 0;
  }
  v10 = 1;
  LOBYTE(a1) = a1 & 1;
  v24 = v7 & 1;
  result = BiAcquireBcdSyncMutant(a1);
  if ( (int)result >= 0 )
  {
    BiLogMessage(2, L"Setting element %08x", a2);
    v11 = BiFilterDoOperation(1, v7, a2, a4, a5);
    v12 = v11;
    if ( v11 < 0 )
    {
      BiLogMessage(4, L"Failed filtering for element %08x. Status: 0x%x", a2, (unsigned int)v11);
      goto LABEL_27;
    }
    v13 = BiOpenKey(v7, L"Elements", 131101, &v29);
    v12 = v13;
    if ( v13 < 0 )
    {
      BiLogMessage(4, L"Failed to open key for object's elements. Status: %x", (unsigned int)v13);
      goto LABEL_27;
    }
    if ( (unsigned int)o__ultow_s_0(a2, v30, 22) != 0 )
    {
      v12 = -1073741823;
LABEL_31:
      v21 = v29;
      if ( v29 != nullptr )
        BiCloseKey(v29);
      if ( v12 >= 0 && (unsigned __int8)BiIsLinkedToFirmwareVariable(v7, &v27) != 0 )
        BiSetFirmwareModifiedFromObject(v7);
      LOBYTE(v21) = v24;
      BiReleaseBcdSyncMutant(v21);
      return (unsigned int)v12;
    }
    v14 = BiCreateKey(v29, v30, 65538, 1, &Handle, &v23);
    v12 = v14;
    if ( v14 < 0 )
    {
      BiLogMessage(4, L"Failed to open key for element %s. Status: %x", v30, (unsigned int)v14);
      v9 = Handle;
LABEL_27:
      if ( v23 != 0 )
      {
        BiDeleteKey(v9);
        v9 = nullptr;
      }
LABEL_29:
      if ( v9 != nullptr )
        BiCloseKey(v9);
      goto LABEL_31;
    }
    v22 = &v25;
    v15 = BiConvertElementToRegistryData(a2, a4, a5);
    v9 = Handle;
    v12 = v15;
    v16 = P;
    if ( v15 < 0 )
    {
      BiLogMessage(4, L"Failed to convert data for element %s. Status: %x", v30, (unsigned int)v15);
      goto LABEL_24;
    }
    v17 = (HIBYTE(a2) & 0xF) - 1;
    if ( v17 == 0 )
      goto LABEL_21;
    v18 = v17 - 1;
    if ( v18 != 0 )
    {
      v19 = v18 - 1;
      if ( v19 != 0 )
      {
        if ( v19 != 1 )
        {
LABEL_21:
          v10 = 3;
          goto LABEL_22;
        }
        v10 = 7;
      }
    }
LABEL_22:
    LODWORD(v22) = v25;
    v20 = BiSetRegistryValue(Handle, L"Element", 0, v10, P, v22);
    v12 = v20;
    if ( v20 < 0 )
      BiLogMessage(4, L"Failed to set registry data for element %s. Status: %x", v30, (unsigned int)v20);
LABEL_24:
    if ( v16 != nullptr )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      v9 = Handle;
    }
    if ( v12 >= 0 )
      goto LABEL_29;
    goto LABEL_27;
  }
  return result;
}

// ==================== 0x18002e470: BiConvertElementToRegistryData ====================
__int64 __fastcall BiConvertElementToRegistryData(
        unsigned int a1,
        const GUID *a2,
        unsigned int a3,
        __int64 a4,
        _QWORD *a5,
        unsigned int *a6)
{
  size_t v6; // r14
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  unsigned int v14; // r15d
  _QWORD *v15; // rax
  _QWORD *m128i_i64; // rsi
  NTSTATUS v17; // edi
  unsigned int v18; // r14d
  int v19; // r15d
  int v20; // ebx
  _QWORD *v21; // rax
  _WORD *v22; // r13
  unsigned int v23; // eax
  size_t v24; // rbx
  char v25; // bl
  unsigned int v26; // eax
  const GUID *v27; // rcx
  _QWORD *v28; // rax
  int v29; // eax
  unsigned int *v30; // rbx
  __m128i *Heap; // rax
  void *Src; // [rsp+20h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+28h] [rbp-18h] BYREF
  unsigned int v35; // [rsp+88h] [rbp+48h]

  v6 = a3;
  Src = nullptr;
  DestinationString = 0;
  v8 = (HIBYTE(a1) & 0xF) - 1;
  if ( v8 == 0 )
  {
    if ( a2->Data1 == 6 )
      v29 = BiConvertQualifiedPartitionToBootEnvironment(a2, a3, &Src);
    else
      v29 = BiConvertNtDeviceToBootEnvironment(a2, a3, 0, &Src);
    v17 = v29;
    if ( v29 < 0 )
      goto LABEL_54;
    v30 = (unsigned int *)Src;
    v14 = *((_DWORD *)Src + 2) + 16;
    if ( *((_DWORD *)Src + 2) >= 0xFFFFFFF0 )
    {
      v17 = -1073741811;
      goto LABEL_54;
    }
    Heap = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(*((_DWORD *)Src + 2) + 16));
    m128i_i64 = Heap->m128i_i64;
    if ( Heap != nullptr )
    {
      *Heap = *(__m128i *)&a2->Data2;
      memcpy_0(&Heap[1], v30, v30[2]);
      if ( Src != nullptr )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        Src = nullptr;
      }
      goto LABEL_53;
    }
    goto LABEL_9;
  }
  v9 = v8 - 1;
  if ( v9 == 0 )
  {
    if ( (a3 & 1) == 0 )
    {
      v25 = 0;
      v26 = a3 >> 1;
      v27 = a2;
      if ( a3 >> 1 != 0 )
      {
        while ( LOWORD(v27->Data1) != 0 )
        {
          v27 = (const GUID *)((char *)v27 + 2);
          if ( --v26 == 0 )
            goto LABEL_35;
        }
        v25 = 1;
        v14 = a3;
      }
      else
      {
LABEL_35:
        v14 = a3 + 2;
        if ( a3 + 2 < a3 )
          return (unsigned int)-1073741675;
      }
      v28 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      m128i_i64 = v28;
      if ( v28 == nullptr )
      {
        v17 = -1073741801;
        goto LABEL_54;
      }
      memcpy_0(v28, a2, v6);
      if ( v25 == 0 )
        *(_WORD *)((char *)m128i_i64 + v14 - 2) = 0;
      goto LABEL_53;
    }
    return (unsigned int)-1073741788;
  }
  v10 = v9 - 1;
  if ( v10 == 0 )
  {
    if ( a3 == 16 )
    {
      v17 = RtlStringFromGUID(a2, &DestinationString);
      if ( v17 < 0 )
        goto LABEL_54;
      m128i_i64 = DestinationString.Buffer;
      v14 = DestinationString.Length + 2;
      goto LABEL_53;
    }
    return (unsigned int)-1073741788;
  }
  v11 = v10 - 1;
  if ( v11 == 0 )
  {
    if ( (a3 & 0xF) == 0 )
    {
      v18 = a3 >> 4;
      v19 = 0;
      v20 = 0;
      if ( a3 >> 4 != 0 )
      {
        do
        {
          RtlInitUnicodeString(&DestinationString, nullptr);
          v17 = RtlStringFromGUID(&a2[v20], &DestinationString);
          if ( v17 < 0 )
            goto LABEL_54;
          v19 += DestinationString.Length + 2;
          RtlFreeUnicodeString(&DestinationString);
        }
        while ( ++v20 < v18 );
      }
      v14 = v19 + 2;
      v21 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      m128i_i64 = v21;
      if ( v21 == nullptr )
        goto LABEL_9;
      v22 = v21;
      v35 = 0;
      v23 = 0;
      if ( v18 != 0 )
      {
        while ( 1 )
        {
          v17 = RtlStringFromGUID(&a2[v23], &DestinationString);
          if ( v17 < 0 )
            break;
          v24 = (unsigned int)DestinationString.Length + 2;
          memcpy_0(v22, DestinationString.Buffer, v24);
          v22 = (_WORD *)((char *)v22 + v24);
          RtlFreeUnicodeString(&DestinationString);
          v23 = v35 + 1;
          v35 = v23;
          if ( v23 >= v18 )
            goto LABEL_27;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, m128i_i64);
        goto LABEL_54;
      }
LABEL_27:
      *v22 = 0;
      goto LABEL_53;
    }
    return (unsigned int)-1073741788;
  }
  v12 = v11 - 1;
  if ( v12 == 0 )
  {
    v14 = 8;
    if ( a3 != 8 )
      return (unsigned int)-1073741788;
    m128i_i64 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8u);
    if ( m128i_i64 != nullptr )
    {
      *m128i_i64 = *(_QWORD *)&a2->Data1;
      goto LABEL_53;
    }
LABEL_9:
    v17 = -1073741801;
    goto LABEL_54;
  }
  v13 = v12 - 1;
  if ( v13 != 0 )
  {
    if ( v13 == 1 && (a3 & 7) != 0 )
      return (unsigned int)-1073741788;
    v14 = a3;
    v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a3);
    m128i_i64 = v15;
    if ( v15 == nullptr )
      goto LABEL_9;
    memcpy_0(v15, a2, v6);
    goto LABEL_53;
  }
  if ( a3 - 1 > 1 )
    return (unsigned int)-1073741788;
  v14 = 1;
  m128i_i64 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 1u);
  if ( m128i_i64 == nullptr )
    goto LABEL_9;
  *(_BYTE *)m128i_i64 = LOBYTE(a2->Data1) != 0;
LABEL_53:
  v17 = 0;
  *a5 = m128i_i64;
  *a6 = v14;
LABEL_54:
  if ( Src != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  return (unsigned int)v17;
}

// ==================== 0x18002e8f4: BiConvertQualifiedPartitionToBootEnvironment ====================
__int64 __fastcall BiConvertQualifiedPartitionToBootEnvironment(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned int v5; // ebx
  _DWORD *Heap; // rax
  _DWORD *v7; // rdi

  if ( a2 >= 0x3C )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x48u);
    v5 = 0;
    v7 = Heap;
    if ( Heap != nullptr )
    {
      memset_0(Heap, 0, 0x48u);
      *v7 = 6;
      v7[2] = 72;
      if ( *(_DWORD *)(a1 + 20) != 0 )
      {
        if ( *(_DWORD *)(a1 + 20) != 1 )
        {
          v5 = 0xC000000D;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
          return v5;
        }
        v7[9] = 0;
        *(__m128i *)(v7 + 10) = *(__m128i *)(a1 + 28);
        *((__m128i *)v7 + 1) = *(__m128i *)(a1 + 44);
      }
      else
      {
        v7[9] = 1;
        v7[10] = *(_DWORD *)(a1 + 28);
        *((_QWORD *)v7 + 2) = *(_QWORD *)(a1 + 32);
      }
      *a3 = v7;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}

// ==================== 0x18002e9e8: BiConvertRegistryDataToElement ====================
__int64 __fastcall BiConvertRegistryDataToElement(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        GUID *Guid,
        unsigned int *a7)
{
  unsigned int *v7; // r15
  unsigned int v8; // r13d
  unsigned int v9; // edi
  const WCHAR *v11; // r14
  unsigned int v13; // esi
  NTSTATUS v14; // ebx
  GUID *v15; // rcx
  GUID *v16; // rcx
  __int64 v17; // r9
  const wchar_t *v18; // rdx
  GUID *v19; // r12
  __int64 v20; // rax
  char v21; // r12
  __int64 v22; // rbx
  GUID *v23; // rdi
  void *v24; // rcx
  __int16 v25; // di
  int v26; // eax
  int v27; // eax
  __int64 v28; // rdx
  GUID *v29; // rbx
  PVOID P; // [rsp+30h] [rbp-20h] BYREF
  void *v32; // [rsp+38h] [rbp-18h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  size_t Size; // [rsp+98h] [rbp+48h] BYREF

  v7 = a7;
  v8 = 0;
  v9 = a3;
  P = nullptr;
  LODWORD(Size) = 0;
  v32 = nullptr;
  v11 = (const WCHAR *)a2;
  v13 = 0;
  DestinationString = 0;
  switch ( HIBYTE(a4) & 0xF )
  {
    case 1:
      v17 = 28;
      if ( a3 < 0x1C )
      {
        v18 = L"Insufficient length for BCD element. Length %lu Required %lu DataType: %lu";
        goto LABEL_27;
      }
      v24 = a2 + 4;
      v17 = a2[6] + 16LL;
      if ( v17 != a3 )
      {
        v18 = L"Unexpected length for BCD element. Length %lu Expected: %lu DataType: %lu";
        goto LABEL_27;
      }
      v25 = a5;
      if ( (a5 & 1) != 0 )
      {
        v26 = BiConvertBootEnvironmentDeviceToQualifiedPartition(v24, &P, &Size);
      }
      else if ( (a5 & 2) != 0 )
      {
        v26 = BiConvertBootEnvironmentDeviceToUnknown(v24);
      }
      else
      {
        v26 = BiConvertBootEnvironmentDeviceToNt((_DWORD)v24, a4, a5, (unsigned int)&P, (__int64)&Size);
      }
      v14 = v26;
      if ( v26 >= 0 )
      {
        if ( *(_DWORD *)P == 8 )
        {
          if ( (v25 & 0x100) != 0 )
          {
            v27 = BiResolveLocate(&P, a1, &v32, &Size);
            if ( v27 < 0 )
            {
              BiLogMessage(4, L"Failed to resolve locate. Status: %x", (unsigned int)v27);
            }
            else
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              P = v32;
            }
          }
          else if ( (int)BiResolveLocateDevice(a1, P) >= 0 )
          {
            v28 = *((unsigned int *)P + 6);
            LODWORD(Size) = Size - v28;
            memmove_0(P, (char *)P + v28, (unsigned int)Size);
          }
        }
        if ( (unsigned int)Size > *v7 )
        {
          v14 = -1073741789;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          goto LABEL_48;
        }
        v29 = Guid;
        memcpy_0(Guid, P, (unsigned int)Size);
        *(GUID *)&v29->Data2 = *(GUID *)v11;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_47:
        v14 = 0;
LABEL_48:
        v13 = Size;
        goto LABEL_77;
      }
LABEL_76:
      v13 = Size;
      if ( v14 != -1073741789 )
        return (unsigned int)v14;
LABEL_77:
      *v7 = v13;
      return (unsigned int)v14;
    case 2:
      if ( a3 != 0 && (a3 & 1) == 0 )
      {
        v21 = 0;
        v13 = a3;
        v22 = a3;
        if ( *(_WORD *)((char *)a2 + a3 - 2) != 0 )
        {
          v9 = a3 + 2;
          v21 = 1;
          v13 = a3 + 2;
        }
        if ( v9 > *a7 )
          goto LABEL_12;
        v23 = Guid;
        memcpy_0(Guid, a2, a3);
        if ( v21 != 0 )
          *(_WORD *)((char *)&v23->Data1 + v22) = 0;
LABEL_15:
        v14 = 0;
        goto LABEL_77;
      }
      goto LABEL_42;
    case 3:
      v13 = 16;
      LODWORD(Size) = 16;
      if ( *a7 < 0x10 )
        goto LABEL_12;
      if ( a3 >= 2 && (a3 & 1) == 0 )
      {
        *((_WORD *)a2 + ((unsigned __int64)a3 >> 1) - 1) = 0;
        RtlInitUnicodeString(&DestinationString, (PCWSTR)a2);
        v14 = RtlGUIDFromString(&DestinationString, Guid);
        if ( v14 >= 0 )
          goto LABEL_47;
        goto LABEL_76;
      }
LABEL_42:
      BiLogMessage(4, L"String not multiple of WCHAR. Length %lu DataType: %lu");
      return (unsigned int)-1073741788;
    case 4:
      v19 = Guid;
      v14 = 0;
      if ( a3 >= 2 && (a3 & 1) == 0 )
      {
        *((_WORD *)a2 + ((unsigned __int64)a3 >> 1) - 1) = 0;
        if ( *(_WORD *)a2 != 0 )
        {
          do
          {
            if ( v8 >= v9 )
              break;
            v13 += 16;
            LODWORD(Size) = v13;
            if ( v13 <= *v7 )
            {
              RtlInitUnicodeString(&DestinationString, v11);
              v14 = RtlGUIDFromString(&DestinationString, v19);
              if ( v14 < 0 )
                goto LABEL_76;
              v13 = Size;
              ++v19;
            }
            v20 = -1;
            do
              ++v20;
            while ( v11[v20] != 0 );
            v8 += 2 * v20 + 2;
            v11 += (unsigned int)(v20 + 1);
          }
          while ( *v11 != 0 );
        }
        if ( v13 <= *v7 )
          goto LABEL_77;
        goto LABEL_12;
      }
      goto LABEL_42;
    case 5:
      v13 = 8;
      if ( a3 <= 8 )
      {
        if ( *a7 < 8 )
          goto LABEL_12;
        v15 = Guid;
        Guid->Data1 = 0u;
        Guid->Data2 = 0u;
        Guid->Data3 = 0u;
        goto LABEL_14;
      }
      v17 = 8;
      v18 = L"Exceeded length for BCD element. Length %lu Expected: %lu DataType: %lu";
LABEL_27:
      BiLogMessage(4, v18, a3, v17, a4);
      return (unsigned int)-1073741788;
    case 6:
      if ( a3 != 1 )
      {
        BiLogMessage(4, L"Unexpected length for BCD element. Length %lu Expected: %lu DataType: %lu", a3);
        return (unsigned int)-1073741788;
      }
      v13 = 2;
      if ( *a7 < 2 )
        goto LABEL_12;
      v16 = Guid;
      BYTE1(Guid->Data1) = 0;
      LOBYTE(v16->Data1) = *(_BYTE *)a2 != 0;
      goto LABEL_15;
    case 7:
      if ( a3 == 0 || (a3 & 7) != 0 )
        goto LABEL_9;
      v13 = a3;
      if ( *a7 < a3 )
        goto LABEL_12;
LABEL_13:
      v15 = Guid;
LABEL_14:
      memcpy_0(v15, a2, a3);
      goto LABEL_15;
    default:
      break;
  }
  if ( a3 != 0 )
  {
    v13 = a3;
    if ( a3 > *a7 )
    {
LABEL_12:
      v14 = -1073741789;
      goto LABEL_77;
    }
    goto LABEL_13;
  }
LABEL_9:
  BiLogMessage(4, L"Unexpected length for BCD element. Length %lu DataType: %lu");
  return (unsigned int)-1073741788;
}

// ==================== 0x18002ee7c: BiDeleteElement ====================
__int64 __fastcall BiDeleteElement(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  char v3; // r12
  __int64 result; // rax
  unsigned int v6; // r15d
  int v7; // eax
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  HANDLE v12; // rdi
  int v13; // eax
  HANDLE v14; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-48h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v17[48]; // [rsp+48h] [rbp-38h] BYREF

  v15 = a2;
  v2 = a1;
  v3 = a1 & 1;
  LOBYTE(a1) = a1 & 1;
  result = BiAcquireBcdSyncMutant(a1);
  if ( (int)result >= 0 )
  {
    v6 = 2;
    BiLogMessage(2, L"Deleting element %08x", a2);
    v14 = nullptr;
    Handle = nullptr;
    v7 = BiFilterDoOperation(2, v2, a2, 0, 0);
    v8 = v7;
    if ( v7 >= 0 )
    {
      v10 = BiOpenKey(v2, L"Elements", 131097, &v14);
      v8 = v10;
      if ( v10 >= 0 )
      {
        if ( (unsigned int)o__ultow_s_0(a2, v17, 22) != 0 )
        {
          v8 = -1073741823;
        }
        else
        {
          v11 = BiOpenKey(v14, v17, 0x10000, &Handle);
          if ( v11 >= 0 )
          {
            v12 = Handle;
            v13 = BiDeleteKey(Handle);
            v8 = v13;
            if ( v13 >= 0 )
              v12 = nullptr;
            else
              BiLogMessage(4, L"Failed to open element %ws key for delete. Status: %x", v17, (unsigned int)v13);
          }
          else
          {
            if ( v11 != -1073741772 )
              v6 = 4;
            BiLogMessage(v6, L"Failed to open element %ws key for delete. Status: %x", v17, (unsigned int)v11);
            v12 = Handle;
            v8 = -1073741275;
          }
          if ( v12 != nullptr )
            BiCloseKey(v12);
        }
      }
      else
      {
        BiLogMessage(4, L"Failed to open key for all object's elements. Status: %x", (unsigned int)v10);
      }
      if ( v14 != nullptr )
        BiCloseKey(v14);
      if ( v8 >= 0 && (unsigned __int8)BiIsLinkedToFirmwareVariable(v2, &v15) != 0 )
        BiSetFirmwareModifiedFromObject(v2);
    }
    else if ( v7 == -1069350910 )
    {
      BiLogMessage(4, L"Deleting element %08x blocked by secure boot policy.", a2);
    }
    else
    {
      BiLogMessage(4, L"Failed to filter delete element %08x. Status: %x", a2, (unsigned int)v7);
    }
    LOBYTE(v9) = v3;
    BiReleaseBcdSyncMutant(v9);
    return (unsigned int)v8;
  }
  return result;
}

// ==================== 0x18002f070: BiGetElement ====================
__int64 __fastcall BiGetElement(__int64 a1, unsigned int a2, _QWORD *a3, _DWORD *a4)
{
  int ElementDataWithFlags; // ebx
  PVOID Heap; // rdi
  __int64 v10; // r8
  SIZE_T Size; // [rsp+60h] [rbp+18h] BYREF

  LODWORD(Size) = 0;
  *a4 = 0;
  *a3 = 0;
  ElementDataWithFlags = BcdGetElementDataWithFlags(a1, a2, (__int64)a3, 0, &Size);
  if ( ElementDataWithFlags == -1073741789 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    if ( Heap != nullptr )
    {
      ElementDataWithFlags = BcdGetElementDataWithFlags(a1, a2, v10, (__int64)Heap, &Size);
      if ( ElementDataWithFlags < 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      }
      else
      {
        *a4 = Size;
        *a3 = Heap;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)ElementDataWithFlags;
}

// ==================== 0x18002f150: BiResolveLocateDevice ====================
__int64 __fastcall BiResolveLocateDevice(__int64 a1, _DWORD *a2)
{
  const WCHAR *v2; // r14
  WCHAR *Heap; // rsi
  unsigned int v6; // edx
  unsigned int ElementDataWithFlags; // ebx
  const WCHAR *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  SIZE_T Size; // [rsp+30h] [rbp-59h] BYREF
  struct _UNICODE_STRING Destination; // [rsp+38h] [rbp-51h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-41h] BYREF
  struct _FILE_BASIC_INFORMATION FileInformation; // [rsp+78h] [rbp-11h] BYREF

  v2 = (const WCHAR *)((char *)a2 + (unsigned int)a2[6]);
  LODWORD(Size) = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  memset(&ObjectAttributes, 0, 44);
  Heap = nullptr;
  Destination = 0;
  if ( *(_DWORD *)v2 != 2 )
    goto LABEL_15;
  if ( a2[5] == 0 )
  {
    v6 = a2[7];
    if ( (v6 & 0xF000000) == 0x2000000 )
    {
      ElementDataWithFlags = BcdGetElementDataWithFlags(a1, v6, 0, 0, &Size);
      if ( ElementDataWithFlags != -1073741789 )
        goto LABEL_16;
      Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
      if ( Heap == nullptr )
        goto LABEL_6;
      BcdGetElementDataWithFlags(a1, a2[7], 0, (__int64)Heap, &Size);
      v8 = Heap;
      goto LABEL_10;
    }
LABEL_15:
    ElementDataWithFlags = 0xC00000BB;
    goto LABEL_16;
  }
  if ( a2[5] != 1 )
    goto LABEL_15;
  v8 = (const WCHAR *)(a2 + 8);
LABEL_10:
  v9 = -1;
  v10 = -1;
  do
    ++v10;
  while ( v2[v10 + 10] != 0 );
  do
    ++v9;
  while ( v8[v9] != 0 );
  Destination.MaximumLength = 2 * (v10 + v9 + 1);
  Destination.Buffer = (PWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned __int16)(2 * (v10 + v9) + 2));
  if ( Destination.Buffer == nullptr )
  {
LABEL_6:
    ElementDataWithFlags = 0xC000009A;
    goto LABEL_16;
  }
  RtlAppendUnicodeToString(&Destination, v2 + 10);
  RtlAppendUnicodeToString(&Destination, v8);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &Destination;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  ElementDataWithFlags = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
LABEL_16:
  if ( Destination.Buffer != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
  if ( Heap != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return ElementDataWithFlags;
}

// ==================== 0x18002f3a4: BcdCloseStore ====================
__int64 __fastcall BcdCloseStore(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // bp
  int v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // eax
  __int64 v7; // rcx

  v1 = a1;
  v2 = a1 & 1;
  LOBYTE(a1) = a1 & 1;
  v3 = BiAcquireBcdSyncMutant(a1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( (unsigned __int8)BiIsSystemStore(v1) != 0 )
    {
      v5 = ~(2 * (_BYTE)v1) & 4 | 2;
      if ( (unsigned __int8)BiIsWinPEBoot() == 0 )
        v5 = ~(2 * (_BYTE)v1) & 4;
    }
    else
    {
      v5 = 2;
    }
    BiLogMessage(2, L"Closing store. Flags: 0x%x", v5);
    v6 = BiCloseStore(v1, v5);
    LOBYTE(v7) = v2;
    v4 = v6;
    BiReleaseBcdSyncMutant(v7);
  }
  else
  {
    BiLogMessage(4, L"BcdCloseStore: Failed to acquire BCD sync mutant. Status: %x", (unsigned int)v3);
  }
  return v4;
}

// ==================== 0x18002f458: BcdOpenStore ====================
__int64 __fastcall BcdOpenStore(const void **a1, __int64 a2, __int64 *a3)
{
  const void **v3; // rbx
  int v5; // edi
  const wchar_t *v6; // r8
  unsigned int v8; // esi
  __int64 v9; // rcx
  unsigned int v10; // ebx
  unsigned int v11; // edi
  _DWORD *Heap; // rax
  void *v13; // r14
  _DWORD *v14; // rdi
  int v15; // eax
  __int64 v16; // rdi
  int v17; // eax
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v3 = a1;
  LOBYTE(a1) = 1;
  v5 = BiAcquireBcdSyncMutant(a1);
  if ( v5 >= 0 )
  {
    v18 = 0;
    v8 = 2;
    BiLogMessage(2, L"Opening store. Flags: 0x%x");
    if ( v3 != nullptr )
    {
      v11 = *(unsigned __int16 *)v3 + 14;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
      v13 = Heap;
      if ( Heap != nullptr )
      {
        Heap[1] = v11;
        v14 = Heap + 3;
        *Heap = 1;
        Heap[2] = 3;
        memcpy_0(Heap + 3, v3[1], *(unsigned __int16 *)v3);
        *((_WORD *)v14 + ((unsigned __int64)*(unsigned __int16 *)v3 >> 1)) = 0;
        BiLogMessage(2, L"Store path: \"%s\"", v14);
        BiLogMessage(2, L"Store will be accessed with offline registry APIs.");
        v15 = BiAddStoreFromFile(v13, 32, &v18);
        v10 = v15;
        if ( v15 >= 0 )
        {
          v16 = v18;
          BiDeleteRegistryValue(v18, L"GuidCache");
          v17 = BiMarkTreatAsSystemStore(v16, 0);
          v10 = v17;
          if ( v17 >= 0 )
            *a3 = v16 | 2;
          else
            BiLogMessage(4, L"Failed to clear system store flag. Status: %x", (unsigned int)v17);
        }
        else
        {
          if ( v15 != -1073741809 )
            v8 = 4;
          BiLogMessage(
            v8,
            L"BcdOpenStore: Failed to add store from file %ws. StoreFlags: 0x%x Status: %x",
            v14,
            32,
            v15);
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      }
      else
      {
        v10 = 0xC0000017;
      }
    }
    else
    {
      v10 = 0xC000000D;
    }
    LOBYTE(v9) = 1;
    BiReleaseBcdSyncMutant(v9);
    return v10;
  }
  else
  {
    if ( v3 != nullptr )
      v6 = (const wchar_t *)v3[1];
    else
      v6 = L"NULL";
    BiLogMessage(4, L"BcdOpenStore: Failed to acquire BCD sync Mutant. Store: %wsFlags: 0x%x Status: %x", v6);
    return (unsigned int)v5;
  }
}

// ==================== 0x18002f630: BiAcquireBcdSyncMutant ====================
NTSTATUS __fastcall BiAcquireBcdSyncMutant(char a1)
{
  NTSTATUS result; // eax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF
  union _LARGE_INTEGER Timeout; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( a1 != 0 )
    return 0;
  result = BiGetCurrentBcdMutantHandle(&v2);
  if ( result < 0 )
    return result;
  if ( v2 == -1 )
    return 0;
  Timeout.QuadPart = -600000000;
  result = ZwWaitForSingleObject(BcdMutantHandle, 0, &Timeout);
  if ( result == 258 )
    return -1073741823;
  return result;
}

// ==================== 0x18002f694: BiAddStoreFromFile ====================
__int64 __fastcall BiAddStoreFromFile(__int64 a1, char a2, __int64 *a3)
{
  unsigned int v6; // esi
  __int64 v7; // rsi
  unsigned int v8; // eax
  unsigned int v9; // edi
  int Hive; // eax
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  const wchar_t *v14; // rdx
  int v15; // eax
  HANDLE v16; // r14
  int v17; // eax
  __int64 v18; // rdx
  __int64 v20; // [rsp+20h] [rbp-50h]
  __int64 v21; // [rsp+20h] [rbp-50h]
  __int64 v22; // [rsp+28h] [rbp-48h]
  __int64 v23; // [rsp+30h] [rbp-40h]
  HANDLE Handle; // [rsp+38h] [rbp-38h] BYREF
  __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  HANDLE v26; // [rsp+48h] [rbp-28h] BYREF
  wchar_t Buffer[12]; // [rsp+50h] [rbp-20h] BYREF

  v26 = nullptr;
  v23 = 0;
  Handle = nullptr;
  v6 = 0;
  if ( (a2 & 0x20) == 0 )
  {
    v9 = 0;
    while ( 1 )
    {
      swprintf_s(Buffer, 0xCu, L"BCD%08d", v9);
      Hive = BiLoadHive(Buffer);
      v11 = Hive;
      if ( Hive >= 0 )
      {
        BiLogMessage(2, L"Loaded hive at BCD%08d", v9);
        v7 = a1 + 12;
        goto LABEL_17;
      }
      if ( Hive != -1073741790 )
        break;
      ++v6;
      if ( (unsigned __int8)BiDoesHiveKeyExist(Buffer) != 0 )
        v6 = 0;
      if ( v6 >= 0xA )
      {
        BiLogMessage(4, L"Too many unexplained failures. File: %s Last status: %x", a1 + 12, 3221225506LL);
        goto LABEL_36;
      }
      if ( ++v9 > 0x5F5E0FF )
        goto LABEL_11;
    }
    v12 = 2;
    if ( Hive != -1073741809 )
      v12 = 4;
    BiLogMessage(v12, L"Failed to load hive into key %ws from %s. Status: %x", Buffer, a1 + 12, Hive);
    goto LABEL_36;
  }
  v7 = a1 + 12;
  v25 = 0;
  v8 = OROpenHiveInternal(a1, a1 + 12, 0, &v25);
  if ( (int)BiDosErrorToNtStatus(v8) < 0 )
  {
LABEL_11:
    BiLogMessage(4, L"Failed to find a key to load store %s. Last attempted key: %ws", a1 + 12, Buffer);
    v11 = -1073741823;
LABEL_36:
    if ( v23 != 0 )
    {
      if ( (v23 & 1) != 0 )
      {
        ORFlushHive(v23 & 0xFFFFFFFFFFFFFFFEuLL);
        ORCloseHive(v23 & 0xFFFFFFFFFFFFFFFEuLL);
      }
      else
      {
        BiCloseKey((HANDLE)v23);
        v18 = -1;
        do
          ++v18;
        while ( Buffer[v18] != 0 );
        BiUnloadHiveByName(Buffer, (unsigned int)(2 * v18 + 2), 0);
      }
    }
    return (unsigned int)v11;
  }
  v23 = v25 | 1;
LABEL_17:
  if ( (a2 & 1) != 0 )
  {
    v13 = BiCreateKey(v23, L"Objects", 131097, 0, &Handle, 0);
    v11 = v13;
    if ( v13 < 0 )
    {
      v14 = L"Failed to initialize objects key for store. Store: %s StoreKey: %ws Status: %x";
LABEL_20:
      LODWORD(v20) = v13;
      BiLogMessage(4, v14, v7, Buffer, v20);
      goto LABEL_33;
    }
    BiCloseKey(Handle);
    Handle = nullptr;
    v13 = BiCreateKey(v23, L"Description", 131097, 0, &Handle, 0);
    v11 = v13;
    if ( v13 < 0 )
    {
      v14 = L"Failed to initialize description key for store. Store: %s StoreKey: %ws Status: %x";
      goto LABEL_20;
    }
  }
  v15 = BiOpenKey(v23, L"Description", 131103, &v26);
  v16 = v26;
  v11 = v15;
  if ( v15 >= 0 )
  {
    LODWORD(v22) = 24;
    v17 = BiSetRegistryValue(v26, L"KeyName", 0, 1, Buffer, v22);
    v11 = v17;
    if ( v17 >= 0 )
    {
      *a3 = v23;
    }
    else
    {
      LODWORD(v21) = v17;
      BiLogMessage(4, L"Failed to set description key value. Store: %s StoreKey: %ws Status: %x", v7, Buffer, v21);
    }
  }
  else
  {
    if ( v15 == -1073741772 )
    {
      BiLogMessage(4, L"A valid store must have a description key.");
      v11 = -1073741476;
    }
    LODWORD(v20) = v11;
    BiLogMessage(4, L"Failed to open description key for store. Store: %s StoreKey: %ws Status: %x", v7, Buffer, v20);
  }
  if ( v16 != nullptr )
    BiCloseKey(v16);
LABEL_33:
  if ( Handle != nullptr )
    BiCloseKey(Handle);
  if ( v11 < 0 )
    goto LABEL_36;
  return (unsigned int)v11;
}

// ==================== 0x18002f9d8: BiCloseStore ====================
__int64 __fastcall BiCloseStore(__int64 a1, char a2)
{
  unsigned int v2; // edi
  void *v3; // rbx
  unsigned __int64 v5; // rbx
  int FirmwareType; // eax
  __int64 v7; // r8

  v2 = 0;
  v3 = (void *)(a1 & 0xFFFFFFFFFFFFFFFDuLL);
  if ( (a1 & 1) != 0 )
  {
    v5 = a1 & 0xFFFFFFFFFFFFFFFCuLL;
    ORFlushHive(a1 & 0xFFFFFFFFFFFFFFFCuLL);
    ORCloseHive(v5);
    return v2;
  }
  if ( (a2 & 4) != 0 && (unsigned __int8)BiWasFirmwareModified(a1 & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    BiLogMessage(2, L"Exporting alterations to firmware.");
    FirmwareType = BiGetFirmwareType(0);
    if ( FirmwareType != 1 )
    {
      if ( FirmwareType == 2 )
      {
        v2 = BiExportStoreAlterationsToEfi(v3);
        v7 = v2;
        if ( (v2 & 0x80000000) != 0 )
          goto LABEL_10;
      }
      else if ( FirmwareType != 3 )
      {
        v2 = 0xC00000BB;
        v7 = 3221225659LL;
LABEL_10:
        BiLogMessage(4, L"Failed to export alterations to firmware. Status: %x", v7);
        goto LABEL_12;
      }
    }
    BiDeleteRegistryValue(v3, L"FirmwareModified");
  }
LABEL_12:
  if ( (a2 & 2) != 0 )
    BiUnloadHiveByHandle(v3);
  else
    BiCloseKey(v3);
  return v2;
}

// ==================== 0x18002fab8: BiGetCurrentBcdMutantHandle ====================
NTSTATUS __fastcall BiGetCurrentBcdMutantHandle(_QWORD *a1)
{
  NTSTATUS result; // eax
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+20h] [rbp-30h] BYREF
  void *MutantHandle; // [rsp+68h] [rbp+18h] BYREF

  MutantHandle = nullptr;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  if ( BcdMutantHandle != nullptr )
  {
    *a1 = BcdMutantHandle;
  }
  else
  {
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)L"8:";
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    result = ZwOpenMutant(&MutantHandle, 0x100000u, &ObjectAttributes);
    if ( result == -1073741772 )
    {
      _InterlockedCompareExchange64((volatile signed __int64 *)&BcdMutantHandle, -1, 0);
      *a1 = BcdMutantHandle;
    }
    else
    {
      if ( result < 0 )
        return result;
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BcdMutantHandle, (signed __int64)MutantHandle, 0) != 0 )
        ZwClose(MutantHandle);
      *a1 = BcdMutantHandle;
    }
  }
  return 0;
}

// ==================== 0x18002fb90: BiIsSystemStore ====================
bool __fastcall BiIsSystemStore(__int64 a1)
{
  char v1; // di
  int v3; // ebx
  int v4; // ebx
  PVOID v6[2]; // [rsp+30h] [rbp-10h] BYREF
  int v7; // [rsp+68h] [rbp+28h] BYREF
  int v8; // [rsp+70h] [rbp+30h] BYREF
  PVOID P; // [rsp+78h] [rbp+38h] BYREF

  v1 = 0;
  v6[0] = nullptr;
  v8 = 0;
  P = nullptr;
  v7 = 0;
  if ( (int)BiGetRegistryValue(a1, L"System", L"Description", 4, &P, &v7) >= 0 )
  {
    v3 = *(_DWORD *)P;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    if ( v3 != 0 && (int)BiGetRegistryValue(a1, L"TreatAsSystem", L"Description", 4, v6, &v8) >= 0 )
    {
      v4 = *(_DWORD *)v6[0];
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6[0]);
      return v4 != 0;
    }
  }
  return v1;
}

// ==================== 0x18002fc88: BiMarkTreatAsSystemStore ====================
__int64 __fastcall BiMarkTreatAsSystemStore(__int64 a1, char a2)
{
  int v4; // ebx
  __int64 result; // rax
  __int64 v6; // [rsp+28h] [rbp-30h]
  PVOID P[5]; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF

  P[0] = nullptr;
  v8 = 0;
  if ( (int)BiGetRegistryValue(a1, L"System", L"Description", 4, P, &v8) >= 0
    && (v4 = *(_DWORD *)P[0], RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]), v4 != 0)
    && a2 != 0 )
  {
    LODWORD(v6) = 4;
    v9 = 1;
    return BiSetRegistryValue(a1, L"TreatAsSystem", L"Description", 4, &v9, v6);
  }
  else
  {
    result = BiDeleteRegistryValue(a1, L"TreatAsSystem");
    if ( (_DWORD)result == -1073741772 )
      return 0;
  }
  return result;
}

// ==================== 0x18002fd64: BiOpenStoreKeyFromObject ====================
__int64 __fastcall BiOpenStoreKeyFromObject(HANDLE KeyHandle, HANDLE *a2)
{
  NTSTATUS v4; // ebx
  ULONG ResultLength[4]; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int KeyInformation; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v8[58]; // [rsp+44h] [rbp-B4h] BYREF
  __int16 v9; // [rsp+7Eh] [rbp-7Ah]

  memset_0(&KeyInformation, 0, 0xA0u);
  ResultLength[0] = 160;
  *a2 = nullptr;
  if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    v4 = -1073741822;
  }
  else
  {
    v4 = ZwQueryKey(KeyHandle, KeyNameInformation, &KeyInformation, 0xA0u, ResultLength);
    if ( v4 >= 0 )
    {
      if ( KeyInformation < 0x4C )
        return (unsigned int)v4;
      v9 = 0;
      v4 = BiOpenKey(0, v8, 131103, a2);
      if ( v4 >= 0 )
        return (unsigned int)v4;
    }
  }
  if ( *a2 != nullptr )
  {
    BiCloseKey(*a2);
    *a2 = nullptr;
  }
  return (unsigned int)v4;
}

// ==================== 0x18002fe50: BiReleaseBcdSyncMutant ====================
NTSTATUS __fastcall BiReleaseBcdSyncMutant(char a1)
{
  NTSTATUS result; // eax

  if ( a1 == 0 && BcdMutantHandle != (HANDLE)-1LL )
    return ZwReleaseMutant(BcdMutantHandle, nullptr);
  return result;
}

// ==================== 0x18002fe80: BiSetFirmwareModified ====================
__int64 __fastcall BiSetFirmwareModified(__int64 a1, char a2)
{
  int v3; // [rsp+28h] [rbp-10h]
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = 1;
  if ( a2 == 0 )
    return BiDeleteRegistryValue(a1, L"FirmwareModified");
  v3 = 4;
  return BiSetRegistryValue(a1, L"FirmwareModified", L"Description", 4, &v4, v3);
}

// ==================== 0x18002fecc: BiSetFirmwareModifiedFromObject ====================
__int64 __fastcall BiSetFirmwareModifiedFromObject(void *a1)
{
  int v1; // edi
  HANDLE Handle; // [rsp+40h] [rbp+18h] BYREF

  Handle = nullptr;
  v1 = BiOpenStoreKeyFromObject(a1, &Handle);
  if ( v1 >= 0 )
    BiSetFirmwareModified((__int64)Handle, 1);
  if ( Handle != nullptr )
    BiCloseKey(Handle);
  return (unsigned int)v1;
}

// ==================== 0x18002ff18: BiWasFirmwareModified ====================
bool __fastcall BiWasFirmwareModified(__int64 a1)
{
  char v1; // di
  int v2; // ebx
  int v4; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  v1 = 0;
  P = nullptr;
  v4 = 0;
  if ( (int)BiGetRegistryValue(a1, L"FirmwareModified", L"Description", 4, &P, &v4) >= 0 )
  {
    v2 = *(_DWORD *)P;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    return v2 != 0;
  }
  return v1;
}

// ==================== 0x18002ff9c: BcdCloseObject ====================
int __fastcall BcdCloseObject(HANDLE Handle)
{
  char v2; // bl
  int result; // eax

  v2 = (unsigned __int8)Handle & 1;
  result = BiAcquireBcdSyncMutant((unsigned __int8)Handle & 1);
  if ( result >= 0 )
  {
    BiCloseKey(Handle);
    return BiReleaseBcdSyncMutant(v2);
  }
  return result;
}

// ==================== 0x18002ffdc: BcdOpenObject ====================
NTSTATUS __fastcall BcdOpenObject(__int64 a1, const GUID *a2, _QWORD *a3)
{
  unsigned int v6; // r14d
  char v7; // r13
  NTSTATUS result; // eax
  NTSTATUS AliasedIdentifier; // eax
  int v10; // ebx
  const wchar_t *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  unsigned int v14; // edi
  struct _UNICODE_STRING GuidString; // [rsp+20h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+30h] [rbp-20h] BYREF
  GUID Guid; // [rsp+38h] [rbp-18h] BYREF

  *(_QWORD *)&GuidString.Length = 0;
  v6 = 1;
  v7 = a1 & 1;
  Guid = 0;
  result = BiAcquireBcdSyncMutant(a1 & 1);
  if ( result < 0 )
    return result;
  *a3 = 0;
  Handle = nullptr;
  GuidString.Buffer = nullptr;
  AliasedIdentifier = RtlStringFromGUID(a2, &GuidString);
  v10 = AliasedIdentifier;
  if ( AliasedIdentifier < 0 )
  {
    v11 = L"Failed to get object identifier. Status: %x";
LABEL_4:
    v12 = (unsigned int)AliasedIdentifier;
    v13 = 4;
LABEL_21:
    BiLogMessage(v13, v11, v12);
    goto LABEL_22;
  }
  v14 = 2;
  BiLogMessage(2, L"Opening object %s", GuidString.Buffer);
  AliasedIdentifier = BiOpenKey(a1, L"Objects", 131097, &Handle);
  v10 = AliasedIdentifier;
  if ( AliasedIdentifier < 0 )
  {
    v11 = L"Failed to open key for all objects. Status: %x";
    goto LABEL_4;
  }
  if ( a2->Data1 != 0xFA926493
    || a2->Data2 != 0x6F1Cu
    || a2->Data3 != 0x4193u
    || *(_QWORD *)a2->Data4 != 0x1E6D45B2F05814A4LL )
  {
    if ( a2->Data1 != 0x1CAE1EB7u
      || a2->Data2 != 0xA0DFu
      || a2->Data3 != 0x4D4Du
      || *(_QWORD *)a2->Data4 != 0x35F54EE360485198LL )
    {
      goto LABEL_17;
    }
    v6 = 2;
  }
  AliasedIdentifier = BiGetAliasedIdentifier(a1, v6, &Guid);
  v10 = AliasedIdentifier;
  if ( AliasedIdentifier < 0 )
  {
    v11 = L"Failed to get aliased identifier. Status: %x";
    goto LABEL_4;
  }
  RtlFreeUnicodeString(&GuidString);
  GuidString.Buffer = nullptr;
  AliasedIdentifier = RtlStringFromGUID(&Guid, &GuidString);
  v10 = AliasedIdentifier;
  if ( AliasedIdentifier < 0 )
  {
    v11 = L"Failed to update object GUID string. Status: %x";
    goto LABEL_4;
  }
  BiLogMessage(2, L"Object alias resolves to %s", GuidString.Buffer);
LABEL_17:
  v10 = BiOpenKey(Handle, GuidString.Buffer, 983103, a3);
  if ( v10 < 0 )
  {
    v11 = L"Failed to open object's key. Status: %x";
    v12 = (unsigned int)v10;
    if ( v10 != -1073741772 )
      v14 = 4;
    v13 = v14;
    goto LABEL_21;
  }
LABEL_22:
  if ( GuidString.Buffer != nullptr )
    RtlFreeUnicodeString(&GuidString);
  if ( Handle != nullptr )
    BiCloseKey(Handle);
  BiReleaseBcdSyncMutant(v7);
  return v10;
}

// ==================== 0x1800301e4: BiGetAliasedIdentifier ====================
__int64 __fastcall BiGetAliasedIdentifier(__int64 a1, int a2, _OWORD *a3)
{
  int ElementDataWithFlags; // ebx
  __int64 v6; // r8
  int v8; // [rsp+30h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-38h] BYREF
  _OWORD SystemInformation[2]; // [rsp+40h] [rbp-30h] BYREF

  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      Handle = nullptr;
      SystemInformation[0] = 0;
      ElementDataWithFlags = BcdOpenObject(a1, &GUID_WINDOWS_BOOTMGR, &Handle);
      if ( ElementDataWithFlags >= 0 )
      {
        v8 = 16;
        ElementDataWithFlags = BcdGetElementDataWithFlags(
                                 (__int64)Handle,
                                 0x23000003u,
                                 v6,
                                 (__int64)SystemInformation,
                                 &v8);
        if ( ElementDataWithFlags >= 0 )
          *a3 = SystemInformation[0];
      }
      if ( Handle != nullptr )
        BcdCloseObject(Handle);
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    memset(SystemInformation, 0, sizeof(SystemInformation));
    ElementDataWithFlags = ZwQuerySystemInformation(SystemBootEnvironmentInformation, SystemInformation, 0x20u, nullptr);
    if ( ElementDataWithFlags >= 0 )
      *a3 = SystemInformation[0];
  }
  return (unsigned int)ElementDataWithFlags;
}

// ==================== 0x1800302d8: BiGetObjectDescription ====================
__int64 __fastcall BiGetObjectDescription(__int64 a1, _DWORD *a2)
{
  int RegistryValue; // ebx
  HANDLE v4; // rcx
  PVOID P[3]; // [rsp+30h] [rbp-18h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+20h] BYREF

  Handle = nullptr;
  P[0] = nullptr;
  RegistryValue = BiOpenKey(a1, L"Description", 131097, &Handle);
  if ( RegistryValue >= 0 )
  {
    v4 = Handle;
    v7 = 0;
    *a2 = 1;
    RegistryValue = BiGetRegistryValue(v4, L"Type", 0, 4, P, &v7);
    if ( RegistryValue >= 0 )
    {
      if ( v7 == 4 )
        a2[1] = *(_DWORD *)P[0];
      else
        RegistryValue = -1073741788;
    }
  }
  if ( Handle != nullptr )
    BiCloseKey(Handle);
  if ( P[0] != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  return (unsigned int)RegistryValue;
}

// ==================== 0x1800303b4: BiGetObjectIdentifier ====================
__int64 __fastcall BiGetObjectIdentifier(__int64 a1, GUID *a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PCWSTR SourceString; // [rsp+50h] [rbp+18h] BYREF

  SourceString = nullptr;
  DestinationString = 0;
  result = BiGetKeyName(a1, &SourceString);
  if ( (int)result >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, SourceString);
    v4 = RtlGUIDFromString(&DestinationString, a2);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)SourceString);
    return v4;
  }
  return result;
}

// ==================== 0x180030434: BiConvertBootEnvironmentDeviceToNt ====================
__int64 __fastcall BiConvertBootEnvironmentDeviceToNt(__m128i *a1, int a2, char a3, PVOID *a4, _DWORD *a5)
{
  __int32 v6; // ecx
  char v9; // r13
  unsigned int v10; // r15d
  __int32 v11; // ecx
  __int32 v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rcx
  int v16; // ecx
  int v17; // ecx
  PVOID v18; // rax
  int NtPartitionPath; // edi
  PVOID v20; // rax
  PVOID v21; // rax
  unsigned __int32 v22; // eax
  char *v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  PVOID v27; // rax
  __int64 v28; // rsi
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned int v31; // eax
  unsigned int v32; // eax
  __int16 *v33; // rcx
  unsigned __int64 v34; // rdi
  __int64 v35; // rax
  unsigned int v36; // r14d
  PVOID v37; // rax
  void *v38; // rdx
  _DWORD *v39; // r14
  int v40; // eax
  unsigned __int64 v41; // rdx
  PVOID v42; // rax
  __int64 v43; // rcx
  const wchar_t *v44; // r8
  PVOID v45; // rax
  PVOID v46; // rax
  int v47; // esi
  PVOID v48; // rax
  int v49; // ecx
  __int64 v50; // rsi
  unsigned int v51; // esi
  PVOID v52; // rax
  void *v53; // rdx
  unsigned int v54; // eax
  PVOID Heap; // rax
  wchar_t *v56; // rcx
  __m128i *v57; // r14
  unsigned int v58; // esi
  unsigned __int64 v59; // rcx
  _WORD *v60; // rdi
  __int64 v61; // rsi
  unsigned __int32 v62; // eax
  unsigned int v63; // eax
  unsigned int v64; // esi
  unsigned int v65; // edi
  PVOID v66; // rax
  size_t v68; // [rsp+30h] [rbp-20h] BYREF
  PVOID P; // [rsp+38h] [rbp-18h] BYREF
  PVOID v70; // [rsp+40h] [rbp-10h] BYREF
  void *Src; // [rsp+48h] [rbp-8h] BYREF
  size_t Size; // [rsp+90h] [rbp+40h] BYREF
  PVOID *v73; // [rsp+A8h] [rbp+58h]

  v73 = a4;
  v6 = a1->m128i_i32[0];
  v68 = 0;
  v9 = 0;
  Src = nullptr;
  v10 = 0;
  v70 = nullptr;
  P = nullptr;
  LODWORD(Size) = 0;
  if ( v6 == 0 )
  {
    if ( (unsigned int)Feature_2746716474__private_IsEnabledDeviceUsageNoInline() != 0 && a1->m128i_i32[2] < 0x14u )
      goto LABEL_143;
    if ( a1[1].m128i_i32[0] != 3 && a1[1].m128i_i32[0] != 5 )
    {
      if ( a1[1].m128i_i32[0] != 6 )
        goto LABEL_143;
      v54 = a1->m128i_u32[2];
      if ( v54 < 0x34 || a1[3].m128i_i32[0] > v54 - 40 )
        goto LABEL_143;
      NtPartitionPath = BiConvertBootEnvironmentDeviceToNt((int)a1 + 40, a2, 0, (unsigned int)&P, (__int64)&Size);
      if ( NtPartitionPath >= 0 )
        goto LABEL_147;
      goto LABEL_142;
    }
    if ( a1[1].m128i_i32[0] == 3 )
    {
      if ( (unsigned int)Feature_2746716474__private_IsEnabledDeviceUsageNoInline() != 0 && a1->m128i_i32[2] < 0x38u )
        goto LABEL_143;
      if ( a1[3].m128i_i32[0] == 5
        && a1[2].m128i_i32[3] == 12
        && (unsigned __int8)BiIsBootRamdisk((char *)a1[1].m128i_i64 + 4) != 0 )
      {
        LODWORD(Size) = 128;
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x80u);
        P = Heap;
        if ( Heap == nullptr )
          goto LABEL_11;
        memset_0(Heap, 0, (unsigned int)Size);
        *(_DWORD *)P = 2;
        v56 = (wchar_t *)P;
        *(_OWORD *)((char *)P + 20) = *(_OWORD *)L"\\Device\\Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}";
        wcscpy(v56 + 18, L"Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}");
        goto LABEL_13;
      }
      v57 = (__m128i *)((char *)a1 + 52);
      v58 = 52;
    }
    else
    {
      if ( (unsigned int)Feature_2746716474__private_IsEnabledDeviceUsageNoInline() != 0 && a1->m128i_i32[2] < 0x24u )
        goto LABEL_143;
      v57 = a1 + 2;
      v58 = 32;
    }
    v59 = a1->m128i_u32[2];
    if ( v59 < (unsigned __int64)v58 + 12 || v57->m128i_i32[2] > (unsigned int)v59 - v58 )
      goto LABEL_143;
    NtPartitionPath = BiConvertBootEnvironmentDeviceToNt((_DWORD)v57, a2, 0, (unsigned int)&v70, (__int64)&v68);
    if ( NtPartitionPath < 0 )
    {
LABEL_142:
      if ( NtPartitionPath == -1073741670 )
        goto LABEL_146;
      goto LABEL_143;
    }
    if ( *(_DWORD *)v70 == 3 )
      goto LABEL_143;
    v60 = (__int16 *)((char *)v57->m128i_i16 + v57->m128i_u32[2]);
    Src = v60;
    if ( (unsigned int)Feature_255824187__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      v62 = a1->m128i_i32[2] - v57->m128i_i32[2] - v58;
      LODWORD(v61) = 0;
      v63 = v62 >> 1;
      if ( v63 != 0 )
      {
        do
        {
          if ( *v60 == 0 )
            break;
          LODWORD(v61) = v61 + 1;
          ++v60;
        }
        while ( (unsigned int)v61 < v63 );
      }
      if ( (_DWORD)v61 == v63 )
        goto LABEL_143;
    }
    else
    {
      v61 = -1;
      do
        ++v61;
      while ( v60[v61] != 0 );
    }
    v64 = 2 * v61 + 2;
    if ( v64 >= 0xFFFFFFE0 || v64 + 32 + (unsigned int)v68 < v64 + 32 )
    {
LABEL_143:
      if ( P != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_145:
      NtPartitionPath = BiConvertBootEnvironmentDeviceToUnknown(a1);
LABEL_146:
      if ( NtPartitionPath < 0 )
        goto LABEL_148;
      goto LABEL_147;
    }
    v65 = (v64 + 31) & 0xFFFFFFF8;
    LODWORD(Size) = v68 + v65;
    v66 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)v68 + v65);
    P = v66;
    if ( v66 == nullptr )
      goto LABEL_11;
    memset_0(v66, 0, (unsigned int)Size);
    memcpy_0((char *)P + 24, Src, v64);
    *((_DWORD *)P + 5) = v65;
    memcpy_0((char *)P + v65, v70, (unsigned int)v68);
    *(_DWORD *)P = 4 - (a1[1].m128i_i32[0] != 3);
    goto LABEL_104;
  }
  v11 = v6 - 2;
  if ( v11 != 0 )
  {
    v12 = v11 - 3;
    if ( v12 == 0 )
    {
      LODWORD(Size) = 20;
      v46 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x14u);
      P = v46;
      if ( v46 == nullptr )
        goto LABEL_11;
      memset_0(v46, 0, (unsigned int)Size);
      *(_DWORD *)P = 1;
      goto LABEL_13;
    }
    v13 = v12 - 1;
    if ( v13 != 0 )
    {
      v14 = v13 - 1;
      if ( v14 == 0 )
      {
        if ( (unsigned int)Feature_2947256635__private_IsEnabledDeviceUsageNoInline() != 0 && a1->m128i_i32[2] < 0x30u )
          goto LABEL_143;
        LODWORD(Size) = 36;
        v45 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x24u);
        P = v45;
        if ( v45 == nullptr )
          goto LABEL_11;
        memset_0(v45, 0, (unsigned int)Size);
        *(_DWORD *)P = 7;
        *(__m128i *)((char *)P + 20) = a1[2];
        goto LABEL_13;
      }
      v15 = (unsigned int)(v14 - 1);
      if ( (_DWORD)v15 == 0 )
      {
        v28 = -1;
        LODWORD(Size) = 34;
        if ( a1[1].m128i_i32[0] == 1 )
        {
          if ( (unsigned int)Feature_3887567162__private_IsEnabledDeviceUsageNoInline(v15) != 0 )
          {
            v31 = a1->m128i_u32[2];
            if ( v31 <= 0x1C )
              goto LABEL_143;
            v32 = (v31 - 28) >> 1;
            if ( v32 != 0 )
            {
              v33 = &a1[1].m128i_i16[6];
              do
              {
                if ( *v33 == 0 )
                  break;
                ++v10;
                ++v33;
              }
              while ( v10 < v32 );
            }
            if ( v10 == v32 )
              goto LABEL_143;
            v30 = (unsigned int)Size + 2 * v10;
          }
          else
          {
            v29 = -1;
            do
              ++v29;
            while ( a1[1].m128i_i16[v29 + 6] != 0 );
            v30 = (unsigned int)(Size + 2 * v29);
          }
          LODWORD(Size) = v30;
        }
        else
        {
          if ( (unsigned int)Feature_2209321273__private_IsEnabledDeviceUsageNoInline(v15) != 0
            && a1[1].m128i_i32[0] != 0 )
          {
            goto LABEL_143;
          }
          v30 = (unsigned int)Size;
        }
        v34 = a1[1].m128i_u32[2];
        LODWORD(v68) = 0;
        if ( (_DWORD)v34 == 0 )
          goto LABEL_70;
        if ( (unsigned int)Feature_1807454522__private_IsEnabledDeviceUsageNoInline(v30, 0) != 0
          && ((int)v34 + 12 < (unsigned int)v34 || a1->m128i_i32[2] < (unsigned int)(v34 + 12)) )
        {
          goto LABEL_143;
        }
        if ( (a3 & 0x20) == 0 && (int)BiGetNtPartitionPath(a1, &Src) >= 0 )
        {
          v9 = 1;
          v35 = -1;
          do
            ++v35;
          while ( *((_WORD *)Src + v35) != 0 );
          v36 = 2 * v35 + 2;
          LODWORD(v68) = 2 * v35 + 22;
          v37 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)v68);
          v70 = v37;
          if ( v37 == nullptr )
            goto LABEL_11;
          memset_0(v37, 0, (unsigned int)v68);
          v38 = Src;
          *(_DWORD *)v70 = 2;
          memcpy_0((char *)v70 + 20, v38, v36);
        }
        if ( v70 == nullptr )
        {
          if ( (unsigned int)((__int64 (*)(void))Feature_1322225978__private_IsEnabledDeviceUsageNoInline)() != 0
            && (a1->m128i_i32[2] < 0x14u || v34 > (unsigned __int64)a1->m128i_u32[2] - 20) )
          {
            goto LABEL_143;
          }
          v39 = (__int32 *)((char *)a1->m128i_i32 + v34);
          if ( (unsigned int)((__int64 (*)(void))Feature_1322225978__private_IsEnabledDeviceUsageNoInline)() != 0
            && v39[2] > (unsigned int)(a1->m128i_i32[2] - v34) )
          {
            goto LABEL_143;
          }
          if ( *v39 != 0 || v39[4] != 6 || (unsigned int)(a1->m128i_i32[2] - v34) < 0x4C )
            goto LABEL_143;
          if ( (unsigned int)Feature_1322225978__private_IsEnabledDeviceUsageNoInline(0) != 0 )
          {
            if ( (int)v34 + 40 < (unsigned int)v34 )
              goto LABEL_143;
            v41 = a1->m128i_u32[2];
            if ( v41 < (unsigned __int64)(unsigned int)(v34 + 48) + 4 )
              goto LABEL_143;
            v39 += 10;
            v40 = 0;
            if ( v39[2] > (unsigned int)(v41 - (v34 + 40)) )
              goto LABEL_143;
          }
          else
          {
            v40 = 40;
          }
          NtPartitionPath = BiConvertBootEnvironmentDeviceToNt(v40 + (int)v39, a2, 0, (unsigned int)&v70, (__int64)&v68);
          if ( NtPartitionPath < 0 )
            goto LABEL_142;
        }
        LODWORD(v34) = Size;
        LODWORD(v30) = Size + v68;
        LODWORD(Size) = Size + v68;
LABEL_70:
        v42 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)v30);
        P = v42;
        if ( v42 == nullptr )
          goto LABEL_11;
        memset_0(v42, 0, (unsigned int)Size);
        *(_DWORD *)P = 8;
        if ( a1[1].m128i_i32[0] != 0 )
        {
          *((_DWORD *)P + 5) = 1;
          if ( (unsigned int)Feature_3887567162__private_IsEnabledDeviceUsageNoInline(v43) != 0 )
          {
            memcpy_0((char *)P + 32, (char *)&a1[1].m128i_u64[1] + 4, 2LL * v10);
          }
          else
          {
            v44 = &a1[1].m128i_u16[6];
            do
              ++v28;
            while ( v44[v28] != 0 );
            wcscpy_s((wchar_t *)P + 16, v28 + 1, v44);
          }
        }
        else
        {
          *((_DWORD *)P + 5) = 0;
          *((_DWORD *)P + 7) = a1[1].m128i_i32[1];
        }
        if ( v70 != nullptr )
        {
          *((_DWORD *)P + 6) = v34;
          memcpy_0((char *)P + (unsigned int)v34, v70, (unsigned int)v68);
        }
        goto LABEL_13;
      }
      v16 = v15 - 1;
      if ( v16 != 0 )
      {
        v17 = v16 - 1;
        if ( v17 != 0 )
        {
          if ( v17 == 1 )
          {
            LODWORD(Size) = 40;
            v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28u);
            P = v18;
            if ( v18 == nullptr )
            {
LABEL_11:
              NtPartitionPath = -1073741670;
              goto LABEL_148;
            }
            memset_0(v18, 0, (unsigned int)Size);
            *(_DWORD *)P = 11;
            *((_DWORD *)P + 5) = a1[1].m128i_i32[0];
            *(__m128i *)((char *)P + 24) = a1[2];
            goto LABEL_13;
          }
          goto LABEL_145;
        }
        if ( (unsigned int)Feature_1741132088__private_IsEnabledDeviceUsageNoInline() == 0 || a1->m128i_i32[2] >= 0x24u )
        {
          LODWORD(Size) = 40;
          v20 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x28u);
          P = v20;
          if ( v20 == nullptr )
            goto LABEL_11;
          memset_0(v20, 0, (unsigned int)Size);
          *(_DWORD *)P = 10;
          *(__m128i *)((char *)P + 20) = a1[1];
          *((_DWORD *)P + 9) = a1[2].m128i_i32[0];
          goto LABEL_13;
        }
        goto LABEL_143;
      }
      if ( (unsigned int)Feature_1406898491__private_IsEnabledDeviceUsageNoInline() != 0 )
      {
        v24 = a1->m128i_u32[2];
        if ( v24 < 0x14 )
          goto LABEL_143;
        v25 = a1[1].m128i_u32[0];
        if ( v25 > v24 - 20 )
          goto LABEL_143;
        v26 = v25 + 21;
        if ( v26 < 0x15 )
        {
          LODWORD(Size) = -1;
          goto LABEL_143;
        }
        LODWORD(Size) = v26;
        v27 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
        P = v27;
        if ( v27 == nullptr )
          goto LABEL_11;
        memset_0(v27, 0, (unsigned int)Size);
        *(_DWORD *)P = 9;
        v23 = (char *)P + 20;
        v22 = Size - 20;
      }
      else
      {
        LODWORD(Size) = a1[1].m128i_i32[0] + 21;
        v21 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        P = v21;
        if ( v21 == nullptr )
          goto LABEL_11;
        memset_0(v21, 0, (unsigned int)Size);
        *(_DWORD *)P = 9;
        v22 = a1[1].m128i_u32[0];
        v23 = (char *)P + 20;
      }
      strcpy_s(v23, v22, &a1[1].m128i_i8[4]);
LABEL_13:
      NtPartitionPath = 0;
LABEL_147:
      *v73 = P;
      *a5 = Size;
LABEL_148:
      if ( v70 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v70);
      if ( v9 != 0 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
      return (unsigned int)NtPartitionPath;
    }
  }
  NtPartitionPath = BiVerifyBootPartition((_DWORD)a1, 0, 0, 0, 0, (__int64)&v68 + 4);
  if ( NtPartitionPath < 0 )
    goto LABEL_142;
  v47 = HIDWORD(v68);
  if ( (a3 & 0x20) != 0 && HIDWORD(v68) != 0 )
  {
    NtPartitionPath = -1073741823;
LABEL_91:
    if ( v47 != 0 )
    {
      NtPartitionPath = BiConvertBootEnvironmentDeviceToNt((int)a1 + v47, a2, 0, (unsigned int)&v70, (__int64)&v68);
      if ( NtPartitionPath >= 0 )
      {
        LODWORD(Size) = v68 + 34;
        v48 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v68 + 34));
        P = v48;
        if ( v48 == nullptr )
          goto LABEL_11;
        memset_0(v48, 0, (unsigned int)Size);
        v49 = 301989890;
        *(_DWORD *)P = 8;
        *((_DWORD *)P + 5) = 0;
        if ( a2 != 0 )
        {
          if ( a2 == 553648129 )
          {
            v49 = 570425346;
          }
          else if ( a2 == 285212739 )
          {
            v49 = 301989956;
          }
        }
        *((_DWORD *)P + 7) = v49;
        *((_DWORD *)P + 6) = 34;
        memcpy_0((char *)P + 34, v70, (unsigned int)v68);
        goto LABEL_147;
      }
    }
    goto LABEL_142;
  }
  NtPartitionPath = BiGetNtPartitionPath(a1, &Src);
  if ( NtPartitionPath < 0 )
    goto LABEL_91;
  v9 = 1;
  v50 = -1;
  do
    ++v50;
  while ( *((_WORD *)Src + v50) != 0 );
  v51 = 2 * v50 + 2;
  LODWORD(Size) = v51 + 20;
  v52 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v51 + 20);
  P = v52;
  if ( v52 == nullptr )
    goto LABEL_11;
  memset_0(v52, 0, (unsigned int)Size);
  v53 = Src;
  *(_DWORD *)P = 2;
  memcpy_0((char *)P + 20, v53, v51);
LABEL_104:
  NtPartitionPath = 0;
  goto LABEL_147;
}

// ==================== 0x180030fa4: BiConvertBootEnvironmentDeviceToQualifiedPartition ====================
__int64 __fastcall BiConvertBootEnvironmentDeviceToQualifiedPartition(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  char *Heap; // r8

  if ( *(_DWORD *)a1 == 6 )
  {
    v6 = 0;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3Cu);
    if ( Heap == nullptr )
      return (unsigned int)-1073741670;
    *(_OWORD *)Heap = 0;
    *((_OWORD *)Heap + 1) = 0;
    *((_OWORD *)Heap + 2) = 0;
    *((_QWORD *)Heap + 6) = 0;
    *((_DWORD *)Heap + 14) = 0;
    *(_DWORD *)Heap = 6;
    if ( *(_DWORD *)(a1 + 32) != 0 )
    {
      v6 = 0xC00000BB;
LABEL_13:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return v6;
    }
    if ( *(_DWORD *)(a1 + 36) == 1 )
    {
      *((_DWORD *)Heap + 7) = *(_DWORD *)(a1 + 40);
      *((_QWORD *)Heap + 4) = *(_QWORD *)(a1 + 16);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 36) != 0 )
      {
        v6 = 0xC000000D;
        goto LABEL_13;
      }
      *((_DWORD *)Heap + 5) = 1;
      *(__m128i *)(Heap + 28) = *(__m128i *)(a1 + 40);
      *(__m128i *)(Heap + 44) = *(__m128i *)(a1 + 16);
    }
    *a2 = Heap;
    *a3 = 60;
    return v6;
  }
  return (unsigned int)-1073741811;
}

// ==================== 0x1800310b4: BiConvertBootEnvironmentDeviceToUnknown ====================
__int64 __fastcall BiConvertBootEnvironmentDeviceToUnknown(_DWORD *Src, _QWORD *a2, _DWORD *a3)
{
  unsigned int v4; // eax
  size_t v7; // rbp
  _DWORD *Heap; // rax
  unsigned int v9; // ebx
  _DWORD *v10; // rsi

  v4 = Src[2] + 20;
  if ( Src[2] >= 0xFFFFFFEC )
  {
    return (unsigned int)-1073741675;
  }
  else
  {
    v7 = v4;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    v9 = 0;
    v10 = Heap;
    if ( Heap != nullptr )
    {
      memset_0(Heap, 0, v7);
      *v10 = 5;
      memcpy_0(v10 + 5, Src, (unsigned int)Src[2]);
      *a2 = v10;
      *a3 = v7;
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v9;
}

// ==================== 0x180031164: BiConvertNtDeviceToBootEnvironment ====================
__int64 __fastcall BiConvertNtDeviceToBootEnvironment(__int64 a1, unsigned int a2, unsigned int a3, __m128i **a4)
{
  unsigned int v4; // eax
  __m128i *v6; // rdi
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  __m128i *v11; // rax
  __int64 v12; // rax
  int PartitionDevice; // ebx
  unsigned int *v14; // rsi
  unsigned int v15; // edi
  __m128i *v16; // rax
  __m128i *v17; // rbx
  void *v18; // rdx
  __int64 v19; // rax
  unsigned int *v20; // rsi
  unsigned int v21; // ebx
  __m128i *v22; // rax
  __m128i *v23; // rdi
  _DWORD *v24; // rbx
  __m128i *v25; // rax
  __m128i *v26; // rax
  __m128i v27; // xmm0
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // eax
  __m128i *v31; // rax
  __m128i *v32; // rax
  __int64 v33; // rbx
  __m128i *v34; // rax
  __int64 v35; // rax
  unsigned int v36; // r13d
  unsigned int v37; // r12d
  unsigned int v38; // r15d
  unsigned int v39; // ebx
  _DWORD *v40; // r14
  __int64 v41; // rcx
  unsigned int v42; // eax
  const WCHAR *v43; // rcx
  void *PartitionVhdFilePath; // rax
  __int64 v45; // rbx
  __int64 v46; // rax
  __m128i *Heap; // rax
  __int64 v48; // rdx
  _DWORD *v49; // r9
  int v50; // eax
  __m128i *v52; // [rsp+30h] [rbp-10h]
  PVOID P; // [rsp+38h] [rbp-8h] BYREF
  void *Src; // [rsp+80h] [rbp+40h] BYREF
  __m128i **v55; // [rsp+98h] [rbp+58h]

  v55 = a4;
  v4 = *(_DWORD *)a1;
  LODWORD(Src) = 0;
  P = nullptr;
  v52 = nullptr;
  v6 = nullptr;
  if ( v4 > 7 )
  {
    v28 = v4 - 8;
    if ( v28 == 0 )
    {
      v35 = *(unsigned int *)(a1 + 24);
      if ( a2 >= 0x22 && a2 > (unsigned int)v35 )
      {
        v36 = 30;
        v37 = 30;
        v38 = 0;
        if ( (_DWORD)v35 != 0 )
        {
          v39 = a2 - v35;
          v40 = (_DWORD *)(a1 + v35);
          if ( *(_DWORD *)(a1 + v35) == 3 )
          {
            if ( v39 < 0x2E )
              goto LABEL_59;
          }
          else if ( *v40 != 12 || v39 < 0x18 )
          {
            goto LABEL_59;
          }
          v41 = (unsigned int)v40[5];
          v42 = v39 - v41;
          v43 = (const WCHAR *)((char *)v40 + v41);
          if ( *(_DWORD *)v43 == 2 )
          {
            if ( v42 < 0x16 )
              goto LABEL_59;
            PartitionVhdFilePath = (void *)BiGetPartitionVhdFilePath(v43 + 10);
            if ( PartitionVhdFilePath != nullptr )
            {
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, PartitionVhdFilePath);
              PartitionDevice = -1073741637;
              goto LABEL_66;
            }
          }
          else if ( *(_DWORD *)v43 != 6
                 && (*(_DWORD *)v43 != 8 || v42 < 0x22)
                 && (*(_DWORD *)v43 != 1 || v42 < 0x14)
                 && (*(_DWORD *)v43 != 9 || v42 < 0x15) )
          {
            goto LABEL_59;
          }
          PartitionDevice = BiConvertNtDeviceToBootEnvironment(v40, v39, 0, &P);
          if ( PartitionDevice < 0 )
            goto LABEL_95;
          v38 = *v40 != 12 ? 0x28 : 0;
          v37 = v38 + *((_DWORD *)P + 2) + 30;
        }
        v45 = -1;
        if ( *(_DWORD *)(a1 + 20) == 1 )
        {
          v46 = -1;
          do
            ++v46;
          while ( *(_WORD *)(a1 + 2 * v46 + 32) != 0 );
          v37 += 2 * v46;
        }
        Heap = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
        v52 = Heap;
        v6 = Heap;
        if ( Heap == nullptr )
        {
          PartitionDevice = -1073741670;
          goto LABEL_95;
        }
        memset_0(Heap, 0, v37);
        v6->m128i_i32[0] = 8;
        v6->m128i_i32[2] = v37;
        if ( *(_DWORD *)(a1 + 20) != 0 )
        {
          v6[1].m128i_i32[0] = 1;
          v48 = -1;
          do
            ++v48;
          while ( *(_WORD *)(a1 + 2 * v48 + 32) != 0 );
          wcscpy_s(&v6[1].m128i_u16[6], v48 + 1, (const wchar_t *)(a1 + 32));
          do
            ++v45;
          while ( *(_WORD *)(a1 + 2 * v45 + 32) != 0 );
          v36 = 2 * v45 + 30;
        }
        else
        {
          v6[1].m128i_i32[0] = 0;
          v6[1].m128i_i32[1] = *(_DWORD *)(a1 + 28);
        }
        if ( P != nullptr )
        {
          v49 = (__int32 *)((char *)v6->m128i_i32 + v36);
          if ( v38 != 0 )
          {
            *v49 = 0;
            v50 = *((_DWORD *)P + 2);
            v49[4] = 6;
            v49[2] = v38 + v50;
          }
          memcpy_0((char *)v49 + v38, P, *((unsigned int *)P + 2));
          v6[1].m128i_i32[2] = v36;
          v6->m128i_i32[1] |= *((_DWORD *)P + 1) & 0x20;
        }
        goto LABEL_93;
      }
      PartitionDevice = -1073741811;
      goto LABEL_95;
    }
    v29 = v28 - 1;
    if ( v29 == 0 )
    {
      if ( a2 >= 0x15 )
      {
        v33 = -1;
        do
          ++v33;
        while ( *(_BYTE *)(a1 + v33 + 20) != 0 );
        v34 = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v33 + 21));
        v52 = v34;
        v6 = v34;
        if ( v34 != nullptr )
        {
          memset_0(v34, 0, (unsigned int)(v33 + 21));
          v6->m128i_i32[0] = 9;
          v6->m128i_i32[1] = 32;
          v6->m128i_i32[2] = v33 + 21;
          v6[1].m128i_i32[0] = v33 + 1;
          strcpy_s(&v6[1].m128i_i8[4], (unsigned int)(v33 + 1), (const char *)(a1 + 20));
          goto LABEL_93;
        }
        goto LABEL_31;
      }
      goto LABEL_59;
    }
    v30 = v29 - 1;
    if ( v30 == 0 )
    {
      if ( a2 >= 0x28 && *(_QWORD *)(a1 + 20) == 0x4AB191C774038F79LL && *(_QWORD *)(a1 + 28) == 0x526C65784171869ELL )
      {
        v32 = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x48u);
        v52 = v32;
        v6 = v32;
        if ( v32 != nullptr )
        {
          memset_0(v32, 0, 0x48u);
          v6->m128i_i32[0] = 10;
          v6->m128i_i32[2] = 72;
          v6->m128i_i32[1] = 1;
          v6[1] = *(__m128i *)(a1 + 20);
          v6[2].m128i_i32[0] = *(_DWORD *)(a1 + 36);
          goto LABEL_93;
        }
        goto LABEL_31;
      }
      goto LABEL_59;
    }
    if ( v30 != 1 || a2 < 0x28 )
      goto LABEL_59;
    v31 = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x30u);
    v52 = v31;
    v6 = v31;
    if ( v31 == nullptr )
      goto LABEL_31;
    *v31 = 0;
    v31[1] = 0;
    v31[2] = 0;
    v31->m128i_i32[0] = 11;
    v31->m128i_i32[2] = 48;
    v31->m128i_i32[1] = 1;
    v31[1].m128i_i32[0] = *(_DWORD *)(a1 + 20);
    v27 = *(__m128i *)(a1 + 24);
LABEL_36:
    v6[2] = v27;
    goto LABEL_93;
  }
  if ( v4 == 7 )
  {
    if ( a2 < 0x24 )
      goto LABEL_59;
    v26 = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x48u);
    v52 = v26;
    v6 = v26;
    if ( v26 == nullptr )
      goto LABEL_31;
    memset_0(v26, 0, 0x48u);
    v6->m128i_i32[0] = 7;
    v6->m128i_i32[2] = 72;
    v6[1] = (__m128i)VmbFsInterfaceTypeGuid;
    v27 = *(__m128i *)(a1 + 20);
    goto LABEL_36;
  }
  v7 = v4 - 1;
  if ( v7 == 0 )
  {
    if ( a2 >= 0x14 )
    {
      v25 = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x48u);
      v52 = v25;
      v6 = v25;
      if ( v25 != nullptr )
      {
        memset_0(v25, 0, 0x48u);
        v6->m128i_i32[0] = 5;
        v6->m128i_i32[2] = 72;
        goto LABEL_93;
      }
LABEL_31:
      PartitionDevice = -1073741670;
      goto LABEL_95;
    }
LABEL_59:
    PartitionDevice = -1073741811;
    goto LABEL_97;
  }
  v8 = v7 - 1;
  if ( v8 != 0 )
  {
    v9 = v8 - 1;
    if ( v9 != 0 )
    {
      v10 = v9 - 1;
      if ( v10 != 0 )
      {
        if ( v10 == 1 && a2 >= 0x20 && *(_DWORD *)(a1 + 28) <= 0x100000u )
        {
          v11 = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(a1 + 28));
          v52 = v11;
          v6 = v11;
          if ( v11 != nullptr )
          {
            memcpy_0(v11, (const void *)(a1 + 20), *(unsigned int *)(a1 + 28));
LABEL_93:
            PartitionDevice = 0;
            goto LABEL_95;
          }
          goto LABEL_31;
        }
        goto LABEL_59;
      }
      if ( a2 < 0x2E )
        goto LABEL_59;
      v12 = *(unsigned int *)(a1 + 20);
      if ( (_DWORD)v12 == 0 )
        goto LABEL_59;
      Src = nullptr;
      PartitionDevice = BiConvertNtFilePathToBootEnvironment(v12 + a1, a2 - (unsigned int)v12, a1 + 24, a3, &Src);
      if ( PartitionDevice < 0 )
        goto LABEL_95;
      v14 = (unsigned int *)Src;
      v15 = *((_DWORD *)Src + 1) + 40;
      v16 = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
      v52 = v16;
      v17 = v16;
      if ( v16 != nullptr )
      {
        memset_0(v16, 0, v15);
        v18 = Src;
        v17->m128i_i32[0] = 0;
        v17->m128i_i32[1] = 1;
        v17->m128i_i32[2] = v15;
        v17[1].m128i_i32[0] = 3;
        memcpy_0(&v17[2].m128i_u64[1], v18, v14[1]);
LABEL_23:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        PartitionDevice = 0;
        goto LABEL_66;
      }
    }
    else
    {
      if ( a2 < 0x2E )
        goto LABEL_59;
      v19 = *(unsigned int *)(a1 + 20);
      if ( (_DWORD)v19 == 0 )
        goto LABEL_59;
      Src = nullptr;
      PartitionDevice = BiConvertNtFilePathToBootEnvironment(v19 + a1, a2 - (unsigned int)v19, a1 + 24, a3, &Src);
      if ( PartitionDevice < 0 )
        goto LABEL_95;
      v20 = (unsigned int *)Src;
      v21 = *((_DWORD *)Src + 1) + 20;
      v22 = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v21);
      v52 = v22;
      v23 = v22;
      if ( v22 != nullptr )
      {
        memset_0(v22, 0, v21);
        v23->m128i_i32[0] = 0;
        v23->m128i_i32[2] = v21;
        v24 = Src;
        v23[1].m128i_i32[0] = 5;
        memcpy_0((char *)v23[1].m128i_i64 + 4, v24, v20[1]);
        v23->m128i_i32[1] = v24[4] & 0x20;
        goto LABEL_23;
      }
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    PartitionDevice = -1073741670;
LABEL_66:
    v6 = v52;
    goto LABEL_95;
  }
  if ( a2 < 0x16 )
    goto LABEL_59;
  if ( (unsigned __int8)BiIsVolumePartitionInformationRetained((PCWSTR)(a1 + 20)) == 0 )
  {
    PartitionDevice = -1073741637;
    goto LABEL_95;
  }
  v6 = nullptr;
  PartitionDevice = BiCreatePartitionDevice((PCWSTR)(a1 + 20));
  if ( PartitionDevice >= 0 )
    goto LABEL_93;
LABEL_95:
  if ( P != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v6 = v52;
  }
LABEL_97:
  *v55 = v6;
  return (unsigned int)PartitionDevice;
}

// ==================== 0x1800318e8: BiConvertNtFilePathToBootEnvironment ====================
__int64 __fastcall BiConvertNtFilePathToBootEnvironment(
        _DWORD *a1,
        unsigned int a2,
        _WORD *a3,
        unsigned int a4,
        _QWORD *a5)
{
  bool v5; // zf
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // ebp
  _DWORD *Heap; // rax
  _DWORD *v13; // rbx
  void *Src; // [rsp+40h] [rbp+8h] BYREF

  v5 = *a1 == 6;
  Src = nullptr;
  if ( v5 )
    v7 = BiConvertQualifiedPartitionToBootEnvironment((__int64)a1, a2, &Src);
  else
    v7 = BiConvertNtDeviceToBootEnvironment((__int64)a1, a2, a4, (__m128i **)&Src);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v9 = -1;
    do
      ++v9;
    while ( a3[v9] != 0 );
    v10 = 2 * v9 + 2;
    v11 = v10 + *((_DWORD *)Src + 2) + 12;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
    v13 = Heap;
    if ( Heap != nullptr )
    {
      *Heap = 1;
      Heap[2] = 5;
      Heap[1] = v11;
      memcpy_0(Heap + 3, Src, *((unsigned int *)Src + 2));
      memcpy_0((char *)v13 + *((unsigned int *)Src + 2) + 12, a3, v10);
      *a5 = v13;
      v8 = 0;
    }
    else
    {
      v8 = 0xC000009A;
    }
  }
  if ( Src != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  return v8;
}

// ==================== 0x180031a08: BiCreateFileDeviceElement ====================
__int64 __fastcall BiCreateFileDeviceElement(const wchar_t *Src, _QWORD *a2, unsigned int *a3)
{
  int v4; // edi
  wchar_t *v5; // rax
  const wchar_t *v6; // r14
  __int64 v7; // rbx
  char *Heap; // rbp
  size_t v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // rax
  int v12; // r12d
  __int64 v13; // rax
  unsigned int v14; // r13d
  char *v15; // rax
  char *v16; // rbx
  __int64 v17; // rdx

  v4 = 0;
  if ( wcsnicmp(Src, L"\\Device\\HarddiskVolume", 0x16u) != 0 )
    return (unsigned int)-1073741811;
  v5 = wcschr(Src + 22, 0x5Cu);
  v6 = v5;
  if ( v5 == nullptr )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v7 = v5 - Src;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (unsigned int)(v7 + 1));
    if ( Heap != nullptr )
    {
      v9 = 2LL * (unsigned int)v7;
      memcpy_0(Heap, Src, v9);
      v10 = -1;
      *(_WORD *)&Heap[v9] = 0;
      v11 = -1;
      do
        ++v11;
      while ( v6[v11] != 0 );
      v12 = 2 * v11 + 46;
      v13 = -1;
      do
        ++v13;
      while ( *(_WORD *)&Heap[2 * v13] != 0 );
      v14 = v12 + 2 * (v13 + 11);
      v15 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      v16 = v15;
      if ( v15 != nullptr )
      {
        memset_0(v15, 0, v14);
        v17 = -1;
        *((_DWORD *)v16 + 5) = v12;
        *(_DWORD *)v16 = 3;
        do
          ++v17;
        while ( v6[v17] != 0 );
        wcscpy_s((wchar_t *)v16 + 12, v17 + 1, v6);
        *(_DWORD *)&v16[v12] = 2;
        do
          ++v10;
        while ( *(_WORD *)&Heap[2 * v10] != 0 );
        wcscpy_s((wchar_t *)&v16[v12 + 20], v10 + 1, (const wchar_t *)Heap);
        *a2 = v16;
        *a3 = v14;
      }
      else
      {
        v4 = -1073741670;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      if ( v4 < 0 && v16 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x180031bf4: BiCreatePartitionDevice ====================
__int64 __fastcall BiCreatePartitionDevice(PCWSTR SourceString, char a2, __m128i **a3, _DWORD *a4)
{
  int v6; // r15d
  WCHAR *v7; // rdi
  int v8; // r14d
  char v9; // r13
  int PhysicalDriveName; // ebx
  const wchar_t *PartitionVhdFilePath; // rax
  wchar_t *v12; // rbx
  void *v13; // rax
  WCHAR *v14; // rsi
  unsigned int v15; // r14d
  SIZE_T v16; // r8
  __m128i *Heap; // rax
  __m128i *v18; // rdi
  size_t v19; // r8
  __m128i v20; // xmm1
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  size_t Size; // [rsp+30h] [rbp-D0h] BYREF
  PVOID v25; // [rsp+38h] [rbp-C8h]
  void *Src; // [rsp+40h] [rbp-C0h] BYREF
  PVOID P; // [rsp+48h] [rbp-B8h] BYREF
  PVOID v28; // [rsp+50h] [rbp-B0h]
  void *FileHandle; // [rsp+58h] [rbp-A8h] BYREF
  __m128i **v30; // [rsp+60h] [rbp-A0h]
  _DWORD *v31; // [rsp+68h] [rbp-98h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-90h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v35[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v36; // [rsp+E8h] [rbp-18h]
  __m128i v37; // [rsp+110h] [rbp+10h]
  __m128i v38; // [rsp+170h] [rbp+70h] BYREF
  __m128i v39; // [rsp+180h] [rbp+80h]
  __m256i v40; // [rsp+190h] [rbp+90h]
  __int64 v41; // [rsp+1B0h] [rbp+B0h]

  v30 = a3;
  v35[1] = 0;
  v31 = a4;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0;
  memset_0(v35, 0, 0x8Cu);
  v25 = nullptr;
  FileHandle = nullptr;
  DestinationString = 0;
  v6 = 72;
  Src = nullptr;
  P = nullptr;
  v7 = nullptr;
  LODWORD(Size) = 0;
  v8 = 0;
  v28 = nullptr;
  v9 = 0;
  memset_0(&v38, 0, 0x48u);
  if ( (int)BiGetDriveLayoutInformation(SourceString) < 0 )
  {
    PhysicalDriveName = BiGetPhysicalDriveName(SourceString);
    if ( PhysicalDriveName < 0 )
      goto LABEL_43;
    PhysicalDriveName = BiGetDriveLayoutInformation((PCWSTR)v28);
    if ( PhysicalDriveName < 0 )
      goto LABEL_43;
  }
  if ( (a2 & 0x40) == 0 )
  {
    PartitionVhdFilePath = (const wchar_t *)BiGetPartitionVhdFilePath(SourceString);
    v7 = (WCHAR *)PartitionVhdFilePath;
    if ( PartitionVhdFilePath != nullptr )
    {
      if ( wcsnicmp(PartitionVhdFilePath, L"\\Device\\HarddiskVolume", 0x16u) == 0 )
      {
        v12 = wcschr(v7 + 22, 0x5Cu);
        if ( v12 != nullptr )
        {
          *v12 = 0;
          v13 = (void *)BiGetPartitionVhdFilePath(v7);
          *v12 = 92;
          if ( v13 != nullptr )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
            PhysicalDriveName = -1073741637;
            goto LABEL_43;
          }
        }
      }
      if ( wcsnicmp(v7, L"\\Device\\Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}", 0x35u) != 0 )
      {
        PhysicalDriveName = BiCreateFileDeviceElement(v7, &P, (unsigned int *)&Size);
        if ( PhysicalDriveName < 0 )
          goto LABEL_41;
        PhysicalDriveName = BiConvertNtDeviceToBootEnvironment((__int64)P, Size, 0, (__m128i **)&Src);
        if ( PhysicalDriveName < 0 )
          goto LABEL_41;
      }
      else
      {
        PhysicalDriveName = BiCreateVhdRamdiskBootDevice(v7, &Src);
        if ( PhysicalDriveName < 0 )
          goto LABEL_43;
        v9 = 1;
      }
      v40.m256i_i32[0] = 6;
      v8 = *((_DWORD *)Src + 2);
      LODWORD(Size) = v8;
    }
  }
  v14 = v7;
  if ( *(_DWORD *)v25 != 0 )
  {
    if ( *(_DWORD *)v25 != 1 )
    {
LABEL_40:
      PhysicalDriveName = -1073741811;
      goto LABEL_41;
    }
    v40.m256i_i32[1] = 0;
    *(__m128i *)&v40.m256i_u64[1] = *(__m128i *)((char *)v25 + 8);
  }
  else
  {
    v40.m256i_i32[2] = *((_DWORD *)v25 + 2);
    v40.m256i_i32[1] = 1;
  }
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  PhysicalDriveName = ZwOpenFile(&FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
  if ( PhysicalDriveName >= 0 )
  {
    PhysicalDriveName = BiGetPartitionInformation(FileHandle);
    if ( PhysicalDriveName >= 0 )
    {
      if ( v35[0] == 0 )
      {
        v39.m128i_i64[0] = v36;
LABEL_26:
        v15 = v8 + 56;
        v16 = v15;
        if ( v15 <= 0x48 )
          v16 = 72;
        Heap = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
        v18 = Heap;
        if ( Heap != nullptr )
        {
          v19 = 72;
          if ( v15 > 0x48 )
            v19 = v15;
          memset_0(Heap, 0, v19);
          v20 = v39;
          v38.m128i_i32[0] = 6;
          if ( v15 > 0x48 )
            v6 = v15;
          v38.m128i_i32[2] = v6;
          *v18 = v38;
          v21 = *(__m128i *)v40.m256i_i8;
          v18[1] = v20;
          v22 = *(__m128i *)&v40.m256i_u64[2];
          v18[2] = v21;
          v21.m128i_i64[0] = v41;
          v18[3] = v22;
          v18[4].m128i_i64[0] = v21.m128i_i64[0];
          if ( v14 != nullptr )
            memcpy_0(&v18[3].m128i_u64[1], Src, (unsigned int)Size);
          if ( v9 != 0 )
            v18->m128i_i32[1] |= 8u;
          *v30 = v18;
          *v31 = *((_DWORD *)v25 + 1);
        }
        else
        {
          PhysicalDriveName = -1073741670;
        }
        v7 = v14;
        goto LABEL_41;
      }
      if ( v35[0] == 1 )
      {
        v39 = v37;
        goto LABEL_26;
      }
      goto LABEL_40;
    }
  }
LABEL_41:
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
LABEL_43:
  if ( Src != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  if ( v7 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( v28 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
  if ( FileHandle != nullptr )
    ZwClose(FileHandle);
  if ( v25 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
  return (unsigned int)PhysicalDriveName;
}

// ==================== 0x1800320e0: BiCreateVhdRamdiskBootDevice ====================
__int64 __fastcall BiCreateVhdRamdiskBootDevice(__int64 a1, _QWORD *a2)
{
  NTSTATUS v4; // ebx
  __int64 v5; // rax
  size_t v6; // rsi
  unsigned int v7; // r14d
  char *Heap; // rax
  char *v9; // rbx
  int v10; // eax
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-59h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-49h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-39h] BYREF
  _BYTE OutputBuffer[20]; // [rsp+A8h] [rbp-9h] BYREF
  int v16; // [rsp+BCh] [rbp+Bh]
  __int64 v17; // [rsp+C8h] [rbp+17h]
  int v18; // [rsp+D0h] [rbp+1Fh]
  __int64 v19; // [rsp+D8h] [rbp+27h]
  void *FileHandle; // [rsp+128h] [rbp+77h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0;
  memset_0(OutputBuffer, 0, 0x40u);
  FileHandle = nullptr;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v4 = ZwOpenFile(&FileHandle, 0xC0000000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
  if ( v4 >= 0 )
  {
    v4 = ZwDeviceIoControlFile(
           FileHandle,
           nullptr,
           nullptr,
           nullptr,
           &IoStatusBlock,
           0x240008u,
           nullptr,
           0,
           OutputBuffer,
           0x40u);
    ZwClose(FileHandle);
    if ( v4 >= 0 )
    {
      if ( v16 == 3 )
      {
        v5 = -1;
        do
          ++v5;
        while ( *(_WORD *)(a1 + 2 * v5 + 106) != 0 );
        v6 = 2 * v5 + 2;
        v7 = 2 * v5 + 106;
        Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        v9 = Heap;
        if ( Heap != nullptr )
        {
          memset_0(Heap, 0, v7);
          *(_DWORD *)v9 = 0;
          *((_DWORD *)v9 + 4) = 5;
          *(_QWORD *)(v9 + 28) = 5;
          *((_DWORD *)v9 + 6) = v6 + 84;
          *((_DWORD *)v9 + 2) = v7;
          *((_DWORD *)v9 + 5) = 1;
          *((_DWORD *)v9 + 10) = 72;
          *((_DWORD *)v9 + 9) = 16;
          *((_DWORD *)v9 + 12) = 3;
          *(_QWORD *)(v9 + 52) = v19 << 12;
          *(_QWORD *)(v9 + 60) = v17;
          v10 = v18;
          *((_DWORD *)v9 + 18) = 1;
          *((_DWORD *)v9 + 20) = 5;
          *((_DWORD *)v9 + 17) = v10;
          *((_DWORD *)v9 + 19) = 12;
          memcpy_0(v9 + 104, (const void *)(a1 + 106), v6);
          *a2 = v9;
          return 0;
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
      else
      {
        return (unsigned int)-1073741808;
      }
    }
  }
  return (unsigned int)v4;
}

// ==================== 0x180032308: BiGetDriveLayoutBlock ====================
__int64 __fastcall BiGetDriveLayoutBlock(PCWSTR SourceString, PVOID *a2, __int64 a3)
{
  int DriveLayoutInformation; // edi
  _DWORD *v7; // rax

  *a2 = nullptr;
  *(_OWORD *)a3 = 0;
  *(_OWORD *)(a3 + 16) = 0;
  *(_QWORD *)(a3 + 32) = 0;
  DriveLayoutInformation = BiGetDriveLayoutInformation(SourceString);
  if ( DriveLayoutInformation >= 0
    || (DriveLayoutInformation = BiGetPhysicalDriveName(SourceString)) >= 0
    && (DriveLayoutInformation = BiGetDriveLayoutInformation(nullptr),
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, nullptr),
        DriveLayoutInformation >= 0) )
  {
    v7 = *a2;
    *(_DWORD *)a3 = 0;
    if ( *v7 == 0 )
    {
      *(_DWORD *)(a3 + 4) = 1;
      *(_DWORD *)(a3 + 8) = v7[2];
      return (unsigned int)DriveLayoutInformation;
    }
    if ( *v7 == 1 )
    {
      *(_DWORD *)(a3 + 4) = 0;
      *(__m128i *)(a3 + 8) = *(__m128i *)(v7 + 2);
      return (unsigned int)DriveLayoutInformation;
    }
    DriveLayoutInformation = -1073741811;
  }
  if ( *a2 != nullptr )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a2);
    *a2 = nullptr;
  }
  return (unsigned int)DriveLayoutInformation;
}

// ==================== 0x18003240c: BiGetDriveLayoutInformation ====================
__int64 __fastcall BiGetDriveLayoutInformation(PCWSTR SourceString)
{
  NTSTATUS DriveLayoutIoctl; // ebx
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  void *FileHandle; // [rsp+A0h] [rbp+20h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = nullptr;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  IoStatusBlock = 0;
  DriveLayoutIoctl = ZwOpenFile(&FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
  if ( DriveLayoutIoctl >= 0 )
    DriveLayoutIoctl = BiIssueGetDriveLayoutIoctl(FileHandle);
  if ( FileHandle != nullptr )
    ZwClose(FileHandle);
  return (unsigned int)DriveLayoutIoctl;
}

// ==================== 0x1800324e8: BiGetNtPartitionPath ====================
__int64 __fastcall BiGetNtPartitionPath(int a1, _QWORD *a2)
{
  char v2; // r14
  wchar_t *v3; // r15
  wchar_t **v4; // r13
  NTSTATUS v5; // ebx
  PVOID Heap; // rdi
  bool v8; // r12
  ULONG v9; // esi
  SIZE_T i; // r8
  wchar_t **v11; // rsi
  char *v12; // rdx
  int v13; // ebx
  _QWORD *v14; // r12
  _QWORD *v15; // rsi
  __int64 v16; // rax
  const wchar_t *v17; // rax
  bool v18; // zf
  const wchar_t *v19; // rbx
  const wchar_t *PartitionVhdFilePath; // rax
  BOOLEAN RestartScan[8]; // [rsp+20h] [rbp-E0h]
  bool v22; // [rsp+40h] [rbp-C0h]
  PVOID v23; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t **v24; // [rsp+50h] [rbp-B0h]
  PVOID P; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Context; // [rsp+60h] [rbp-A0h] BYREF
  int v27; // [rsp+64h] [rbp-9Ch]
  void *FileHandle; // [rsp+68h] [rbp-98h] BYREF
  _QWORD *v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  _DWORD *v31; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  char *v33; // [rsp+90h] [rbp-70h]
  void *v34; // [rsp+98h] [rbp-68h]
  _DWORD *v35; // [rsp+A0h] [rbp-60h]
  _QWORD *v36; // [rsp+A8h] [rbp-58h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  struct _OBJECT_ATTRIBUTES v38; // [rsp+E0h] [rbp-20h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+110h] [rbp+10h] BYREF
  struct _UNICODE_STRING v40; // [rsp+120h] [rbp+20h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+130h] [rbp+30h] BYREF
  _DWORD v42[8]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v43; // [rsp+160h] [rbp+60h]

  v2 = 0;
  v36 = a2;
  v31 = nullptr;
  v43 = 0;
  v3 = nullptr;
  Handle = nullptr;
  v4 = nullptr;
  memset(v42, 0, sizeof(v42));
  Context = 0;
  v23 = nullptr;
  memset(&ObjectAttributes, 0, 44);
  v29 = nullptr;
  v30 = 0;
  DestinationString = 0;
  FileHandle = nullptr;
  memset(&v38, 0, 44);
  v34 = nullptr;
  P = nullptr;
  IoStatusBlock = 0;
  v40 = 0;
  v5 = BiVerifyBootPartition(a1, (unsigned int)&v29, (unsigned int)&v31, (unsigned int)&v30, (__int64)&P, 0);
  if ( v5 < 0 )
    goto LABEL_16;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x58u);
  if ( Heap == nullptr )
    return 3221225495LL;
  v8 = false;
  v22 = false;
  if ( P != nullptr && v29 == nullptr )
  {
    v8 = v31 == nullptr;
    v22 = v31 == nullptr;
  }
  RtlInitUnicodeString(&DestinationString, L"\\Device");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v5 = ZwOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
  if ( v5 < 0 )
  {
LABEL_13:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    goto LABEL_14;
  }
  v9 = 4096;
  for ( i = 4096; ; i = v9 )
  {
    v4 = (wchar_t **)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i);
    if ( v4 == nullptr )
    {
      v5 = -1073741801;
      goto LABEL_13;
    }
    Context = 0;
    v5 = ZwQueryDirectoryObject(FileHandle, v4, v9, 0, 1u, &Context, nullptr);
    if ( v5 != 261 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    v9 += 4096;
  }
  ZwClose(FileHandle);
  FileHandle = nullptr;
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147483622 )
    goto LABEL_13;
  if ( *(_WORD *)v4 == 0 )
  {
LABEL_80:
    v5 = -1073741811;
    goto LABEL_13;
  }
  v11 = v4 + 1;
  v24 = v4 + 1;
  while ( 2 )
  {
    if ( (unsigned __int8)BiIsValidDiskDevice(*v11, v11[2]) == 0 )
      goto LABEL_75;
    swprintf_s((wchar_t *const)Heap, 0x2Cu, L"\\Device\\%s\\Partition%lu", *v11, 0);
    if ( (int)BiGetDriveLayoutBlock((PCWSTR)Heap, &v23, (__int64)v42) < 0 )
      goto LABEL_75;
    if ( (v42[0] == 7 || P == nullptr)
      && (*(_OWORD *)(v30 + 4) != *(_OWORD *)&v42[1] || *(_DWORD *)(v30 + 20) != v42[5]) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23);
      goto LABEL_75;
    }
    v12 = (char *)v23;
    if ( *(_DWORD *)v23 != 0 )
    {
      if ( *(_DWORD *)v23 == 1 )
        v13 = 0;
      else
        v13 = 2;
    }
    else
    {
      v13 = 1;
    }
    if ( v31 == nullptr )
    {
      if ( v13 == 1 )
        goto LABEL_46;
    }
    else if ( v13 == 1 )
    {
      *(_DWORD *)RestartScan = *v31;
      swprintf_s((wchar_t *const)Heap, 0x2Cu, L"\\Device\\%s\\Partition%lu", *v11, *(_QWORD *)RestartScan);
      RtlInitUnicodeString(&v40, (PCWSTR)Heap);
      v38.Length = 48;
      v38.ObjectName = &v40;
      v38.RootDirectory = nullptr;
      v38.Attributes = 64;
      *(__m128i *)&v38.SecurityDescriptor = 0;
      if ( ZwOpenFile(&Handle, 0x80000000, &v38, &IoStatusBlock, 3u, 0) >= 0 )
      {
        ZwClose(Handle);
        v2 = 1;
      }
LABEL_69:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v23);
      v19 = (const wchar_t *)P;
      if ( P == nullptr )
        goto LABEL_76;
      if ( v2 != 0 )
      {
        v2 = 0;
        if ( v8 )
          goto LABEL_77;
        PartitionVhdFilePath = (const wchar_t *)BiGetPartitionVhdFilePath((PCWSTR)Heap);
        v3 = (wchar_t *)PartitionVhdFilePath;
        if ( PartitionVhdFilePath != nullptr )
        {
          if ( wcsicmp(v19, PartitionVhdFilePath) == 0 )
            goto LABEL_77;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
          v3 = nullptr;
        }
      }
LABEL_75:
      v11 += 4;
      v24 = v11;
      if ( *((_WORD *)v11 - 4) != 0 )
        continue;
LABEL_76:
      if ( v2 == 0 )
        goto LABEL_80;
LABEL_77:
      if ( (int)BiTranslateSymbolicLink((PCWSTR)Heap) >= 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
        Heap = v34;
      }
      v5 = 0;
      *v36 = Heap;
LABEL_14:
      if ( v4 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
LABEL_16:
      if ( P != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      if ( v3 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      if ( FileHandle != nullptr )
        ZwClose(FileHandle);
      return (unsigned int)v5;
    }
    break;
  }
  if ( v13 != 0 )
    goto LABEL_69;
LABEL_46:
  v14 = v29;
  v15 = nullptr;
  if ( v13 == 0 )
  {
    if ( v31 != nullptr )
    {
      v15 = v31;
    }
    else if ( v29 != nullptr )
    {
      v15 = v29;
    }
  }
  v16 = 0;
  v27 = 0;
  v35 = (char *)v23 + 4;
  if ( *((_DWORD *)v23 + 1) == 0 )
  {
LABEL_68:
    v11 = v24;
    v8 = v22;
    goto LABEL_69;
  }
  while ( 1 )
  {
    v33 = &v12[144 * v16];
    if ( *((_DWORD *)v33 + 18) != 0 )
      break;
LABEL_65:
    v16 = (unsigned int)(v27 + 1);
    v27 = v16;
    if ( (unsigned int)v16 >= *v35 )
      goto LABEL_68;
  }
  *(_DWORD *)RestartScan = *((_DWORD *)v33 + 18);
  swprintf_s((wchar_t *const)Heap, 0x2Cu, L"\\Device\\%s\\Partition%lu", *v24, *(_QWORD *)RestartScan);
  if ( v22 )
  {
    v17 = (const wchar_t *)BiGetPartitionVhdFilePath((PCWSTR)Heap);
    v3 = (wchar_t *)v17;
    if ( v17 != nullptr )
    {
      if ( wcsicmp((const wchar_t *)P, v17) == 0 )
        goto LABEL_67;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
      v14 = v29;
      v3 = nullptr;
    }
  }
  if ( v13 == 1 )
  {
    if ( v14 != nullptr )
    {
      v18 = *v14 == *((_QWORD *)v33 + 7);
      goto LABEL_63;
    }
  }
  else if ( v15 != nullptr && *v15 == *((_QWORD *)v33 + 12) )
  {
    v18 = v15[1] == *((_QWORD *)v33 + 13);
LABEL_63:
    if ( v18 )
    {
LABEL_67:
      v2 = 1;
      goto LABEL_68;
    }
  }
  v12 = (char *)v23;
  goto LABEL_65;
}

// ==================== 0x180032bac: BiGetPartitionInformation ====================
__int64 __fastcall BiGetPartitionInformation(HANDLE FileHandle, int a2, _OWORD *a3)
{
  NTSTATUS v6; // edx
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-B0h] BYREF
  __m256i OutputBuffer; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v17; // [rsp+80h] [rbp-80h]
  __int128 v18; // [rsp+90h] [rbp-70h]
  __int128 v19; // [rsp+A0h] [rbp-60h]
  __int128 v20; // [rsp+B0h] [rbp-50h]
  __int128 v21; // [rsp+C0h] [rbp-40h]
  __int128 v22; // [rsp+D0h] [rbp-30h]
  __int128 v23; // [rsp+E0h] [rbp-20h]
  __int128 v24; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v25; // [rsp+100h] [rbp+0h]

  OutputBuffer.m256i_i32[1] = 0;
  IoStatusBlock = 0;
  v24 = 0;
  v25 = 0;
  memset_0(&OutputBuffer, 0, 0x8Cu);
  v6 = ZwDeviceIoControlFile(
         FileHandle,
         nullptr,
         nullptr,
         nullptr,
         &IoStatusBlock,
         0x70048u,
         nullptr,
         0,
         &OutputBuffer,
         0x90u);
  if ( v6 >= 0 )
    goto LABEL_5;
  if ( a2 == 0 )
  {
    v6 = ZwDeviceIoControlFile(FileHandle, nullptr, nullptr, nullptr, &IoStatusBlock, 0x74004u, nullptr, 0, &v24, 0x20u);
    if ( v6 >= 0 )
    {
      OutputBuffer.m256i_i32[0] = 0;
      *(_OWORD *)&OutputBuffer.m256i_u64[1] = v24;
      OutputBuffer.m256i_i32[6] = DWORD1(v25);
      OutputBuffer.m256i_i8[28] = BYTE11(v25);
      LOWORD(v17) = WORD4(v25);
      BYTE2(v17) = BYTE10(v25);
      DWORD1(v17) = v25;
LABEL_5:
      v7 = *(_OWORD *)&OutputBuffer.m256i_u64[2];
      *a3 = *(_OWORD *)OutputBuffer.m256i_i8;
      v8 = v17;
      a3[1] = v7;
      v9 = v18;
      a3[2] = v8;
      v10 = v19;
      a3[3] = v9;
      v11 = v20;
      a3[4] = v10;
      v12 = v21;
      a3[5] = v11;
      v13 = v23;
      a3[6] = v12;
      a3[7] = v22;
      a3[8] = v13;
    }
  }
  return (unsigned int)v6;
}

// ==================== 0x180032d5c: BiGetPartitionVhdFilePath ====================
__int64 __fastcall BiGetPartitionVhdFilePath(PCWSTR SourceString)
{
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  return BiGetPartitionVhdFilePathFromUnicodeString(&DestinationString);
}

// ==================== 0x180032d94: BiGetPartitionVhdFilePathFromUnicodeString ====================
ULONG *__fastcall BiGetPartitionVhdFilePathFromUnicodeString(struct _UNICODE_STRING *a1)
{
  ULONG *v1; // rdi
  ULONG OutputBufferLength; // ebx
  int i; // esi
  ULONG *OutputBuffer; // rax
  NTSTATUS v5; // eax
  wchar_t *v6; // r14
  wchar_t *v7; // r15
  wchar_t *v8; // rbx
  char v9; // r12
  wchar_t *v10; // rax
  wchar_t *v11; // rsi
  _WORD *v12; // rax
  __int64 v13; // rbx
  size_t v14; // rbx
  __int64 v15; // rax
  unsigned int v16; // r13d
  wchar_t *Heap; // rax
  _WORD *v18; // rbx
  signed int v19; // ebx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF
  int InputBuffer; // [rsp+D0h] [rbp+67h] BYREF
  void *Src; // [rsp+D8h] [rbp+6Fh]
  void *FileHandle; // [rsp+E0h] [rbp+77h] BYREF

  ObjectAttributes.ObjectName = a1;
  InputBuffer = 0;
  FileHandle = nullptr;
  ObjectAttributes.RootDirectory = nullptr;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  IoStatusBlock = 0;
  v1 = nullptr;
  *(_QWORD *)&ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  if ( ZwOpenFile(&FileHandle, 0xC0100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u) >= 0 )
  {
    OutputBufferLength = 520;
    for ( i = 1; ; i = 2 )
    {
      OutputBuffer = (ULONG *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBufferLength);
      v1 = OutputBuffer;
      if ( OutputBuffer == nullptr )
        break;
      InputBuffer = 1;
      v5 = ZwDeviceIoControlFile(
             FileHandle,
             nullptr,
             nullptr,
             nullptr,
             &IoStatusBlock,
             0x2D5928u,
             &InputBuffer,
             4u,
             OutputBuffer,
             OutputBufferLength);
      if ( v5 != -1073741789 )
      {
        if ( v5 < 0 )
        {
LABEL_28:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
          v1 = nullptr;
          break;
        }
        Src = nullptr;
        v6 = nullptr;
        v7 = (wchar_t *)v1;
        v8 = nullptr;
        v9 = 0;
        while ( 1 )
        {
          v10 = wcsrchr(v7, 0x5Cu);
          v11 = v10;
          if ( v8 != nullptr )
            *v8 = 92;
          if ( v10 == nullptr )
            break;
          *v10 = 0;
          if ( (int)BiTranslateSymbolicLink(v7) >= 0 )
          {
            v12 = Src;
            v13 = -1;
            *v11 = 92;
            v9 = 1;
            do
              ++v13;
            while ( v12[v13] != 0 );
            v14 = (unsigned int)(2 * v13);
            v15 = -1;
            do
              ++v15;
            while ( v11[v15] != 0 );
            v16 = 2 * v15 + 2;
            Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)v14 + v16);
            v6 = Heap;
            if ( Heap == nullptr )
            {
              v19 = -1073741801;
              goto LABEL_24;
            }
            memcpy_0(Heap, Src, v14);
            v18 = (wchar_t *)((char *)v6 + v14);
            memcpy_0(v18, v11, v16);
            if ( v7 != (wchar_t *)v1 )
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
            v7 = v6;
            *v18 = 0;
            v11 = v18;
          }
          v8 = v11;
        }
        v19 = v9 == 0 ? 0xC0000001 : 0;
LABEL_24:
        if ( Src != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        if ( v19 >= 0 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
          v1 = (ULONG *)v6;
        }
        break;
      }
      if ( i != 1 )
        goto LABEL_28;
      OutputBufferLength = *v1;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
    }
  }
  if ( FileHandle != nullptr )
    ZwClose(FileHandle);
  return v1;
}

// ==================== 0x18003309c: BiGetPhysicalDriveName ====================
__int64 __fastcall BiGetPhysicalDriveName(PCWSTR SourceString, wchar_t **a2)
{
  NTSTATUS VolumeDiskExtentsInformation; // ebx
  wchar_t *Heap; // rax
  wchar_t *v5; // rdi
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  void *FileHandle; // [rsp+B8h] [rbp+38h] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = nullptr;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  IoStatusBlock = 0;
  VolumeDiskExtentsInformation = ZwOpenFile(&FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
  if ( VolumeDiskExtentsInformation >= 0 )
  {
    VolumeDiskExtentsInformation = BiGetVolumeDiskExtentsInformation(FileHandle);
    if ( VolumeDiskExtentsInformation >= 0 )
    {
      if ( MEMORY[0] == 1 )
      {
        Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x3Eu);
        v5 = Heap;
        if ( Heap != nullptr )
        {
          if ( swprintf_s(Heap, 0x1Fu, L"\\??\\PhysicalDrive%lu", MEMORY[8]) > 0 )
          {
            *a2 = v5;
          }
          else
          {
            VolumeDiskExtentsInformation = -1073741811;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
          }
        }
        else
        {
          VolumeDiskExtentsInformation = -1073741670;
        }
      }
      else
      {
        VolumeDiskExtentsInformation = -1073741637;
      }
    }
  }
  if ( FileHandle != nullptr )
    ZwClose(FileHandle);
  return (unsigned int)VolumeDiskExtentsInformation;
}

// ==================== 0x180033230: BiGetVolumeDiskExtentsInformation ====================
__int64 __fastcall BiGetVolumeDiskExtentsInformation(HANDLE FileHandle, _QWORD *a2)
{
  ULONG OutputBufferLength; // esi
  unsigned int i; // ebp
  _DWORD *OutputBuffer; // rax
  _DWORD *v7; // rdi
  NTSTATUS v8; // eax
  int v9; // ebx
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF

  IoStatusBlock = 0;
  OutputBufferLength = 32;
  for ( i = 0; i < 2; ++i )
  {
    OutputBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBufferLength);
    v7 = OutputBuffer;
    if ( OutputBuffer == nullptr )
      return (unsigned int)-1073741670;
    v8 = ZwDeviceIoControlFile(
           FileHandle,
           nullptr,
           nullptr,
           nullptr,
           &IoStatusBlock,
           0x560000u,
           nullptr,
           0,
           OutputBuffer,
           OutputBufferLength);
    v9 = v8;
    if ( v8 != -1073741789 && v8 != -2147483643 )
      break;
    OutputBufferLength += 24 * *v7;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v7 = nullptr;
  }
  if ( v9 < 0 )
  {
    if ( v7 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  else
  {
    *a2 = v7;
  }
  return (unsigned int)v9;
}

// ==================== 0x18003335c: BiIsBootRamdisk ====================
bool __fastcall BiIsBootRamdisk(_QWORD *a1)
{
  char v1; // di
  NTSTATUS v3; // ebx
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-39h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-29h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-19h] BYREF
  _BYTE OutputBuffer[20]; // [rsp+A8h] [rbp+17h] BYREF
  int v9; // [rsp+BCh] [rbp+2Bh]
  __int64 v10; // [rsp+C8h] [rbp+37h]
  __int64 v11; // [rsp+D8h] [rbp+47h]
  void *FileHandle; // [rsp+100h] [rbp+6Fh] BYREF

  v1 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0;
  memset_0(OutputBuffer, 0, 0x40u);
  FileHandle = nullptr;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\Ramdisk{d9b257fc-684e-4dcb-ab79-03cfa2f6b750}");
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  if ( ZwOpenFile(&FileHandle, 0xC0000000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u) >= 0 )
  {
    v3 = ZwDeviceIoControlFile(
           FileHandle,
           nullptr,
           nullptr,
           nullptr,
           &IoStatusBlock,
           0x240008u,
           nullptr,
           0,
           OutputBuffer,
           0x40u);
    ZwClose(FileHandle);
    if ( v3 >= 0 && (v9 == 3 || *a1 == v11 << 12) )
      return a1[1] == v10;
  }
  return v1;
}

// ==================== 0x1800334b0: BiIsValidDiskDevice ====================
bool __fastcall BiIsValidDiskDevice(wchar_t *String1, wchar_t *a2)
{
  wchar_t *v4; // rcx
  wchar_t v5; // ax
  __int16 v7; // dx

  if ( wcsicmp(a2, L"Directory") != 0 && wcsicmp(a2, L"SymbolicLink") != 0 )
    return false;
  if ( wcsnicmp(String1, L"Harddisk", 8u) != 0 )
    return false;
  v4 = String1 + 8;
  v5 = String1[8];
  if ( v5 == 0 )
    return false;
  if ( v5 != 48 )
  {
    v7 = 0;
    while ( (unsigned __int16)(v5 - 48) <= 9u )
    {
      if ( (unsigned __int16)++v7 > 0xAu )
        break;
      v5 = *++v4;
      if ( *v4 == 0 )
        return true;
    }
    return false;
  }
  return String1[9] == 0;
}

// ==================== 0x180033560: BiIsVolumePartitionInformationRetained ====================
bool __fastcall BiIsVolumePartitionInformationRetained(PCWSTR SourceString)
{
  NTSTATUS v1; // ebx
  bool v2; // bl
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp+7h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp+17h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+27h] BYREF
  void *FileHandle; // [rsp+B8h] [rbp+6Fh] BYREF

  *(&ObjectAttributes.Attributes + 1) = 0;
  FileHandle = nullptr;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  IoStatusBlock = 0;
  v1 = ZwOpenFile(&FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
  if ( v1 >= 0 )
  {
    IoStatusBlock = 0;
    v1 = ZwDeviceIoControlFile(FileHandle, nullptr, nullptr, nullptr, &IoStatusBlock, 0x560028u, nullptr, 0, nullptr, 0);
  }
  v2 = v1 >= 0;
  if ( FileHandle != nullptr )
    ZwClose(FileHandle);
  return v2;
}

// ==================== 0x180033674: BiIssueGetDriveLayoutIoctl ====================
__int64 __fastcall BiIssueGetDriveLayoutIoctl(HANDLE FileHandle, _QWORD *a2)
{
  ULONG OutputBufferLength; // ebp
  unsigned int *v5; // rsi
  _DWORD *OutputBuffer; // rax
  _DWORD *v7; // rdi
  int v8; // ebx
  NTSTATUS i; // eax
  PVOID Heap; // rax
  ULONG v11; // ebp
  SIZE_T j; // r8
  unsigned int *v13; // rax
  NTSTATUS v14; // eax
  SIZE_T v15; // rbp
  _DWORD *v16; // rax
  _QWORD *v17; // rdx
  _DWORD *v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF

  IoStatusBlock = 0;
  OutputBufferLength = 18480;
  v5 = nullptr;
  OutputBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x4830u);
  v7 = OutputBuffer;
  if ( OutputBuffer == nullptr )
    return (unsigned int)-1073741670;
  for ( i = ZwDeviceIoControlFile(
              FileHandle,
              nullptr,
              nullptr,
              nullptr,
              &IoStatusBlock,
              0x70050u,
              nullptr,
              0,
              OutputBuffer,
              0x4830u);
        ;
        i = ZwDeviceIoControlFile(
              FileHandle,
              nullptr,
              nullptr,
              nullptr,
              &IoStatusBlock,
              0x70050u,
              nullptr,
              0,
              Heap,
              OutputBufferLength) )
  {
    v8 = i;
    if ( i != -1073741789 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    OutputBufferLength += 9216;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBufferLength);
    v7 = Heap;
    if ( Heap == nullptr )
      return (unsigned int)-1073741670;
  }
  if ( i >= 0 )
    goto LABEL_18;
  v11 = 2056;
  for ( j = 2056; ; j = v11 )
  {
    v13 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, j);
    v5 = v13;
    if ( v13 == nullptr )
    {
      v8 = -1073741670;
      goto LABEL_22;
    }
    v14 = ZwDeviceIoControlFile(FileHandle, nullptr, nullptr, nullptr, &IoStatusBlock, 0x7400Cu, nullptr, 0, v13, v11);
    v8 = v14;
    if ( v14 != -1073741789 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    v11 += 2048;
  }
  if ( v14 >= 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v15 = 144 * *v5 + 48;
    v16 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
    v7 = v16;
    if ( v16 == nullptr )
    {
      v8 = -1073741670;
      goto LABEL_19;
    }
    memset_0(v16, 0, v15);
    *v7 = 0;
    v17 = v5 + 2;
    v18 = v7 + 12;
    v7[1] = *v5;
    v19 = 0;
    for ( v7[2] = v5[1]; v19 < *v5; *(v18 - 27) = *((_DWORD *)v17 - 4) )
    {
      *v18 = 0;
      ++v19;
      v20 = *v17;
      v17 += 4;
      *((_QWORD *)v18 + 1) = v20;
      v18 += 36;
      *((_QWORD *)v18 - 16) = *(v17 - 3);
      *(v18 - 30) = *((_DWORD *)v17 - 3);
      *((_BYTE *)v18 - 116) = *((_BYTE *)v17 - 5);
      *((_BYTE *)v18 - 112) = *((_BYTE *)v17 - 8);
      *((_BYTE *)v18 - 111) = *((_BYTE *)v17 - 7);
      *((_BYTE *)v18 - 110) = *((_BYTE *)v17 - 6);
    }
LABEL_18:
    *a2 = v7;
LABEL_19:
    if ( v5 == nullptr )
      goto LABEL_21;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
LABEL_21:
  if ( v8 < 0 )
  {
LABEL_22:
    if ( v7 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  return (unsigned int)v8;
}

// ==================== 0x1800339a4: BiResolveLocate ====================
__int64 __fastcall BiResolveLocate(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  char *v6; // rdi
  WCHAR *v7; // r15
  void *v8; // r14
  PVOID ProcessHeap; // rcx
  wchar_t *Heap; // r13
  int ElementDataWithFlags; // ebx
  _DWORD *v12; // rax
  unsigned int *v13; // rcx
  const WCHAR *v14; // rsi
  __int64 v15; // rax
  ULONG v16; // esi
  SIZE_T i; // r8
  char v18; // r12
  char *j; // rsi
  _DWORD *v20; // rdx
  __int64 v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  unsigned int v24; // ebx
  WCHAR *v25; // rax
  WCHAR *v26; // r12
  __int64 PartitionVhdFilePath; // rax
  wchar_t *v28; // rax
  __int64 v29; // rax
  unsigned int v30; // eax
  _DWORD *v31; // rbx
  __int64 v32; // r8
  char v33; // bl
  BOOLEAN RestartScan[8]; // [rsp+28h] [rbp-E0h]
  char v36; // [rsp+48h] [rbp-C0h]
  SIZE_T Size; // [rsp+4Ch] [rbp-BCh] BYREF
  int v38; // [rsp+54h] [rbp-B4h]
  PVOID P; // [rsp+58h] [rbp-B0h] BYREF
  void *FileHandle; // [rsp+60h] [rbp-A8h] BYREF
  PCWSTR Destination; // [rsp+68h] [rbp-A0h]
  struct _UNICODE_STRING Destination_8; // [rsp+70h] [rbp-98h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp-88h] BYREF
  unsigned int *v44; // [rsp+88h] [rbp-80h]
  _DWORD *v45; // [rsp+90h] [rbp-78h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-70h] BYREF
  struct _OBJECT_ATTRIBUTES v47; // [rsp+C8h] [rbp-40h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+F8h] [rbp-10h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v50[4]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v51; // [rsp+138h] [rbp+30h]

  Handle = nullptr;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0;
  memset(&v47, 0, 44);
  FileHandle = nullptr;
  v6 = nullptr;
  Destination_8 = 0;
  Size = 0;
  v7 = nullptr;
  IoStatusBlock = 0;
  v8 = nullptr;
  memset(v50, 0, sizeof(v50));
  v51 = 0;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  Destination = nullptr;
  P = nullptr;
  Heap = (wchar_t *)RtlAllocateHeap(ProcessHeap, 0, 0x58u);
  if ( Heap != nullptr )
  {
    v12 = *(_DWORD **)a1;
    if ( *(_DWORD *)(*(_QWORD *)a1 + 24LL) != 0 )
    {
      v13 = (_DWORD *)((char *)v12 + (unsigned int)v12[6]);
      v44 = v13;
      if ( *v13 != 3 )
      {
        ElementDataWithFlags = -1073741637;
        BiLogMessage(4, L"BiResolveLocate: Unsupported parent device type %d. Status: %x", *v13, 3221225659LL);
        goto LABEL_56;
      }
      if ( v12[5] != 0 )
      {
        if ( v12[5] == 1 )
        {
          v14 = (const WCHAR *)(v12 + 8);
          v15 = -1;
          Destination = v14;
          do
            ++v15;
          while ( v14[v15] != 0 );
          LODWORD(Size) = 2 * v15;
        }
      }
      else
      {
        ElementDataWithFlags = BcdGetElementDataWithFlags(a2, v12[7], 0, 0, &Size);
        if ( ElementDataWithFlags != -1073741789 )
          goto LABEL_56;
        v7 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        if ( v7 == nullptr )
        {
LABEL_9:
          ElementDataWithFlags = -1073741801;
          goto LABEL_56;
        }
        BcdGetElementDataWithFlags(a2, *(_DWORD *)(*(_QWORD *)a1 + 28LL), 0, (__int64)v7, &Size);
        Destination = v7;
      }
      RtlInitUnicodeString(&DestinationString, L"\\Device");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 64;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      ElementDataWithFlags = ZwOpenDirectoryObject(&FileHandle, 1u, &ObjectAttributes);
      if ( ElementDataWithFlags < 0 )
        goto LABEL_56;
      v16 = 4096;
      for ( i = 4096; ; i = v16 )
      {
        v6 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, i);
        if ( v6 == nullptr )
          goto LABEL_9;
        HIDWORD(Size) = 0;
        ElementDataWithFlags = ZwQueryDirectoryObject(FileHandle, v6, v16, 0, 1u, (PULONG)&Size + 1, nullptr);
        if ( ElementDataWithFlags != 261 )
          break;
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        v16 += 4096;
      }
      ZwClose(FileHandle);
      FileHandle = nullptr;
      if ( ElementDataWithFlags < 0 )
      {
        if ( ElementDataWithFlags != -2147483622 )
          goto LABEL_56;
        ElementDataWithFlags = 0;
      }
      v18 = 0;
      v36 = 0;
      for ( j = v6; *(_WORD *)j != 0; j += 32 )
      {
        if ( BiIsValidDiskDevice(*((wchar_t **)j + 1), *((wchar_t **)j + 3)) )
        {
          swprintf_s(Heap, 0x2Cu, L"\\Device\\%s\\Partition%lu", *((_QWORD *)j + 1), 0);
          ElementDataWithFlags = BiGetDriveLayoutBlock(Heap, &P, (__int64)v50);
          if ( ElementDataWithFlags >= 0 )
          {
            v20 = P;
            v21 = 0;
            v38 = 0;
            v45 = (char *)P + 4;
            if ( *((_DWORD *)P + 1) != 0 )
            {
              while ( 1 )
              {
                v22 = v20[36 * v21 + 18];
                if ( v22 != 0 )
                {
                  *(_DWORD *)RestartScan = v22;
                  swprintf_s(Heap, 0x2Cu, L"\\Device\\%s\\Partition%lu", *((_QWORD *)j + 1), *(_QWORD *)RestartScan);
                  v23 = -1;
                  do
                    ++v23;
                  while ( Heap[v23] != 0 );
                  v24 = Size + 2 * (v23 + 1);
                  v25 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
                  v26 = v25;
                  if ( v25 == nullptr )
                  {
                    ElementDataWithFlags = -1073741801;
                    goto LABEL_56;
                  }
                  *(_QWORD *)&Destination_8.Length = 0;
                  Destination_8.MaximumLength = v24;
                  Destination_8.Buffer = v25;
                  RtlAppendUnicodeToString(&Destination_8, Heap);
                  RtlAppendUnicodeToString(&Destination_8, Destination);
                  v47.Length = 48;
                  v47.ObjectName = &Destination_8;
                  v47.RootDirectory = nullptr;
                  v47.Attributes = 64;
                  *(__m128i *)&v47.SecurityDescriptor = 0;
                  if ( ZwOpenFile(&Handle, 0x80000000, &v47, &IoStatusBlock, 7u, 0) < 0
                    || (ZwClose(Handle),
                        PartitionVhdFilePath = BiGetPartitionVhdFilePath(Heap),
                        v8 = (void *)PartitionVhdFilePath,
                        PartitionVhdFilePath == 0)
                    || (v28 = wcschr((const wchar_t *)(PartitionVhdFilePath + 46), 0x5Cu),
                        wcsicmp(v28, (const wchar_t *)v44 + 12) != 0) )
                  {
                    v33 = v36;
                  }
                  else
                  {
                    v29 = -1;
                    do
                      ++v29;
                    while ( Heap[v29] != 0 );
                    v30 = 2 * v29 + 62;
                    *a4 = v30;
                    v31 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
                    *a3 = v31;
                    if ( v31 == nullptr )
                    {
                      ElementDataWithFlags = -1073741801;
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
                      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
                      goto LABEL_56;
                    }
                    v32 = -1;
                    do
                      ++v32;
                    while ( Heap[v32] != 0 );
                    memcpy_0(v31 + 5, Heap, 2 * v32 + 2);
                    *v31 = 2;
                    v33 = 1;
                    v36 = 1;
                  }
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v26);
                  if ( v8 != nullptr )
                  {
                    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
                    v8 = nullptr;
                  }
                  if ( v33 != 0 )
                  {
LABEL_47:
                    v18 = v36;
                    break;
                  }
                  v20 = P;
                }
                v21 = (unsigned int)(v38 + 1);
                v38 = v21;
                if ( (unsigned int)v21 >= *v45 )
                  goto LABEL_47;
              }
            }
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
            P = nullptr;
            if ( v18 != 0 )
            {
              ElementDataWithFlags = 0;
              break;
            }
            ElementDataWithFlags = -1073741275;
          }
        }
      }
    }
    else
    {
      ElementDataWithFlags = -1073741637;
      BiLogMessage(4, L"BiResolveLocate: ParrentOffset is 0. Status: %x");
    }
LABEL_56:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v7 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    if ( v6 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  }
  else
  {
    ElementDataWithFlags = -1073741801;
  }
  if ( FileHandle != nullptr )
    ZwClose(FileHandle);
  return (unsigned int)ElementDataWithFlags;
}

// ==================== 0x180034094: BiTranslateSymbolicLink ====================
NTSTATUS __fastcall BiTranslateSymbolicLink(PCWSTR SourceString, PWSTR *a2)
{
  NTSTATUS result; // eax
  USHORT v4; // di
  NTSTATUS v5; // ebx
  struct _UNICODE_STRING LinkTarget; // [rsp+20h] [rbp-50h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ReturnedLength; // [rsp+A0h] [rbp+30h] BYREF
  void *SymbolicLinkHandle; // [rsp+A8h] [rbp+38h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(_QWORD *)&LinkTarget.Length = 0;
  DestinationString = 0;
  SymbolicLinkHandle = nullptr;
  LinkTarget.Buffer = nullptr;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  result = ZwOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes);
  if ( result >= 0 )
  {
    RtlInitUnicodeString(&LinkTarget, nullptr);
    v4 = 0;
    ReturnedLength = 0;
    do
    {
      while ( 1 )
      {
        v5 = ZwQuerySymbolicLinkObject(SymbolicLinkHandle, &LinkTarget, &ReturnedLength);
        if ( v5 == -1073741789 )
          break;
        ZwClose(SymbolicLinkHandle);
        SymbolicLinkHandle = nullptr;
        if ( v5 < 0 )
          goto LABEL_13;
        LinkTarget.Buffer[(unsigned __int64)LinkTarget.Length >> 1] = 0;
        ObjectAttributes.ObjectName = &LinkTarget;
        LinkTarget.MaximumLength = v4;
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = nullptr;
        ObjectAttributes.Attributes = 64;
        *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
        if ( ZwOpenSymbolicLinkObject(&SymbolicLinkHandle, 1u, &ObjectAttributes) < 0 )
        {
          v5 = 0;
          *a2 = LinkTarget.Buffer;
          goto LABEL_10;
        }
      }
      if ( LinkTarget.Buffer != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, LinkTarget.Buffer);
      LinkTarget.MaximumLength = ReturnedLength;
      v4 = ReturnedLength + 2;
      LinkTarget.Buffer = (PWSTR)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, ReturnedLength + 2);
    }
    while ( LinkTarget.Buffer != nullptr );
    v5 = -1073741670;
LABEL_10:
    if ( SymbolicLinkHandle != nullptr )
      ZwClose(SymbolicLinkHandle);
    if ( v5 < 0 )
    {
LABEL_13:
      if ( LinkTarget.Buffer != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, LinkTarget.Buffer);
    }
    return v5;
  }
  return result;
}

// ==================== 0x180034294: BiVerifyBootPartition ====================
__int64 __fastcall BiVerifyBootPartition(_DWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, unsigned int *a6)
{
  _QWORD *v7; // rdi
  _QWORD *v8; // r15
  _DWORD *v9; // r13
  unsigned int v10; // r14d
  _DWORD *v11; // r12
  char *v12; // rbp
  _DWORD *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v17; // ebx
  __m128i *v18; // rdi
  unsigned int v19; // eax
  bool v20; // cf
  __int64 v21; // rax
  char *v22; // rdi
  __int64 v23; // rax
  __int64 v24; // rbx
  size_t v25; // rbx
  unsigned int v26; // r15d
  char *Heap; // rax
  unsigned __int64 v28; // rdx
  PVOID P; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v31; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v32; // [rsp+98h] [rbp+10h]
  _QWORD *v33; // [rsp+A0h] [rbp+18h]
  _QWORD *v34; // [rsp+A8h] [rbp+20h]

  v34 = a4;
  v33 = a3;
  v32 = a2;
  v7 = a4;
  v8 = a3;
  v31 = 0;
  v9 = nullptr;
  P = nullptr;
  v10 = 0;
  v11 = nullptr;
  v12 = nullptr;
  switch ( *a1 )
  {
    case 2:
      v11 = a1 + 4;
      v13 = a1 + 8;
LABEL_9:
      v15 = 32;
      goto LABEL_20;
    case 6:
      v9 = a1 + 4;
LABEL_8:
      v13 = v9 + 4;
      goto LABEL_9;
    case 0xA:
      v14 = (unsigned int)a1[9];
      if ( *(_DWORD *)((char *)a1 + v14 + 16) == 6 )
      {
        v9 = (_DWORD *)((char *)a1 + v14 + 32);
        goto LABEL_8;
      }
      return (unsigned int)-1073741811;
    default:
      break;
  }
  if ( *a1 != 8 || a1[6] == 0 )
    return (unsigned int)-1073741811;
  IsEnabledDeviceUsageNoInline = Feature_1807454522__private_IsEnabledDeviceUsageNoInline(0, a2);
  v15 = (unsigned int)(a1[6] + 16);
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    if ( (unsigned int)v15 < 0x10 )
      goto LABEL_16;
    if ( a1[6] + 20 < (unsigned int)(a1[6] + 16) )
    {
LABEL_17:
      v17 = -1073741811;
      goto LABEL_55;
    }
    if ( a1[2] < (unsigned int)(a1[6] + 20) )
      goto LABEL_16;
  }
  v13 = (_DWORD *)((char *)a1 + (unsigned int)v15);
LABEL_20:
  if ( *v13 == 0 )
    goto LABEL_45;
  if ( *v13 != 6 )
  {
    if ( *v13 != 7 )
      goto LABEL_17;
LABEL_45:
    v17 = 0;
    if ( v32 != nullptr )
      *v32 = v9;
    if ( v8 != nullptr )
      *v8 = v11;
    if ( v7 != nullptr )
      *v7 = v13;
    if ( a6 != nullptr )
      *a6 = v10;
    if ( a5 != nullptr )
    {
      *a5 = v12;
      v12 = nullptr;
    }
    goto LABEL_55;
  }
  v10 = v15 + 24;
  v18 = (__m128i *)((char *)a1 + (unsigned int)(v15 + 24));
  if ( (unsigned int)Feature_3201012024__private_IsEnabledDeviceUsageNoInline(v15, 0) != 0 )
  {
    if ( v10 + 36 >= v10 && a1[2] >= v10 + 36 )
    {
      v19 = v18->m128i_u32[2];
      if ( v19 + v10 >= v19 )
      {
        v20 = a1[2] < v19 + v10;
        goto LABEL_29;
      }
    }
LABEL_16:
    v17 = -1073741811;
    goto LABEL_55;
  }
  v28 = (unsigned int)a1[2];
  if ( v28 < (unsigned __int64)(v10 + 20) + 16 )
    goto LABEL_16;
  v20 = (unsigned int)v28 < v10 + v18->m128i_i32[2];
LABEL_29:
  if ( v20 || v18->m128i_i32[0] != 0 || v18[1].m128i_i32[0] != 5 )
    goto LABEL_16;
  v17 = BiConvertBootEnvironmentDeviceToNt(v18, 0, 0, &P, &v31);
  if ( v17 < 0 )
    goto LABEL_55;
  if ( v31 < 0x2E )
    goto LABEL_16;
  if ( *(_DWORD *)P != 3 )
    goto LABEL_16;
  v21 = *((unsigned int *)P + 5);
  if ( *(_DWORD *)((char *)P + v21) != 2 )
    goto LABEL_16;
  v22 = (char *)P + v21;
  v23 = -1;
  v24 = -1;
  do
    ++v24;
  while ( *(_WORD *)&v22[2 * v24 + 20] != 0 );
  v25 = (unsigned int)(2 * v24);
  do
    ++v23;
  while ( *((_WORD *)P + v23 + 12) != 0 );
  v26 = 2 * v23 + 2;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v26 + (unsigned int)v25);
  v12 = Heap;
  if ( Heap != nullptr )
  {
    memcpy_0(Heap, v22 + 20, v25);
    memcpy_0(&v12[v25], (char *)P + 24, v26);
    v7 = v34;
    v8 = v33;
    goto LABEL_45;
  }
  v17 = -1073741801;
LABEL_55:
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v12 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  return (unsigned int)v17;
}

// ==================== 0x180034580: Feature_1322225978__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1322225978__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1322225978__private_featureState & 0x10) != 0 )
    return Feature_1322225978__private_featureState & 1;
  else
    return Feature_1322225978__private_IsEnabledFallback((unsigned int)Feature_1322225978__private_featureState, 3);
}

// ==================== 0x1800345b0: Feature_1322225978__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1322225978__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1322225978__private_descriptor);
}

// ==================== 0x1800345c4: Feature_1406898491__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1406898491__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1406898491__private_featureState & 0x10) != 0 )
    return Feature_1406898491__private_featureState & 1;
  else
    return Feature_1406898491__private_IsEnabledFallback((unsigned int)Feature_1406898491__private_featureState, 3);
}

// ==================== 0x1800345f4: Feature_1406898491__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1406898491__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1406898491__private_descriptor);
}

// ==================== 0x180034608: Feature_1741132088__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1741132088__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1741132088__private_featureState & 0x10) != 0 )
    return Feature_1741132088__private_featureState & 1;
  else
    return Feature_1741132088__private_IsEnabledFallback((unsigned int)Feature_1741132088__private_featureState, 3);
}

// ==================== 0x180034638: Feature_1741132088__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1741132088__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1741132088__private_descriptor);
}

// ==================== 0x18003464c: Feature_1807454522__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_1807454522__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_1807454522__private_featureState & 0x10) != 0 )
    return Feature_1807454522__private_featureState & 1;
  else
    return Feature_1807454522__private_IsEnabledFallback((unsigned int)Feature_1807454522__private_featureState, 3);
}

// ==================== 0x18003467c: Feature_1807454522__private_IsEnabledFallback ====================
__int64 __fastcall Feature_1807454522__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_1807454522__private_descriptor);
}

// ==================== 0x180034690: Feature_2209321273__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2209321273__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2209321273__private_featureState & 0x10) != 0 )
    return Feature_2209321273__private_featureState & 1;
  else
    return Feature_2209321273__private_IsEnabledFallback((unsigned int)Feature_2209321273__private_featureState, 3);
}

// ==================== 0x1800346c0: Feature_2209321273__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2209321273__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2209321273__private_descriptor);
}

// ==================== 0x1800346d4: Feature_255824187__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_255824187__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_255824187__private_featureState & 0x10) != 0 )
    return Feature_255824187__private_featureState & 1;
  else
    return Feature_255824187__private_IsEnabledFallback((unsigned int)Feature_255824187__private_featureState, 3);
}

// ==================== 0x180034704: Feature_255824187__private_IsEnabledFallback ====================
__int64 __fastcall Feature_255824187__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_255824187__private_descriptor);
}

// ==================== 0x180034718: Feature_2746716474__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2746716474__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2746716474__private_featureState & 0x10) != 0 )
    return Feature_2746716474__private_featureState & 1;
  else
    return Feature_2746716474__private_IsEnabledFallback((unsigned int)Feature_2746716474__private_featureState, 3);
}

// ==================== 0x180034748: Feature_2746716474__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2746716474__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2746716474__private_descriptor);
}

// ==================== 0x18003475c: Feature_2947256635__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2947256635__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2947256635__private_featureState & 0x10) != 0 )
    return Feature_2947256635__private_featureState & 1;
  else
    return Feature_2947256635__private_IsEnabledFallback((unsigned int)Feature_2947256635__private_featureState, 3);
}

// ==================== 0x18003478c: Feature_2947256635__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2947256635__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_2947256635__private_descriptor);
}

// ==================== 0x1800347a0: Feature_3201012024__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3201012024__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3201012024__private_featureState & 0x10) != 0 )
    return Feature_3201012024__private_featureState & 1;
  else
    return Feature_3201012024__private_IsEnabledFallback((unsigned int)Feature_3201012024__private_featureState, 3);
}

// ==================== 0x1800347d0: Feature_3201012024__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3201012024__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3201012024__private_descriptor);
}

// ==================== 0x1800347e4: Feature_3887567162__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3887567162__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3887567162__private_featureState & 0x10) != 0 )
    return Feature_3887567162__private_featureState & 1;
  else
    return Feature_3887567162__private_IsEnabledFallback((unsigned int)Feature_3887567162__private_featureState, 3);
}

// ==================== 0x180034814: Feature_3887567162__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3887567162__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_3887567162__private_descriptor);
}

// ==================== 0x180034828: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        char a2,
        int a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = a3;
  v4 = a2 & 1;
  v5 = wil_details_MapReportingKind(a3, v4);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     v6,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v4, &v8, 0, 0, 1);
  }
  return result;
}

// ==================== 0x1800348ac: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
_BOOL8 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // bx
  _BYTE v7[40]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v8; // [rsp+58h] [rbp-30h]

  v3 = a2;
  v8 = *(_QWORD *)(wil_details_FeatureReporting_RecordUsageInCache(
                     (__int64)v7,
                     *(volatile signed __int32 **)(a1 + 8),
                     a3,
                     SHIDWORD(a2))
                 + 16);
  if ( (v3 & 0x400) != 0 && a3 != 254 )
    wil_RtlStagingConfig_RecordFeatureUsage(*(_DWORD *)(a1 + 24), a3, (v3 & 0x800) != 0);
  return (_DWORD)v8 == 0;
}

// ==================== 0x180034934: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  signed __int32 v5; // ebx
  volatile signed __int32 *v6; // r15
  unsigned int v7; // edx
  int v8; // r14d
  bool v9; // cf
  bool v10; // zf
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  int v14; // esi
  int v15; // eax
  unsigned int ***v16; // r15
  BOOL v17; // edi
  unsigned int **v18; // rcx
  char v19; // al
  __int64 v20; // r8
  unsigned int v21; // esi
  signed __int32 v22; // eax
  char i; // cl
  signed __int32 v24; // edi
  __int64 v26; // [rsp+30h] [rbp-38h]
  __int64 v27; // [rsp+38h] [rbp-30h]
  __int128 v28; // [rsp+40h] [rbp-28h] BYREF
  __int64 v29; // [rsp+50h] [rbp-18h]
  int v31; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v32; // [rsp+C0h] [rbp+58h]
  int v33; // [rsp+C8h] [rbp+60h]

  v32 = 0;
  v31 = 0;
  HIDWORD(v27) = HIDWORD(a2);
  v5 = a2;
  v6 = a1;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v32 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  v7 = *(_DWORD *)(a3 + 24);
  v8 = 1;
  v9 = *(_BYTE *)(a3 + 28) == 2;
  v10 = *(_BYTE *)(a3 + 28) == 3;
  v28 = 0;
  v29 = 0;
  v11 = wil_QueryFeatureState((__int64)&v28, v7, v9 | (unsigned __int8)v10, a4, nullptr, &v31);
  v12 = (unsigned __int8)v28 & (unsigned __int8)-(v11 != 0) & 3;
  v13 = ((_DWORD)v29 != 0 ? 0x400 : 0) | (HIDWORD(v29) != 0 ? 0x800 : 0) | (v12 << 7);
  if ( v12 != 0 )
  {
    v15 = 0;
    if ( (_DWORD)v28 == 2 )
      v15 = 64;
    v14 = v15 | v13;
  }
  else
  {
    v14 = v13 | (*(_BYTE *)(a3 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v14 & 0xC00) == 0xC00 )
  {
    v33 = 1;
  }
  else
  {
    v33 = 0;
    if ( (v14 & 0x40) == 0 )
    {
LABEL_28:
      v8 = 0;
      goto LABEL_29;
    }
  }
  v16 = *(unsigned int ****)(a3 + 32);
  v17 = true;
  if ( v16 != nullptr )
  {
    while ( 1 )
    {
      v18 = *v16;
      if ( *v16 == nullptr )
        break;
      if ( *((_BYTE *)v18 + 30) != 0 || *((_BYTE *)v18 + 29) != 0 )
      {
        if ( *((_BYTE *)v18 + 31) == 0 )
        {
          v17 = false;
          break;
        }
        v17 = true;
        ++v16;
      }
      else
      {
        v26 = **v18;
        if ( (v26 & 2) != 0 )
          v19 = **v18;
        else
          v19 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v18, v26, v18);
        v17 = (v19 & 1) != 0;
        ++v16;
        if ( (v19 & 1) == 0 )
          break;
      }
    }
  }
  v6 = a1;
  if ( v33 != 0 && !v17 )
    v14 &= ~0x400u;
  if ( (v14 & 0x40) == 0 || !v17 )
    goto LABEL_28;
LABEL_29:
  v20 = v32;
  v21 = v8 | v14 & 0xFFFFFFFE;
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v31 = v32 != 0 ? v31 : 0;
  v22 = v5;
  for ( i = v5; ; i = v22 )
  {
    v24 = v22;
    LODWORD(v27) = v22;
    if ( v31 != 0 )
    {
      LODWORD(v27) = v22;
      if ( (i & 2) == 0 )
      {
        v24 = v22 ^ (v21 ^ v22) & 0x9C1 | 0x40002;
        LODWORD(v27) = v24;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v24 = v24 ^ ((unsigned __int16)v21 ^ (unsigned __int16)v24) & 0x400 | 4;
      LODWORD(v27) = v24;
    }
    v22 = _InterlockedCompareExchange(v6, v24, v5);
    if ( v5 == v22 )
      break;
    v5 = v22;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(v6, *(unsigned __int8 *)(a3 + 28), v20);
  if ( v31 == 0 )
    LODWORD(v27) = v24 ^ (v24 ^ v21) & 0x9C1;
  return v27;
}

// ==================== 0x180034b74: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
void __fastcall wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(char a1, int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r9
  unsigned int v5; // r10d
  signed __int32 v6; // eax
  signed __int32 v7; // r8d
  volatile signed __int32 v8; // edx
  int v9; // ecx

  v3 = *(volatile signed __int32 **)a3;
  if ( a2 != 3 )
  {
    if ( a2 != 4 )
      return;
    v5 = 32;
  }
  else
  {
    v5 = 16;
  }
  if ( *(_BYTE *)(a3 + 30) != 0 || *(_BYTE *)(a3 + 29) != 0 )
  {
    _InterlockedOr(v3, v5);
  }
  else
  {
    v6 = *v3;
    v7 = *v3;
    v8 = *v3;
    if ( (*v3 & 2) != 0 )
    {
      v9 = a1 & 1;
      do
      {
        if ( (v8 & 1) != v9 )
          break;
        v6 = _InterlockedCompareExchange(v3, v6 | v5, v7);
        if ( v7 == v6 )
          break;
        v7 = v6;
        LOBYTE(v8) = v6;
      }
      while ( (v6 & 2) != 0 );
    }
  }
}

// ==================== 0x180034bd8: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, int a2, volatile signed __int32 **a3, __int64 a4)
{
  char v6; // bl
  char v7; // di

  v6 = a1;
  if ( (a1 & 2) != 0 )
  {
    v7 = a1;
  }
  else
  {
    v7 = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*a3, a1, (__int64)a3, a4);
    v6 = v7;
  }
  if ( a2 != 0 )
  {
    wil_details_FeatureReporting_ReportUsageToService((__int64)a3, v7, a2);
    if ( (unsigned int)(a2 - 3) <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v7, a2, (__int64)a3);
  }
  return v6 & 1;
}

// ==================== 0x180034c6c: BiCloseKey ====================
NTSTATUS __fastcall BiCloseKey(unsigned __int64 Handle)
{
  void *KeySecurityDescriptor; // rax
  void *v3; // rsi
  char v4; // di

  KeySecurityDescriptor = (void *)BiCreateKeySecurityDescriptor(0x60019u);
  v3 = KeySecurityDescriptor;
  v4 = Handle & 1;
  if ( KeySecurityDescriptor != nullptr )
  {
    if ( v4 != 0 )
      ORSetKeySecurity(Handle & 0xFFFFFFFFFFFFFFFEuLL, 4, KeySecurityDescriptor);
    else
      ZwSetSecurityObject((HANDLE)Handle, 4u, KeySecurityDescriptor);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  if ( v4 != 0 )
    return ORCloseKey(Handle & 0xFFFFFFFFFFFFFFFEuLL);
  else
    return ZwClose((HANDLE)Handle);
}

// ==================== 0x180034d14: BiCreateKey ====================
__int64 __fastcall BiCreateKey(__int64 a1, const WCHAR *a2, int a3, char a4, void **a5, bool *a6)
{
  unsigned __int64 v9; // r12
  int v10; // esi
  ULONG v11; // edi
  ACCESS_MASK v12; // r15d
  char v13; // r13
  void *pSecurityDescriptor; // r14
  NTSTATUS v15; // edi
  unsigned int v16; // eax
  unsigned int v17; // eax
  NTSTATUS v18; // eax
  void *KeyHandle; // [rsp+40h] [rbp-98h] BYREF
  __int64 v21; // [rsp+48h] [rbp-90h] BYREF
  ULONG Disposition[2]; // [rsp+50h] [rbp-88h] BYREF
  void *v23; // [rsp+58h] [rbp-80h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-78h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-48h] BYREF

  Disposition[0] = 0;
  v23 = nullptr;
  DestinationString = 0;
  memset(&ObjectAttributes, 0, 44);
  Disposition[1] = 0;
  KeyHandle = nullptr;
  RtlInitUnicodeString(&DestinationString, a2);
  v9 = a1 & 0xFFFFFFFFFFFFFFFDuLL;
  v10 = a3 | 0x40000;
  v11 = 64;
  v12 = v10;
  v13 = 0;
  if ( (a4 & 1) != 0 )
  {
    v11 = 192;
    if ( (v10 & 0x60019) != v10 )
    {
      v12 = 0x40000;
      v13 = 1;
    }
  }
  pSecurityDescriptor = (void *)BiCreateKeySecurityDescriptor(0xF003Fu);
  if ( pSecurityDescriptor == nullptr )
  {
    v15 = -1073741703;
    LODWORD(v21) = -1073741703;
    goto LABEL_25;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = (HANDLE)v9;
  ObjectAttributes.Attributes = v11;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.SecurityDescriptor = pSecurityDescriptor;
  ObjectAttributes.SecurityQualityOfService = nullptr;
  v21 = 0;
  if ( (v9 & 1) != 0 )
  {
    v16 = ORCreateKey(
            (unsigned int)v9 & 0xFFFFFFFE,
            (int)DestinationString.Buffer,
            0,
            (a4 & 2) != 0,
            pSecurityDescriptor,
            (__int64)&v21,
            (__int64)Disposition);
    v15 = BiDosErrorToNtStatus(v16);
    if ( v15 >= 0 )
      KeyHandle = (void *)(v21 | 1);
  }
  else
  {
    v15 = ZwCreateKey(&KeyHandle, v12, &ObjectAttributes, 0, nullptr, (a4 & 2) != 0, Disposition);
  }
  LODWORD(v21) = v15;
  if ( v15 < 0 )
    goto LABEL_25;
  if ( v13 == 0 )
    goto LABEL_21;
  if ( ((unsigned __int8)KeyHandle & 1) != 0 )
  {
    v17 = ORSetKeySecurity((unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL, 4, pSecurityDescriptor);
    v18 = BiDosErrorToNtStatus(v17);
  }
  else
  {
    v18 = ZwSetSecurityObject(KeyHandle, 4u, pSecurityDescriptor);
  }
  v15 = v18;
  LODWORD(v21) = v18;
  if ( v18 >= 0 )
  {
    v15 = BiZwOpenKey(&v23);
    LODWORD(v21) = v15;
    if ( v15 >= 0 )
    {
      if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        ORCloseKey((unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL);
      else
        ZwClose(KeyHandle);
      KeyHandle = v23;
LABEL_21:
      if ( a6 != nullptr )
        *a6 = Disposition[0] == 1;
      *a5 = KeyHandle;
    }
    if ( v15 >= 0 )
      goto LABEL_29;
  }
LABEL_25:
  if ( KeyHandle != nullptr )
  {
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
      ORCloseKey((unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL);
    else
      ZwClose(KeyHandle);
  }
LABEL_29:
  if ( pSecurityDescriptor != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pSecurityDescriptor);
  if ( v15 == -1073741443 )
    __debugbreak();
  return (unsigned int)v15;
}

// ==================== 0x180035028: BiCreateKeySecurityDescriptor ====================
struct _ACL *__fastcall BiCreateKeySecurityDescriptor(ACCESS_MASK AccessMask)
{
  struct _ACL *v2; // rdi
  NTSTATUS Acl; // ebx
  ULONG v4; // ebx
  ULONG v5; // ebx
  ULONG v6; // r15d
  struct _ACL *Heap; // rax
  struct _ACL *v8; // rsi
  ULONG v9; // ebx
  char *v10; // rbx
  ULONG v11; // eax
  PSID pSid; // [rsp+60h] [rbp-20h] BYREF
  PSID Sid; // [rsp+68h] [rbp-18h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+70h] [rbp-10h] BYREF

  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  v2 = nullptr;
  pSid = nullptr;
  Sid = nullptr;
  Acl = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &pSid);
  if ( Acl >= 0 )
  {
    Acl = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &Sid);
    if ( Acl >= 0 )
    {
      v4 = RtlLengthSid(Sid);
      v5 = RtlLengthSid(pSid) + 24 + v4;
      v6 = v5 + RtlLengthSid(pSid) + 40;
      Heap = (struct _ACL *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
      v2 = Heap;
      if ( Heap != nullptr )
      {
        v8 = Heap + 5;
        Acl = RtlCreateAcl(Heap + 5, v5, 2u);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAceEx(v8, 2u, 0, AccessMask, pSid);
          if ( Acl >= 0 )
          {
            Acl = RtlAddAccessAllowedAceEx(v8, 2u, 0, 0xF003Fu, Sid);
            if ( Acl >= 0 )
            {
              Acl = RtlCreateSecurityDescriptor(v2, 1u);
              if ( Acl >= 0 )
              {
                Acl = RtlSetDaclSecurityDescriptor(v2, 1u, v8, 0);
                if ( Acl >= 0 )
                {
                  v9 = RtlLengthSecurityDescriptor(v2);
                  if ( RtlLengthSid(pSid) + v9 >= v6 )
                  {
                    v10 = (char *)v2 + RtlLengthSecurityDescriptor(v2);
                    v11 = RtlLengthSid(pSid);
                    memcpy_0(v10, pSid, v11);
                    Acl = RtlSetOwnerSecurityDescriptor(v2, v10, 0);
                    if ( Acl >= 0 )
                      Acl = 0;
                  }
                  else
                  {
                    Acl = -1073741789;
                  }
                }
              }
            }
          }
        }
      }
      else
      {
        Acl = -1073741670;
      }
    }
  }
  if ( pSid != nullptr )
    RtlFreeSid(pSid);
  if ( Sid != nullptr )
    RtlFreeSid(Sid);
  if ( Acl >= 0 )
    return v2;
  if ( v2 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  return nullptr;
}

// ==================== 0x180035330: BiDeleteKey ====================
__int64 __fastcall BiDeleteKey(__int64 a1)
{
  unsigned __int64 v1; // rbx
  int v2; // eax
  PVOID v3; // rbp
  _QWORD *v4; // rdi
  __int64 v5; // rsi
  unsigned int v6; // eax
  NTSTATUS v7; // eax
  unsigned int v8; // edi
  unsigned int v10; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0;
  Handle = nullptr;
  P = nullptr;
  v1 = a1 & 0xFFFFFFFFFFFFFFFDuLL;
  v2 = BiEnumerateSubKeys(a1 & 0xFFFFFFFFFFFFFFFDuLL, &P, &v10);
  v3 = P;
  if ( v2 >= 0 && v10 != 0 )
  {
    v4 = P;
    v5 = v10;
    do
    {
      if ( (int)BiOpenKey(v1, *v4, 983103, &Handle) >= 0 && (int)BiDeleteKey(Handle) < 0 )
        BiCloseKey((unsigned __int64)Handle);
      ++v4;
      --v5;
    }
    while ( v5 != 0 );
  }
  if ( v3 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( (v1 & 1) != 0 )
  {
    v6 = ORDeleteKey(v1 & 0xFFFFFFFFFFFFFFFEuLL, 0);
    v7 = BiDosErrorToNtStatus(v6);
  }
  else
  {
    v7 = ZwDeleteKey((HANDLE)v1);
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( (v1 & 1) != 0 )
      ORCloseKey(v1 & 0xFFFFFFFFFFFFFFFEuLL);
    else
      ZwClose((HANDLE)v1);
  }
  return v8;
}

// ==================== 0x180035448: BiDeleteRegistryValue ====================
__int64 __fastcall BiDeleteRegistryValue(__int64 a1, const WCHAR *a2, void *a3)
{
  unsigned __int64 v4; // rsi
  int v5; // eax
  unsigned __int64 v6; // rbx
  unsigned int v7; // edi
  unsigned int v8; // eax
  NTSTATUS v9; // eax
  struct _UNICODE_STRING ValueName; // [rsp+20h] [rbp-18h] BYREF
  HANDLE KeyHandle; // [rsp+50h] [rbp+18h] BYREF

  KeyHandle = a3;
  ValueName = 0;
  RtlInitUnicodeString(&ValueName, a2);
  KeyHandle = nullptr;
  v4 = a1 & 0xFFFFFFFFFFFFFFFDuLL;
  v5 = BiOpenKey(v4, L"Description", 131103, &KeyHandle);
  v6 = (unsigned __int64)KeyHandle;
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( ((unsigned __int8)KeyHandle & 1) != 0 )
    {
      v8 = ORDeleteValue((unsigned __int64)KeyHandle & 0xFFFFFFFFFFFFFFFEuLL, ValueName.Buffer);
      v9 = BiDosErrorToNtStatus(v8);
    }
    else
    {
      v9 = ZwDeleteValueKey(KeyHandle, &ValueName);
    }
    v7 = v9;
  }
  if ( v6 != v4 && v6 != 0 )
  {
    if ( (v6 & 1) != 0 )
      ORCloseKey(v6 & 0xFFFFFFFFFFFFFFFEuLL);
    else
      ZwClose((HANDLE)v6);
  }
  return v7;
}

// ==================== 0x18003551c: BiDoesHiveKeyExist ====================
bool __fastcall BiDoesHiveKeyExist(const wchar_t *a1)
{
  void *v1; // rbx
  bool v3; // di
  int v4; // eax
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v1 = nullptr;
  Handle = nullptr;
  v3 = false;
  v7 = nullptr;
  if ( wcschr(a1, 0x5Cu) == nullptr )
  {
    if ( (int)BiOpenKeyNonBcd(0, L"\\Registry\\Machine", 131097, &Handle) >= 0 )
    {
      v4 = BiOpenKeyNonBcd(Handle, a1, 131097, &v7);
      v1 = v7;
      v3 = v4 >= 0;
    }
    if ( Handle != nullptr )
      ZwClose(Handle);
    if ( v1 != nullptr )
      ZwClose(v1);
  }
  return v3;
}

// ==================== 0x1800355e0: BiDosErrorToNtStatus ====================
__int64 __fastcall BiDosErrorToNtStatus(unsigned int a1)
{
  __int64 result; // rax

  if ( a1 <= 0x103 )
  {
    if ( a1 == 259 )
      return 2147483674LL;
    result = 0;
    switch ( a1 )
    {
      case 0u:
        return result;
      case 2u:
        return 3221225524LL;
      case 3u:
        return 3221225530LL;
      case 6u:
        return 3221225480LL;
      case 8u:
        return 3221225495LL;
      case 0x57u:
        return 3221225485LL;
      case 0x7Au:
        return 3221225507LL;
      case 0xEAu:
        return 2147483653LL;
      default:
        return 3221225473LL;
    }
  }
  switch ( a1 )
  {
    case 0x216u:
      return 3221225621LL;
    case 0x3F1u:
      return 3221225804LL;
    case 0x3F6u:
      return 1073741833;
    case 0x3F9u:
      return 3221225820LL;
    case 0x3FAu:
      return 3221225852LL;
    case 0x53Au:
      return 3221225593LL;
    case 0x5AAu:
      return 3221225626LL;
    default:
      return 3221225473LL;
  }
}

// ==================== 0x1800356bc: BiEnumerateSubKeys ====================
__int64 __fastcall BiEnumerateSubKeys(__int64 a1, _QWORD *a2, ULONG *a3)
{
  _DWORD *v3; // r14
  _QWORD *v4; // r13
  signed int v5; // ebx
  __int64 v6; // r15
  unsigned int v7; // esi
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  unsigned int v12; // eax
  char *Heap; // rax
  ULONG v14; // ecx
  _DWORD *v15; // rax
  ULONG v16; // r15d
  int v17; // edx
  HANDLE v18; // rcx
  char v19; // al
  unsigned int v20; // eax
  int v21; // eax
  char *v22; // rbx
  char *v23; // rbx
  _DWORD v25[2]; // [rsp+40h] [rbp-C8h] BYREF
  char v26; // [rsp+48h] [rbp-C0h]
  ULONG ResultLength; // [rsp+4Ch] [rbp-BCh] BYREF
  ULONG Length; // [rsp+50h] [rbp-B8h]
  ULONG v29; // [rsp+54h] [rbp-B4h]
  HANDLE KeyHandle; // [rsp+58h] [rbp-B0h]
  _QWORD *v31; // [rsp+60h] [rbp-A8h]
  ULONG *v32; // [rsp+68h] [rbp-A0h]
  void *v33; // [rsp+70h] [rbp-98h]
  unsigned __int64 v34; // [rsp+78h] [rbp-90h]
  _QWORD *v35; // [rsp+80h] [rbp-88h]
  ULONG *v36; // [rsp+88h] [rbp-80h]
  __int128 v37; // [rsp+90h] [rbp-78h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-68h]
  __int128 v39; // [rsp+B0h] [rbp-58h]

  v32 = a3;
  v31 = a2;
  v35 = a2;
  v36 = a3;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  ResultLength = 0;
  v25[1] = 0;
  *a2 = 0;
  *a3 = 0;
  v3 = nullptr;
  v4 = nullptr;
  KeyHandle = (HANDLE)(a1 & 0xFFFFFFFFFFFFFFFDuLL);
  v34 = a1 & 0xFFFFFFFFFFFFFFFDuLL;
  v5 = BiZwQueryKey(a1 & 0xFFFFFFFFFFFFFFFDuLL, 2, &v37);
  v25[0] = v5;
  if ( ((v5 + 0x80000000) & 0x80000000) != 0 || v5 == -2147483643 )
  {
    v6 = DWORD1(v38);
    v29 = DWORD1(v38);
    if ( DWORD1(v38) == 0 )
    {
      v5 = 0;
      v25[0] = 0;
      goto LABEL_40;
    }
    v7 = DWORD2(v38) + 2;
    if ( (unsigned int)(DWORD2(v38) + 2) < DWORD2(v38) )
    {
      v7 = 0xFFFFFFFF;
      v5 = -1073741675;
    }
    else
    {
      v5 = 0;
    }
    v25[0] = v5;
    if ( v5 >= 0 )
    {
      v8 = v7 * (unsigned __int64)DWORD1(v38);
      v7 = 0xFFFFFFFF;
      if ( v8 <= 0xFFFFFFFF )
        v7 = v8;
      v5 = v8 > 0xFFFFFFFF ? 0xC0000095 : 0;
      v25[0] = v5;
    }
    if ( v5 >= 0 )
    {
      v9 = 8LL * DWORD1(v38);
      v10 = 0xFFFFFFFF;
      if ( v9 <= 0xFFFFFFFF )
        v10 = v9;
      v5 = v9 > 0xFFFFFFFF ? 0xC0000095 : 0;
      v25[0] = v5;
      if ( v9 <= 0xFFFFFFFF )
      {
        v11 = v10 + v7;
        v12 = 0xFFFFFFFF;
        if ( v10 + v7 >= v10 )
          v12 = v10 + v7;
        v5 = v11 < v10 ? 0xC0000095 : 0;
        v25[0] = v5;
        if ( v11 >= v10 )
        {
          Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
          v4 = Heap;
          if ( Heap == nullptr )
          {
LABEL_20:
            v5 = -1073741670;
LABEL_39:
            v25[0] = v5;
            goto LABEL_40;
          }
          v33 = &Heap[8 * v6];
          v14 = 0xFFFFFFFF;
          if ( DWORD2(v38) < 0xFFFFFFE6 )
            v14 = DWORD2(v38) + 26;
          Length = v14;
          v5 = DWORD2(v38) >= 0xFFFFFFE6 ? 0xC0000095 : 0;
          v25[0] = v5;
          if ( (unsigned int)(DWORD2(v38) + 26) >= 0x1A )
          {
            v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
            v3 = v15;
            if ( v15 == nullptr )
              goto LABEL_20;
            v16 = 0;
            if ( v29 == 0 )
              goto LABEL_38;
            v17 = (_DWORD)v15 + 16;
            v18 = KeyHandle;
            v19 = (unsigned __int8)KeyHandle & 1;
            v26 = (unsigned __int8)KeyHandle & 1;
            while ( 1 )
            {
              v25[0] = 0;
              if ( v19 != 0 )
              {
                v25[0] = (Length - 16) >> 1;
                v20 = OREnumKey((unsigned int)v18 & 0xFFFFFFFE, v16, v17, (unsigned int)v25, 0, 0, 0);
                v5 = BiDosErrorToNtStatus(v20);
                if ( v5 >= 0 )
                {
                  v21 = 2 * v25[0];
                  v3[3] = 2 * v25[0];
                  ResultLength = v21 + 16;
                }
              }
              else
              {
                v5 = ZwEnumerateKey(v18, v16, KeyBasicInformation, v3, Length, &ResultLength);
              }
              v25[0] = v5;
              if ( v5 == -2147483622 )
                break;
              if ( v5 < 0 )
                goto LABEL_40;
              if ( (unsigned __int64)(unsigned int)v3[3] + 2 > v7 )
              {
                v5 = -1073741789;
                goto LABEL_39;
              }
              v22 = (char *)v33;
              v4[v16] = v33;
              memcpy_0(v22, v3 + 4, (unsigned int)v3[3]);
              v23 = &v22[v3[3]];
              *(_WORD *)v23 = 0;
              v33 = v23 + 2;
              v7 += -2 - v3[3];
              ++v16;
              v18 = KeyHandle;
              v19 = v26;
              v17 = (_DWORD)v3 + 16;
              if ( v16 >= v29 )
                goto LABEL_38;
            }
            if ( v16 != 0 )
            {
LABEL_38:
              *v31 = v4;
              *v32 = v16;
              v5 = 0;
              goto LABEL_39;
            }
          }
        }
      }
    }
  }
LABEL_40:
  if ( v3 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  if ( v5 < 0 && v4 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  if ( v5 == -1073741443 )
    __debugbreak();
  return (unsigned int)v5;
}

// ==================== 0x180035ae4: BiGetKeyName ====================
__int64 __fastcall BiGetKeyName(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // r15
  unsigned int *Heap; // rsi
  int Key; // eax
  int v6; // ebx
  _WORD *v7; // rax
  _WORD *v8; // r12

  v3 = a1 & 0xFFFFFFFFFFFFFFFDuLL;
  Heap = nullptr;
  Key = BiZwQueryKey(a1 & 0xFFFFFFFFFFFFFFFDuLL, 0, 0);
  v6 = Key;
  if ( Key == -1073741789 )
  {
    Heap = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0);
    if ( Heap == nullptr )
      goto LABEL_5;
    v6 = BiZwQueryKey(v3, 0, Heap);
    if ( v6 < 0 )
      goto LABEL_9;
    v7 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Heap[3] + 2LL);
    v8 = v7;
    if ( v7 == nullptr )
    {
LABEL_5:
      v6 = -1073741670;
      goto LABEL_9;
    }
    memcpy_0(v7, Heap + 4, Heap[3]);
    v8[(unsigned __int64)Heap[3] >> 1] = 0;
    *a2 = v8;
  }
  else if ( Key >= 0 )
  {
    v6 = -1073741811;
  }
LABEL_9:
  if ( Heap != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v6 == -1073741443 )
    __debugbreak();
  return (unsigned int)v6;
}

// ==================== 0x180035c74: BiGetRegistryValue ====================
__int64 __fastcall BiGetRegistryValue(__int64 a1, const WCHAR *a2, __int64 a3, unsigned int a4, _QWORD *a5, _DWORD *a6)
{
  _DWORD *Heap; // rsi
  int v10; // r8d
  HANDLE v11; // r14
  int v12; // ebx
  int v13; // r8d
  PVOID v14; // rax
  ULONG Size; // [rsp+30h] [rbp-68h] BYREF
  int Size_4; // [rsp+34h] [rbp-64h]
  ULONG v18; // [rsp+38h] [rbp-60h] BYREF
  HANDLE Handle; // [rsp+40h] [rbp-58h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-50h] BYREF

  v18 = 0;
  Size = 0;
  DestinationString = 0;
  Heap = nullptr;
  Handle = nullptr;
  *a5 = 0;
  *a6 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  v11 = (HANDLE)(a1 & 0xFFFFFFFFFFFFFFFDuLL);
  if ( a3 != 0 )
  {
    v12 = BiOpenKey(v11, a3, 131097, &Handle);
    Size_4 = v12;
    if ( v12 < 0 )
      goto LABEL_14;
  }
  else
  {
    Handle = v11;
  }
  v12 = BiZwQueryValueKey((int)Handle, (int)&DestinationString, v10, 0, 0, &Size);
  Size_4 = v12;
  if ( v12 == -1073741789 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
    if ( Heap == nullptr )
      goto LABEL_7;
    v12 = BiZwQueryValueKey((int)Handle, (int)&DestinationString, v13, (int)Heap, Size, &v18);
    Size_4 = v12;
    if ( v12 >= 0 )
    {
      if ( Heap[1] != a4 )
      {
        BiLogMessage(4, L"Unexpected type for BCD element. Expected type: 0x%x Actual type: 0x%x", a4);
        v12 = -1073741788;
        goto LABEL_13;
      }
      Size -= 12;
      v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, Size);
      *a5 = v14;
      if ( v14 != nullptr )
      {
        memcpy_0(v14, Heap + 3, Size);
        *a6 = Size;
        v12 = 0;
        goto LABEL_13;
      }
LABEL_7:
      v12 = -1073741670;
LABEL_13:
      Size_4 = v12;
    }
  }
LABEL_14:
  if ( Handle != v11 && Handle != nullptr )
  {
    if ( ((unsigned __int8)Handle & 1) != 0 )
      ORCloseKey((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL);
    else
      ZwClose(Handle);
  }
  if ( Heap != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v12 == -1073741443 )
    __debugbreak();
  return (unsigned int)v12;
}

// ==================== 0x180035ee8: BiLoadHive ====================
__int64 __fastcall BiLoadHive(PCWSTR SourceString, __int64 a2, void **a3)
{
  HANDLE v4; // rsi
  int v5; // eax
  NTSTATUS v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  HANDLE Handle; // [rsp+38h] [rbp-160h] BYREF
  __int64 v11; // [rsp+40h] [rbp-158h] BYREF
  __int64 v12; // [rsp+48h] [rbp-150h]
  PHANDLE KeyHandle; // [rsp+50h] [rbp-148h]
  struct _OBJECT_ATTRIBUTES KeyObjectAttributes; // [rsp+58h] [rbp-140h] BYREF
  struct _OBJECT_ATTRIBUTES FileObjectAttributes; // [rsp+88h] [rbp-110h] BYREF
  PCWSTR v16; // [rsp+B8h] [rbp-E0h]
  __int64 v17; // [rsp+C0h] [rbp-D8h]
  void **v18; // [rsp+C8h] [rbp-D0h]
  struct _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-C8h] BYREF
  struct _UNICODE_STRING v20; // [rsp+E0h] [rbp-B8h] BYREF
  struct _UNICODE_STRING v21; // [rsp+F0h] [rbp-A8h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+100h] [rbp-98h] BYREF
  struct _FILE_BASIC_INFORMATION FileInformation; // [rsp+130h] [rbp-68h] BYREF

  KeyHandle = a3;
  v12 = a2;
  v16 = SourceString;
  v17 = a2;
  v18 = a3;
  memset(&FileObjectAttributes, 0, 44);
  memset(&KeyObjectAttributes, 0, 44);
  v11 = 0;
  v21 = 0;
  v20 = 0;
  v4 = nullptr;
  Handle = nullptr;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  memset(&FileInformation, 0, sizeof(FileInformation));
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)(a2 + 12));
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  if ( ZwQueryAttributesFile(&ObjectAttributes, &FileInformation) < 0 || (FileInformation.FileAttributes & 0x10) != 0 )
  {
    v6 = -1073741809;
  }
  else
  {
    v5 = BiOpenKeyNonBcd(0, L"\\Registry\\Machine", 983103, &Handle);
    v6 = v5;
    if ( v5 >= 0 )
    {
      RtlInitUnicodeString(&v20, SourceString);
      KeyObjectAttributes.Length = 48;
      v4 = Handle;
      KeyObjectAttributes.RootDirectory = Handle;
      KeyObjectAttributes.Attributes = 64;
      KeyObjectAttributes.ObjectName = &v20;
      *(__m128i *)&KeyObjectAttributes.SecurityDescriptor = 0;
      RtlInitUnicodeString(&v21, (PCWSTR)(v12 + 12));
      FileObjectAttributes.Length = 48;
      FileObjectAttributes.RootDirectory = nullptr;
      FileObjectAttributes.Attributes = 64;
      FileObjectAttributes.ObjectName = &v21;
      *(__m128i *)&FileObjectAttributes.SecurityDescriptor = 0;
      v7 = BiAcquirePrivilege(18, &v11);
      v6 = v7;
      if ( v7 >= 0 )
      {
        Handle = nullptr;
        v6 = BiLookupNtdllProcedureAddress("ZwLoadKey2");
        if ( v6 >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(struct _OBJECT_ATTRIBUTES *, struct _OBJECT_ATTRIBUTES *, __int64))Handle)(
                 &KeyObjectAttributes,
                 &FileObjectAttributes,
                 6016);
          if ( v6 < 0 )
            v6 = ((__int64 (__fastcall *)(struct _OBJECT_ATTRIBUTES *, struct _OBJECT_ATTRIBUTES *, __int64))Handle)(
                   &KeyObjectAttributes,
                   &FileObjectAttributes,
                   4992);
        }
        if ( v6 < 0 )
          v6 = ZwLoadKey(&KeyObjectAttributes, &FileObjectAttributes);
        BiReleasePrivilege(&v11);
        if ( v6 >= 0 )
        {
          v6 = ZwOpenKey(KeyHandle, 0x20019u, &KeyObjectAttributes);
          if ( v6 < 0 )
          {
            BiAcquirePrivilege(17, &v11);
            ZwUnloadKey(&KeyObjectAttributes);
            BiReleasePrivilege(&v11);
            BiLogMessage(4, L"Failed open newly loaded key %ws. Flags: 0x%x Status: %x", SourceString, 64, v6);
          }
        }
        else
        {
          v8 = 2;
          if ( v6 != -1073741790 )
            v8 = 4;
          BiLogMessage(v8, L"Failed load key %ws. Flags: 0x%x File: %s Status: %x", SourceString, 64, v12 + 12, v6);
        }
      }
      else
      {
        BiLogMessage(
          4,
          L"Failed to acquire permissions to load hive. Status: %x",
          L"\\Registry\\Machine",
          (unsigned int)v7);
      }
    }
    else
    {
      BiLogMessage(4, L"Failed open key %ws. Status: %x", L"\\Registry\\Machine", (unsigned int)v5);
      v4 = Handle;
    }
  }
  if ( v4 != nullptr )
    ZwClose(v4);
  if ( v6 == -1073741443 )
    __debugbreak();
  return (unsigned int)v6;
}

// ==================== 0x180036330: BiOpenKey ====================
__int64 __fastcall BiOpenKey(__int64 a1, const WCHAR *a2, int a3, HANDLE *a4)
{
  struct _ACL *KeySecurityDescriptor; // rdi
  int v8; // esi
  int v9; // ebx
  unsigned int v10; // eax
  int v11; // eax
  HANDLE Handle; // [rsp+28h] [rbp-90h] BYREF
  void *KeyHandle; // [rsp+30h] [rbp-88h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-80h] BYREF
  __int128 v16; // [rsp+48h] [rbp-70h]
  __int128 v17; // [rsp+58h] [rbp-60h]
  __m128i v18; // [rsp+68h] [rbp-50h]

  KeyHandle = nullptr;
  DestinationString = 0;
  v16 = 0;
  v17 = 0;
  v18.m128i_i64[0] = 0;
  v18.m128i_i32[2] = 0;
  Handle = nullptr;
  KeySecurityDescriptor = nullptr;
  RtlInitUnicodeString(&DestinationString, a2);
  v8 = a3 | 0x40000;
  LODWORD(v16) = 48;
  *((_QWORD *)&v16 + 1) = a1 & 0xFFFFFFFFFFFFFFFDuLL;
  DWORD2(v17) = 64;
  *(_QWORD *)&v17 = &DestinationString;
  v18 = 0;
  v9 = BiZwOpenKey(&Handle);
  if ( v9 < 0 )
  {
LABEL_13:
    if ( v9 >= 0 )
      goto LABEL_18;
    goto LABEL_14;
  }
  if ( (v8 & 0x60019) == v8 )
  {
LABEL_12:
    *a4 = Handle;
    goto LABEL_13;
  }
  KeySecurityDescriptor = BiCreateKeySecurityDescriptor(0xF003Fu);
  if ( ((unsigned __int8)Handle & 1) != 0 )
  {
    v10 = ORSetKeySecurity((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL, 4, KeySecurityDescriptor);
    v11 = BiDosErrorToNtStatus(v10);
  }
  else
  {
    v11 = ZwSetSecurityObject(Handle, 4u, KeySecurityDescriptor);
  }
  v9 = v11;
  if ( v11 >= 0 )
  {
    v9 = BiZwOpenKey(&KeyHandle);
    if ( v9 < 0 )
      goto LABEL_13;
    if ( ((unsigned __int8)Handle & 1) != 0 )
      ORCloseKey((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL);
    else
      ZwClose(Handle);
    Handle = KeyHandle;
    goto LABEL_12;
  }
LABEL_14:
  if ( Handle != nullptr )
  {
    if ( ((unsigned __int8)Handle & 1) != 0 )
      ORCloseKey((unsigned __int64)Handle & 0xFFFFFFFFFFFFFFFEuLL);
    else
      ZwClose(Handle);
  }
LABEL_18:
  if ( KeySecurityDescriptor != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, KeySecurityDescriptor);
  if ( v9 == -1073741443 )
    __debugbreak();
  return (unsigned int)v9;
}

// ==================== 0x18003655c: BiOpenKeyNonBcd ====================
__int64 __fastcall BiOpenKeyNonBcd(void *a1, const WCHAR *a2, ACCESS_MASK a3, void **a4)
{
  NTSTATUS v7; // ebx
  void *KeyHandle; // [rsp+28h] [rbp-80h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-78h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-68h] BYREF

  DestinationString = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = nullptr;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a1;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v7 = ZwOpenKey(&KeyHandle, a3, &ObjectAttributes);
  if ( v7 < 0 )
  {
    if ( KeyHandle != nullptr )
      ZwClose(KeyHandle);
  }
  else
  {
    *a4 = KeyHandle;
  }
  if ( v7 == -1073741443 )
    __debugbreak();
  return (unsigned int)v7;
}

// ==================== 0x180036680: BiSetRegistryValue ====================
__int64 __fastcall BiSetRegistryValue(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        ULONG a4,
        PVOID Data,
        ULONG DataSize)
{
  unsigned __int64 v9; // rsi
  int v10; // edi
  unsigned __int64 v11; // rbx
  unsigned int v12; // eax
  int v13; // eax
  HANDLE KeyHandle; // [rsp+38h] [rbp-50h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-48h] BYREF

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  v9 = a1 & 0xFFFFFFFFFFFFFFFDuLL;
  KeyHandle = nullptr;
  if ( a3 != nullptr )
  {
    v10 = BiOpenKey(v9, a3, 131103, &KeyHandle);
    v11 = (unsigned __int64)KeyHandle;
    if ( v10 < 0 )
      goto LABEL_9;
  }
  else
  {
    v11 = v9;
  }
  if ( (v11 & 1) != 0 )
  {
    v12 = ORSetValueInternal(v11 & 0xFFFFFFFFFFFFFFFEuLL, DestinationString.Buffer, a4, Data, DataSize);
    v13 = BiDosErrorToNtStatus(v12);
  }
  else
  {
    v13 = ZwSetValueKey((HANDLE)v11, &DestinationString, 0, a4, Data, DataSize);
  }
  v10 = v13;
LABEL_9:
  if ( v11 != v9 && v11 != 0 )
    BiCloseKey(v11);
  if ( v10 == -1073741443 )
    __debugbreak();
  return (unsigned int)v10;
}

// ==================== 0x1800367dc: BiUnloadHiveByHandle ====================
__int64 __fastcall BiUnloadHiveByHandle(__int64 Handle, char a2)
{
  int RegistryValue; // edi
  __int64 v5; // r8
  unsigned int v7; // ebx
  unsigned int v8; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  P = nullptr;
  RegistryValue = BiGetRegistryValue(Handle, L"KeyName", (__int64)L"Description", 1u, &P, &v8);
  BiCloseKey(Handle);
  if ( RegistryValue < 0 )
    return (unsigned int)RegistryValue;
  LOBYTE(v5) = a2;
  v7 = BiUnloadHiveByName(P, v8, v5);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v7;
}

// ==================== 0x180036884: BiUnloadHiveByName ====================
__int64 __fastcall BiUnloadHiveByName(__int64 a1, int a2, char a3)
{
  SIZE_T v5; // rbx
  wchar_t *Heap; // rax
  WCHAR *v7; // rdi
  int v8; // ebx
  NTSTATUS v9; // eax
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-48h] BYREF
  struct _OBJECT_ATTRIBUTES KeyObjectAttributes; // [rsp+48h] [rbp-38h] BYREF

  *(&KeyObjectAttributes.Attributes + 1) = 0;
  v11 = 0;
  *(&KeyObjectAttributes.Length + 1) = 0;
  DestinationString = 0;
  v5 = (unsigned int)(a2 + 38);
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  v7 = Heap;
  if ( Heap != nullptr )
  {
    swprintf_s(Heap, v5 >> 1, L"%s\\%s", L"\\Registry\\Machine", a1);
    RtlInitUnicodeString(&DestinationString, v7);
    KeyObjectAttributes.RootDirectory = nullptr;
    KeyObjectAttributes.ObjectName = &DestinationString;
    KeyObjectAttributes.Length = 48;
    KeyObjectAttributes.Attributes = 64;
    *(__m128i *)&KeyObjectAttributes.SecurityDescriptor = 0;
    v8 = BiAcquirePrivilege(18, &v11);
    if ( v8 >= 0 )
    {
      if ( a3 != 0 && (int)BiLookupNtdllProcedureAddress("ZwUnloadKey2") >= 0 )
        v9 = MEMORY[0](&KeyObjectAttributes, 1);
      else
        v9 = ZwUnloadKey(&KeyObjectAttributes);
      v8 = v9;
      BiReleasePrivilege(&v11);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v8;
}

// ==================== 0x1800369e4: BiZwOpenKey ====================
NTSTATUS __fastcall BiZwOpenKey(__int64 *KeyHandle, ACCESS_MASK a2, struct _OBJECT_ATTRIBUTES *a3)
{
  unsigned __int64 RootDirectory; // rcx
  unsigned int v5; // eax
  NTSTATUS result; // eax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  RootDirectory = (unsigned __int64)a3->RootDirectory;
  if ( (RootDirectory & 1) == 0 )
    return ZwOpenKey((PHANDLE)KeyHandle, a2, a3);
  v5 = OROpenKey(RootDirectory & 0xFFFFFFFFFFFFFFFEuLL, a3->ObjectName->Buffer, &v7);
  result = BiDosErrorToNtStatus(v5);
  if ( result >= 0 )
    *KeyHandle = v7 | 1;
  return result;
}

// ==================== 0x180036a4c: BiZwQueryKey ====================
__int64 __fastcall BiZwQueryKey(
        unsigned __int64 a1,
        KEY_INFORMATION_CLASS a2,
        _DWORD *a3,
        ULONG a4,
        PULONG ResultLength)
{
  unsigned __int64 v7; // rcx
  unsigned int v8; // eax
  int v9; // edi
  unsigned int v10; // eax
  _DWORD v13[4]; // [rsp+60h] [rbp-18h] BYREF
  int v14; // [rsp+80h] [rbp+8h] BYREF

  v13[0] = 0;
  v14 = 0;
  if ( (a1 & 1) == 0 )
    return (unsigned int)ZwQueryKey((HANDLE)a1, a2, a3, a4, ResultLength);
  v7 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( a2 != KeyFullInformation )
  {
    *ResultLength = a4;
    v10 = ORQueryInfoKeyEx(v7);
    return (unsigned int)BiDosErrorToNtStatus(v10);
  }
  v8 = ORQueryInfoKey(v7, 0, 0, (unsigned int)&v14, (__int64)v13, 0, 0, 0, 0, 0, 0);
  v9 = BiDosErrorToNtStatus(v8);
  if ( v9 >= 0 )
  {
    memset_0(a3, 0, a4);
    if ( a4 < 0x30 )
    {
      return (unsigned int)-1073741811;
    }
    else
    {
      a3[5] = v14;
      a3[6] = 2 * v13[0] + 2;
    }
  }
  return (unsigned int)v9;
}

// ==================== 0x180036b44: BiZwQueryValueKey ====================
NTSTATUS __fastcall BiZwQueryValueKey(
        void *a1,
        struct _UNICODE_STRING *a2,
        ULONG a3,
        _DWORD *a4,
        ULONG Length,
        PULONG ResultLength)
{
  _DWORD *v6; // rbx
  ULONG v7; // eax
  PWSTR Buffer; // r8
  unsigned int v9; // eax
  NTSTATUS result; // eax
  ULONG v11; // edx
  int v12; // [rsp+40h] [rbp+8h] BYREF
  ULONG v13; // [rsp+50h] [rbp+18h] BYREF

  v13 = a3;
  v6 = a4;
  v12 = 0;
  if ( ((unsigned __int8)a1 & 1) == 0 )
    return ZwQueryValueKey(a1, a2, KeyValuePartialInformation, a4, Length, ResultLength);
  if ( Length < 0xC )
    v6 = nullptr;
  v7 = Length - 12;
  Buffer = a2->Buffer;
  if ( Length < 0xC )
    v7 = 0;
  v13 = v7;
  v9 = ORGetValue(
         (unsigned int)a1 & 0xFFFFFFFE,
         0,
         (_DWORD)Buffer,
         (unsigned int)&v12,
         (unsigned __int64)(v6 + 3) & -(__int64)(v6 != nullptr),
         (__int64)&v13);
  if ( v9 == 234 || v6 == nullptr )
    v9 = 122;
  result = BiDosErrorToNtStatus(v9);
  v11 = v13;
  if ( result >= 0 )
  {
    v6[1] = v12;
    v6[2] = v11;
    *v6 = 0;
  }
  *ResultLength = v11 + 12;
  return result;
}

// ==================== 0x180036c28: BiLogMessage ====================
__int64 BiLogMessage(int a1, const wchar_t *a2, ...)
{
  wchar_t Buffer[256]; // [rsp+40h] [rbp-228h] BYREF
  va_list va; // [rsp+280h] [rbp+18h] BYREF

  va_start(va, a2);
  if ( byte_180069EE0 != 0 && a1 >= dword_180069ED0 && a1 < 5 )
  {
    vsnwprintf_s(Buffer, 0x100u, 0xFFFFFFFFFFFFFFFFuLL, a2, va);
    Buffer[255] = 0;
    ((void (__fastcall *)(_QWORD, wchar_t *))qword_180069ED8)((unsigned int)a1, Buffer);
  }
  return 0;
}

// ==================== 0x180036ccc: BiGetFirmwareType ====================
__int64 __fastcall BiGetFirmwareType(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int128 SystemInformation; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]

  SystemInformation = 0;
  v5 = 0;
  if ( byte_180069EE1 != 0 )
  {
    v2 = dword_1800690F4;
  }
  else
  {
    v2 = 1;
    if ( ZwQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, nullptr) >= 0 )
    {
      v2 = 0;
      qword_180069F88 = *((_QWORD *)&v5 + 1);
      if ( (int)v5 < 3 )
        v2 = v5;
    }
    dword_1800690F4 = v2;
    byte_180069EE1 = 1;
  }
  if ( a1 != nullptr )
    *a1 = qword_180069F88;
  return v2;
}

// ==================== 0x180036d80: BiIsLinkedToFirmwareVariable ====================
char __fastcall BiIsLinkedToFirmwareVariable(__int64 a1, _DWORD *a2)
{
  char v4; // bl
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  if ( (unsigned int)BiGetFirmwareType(nullptr) != 2 )
    return 0;
  v4 = 0;
  v6 = 0;
  if ( (int)BiGetObjectDescription(a1, &v6) >= 0
    && (HIDWORD(v6) & 0xF0000000) == 0x10000000
    && (HIDWORD(v6) & 0xF00000) == 0x100000
    && ((HIDWORD(v6) & 0xFFFFF) != 2
     || a2 == nullptr
     || *a2 == 285212673
     || *a2 == 301989890
     || *a2 == 301989892
     || *a2 == 369098882) )
  {
    return 1;
  }
  return v4;
}

// ==================== 0x180036e30: BiIsPortableWorkspaceBoot ====================
bool BiIsPortableWorkspaceBoot()
{
  char v0; // di
  int v1; // ebx
  int v3; // [rsp+40h] [rbp+8h] BYREF
  PVOID P; // [rsp+48h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  v0 = 0;
  P = nullptr;
  Handle = nullptr;
  v3 = 0;
  if ( (int)BiOpenKey(0, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT", 131097, &Handle) < 0 )
  {
    if ( (int)BiGetRegistryValue(
                0,
                L"PortableOperatingSystem",
                (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
                4u,
                &P,
                &v3) >= 0 )
    {
      v1 = *(_DWORD *)P;
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      return v1 != 0;
    }
  }
  else
  {
    BiCloseKey((unsigned __int64)Handle);
  }
  return v0;
}

// ==================== 0x180036ee8: BiIsWinPEBoot ====================
bool BiIsWinPEBoot()
{
  char v0; // di
  wchar_t *v1; // rbx
  int v3; // [rsp+40h] [rbp+8h] BYREF
  wchar_t *Str; // [rsp+48h] [rbp+10h] BYREF

  v0 = 0;
  Str = nullptr;
  v3 = 0;
  if ( (int)BiGetRegistryValue(
              0,
              L"SystemStartOptions",
              (__int64)L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control",
              1u,
              &Str,
              &v3) >= 0 )
  {
    v1 = wcsstr(Str, L"MININT");
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Str);
    return v1 != nullptr;
  }
  return v0;
}

// ==================== 0x180036f84: BiLookupNtdllProcedureAddress ====================
__int64 __fastcall BiLookupNtdllProcedureAddress(PCSZ SourceString, PVOID *a2)
{
  NTSTATUS v4; // ecx
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-20h] BYREF
  struct _STRING Name; // [rsp+30h] [rbp-10h] BYREF
  PVOID DllHandle; // [rsp+60h] [rbp+20h] BYREF
  PVOID ProcedureAddress; // [rsp+68h] [rbp+28h] BYREF

  ProcedureAddress = nullptr;
  DllHandle = nullptr;
  DestinationString = 0;
  Name = 0;
  RtlInitUnicodeString(&DestinationString, L"ntdll.dll");
  v4 = LdrGetDllHandle(nullptr, nullptr, &DestinationString, &DllHandle);
  if ( v4 >= 0 )
  {
    RtlInitAnsiString(&Name, SourceString);
    v4 = LdrGetProcedureAddress(DllHandle, &Name, 0, &ProcedureAddress);
    if ( v4 >= 0 )
      *a2 = ProcedureAddress;
  }
  return (unsigned int)v4;
}

// ==================== 0x180037040: BiFilterDoOperation ====================
__int64 __fastcall BiFilterDoOperation(unsigned int a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  int ObjectDescription; // ebx
  bool IsSystemStore; // si
  __int64 v11; // rdi
  int v12; // eax
  __int64 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+38h] [rbp-30h] BYREF

  v15 = 0;
  ObjectDescription = 0;
  IsSystemStore = false;
  if ( (unsigned __int8)BiFilterIsPolicyActive() != 0 )
  {
    v14 = 0;
    v11 = 0;
    if ( (a2 & 1) == 0 )
    {
      v12 = BiOpenStoreKeyFromObject((HANDLE)a2, (HANDLE *)&v14);
      v11 = v14;
      ObjectDescription = v12;
      if ( v12 >= 0 )
        IsSystemStore = BiIsSystemStore(v14);
    }
    if ( ObjectDescription < 0 )
      IsSystemStore = false;
    if ( v11 != 0 )
      BiCloseKey(v11);
  }
  if ( ObjectDescription >= 0 && IsSystemStore )
  {
    ObjectDescription = BiGetObjectDescription(a2, &v15);
    if ( ObjectDescription >= 0 )
      return (unsigned int)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int))qword_180069EE8)(
                             a1,
                             HIDWORD(v15),
                             a3,
                             a4,
                             a5);
  }
  return (unsigned int)ObjectDescription;
}

// ==================== 0x180037130: BiFilterIsPolicyActive ====================
bool BiFilterIsPolicyActive()
{
  signed __int64 v1; // [rsp+20h] [rbp-38h] BYREF
  __int128 SystemInformation; // [rsp+28h] [rbp-30h] BYREF
  __int64 v3; // [rsp+38h] [rbp-20h]

  v1 = 0;
  SystemInformation = 0;
  v3 = 0;
  if ( dword_180069EE4 == 0 )
  {
    if ( (int)BiLookupNtdllProcedureAddress("ZwFilterBootOption", (PVOID *)&v1) >= 0
      && ZwQuerySystemInformation(SystemNonPagedPoolInformation|0x80, &SystemInformation, 0x18u, nullptr) >= 0 )
    {
      _InterlockedCompareExchange64(&qword_180069EE8, v1, 0);
    }
    _InterlockedExchange(&dword_180069EE4, 1);
  }
  return qword_180069EE8 != 0;
}

// ==================== 0x1800371d4: SyspartGetPhysicalPartitions ====================
__int64 __fastcall SyspartGetPhysicalPartitions(__int64 a1, _DWORD *a2, unsigned int a3)
{
  int v5; // ebx
  unsigned int v6; // r12d
  int v7; // eax
  char *v8; // rsi
  unsigned int v9; // r14d
  char *v10; // r13
  int DriveLayoutInformation; // eax
  PVOID v12; // rdx
  __int64 v13; // rcx
  _BYTE *v14; // rax
  __int64 v15; // rcx
  PVOID v17; // [rsp+20h] [rbp-49h] BYREF
  PVOID P; // [rsp+28h] [rbp-41h] BYREF
  unsigned int *v19; // [rsp+30h] [rbp-39h]
  wchar_t Buffer[32]; // [rsp+40h] [rbp-29h] BYREF

  v17 = nullptr;
  if ( a3 < 0xC )
    return (unsigned int)-1073741789;
  a2[2] = 0;
  a2[1] = 12;
  *a2 = 24;
  v6 = a3 - 12;
  v7 = SiQueryProperty(a1, 21, 24, &v17);
  v8 = (char *)v17;
  v5 = v7;
  if ( v7 >= 0 )
  {
    v9 = 0;
    v19 = (unsigned int *)((char *)v17 + 8);
    while ( v9 < *v19 )
    {
      P = nullptr;
      v10 = &v8[12 * v9 + 12];
      swprintf_s(Buffer, 0x20u, L"\\??\\PhysicalDrive%d", *((unsigned int *)v10 + 1), v17);
      DriveLayoutInformation = SiGetDriveLayoutInformation(Buffer, &P);
      v12 = P;
      v5 = DriveLayoutInformation;
      if ( DriveLayoutInformation < 0 )
        goto LABEL_13;
      if ( *(_DWORD *)P != 0 )
      {
        if ( *(_DWORD *)P != 1 || (v13 = 0, *((_DWORD *)P + 1) == 0) )
        {
LABEL_12:
          v5 = -1073741275;
          goto LABEL_13;
        }
        while ( *((_QWORD *)P + 18 * v13 + 10) != 0x11D2F81FC12A7328LL
             || *((_QWORD *)P + 18 * v13 + 11) != 0x3BC93EC9A0004BBALL )
        {
          v13 = (unsigned int)(v13 + 1);
          if ( (unsigned int)v13 >= *((_DWORD *)P + 1) )
            goto LABEL_12;
        }
      }
      else
      {
        v13 = 0;
        if ( *((_DWORD *)P + 1) == 0 )
          goto LABEL_12;
        v14 = (char *)P + 81;
        while ( *v14 == 0 )
        {
          v13 = (unsigned int)(v13 + 1);
          v14 += 144;
          if ( (unsigned int)v13 >= *((_DWORD *)P + 1) )
            goto LABEL_12;
        }
      }
      *((_DWORD *)v10 + 2) = *((_DWORD *)P + 36 * v13 + 18);
LABEL_13:
      if ( v12 != nullptr )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v8 = (char *)v17;
      }
      if ( v5 < 0 )
        goto LABEL_29;
      if ( *((_DWORD *)v10 + 2) != -1 )
      {
        a2[1] += 12;
        if ( v6 >= 0xC )
        {
          v15 = 3 * ((unsigned int)a2[2] + 1LL);
          *(_QWORD *)&a2[v15] = *(_QWORD *)v10;
          a2[v15 + 2] = *((_DWORD *)v10 + 2);
          ++a2[2];
          v6 -= 12;
        }
        else
        {
          v6 = 0;
        }
      }
      ++v9;
    }
    if ( a3 < a2[1] )
      v5 = -2147483643;
  }
LABEL_29:
  if ( v8 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  return (unsigned int)v5;
}

// ==================== 0x1800373f4: SyspartIsSpace ====================
__int64 __fastcall SyspartIsSpace(__int64 a1, _BYTE *a2)
{
  int v3; // eax
  PVOID v4; // rcx
  unsigned int v5; // ebx
  PVOID P; // [rsp+38h] [rbp+10h] BYREF

  P = nullptr;
  *a2 = 0;
  v3 = SiQueryProperty(a1, 0, 8, &P);
  v4 = P;
  v5 = v3;
  if ( v3 >= 0 && *((_DWORD *)P + 7) == 16 )
    *a2 = 1;
  if ( v4 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v5;
}

// ==================== 0x180037468: BiAcquirePrivilege ====================
NTSTATUS __fastcall BiAcquirePrivilege(unsigned int a1, __int64 a2)
{
  __int64 v2; // rdi
  char v4; // bl
  NTSTATUS result; // eax
  int v6; // esi
  __int64 ThreadInformation; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(ThreadInformation) = 0;
  v2 = a2;
  if ( NtCurrentTeb()->IsImpersonating != 0 )
  {
    v4 = 1;
  }
  else
  {
    v4 = 0;
    result = RtlImpersonateSelf(SecurityImpersonation);
    if ( result < 0 )
      return result;
  }
  LOBYTE(a2) = 1;
  v6 = BiAdjustPrivilege(a1, a2, &ThreadInformation);
  if ( v6 >= 0 )
  {
    *(_BYTE *)(v2 + 4) = ThreadInformation;
    *(_BYTE *)(v2 + 5) = v4;
    *(_DWORD *)v2 = a1;
  }
  else if ( v4 == 0 )
  {
    ThreadInformation = 0;
    NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  }
  return v6;
}

// ==================== 0x180037518: BiAdjustPrivilege ====================
__int64 __fastcall BiAdjustPrivilege(unsigned int a1, char a2, bool *a3)
{
  int v6; // ebx
  NTSTATUS v7; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp-40h] BYREF
  HANDLE TokenHandle[2]; // [rsp+38h] [rbp-38h] BYREF
  struct _TOKEN_PRIVILEGES NewState; // [rsp+48h] [rbp-28h] BYREF
  struct _TOKEN_PRIVILEGES PreviousState; // [rsp+58h] [rbp-18h] BYREF

  ReturnLength = 0;
  NewState.Privileges[0].Attributes = 0;
  TokenHandle[0] = (HANDLE)-1LL;
  PreviousState = 0;
  v6 = BiOpenEffectiveToken(TokenHandle);
  if ( v6 >= 0 )
  {
    NewState.Privileges[0].Attributes = 0;
    TokenHandle[1] = (HANDLE)a1;
    NewState.Privileges[0].Luid = (LUID)a1;
    NewState.PrivilegeCount = 1;
    if ( a2 != 0 )
      NewState.Privileges[0].Attributes = 2;
    v7 = NtAdjustPrivilegesToken(TokenHandle[0], 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    v6 = v7;
    if ( v7 == 262 )
    {
      v6 = -1073741727;
    }
    else if ( v7 >= 0 )
    {
      if ( PreviousState.PrivilegeCount != 0 )
        *a3 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        *a3 = a2 != 0;
    }
    if ( TokenHandle[0] != (HANDLE)-1LL )
      NtClose(TokenHandle[0]);
  }
  return (unsigned int)v6;
}

// ==================== 0x180037634: BiOpenEffectiveToken ====================
int __fastcall BiOpenEffectiveToken(PHANDLE TokenHandle)
{
  int result; // eax

  if ( NtCurrentTeb()->IsImpersonating == 0 )
    return NtOpenProcessTokenEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, 0x200u, TokenHandle);
  result = NtOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 1u, 0x200u, TokenHandle);
  if ( result < 0 )
    return NtOpenThreadTokenEx((HANDLE)0xFFFFFFFFFFFFFFFELL, 0x28u, 0, 0x200u, TokenHandle);
  return result;
}

// ==================== 0x1800376c4: BiReleasePrivilege ====================
NTSTATUS __fastcall BiReleasePrivilege(__int64 a1)
{
  bool v1; // zf
  NTSTATUS result; // eax
  __int64 ThreadInformation; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_BYTE *)(a1 + 4) == 0;
  LOBYTE(ThreadInformation) = 0;
  if ( v1 )
    result = BiAdjustPrivilege(*(_DWORD *)a1, 0, (bool *)&ThreadInformation);
  if ( *(_BYTE *)(a1 + 5) == 0 )
  {
    ThreadInformation = 0;
    return NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadImpersonationToken, &ThreadInformation, 8u);
  }
  return result;
}

// ==================== 0x180037724: BiAddBootEntry ====================
__int64 __fastcall BiAddBootEntry(__int64 a1, __int64 a2)
{
  NTSTATUS v4; // ebx
  int v5; // eax
  __int64 (__fastcall *v7)(__int64, __int64); // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = nullptr;
  v8 = 0;
  if ( (int)BiLookupNtdllProcedureAddress("ZwAddBootEntry", (PVOID *)&v7) >= 0 )
  {
    v4 = BiAcquirePrivilege(0x16u, (__int64)&v8);
    if ( v4 >= 0 )
    {
      v5 = v7(a1, a2);
      v4 = v5;
      if ( v5 < 0 )
        BiLogMessage(4, L"Failed to add boot entry. Status: %x", (unsigned int)v5);
      BiReleasePrivilege((__int64)&v8);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v4;
}

// ==================== 0x1800377c4: BiAddBootEntryToEfiBootManagerDisplayOrder ====================
__int64 __fastcall BiAddBootEntryToEfiBootManagerDisplayOrder(__int64 a1, __m128i *a2)
{
  int v3; // ebx
  int Element; // eax
  unsigned int v5; // ecx
  _QWORD *v6; // r8
  int v7; // r9d
  size_t v8; // rbx
  __m128i *Heap; // rax
  __m128i *v10; // rdi
  void *v11; // rdx
  __int64 v12; // r8
  HANDLE Handle[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+70h] [rbp+30h] BYREF
  void *Src; // [rsp+78h] [rbp+38h] BYREF

  v15 = 0;
  Src = nullptr;
  Handle[0] = nullptr;
  v3 = BcdOpenObject(a1, &GUID_FIRMWARE_BOOTMGR, Handle);
  if ( v3 < 0 )
    goto LABEL_16;
  Element = BiGetElement((__int64)Handle[0], 0x24000001u, &Src, &v15);
  v3 = Element;
  if ( Element == -1073741275 )
  {
    v5 = 0;
    v15 = 0;
    goto LABEL_6;
  }
  if ( Element >= 0 )
  {
    v5 = v15;
LABEL_6:
    v6 = Src;
    v7 = 0;
    if ( v5 >> 4 != 0 )
    {
      while ( a2[1].m128i_i64[0] != *v6 || a2[1].m128i_i64[1] != v6[1] )
      {
        v6 += 2;
        if ( ++v7 >= v5 >> 4 )
          goto LABEL_10;
      }
      v3 = 0;
    }
    else
    {
LABEL_10:
      v8 = v5;
      Heap = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5 + 16LL);
      v10 = Heap;
      if ( Heap != nullptr )
      {
        v11 = Src;
        *Heap = a2[1];
        memcpy_0(&Heap[1], v11, v8);
        v3 = BcdSetElementDataWithFlags((__int64)Handle[0], 0x24000001u, v12, (__int64)v10, v15 + 16);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
      }
      else
      {
        v3 = -1073741801;
      }
    }
  }
  if ( Src != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
LABEL_16:
  if ( Handle[0] != nullptr )
    BcdCloseObject(Handle[0]);
  return (unsigned int)v3;
}

// ==================== 0x180037930: BiBuildIdentifierList ====================
__int64 __fastcall BiBuildIdentifierList(__int64 a1, __int64 a2, __m128i *a3)
{
  int v5; // ebx
  ULONG v6; // r14d
  ULONG i; // r15d
  HANDLE v8; // rbx
  int v9; // esi
  __m128i *Heap; // rax
  __int64 v11; // r8
  __m128i *v12; // rbx
  GUID v13; // xmm0
  int v14; // eax
  _QWORD *v15; // rax
  __m128i **v16; // rax
  HANDLE v17; // rsi
  __int32 v18; // ecx
  unsigned __int64 v19; // r12
  __m128i *v20; // rbx
  char *v21; // rsi
  __m128i *v22; // rax
  int v23; // eax
  int v24; // r14d
  __m128i *v25; // rax
  __m128i **v26; // rcx
  __m128i **v27; // rax
  __m128i *v28; // rax
  __m128i ***v29; // rax
  _DWORD *v30; // rax
  _DWORD *v31; // r15
  __m128i *v32; // rbx
  __m128i *v33; // rsi
  __m128i *j; // r8
  __m128i **v35; // rcx
  __m128i **v36; // rax
  __m128i **v37; // rcx
  _QWORD *v38; // rax
  __m128i **v39; // rcx
  __m128i **v40; // rax
  __int64 v42; // rcx
  __m128i **v43; // rax
  __int32 v44; // eax
  __int64 v45; // rcx
  __m128i **v46; // rax
  __m128i **v47; // rax
  __int16 v48[2]; // [rsp+30h] [rbp-79h] BYREF
  ULONG v49; // [rsp+34h] [rbp-75h] BYREF
  __m128i *v50; // [rsp+38h] [rbp-71h] BYREF
  __m128i ***v51; // [rsp+40h] [rbp-69h]
  __m128i *v52; // [rsp+48h] [rbp-61h] BYREF
  __m128i ***v53; // [rsp+50h] [rbp-59h]
  __m128i *v54; // [rsp+58h] [rbp-51h] BYREF
  __m128i *v55; // [rsp+60h] [rbp-49h]
  unsigned int v56; // [rsp+68h] [rbp-41h] BYREF
  HANDLE v57; // [rsp+70h] [rbp-39h] BYREF
  PVOID v58; // [rsp+78h] [rbp-31h] BYREF
  PVOID v59; // [rsp+80h] [rbp-29h] BYREF
  int v60; // [rsp+88h] [rbp-21h] BYREF
  PVOID P; // [rsp+90h] [rbp-19h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp-11h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-9h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-1h] BYREF
  GUID Guid; // [rsp+B8h] [rbp+Fh] BYREF

  a3->m128i_i64[1] = (__int64)a3;
  a3->m128i_i64[0] = (__int64)a3;
  P = nullptr;
  v55 = (__m128i *)&v54;
  v56 = 0;
  v54 = (__m128i *)&v54;
  v63 = 0;
  v53 = (__m128i ***)&v52;
  v57 = nullptr;
  v52 = (__m128i *)&v52;
  v48[0] = 0;
  v51 = (__m128i ***)&v50;
  v49 = 0;
  v50 = (__m128i *)&v50;
  Guid = 0;
  v58 = nullptr;
  DestinationString = 0;
  Handle = nullptr;
  v59 = nullptr;
  v5 = BiOpenKey(a1, L"Objects", 131097, &Handle);
  if ( v5 >= 0 )
  {
    v5 = BiEnumerateSubKeys((__int64)Handle, &v59, &v49);
    if ( v5 >= 0 )
    {
      v6 = v49;
      for ( i = 0; i < v6; ++i )
      {
        RtlInitUnicodeString(&DestinationString, *((PCWSTR *)v59 + i));
        if ( RtlGUIDFromString(&DestinationString, &Guid) >= 0 && BcdOpenObject(a1, &Guid, &v57) >= 0 )
        {
          v8 = v57;
          if ( (int)BiGetObjectDescription((__int64)v57, &v63) >= 0
            && (HIDWORD(v63) & 0xF0000000) == 0x10000000
            && (HIDWORD(v63) & 0xF00000) == 0x100000
            && (v9 = HIDWORD(v63) & 0xFFFFF, (HIDWORD(v63) & 0xFFFFF) != 1) )
          {
            Heap = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x38u);
            v12 = Heap;
            if ( Heap == nullptr )
            {
              BcdCloseObject(v57);
              v5 = -1073741670;
              goto LABEL_67;
            }
            *Heap = 0;
            Heap[1] = 0;
            Heap[2] = 0;
            Heap[3].m128i_i64[0] = 0;
            v13 = Guid;
            v14 = Heap[3].m128i_i32[0] | 4;
            v12[3].m128i_i32[0] = v14;
            v12[1] = (__m128i)v13;
            if ( v9 == 0xFFFFF )
            {
              v12[3].m128i_i32[0] = v14 | 8;
              v15 = v53;
              if ( *v53 != &v52 )
                goto LABEL_80;
              v12->m128i_i64[1] = (__int64)v53;
              v12->m128i_i64[0] = (__int64)&v52;
              *v15 = v12;
              v53 = (__m128i ***)v12;
            }
            else
            {
              v16 = (__m128i **)v55;
              if ( (__m128i **)v55->m128i_i64[0] != &v54 )
LABEL_80:
                __fastfail(3u);
              v12->m128i_i64[1] = (__int64)v55;
              v12->m128i_i64[0] = (__int64)&v54;
              *v16 = v12;
              v55 = v12;
            }
            v17 = v57;
            v60 = 2;
            if ( (int)BcdGetElementDataWithFlags((__int64)v57, 0x16000082u, v11, (__int64)v48, &v60) >= 0
              && LOBYTE(v48[0]) != 0 )
            {
              v12[3].m128i_i32[0] |= 0x10u;
            }
            if ( (int)BiGetSavedBootEntry(v17, &P) >= 0 )
            {
              v18 = *((_DWORD *)P + 2);
              v12[3].m128i_i32[0] |= 2u;
              v12[2].m128i_i32[0] = v18;
              RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
              v17 = v57;
            }
            BcdCloseObject(v17);
            v6 = v49;
          }
          else
          {
            BcdCloseObject(v8);
          }
        }
      }
      v5 = BiEnumerateBootEntries(&v58, &v56);
      if ( v5 >= 0 )
      {
        v19 = v56;
        v20 = nullptr;
        v21 = (char *)v58;
        if ( v56 != 0 )
        {
          while ( 1 )
          {
            if ( (int)BiGetObjectReferenceFromEfiEntry(v21 + 4, &Guid) < 0 )
            {
              v24 = 0;
            }
            else
            {
              v22 = v54;
              if ( v54 == (__m128i *)&v54 )
              {
LABEL_34:
                v23 = -1073741275;
              }
              else
              {
                while ( (v22[3].m128i_i8[0] & 4) == 0
                     || *(_QWORD *)&Guid.Data1 != v22[1].m128i_i64[0]
                     || *(_QWORD *)Guid.Data4 != v22[1].m128i_i64[1]
                     || (v22[3].m128i_i8[0] & 3) == 0
                     || v22[2].m128i_i32[0] != *((_DWORD *)v21 + 3) )
                {
                  v22 = (__m128i *)v22->m128i_i64[0];
                  if ( v22 == (__m128i *)&v54 )
                    goto LABEL_34;
                }
                v20 = v22;
                v23 = 0;
              }
              v24 = 32;
              if ( v23 >= 0 )
              {
                v25 = (__m128i *)v20->m128i_i64[0];
                if ( *(__m128i **)(v20->m128i_i64[0] + 8) != v20 )
                  goto LABEL_80;
                v26 = (__m128i **)v20->m128i_i64[1];
                if ( *v26 != v20 )
                  goto LABEL_80;
                *v26 = v25;
                v25->m128i_i64[1] = (__int64)v26;
                v27 = (__m128i **)a3->m128i_i64[1];
                if ( *v27 != a3 )
                  goto LABEL_80;
                v20->m128i_i64[0] = (__int64)a3;
                v20->m128i_i64[1] = (__int64)v27;
                *v27 = v20;
                a3->m128i_i64[1] = (__int64)v20;
                goto LABEL_46;
              }
            }
            v28 = (__m128i *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x38u);
            v20 = v28;
            if ( v28 == nullptr )
              goto LABEL_50;
            *v28 = 0;
            v28[1] = 0;
            v28[2] = 0;
            v28[3].m128i_i64[0] = 0;
            v28[3].m128i_i32[0] |= 8u;
            v29 = v51;
            if ( *v51 != &v50 )
              goto LABEL_80;
            v20->m128i_i64[1] = (__int64)v51;
            v20->m128i_i64[0] = (__int64)&v50;
            *v29 = (__m128i **)v20;
            v51 = (__m128i ***)v20;
LABEL_46:
            v30 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *((unsigned int *)v21 + 2));
            v31 = v30;
            if ( v30 == nullptr )
            {
LABEL_50:
              v5 = -1073741670;
              goto LABEL_65;
            }
            memcpy_0(v30, v21 + 4, *((unsigned int *)v21 + 2));
            v20[2].m128i_i64[1] = (__int64)v31;
            v20[2].m128i_i32[0] = v31[2];
            v20[3].m128i_i32[0] = v24 | v20[3].m128i_i32[0] & 0xFFFFFFDF | 1;
            if ( *(_DWORD *)v21 != 0 )
            {
              v21 += *(unsigned int *)v21;
              if ( v21 - (_BYTE *)v58 < v19 )
                continue;
            }
            break;
          }
        }
        v32 = v50;
LABEL_57:
        while ( v32 != (__m128i *)&v50 )
        {
          v33 = v32;
          for ( j = v52; ; j = (__m128i *)j->m128i_i64[0] )
          {
            if ( j == (__m128i *)&v52 )
            {
              v32 = (__m128i *)v32->m128i_i64[0];
              goto LABEL_57;
            }
            if ( (j[3].m128i_i8[0] & 3) != 0 && j[2].m128i_i32[0] == v32[2].m128i_i32[0] )
              break;
          }
          v42 = j->m128i_i64[0];
          v32 = (__m128i *)v32->m128i_i64[0];
          if ( *(__m128i **)(j->m128i_i64[0] + 8) != j )
            goto LABEL_80;
          v43 = (__m128i **)j->m128i_i64[1];
          if ( *v43 != j )
            goto LABEL_80;
          *v43 = (__m128i *)v42;
          *(_QWORD *)(v42 + 8) = v43;
          v44 = v33[3].m128i_i32[0];
          v33[1] = j[1];
          v33[3].m128i_i32[0] ^= (j[3].m128i_i32[0] ^ v44) & 2;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, j);
          v33[3].m128i_i32[0] |= 4u;
          v45 = v33->m128i_i64[0];
          if ( *(__m128i **)(v33->m128i_i64[0] + 8) != v33 )
            goto LABEL_80;
          v46 = (__m128i **)v33->m128i_i64[1];
          if ( *v46 != v33 )
            goto LABEL_80;
          *v46 = (__m128i *)v45;
          *(_QWORD *)(v45 + 8) = v46;
          v47 = (__m128i **)a3->m128i_i64[1];
          if ( *v47 != a3 )
            goto LABEL_80;
          v33->m128i_i64[0] = (__int64)a3;
          v33->m128i_i64[1] = (__int64)v47;
          *v47 = v33;
          a3->m128i_i64[1] = (__int64)v33;
        }
        if ( v54 != (__m128i *)&v54 )
        {
          v35 = (__m128i **)a3->m128i_i64[1];
          *v35 = v54;
          v36 = (__m128i **)v55;
          a3->m128i_i64[1] = (__int64)v55;
          *v36 = a3;
          v54->m128i_i64[1] = (__int64)v35;
        }
        if ( v52 != (__m128i *)&v52 )
        {
          v37 = (__m128i **)a3->m128i_i64[1];
          *v37 = v52;
          v38 = v53;
          a3->m128i_i64[1] = (__int64)v53;
          *v38 = a3;
          v52->m128i_i64[1] = (__int64)v37;
        }
        if ( v50 != (__m128i *)&v50 )
        {
          v39 = (__m128i **)a3->m128i_i64[1];
          *v39 = v50;
          v40 = (__m128i **)v51;
          a3->m128i_i64[1] = (__int64)v51;
          *v40 = a3;
          v50->m128i_i64[1] = (__int64)v39;
        }
        v5 = 0;
      }
LABEL_65:
      if ( v58 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v58);
    }
  }
LABEL_67:
  if ( Handle != nullptr )
    BiCloseKey((unsigned __int64)Handle);
  if ( v59 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v59);
  if ( v5 < 0 )
  {
    BiFreeIdentifierList(&v50);
    BiFreeIdentifierList(&v52);
    BiFreeIdentifierList(&v54);
    BiFreeIdentifierList(a3);
    BiLogMessage(4, L"BiBuildIdentifierList failed %x", (unsigned int)v5);
  }
  return (unsigned int)v5;
}

// ==================== 0x180037fc4: BiCreateBootEntry ====================
__int64 __fastcall BiCreateBootEntry(__int64 a1, _QWORD *a2)
{
  char *v2; // rdi
  int Element; // eax
  int KeyName; // ebx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rax
  char *v10; // r12
  unsigned int v11; // r13d
  __int64 v12; // rax
  size_t v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // r15d
  char *Heap; // rax
  unsigned int *v17; // r13
  int v18; // r14d
  int v19; // edx
  unsigned int v20; // r15d
  int v22; // ebx
  char *v23; // r12
  size_t v24; // r8
  PVOID v25; // rdx
  __int64 v26; // rbx
  char *v27; // rax
  PVOID v28; // [rsp+20h] [rbp-40h]
  int v29; // [rsp+30h] [rbp-30h] BYREF
  PVOID v30; // [rsp+38h] [rbp-28h] BYREF
  void *Src; // [rsp+40h] [rbp-20h] BYREF
  PVOID v32; // [rsp+48h] [rbp-18h] BYREF
  PVOID v33; // [rsp+50h] [rbp-10h] BYREF
  PVOID P; // [rsp+58h] [rbp-8h] BYREF
  size_t Size; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v37; // [rsp+B8h] [rbp+58h] BYREF

  LODWORD(Size) = 0;
  v37 = 0;
  v29 = 0;
  v2 = nullptr;
  P = nullptr;
  v30 = nullptr;
  Src = nullptr;
  v32 = nullptr;
  v33 = nullptr;
  Element = BiGetElement(a1, 0x12000004u, &P, &Size);
  KeyName = Element;
  if ( Element < 0 )
  {
    BiLogMessage(
      4,
      L"BiCreateBootEntry: Could not retrieve BCD Object application description. Status: %x",
      (unsigned int)Element);
    goto LABEL_23;
  }
  v6 = BiGetElement(a1, 0x11000001u, &v30, &v37);
  KeyName = v6;
  if ( v6 < 0 )
  {
    BiLogMessage(
      4,
      L"BiCreateBootEntry: Could not retrieve BCD Object application device. Status: %x",
      (unsigned int)v6);
    goto LABEL_23;
  }
  v7 = BiGetElement(a1, 0x12000002u, &Src, &v29);
  KeyName = v7;
  if ( v7 < 0 )
  {
    BiLogMessage(4, L"BiCreateBootEntry: Could not retrieve BCD Object application path. Status: %x", (unsigned int)v7);
    goto LABEL_23;
  }
  if ( *(_DWORD *)v30 != 2 )
  {
    KeyName = -1073741637;
    goto LABEL_23;
  }
  v8 = -1;
  v9 = -1;
  do
    ++v9;
  while ( *((_WORD *)Src + v9) != 0 );
  v10 = (char *)v30;
  v11 = 2 * v9 + 2;
  v12 = -1;
  do
    ++v12;
  while ( *((_WORD *)v30 + v12 + 10) != 0 );
  v13 = (unsigned int)(2 * v12 + 2);
  v14 = v13 + v11;
  if ( (unsigned int)v13 + v11 < (unsigned int)v13 || v14 + 12 < v14 )
    goto LABEL_22;
  v15 = v14 + 12;
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14 + 12);
  v2 = Heap;
  if ( Heap == nullptr )
    goto LABEL_17;
  *(_DWORD *)Heap = 1;
  *((_DWORD *)Heap + 1) = v15;
  *((_DWORD *)Heap + 2) = 3;
  memcpy_0(Heap + 12, v10 + 20, v13);
  memcpy_0(&v2[v13 + 12], Src, v11);
  KeyName = BiTranslateFilePath(v2, 4, &v32);
  if ( KeyName >= 0 )
  {
    KeyName = BiGetKeyName(a1, &v33);
    if ( KeyName >= 0 )
    {
      do
        ++v8;
      while ( *((_WORD *)v33 + v8) != 0 );
      v17 = (unsigned int *)v32;
      v29 = (2 * v8 + 45) & 0xFFFFFFFC;
      v18 = v29 + 16;
      v19 = *((_DWORD *)v32 + 1);
      v20 = (v29 + 47) & 0xFFFFFFFC;
      if ( (unsigned int)Size + v20 + v19 + 4 >= (unsigned int)Size )
      {
        v37 = (v20 + Size + 3) & 0xFFFFFFFC;
        v22 = v19 + v37;
        v23 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v19 + v37);
        if ( v23 != nullptr )
        {
          v24 = (unsigned int)Size;
          v25 = P;
          *((_DWORD *)v23 + 2) = -1;
          *((_DWORD *)v23 + 1) = v22;
          v26 = v37;
          *((_DWORD *)v23 + 5) = v37;
          *(_DWORD *)v23 = 1;
          *((_DWORD *)v23 + 3) = 1;
          *((_DWORD *)v23 + 4) = v20;
          *((_DWORD *)v23 + 6) = v18;
          memcpy_0(&v23[v20], v25, v24);
          memcpy_0(&v23[v26], v32, v17[1]);
          *((_DWORD *)v23 + 10) = v18;
          *(_QWORD *)(v23 + 28) = 0x53574F444E4957LL;
          *((_DWORD *)v23 + 11) = v29;
          v28 = v33;
          *((_DWORD *)v23 + 9) = 1;
          swprintf_s((wchar_t *const)v23 + 24, (unsigned int)v8 + 11LL, L"%s%s", L"BCDOBJECT=", v28);
          v27 = &v23[*((unsigned int *)v23 + 11) + 28];
          *(_DWORD *)v27 = 1;
          *((_DWORD *)v27 + 1) = 16;
          KeyName = 0;
          *((_DWORD *)v27 + 2) = 4;
          *((_DWORD *)v27 + 3) = 327551;
          *a2 = v23;
          goto LABEL_23;
        }
LABEL_17:
        KeyName = -1073741670;
        goto LABEL_23;
      }
LABEL_22:
      KeyName = -1073741675;
    }
  }
LABEL_23:
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v30 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
  if ( Src != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  if ( v32 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
  if ( v33 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v33);
  if ( v2 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v2);
  return (unsigned int)KeyName;
}

// ==================== 0x1800383cc: BiCreateEfiEntry ====================
__int64 __fastcall BiCreateEfiEntry(__int64 a1, const GUID *a2)
{
  ULONG *v3; // rsi
  NTSTATUS v5; // eax
  HANDLE v6; // r14
  int SavedBootEntry; // ebx
  unsigned int v8; // eax
  unsigned int v9; // eax
  ULONG v11; // [rsp+68h] [rbp+38h] BYREF
  PVOID P; // [rsp+70h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+48h] BYREF

  v11 = 0;
  Handle = nullptr;
  v3 = nullptr;
  P = nullptr;
  v5 = BcdOpenObject(a1, a2 + 1, &Handle);
  v6 = Handle;
  SavedBootEntry = v5;
  if ( v5 < 0 )
    goto LABEL_16;
  if ( (a2[3].Data1 & 2) == 0 )
  {
    SavedBootEntry = BiCreateBootEntry((__int64)Handle, &P);
    if ( SavedBootEntry >= 0 )
    {
      v3 = (ULONG *)P;
      SavedBootEntry = BiAddBootEntry((__int64)P, (__int64)&v11);
      if ( SavedBootEntry >= 0 )
      {
        BiLogMessage(2, L"Created new boot entry 0x%x", v11);
        v3[2] = v11;
        v9 = v11;
        a2[3].Data1 |= 0x21u;
        a2[2].Data1 = v9;
        *(_QWORD *)a2[2].Data4 = v3;
        SavedBootEntry = BiSetRegistryValue((__int64)v6, L"FirmwareVariable", L"Description", 3u, v3, v3[1]);
        if ( SavedBootEntry >= 0 )
        {
          a2[3].Data1 |= 2u;
          goto LABEL_17;
        }
      }
      goto LABEL_16;
    }
    goto LABEL_15;
  }
  SavedBootEntry = BiGetSavedBootEntry(Handle, &P);
  if ( SavedBootEntry < 0 )
  {
LABEL_15:
    v3 = (ULONG *)P;
    goto LABEL_16;
  }
  v3 = (ULONG *)P;
  if ( (a2[3].Data1 & 8) == 0 )
  {
    SavedBootEntry = BiUpdateObjectReferenceInEfiEntry(P, v6);
    if ( SavedBootEntry >= 0 )
    {
      a2[3].Data1 |= 0x20u;
      goto LABEL_7;
    }
LABEL_16:
    BiLogMessage(4, L"BiCreateEfiEntry failed %x", (unsigned int)SavedBootEntry);
    goto LABEL_17;
  }
LABEL_7:
  SavedBootEntry = BiAddBootEntry((__int64)v3, (__int64)&v11);
  if ( SavedBootEntry < 0 )
    goto LABEL_16;
  BiLogMessage(2, L"Created boot entry 0x%x using cached variable", v11);
  v3[2] = v11;
  v8 = v11;
  a2[3].Data1 |= 1u;
  a2[2].Data1 = v8;
  *(_QWORD *)a2[2].Data4 = v3;
  SavedBootEntry = BiSetRegistryValue((__int64)v6, L"FirmwareVariable", L"Description", 3u, v3, v3[1]);
  if ( SavedBootEntry < 0 )
    goto LABEL_16;
  SavedBootEntry = BiUpdateEfiEntry(a1, a2);
  if ( SavedBootEntry < 0 )
    goto LABEL_16;
LABEL_17:
  if ( v6 != nullptr )
    BcdCloseObject(v6);
  if ( (a2[3].Data1 & 1) == 0 && v3 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return (unsigned int)SavedBootEntry;
}

// ==================== 0x1800385c4: BiCreateMergedBootEntry ====================
__int64 __fastcall BiCreateMergedBootEntry(_DWORD *a1, _WORD *a2, _DWORD *a3, void *a4, _QWORD *a5)
{
  __int64 v5; // r15
  void *v6; // r14
  char *v9; // rsi
  char *v11; // r12
  int DeviceFromEfiPath; // ebx
  _DWORD *v13; // rbx
  __int64 v14; // rax
  size_t v15; // rbx
  __int64 v16; // rax
  int v17; // ecx
  unsigned int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // r14d
  char *Heap; // rax
  unsigned int v22; // edx
  int v23; // r8d
  int v24; // r9d
  unsigned int v25; // r12d
  PVOID ProcessHeap; // rcx
  unsigned int v27; // r14d
  _DWORD *v28; // rax
  _DWORD *v29; // r15
  size_t v30; // r8
  __int64 v31; // r14
  char v32; // [rsp+20h] [rbp-30h]
  size_t Size; // [rsp+24h] [rbp-2Ch] BYREF
  PVOID v34; // [rsp+30h] [rbp-20h] BYREF
  void *Src; // [rsp+38h] [rbp-18h] BYREF
  PVOID P; // [rsp+40h] [rbp-10h]
  char v37; // [rsp+90h] [rbp+40h]

  v5 = -1;
  v6 = a4;
  Size = 0;
  P = nullptr;
  v34 = nullptr;
  v9 = nullptr;
  v37 = 0;
  Src = nullptr;
  v32 = 0;
  if ( a3 == nullptr )
  {
    if ( a4 == nullptr )
    {
      v13 = (_DWORD *)((char *)a1 + (unsigned int)a1[5]);
      v34 = v13;
      goto LABEL_24;
    }
    v34 = (char *)a1 + (unsigned int)a1[5];
    DeviceFromEfiPath = BiGetDeviceFromEfiPath((char *)v34 + 12);
    if ( DeviceFromEfiPath < 0 )
      goto LABEL_32;
    v11 = (char *)P + 20;
LABEL_13:
    Src = v6;
LABEL_14:
    v14 = -1;
    do
      ++v14;
    while ( *(_WORD *)&v11[2 * v14] != 0 );
    v15 = (unsigned int)(2 * v14 + 2);
    v16 = -1;
    do
      ++v16;
    while ( *((_WORD *)v6 + v16) != 0 );
    v17 = 2 * v16 + 2;
    LODWORD(Size) = v17;
    if ( v17 + (int)v15 < (unsigned int)v15 )
      goto LABEL_31;
    v18 = v15 + v17;
    v19 = v15 + v17 + 12;
    if ( v19 < v18 )
      goto LABEL_31;
    v20 = v19;
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v19);
    v9 = Heap;
    if ( Heap == nullptr )
    {
LABEL_21:
      DeviceFromEfiPath = -1073741670;
      goto LABEL_32;
    }
    *(_DWORD *)Heap = 1;
    *((_DWORD *)Heap + 1) = v20;
    *((_DWORD *)Heap + 2) = 3;
    memcpy_0(Heap + 12, v11, v15);
    memcpy_0(&v9[v15 + 12], Src, (unsigned int)Size);
    DeviceFromEfiPath = BiTranslateFilePath(v9, 4, &v34);
    if ( DeviceFromEfiPath < 0 )
      goto LABEL_32;
    v13 = v34;
    v37 = 1;
LABEL_24:
    if ( a2 == nullptr )
      a2 = (_WORD *)((char *)a1 + (unsigned int)a1[4]);
    do
      ++v5;
    while ( a2[v5] != 0 );
    v22 = a1[6];
    v23 = 2 * v5 + 2;
    LODWORD(Size) = v23;
    if ( v22 + v23 >= v22 )
    {
      v24 = v13[1];
      if ( v22 + v23 + v24 + 36 >= v22 + v23 )
      {
        v25 = (v22 + 31) & 0xFFFFFFFC;
        ProcessHeap = NtCurrentPeb()->ProcessHeap;
        HIDWORD(Size) = (v23 + v25 + 3) & 0xFFFFFFFC;
        v27 = v24 + HIDWORD(Size);
        v28 = RtlAllocateHeap(ProcessHeap, 0, (unsigned int)(v24 + HIDWORD(Size)));
        v29 = v28;
        if ( v28 != nullptr )
        {
          memset_0(v28, 0, v27);
          v30 = (unsigned int)Size;
          v29[1] = v27;
          v31 = HIDWORD(Size);
          *v29 = 1;
          v29[2] = a1[2];
          v29[3] = a1[3];
          v29[4] = v25;
          v29[5] = v31;
          v29[6] = a1[6];
          memcpy_0((char *)v29 + v25, a2, v30);
          memcpy_0((char *)v29 + v31, v34, (unsigned int)v13[1]);
          memcpy_0(v29 + 7, a1 + 7, (unsigned int)a1[6]);
          DeviceFromEfiPath = 0;
          *a5 = v29;
          goto LABEL_32;
        }
        goto LABEL_21;
      }
    }
LABEL_31:
    DeviceFromEfiPath = -1073741675;
    goto LABEL_32;
  }
  if ( *a3 == 5 )
    return 3221225486LL;
  if ( *a3 != 2 )
    return 3221225485LL;
  v11 = (char *)(a3 + 5);
  if ( a4 != nullptr )
    goto LABEL_13;
  v34 = (char *)a1 + (unsigned int)a1[5];
  DeviceFromEfiPath = BiGetFilePathFromEfiPath((char *)v34 + 12, &Src, &Size);
  if ( DeviceFromEfiPath >= 0 )
  {
    v6 = Src;
    v32 = 1;
    goto LABEL_14;
  }
LABEL_32:
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v37 != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v34);
  if ( v32 != 0 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  if ( v9 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  return (unsigned int)DeviceFromEfiPath;
}

// ==================== 0x18003894c: BiDeleteBootEntry ====================
__int64 __fastcall BiDeleteBootEntry(unsigned int a1)
{
  NTSTATUS v2; // ebx
  int v3; // eax
  __int64 (__fastcall *v5)(_QWORD); // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = nullptr;
  v6 = 0;
  BiLogMessage(2, L"Deleting boot entry 0x%x", a1);
  if ( (int)BiLookupNtdllProcedureAddress("ZwDeleteBootEntry", (PVOID *)&v5) >= 0 )
  {
    v2 = BiAcquirePrivilege(0x16u, (__int64)&v6);
    if ( v2 >= 0 )
    {
      v3 = v5(a1);
      v2 = v3;
      if ( v3 < 0 )
        BiLogMessage(4, L"Failed to delete boot entry 0x%x. Status: %x", a1, (unsigned int)v3);
      BiReleasePrivilege((__int64)&v6);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v2;
}

// ==================== 0x1800389f0: BiDeleteEfiVariable ====================
__int64 __fastcall BiDeleteEfiVariable(PCWSTR SourceString)
{
  NTSTATUS v2; // ebx
  unsigned int v3; // eax
  int v4; // eax
  int v6; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall *v7)(struct _UNICODE_STRING *, _DWORD *, _QWORD, int *, _QWORD); // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall *v8)(struct _UNICODE_STRING *, _DWORD *, _QWORD, _QWORD, int); // [rsp+40h] [rbp-40h] BYREF
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-30h] BYREF
  _DWORD v11[4]; // [rsp+60h] [rbp-20h] BYREF

  v9 = 0;
  v8 = nullptr;
  v7 = nullptr;
  v11[0] = -1947934879;
  DestinationString = 0;
  v11[1] = 299013066;
  v11[2] = -536867414;
  v11[3] = -1943338088;
  if ( (int)BiLookupNtdllProcedureAddress("ZwQuerySystemEnvironmentValueEx", (PVOID *)&v7) < 0
    || (int)BiLookupNtdllProcedureAddress("ZwSetSystemEnvironmentValueEx", (PVOID *)&v8) < 0 )
  {
    return (unsigned int)-1073741637;
  }
  else
  {
    v2 = BiAcquirePrivilege(0x16u, (__int64)&v9);
    if ( v2 >= 0 )
    {
      v6 = 0;
      RtlInitUnicodeString(&DestinationString, SourceString);
      v3 = v7(&DestinationString, v11, 0, &v6, 0);
      v2 = v3;
      if ( v3 == -1073741789 )
      {
        v4 = v8(&DestinationString, v11, 0, 0, 1);
        v2 = v4;
        if ( v4 < 0 )
          BiLogMessage(4, L"Failed to delete \"%ws\" variable. Status: %x", SourceString, (unsigned int)v4);
      }
      else if ( v3 == -1073741568 )
      {
        v2 = 0;
      }
      else
      {
        BiLogMessage(4, L"Failed to query \"%ws\" variable. Status: %x", SourceString, v3);
      }
      BiReleasePrivilege((__int64)&v9);
    }
  }
  return (unsigned int)v2;
}

// ==================== 0x180038b54: BiEnumerateBootEntries ====================
__int64 __fastcall BiEnumerateBootEntries(_QWORD *a1, _DWORD *a2)
{
  NTSTATUS v4; // ebx
  PVOID Heap; // rax
  void *v6; // rdi
  int v7; // eax
  _QWORD v9[2]; // [rsp+20h] [rbp-10h] BYREF
  SIZE_T Size; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall *v11)(PVOID, SIZE_T *); // [rsp+68h] [rbp+38h] BYREF

  v11 = nullptr;
  v9[0] = 0;
  if ( (int)BiLookupNtdllProcedureAddress("ZwEnumerateBootEntries", (PVOID *)&v11) >= 0 )
  {
    v4 = BiAcquirePrivilege(0x16u, (__int64)v9);
    if ( v4 >= 0 )
    {
      LODWORD(Size) = 0x2000;
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x2000u);
      v6 = Heap;
      if ( Heap == nullptr )
        LODWORD(Size) = 0;
      while ( 1 )
      {
        v7 = v11(Heap, &Size);
        v4 = v7;
        if ( v7 != -1073741789 )
          break;
        if ( v6 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        v6 = Heap;
        if ( Heap == nullptr )
        {
          v4 = -1073741670;
          goto LABEL_15;
        }
      }
      if ( v7 >= 0 )
      {
        *a2 = Size;
        *a1 = v6;
      }
      else
      {
        BiLogMessage(4, L"Failed to enumerate boot entries. Status: %x", (unsigned int)v7);
        if ( v6 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
      }
LABEL_15:
      BiReleasePrivilege((__int64)v9);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v4;
}

// ==================== 0x180038cb8: BiExportBcdObjects ====================
__int64 __fastcall BiExportBcdObjects(__int64 a1, GUID **a2)
{
  GUID *v2; // rbx
  unsigned int v3; // edi
  unsigned int Data1; // eax
  int v7; // eax
  int EfiEntry; // esi
  bool IsPortableWorkspaceBoot; // al
  bool v10; // bp
  int updated; // eax

  v2 = *a2;
  v3 = 0;
  if ( *a2 == (GUID *)a2 )
    return v3;
  do
  {
    Data1 = v2[3].Data1;
    if ( (Data1 & 5) == 0 )
      goto LABEL_24;
    if ( (Data1 & 0x10) != 0 )
    {
      if ( (Data1 & 1) == 0 )
        goto LABEL_24;
      v7 = BiDeleteBootEntry(v2[2].Data1);
      if ( v7 >= 0 )
      {
        v2[3].Data1 &= ~1u;
        goto LABEL_24;
      }
LABEL_10:
      v3 = v7;
      goto LABEL_24;
    }
    if ( (Data1 & 4) == 0 && (Data1 & 1) != 0 )
    {
      v7 = BiDeleteBootEntry(v2[2].Data1);
      if ( v7 >= 0 )
        goto LABEL_24;
      goto LABEL_10;
    }
    if ( (v2[3].Data1 & 5) == 4 )
    {
      EfiEntry = 0;
      IsPortableWorkspaceBoot = BiIsPortableWorkspaceBoot();
      v10 = IsPortableWorkspaceBoot;
      if ( (v2[3].Data1 & 8) != 0 || !IsPortableWorkspaceBoot )
        EfiEntry = BiCreateEfiEntry(a1, v2);
      if ( (v2[3].Data1 & 8) != 0 || v10 )
      {
        if ( EfiEntry < 0 )
          v3 = 0x80390001;
      }
      else if ( EfiEntry >= 0 )
      {
        BiAddBootEntryToEfiBootManagerDisplayOrder(a1, (__m128i *)v2);
      }
    }
    else
    {
      updated = BiUpdateEfiEntry(a1, v2);
      if ( updated < 0 )
      {
        v3 = updated;
        if ( (v2[3].Data1 & 8) != 0 )
          v3 = 0x80390003;
      }
    }
LABEL_24:
    v2 = *(GUID **)&v2->Data1;
  }
  while ( v2 != (GUID *)a2 );
  if ( (v3 & 0x80000000) != 0 )
    BiLogMessage(4, L"BiExportBcdObjects failed %x", v3);
  return v3;
}

// ==================== 0x180038ddc: BiExportEfiBootManager ====================
__int64 __fastcall BiExportEfiBootManager(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  int Element; // eax
  __int64 v7; // r14
  char *v8; // rsi
  unsigned int v9; // ebx
  char *v10; // r15
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // r14d
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  unsigned int v21; // [rsp+20h] [rbp-59h] BYREF
  __int64 (__fastcall *v22)(__int128 *, _QWORD); // [rsp+28h] [rbp-51h] BYREF
  HANDLE Handle; // [rsp+30h] [rbp-49h] BYREF
  int v24; // [rsp+38h] [rbp-41h] BYREF
  int v25; // [rsp+3Ch] [rbp-3Dh] BYREF
  void *Buf1; // [rsp+40h] [rbp-39h] BYREF
  PVOID v27; // [rsp+48h] [rbp-31h] BYREF
  PVOID v28; // [rsp+50h] [rbp-29h] BYREF
  __int64 v29; // [rsp+58h] [rbp-21h] BYREF
  PVOID P; // [rsp+60h] [rbp-19h] BYREF
  PVOID v31; // [rsp+68h] [rbp-11h] BYREF
  void *Buf2; // [rsp+70h] [rbp-9h] BYREF
  __int128 v33; // [rsp+78h] [rbp-1h] BYREF
  __int64 v34; // [rsp+88h] [rbp+Fh]

  v25 = 0;
  LODWORD(v22) = 0;
  v21 = 0;
  v34 = 0;
  v33 = 0;
  v24 = 0;
  v3 = 0;
  LODWORD(v29) = 0;
  Buf1 = nullptr;
  P = nullptr;
  v31 = nullptr;
  Handle = nullptr;
  v27 = nullptr;
  Buf2 = nullptr;
  v28 = nullptr;
  v4 = BcdOpenObject(a1, &GUID_FIRMWARE_BOOTMGR, &Handle);
  if ( v4 < 0 )
  {
    v5 = 0;
    if ( v4 != -1073741772 )
      v5 = v4;
    goto LABEL_56;
  }
  Element = BiGetElement((__int64)Handle, 0x24000001u, &v31, &v21);
  v5 = Element;
  if ( Element >= 0 )
  {
    v7 = v21 >> 4;
    Buf1 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 4 * v7);
    v8 = (char *)Buf1;
    if ( Buf1 == nullptr )
    {
      v5 = -1073741670;
LABEL_50:
      if ( v8 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buf1);
      if ( P != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      goto LABEL_54;
    }
    v9 = 0;
    if ( (_DWORD)v7 != 0 )
    {
      v10 = (char *)v31;
      do
      {
        v11 = BiTranslateObjectIdentifier(a2, v10, &v8[4 * v9]);
        v12 = v9 + 1;
        if ( v11 < 0 )
          v12 = v9;
        v10 += 16;
        v9 = v12;
        --v7;
      }
      while ( v7 != 0 );
    }
LABEL_16:
    v21 = v9;
    v13 = BiQueryBootEntryOrder(&Buf2, &v24);
    v14 = BiHandleFirmwareDefaultEntry(a2, Handle, &Buf1, &v21);
    v8 = (char *)Buf1;
    v5 = v14;
    if ( v14 < 0 )
      goto LABEL_50;
    v15 = v21;
    if ( v13 < 0 || v21 == 0 || v24 != v21 || memcmp_0(Buf1, Buf2, 4LL * v21) != 0 )
    {
      v5 = BiSetBootEntryOrder(v8, v15);
      if ( v5 < 0 )
        goto LABEL_50;
    }
    *(_QWORD *)&v33 = 0x1800000001LL;
    v16 = BiGetElement((__int64)Handle, 0x25000004u, &v27, &v29);
    v5 = v16;
    if ( v16 < 0 )
    {
      if ( v16 != -1073741275 )
        goto LABEL_50;
      v5 = BiDeleteEfiVariable(L"Timeout");
      if ( v5 < 0 )
        goto LABEL_50;
      DWORD2(v33) = 0;
    }
    else
    {
      v17 = -1;
      v3 = 1;
      if ( *(_QWORD *)v27 <= 0xFFFFFFFF )
        v17 = *(_DWORD *)v27;
      DWORD2(v33) = v17;
    }
    v18 = BiGetElement((__int64)Handle, 0x24000002u, &P, &v22);
    v5 = v18;
    if ( v18 < 0 )
    {
      if ( v18 != -1073741275 )
        goto LABEL_50;
      v5 = BiDeleteEfiVariable(L"BootNext");
      if ( v5 < 0 )
        goto LABEL_50;
      LODWORD(v34) = 0;
    }
    else
    {
      v3 |= 2u;
      v5 = BiTranslateObjectIdentifier(a2, P, &v25);
      if ( v5 < 0 )
        goto LABEL_50;
      LODWORD(v34) = v25;
    }
    LODWORD(v22) = 0;
    if ( (int)BiQueryBootOptions(&v28, &v22) >= 0 && *(_DWORD *)v28 == (_DWORD)v33 )
    {
      if ( (v3 & 1) != 0 && *((_DWORD *)v28 + 2) == DWORD2(v33) )
        v3 &= ~1u;
      if ( (v3 & 2) != 0 && *((_DWORD *)v28 + 4) == (_DWORD)v34 )
        v3 &= ~2u;
    }
    if ( v3 != 0 )
    {
      v22 = nullptr;
      v29 = 0;
      if ( (int)BiLookupNtdllProcedureAddress("ZwSetBootOptions", (PVOID *)&v22) >= 0 )
      {
        v5 = BiAcquirePrivilege(0x16u, (__int64)&v29);
        if ( v5 >= 0 )
        {
          v19 = v22(&v33, v3);
          v5 = v19;
          if ( v19 < 0 )
            BiLogMessage(4, L"Failed to set boot options. Status: %x", (unsigned int)v19);
          BiReleasePrivilege((__int64)&v29);
        }
      }
      else
      {
        v5 = -1073741637;
      }
    }
    goto LABEL_50;
  }
  if ( Element == -1073741275 )
  {
    v9 = 0;
    goto LABEL_16;
  }
LABEL_54:
  if ( v31 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
LABEL_56:
  if ( Handle != nullptr )
    BcdCloseObject(Handle);
  if ( v27 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
  if ( Buf2 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buf2);
  if ( v28 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v28);
  if ( v5 < 0 )
    BiLogMessage(4, L"BiExportEfiBootManager failed: %x", (unsigned int)v5);
  return (unsigned int)v5;
}

// ==================== 0x18003923c: BiExportStoreAlterationsToEfi ====================
__int64 __fastcall BiExportStoreAlterationsToEfi(__int64 a1)
{
  __int64 v2; // rdx
  int v3; // ebx
  int v4; // eax
  int v5; // edi
  __m128i v7; // [rsp+20h] [rbp-18h] BYREF

  BiLogMessage(2, L"Exporting store alterations to efi");
  v7.m128i_i64[1] = (__int64)&v7;
  v7.m128i_i64[0] = (__int64)&v7;
  v3 = BiBuildIdentifierList(a1, v2, &v7);
  if ( v3 < 0 )
    goto LABEL_6;
  v4 = BiExportBcdObjects(a1, (GUID **)&v7);
  if ( v4 < 0 )
    v3 = v4;
  v5 = v3;
  v3 = BiExportEfiBootManager(a1, (__int64)&v7);
  if ( v3 < 0 || (v3 = v5, v5 < 0) )
LABEL_6:
    BiLogMessage(4, L"BiExportStoreAlterationsToEfi failed %x", (unsigned int)v3);
  BiFreeIdentifierList(&v7);
  return (unsigned int)v3;
}

// ==================== 0x1800392ec: BiFreeIdentifierList ====================
void __fastcall BiFreeIdentifierList(_QWORD **a1)
{
  _QWORD *v1; // rdi
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  void *v6; // r8

  v1 = *a1;
  while ( v1 != a1 )
  {
    v3 = (_QWORD *)*v1;
    v4 = v1;
    v1 = v3;
    if ( (_QWORD *)v3[1] != v4 || (_QWORD *)*(v5 = (_QWORD *)v4[1]) != v4 )
      __fastfail(3u);
    *v5 = v3;
    v3[1] = v5;
    if ( (v4[6] & 1) != 0 )
    {
      v6 = (void *)v4[5];
      if ( v6 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    }
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
}

// ==================== 0x180039390: BiGetDeviceFromEfiPath ====================
__int64 __fastcall BiGetDeviceFromEfiPath(char *Src, _QWORD *a2, _DWORD *a3)
{
  int v6; // ebx
  char *i; // rbx
  size_t v8; // rbx
  char *Heap; // rax
  char *v10; // rsi
  unsigned int v11; // ebp
  _DWORD *v12; // rax
  _DWORD *v13; // rdi
  char *v14; // rdx
  PVOID P; // [rsp+50h] [rbp+8h] BYREF

  P = nullptr;
  if ( (*Src & 0x7F) == 0x7F )
  {
    return (unsigned int)-1073741766;
  }
  else
  {
    for ( i = &Src[*((unsigned __int16 *)Src + 1)];
          (*i & 0x7F) != 0x7F && (*i != 4 || i[1] != 4);
          i += *((unsigned __int16 *)i + 1) )
    {
      ;
    }
    v8 = (unsigned int)((_DWORD)i - (_DWORD)Src);
    Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v8 + 16));
    v10 = Heap;
    if ( Heap != nullptr )
    {
      *(_DWORD *)Heap = 1;
      *((_DWORD *)Heap + 1) = v8 + 16;
      *((_DWORD *)Heap + 2) = 4;
      memcpy_0(Heap + 12, Src, v8);
      *(_DWORD *)&v10[v8 + 12] = 327551;
      v6 = BiTranslateFilePath(v10, 3, &P);
      if ( v6 >= 0 )
      {
        v11 = *((_DWORD *)P + 1) - 12;
        v12 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v11 + 20);
        v13 = v12;
        if ( v12 != nullptr )
        {
          memset_0(v12, 0, v11 + 20);
          v14 = (char *)P + 12;
          *v13 = 2;
          memcpy_0(v13 + 5, v14, v11);
          *a2 = v13;
          *a3 = v11 + 20;
        }
        else
        {
          v6 = -1073741670;
        }
      }
      if ( P != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v6;
}

// ==================== 0x18003955c: BiGetFilePathFromEfiPath ====================
__int64 __fastcall BiGetFilePathFromEfiPath(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  int v7; // esi
  __int64 i; // rdx
  unsigned int v9; // ecx
  unsigned int v10; // esi
  _WORD *Heap; // rax
  _WORD *v12; // rbp
  _WORD *v13; // r14
  __int64 j; // rdi
  size_t v15; // rbx

  if ( (*(_BYTE *)a1 & 0x7F) == 0x7F )
    return 3221225530LL;
  v7 = 0;
  for ( i = a1 + *(unsigned __int16 *)(a1 + 2); (*(_BYTE *)i & 0x7F) != 0x7F; i += *(unsigned __int16 *)(i + 2) )
  {
    if ( *(_BYTE *)i == 4 && *(_BYTE *)(i + 1) == 4 )
    {
      v9 = *(unsigned __int16 *)(i + 2);
      if ( v9 < 4 )
        return 3221225621LL;
      v7 += v9 - 4;
    }
  }
  if ( v7 == 0 )
    return 3221226021LL;
  v10 = v7 + 2;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v12 = Heap;
  if ( Heap == nullptr )
    return 3221225626LL;
  v13 = Heap;
  for ( j = a1 + *(unsigned __int16 *)(a1 + 2); (*(_BYTE *)j & 0x7F) != 0x7F; j += *(unsigned __int16 *)(j + 2) )
  {
    if ( *(_BYTE *)j == 4 && *(_BYTE *)(j + 1) == 4 )
    {
      v15 = (unsigned int)*(unsigned __int16 *)(j + 2) - 4;
      memcpy_0(v13, (const void *)(j + 4), v15);
      v13 = (_WORD *)((char *)v13 + v15);
    }
  }
  *a2 = v12;
  *v13 = 0;
  *a3 = v10;
  return 0;
}

// ==================== 0x1800396c8: BiGetObjectReferenceFromEfiEntry ====================
__int64 __fastcall BiGetObjectReferenceFromEfiEntry(__int64 a1, GUID *a2)
{
  bool v2; // cf
  unsigned int v5; // ebx
  SIZE_T v6; // rbx
  wchar_t *Heap; // rax
  wchar_t *v8; // rsi
  unsigned int v9; // ebx
  wchar_t *v10; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-39h] BYREF
  WCHAR SourceString[8]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v14; // [rsp+40h] [rbp-19h]
  __int128 v15; // [rsp+50h] [rbp-9h]
  __int128 v16; // [rsp+60h] [rbp+7h]
  __int64 v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  __int16 v19; // [rsp+7Ch] [rbp+23h]

  v2 = *(_DWORD *)(a1 + 4) < 0x1Cu;
  DestinationString = 0;
  if ( v2 )
    return (unsigned int)-1073741811;
  if ( *(_DWORD *)(a1 + 24) < 0x14u )
    return (unsigned int)-1073741811;
  if ( strncmp((const char *)(a1 + 28), "WINDOWS", 7u) != 0 )
    return (unsigned int)-1073741811;
  v5 = *(_DWORD *)(a1 + 40);
  if ( v5 < 0x14 || *(_DWORD *)(a1 + 36) == 0 || (unsigned int)wcsnlen((const wchar_t *)(a1 + 48), v5 - 20) == v5 - 20 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v6 = (unsigned int)(*(_DWORD *)(a1 + 40) - 20);
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
    v8 = Heap;
    if ( Heap != nullptr )
    {
      memcpy_0(Heap, (const void *)(a1 + 48), v6);
      wcsupr(v8);
      v10 = wcsstr(v8, L"BCDOBJECT=");
      if ( v10 != nullptr && (unsigned __int64)v8 + v6 - (_QWORD)(v10 + 10) >= 0x4E )
      {
        *(_OWORD *)SourceString = *(_OWORD *)(v10 + 10);
        v14 = *(_OWORD *)(v10 + 18);
        v15 = *(_OWORD *)(v10 + 26);
        v16 = *(_OWORD *)(v10 + 34);
        v17 = *(_QWORD *)(v10 + 42);
        v18 = *((_DWORD *)v10 + 23);
        v19 = 0;
        RtlInitUnicodeString(&DestinationString, SourceString);
        v9 = RtlGUIDFromString(&DestinationString, a2);
      }
      else
      {
        v9 = 0xC0000225;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v9;
}

// ==================== 0x18003989c: BiGetSavedBootEntry ====================
__int64 __fastcall BiGetSavedBootEntry(__int64 a1, PVOID *a2)
{
  int RegistryValue; // ebx
  unsigned int v5; // [rsp+50h] [rbp+18h] BYREF
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  P = nullptr;
  RegistryValue = BiGetRegistryValue(a1, L"FirmwareVariable", (__int64)L"Description", 3u, &P, &v5);
  if ( RegistryValue >= 0 )
  {
    if ( v5 >= 0x1C && *((_DWORD *)P + 1) >= 0x1Cu && *(_DWORD *)P != 0 )
    {
      *a2 = P;
      return (unsigned int)RegistryValue;
    }
    RegistryValue = -1073741811;
  }
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return (unsigned int)RegistryValue;
}

// ==================== 0x180039940: BiHandleFirmwareDefaultEntry ====================
__int64 __fastcall BiHandleFirmwareDefaultEntry(__int64 a1, __int64 a2, PVOID *a3, unsigned int *a4)
{
  int Element; // eax
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  __int64 v11; // rdi
  char *v12; // rbp
  _DWORD *v13; // rax
  _DWORD *Heap; // r14
  int v16; // [rsp+20h] [rbp-28h] BYREF
  int v17; // [rsp+24h] [rbp-24h] BYREF
  PVOID P[4]; // [rsp+28h] [rbp-20h] BYREF

  v16 = 0;
  v17 = 0;
  P[0] = nullptr;
  Element = BiGetElement(a2, 0x23000003u, P, &v17);
  v9 = Element;
  if ( Element == -1073741275 )
    goto LABEL_20;
  if ( Element < 0 )
    goto LABEL_21;
  BiDeleteElement(a2, 0x23000003u);
  if ( (int)BiTranslateObjectIdentifier(a1, P[0], &v16) < 0 )
    goto LABEL_20;
  v10 = *a4;
  v11 = 0;
  v12 = (char *)*a3;
  if ( *a4 == 0 )
    goto LABEL_10;
  v13 = *a3;
  do
  {
    if ( *v13 == v16 )
      break;
    v11 = (unsigned int)(v11 + 1);
    ++v13;
  }
  while ( (unsigned int)v11 < v10 );
  if ( (_DWORD)v11 == 0 )
    goto LABEL_20;
  if ( (_DWORD)v11 == v10 )
LABEL_10:
    ++v10;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 4LL * v10);
  if ( Heap == nullptr )
  {
    v9 = 0xC000009A;
    goto LABEL_21;
  }
  *Heap = v16;
  if ( (_DWORD)v11 != 0 )
    memcpy_0(Heap + 1, v12, 4 * v11);
  if ( (unsigned int)v11 < v10 - 1 )
    memcpy_0(&Heap[v11 + 1], &v12[4 * v11 + 4], 4LL * (v10 - (unsigned int)v11 - 1));
  if ( *a3 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a3);
  *a3 = Heap;
  *a4 = v10;
LABEL_20:
  v9 = 0;
LABEL_21:
  if ( P[0] != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[0]);
  return v9;
}

// ==================== 0x180039aec: BiModifyBootEntry ====================
__int64 __fastcall BiModifyBootEntry(__int64 a1)
{
  NTSTATUS v2; // ebx
  int v3; // eax
  __int64 (__fastcall *v5)(__int64); // [rsp+38h] [rbp+10h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = nullptr;
  v6 = 0;
  if ( (int)BiLookupNtdllProcedureAddress("ZwModifyBootEntry", (PVOID *)&v5) >= 0 )
  {
    v2 = BiAcquirePrivilege(0x16u, (__int64)&v6);
    if ( v2 >= 0 )
    {
      v3 = v5(a1);
      v2 = v3;
      if ( v3 < 0 )
        BiLogMessage(4, L"Failed to modify boot entry 0x%x. Status: %x", *(unsigned int *)(a1 + 8), (unsigned int)v3);
      BiReleasePrivilege((__int64)&v6);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v2;
}

// ==================== 0x180039b80: BiQueryBootEntryOrder ====================
__int64 __fastcall BiQueryBootEntryOrder(_QWORD *a1, unsigned int *a2)
{
  void *v4; // rdi
  NTSTATUS v5; // ebx
  PVOID Heap; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 (__fastcall *v10)(PVOID, unsigned int *); // [rsp+68h] [rbp+38h] BYREF

  v10 = nullptr;
  v8[0] = 0;
  v4 = nullptr;
  v9 = 0;
  if ( (int)BiLookupNtdllProcedureAddress("ZwQueryBootEntryOrder", (PVOID *)&v10) >= 0 )
  {
    v5 = BiAcquirePrivilege(0x16u, (__int64)v8);
    if ( v5 < 0 )
      return (unsigned int)v5;
    v5 = v10(nullptr, &v9);
    if ( v5 != -1073741789 )
      goto LABEL_8;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 4LL * v9);
    v4 = Heap;
    if ( Heap == nullptr )
    {
      v5 = -1073741670;
LABEL_12:
      BiReleasePrivilege((__int64)v8);
      return (unsigned int)v5;
    }
    v5 = v10(Heap, &v9);
    if ( v5 < 0 )
    {
LABEL_8:
      BiLogMessage(4, L"Failed to query boot entry order. Status: %x", (unsigned int)v5);
      if ( v5 < 0 )
      {
        if ( v4 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        goto LABEL_12;
      }
    }
    *a2 = v9;
    *a1 = v4;
    goto LABEL_12;
  }
  return (unsigned int)-1073741637;
}

// ==================== 0x180039cac: BiQueryBootOptions ====================
__int64 __fastcall BiQueryBootOptions(_QWORD *a1, _DWORD *a2)
{
  void *v4; // rdi
  NTSTATUS v5; // ebx
  PVOID Heap; // rax
  SIZE_T Size; // [rsp+50h] [rbp+30h] BYREF
  __int64 (__fastcall *v9)(PVOID, SIZE_T *); // [rsp+58h] [rbp+38h] BYREF
  __int64 v10; // [rsp+60h] [rbp+40h] BYREF

  *a1 = 0;
  *a2 = 0;
  v9 = nullptr;
  v10 = 0;
  v4 = nullptr;
  LODWORD(Size) = 0;
  if ( (int)BiLookupNtdllProcedureAddress("ZwQueryBootOptions", (PVOID *)&v9) >= 0 )
  {
    v5 = BiAcquirePrivilege(0x16u, (__int64)&v10);
    if ( v5 < 0 )
      return (unsigned int)v5;
    v5 = v9(nullptr, &Size);
    if ( v5 != -1073741789 )
      goto LABEL_8;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
    v4 = Heap;
    if ( Heap == nullptr )
    {
      v5 = -1073741670;
LABEL_12:
      BiReleasePrivilege((__int64)&v10);
      return (unsigned int)v5;
    }
    v5 = v9(Heap, &Size);
    if ( v5 < 0 )
    {
LABEL_8:
      BiLogMessage(4, L"Failed to query boot options. Status: %x", (unsigned int)v5);
      if ( v5 < 0 )
      {
        if ( v4 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        goto LABEL_12;
      }
    }
    *a2 = Size;
    *a1 = v4;
    goto LABEL_12;
  }
  return (unsigned int)-1073741637;
}

// ==================== 0x180039dcc: BiSetBootEntryOrder ====================
__int64 __fastcall BiSetBootEntryOrder(__int64 a1, unsigned int a2)
{
  NTSTATUS v4; // ebx
  int v5; // eax
  __int64 (__fastcall *v7)(__int64, _QWORD); // [rsp+40h] [rbp+18h] BYREF
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  v7 = nullptr;
  v8 = 0;
  if ( (int)BiLookupNtdllProcedureAddress("ZwSetBootEntryOrder", (PVOID *)&v7) >= 0 )
  {
    v4 = BiAcquirePrivilege(0x16u, (__int64)&v8);
    if ( v4 >= 0 )
    {
      v5 = v7(a1, a2);
      v4 = v5;
      if ( v5 < 0 )
        BiLogMessage(4, L"Failed to set boot entry order. Status: %x", (unsigned int)v5);
      BiReleasePrivilege((__int64)&v8);
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v4;
}

// ==================== 0x180039e68: BiSpacesUpdatePhysicalDevicePath ====================
__int64 __fastcall BiSpacesUpdatePhysicalDevicePath(_OWORD **a1)
{
  _DWORD *v2; // rcx
  unsigned int IsSpace; // ebx
  unsigned int v4; // ebp
  wchar_t *Heap; // r12
  wchar_t *v6; // rax
  wchar_t *v7; // rsi
  __int64 v8; // rdx
  _DWORD *v9; // rdi
  unsigned int PhysicalPartitions; // eax
  __int64 v11; // rax
  unsigned int v12; // r13d
  _OWORD *v13; // rax
  _OWORD *v14; // rbp
  _DWORD *v15; // r14
  __int64 v17; // [rsp+20h] [rbp-38h]
  char v18; // [rsp+60h] [rbp+8h] BYREF

  v2 = *a1;
  IsSpace = 0;
  v18 = 0;
  v4 = 108;
  if ( v2 == nullptr )
  {
    BiLogMessage(3, L"BiSpacesUpdatePhysicalDevicePath null APPLICATION DEVICE");
    return (unsigned int)-1073741811;
  }
  if ( *v2 != 2 )
    return IsSpace;
  IsSpace = SyspartIsSpace((__int64)(v2 + 5), &v18);
  if ( (IsSpace & 0x80000000) != 0 )
  {
    BiLogMessage(4, L"SyspartIsSpace failed for %s", (char *)*a1 + 20);
    return IsSpace;
  }
  if ( v18 == 0 )
    return IsSpace;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208u);
  v6 = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x208u);
  v7 = v6;
  if ( Heap != nullptr && v6 != nullptr )
  {
    v8 = 22;
    if ( *((_WORD *)*a1 + 10) != 92 )
      v8 = 20;
    swprintf_s(Heap, 0x104u, L"%s\\%s", L"\\??\\GLOBALROOT", (char *)*a1 + v8);
    v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x6Cu);
    if ( v9 != nullptr )
    {
      while ( 1 )
      {
        PhysicalPartitions = SyspartGetPhysicalPartitions((__int64)Heap, v9, v4);
        IsSpace = PhysicalPartitions;
        if ( ((PhysicalPartitions + 0x80000000) & 0x80000000) == 0 && PhysicalPartitions != -2147483643 )
        {
          BiLogMessage(4, L"SyspartGetPhysicalPartitions failed with error code: %x", PhysicalPartitions);
          goto LABEL_27;
        }
        if ( v9[1] <= v4 )
          break;
        v4 = v9[1];
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
        v9 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
        if ( v9 == nullptr )
          goto LABEL_16;
      }
      if ( v9[2] != 0 )
      {
        LODWORD(v17) = v9[5];
        swprintf_s(v7, 0x104u, L"\\Device\\Harddisk%u\\Partition%u", (unsigned int)v9[4], v17);
        v11 = -1;
        do
          ++v11;
        while ( v7[v11] != 0 );
        v12 = 2 * v11 + 2;
        v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(2 * v11 + 62));
        v14 = v13;
        if ( v13 != nullptr )
        {
          v15 = *a1;
          *v13 = **a1;
          v13[1] = *((_OWORD *)v15 + 1);
          v13[2] = *((_OWORD *)v15 + 2);
          *((_QWORD *)v13 + 6) = *((_QWORD *)v15 + 6);
          *((_DWORD *)v13 + 14) = v15[14];
          memcpy_0((char *)v13 + 20, v7, v12);
          if ( v15 != nullptr )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v15);
          *a1 = v14;
        }
        else
        {
          IsSpace = 0xC0000017;
        }
      }
      else
      {
        IsSpace = 0xC0000001;
      }
LABEL_27:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
    }
    else
    {
LABEL_16:
      IsSpace = 0xC0000017;
    }
  }
  else
  {
    IsSpace = 0xC0000017;
    if ( Heap == nullptr )
      goto LABEL_30;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_30:
  if ( v7 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  return IsSpace;
}

// ==================== 0x18003a1b4: BiTranslateFilePath ====================
__int64 __fastcall BiTranslateFilePath(__int64 a1, unsigned int a2, _QWORD *a3)
{
  void *v6; // rdi
  NTSTATUS v7; // ebx
  int v8; // eax
  PVOID Heap; // rax
  __int64 (__fastcall *v11)(__int64, _QWORD, PVOID, SIZE_T *); // [rsp+30h] [rbp-28h] BYREF
  _QWORD v12[4]; // [rsp+38h] [rbp-20h] BYREF
  SIZE_T Size; // [rsp+78h] [rbp+20h] BYREF

  v11 = nullptr;
  v12[0] = 0;
  v6 = nullptr;
  if ( (int)BiLookupNtdllProcedureAddress("ZwTranslateFilePath", (PVOID *)&v11) >= 0 )
  {
    v7 = BiAcquirePrivilege(0x16u, (__int64)v12);
    if ( v7 >= 0 )
    {
      LODWORD(Size) = 0;
      v8 = v11(a1, a2, nullptr, &Size);
      v7 = v8;
      if ( v8 == -1073741789 )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        v6 = Heap;
        if ( Heap != nullptr )
          v7 = v11(a1, a2, Heap, &Size);
        else
          v7 = -1073741670;
      }
      else if ( v8 >= 0 )
      {
        v7 = -1073741811;
      }
      BiReleasePrivilege((__int64)v12);
      if ( v7 < 0 )
      {
        if ( v6 != nullptr )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
      }
      else
      {
        *a3 = v6;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v7;
}

// ==================== 0x18003a2dc: BiTranslateObjectIdentifier ====================
__int64 __fastcall BiTranslateObjectIdentifier(__int64 **a1, _QWORD *a2, unsigned int *a3)
{
  __int64 *i; // r9
  __int64 result; // rax
  unsigned int v5; // edx

  for ( i = *a1; ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)a1 )
      return 3221226021LL;
    if ( (i[6] & 4) != 0 && *a2 == i[2] && a2[1] == i[3] )
      break;
  }
  result = 0;
  if ( (i[6] & 3) == 0 )
    return 3221226021LL;
  v5 = *((_DWORD *)i + 8);
  if ( (i[6] & 0x10) != 0 )
  {
    BiLogMessage(3, L"Translated a DontSync object to ID 0x%x", v5);
    return 3221225508LL;
  }
  else
  {
    *a3 = v5;
  }
  return result;
}

// ==================== 0x18003a34c: BiUpdateEfiEntry ====================
__int64 __fastcall BiUpdateEfiEntry(__int64 a1, __int64 a2)
{
  int v3; // ebx
  HANDLE v4; // rdi
  int updated; // eax
  _DWORD *v6; // rsi
  int v7; // eax
  void *v8; // rdi
  unsigned int v9; // eax
  PVOID v11; // [rsp+30h] [rbp-30h] BYREF
  void *Buf2; // [rsp+38h] [rbp-28h] BYREF
  PVOID P; // [rsp+40h] [rbp-20h] BYREF
  PVOID v14; // [rsp+48h] [rbp-18h] BYREF
  HANDLE Handle[2]; // [rsp+50h] [rbp-10h] BYREF
  int v16; // [rsp+98h] [rbp+38h] BYREF
  int v17; // [rsp+A0h] [rbp+40h] BYREF
  int v18; // [rsp+A8h] [rbp+48h] BYREF

  v16 = 0;
  v17 = 0;
  v18 = 0;
  P = nullptr;
  v11 = nullptr;
  v14 = nullptr;
  Buf2 = nullptr;
  Handle[0] = nullptr;
  v3 = BcdOpenObject(a1, (const GUID *)(a2 + 16), Handle);
  if ( v3 < 0 )
    goto LABEL_13;
  v4 = Handle[0];
  BiGetElement((__int64)Handle[0], 0x12000004u, &P, &v16);
  if ( (*(_BYTE *)(a2 + 48) & 8) == 0 )
  {
    BiGetElement((__int64)v4, 0x11000001u, &v11, &v17);
    updated = BiSpacesUpdatePhysicalDevicePath((_OWORD **)&v11);
    if ( updated < 0 )
      BiLogMessage(3, L"BiSpacesUpdatePhysicalDevicePath failed %x", (unsigned int)updated);
    BiGetElement((__int64)Handle[0], 0x12000002u, &v14, &v18);
  }
  v6 = *(_DWORD **)(a2 + 40);
  v7 = BiCreateMergedBootEntry(v6, P, v11, v14, &Buf2);
  v3 = v7;
  if ( v7 == -1073741766 )
  {
    v3 = 0;
    goto LABEL_14;
  }
  if ( v7 < 0 )
    goto LABEL_13;
  v8 = Buf2;
  v9 = v6[1];
  if ( v9 != *((_DWORD *)Buf2 + 1) || memcmp_0(v6, Buf2, v9) != 0 )
  {
    v3 = BiModifyBootEntry((__int64)v8);
    if ( v3 < 0 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Buf2);
LABEL_13:
      BiLogMessage(4, L"BiUpdateEfiEntry failed %x", (unsigned int)v3);
      goto LABEL_14;
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  *(_QWORD *)(a2 + 40) = Buf2;
LABEL_14:
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v11 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v11);
  if ( v14 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  if ( Handle[0] != nullptr )
    BcdCloseObject(Handle[0]);
  return (unsigned int)v3;
}

// ==================== 0x18003a560: BiUpdateObjectReferenceInEfiEntry ====================
__int64 __fastcall BiUpdateObjectReferenceInEfiEntry(__int64 a1, __int64 a2)
{
  int ObjectReferenceFromEfiEntry; // ebx
  SIZE_T v5; // rbx
  wchar_t *Heap; // rax
  wchar_t *v7; // rsi
  wchar_t *v8; // rdi
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  GUID Guid; // [rsp+30h] [rbp-30h] BYREF
  GUID v12; // [rsp+40h] [rbp-20h] BYREF

  Guid = 0;
  v12 = 0;
  DestinationString = 0;
  ObjectReferenceFromEfiEntry = BiGetObjectReferenceFromEfiEntry(a1, &v12);
  if ( ObjectReferenceFromEfiEntry >= 0 )
  {
    ObjectReferenceFromEfiEntry = BiAcquireBcdSyncMutant(a2 & 1);
    if ( ObjectReferenceFromEfiEntry >= 0 )
    {
      ObjectReferenceFromEfiEntry = BiGetObjectIdentifier(a2, &Guid);
      BiReleaseBcdSyncMutant(a2 & 1);
      if ( ObjectReferenceFromEfiEntry >= 0 && *(_OWORD *)&v12 != *(_OWORD *)&Guid )
      {
        v5 = (unsigned int)(*(_DWORD *)(a1 + 40) - 20);
        Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
        v7 = Heap;
        if ( Heap != nullptr )
        {
          memcpy_0(Heap, (const void *)(a1 + 48), v5);
          wcsupr(v7);
          v8 = wcsstr(v7, L"BCDOBJECT=");
          if ( v8 != nullptr )
          {
            RtlInitUnicodeString(&DestinationString, nullptr);
            ObjectReferenceFromEfiEntry = RtlStringFromGUID(&Guid, &DestinationString);
            if ( ObjectReferenceFromEfiEntry >= 0 )
            {
              memcpy_0(
                (void *)(a1 + 68 + 2 * ((unsigned __int64)(v8 - v7) >> 1)),
                DestinationString.Buffer,
                DestinationString.Length);
              RtlFreeUnicodeString(&DestinationString);
            }
          }
          else
          {
            ObjectReferenceFromEfiEntry = -1073741275;
          }
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
        }
        else
        {
          return (unsigned int)-1073741670;
        }
      }
    }
  }
  return (unsigned int)ObjectReferenceFromEfiEntry;
}

// ==================== 0x18003a718: SiGetDriveLayoutInformation ====================
__int64 __fastcall SiGetDriveLayoutInformation(const WCHAR *a1, _QWORD *a2)
{
  unsigned int *v3; // rsi
  int v4; // ebx
  ULONG OutputBufferLength; // r14d
  _DWORD *OutputBuffer; // rax
  _DWORD *v7; // rdi
  NTSTATUS i; // eax
  PVOID Heap; // rax
  ULONG v10; // r14d
  SIZE_T j; // r8
  unsigned int *v12; // rax
  NTSTATUS v13; // eax
  SIZE_T v14; // r14
  _DWORD *v15; // rax
  _QWORD *v16; // rdx
  _DWORD *v17; // rcx
  unsigned int v18; // r8d
  __int64 v19; // rax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-10h] BYREF
  HANDLE FileHandle; // [rsp+A0h] [rbp+40h] BYREF

  IoStatusBlock = 0;
  FileHandle = nullptr;
  v3 = nullptr;
  v4 = SiOpenDevice(a1, &FileHandle);
  if ( v4 < 0 )
    goto LABEL_25;
  OutputBufferLength = 18480;
  OutputBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x4830u);
  v7 = OutputBuffer;
  if ( OutputBuffer == nullptr )
  {
LABEL_3:
    v4 = -1073741670;
    goto LABEL_25;
  }
  for ( i = NtDeviceIoControlFile(
              FileHandle,
              nullptr,
              nullptr,
              nullptr,
              &IoStatusBlock,
              0x70050u,
              nullptr,
              0,
              OutputBuffer,
              0x4830u);
        ;
        i = NtDeviceIoControlFile(
              FileHandle,
              nullptr,
              nullptr,
              nullptr,
              &IoStatusBlock,
              0x70050u,
              nullptr,
              0,
              Heap,
              OutputBufferLength) )
  {
    v4 = i;
    if ( i != -1073741789 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    OutputBufferLength += 9216;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBufferLength);
    v7 = Heap;
    if ( Heap == nullptr )
      goto LABEL_3;
  }
  if ( i >= 0 )
    goto LABEL_19;
  v10 = 2024;
  for ( j = 2024; ; j = v10 )
  {
    v12 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, j);
    v3 = v12;
    if ( v12 == nullptr )
    {
      v4 = -1073741670;
      goto LABEL_23;
    }
    v13 = NtDeviceIoControlFile(FileHandle, nullptr, nullptr, nullptr, &IoStatusBlock, 0x7400Cu, nullptr, 0, v12, v10);
    v4 = v13;
    if ( v13 != -1073741789 )
      break;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
    v10 += 2048;
  }
  if ( v13 >= 0 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
    v14 = 144 * *v3 + 48;
    v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    v7 = v15;
    if ( v15 == nullptr )
    {
      v4 = -1073741670;
      goto LABEL_20;
    }
    memset_0(v15, 0, v14);
    *v7 = 0;
    v16 = v3 + 2;
    v17 = v7 + 12;
    v7[1] = *v3;
    v18 = 0;
    for ( v7[2] = v3[1]; v18 < *v3; *(v17 - 27) = *((_DWORD *)v16 - 4) )
    {
      *v17 = 0;
      ++v18;
      v19 = *v16;
      v16 += 4;
      *((_QWORD *)v17 + 1) = v19;
      v17 += 36;
      *((_QWORD *)v17 - 16) = *(v16 - 3);
      *(v17 - 30) = *((_DWORD *)v16 - 3);
      *((_BYTE *)v17 - 116) = *((_BYTE *)v16 - 5);
      *((_BYTE *)v17 - 112) = *((_BYTE *)v16 - 8);
      *((_BYTE *)v17 - 111) = *((_BYTE *)v16 - 7);
      *((_BYTE *)v17 - 110) = *((_BYTE *)v16 - 6);
    }
LABEL_19:
    *a2 = v7;
LABEL_20:
    if ( v3 == nullptr )
      goto LABEL_22;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
LABEL_22:
  if ( v4 < 0 )
  {
LABEL_23:
    if ( v7 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  }
LABEL_25:
  if ( FileHandle != nullptr )
    NtClose(FileHandle);
  return (unsigned int)v4;
}

// ==================== 0x18003aa84: SiOpenDevice ====================
NTSTATUS __fastcall SiOpenDevice(PCWSTR SourceString, PHANDLE FileHandle)
{
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  *FileHandle = nullptr;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  IoStatusBlock = 0;
  return NtOpenFile(FileHandle, 0x80100000, &ObjectAttributes, &IoStatusBlock, 3u, 0x20u);
}

// ==================== 0x18003ab2c: SiQueryProperty ====================
__int64 __fastcall SiQueryProperty(const WCHAR *a1, unsigned int a2, unsigned int a3, _QWORD *a4)
{
  NTSTATUS v7; // edi
  ULONG OutputBufferLength; // esi
  _PEB *v9; // rcx
  _DWORD *OutputBuffer; // rbx
  HANDLE FileHandle; // [rsp+50h] [rbp-58h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF
  __int64 InputBuffer; // [rsp+68h] [rbp-40h] BYREF
  int v15; // [rsp+70h] [rbp-38h]

  FileHandle = nullptr;
  *a4 = 0;
  IoStatusBlock = 0;
  InputBuffer = 0;
  v15 = 0;
  v7 = SiOpenDevice(a1, &FileHandle);
  if ( v7 >= 0 )
  {
    InputBuffer = a2;
    OutputBufferLength = 8;
    v9 = NtCurrentPeb();
    if ( a3 >= 8 )
      OutputBufferLength = a3;
    OutputBuffer = RtlAllocateHeap(v9->ProcessHeap, 0, OutputBufferLength);
    if ( OutputBuffer != nullptr )
    {
      while ( 1 )
      {
        v7 = NtDeviceIoControlFile(
               FileHandle,
               nullptr,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x2D1400u,
               &InputBuffer,
               0xCu,
               OutputBuffer,
               OutputBufferLength);
        if ( ((v7 + 0x80000000) & 0x80000000) == 0 && v7 != -2147483643 )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
          goto LABEL_10;
        }
        v7 = 0;
        if ( OutputBuffer[1] <= OutputBufferLength )
          break;
        OutputBufferLength = OutputBuffer[1];
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBuffer);
        OutputBuffer = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, OutputBufferLength);
        if ( OutputBuffer == nullptr )
          goto LABEL_9;
      }
      OutputBuffer[1] = OutputBufferLength;
      *a4 = OutputBuffer;
    }
    else
    {
LABEL_9:
      v7 = -1073741670;
    }
  }
LABEL_10:
  if ( FileHandle != nullptr )
    NtClose(FileHandle);
  return (unsigned int)v7;
}

// ==================== 0x18003ace4: ORAddBin ====================
__int64 __fastcall ORAddBin(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  unsigned int v8; // ebp
  char *v9; // rax
  char *v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // rax

  v4 = 0;
  *a4 = 0;
  if ( a3 + 32 >= a3 )
  {
    v8 = (a3 + 4127) & 0xFFFFF000;
    v9 = (char *)o__aligned_malloc_0(v8, 0x10u);
    v10 = v9;
    if ( v9 != nullptr )
    {
      memset_0(v9, 0, v8);
      v11 = o__aligned_malloc_0(0x40u, 0x10u);
      v12 = v11;
      if ( v11 != nullptr )
      {
        *(_DWORD *)v10 = 1852400232;
        *((_DWORD *)v10 + 1) = a2 - 4096;
        *((_DWORD *)v10 + 2) = v8;
        *((_DWORD *)v10 + 8) = v8 - 32;
        *(_QWORD *)(v10 + 20) = 0;
        v11[5] = v10;
        *((_DWORD *)v11 + 9) = v8;
        *((_DWORD *)v11 + 8) = a2;
        v11[6] = v10 + 32;
        *((_DWORD *)v11 + 14) = v8 - 32;
        v13 = *(_QWORD **)(a1 + 8);
        if ( *v13 != a1 )
          __fastfail(3u);
        *v12 = a1;
        v12[1] = v13;
        *v13 = v12;
        *(_QWORD *)(a1 + 8) = v12;
        *a4 = v12;
      }
      else
      {
        v4 = 8;
        aligned_free(v10);
      }
    }
    else
    {
      return 8;
    }
  }
  else
  {
    return 534;
  }
  return v4;
}

// ==================== 0x18003adf8: ORAllocateCell ====================
__int64 __fastcall ORAllocateCell(__int64 a1, unsigned int a2, __int64 *a3, _QWORD *a4)
{
  __int64 v7; // rdi
  __int64 result; // rax
  _QWORD *v9; // rsi
  int v10; // r14d
  unsigned int *v11; // rbp
  int v12; // edx
  _DWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 *v15; // rdx
  __int64 v16; // rax
  unsigned int v17; // edx
  const wchar_t *v18; // rax
  __int64 **i; // rcx
  __int64 v20; // rdx
  __int64 *v21; // rax
  __int64 v22; // r8
  __int64 **v23; // rcx
  __int64 v24; // r11
  unsigned int v25; // r9d
  unsigned int *v26; // r8
  _QWORD *v27; // rcx
  __int64 *v28; // r8
  __int64 v29; // rax
  __int64 v30; // [rsp+50h] [rbp+8h] BYREF

  v30 = 0;
  *a3 = 0;
  *a4 = 0;
  v7 = a2;
  if ( *(_DWORD *)a1 != -1092567328 || a2 > 0x100000 )
    return 87;
  v9 = (_QWORD *)(a1 + 80);
  v10 = 5;
  v11 = (unsigned int *)&unk_180056F4C;
  if ( (_QWORD *)*v9 == v9 )
  {
    result = ORAddBin(a1 + 80, 4096, a2, &v30);
    if ( (_DWORD)result != 0 )
      return result;
    v12 = 5;
    v13 = &unk_180056F4C;
    while ( *(_DWORD *)(v30 + 56) < *v13 )
    {
      --v12;
      v13 -= 2;
      if ( (__int64)v13 < (__int64)L"\b" )
        goto LABEL_13;
    }
    v14 = (_QWORD *)(v30 + 16);
    v15 = (__int64 *)(a1 + 16LL * v12 + 184);
    v16 = *v15;
    if ( *(__int64 **)(*v15 + 8) != v15 )
      goto LABEL_37;
    *v14 = v16;
    v14[1] = v15;
    *(_QWORD *)(v16 + 8) = v14;
    *v15 = (__int64)v14;
  }
LABEL_13:
  v17 = 0;
  v18 = L"\b";
  while ( (unsigned int)v7 > *(_DWORD *)v18 )
  {
    ++v17;
    v18 += 4;
    if ( (__int64)v18 >= (__int64)L"OT" )
      goto LABEL_22;
  }
  if ( v17 == 6 )
    goto LABEL_22;
  for ( i = (__int64 **)(a1 + 16LL * v17 + 184); *i == (__int64 *)i; i = (__int64 **)(a1 + 16LL * ++v17 + 184) )
  {
    if ( i == (__int64 **)(a1 + 264) )
      break;
  }
  if ( *i == (__int64 *)i )
  {
LABEL_22:
    result = ORAddBin(
               (__int64)v9,
               *(_DWORD *)(*(_QWORD *)(a1 + 88) + 32LL) + *(_DWORD *)(*(_QWORD *)(a1 + 88) + 36LL),
               v7,
               &v30);
    if ( (_DWORD)result != 0 )
      return result;
    v20 = v30;
  }
  else
  {
    v20 = (__int64)(*i - 2);
    v21 = *i;
    v22 = **i;
    if ( *(__int64 **)(v22 + 8) != *i )
      goto LABEL_37;
    v23 = *(__int64 ***)(v20 + 24);
    if ( *v23 != v21 )
      goto LABEL_37;
    *v23 = (__int64 *)v22;
    *(_QWORD *)(v22 + 8) = v23;
  }
  v24 = *(_QWORD *)(v20 + 48);
  v25 = *(_DWORD *)(v20 + 56) - v7;
  v26 = (unsigned int *)(v24 + v7);
  if ( v24 + v7 + 4 >= *(_QWORD *)(v20 + 40) + (unsigned __int64)*(unsigned int *)(v20 + 36) )
    v26 = nullptr;
  else
    *v26 = v25;
  *(_QWORD *)(v20 + 48) = v26;
  *(_DWORD *)(v20 + 56) = v25;
  while ( v25 < *v11 )
  {
    --v10;
    v11 -= 2;
    if ( (__int64)v11 < (__int64)L"\b" )
      goto LABEL_36;
  }
  v27 = (_QWORD *)(v20 + 16);
  v28 = (__int64 *)(a1 + 16LL * v10 + 184);
  v29 = *v28;
  if ( *(__int64 **)(*v28 + 8) != v28 )
LABEL_37:
    __fastfail(3u);
  *v27 = v29;
  *(_QWORD *)(v20 + 24) = v28;
  *(_QWORD *)(v29 + 8) = v27;
  *v28 = (__int64)v27;
LABEL_36:
  *a3 = v20;
  *a4 = v24;
  return 0;
}

// ==================== 0x18003b02c: ORCompareCompressedString ====================
__int64 __fastcall ORCompareCompressedString(unsigned __int16 *a1, unsigned __int8 *a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int16 *v6; // r13
  unsigned __int64 v8; // r15
  unsigned __int16 v9; // bx
  unsigned int v10; // edi
  unsigned __int64 v11; // rcx

  v4 = (unsigned __int64)*a1 >> 1;
  v6 = *((unsigned __int16 **)a1 + 1);
  v8 = a3;
  if ( v4 != 0 )
  {
    while ( v8 != 0 )
    {
      v9 = *v6;
      --v4;
      v10 = *a2;
      ++v6;
      ++a2;
      --v8;
      if ( v9 != (_WORD)v10 )
      {
        if ( v9 >= 0x61u )
        {
          if ( v9 <= 0x7Au )
            v9 -= 32;
          else
            v9 = RtlUpcaseUnicodeChar(v9);
        }
        if ( v10 >= 0x61 )
        {
          if ( v10 <= 0x7A )
            LOWORD(v10) = v10 - 32;
          else
            LOWORD(v10) = RtlUpcaseUnicodeChar(v10);
        }
        if ( v9 < (unsigned __int16)v10 )
          return 0xFFFFFFFFLL;
        if ( v9 > (unsigned __int16)v10 )
          return 1;
      }
      if ( v4 == 0 )
        break;
    }
  }
  v11 = (unsigned __int64)*a1 >> 1;
  if ( v11 <= a3 )
    return (unsigned int)-(v11 < a3);
  else
    return 1;
}

// ==================== 0x18003b124: ORCompareStrings ====================
__int64 __fastcall ORCompareStrings(
        int a1,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        int a4,
        unsigned __int8 *a5,
        unsigned __int64 a6)
{
  unsigned __int8 *v6; // r12
  unsigned __int64 v8; // rcx
  unsigned int v9; // ebx
  unsigned __int64 v10; // rax
  signed __int64 v11; // r13
  unsigned int v12; // r14d
  unsigned int v13; // r15d
  _QWORD v15[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v16; // [rsp+30h] [rbp-10h] BYREF

  v6 = a5;
  v16 = 0;
  if ( a4 == 0 )
  {
    LOWORD(v16) = a6;
    WORD1(v16) = a6;
    *((_QWORD *)&v16 + 1) = a5;
  }
  if ( a1 != 0 )
  {
    if ( a4 != 0 )
    {
      v8 = a3;
      v9 = 1;
      if ( a3 != 0 )
      {
        v10 = a6 - a3;
        *(_QWORD *)&v16 = a6 - a3;
        v11 = a2 - a5;
        while ( v8 + v10 != 0 )
        {
          v12 = v6[v11];
          --v8;
          v13 = *v6++;
          v15[0] = v8;
          if ( (_WORD)v12 != (_WORD)v13 )
          {
            if ( v12 >= 0x61 )
            {
              if ( v12 <= 0x7A )
                LOWORD(v12) = v12 - 32;
              else
                LOWORD(v12) = RtlUpcaseUnicodeChar(v12);
            }
            if ( v13 >= 0x61 )
            {
              if ( v13 <= 0x7A )
                LOWORD(v13) = v13 - 32;
              else
                LOWORD(v13) = RtlUpcaseUnicodeChar(v13);
            }
            if ( (unsigned __int16)v12 < (unsigned __int16)v13 )
              return (unsigned int)-1;
            if ( (unsigned __int16)v12 > (unsigned __int16)v13 )
              return v9;
            v8 = v15[0];
          }
          if ( v8 == 0 )
            break;
          v10 = v16;
        }
      }
      if ( a3 <= a6 )
        return (unsigned int)-(a3 < a6);
      return v9;
    }
    else
    {
      return (unsigned int)-ORCompareCompressedString((unsigned __int16 *)&v16, a2, a3);
    }
  }
  else
  {
    LOWORD(v15[0]) = a3;
    WORD1(v15[0]) = a3;
    HIDWORD(v15[0]) = 0;
    v15[1] = a2;
    if ( a4 != 0 )
      return ORCompareCompressedString((unsigned __int16 *)v15, a5, a6);
    else
      return ORCompareUnicodeString(v15, &v16);
  }
}

// ==================== 0x18003b2a4: ORCompareUnicodeString ====================
__int64 __fastcall ORCompareUnicodeString(unsigned __int16 *a1, unsigned __int16 *a2)
{
  WCHAR *v4; // r14
  unsigned __int64 v5; // rbp
  unsigned __int64 v6; // rsi
  __int64 v7; // r12
  WCHAR v8; // bx
  WCHAR v9; // di

  v4 = *((WCHAR **)a2 + 1);
  v5 = (unsigned __int64)*a2 >> 1;
  v6 = (unsigned __int64)*a1 >> 1;
  if ( v6 != 0 )
  {
    v7 = *((_QWORD *)a1 + 1) - (_QWORD)v4;
    while ( v5 != 0 )
    {
      v8 = *(WCHAR *)((char *)v4 + v7);
      --v6;
      v9 = *v4;
      --v5;
      ++v4;
      if ( v8 != v9 )
      {
        if ( v8 >= 0x61u )
        {
          if ( v8 <= 0x7Au )
            v8 -= 32;
          else
            v8 = RtlUpcaseUnicodeChar(v8);
        }
        if ( v9 >= 0x61u )
        {
          if ( v9 <= 0x7Au )
            v9 -= 32;
          else
            v9 = RtlUpcaseUnicodeChar(v9);
        }
        if ( v8 < v9 )
          return 0xFFFFFFFFLL;
        if ( v8 > v9 )
          return 1;
      }
      if ( v6 == 0 )
        break;
    }
  }
  if ( *a1 <= *a2 )
    return (unsigned int)-(*a1 < *a2);
  else
    return 1;
}

// ==================== 0x18003b3a0: ORCompressCopyName ====================
__int64 __fastcall ORCompressCopyName(unsigned __int8 *a1, size_t a2, __int64 a3, unsigned __int16 *a4)
{
  size_t v5; // rbx
  unsigned __int8 *v6; // r10
  unsigned __int8 *v7; // rdx
  int v8; // eax
  unsigned int v9; // r8d
  size_t v10; // r9
  int v12; // ecx
  __int64 v13; // r11
  __int64 v14; // rax

  v5 = *a4;
  v6 = a1;
  v7 = *((unsigned __int8 **)a4 + 1);
  v8 = *(_DWORD *)(a3 + 24) + (*(_DWORD *)(a3 + 20) << 12);
  v9 = 0;
  v10 = v5 >> 1;
  if ( v8 == 4097 )
  {
    if ( a1 == v7 )
      return (unsigned __int16)v5;
    if ( a2 >= v5 )
    {
LABEL_4:
      memcpy_0(a1, v7, v5);
      return (unsigned __int16)v5;
    }
    return 0;
  }
  v12 = 0;
  if ( v10 != 0 )
  {
    v13 = 0;
    while ( v7[2 * v13] == *(_WORD *)&v7[2 * v13] )
    {
      v13 = (unsigned int)++v12;
      if ( v12 == v10 )
        goto LABEL_10;
    }
    if ( v6 == v7 )
      return (unsigned __int16)v5;
    if ( a2 >= v5 )
    {
      a1 = v6;
      goto LABEL_4;
    }
    return 0;
  }
LABEL_10:
  if ( a2 < v10 )
    return 0;
  if ( v10 != 0 )
  {
    v14 = 0;
    do
    {
      ++v9;
      v6[v14] = v7[2 * v14];
      v14 = v9;
    }
    while ( v9 != v10 );
  }
  return (unsigned __int16)v10;
}

// ==================== 0x18003b458: ORConvertAbsoluteToOffset ====================
unsigned __int64 __fastcall ORConvertAbsoluteToOffset(__int64 a1, __int64 a2)
{
  int v2; // r8d
  unsigned __int64 result; // rax

  if ( a1 == 0 )
    return 0;
  v2 = *(_DWORD *)(a1 + 32);
  result = a2 + (unsigned int)(v2 - 4096) - *(_QWORD *)(a1 + 40);
  if ( result > (unsigned int)(v2 + *(_DWORD *)(a1 + 36) - 4096) )
    return 0;
  if ( result > 0xFFFFFFFF )
    return 0;
  return result;
}

// ==================== 0x18003b49c: ORConvertOffsetToAbsolute ====================
unsigned __int64 __fastcall ORConvertOffsetToAbsolute(unsigned int a1, __int64 a2)
{
  unsigned __int64 result; // rax

  if ( a1 > *(_DWORD *)(a2 + 40) )
    return 0;
  if ( a1 < 0x20 )
    return 0;
  result = a2 + a1 + 4096LL;
  if ( result >= (unsigned __int64)*(unsigned int *)(a2 + 40) + a2 + 4096 )
    return 0;
  return result;
}

// ==================== 0x18003b4d0: ORCopyOutStringLikeAdvapi ====================
__int64 __fastcall ORCopyOutStringLikeAdvapi(int a1, unsigned __int8 *a2, unsigned int a3, _WORD *a4, unsigned int *a5)
{
  unsigned int v5; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rsi

  v5 = 0;
  if ( a5 == nullptr )
    return 87;
  if ( a3 == 0 || a2 == nullptr )
  {
    if ( *a5 != 0 )
    {
      *a4 = 0;
      *a5 = 0;
      return v5;
    }
    *a5 = 1;
    return 234;
  }
  if ( a1 == 0 )
  {
    v10 = a3 >> 1;
    if ( *a5 > (unsigned int)v10 )
    {
      memcpy_0(a4, a2, a3);
      a4[v10] = 0;
      *a5 = v10;
      return v5;
    }
    *a5 = v10 + 1;
    return 234;
  }
  if ( *a5 > a3 )
  {
    LODWORD(v8) = 0;
    do
    {
      v9 = (unsigned int)v8;
      v8 = (unsigned int)(v8 + 1);
      a4[v9] = a2[v9];
    }
    while ( (_DWORD)v8 != a3 );
    a4[v8] = 0;
  }
  else
  {
    v5 = 234;
    ++a3;
  }
  *a5 = a3;
  return v5;
}

// ==================== 0x18003b594: ORCreateHiveHandle ====================
__int64 __fastcall ORCreateHiveHandle(__int64 a1, unsigned __int64 a2, _WORD *a3, _QWORD *a4)
{
  char *v8; // rax
  char *v9; // rbx
  DWORD LastError; // edi
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  size_t v13; // rdi
  void *v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  void *v18; // rcx

  *a4 = 0;
  v8 = (char *)o__aligned_malloc_0(0x118u, 0x10u);
  v9 = v8;
  if ( v8 == nullptr )
    return 8;
  memset_0(v8, 0, 0x118u);
  *(_DWORD *)v9 = -1092567328;
  *((_QWORD *)v9 + 2) = a1;
  *((_DWORD *)v9 + 6) = *(_DWORD *)(a1 + 24) - 4096 + (*(_DWORD *)(a1 + 20) << 12);
  if ( !InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(v9 + 136), 0x80000400) )
  {
    LastError = GetLastError();
LABEL_19:
    v18 = *((void **)v9 + 5);
    if ( v18 != nullptr )
      aligned_free(v18);
    aligned_free(v9);
    return LastError;
  }
  if ( a3 != nullptr )
  {
    v11 = -1;
    do
      ++v11;
    while ( a3[v11] != 0 );
    v12 = 2 * v11;
    if ( v12 > 0xFFFF )
    {
      *((_WORD *)v9 + 16) = -1;
      LastError = 87;
      goto LABEL_18;
    }
    v13 = (unsigned __int16)v12;
    *((_WORD *)v9 + 16) = v12;
    *((_WORD *)v9 + 17) = v12;
    v14 = o__aligned_malloc_0((unsigned __int16)v12, 0x10u);
    *((_QWORD *)v9 + 5) = v14;
    if ( v14 == nullptr )
    {
      LastError = 8;
LABEL_18:
      DeleteCriticalSection((LPCRITICAL_SECTION)(v9 + 136));
      goto LABEL_19;
    }
    memcpy_0(v14, a3, v13);
  }
  if ( a2 > 0xFFFFFFFF )
  {
    *((_DWORD *)v9 + 12) = -1;
    LastError = 534;
    goto LABEL_18;
  }
  *((_DWORD *)v9 + 12) = a2;
  *((_QWORD *)v9 + 11) = v9 + 80;
  v15 = 6;
  *((_QWORD *)v9 + 10) = v9 + 80;
  v16 = v9 + 184;
  do
  {
    v16[1] = v16;
    *v16 = v16;
    v16 += 2;
    --v15;
  }
  while ( v15 != 0 );
  *a4 = v9;
  *((_QWORD *)v9 + 13) = v9 + 96;
  *((_QWORD *)v9 + 12) = v9 + 96;
  *((_QWORD *)v9 + 15) = v9 + 112;
  *((_QWORD *)v9 + 14) = v9 + 112;
  *((_QWORD *)v9 + 9) = v9 + 64;
  *((_QWORD *)v9 + 8) = v9 + 64;
  return 0;
}

// ==================== 0x18003b758: ORFreeOrNop ====================
void __fastcall ORFreeOrNop(__int64 a1, void **a2)
{
  void *v2; // r8

  v2 = *a2;
  *a2 = nullptr;
  if ( v2 != nullptr
    && a1 != 0
    && *(_DWORD *)a1 == -1092567328
    && ((unsigned __int64)v2 < *(_QWORD *)(a1 + 16)
     || (unsigned __int64)v2 >= *(_QWORD *)(a1 + 16) + (unsigned __int64)*(unsigned int *)(a1 + 48)) )
  {
    aligned_free(v2);
  }
}

// ==================== 0x18003b79c: ORInitUnicodeStringEx ====================
__int64 __fastcall ORInitUnicodeStringEx(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  __int16 v4; // ax

  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)a1 = 0;
  if ( a2 != 0 )
  {
    v2 = -1;
    do
      ++v2;
    while ( *(_WORD *)(a2 + 2 * v2) != 0 );
    if ( v2 > 0x7FFE )
      return 206;
    v4 = 2 * v2;
    *(_WORD *)a1 = v4;
    *(_WORD *)(a1 + 2) = v4 + 2;
  }
  return 0;
}

// ==================== 0x18003b7e0: ORIsKeyNodeValid ====================
char __fastcall ORIsKeyNodeValid(__int64 a1)
{
  int v1; // edx
  unsigned int v2; // r8d
  unsigned int v3; // r9d
  _BYTE *i; // rcx

  v1 = 0;
  if ( a1 != 0 )
  {
    v2 = -*(_DWORD *)a1;
    if ( v2 <= 0x45C && *(_WORD *)(a1 + 4) == 27502 )
    {
      v3 = *(unsigned __int16 *)(a1 + 76);
      if ( v3 + 76 <= v2 && (_WORD)v3 != 0 )
      {
        if ( (*(_BYTE *)(a1 + 6) & 0x20) == 0 )
          return 1;
        for ( i = (_BYTE *)(a1 + 80); *i != 92; ++i )
        {
          if ( ++v1 >= v3 )
            return 1;
        }
      }
    }
  }
  return 0;
}

// ==================== 0x18003b844: ORMakeSDRelative ====================
__int64 __fastcall ORMakeSDRelative(PSECURITY_DESCRIPTOR pAbsoluteSecurityDescriptor, _QWORD *a2)
{
  DWORD LastError; // ebx
  void *v5; // rax
  PSECURITY_DESCRIPTOR v6; // rdi
  void *v7; // rsi
  __int16 v9; // [rsp+58h] [rbp+10h] BYREF
  DWORD dwBufferLength; // [rsp+60h] [rbp+18h] BYREF
  DWORD v11; // [rsp+68h] [rbp+20h] BYREF

  dwBufferLength = 0;
  v11 = 0;
  v9 = 0;
  GetSecurityDescriptorControl(pAbsoluteSecurityDescriptor, (PSECURITY_DESCRIPTOR_CONTROL)&v9, &v11);
  if ( v9 < 0 )
  {
    v6 = pAbsoluteSecurityDescriptor;
    goto LABEL_11;
  }
  MakeSelfRelativeSD(pAbsoluteSecurityDescriptor, nullptr, &dwBufferLength);
  if ( GetLastError() != 122 )
  {
    LastError = 1359;
LABEL_9:
    v6 = nullptr;
    goto LABEL_12;
  }
  v5 = o__aligned_malloc_0(dwBufferLength, 0x10u);
  v6 = v5;
  v7 = v5;
  if ( v5 == nullptr )
  {
    LastError = 8;
    goto LABEL_9;
  }
  if ( MakeSelfRelativeSD(pAbsoluteSecurityDescriptor, v5, &dwBufferLength) )
  {
LABEL_11:
    LastError = 0;
    goto LABEL_12;
  }
  LastError = GetLastError();
  if ( LastError != 0 )
  {
    aligned_free(v7);
    goto LABEL_9;
  }
LABEL_12:
  *a2 = v6;
  return LastError;
}

// ==================== 0x18003b92c: ORStart ====================
__int64 ORStart()
{
  char v0; // al
  const char *v1; // rdx

  if ( (unsigned int)RtlRunOnceBeginInitialize(&HiveInitialize, 0, 0) == 259 )
  {
    if ( (g_SymCryptFlags & 1) == 0 )
    {
      SymCryptDetectCpuFeaturesByCpuid();
      _InterlockedOr(&g_SymCryptFlags, 1u);
      v0 = aV1031202026050[0];
      v1 = "v103.12.0__2026-05-07T00:16:03+00:00_0df2f18_2026-05-07T21:50:22";
      while ( v0 != 0 )
        v0 = *++v1;
      g_SymCryptCpuFeaturesPresentCheck = ~g_SymCryptCpuFeaturesNotPresent;
    }
    HvSymcryptSeed = 2051954117;
    dword_180069F04 = -2098246264;
    RtlRunOnceComplete(&HiveInitialize, 0, nullptr);
  }
  return 0;
}

// ==================== 0x18003b9d4: ORValidateBinHeader ====================
bool __fastcall ORValidateBinHeader(_DWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r8
  __int64 v4; // rdx
  bool result; // al

  result = false;
  if ( a2 != 0 && a1 != nullptr )
  {
    v2 = *(_QWORD *)(a2 + 16);
    v3 = (unsigned int)a1[2];
    v4 = (__int64)a1 - v2 - 4096;
    if ( v3 <= (unsigned __int64)*(unsigned int *)(v2 + 40) - v4
      && (unsigned int)v3 >= 0x1000
      && (v3 & 0xFFF) == 0
      && *a1 == 1852400232
      && a1[1] == v4 )
    {
      return true;
    }
  }
  return result;
}

// ==================== 0x18003ba2c: ORAllocNode ====================
_WORD *__fastcall ORAllocNode(__int64 a1, __int64 a2)
{
  _WORD *v4; // rax
  _WORD *v5; // rbx
  __int16 v6; // cx

  v4 = o__aligned_malloc_0(0xB0u, 0x10u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    memset_0(v4, 0, 0xB0u);
    v5[14] = 29806;
    *((_QWORD *)v5 + 2) = a1;
    *((_QWORD *)v5 + 9) = a2;
    if ( a2 != 0 )
    {
      v6 = *(_WORD *)(a2 + 32) + 1;
    }
    else
    {
      *((_DWORD *)v5 + 6) = 1;
      v6 = 1;
    }
    v5[16] = v6;
    *((_QWORD *)v5 + 10) = 0;
    *((_QWORD *)v5 + 11) = 0;
    *((_QWORD *)v5 + 17) = v5 + 64;
    *((_QWORD *)v5 + 16) = v5 + 64;
  }
  return v5;
}

// ==================== 0x18003bac4: ORCloseKey ====================
__int64 __fastcall ORCloseKey(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rbx

  v1 = 0;
  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v3 = *(_QWORD *)(a1 + 16)) == -1092567328 )
  {
    if ( a1 == *(_QWORD *)(v3 + 56) )
    {
      return 87;
    }
    else
    {
      EnterCriticalSection((LPCRITICAL_SECTION)(v3 + 136));
      ORDereferenceTreeNode(a1);
      LeaveCriticalSection((LPCRITICAL_SECTION)(v3 + 136));
    }
  }
  else
  {
    return 6;
  }
  return v1;
}

// ==================== 0x18003bb4c: ORCreateKey ====================
__int64 __fastcall ORCreateKey(
        __int64 a1,
        _WORD *a2,
        void *a3,
        int a4,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        __int64 *a6,
        _DWORD *a7)
{
  __int64 *v7; // r12
  __int64 v10; // r13
  int v11; // r14d
  int v12; // r15d
  unsigned int LastError; // ebx
  unsigned __int16 v14; // cx
  __int64 v15; // rcx
  int v16; // edx
  __int64 v17; // rax
  __int16 v18; // bx
  _WORD *v19; // rax
  __int16 v20; // cx
  unsigned __int64 v21; // rcx
  _WORD *v22; // rsi
  unsigned __int64 v23; // r12
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // r15
  unsigned __int16 v26; // di
  int v27; // eax
  unsigned __int64 v28; // rdx
  __int64 v29; // rcx
  __int16 v30; // bx
  __int64 v31; // r12
  _WORD *v32; // rsi
  PSECURITY_DESCRIPTOR v33; // rbx
  ULONG AutoInheritFlags; // eax
  __int64 v35; // rax
  _WORD *v36; // r12
  __int64 v37; // r15
  void *v38; // rax
  unsigned __int64 v39; // r12
  size_t v40; // rbx
  unsigned __int8 *v41; // rax
  __int128 v42; // xmm1
  __int64 v43; // r8
  __int128 v44; // xmm0
  __int64 v45; // rbx
  __int64 v46; // rdx
  __int64 *v47; // rax
  void *v48; // rcx
  __int64 v50; // [rsp+50h] [rbp-A1h] BYREF
  struct _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-99h] BYREF
  unsigned __int64 v52; // [rsp+60h] [rbp-91h]
  PSECURITY_DESCRIPTOR NewDescriptor; // [rsp+68h] [rbp-89h] BYREF
  void *Block; // [rsp+70h] [rbp-81h]
  PSECURITY_DESCRIPTOR CreatorDescriptor; // [rsp+78h] [rbp-79h] BYREF
  __int128 v56; // [rsp+80h] [rbp-71h] BYREF
  __int128 v57; // [rsp+90h] [rbp-61h]
  __int128 v58; // [rsp+A0h] [rbp-51h]
  __int128 v59; // [rsp+B0h] [rbp-41h]
  __int64 v60; // [rsp+C0h] [rbp-31h]
  int v61; // [rsp+C8h] [rbp-29h]
  __int64 v62; // [rsp+D0h] [rbp-21h] BYREF
  __int128 v63; // [rsp+D8h] [rbp-19h] BYREF
  __int128 v64; // [rsp+E8h] [rbp-9h] BYREF
  unsigned __int64 v65; // [rsp+140h] [rbp+4Fh] BYREF
  void *Src; // [rsp+150h] [rbp+5Fh]

  Src = a3;
  v7 = a6;
  v50 = 0;
  v62 = 0;
  LODWORD(v65) = 0;
  *a6 = 0;
  v10 = 0;
  v11 = 0;
  Block = nullptr;
  v52 = 0;
  v64 = 0;
  SystemTimeAsFileTime = 0;
  v63 = 0;
  CreatorDescriptor = nullptr;
  NewDescriptor = nullptr;
  if ( *(_WORD *)(a1 + 28) != 29806 || *(_DWORD *)(v10 = *(_QWORD *)(a1 + 16)) != -1092567328 )
  {
    LastError = 6;
    goto LABEL_102;
  }
  if ( a2 == nullptr )
    goto LABEL_6;
  if ( *a2 == 0 )
    goto LABEL_6;
  v12 = a4 & 2;
  if ( a4 != v12 )
    goto LABEL_6;
  EnterCriticalSection((LPCRITICAL_SECTION)(v10 + 136));
  v11 = 1;
  LastError = ORInitUnicodeStringEx((__int64)&v63, (__int64)a2);
  if ( LastError != 0 )
    goto LABEL_102;
  v14 = v63;
  if ( (_WORD)v63 != 0 )
  {
    do
    {
      if ( *(_WORD *)(*((_QWORD *)&v63 + 1) + 2 * ((unsigned __int64)v14 >> 1) - 2) != 92 )
        break;
      v14 -= 2;
    }
    while ( v14 != 0 );
    LOWORD(v63) = v14;
  }
  if ( *(_WORD *)(a1 + 30) != 0 )
  {
    LastError = 1018;
    goto LABEL_102;
  }
  if ( v14 == 0 )
    goto LABEL_6;
  LastError = ORParseSubKey(&v63, a1, &v65, &v50);
  if ( LastError != 0 )
    goto LABEL_102;
  v15 = v50;
  if ( (_DWORD)v65 == 2 )
  {
    if ( (v12 == 0 || (*(_BYTE *)(*(_QWORD *)(v50 + 40) + 2LL) & 0x10) != 0) && v50 != *(_QWORD *)(v10 + 56) )
    {
      v16 = *(_DWORD *)(v50 + 24);
      if ( v16 == -1 )
      {
        LastError = 1450;
        goto LABEL_102;
      }
      *(_DWORD *)(v50 + 24) = v16 + 1;
      if ( a7 != nullptr )
        *a7 = 2;
      *v7 = v15;
LABEL_25:
      LastError = 0;
      goto LABEL_102;
    }
    goto LABEL_6;
  }
  v17 = *(_QWORD *)(v50 + 40);
  v18 = 16;
  if ( (*(_BYTE *)(v17 + 2) & 0x10) != 0 || (*(_BYTE *)(v17 + 13) & 3) == 1 )
  {
    LastError = 5;
    goto LABEL_102;
  }
  if ( *(_WORD *)(v50 + 32) == 510 )
    goto LABEL_6;
  v19 = a2;
  do
    v20 = *++v19;
  while ( *v19 != 0 );
  while ( v19 > a2 )
  {
    v20 = *--v19;
    if ( *v19 != 92 )
      goto LABEL_36;
  }
  if ( v20 != 92 )
  {
LABEL_36:
    v21 = 0;
    do
    {
      if ( v19 == a2 )
        break;
      --v19;
      v21 += 2LL;
    }
    while ( *v19 != 92 );
    v52 = v21;
  }
  v22 = v19 + 1;
  if ( *v19 != 92 )
    v22 = v19;
  v23 = v52 + 2;
  if ( v22 != a2 )
    v23 = v52;
  if ( v23 > 0x200 )
  {
LABEL_6:
    LastError = 87;
    goto LABEL_102;
  }
  memset_0(&v56, 0, 0x50u);
  LOWORD(v56) = 27502;
  if ( v12 == 0 )
    v18 = 0;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v24 = *(_QWORD *)(v10 + 16);
  LOWORD(v25) = 0;
  DWORD1(v59) &= 0xFFFF0000;
  *(struct _FILETIME *)((char *)&v56 + 4) = SystemTimeAsFileTime;
  LODWORD(v57) = -1;
  HIDWORD(v57) = -1;
  LODWORD(v58) = -1;
  HIDWORD(v58) = -1;
  LODWORD(v59) = -1;
  v26 = v23;
  v27 = *(_DWORD *)(v24 + 24) + (*(_DWORD *)(v24 + 20) << 12);
  v28 = (unsigned __int64)(unsigned __int16)v23 >> 1;
  BYTE12(v56) = 0;
  *(_QWORD *)((char *)&v57 + 4) = 0;
  *(_QWORD *)((char *)&v58 + 4) = 0xFFFFFFFF00000000uLL;
  HIWORD(v61) = 0;
  *((_QWORD *)&v59 + 1) = 0;
  LODWORD(v60) = 0;
  v52 = v24;
  *((_QWORD *)&v64 + 1) = v22;
  LOWORD(v64) = v23;
  WORD1(v64) = v23;
  if ( v27 != 4097 )
  {
    v29 = 0;
    if ( v28 != 0 )
    {
      while ( LOBYTE(v22[v29]) == v22[v29] )
      {
        if ( ++v29 == v28 )
          goto LABEL_51;
      }
    }
    else
    {
LABEL_51:
      v26 = (unsigned __int16)v23 >> 1;
    }
  }
  LOWORD(v61) = v26;
  v65 = v26;
  if ( v26 >= v23 )
    v30 = v18 & 0xFFDF;
  else
    v30 = v18 | 0x20;
  v31 = v50;
  WORD1(v56) = v30;
  v32 = ORAllocNode(v10, v50);
  if ( v32 == nullptr )
  {
    LastError = 8;
    goto LABEL_102;
  }
  v33 = pSecurityDescriptor;
  if ( pSecurityDescriptor == nullptr )
    goto LABEL_61;
  if ( IsValidSecurityDescriptor(pSecurityDescriptor) )
  {
    LastError = ORMakeSDRelative(v33, &CreatorDescriptor);
    if ( LastError != 0 )
      goto LABEL_97;
LABEL_61:
    LastError = 0;
    AutoInheritFlags = 4216;
    if ( (CreatorDescriptor == nullptr || (*((_BYTE *)CreatorDescriptor + 2) & 4) == 0)
      && (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 96) + 16LL) + 22LL) & 0x400) != 0 )
    {
      AutoInheritFlags = 4217;
    }
    if ( (CreatorDescriptor == nullptr || (*((_BYTE *)CreatorDescriptor + 2) & 0x10) == 0)
      && (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 96) + 16LL) + 22LL) & 0x800) != 0 )
    {
      AutoInheritFlags |= 2u;
    }
    if ( !CreatePrivateObjectSecurityWithMultipleInheritance(
            (PSECURITY_DESCRIPTOR)(*(_QWORD *)(*(_QWORD *)(v31 + 96) + 16LL) + 20LL),
            CreatorDescriptor,
            &NewDescriptor,
            nullptr,
            0,
            true,
            AutoInheritFlags,
            nullptr,
            &CmKeyMapping) )
      LastError = GetLastError();
    if ( LastError != 0 )
      goto LABEL_97;
    LastError = ORProcessSecurityDescriptor(v10, NewDescriptor, &v62);
    if ( LastError != 0 )
      goto LABEL_97;
    v35 = v62;
    v36 = Src;
    *((_QWORD *)v32 + 12) = v62;
    ++*(_DWORD *)(*(_QWORD *)(v35 + 16) + 12LL);
    if ( v36 != nullptr )
    {
      v37 = -1;
      do
        ++v37;
      while ( v36[v37] != 0 );
      v25 = 2 * v37;
      if ( v25 > 0xFFFF )
        goto LABEL_96;
      HIWORD(v61) = v25;
      if ( (_WORD)v25 != 0 )
      {
        v38 = o__aligned_malloc_0((unsigned __int16)v25, 0x10u);
        *((_QWORD *)v32 + 15) = v38;
        if ( v38 == nullptr )
        {
LABEL_82:
          LastError = 8;
          goto LABEL_97;
        }
        memcpy_0(v38, v36, (unsigned __int16)v25);
      }
    }
    v39 = v65;
    v40 = v65 + 76;
    if ( v65 < 0xFFFFFFFFFFFFFFB4uLL )
    {
      v41 = (unsigned __int8 *)o__aligned_malloc_0(v65 + 76, 0x10u);
      Block = v41;
      if ( v41 == nullptr )
        goto LABEL_82;
      v42 = v58;
      v43 = v52;
      *(_OWORD *)v41 = v56;
      *((_OWORD *)v41 + 1) = v57;
      v44 = v59;
      *((_OWORD *)v41 + 2) = v42;
      *(_QWORD *)&v42 = v60;
      *((_OWORD *)v41 + 3) = v44;
      *((_QWORD *)v41 + 8) = v42;
      *((_DWORD *)v41 + 18) = v61;
      ORCompressCopyName(v41 + 76, v40, v43, (unsigned __int16 *)&v64);
      v45 = v50;
      *((_QWORD *)v32 + 5) = Block;
      if ( *(_WORD *)(v45 + 28) != 29806 || v32[14] != 29806 )
      {
        LastError = 87;
        goto LABEL_97;
      }
      ORInsertTreeNodeIntoSubkeyList(v45, v32);
      v46 = *(_QWORD *)(v45 + 40);
      ++*(_DWORD *)(v46 + 20);
      *(struct _FILETIME *)(v46 + 4) = SystemTimeAsFileTime;
      if ( (unsigned int)(unsigned __int16)v25 > *(_DWORD *)(v46 + 56) )
        *(_DWORD *)(v46 + 56) = (unsigned __int16)v25;
      if ( (BYTE2(v56) & 0x20) != 0 )
      {
        if ( 2 * v39 > *(unsigned __int16 *)(v46 + 52) )
        {
          v26 *= 2;
LABEL_91:
          *(_WORD *)(v46 + 52) = v26;
        }
      }
      else if ( v26 > *(_WORD *)(v46 + 52) )
      {
        goto LABEL_91;
      }
      ++*(_QWORD *)(v45 + 168);
      if ( a7 != nullptr )
        *a7 = 1;
      v47 = a6;
      *(_DWORD *)(v10 + 180) = 1;
      *((_DWORD *)v32 + 6) = 1;
      *v47 = (__int64)v32;
      goto LABEL_25;
    }
LABEL_96:
    LastError = 534;
    goto LABEL_97;
  }
  LastError = 1338;
LABEL_97:
  v48 = *((void **)v32 + 15);
  if ( v48 != nullptr )
    aligned_free(v48);
  aligned_free(v32);
  if ( Block != nullptr )
    aligned_free(Block);
LABEL_102:
  if ( CreatorDescriptor != pSecurityDescriptor && CreatorDescriptor != nullptr )
    aligned_free(CreatorDescriptor);
  if ( NewDescriptor != nullptr )
    DestroyPrivateObjectSecurity(&NewDescriptor);
  if ( v11 != 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 136));
  return LastError;
}

// ==================== 0x18003c1d0: ORDeleteKey ====================
__int64 __fastcall ORDeleteKey(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 *v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 **v14; // rcx
  _OWORD v16[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 *v17; // [rsp+50h] [rbp+8h] BYREF

  v17 = nullptr;
  v16[0] = 0;
  if ( *(_WORD *)(a1 + 28) != 29806 )
    return 6;
  v4 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)v4 != -1092567328 )
    return 6;
  EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 136));
  if ( *(_WORD *)(a1 + 30) != 0 )
    goto LABEL_23;
  if ( a2 != 0 )
  {
    v5 = ORInitUnicodeStringEx((__int64)v16, a2);
    if ( v5 != 0 )
      goto LABEL_24;
  }
  v5 = ORParseSubKey(v16, a1, 0, &v17);
  if ( v5 != 0 )
    goto LABEL_24;
  v6 = v17;
  if ( *(__int64 **)(v4 + 56) != v17 )
  {
    v7 = v17[10];
    if ( (v17[11] & 1) != 0 )
    {
      if ( v7 == 0 )
      {
LABEL_14:
        *((_WORD *)v17 + 15) = 1;
        ++v6[21];
        v8 = v6[9];
        --*(_DWORD *)(*(_QWORD *)(v8 + 40) + 20LL);
        v9 = *(_QWORD *)(v8 + 40);
        if ( *(_DWORD *)(v9 + 20) == 0 )
          *(_DWORD *)(v9 + 28) = -1;
        RtlRbRemoveNode(v8 + 80, v6 + 6);
        ++*(_QWORD *)(v8 + 168);
        --*(_DWORD *)(*(_QWORD *)(v6[12] + 16) + 12LL);
        v10 = v6[12];
        if ( *(_DWORD *)(*(_QWORD *)(v10 + 16) + 12LL) == 0 )
        {
          v11 = *(_QWORD *)v10;
          v17 = (__int64 *)v6[12];
          if ( *(_QWORD *)(v11 + 8) != v10 || *(v12 = *(_QWORD **)(v10 + 8)) != v10 )
LABEL_21:
            __fastfail(3u);
          *v12 = v11;
          *(_QWORD *)(v11 + 8) = v12;
          ORFreeOrNop(*(_QWORD *)(a1 + 16), (void **)(v10 + 16));
          ORFreeOrNop(*(_QWORD *)(a1 + 16), (void **)&v17);
        }
        v13 = v6[2] + 96;
        v14 = *(__int64 ***)(v6[2] + 104);
        if ( *v14 != (__int64 *)v13 )
          goto LABEL_21;
        *v6 = v13;
        v6[1] = (__int64)v14;
        *v14 = v6;
        *(_QWORD *)(v13 + 8) = v6;
        *(_DWORD *)(v4 + 180) = 1;
LABEL_23:
        v5 = 0;
        goto LABEL_24;
      }
      v7 ^= (unsigned __int64)(v17 + 10);
    }
    if ( v7 != 0 )
    {
      v5 = 1020;
      goto LABEL_24;
    }
    goto LABEL_14;
  }
  v5 = 87;
LABEL_24:
  LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 136));
  return v5;
}

// ==================== 0x18003c3a8: ORDereferenceTreeNode ====================
void __fastcall ORDereferenceTreeNode(__int64 *a1)
{
  bool v1; // zf
  __int64 v2; // r8
  __int64 v3; // rdx
  _QWORD *v4; // rax

  v1 = (*((_DWORD *)a1 + 6))-- == 1;
  v2 = a1[2];
  if ( v1 && *((_WORD *)a1 + 15) != 0 )
  {
    v3 = *a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (__int64 *)*(v4 = (_QWORD *)a1[1]) != a1 )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    *((_WORD *)a1 + 14) = 0;
    ORFreeNode(v2, a1);
  }
}

// ==================== 0x18003c3fc: OREnumKey ====================
__int64 __fastcall OREnumKey(__int64 a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 SubkeyForTreeNode; // rax
  bool i; // zf

  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v11 = *(_QWORD *)(a1 + 16)) == -1092567328 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(v11 + 136));
    if ( *(_WORD *)(a1 + 30) != 0 )
    {
      v12 = 1018;
    }
    else
    {
      SubkeyForTreeNode = ORGetFirstSubkeyForTreeNode(a1);
      for ( i = a2 == 0; !i; i = a2-- == 1 )
      {
        if ( SubkeyForTreeNode == 0 )
          goto LABEL_10;
        SubkeyForTreeNode = ORGetNextSiblingSubkey();
      }
      if ( SubkeyForTreeNode == 0 )
      {
LABEL_10:
        v12 = 259;
        goto LABEL_12;
      }
      v12 = ORPopulateEnumKeyParams(SubkeyForTreeNode, a3, a4, a5, a6, a7);
    }
LABEL_12:
    LeaveCriticalSection((LPCRITICAL_SECTION)(v11 + 136));
  }
  else
  {
    return 6;
  }
  return v12;
}

// ==================== 0x18003c4f4: ORFreeNode ====================
void __fastcall ORFreeNode(__int64 a1, __int64 a2)
{
  void **v4; // rbx
  void **v5; // rax
  void **v6; // rbp
  void ***v7; // rcx
  void **v8; // rdx
  void *v9; // rcx
  void **v10; // [rsp+48h] [rbp+10h] BYREF

  ORFreeOrNop(a1, (void **)(a2 + 120));
  v4 = *(void ***)(a2 + 128);
  while ( v4 != (void **)(a2 + 128) )
  {
    v5 = (void **)*v4;
    v6 = v4;
    if ( *((void ***)*v4 + 1) != v4 || *(v7 = (void ***)v4[1]) != v4 )
      __fastfail(3u);
    *v7 = v5;
    v8 = v4;
    v5[1] = v7;
    v4 = v5;
    v10 = v6;
    ORFreeDataAttachedToValue(a1, v8);
    ORFreeOrNop(a1, v6 + 3);
    ORFreeOrNop(a1, (void **)&v10);
  }
  ORFreeOrNop(a1, (void **)(a2 + 40));
  v9 = *(void **)(a2 + 152);
  if ( v9 != nullptr )
    aligned_free(v9);
  aligned_free((void *)a2);
}

// ==================== 0x18003c5b4: OROpenKey ====================
__int64 __fastcall OROpenKey(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdi
  unsigned int v6; // ebx
  unsigned __int16 v7; // cx
  __int64 v8; // rcx
  int v9; // eax
  _QWORD v11[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  *(_OWORD *)v11 = 0;
  v12 = 0;
  *a3 = 0;
  if ( *(_WORD *)(a1 + 28) != 29806 )
    return 6;
  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)v5 != -1092567328 )
    return 6;
  if ( a2 != 0 )
  {
    v6 = ORInitUnicodeStringEx((__int64)v11, a2);
    if ( v6 != 0 )
      return v6;
    v7 = v11[0];
    if ( LOWORD(v11[0]) != 0 )
    {
      do
      {
        if ( *(_WORD *)(v11[1] + 2 * ((unsigned __int64)v7 >> 1) - 2) != 92 )
          break;
        v7 -= 2;
      }
      while ( v7 != 0 );
      LOWORD(v11[0]) = v7;
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 136));
  if ( *(_WORD *)(a1 + 30) != 0 )
  {
    v6 = 1018;
  }
  else
  {
    v6 = ORParseSubKey(v11, a1, 0, &v12);
    if ( v6 == 0 )
    {
      v8 = v12;
      if ( v12 == *(_QWORD *)(v5 + 56) )
      {
        v6 = 87;
      }
      else
      {
        v9 = *(_DWORD *)(v12 + 24);
        if ( v9 == -1 )
        {
          v6 = 1450;
        }
        else
        {
          v6 = 0;
          *(_DWORD *)(v12 + 24) = v9 + 1;
          *a3 = v8;
        }
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(v5 + 136));
  return v6;
}

// ==================== 0x18003c6dc: ORParseSubKey ====================
__int64 __fastcall ORParseSubKey(__int16 *a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  __int64 *v4; // r15
  _DWORD *v5; // r14
  __int64 v6; // r8
  unsigned int v7; // edi
  __int16 v8; // bp
  unsigned __int8 *v9; // r10
  __int64 v10; // r13
  unsigned __int16 v11; // dx
  __int64 v12; // rcx
  unsigned __int16 v13; // si
  unsigned __int64 v14; // rax
  unsigned __int16 v15; // si
  signed __int64 v16; // rbx
  int v17; // r12d
  int v18; // eax
  signed __int64 v19; // rax
  signed __int64 v20; // rax
  __int64 v21; // rbx
  unsigned __int8 *v23; // [rsp+80h] [rbp+8h]
  __int64 v24; // [rsp+88h] [rbp+10h]

  v24 = a2;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = 2;
  *a4 = 0;
  if ( a1 != nullptr && (v8 = *a1, *a1 != 0) )
  {
    v9 = *((unsigned __int8 **)a1 + 1);
    v10 = 1;
    v11 = 0;
    do
    {
      v12 = *(_WORD *)&v9[2 * ((unsigned __int64)v11 >> 1)] == 92;
      v11 += 2;
      v10 += v12;
    }
    while ( v11 != v8 );
    v13 = 0;
    while ( 1 )
    {
      v8 -= v13;
      v14 = (unsigned __int64)v13 >> 1;
      v15 = 0;
      v9 += 2 * v14;
      v23 = v9;
      if ( v8 != 0 )
      {
        do
        {
          if ( *(_WORD *)&v9[2 * ((unsigned __int64)v15 >> 1)] == 92 )
            break;
          v15 += 2;
        }
        while ( v15 != v8 );
      }
      v16 = *(_QWORD *)(v6 + 80);
      if ( (*(_BYTE *)(v6 + 88) & 1) != 0 )
      {
        if ( v16 != 0 )
          v16 ^= v6 + 80;
        else
          v16 = 0;
      }
      v17 = *(_BYTE *)(v6 + 88) & 1;
      if ( v16 != 0 )
      {
        do
        {
          v18 = ORCompareStrings(
                  0,
                  v9,
                  v15,
                  (*(_WORD *)(*(_QWORD *)(v16 - 8) + 2LL) & 0x20) != 0,
                  (unsigned __int8 *)(*(_QWORD *)(v16 - 8) + 76LL),
                  *(unsigned __int16 *)(*(_QWORD *)(v16 - 8) + 72LL));
          if ( v18 >= 0 )
          {
            if ( v18 <= 0 )
              break;
            v19 = *(_QWORD *)(v16 + 8);
          }
          else
          {
            v19 = *(_QWORD *)v16;
          }
          if ( v17 != 0 && v19 != 0 )
            v16 ^= v19;
          else
            v16 = v19;
          v9 = v23;
        }
        while ( v16 != 0 );
        v5 = a3;
        v4 = a4;
        v6 = v24;
        v9 = v23;
      }
      v20 = v16 - 48;
      v21 = -v16;
      if ( (v20 & -(__int64)(v21 != 0)) == 0 )
        break;
      if ( v15 == v8 )
      {
        if ( v5 != nullptr )
          *v5 = 2;
        *v4 = v20 & -(__int64)(v21 != 0);
        return 0;
      }
      --v10;
      v24 = v20 & -(__int64)(v21 != 0);
      v13 = v15 + 2;
      v6 = v24;
    }
    if ( v5 != nullptr && v10 == 1 )
    {
      *v5 = 1;
      *v4 = v6;
      return 0;
    }
  }
  else
  {
    if ( v5 != nullptr )
      *v5 = 2;
    *a4 = a2;
    return 0;
  }
  return v7;
}

// ==================== 0x18003c8a8: ORPopulateEnumKeyParams ====================
__int64 __fastcall ORPopulateEnumKeyParams(
        __int64 a1,
        _WORD *a2,
        unsigned int *a3,
        _WORD *a4,
        unsigned int *a5,
        _DWORD *a6)
{
  __int64 v6; // rbx
  __int64 result; // rax

  v6 = *(_QWORD *)(a1 + 40);
  result = ORCopyOutStringLikeAdvapi(
             (*(_WORD *)(v6 + 2) & 0x20) != 0,
             (unsigned __int8 *)(v6 + 76),
             *(unsigned __int16 *)(v6 + 72),
             a2,
             a3);
  if ( (_DWORD)result == 0 )
  {
    if ( a4 != nullptr )
    {
      result = ORCopyOutStringLikeAdvapi(0, *(unsigned __int8 **)(a1 + 120), *(unsigned __int16 *)(v6 + 74), a4, a5);
      if ( (_DWORD)result != 0 )
        return result;
    }
    else if ( a5 != nullptr )
    {
      *a5 = 0;
    }
    if ( a6 != nullptr )
    {
      *a6 = *(_DWORD *)(v6 + 4);
      a6[1] = *(_DWORD *)(v6 + 8);
    }
    return 0;
  }
  return result;
}

// ==================== 0x18003c948: ORQueryInfoKey ====================
__int64 __fastcall ORQueryInfoKey(
        __int64 a1,
        _WORD *a2,
        unsigned int *a3,
        _DWORD *a4,
        int *a5,
        _DWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _DWORD *a9,
        _DWORD *a10,
        __int64 a11)
{
  __int64 v14; // rcx
  _DWORD *v15; // rsi
  unsigned int v16; // esi
  bool v17; // zf
  __int64 *v18; // rbx
  __int64 *v19; // r8
  __int64 v20; // rax
  __int64 v22; // [rsp+70h] [rbp+8h]

  if ( *(_WORD *)(a1 + 28) != 29806 )
    return 6;
  v14 = *(_QWORD *)(a1 + 16);
  v22 = v14;
  if ( *(_DWORD *)v14 != -1092567328 )
    return 6;
  if ( a4 != nullptr )
    *a4 = 0;
  if ( a5 != nullptr )
    *a5 = 0;
  if ( a6 != nullptr )
    *a6 = 0;
  v15 = a7;
  if ( a7 != nullptr )
    *a7 = 0;
  if ( a8 != nullptr )
    *a8 = 0;
  if ( a9 != nullptr )
    *a9 = 0;
  if ( a10 != nullptr )
    *a10 = 0;
  if ( a2 == nullptr && a3 != nullptr )
    *a3 = 0;
  if ( a11 != 0 )
    *(_QWORD *)a11 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(v14 + 136));
  if ( *(_WORD *)(a1 + 30) == 0 )
  {
    v17 = a2 == nullptr;
    v18 = (__int64 *)(a1 + 40);
    if ( !v17 )
    {
      v16 = ORCopyOutStringLikeAdvapi(0, *(unsigned __int8 **)(a1 + 120), *(unsigned __int16 *)(*v18 + 74), a2, a3);
      if ( v16 != 0 )
        goto LABEL_44;
      v15 = a7;
    }
    if ( a4 != nullptr )
      *a4 = *(_DWORD *)(*v18 + 20);
    v19 = (__int64 *)(a1 + 40);
    if ( a5 != nullptr )
    {
      v19 = (__int64 *)(a1 + 40);
      *a5 = (*(_DWORD *)(*v18 + 52) >> 1) & 0x7FFF;
    }
    if ( a6 != nullptr )
    {
      v20 = *v18;
      v18 = v19;
      *a6 = *(_DWORD *)(v20 + 56) >> 1;
    }
    if ( v15 != nullptr )
      *v15 = *(_DWORD *)(*v18 + 36);
    if ( a8 != nullptr )
      *a8 = *(_DWORD *)(*v18 + 60) >> 1;
    if ( a9 != nullptr )
      *a9 = *(_DWORD *)(*v18 + 64);
    if ( a10 != nullptr )
      *a10 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 16LL) + 16LL);
    if ( a11 != 0 )
    {
      *(_DWORD *)a11 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4LL);
      *(_DWORD *)(a11 + 4) = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
    }
    v16 = 0;
    goto LABEL_44;
  }
  v16 = 1018;
LABEL_44:
  LeaveCriticalSection((LPCRITICAL_SECTION)(v22 + 136));
  return v16;
}

// ==================== 0x18003cb6c: ORQueryInfoKeyEx ====================
__int64 __fastcall ORQueryInfoKeyEx(__int64 a1, unsigned int a2, int *a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int v9; // ebp
  __int64 v10; // rax
  int v11; // ecx
  struct _RTL_CRITICAL_SECTION *v12; // r12
  __int64 v13; // rdx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  bool v16; // cf
  unsigned __int64 v17; // r8
  __int64 v18; // r9
  _WORD *v19; // rdi
  __int16 v20; // ax
  int v21; // ecx
  char v22; // al
  int v23; // eax

  v4 = 0;
  v9 = 0;
  if ( *(_WORD *)(a1 + 28) != 29806 )
    return 6;
  v10 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)v10 != -1092567328 )
    return 6;
  if ( a2 <= 9 )
  {
    v11 = 545;
    if ( _bittest(&v11, (unsigned __int8)a2) )
    {
      v12 = (struct _RTL_CRITICAL_SECTION *)(v10 + 136);
      EnterCriticalSection((LPCRITICAL_SECTION)(v10 + 136));
      if ( *(_WORD *)(a1 + 30) != 0 )
      {
        v4 = 1018;
LABEL_47:
        LeaveCriticalSection(v12);
        return v4;
      }
      v13 = *(_QWORD *)(a1 + 40);
      if ( a2 != 0 )
      {
        if ( a2 == 9 )
        {
          v14 = 4;
        }
        else
        {
          v14 = 0;
          if ( a2 == 5 )
            v14 = 12;
        }
      }
      else
      {
        v9 = 2 * *(unsigned __int16 *)(v13 + 72);
        if ( (*(_BYTE *)(v13 + 2) & 0x20) == 0 )
          v9 = *(unsigned __int16 *)(v13 + 72);
        v14 = v9 + 16;
      }
      v15 = *a4;
      *a4 = v14;
      switch ( a2 )
      {
        case 0u:
          v16 = v15 < 0x18;
          break;
        case 5u:
          v16 = v15 < 0xC;
          break;
        case 9u:
          v16 = v15 < 4;
          break;
        default:
          goto LABEL_23;
      }
      if ( v16 )
      {
        v4 = 122;
        goto LABEL_47;
      }
LABEL_23:
      if ( v15 >= v14 )
      {
        if ( a2 != 0 )
        {
          if ( a2 == 9 )
          {
            v21 = 1;
            *a3 = 0;
            v22 = *(_BYTE *)(v13 + 13) & 3;
            if ( v22 == 1 )
            {
              *a3 = 1;
            }
            else if ( v22 == 2 )
            {
              *a3 = 2;
              v21 = 2;
            }
            else
            {
              v21 = 0;
              if ( v22 == 3 )
              {
                *a3 = 4;
                v21 = 4;
              }
            }
            if ( *(char *)(v13 + 13) < 0 )
              *a3 = v21 | 8;
          }
          else if ( a2 == 5 )
          {
            *a3 = *(_WORD *)(v13 + 54) & 0xF;
            v23 = (*(_DWORD *)(v13 + 52) >> 20) & 0xF;
            a3[1] = 0;
            a3[2] = v23;
            if ( (*(_BYTE *)(v13 + 2) & 0x10) != 0 )
              a3[1] = 2;
          }
        }
        else
        {
          *(_QWORD *)a3 = *(_QWORD *)(v13 + 4);
          a3[2] = 0;
          a3[3] = v9;
          if ( (*(_BYTE *)(v13 + 2) & 0x20) != 0 )
          {
            if ( v9 >> 1 >= *(unsigned __int16 *)(v13 + 72) )
              v17 = *(unsigned __int16 *)(v13 + 72);
            else
              v17 = (unsigned __int64)v9 >> 1;
            v18 = 0;
            if ( v17 != 0 )
            {
              v19 = a3 + 4;
              do
              {
                v20 = *(unsigned __int8 *)(v13 + v18++ + 76);
                *v19++ = v20;
              }
              while ( v18 != v17 );
            }
          }
          else
          {
            memcpy_0(a3 + 4, (const void *)(v13 + 76), v9);
          }
        }
      }
      else
      {
        v4 = 234;
      }
      goto LABEL_47;
    }
  }
  return 87;
}

// ==================== 0x18003cd88: ORDeleteValue ====================
__int64 __fastcall ORDeleteValue(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  unsigned int v5; // edi
  void **v6; // rdi
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  void **v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = nullptr;
  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v4 = *(_QWORD *)(a1 + 16)) == -1092567328 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(v4 + 136));
    if ( *(_WORD *)(a1 + 30) != 0 )
    {
      v5 = 1018;
    }
    else
    {
      v5 = ORFindValue(a2, a1, &v12);
      if ( v5 == 0 )
      {
        v6 = v12;
        v7 = *v12;
        if ( *((void ***)*v12 + 1) != v12 || (void **)*(v8 = v12[1]) != v12 )
          __fastfail(3u);
        *v8 = v7;
        v7[1] = v8;
        v12 = v6;
        ORFreeDataAttachedToValue(v4, v6);
        ORFreeOrNop(v4, v6 + 3);
        ORFreeOrNop(v4, (void **)&v12);
        v9 = *(_QWORD *)(a1 + 40);
        if ( (*(_DWORD *)(v9 + 36))-- == 1 )
          *(_DWORD *)(v9 + 40) = -1;
        ++*(_QWORD *)(a1 + 168);
        v5 = 0;
        *(_DWORD *)(v4 + 180) = 1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(v4 + 136));
  }
  else
  {
    return 6;
  }
  return v5;
}

// ==================== 0x18003ceac: ORFindValue ====================
__int64 __fastcall ORFindValue(unsigned __int8 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rdi
  _QWORD *v6; // r14
  unsigned int v7; // esi
  _QWORD *i; // rbx

  if ( a1 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( *(_WORD *)&a1[2 * v5] != 0 );
  }
  else
  {
    v5 = 0;
  }
  *a3 = 0;
  if ( a2 != 0 && *(_WORD *)(a2 + 28) == 29806 )
  {
    v6 = (_QWORD *)(a2 + 128);
    v7 = 2;
    for ( i = *(_QWORD **)(a2 + 128); i != v6; i = (_QWORD *)*i )
    {
      if ( (unsigned int)ORCompareStrings(
                           0,
                           a1,
                           2 * v5,
                           *(_WORD *)(i[3] + 16LL) & 1,
                           (unsigned __int8 *)(i[3] + 20LL),
                           *(unsigned __int16 *)(i[3] + 2LL)) == 0 )
      {
        *a3 = i;
        return 0;
      }
    }
  }
  else
  {
    return 87;
  }
  return v7;
}

// ==================== 0x18003cf7c: ORFreeDataAttachedToValue ====================
void __fastcall ORFreeDataAttachedToValue(__int64 a1, __int64 a2)
{
  void **v2; // rdi
  __int64 v5; // rbp
  void **v6; // r14
  __int64 v7; // rax
  void **v8; // rbx
  void **v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(void ***)(a2 + 32);
  v9 = v2;
  if ( v2 != nullptr )
  {
    v5 = *((unsigned __int16 *)*v2 + 1);
    if ( *((_WORD *)*v2 + 1) != 0 )
    {
      v6 = v2 + 1;
      do
      {
        ORFreeOrNop(a1, v6++);
        --v5;
      }
      while ( v5 != 0 );
    }
    ORFreeOrNop(a1, v2);
    ORFreeOrNop(a1, (void **)&v9);
  }
  v7 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 32) = 0;
  v8 = (void **)(a2 + 40);
  if ( *(_DWORD *)(v7 + 4) < 0x80000000 )
    ORFreeOrNop(a1, v8);
  *v8 = nullptr;
}

// ==================== 0x18003d020: ORGetValue ====================
__int64 __fastcall ORGetValue(__int64 a1, __int64 a2, unsigned __int8 *a3, _DWORD *a4, __int64 a5, unsigned int *a6)
{
  __int64 v10; // rbp
  __int64 v11; // r14
  unsigned int *v12; // rdi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r15
  unsigned int v16; // eax
  unsigned int v17; // esi
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v21; // [rsp+20h] [rbp-48h] BYREF
  __int128 v22; // [rsp+28h] [rbp-40h] BYREF
  __int64 v23; // [rsp+70h] [rbp+8h] BYREF

  v23 = 0;
  v21 = 0;
  v22 = 0;
  if ( *(_WORD *)(a1 + 28) != 29806 )
    return 6;
  v10 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)v10 != -1092567328 )
    return 6;
  v11 = a5;
  v12 = a6;
  if ( a5 == 0 || a6 != nullptr )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)(v10 + 136));
    if ( *(_WORD *)(a1 + 30) != 0 )
    {
      v13 = 1018;
LABEL_34:
      LeaveCriticalSection((LPCRITICAL_SECTION)(v10 + 136));
      return v13;
    }
    if ( a2 != 0 )
    {
      v13 = ORInitUnicodeStringEx((__int64)&v22, a2);
      if ( v13 != 0 )
        goto LABEL_34;
    }
    v13 = ORParseSubKey((__int16 *)&v22, a1, nullptr, &v23);
    if ( v13 != 0 )
      goto LABEL_34;
    v13 = ORFindValue(a3, v23, &v21);
    if ( v13 != 0 )
      goto LABEL_34;
    v14 = v21;
    v15 = *(_QWORD *)(v21 + 24);
    v16 = *(_DWORD *)(v15 + 4);
    if ( v11 != 0 )
    {
      if ( v16 >= 0x80000000 )
      {
        if ( *v12 < v16 + 0x80000000 )
        {
          *v12 = v16 + 0x80000000;
          goto LABEL_16;
        }
      }
      else if ( *v12 < v16 )
      {
        *v12 = v16;
LABEL_16:
        v13 = 234;
        goto LABEL_34;
      }
    }
    v17 = v16 + 0x80000000;
    if ( v16 < 0x80000000 )
      v17 = *(_DWORD *)(v15 + 4);
    if ( a4 != nullptr )
      *a4 = *(_DWORD *)(v15 + 12);
    if ( v11 != 0
      && (v13 = ORGetValueData(v23, v14, v11)) == 0
      && (v17 & 1) == 0
      && ((unsigned int)((v18 = *(_DWORD *)(v15 + 12)) - 1) <= 1 || v18 == 7)
      && v17 > 2
      && (v19 = v17 >> 1, *(_WORD *)(v11 + 2LL * (unsigned int)(v19 - 1)) != 0)
      && (unsigned __int64)v17 + 2 <= *v12 )
    {
      *(_WORD *)(v11 + 2 * v19) = 0;
    }
    else if ( v12 == nullptr )
    {
      goto LABEL_34;
    }
    *v12 = v17;
    goto LABEL_34;
  }
  return 87;
}

// ==================== 0x18003d20c: ORGetValueData ====================
__int64 __fastcall ORGetValueData(__int64 a1, _QWORD *a2, char *a3)
{
  unsigned int v3; // ebx
  char *v4; // rsi
  unsigned int v5; // ecx
  unsigned int v6; // edi
  const void *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // r14
  size_t v11; // r8

  v3 = 0;
  v4 = a3;
  if ( a1 != 0 && a3 != nullptr && a2 != nullptr && *(_WORD *)(a1 + 28) == 29806 )
  {
    v5 = *(_DWORD *)(a2[3] + 4LL);
    v6 = v5 + 0x80000000;
    if ( (v5 & 0x7FFFFFFF) != 0 && a2[5] != 0 )
    {
      v7 = (const void *)a2[5];
      if ( v5 < 0x80000000 )
        v6 = v5;
      memcpy_0(a3, v7, v6);
    }
    else
    {
      if ( v5 < 0x80000000 )
        v6 = *(_DWORD *)(a2[3] + 4LL);
      if ( v6 != 0 )
      {
        v8 = a2[4];
        v9 = *(unsigned __int16 *)(*(_QWORD *)v8 + 2LL);
        if ( *(_WORD *)(*(_QWORD *)v8 + 2LL) != 0 )
        {
          v10 = v8 + 8;
          do
          {
            v11 = v6;
            if ( v6 > 0x3FD8 )
              v11 = 16344;
            memcpy_0(v4, (const void *)(*(_QWORD *)v10 + 4LL), v11);
            v6 -= 16344;
            v10 += 8;
            v4 += 16344;
            --v9;
          }
          while ( v9 != 0 );
        }
      }
    }
  }
  else
  {
    return 87;
  }
  return v3;
}

// ==================== 0x18003d308: ORSetValueInternal ====================
__int64 __fastcall ORSetValueInternal(__int64 a1, void *a2, int a3, const void *a4, unsigned int a5, int a6)
{
  const void *v6; // r12
  __int64 v9; // r15
  char *v10; // r13
  int v11; // edi
  unsigned int v12; // edi
  unsigned int v13; // ebx
  __int64 v14; // rdx
  unsigned __int64 v15; // r8
  size_t v16; // rbx
  int v17; // eax
  __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  _OWORD *v21; // rsi
  void *v22; // rax
  void *v23; // rax
  _WORD *v24; // r9
  int v25; // eax
  __int16 v26; // dx
  __int16 v27; // ax
  size_t v28; // r8
  __int16 v29; // dx
  void *v30; // rdx
  _DWORD *v31; // rdx
  _QWORD *v32; // rdx
  size_t v33; // rdx
  __int64 v34; // rax
  int v35; // [rsp+20h] [rbp-40h]
  void *v36; // [rsp+30h] [rbp-30h] BYREF
  void *v37; // [rsp+38h] [rbp-28h]
  size_t v38; // [rsp+40h] [rbp-20h]
  unsigned __int64 v39; // [rsp+48h] [rbp-18h]
  __int128 v40; // [rsp+50h] [rbp-10h] BYREF
  size_t Size; // [rsp+A0h] [rbp+40h] BYREF
  void *Src; // [rsp+A8h] [rbp+48h]
  int v43; // [rsp+B0h] [rbp+50h]

  v43 = a3;
  Src = a2;
  v6 = a4;
  v9 = 0;
  Size = 0;
  v10 = nullptr;
  v36 = nullptr;
  v11 = 0;
  v40 = 0;
  if ( *(_WORD *)(a1 + 28) == 29806 )
  {
    v9 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)v9 == -1092567328 )
    {
      v12 = a5;
      if ( a4 == nullptr && a5 != 0 )
      {
        v13 = 87;
LABEL_6:
        v11 = 0;
        goto LABEL_31;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 13LL) & 3) == 1 )
      {
        v13 = 5;
        goto LABEL_6;
      }
      v14 = a5 >> 1;
      if ( (a5 & 1) == 0 && ((unsigned int)(a3 - 1) <= 1 || a3 == 7) && a4 != nullptr && (_DWORD)v14 != 0 )
      {
        v15 = (unsigned __int64)a4 + 2 * (unsigned int)(v14 - 1);
        if ( *(_WORD *)v15 != 0 )
        {
          v16 = 2 * v14;
          if ( ((v15 ^ ((unsigned __int64)a4 + 2 * v14)) & 0xFFFFFFFFFFFFF000uLL) == 0 && *((_WORD *)a4 + v14) == 0 )
          {
            v10 = (char *)o__aligned_malloc_0(a5 + 2LL, 0x10u);
            v17 = 0;
            if ( v10 == nullptr )
            {
              v13 = 8;
LABEL_19:
              v11 = v17;
              goto LABEL_31;
            }
            memcpy_0(v10, v6, v16);
            v6 = v10;
            *(_WORD *)&v10[v16] = 0;
            v12 += 2;
          }
        }
      }
      EnterCriticalSection((LPCRITICAL_SECTION)(v9 + 136));
      a6 = 1;
      if ( *(_WORD *)(a1 + 30) != 0 )
      {
        v13 = 1018;
        v11 = 1;
        goto LABEL_31;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 2LL) & 0x10) != 0
        && (v43 != 6
         || (v12 & 1) != 0
         || v12 > 0xFFFF
         || a2 == nullptr
         || wcsicmp(L"SymbolicLinkValue", (const wchar_t *)a2) != 0) )
      {
        goto LABEL_29;
      }
      v13 = ORFindValue((unsigned __int8 *)a2, a1, &Size);
      if ( v13 != 0 )
      {
        if ( v13 != 2 )
          goto LABEL_30;
        if ( a2 != nullptr )
        {
          v19 = -1;
          do
            ++v19;
          while ( *((_WORD *)a2 + v19) != 0 );
          v20 = 2 * v19;
          if ( v20 > 0xFFFF )
          {
            LOWORD(v40) = -1;
            v13 = 534;
            goto LABEL_30;
          }
          LOWORD(v40) = v20;
        }
        else
        {
          LOWORD(v20) = 0;
          LOWORD(v40) = 0;
        }
        if ( (unsigned __int16)v20 > 0x7FFFu )
        {
LABEL_29:
          v13 = 87;
LABEL_30:
          v11 = a6;
          goto LABEL_31;
        }
        v21 = o__aligned_malloc_0(0x30u, 0x10u);
        if ( v21 == nullptr )
          goto LABEL_47;
        *v21 = 0;
        v21[1] = 0;
        v36 = v21;
        v21[2] = 0;
        WORD1(v40) = v20;
        Size = (unsigned __int16)v20;
        v22 = o__aligned_malloc_0((unsigned __int16)v20, 0x10u);
        v37 = v22;
        *((_QWORD *)&v40 + 1) = v22;
        if ( v22 == nullptr
          || (memcpy_0(v22, Src, Size),
              LODWORD(Size) = (unsigned __int16)ORCompressCopyName(
                                                  (unsigned __int8 *)v37,
                                                  Size,
                                                  *(_QWORD *)(v9 + 16),
                                                  (unsigned __int16 *)&v40),
              v38 = (unsigned int)(Size + 20),
              v23 = o__aligned_malloc_0((unsigned int)v38, 0x10u),
              v39 = (unsigned __int64)v23,
              v23 == nullptr) )
        {
LABEL_47:
          v13 = 8;
          goto LABEL_30;
        }
        memset_0(v23, 0, v38);
        v24 = (_WORD *)v39;
        v25 = v43;
        *((_QWORD *)v21 + 3) = v39;
        v26 = v24[8];
        *((_DWORD *)v24 + 3) = v25;
        v27 = v26 & 0xFFFE;
        *v24 = 27510;
        v28 = (unsigned int)Size;
        v29 = v26 | 1;
        v39 = (unsigned int)Size;
        if ( (unsigned int)Size >= (unsigned __int16)v20 )
          v29 = v27;
        v24[8] = v29;
        v30 = v37;
        v24[1] = v28;
        memcpy_0(v24 + 10, v30, v28);
        v13 = ORUpdateValue(v9, v21, v6, v12, v43);
        if ( v13 != 0 )
          goto LABEL_30;
        v31 = *(_DWORD **)(a1 + 40);
        if ( v31[16] < v12 )
          v31[16] = v12;
        if ( (*(_BYTE *)(*((_QWORD *)v21 + 3) + 16LL) & 1) != 0 )
        {
          if ( (unsigned int)v31[15] < 2 * v39 )
            v31[15] = 2 * Size;
        }
        else if ( v31[15] < (unsigned int)Size )
        {
          v31[15] = Size;
        }
        ++v31[9];
        v32 = *(_QWORD **)(a1 + 136);
        if ( *v32 != a1 + 128 )
          __fastfail(3u);
        *(_QWORD *)v21 = a1 + 128;
        *((_QWORD *)v21 + 1) = v32;
        *v32 = v21;
        *(_QWORD *)(a1 + 136) = v21;
      }
      else
      {
        v33 = Size;
        v35 = v43;
        *(_DWORD *)(*(_QWORD *)(Size + 24) + 12LL) = v43;
        v13 = ORUpdateValue(v9, v33, v6, v12, v35);
        if ( v13 != 0 )
          goto LABEL_30;
        v34 = *(_QWORD *)(a1 + 40);
        if ( *(_DWORD *)(v34 + 64) < v12 )
          *(_DWORD *)(v34 + 64) = v12;
      }
      v17 = 1;
      v36 = nullptr;
      ++*(_QWORD *)(a1 + 168);
      v13 = 0;
      *(_DWORD *)(v9 + 180) = 1;
      goto LABEL_19;
    }
  }
  v13 = 6;
LABEL_31:
  ORFreeOrNop(v9, &v36);
  ORFreeOrNop(v9, (void **)&v40 + 1);
  if ( v10 != nullptr )
    aligned_free(v10);
  if ( v11 != 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v9 + 136));
  return v13;
}

// ==================== 0x18003d754: ORUpdateValue ====================
__int64 __fastcall ORUpdateValue(__int64 a1, _QWORD *a2, char *a3, unsigned int a4, int a5)
{
  _DWORD *v5; // rbp
  void **v6; // rsi
  size_t v8; // r15
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // r12
  void *v13; // rax
  unsigned int v14; // edi
  _WORD *v15; // rax
  unsigned int v16; // eax
  __int64 v17; // rbx
  char *v18; // rax
  _DWORD *v19; // rbx
  void *v20; // rax
  void *v22; // [rsp+28h] [rbp-40h] BYREF
  int v24; // [rsp+78h] [rbp+10h]
  char *Src; // [rsp+80h] [rbp+18h]

  Src = a3;
  v5 = (_DWORD *)a2[3];
  v6 = nullptr;
  v22 = nullptr;
  v8 = a4;
  v10 = a1;
  v11 = 0;
  ORFreeDataAttachedToValue(a1, (__int64)a2);
  if ( (unsigned int)((*(_DWORD *)(*(_QWORD *)(v10 + 16) + 20LL) << 12)
                    + *(_DWORD *)(*(_QWORD *)(v10 + 16) + 24LL)
                    - 4096) < 4
    || (unsigned int)(v8 - 16345) > 0x7FFFC026 )
  {
    if ( (unsigned int)v8 <= 4 )
    {
      v19 = v5 + 2;
      if ( (_DWORD)v8 == 0 )
      {
        *v19 = 0;
        v5[1] = 0x80000000;
        a2[5] = 0;
        return 0;
      }
      memcpy_0(v5 + 2, a3, v8);
      v5[1] = v8 + 0x80000000;
      a2[5] = v19;
      goto LABEL_21;
    }
    v20 = o__aligned_malloc_0(v8, 0x10u);
    a2[5] = v20;
    if ( v20 == nullptr )
      return 8;
    memcpy_0(v20, a3, v8);
    v5[2] = 0;
LABEL_20:
    v5[1] = v8;
LABEL_21:
    v14 = 0;
    v5[3] = a5;
LABEL_22:
    v10 = a1;
    goto LABEL_23;
  }
  v24 = v8;
  v12 = ((int)v8 + 16343) / 0x3FD8u;
  v13 = o__aligned_malloc_0(8 * v12 + 8, 0x10u);
  v22 = v13;
  v6 = (void **)v13;
  if ( v13 == nullptr )
  {
    v14 = 8;
    goto LABEL_23;
  }
  a2[4] = v13;
  memset_0(v13, 0, 8 * v12 + 8);
  v14 = 8;
  v15 = o__aligned_malloc_0(8u, 0x10u);
  if ( v15 != nullptr )
  {
    *v6 = v15;
    *((_DWORD *)v15 + 1) = 0;
    *v15 = 25188;
    v15[1] = v12;
    if ( (_DWORD)v12 != 0 )
    {
      v16 = v8;
      do
      {
        v17 = 16344;
        if ( v16 < 0x3FD8 )
          v17 = v16;
        v18 = (char *)o__aligned_malloc_0((unsigned int)(v17 + 4), 0x10u);
        if ( v18 == nullptr )
          goto LABEL_22;
        v6[v11 + 1] = v18;
        memcpy_0(v18 + 4, Src, (unsigned int)v17);
        v11 = (unsigned int)(v11 + 1);
        Src += v17;
        v16 = v24 - v17;
        v24 -= v17;
      }
      while ( (_DWORD)v11 != (_DWORD)v12 );
    }
    a2[5] = 0;
    v5[2] = 0;
    v6 = nullptr;
    v22 = nullptr;
    goto LABEL_20;
  }
LABEL_23:
  if ( v6 != nullptr )
  {
    while ( (_DWORD)v11 != 0 )
    {
      LODWORD(v11) = v11 - 1;
      ORFreeOrNop(v10, &v6[(unsigned int)v11 + 1]);
    }
    ORFreeOrNop(v10, v6);
    ORFreeOrNop(v10, &v22);
  }
  return v14;
}

// ==================== 0x18003d99c: ORCloseHive ====================
__int64 __fastcall ORCloseHive(__int64 a1)
{
  void *v2; // rcx

  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v2 = *(void **)(a1 + 16)) == -1092567328 )
    return ORCloseHiveInternal(v2);
  else
    return 6;
}

// ==================== 0x18003d9d4: ORCloseHiveInternal ====================
__int64 __fastcall ORCloseHiveInternal(char *Block)
{
  char *v2; // rdi
  char *v3; // rcx
  __int64 v4; // rdx
  char **v5; // rax
  void *v6; // rcx

  if ( Block != nullptr )
  {
    ORFreeSecurityCellList();
    ORFreeTree(*((_QWORD *)Block + 7));
    v2 = *((char **)Block + 12);
    while ( v2 != Block + 96 )
    {
      v3 = *(char **)v2;
      v4 = (__int64)v2;
      v2 = v3;
      if ( *((_QWORD *)v3 + 1) != v4 || *(v5 = *(char ***)(v4 + 8)) != (char *)v4 )
        __fastfail(3u);
      *v5 = v3;
      *((_QWORD *)v3 + 1) = v5;
      ORFreeNode((__int64)Block, v4);
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)(Block + 136));
    if ( *((_QWORD *)Block + 16) != 0 )
      ORCloseFile();
    ORFreeOrNop((__int64)Block, (void **)Block + 5);
    v6 = *((void **)Block + 2);
    if ( v6 != nullptr )
      aligned_free(v6);
    aligned_free(Block);
  }
  return 0;
}

// ==================== 0x18003da98: ORCreateHiveEx ====================
__int64 __fastcall ORCreateHiveEx(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v4; // eax
  void *v5; // rsi
  unsigned int v6; // edi
  unsigned int v7; // eax
  __int64 v8; // rax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  void *Block; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  Block = nullptr;
  *a1 = 0;
  v10 = 0;
  v4 = ORCreateNewHiveInternal(a1, a2, &Block);
  v5 = Block;
  v6 = v4;
  if ( v4 == 0 )
  {
    v7 = ORCreateHiveHandle((__int64)Block, 0x2000u, word_180051D10, &v10);
    v2 = v10;
    v6 = v7;
    if ( v7 == 0 )
    {
      v5 = nullptr;
      v6 = ORCreateTree(v10);
      if ( v6 == 0 )
      {
        v8 = *(_QWORD *)(v2 + 56);
        v2 = 0;
        *a1 = v8;
      }
    }
  }
  ORCloseHiveInternal((char *)v2);
  if ( v5 != nullptr )
    aligned_free(v5);
  return v6;
}

// ==================== 0x18003db34: ORCreateNewHiveInternal ====================
__int64 __fastcall ORCreateNewHiveInternal(__int64 a1, char a2, __int64 *a3)
{
  void *v5; // rax
  __int64 v6; // rdi
  unsigned int v7; // esi
  int v8; // ebx
  DWORD dwHighDateTime; // eax
  size_t v10; // rbx
  __int16 v11; // cx
  __int16 v12; // dx
  __int16 v13; // cx
  unsigned int v14; // edx
  __int64 v15; // r12
  void *v16; // rax
  const void *v17; // r15
  void *v18; // rcx
  DWORD SecurityDescriptorLength; // eax
  DWORD v20; // ebx
  int v21; // edx
  unsigned int v22; // r8d
  int v23; // eax
  _DWORD *v24; // rcx
  __int64 i; // rdx
  struct _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int8 Src[8]; // [rsp+28h] [rbp-40h] BYREF

  SystemTimeAsFileTime = 0;
  *a3 = 0;
  v5 = o__aligned_malloc_0(0x2000u, 0x10u);
  v6 = (__int64)v5;
  if ( v5 != nullptr )
  {
    memset_0(v5, 0, 0x2000u);
    *(_DWORD *)v6 = 1718052210;
    v8 = a2 & 1;
    *(_DWORD *)(v6 + 4) = 1;
    *(_DWORD *)(v6 + 8) = 1;
    *(_DWORD *)(v6 + 20) = 1;
    *(_DWORD *)(v6 + 24) = v8 + 5;
    *(_DWORD *)(v6 + 32) = 1;
    *(_DWORD *)(v6 + 44) = 1;
    if ( v8 != 0 )
      *(_DWORD *)(v6 + 144) = 2;
    memset_0((void *)(v6 + 4100), 0, 0xFFCu);
    *(_QWORD *)(v6 + 4096) = 1852400232;
    *(_DWORD *)(v6 + 4104) = 4096;
    *(_QWORD *)(v6 + 4116) = 0;
    *(_DWORD *)(v6 + 36) = 32;
    *(_DWORD *)(v6 + 4132) = 27502;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_DWORD *)(v6 + 4136) = SystemTimeAsFileTime.dwLowDateTime;
    dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
    *(_QWORD *)(v6 + 4152) = 0;
    *(_DWORD *)(v6 + 4140) = dwHighDateTime;
    *(_DWORD *)(v6 + 4160) = -1;
    *(_DWORD *)(v6 + 4164) = -1;
    *(_DWORD *)(v6 + 4204) = 0;
    *(_BYTE *)(v6 + 4144) = 0;
    *(_DWORD *)(v6 + 4168) = 0;
    *(_QWORD *)(v6 + 4188) = 0;
    *(_WORD *)(v6 + 4184) = 0;
    *(_DWORD *)(v6 + 4196) = 0;
    v7 = 8;
    *(_DWORD *)(v6 + 4148) = -1;
    *(_DWORD *)(v6 + 4172) = -1;
    *(_DWORD *)(v6 + 4176) = -1;
    *(_DWORD *)(v6 + 4180) = -1;
    v10 = (unsigned __int16)ORCompressCopyName(Src, 8u, v6, L"\b\n");
    memcpy_0((void *)(v6 + 4208), Src, v10);
    v11 = *(_WORD *)(v6 + 4134);
    v12 = v11 | 0x20;
    v13 = v11 & 0xFFDF;
    if ( (unsigned __int16)v10 >= 8u )
      v12 = v13;
    *(_WORD *)(v6 + 4134) = v12;
    *(_WORD *)(v6 + 4204) = v10;
    v14 = (*(_DWORD *)(v6 + 20) << 12) - 4096 + *(_DWORD *)(v6 + 24);
    v15 = ~(v14 < 2 ? 15 : 7) & ((v14 < 2 ? 95 : 87) + (int)v10);
    *(_DWORD *)(v6 + 4128) = -(int)v15;
    *(_DWORD *)(v6 + 4176) = v15 + *(_DWORD *)(v6 + 36);
    v16 = (void *)ORGetRelativeSecurityDescriptor();
    v17 = v16;
    if ( v16 != nullptr )
    {
      SecurityDescriptorLength = GetSecurityDescriptorLength(v16);
      *(_WORD *)(v6 + v15 + 4132) = 27507;
      v20 = SecurityDescriptorLength;
      *(_DWORD *)(v6 + v15 + 4144) = 1;
      memcpy_0((void *)(v6 + v15 + 4152), v17, SecurityDescriptorLength);
      *(_DWORD *)(v6 + v15 + 4148) = v20;
      v21 = v15 + *(_DWORD *)(v6 + 36);
      *(_DWORD *)(v6 + v15 + 4140) = v21;
      *(_DWORD *)(v6 + v15 + 4136) = v21;
      v22 = ~((unsigned int)((*(_DWORD *)(v6 + 20) << 12) - 4096 + *(_DWORD *)(v6 + 24)) < 2 ? 15 : 7)
          & (v20 + ((unsigned int)((*(_DWORD *)(v6 + 20) << 12) - 4096 + *(_DWORD *)(v6 + 24)) < 2 ? 39 : 31));
      *(_DWORD *)(v6 + v15 + 4128) = -v22;
      *(_DWORD *)(v15 + v22 + v6 + 4128) = 4064 - v22 - v15;
      v23 = 0;
      *(_DWORD *)(v6 + 40) = 4096;
      v24 = (_DWORD *)v6;
      for ( i = 127; i != 0; --i )
        v23 ^= *v24++;
      if ( v23 == -1 )
      {
        v23 = -2;
      }
      else if ( v23 == 0 )
      {
        v23 = 1;
      }
      *(_DWORD *)(v6 + 508) = v23;
      v7 = 0;
      *a3 = v6;
      v18 = (void *)v17;
    }
    else
    {
      v18 = (void *)v6;
    }
    aligned_free(v18);
  }
  else
  {
    return 8;
  }
  return v7;
}

// ==================== 0x18003de60: ORFlushHive ====================
__int64 __fastcall ORFlushHive(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // r14
  DWORD LastError; // edi
  void *v4; // rbp

  v1 = 0;
  v2 = 0;
  if ( *(_WORD *)(a1 + 28) == 29806
    && (v1 = *(_QWORD *)(a1 + 16)) != 0
    && *(_DWORD *)v1 == -1092567328
    && (EnterCriticalSection((LPCRITICAL_SECTION)(v1 + 136)), v2 = 1, *(_QWORD *)(v1 + 128) != 0) )
  {
    if ( *(_DWORD *)(v1 + 180) == 0 )
    {
LABEL_6:
      LastError = 0;
      goto LABEL_17;
    }
    LastError = ORSerializeHive(v1);
    if ( LastError == 0 )
    {
      if ( (v4 = *(void **)(v1 + 128), SetFilePointerEx(v4, 0, nullptr, 0)) && SetEndOfFile(v4)
        || (LastError = GetLastError()) == 0 )
      {
        LastError = ORWriteToTempFile(v1, v4);
        if ( LastError == 0 )
        {
          if ( !FlushFileBuffers(v4) )
            LastError = GetLastError();
          if ( LastError == 0 )
          {
            *(_DWORD *)(v1 + 180) = 0;
            goto LABEL_6;
          }
        }
      }
    }
  }
  else
  {
    LastError = 6;
  }
LABEL_17:
  ORFreeBinMap(v1);
  if ( v2 != 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v1 + 136));
  return LastError;
}

// ==================== 0x18003dfb4: OROpenHiveFromMemoryInternal ====================
__int64 __fastcall OROpenHiveFromMemoryInternal(void *Block, unsigned __int64 a2, _WORD *a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  char *v7; // rdi
  __int64 v8; // rax
  void *Blocka; // [rsp+30h] [rbp+8h] BYREF

  *a4 = 0;
  Blocka = nullptr;
  v6 = ORCreateHiveHandle((__int64)Block, a2, a3, &Blocka);
  if ( v6 != 0 )
  {
    if ( Block != nullptr )
      aligned_free(Block);
    v7 = (char *)Blocka;
  }
  else
  {
    v7 = (char *)Blocka;
    v6 = ValidateHive(Blocka);
    if ( v6 == 0 )
    {
      v6 = ORCreateTree(v7);
      if ( v6 == 0 )
      {
        v8 = *((_QWORD *)v7 + 7);
        v7 = nullptr;
        *a4 = v8;
      }
    }
  }
  ORCloseHiveInternal(v7);
  return v6;
}

// ==================== 0x18003e044: OROpenHiveInternal ====================
__int64 __fastcall OROpenHiveInternal(__int64 a1, _WORD *a2, int a3, _QWORD *a4)
{
  HANDLE v4; // r14
  HANDLE v5; // rsi
  char v6; // r12
  char v7; // r15
  unsigned int LastError; // edi
  __int64 v10; // r8
  unsigned int v11; // r15d
  unsigned int v12; // eax
  DWORD LowPart; // ebx
  void *v14; // rax
  HMODULE ModuleHandleW; // rax
  _QWORD *v16; // rbx
  union _LARGE_INTEGER FileSize; // [rsp+30h] [rbp-10h] BYREF
  HANDLE hFile; // [rsp+38h] [rbp-8h] BYREF
  DWORD NumberOfBytesRead; // [rsp+80h] [rbp+40h] BYREF
  int v21; // [rsp+84h] [rbp+44h]
  _QWORD *v22; // [rsp+98h] [rbp+58h]

  v22 = a4;
  v21 = HIDWORD(a1);
  v4 = nullptr;
  v5 = nullptr;
  NumberOfBytesRead = 0;
  v6 = 0;
  FileSize.QuadPart = 0;
  v7 = a3;
  *a4 = 0;
  hFile = nullptr;
  if ( a2 == nullptr || (a3 & 0xFFFFFFFE) != 0 )
  {
    LastError = 87;
    goto LABEL_26;
  }
  LastError = ORStart();
  if ( LastError == 0 )
  {
    v11 = v7 & 1;
    v12 = ORCreateFile(a2, 2 * (v11 ^ 1) + 1, v10, v11, &hFile);
    v4 = hFile;
    LastError = v12;
    if ( v12 == 0 )
    {
      v6 = 1;
      if ( !GetFileSizeEx(hFile, &FileSize) )
        LastError = GetLastError();
      if ( LastError == 0 )
      {
        LowPart = FileSize.LowPart;
        if ( FileSize.LowPart <= 0x1000 || FileSize.HighPart != 0 )
        {
          LastError = 1009;
          goto LABEL_26;
        }
        v14 = o__aligned_malloc_0(FileSize.LowPart, 0x10u);
        hFile = v14;
        v5 = v14;
        if ( v14 == nullptr )
        {
          LastError = 8;
          goto LABEL_26;
        }
        LastError = 0;
        if ( !ReadFile(v4, v14, LowPart, &NumberOfBytesRead, nullptr) )
          LastError = GetLastError();
        if ( LastError == 0 )
        {
          LastError = ValidateHiveAndRecoverFromLog(&hFile, &FileSize, a2, v4);
          if ( LastError == 0 )
          {
            if ( v11 != 0 )
            {
              ORCloseFile(v4);
              v4 = nullptr;
              v6 = 0;
            }
            ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
            if ( ModuleHandleW != nullptr )
            {
              ORValidRelativeSecurityDescriptor = (__int64)GetProcAddress(
                                                             ModuleHandleW,
                                                             "RtlValidRelativeSecurityDescriptor");
              if ( ORValidRelativeSecurityDescriptor != 0 )
              {
                v16 = v22;
                v5 = nullptr;
                LastError = OROpenHiveFromMemoryInternal(hFile, FileSize.QuadPart, a2, v22);
                if ( LastError == 0 )
                {
                  v6 = 0;
                  *(_QWORD *)(*(_QWORD *)(*v16 + 16LL) + 128LL) = v4;
                }
                goto LABEL_26;
              }
            }
            LastError = GetLastError();
          }
          v5 = hFile;
        }
      }
    }
  }
LABEL_26:
  if ( v5 != nullptr )
    aligned_free(v5);
  if ( v6 != 0 )
    ORCloseFile(v4);
  return LastError;
}

// ==================== 0x18003e26c: ORSetKeySecurity ====================
__int64 __fastcall ORSetKeySecurity(__int64 a1, SECURITY_INFORMATION a2, void *a3)
{
  DWORD LastError; // ebx
  __int64 v7; // rsi
  int v8; // ebp
  __int64 v9; // r15
  PVOID Heap; // rax
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+60h] [rbp+8h] BYREF

  ObjectsSecurityDescriptor = nullptr;
  LastError = 0;
  v7 = 0;
  v8 = 0;
  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v7 = *(_QWORD *)(a1 + 16)) == -1092567328 )
  {
    if ( a3 == nullptr )
      return 87;
    EnterCriticalSection((LPCRITICAL_SECTION)(v7 + 136));
    v8 = 1;
    if ( *(_WORD *)(a1 + 30) != 0 )
    {
      LastError = 1018;
    }
    else if ( IsValidSecurityDescriptor(a3) )
    {
      v9 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 16LL);
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, *(unsigned int *)(v9 + 16));
      ObjectsSecurityDescriptor = Heap;
      if ( Heap != nullptr )
      {
        memcpy_0(Heap, (const void *)(v9 + 20), *(unsigned int *)(v9 + 16));
        if ( !SetPrivateObjectSecurityEx(a2, a3, &ObjectsSecurityDescriptor, 8u, &CmKeyMapping, nullptr) )
          LastError = GetLastError();
        if ( LastError == 0 )
        {
          LastError = OrpAssignKeySecurityToTreeNode(a1, ObjectsSecurityDescriptor);
          if ( LastError == 0 )
          {
            ++*(_QWORD *)(a1 + 168);
            LastError = 0;
            *(_DWORD *)(v7 + 180) = 1;
          }
        }
      }
    }
    else
    {
      LastError = 1338;
    }
  }
  else
  {
    LastError = 6;
  }
  if ( ObjectsSecurityDescriptor != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ObjectsSecurityDescriptor);
  if ( v8 != 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v7 + 136));
  return LastError;
}

// ==================== 0x18003e428: OrpAssignKeySecurityToTreeNode ====================
__int64 __fastcall OrpAssignKeySecurityToTreeNode(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 *v4; // rdi
  __int64 **v5; // rbx
  __int64 *v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 *v10; // [rsp+30h] [rbp+8h] BYREF

  v10 = nullptr;
  result = ORProcessSecurityDescriptor(*(_QWORD *)(a1 + 16), a2, &v10);
  if ( (_DWORD)result == 0 )
  {
    v4 = v10;
    v5 = (__int64 **)(a1 + 96);
    v6 = *(__int64 **)(a1 + 96);
    if ( v6 != v10 )
    {
      if ( v6 != nullptr && --*(_DWORD *)(v6[2] + 12) == 0 )
      {
        ORFreeOrNop(*(_QWORD *)(a1 + 16), (void **)*v5 + 2);
        v7 = *v5;
        v8 = **v5;
        if ( *(__int64 **)(v8 + 8) != *v5 || (__int64 *)*(v9 = (_QWORD *)v7[1]) != v7 )
          __fastfail(3u);
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        ORFreeOrNop(*(_QWORD *)(a1 + 16), (void **)(a1 + 96));
      }
      *v5 = v4;
      ++*(_DWORD *)(v4[2] + 12);
    }
    return 0;
  }
  return result;
}

// ==================== 0x18003e4dc: HvpLogEntryCheckDataChecksum ====================
_BOOL8 __fastcall HvpLogEntryCheckDataChecksum(__int64 a1, int a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  SymCryptMarvin32(a1, a1 + 40, (unsigned int)(a2 - 40), &v5);
  return *(_QWORD *)(a3 + 24) == v5;
}

// ==================== 0x18003e530: HvpLogEntryCheckHeaderChecksum ====================
_BOOL8 __fastcall HvpLogEntryCheckHeaderChecksum(__int64 a1)
{
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_DWORD *)a1 != 1162638920 )
    return false;
  SymCryptMarvin32(a1, a1, 32, &v3);
  return *(_QWORD *)(a1 + 32) == v3;
}

// ==================== 0x18003e590: ORCreateTree ====================
__int64 __fastcall ORCreateTree(__int64 a1)
{
  _WORD *v2; // r14
  unsigned int v3; // ebx
  _DWORD *v4; // rdi
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  _DWORD *v8; // rcx
  __int64 v9; // rcx
  int v10; // r11d
  int v11; // r10d
  char *v12; // rbx
  unsigned int v13; // edx
  char *v14; // rcx
  bool v15; // al
  int v16; // r11d
  int v17; // r10d
  _DWORD *v19; // rax
  int v20; // r8d
  __int64 v21; // rbx
  _WORD *v22; // rax
  __int64 v23; // r10
  _QWORD *v24; // r11
  _QWORD *v25; // r12
  __int64 v26; // rax
  unsigned int *v27; // r13
  unsigned int v28; // ecx
  _DWORD *v29; // rax
  int v30; // r11d
  _DWORD *v31; // rax
  _DWORD *v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // rdx
  _QWORD *v35; // rax
  unsigned int v36; // eax
  _QWORD *v37; // r14
  _DWORD *v38; // rax
  int v39; // r11d
  unsigned int *v40; // r13
  unsigned int v41; // r15d
  _QWORD *v42; // rbx
  unsigned __int64 v43; // rax
  _QWORD *v44; // rax
  __int64 v45; // rcx
  unsigned int v46; // r8d
  _DWORD *v47; // rax
  unsigned __int64 v48; // rax
  int v49; // r11d
  unsigned __int64 v50; // r14
  size_t v51; // r13
  unsigned __int64 *v52; // rax
  unsigned __int64 *v53; // r15
  int *v54; // rax
  int *v55; // r10
  unsigned int i; // r8d
  _DWORD *v57; // rax
  int v58; // r8d
  __int64 v59; // r9
  _DWORD *v60; // rax
  __int64 v61; // rbx
  size_t v62; // rbx
  void *v63; // rax
  int **v64; // r15
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // r9
  unsigned int v67; // ebx
  unsigned __int64 v68; // rax
  unsigned __int64 v69; // r8
  __int16 v70; // ax
  unsigned int v71; // r11d
  __int64 j; // r14
  unsigned __int64 v73; // rax
  int v74; // r10d
  int v75; // r11d
  __int64 v76; // r14
  unsigned int *v77; // r8
  unsigned __int64 v78; // rax
  int v79; // r10d
  __int64 v80; // r8
  __int64 v81; // r11
  unsigned int v82; // r10d
  __int64 k; // r11
  unsigned __int64 v84; // rax
  __int64 v85; // r8
  int v86; // r10d
  __int64 v87; // rbx
  unsigned __int64 v88; // r8
  unsigned __int64 v89; // rax
  int v90; // r10d
  __int64 v91; // r8
  unsigned __int64 v92; // r11
  unsigned int m; // r14d
  int *v94; // rcx
  _WORD *v95; // rax
  _QWORD *v96; // rbx
  int *v97; // r8
  __int64 v98; // rcx
  _QWORD *v99; // rax
  unsigned int *v100; // [rsp+20h] [rbp-28h]
  unsigned int *v101; // [rsp+28h] [rbp-20h]
  _QWORD v102[2]; // [rsp+30h] [rbp-18h] BYREF
  int v103; // [rsp+90h] [rbp+48h]
  unsigned int v104; // [rsp+90h] [rbp+48h]
  unsigned int v105; // [rsp+98h] [rbp+50h]
  _WORD *v106; // [rsp+A0h] [rbp+58h]
  void *v107; // [rsp+A8h] [rbp+60h] BYREF

  v107 = nullptr;
  BinCount = 0;
  v2 = nullptr;
  BinLength = 0;
  *(_OWORD *)v102 = 0;
  if ( a1 == 0 )
  {
    v3 = 87;
    goto LABEL_21;
  }
  v4 = *(_DWORD **)(a1 + 16);
  if ( *v4 != 1718052210 )
    goto LABEL_20;
  if ( v4[1] != v4[2] )
    goto LABEL_20;
  if ( v4[5] != 1 )
    goto LABEL_20;
  if ( v4[6] > 6u )
    goto LABEL_20;
  if ( v4[8] != 1 )
    goto LABEL_20;
  v5 = (unsigned int)v4[10];
  if ( (unsigned int)(v5 + 4096) > *(_DWORD *)(a1 + 48) )
    goto LABEL_20;
  v6 = 0;
  v7 = 127;
  v8 = *(_DWORD **)(a1 + 16);
  do
  {
    v6 ^= *v8++;
    --v7;
  }
  while ( v7 != 0 );
  if ( v6 == -1 )
  {
    v6 = -2;
  }
  else if ( v6 == 0 )
  {
    v6 = 1;
  }
  if ( v4[127] != v6 || !ORValidateBinHeader(v4 + 1024, a1) )
    goto LABEL_20;
  v11 = *(_DWORD *)(v9 + 8);
  v12 = (char *)v4 + v5;
  BinCount = v10;
  BinLength = v11;
  v13 = v11;
  while ( 1 )
  {
    v14 = (char *)(v13 + v9);
    if ( v14 > v12 )
      break;
    v15 = ORValidateBinHeader(v14, a1);
    v13 = *(_DWORD *)(v9 + 8);
    BinCount = v16 + 1;
    BinLength = v13 + v17;
    if ( !v15 )
      goto LABEL_20;
  }
  v19 = (_DWORD *)ORConvertOffsetToAbsolute(v4[9], (__int64)v4);
  v21 = (__int64)v19;
  if ( v19 == nullptr || *v19 > v20 )
    goto LABEL_20;
  v22 = ORAllocNode(a1, 0);
  v106 = v22;
  v2 = v22;
  if ( v22 == nullptr )
  {
    v3 = 8;
    goto LABEL_21;
  }
  *(_QWORD *)(a1 + 56) = v22;
  *((_QWORD *)v22 + 5) = v21 + 4;
  if ( ORIsKeyNodeValid(v21) == 0 )
    goto LABEL_20;
  v25 = v2;
  v2[17] = *(_WORD *)(v23 + 2) & 0x380;
  v2[18] = (*(_DWORD *)(v21 + 56) >> 20) & 0xE;
  *(_WORD *)(v21 + 6) &= 0xFC7Fu;
  *(_DWORD *)(*((_QWORD *)v2 + 5) + 52LL) &= 0xFF1FFFFF;
  *(_QWORD *)v2 = v102;
  *((_QWORD *)v2 + 1) = v102;
  v102[0] = v2;
  v102[1] = v2;
  while ( v25 != v102 )
  {
    if ( (_QWORD *)v25[1] != v102 || (v26 = *v25, *(_QWORD **)(*v25 + 8LL) != v25) )
LABEL_121:
      __fastfail(3u);
    v102[0] = *v25;
    *(_QWORD *)(v26 + 8) = v102;
    v27 = (unsigned int *)v25[5];
    *((_DWORD *)v25 + 7) = 29806;
    v25[2] = a1;
    v101 = v27;
    v28 = v27[12];
    if ( v28 != -1 )
    {
      v29 = (_DWORD *)ORConvertOffsetToAbsolute(v28, (__int64)v4);
      if ( v29 == nullptr || *v29 > v30 )
        goto LABEL_20;
      v25[15] = v29 + 1;
    }
    if ( v25 == (_QWORD *)v2 )
    {
      v3 = ORCreateSecurityDescriptorsList(a1, v27);
      if ( v3 != 0 )
        goto LABEL_21;
    }
    v31 = (_DWORD *)ORConvertOffsetToAbsolute(v27[11], *(_QWORD *)(a1 + 16));
    if ( v31 != nullptr && *v31 <= (int)v24 )
    {
      v32 = v31 + 1;
      v33 = *(_QWORD **)(a1 + 64);
      do
      {
        v34 = v33;
        if ( v32 == (_DWORD *)v33[2] )
          break;
        v33 = (_QWORD *)*v33;
      }
      while ( v33 != (_QWORD *)(a1 + 64) );
      v35 = v24;
      if ( v32 == (_DWORD *)v34[2] )
        v35 = v34;
    }
    else
    {
      v35 = v24;
    }
    v25[12] = v35;
    if ( v35 == nullptr )
      goto LABEL_20;
    v36 = v27[9];
    v37 = v25 + 16;
    v25[17] = v25 + 16;
    v25[16] = v25 + 16;
    v105 = v36;
    if ( v36 != 0 )
    {
      v38 = (_DWORD *)ORConvertOffsetToAbsolute(v27[10], (__int64)v4);
      if ( v38 != nullptr && *v38 <= v39 )
      {
        v40 = v38 + 1;
        v103 = v39;
        v100 = v38 + 1;
        v41 = v39;
        while ( 1 )
        {
          v42 = o__aligned_malloc_0(0x30u, 0x10u);
          if ( v42 == nullptr )
            goto LABEL_120;
          v43 = ORConvertOffsetToAbsolute(*v40, (__int64)v4);
          v42[2] = v43;
          v42[4] = v24;
          v42[5] = v24;
          v42[3] = v43 + 4;
          if ( v43 == 0
            || *(int *)v43 > 0
            || (unsigned int)*(unsigned __int16 *)(v43 + 6) + 20 > -*(_DWORD *)v43
            || *(_WORD *)(v43 + 4) != 27510
            || *(_DWORD *)(v43 + 8) == (_DWORD)v24 && *(_DWORD *)(v43 + 12) != -1 )
          {
            aligned_free(v42);
            break;
          }
          v44 = (_QWORD *)v37[1];
          if ( (_QWORD *)*v44 != v37 )
            goto LABEL_121;
          *v42 = v37;
          v42[1] = v44;
          *v44 = v42;
          v37[1] = v42;
          v45 = v42[3];
          v46 = *(_DWORD *)(v45 + 4);
          if ( v46 != 0 )
          {
            if ( v46 >= 0x80000000 )
            {
              v47 = (_DWORD *)(v45 + 8);
LABEL_83:
              v42[5] = v47;
              goto LABEL_84;
            }
            if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL)
                              - 4096
                              + (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) << 12)) < 4
              || v46 <= 0x3FD8 )
            {
              v60 = (_DWORD *)ORConvertOffsetToAbsolute(*(_DWORD *)(v45 + 8), (__int64)v4);
              if ( v60 == nullptr || *v60 > (int)v24 )
                break;
              v47 = v60 + 1;
              goto LABEL_83;
            }
            v48 = ORConvertOffsetToAbsolute(*(_DWORD *)(v45 + 8), (__int64)v4);
            if ( v48 == 0 )
              break;
            if ( *(_DWORD *)v48 > v49 )
              break;
            v50 = v48 + 4;
            if ( *(_WORD *)(v48 + 4) != 25188 || (_WORD)v49 == *(_WORD *)(v48 + 6) || *(_DWORD *)(v48 + 8) == -1 )
              break;
            v51 = 8LL * *(unsigned __int16 *)(v48 + 6) + 8;
            v52 = (unsigned __int64 *)o__aligned_malloc_0(v51, 0x10u);
            v53 = v52;
            if ( v52 == nullptr )
              goto LABEL_120;
            memset_0(v52, 0, v51);
            *v53 = v50;
            v54 = (int *)ORConvertOffsetToAbsolute(*(_DWORD *)(v50 + 4), (__int64)v4);
            LODWORD(v24) = 0;
            v55 = v54;
            if ( v54 == nullptr || *v54 > 0 )
              break;
            for ( i = 0; i < *(unsigned __int16 *)(v50 + 2); i = v58 + 1 )
            {
              v57 = (_DWORD *)ORConvertOffsetToAbsolute(v55[i + 1], (__int64)v4);
              if ( v57 == nullptr || *v57 > (int)v24 )
                goto LABEL_119;
              v53[v59 + 1] = (unsigned __int64)v57;
            }
            v40 = v100;
            v37 = v25 + 16;
            v42[4] = v53;
            v41 = v103;
          }
          else
          {
            v42[5] = v24;
          }
LABEL_84:
          ++v41;
          ++v40;
          v103 = v41;
          v100 = v40;
          if ( v41 >= v105 )
          {
            v27 = v101;
            goto LABEL_86;
          }
        }
      }
LABEL_119:
      v2 = v106;
LABEL_20:
      v3 = 1017;
      goto LABEL_21;
    }
LABEL_86:
    v61 = v27[5];
    v104 = v61;
    if ( (_DWORD)v61 != 0 )
    {
      ORFreeOrNop(a1, &v107);
      v62 = 8 * v61;
      v63 = o__aligned_malloc_0(v62, 0x10u);
      v107 = v63;
      v64 = (int **)v63;
      if ( v63 == nullptr )
      {
LABEL_120:
        v2 = v106;
        v3 = 8;
        goto LABEL_21;
      }
      memset_0(v63, 0, v62);
      v65 = ORConvertOffsetToAbsolute(v27[7], (__int64)v4);
      v66 = v65;
      if ( v65 == 0 || *(int *)v65 > 0 )
        goto LABEL_119;
      if ( *(_WORD *)(v65 + 4) == 26994 )
      {
        v67 = 0;
        if ( *(_WORD *)(v65 + 6) != 0 )
        {
          do
          {
            v68 = ORConvertOffsetToAbsolute(*(_DWORD *)(v66 + 4LL * v67 + 8), (__int64)v4);
            v69 = v68;
            if ( v68 == 0 || *(int *)v68 > 0 )
              goto LABEL_119;
            v70 = *(_WORD *)(v68 + 4);
            if ( v70 == 26988 )
            {
              v71 = 0;
              for ( j = *(_QWORD *)(a1 + 16); v71 < *(unsigned __int16 *)(v69 + 6); v64[v74] = (int *)v73 )
              {
                v73 = ORConvertOffsetToAbsolute(*(_DWORD *)(v69 + 4LL * v71 + 8), j);
                v71 = v75 + 1;
              }
            }
            else if ( ((v70 - 26220) & 0xFDFF) == 0 )
            {
              v76 = *(_QWORD *)(a1 + 16);
              if ( *(_WORD *)(v69 + 6) != 0 )
              {
                v77 = (unsigned int *)(v69 + 8);
                do
                {
                  v78 = ORConvertOffsetToAbsolute(*v77, v76);
                  v77 = (unsigned int *)(v80 + 8);
                  v64[v79] = (int *)v78;
                }
                while ( v81 != 1 );
              }
            }
          }
          while ( ++v67 < *(unsigned __int16 *)(v66 + 6) );
        }
      }
      if ( ((*(_WORD *)(v66 + 4) - 26220) & 0xFDFF) != 0 )
      {
        if ( *(_WORD *)(v66 + 4) == 26988 )
        {
          v82 = 0;
          for ( k = *(_QWORD *)(a1 + 16); v82 < *(unsigned __int16 *)(v66 + 6); v82 = v86 + 1 )
          {
            v84 = ORConvertOffsetToAbsolute(*(_DWORD *)(v66 + 4LL * v82 + 8), k);
            v64[v85] = (int *)v84;
          }
        }
      }
      else
      {
        v87 = *(_QWORD *)(a1 + 16);
        v88 = 0;
        if ( *(_WORD *)(v66 + 6) != 0 )
        {
          do
          {
            v89 = ORConvertOffsetToAbsolute(*(_DWORD *)(v66 + 8 * v88 + 8), v87);
            v88 = v91 + 1;
            v64[v90] = (int *)v89;
          }
          while ( v88 < v92 );
        }
      }
      LODWORD(v24) = 0;
      for ( m = 0; m < v104; LODWORD(v24) = 0 )
      {
        v94 = *v64;
        if ( *v64 == nullptr || *v94 > 0 || ORIsKeyNodeValid((__int64)v94) == 0 )
          goto LABEL_119;
        v95 = ORAllocNode(a1, (__int64)v25);
        v96 = v95;
        if ( v95 == nullptr )
          goto LABEL_120;
        *((_QWORD *)v95 + 20) = *v64;
        v97 = *v64;
        v98 = (__int64)(*v64 + 1);
        *((_QWORD *)v95 + 5) = v98;
        v95[17] = *(_WORD *)(v98 + 2) & 0x380;
        v95[18] = ((unsigned int)v97[14] >> 20) & 0xE;
        *((_WORD *)v97 + 3) &= 0xFC7Fu;
        *(_DWORD *)(*((_QWORD *)v95 + 5) + 52LL) &= 0xFF1FFFFF;
        ORInsertTreeNodeIntoSubkeyList(v25, v95);
        v99 = (_QWORD *)v102[1];
        if ( *(_QWORD **)v102[1] != v102 )
          goto LABEL_121;
        v96[1] = v102[1];
        *v96 = v102;
        ++m;
        ++v64;
        *v99 = v96;
        v102[1] = v96;
      }
    }
    v25 = (_QWORD *)v102[0];
    v2 = v106;
  }
  v3 = (unsigned int)v24;
LABEL_21:
  ORFreeOrNop(a1, &v107);
  if ( v3 != 0 )
  {
    ORFreeTree(v2);
    *(_QWORD *)(a1 + 56) = 0;
    ORFreeSecurityCellList(a1);
  }
  return v3;
}

// ==================== 0x18003edc8: ORFreeTree ====================
void __fastcall ORFreeTree(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rax
  int v5; // r9d
  _QWORD *v6; // r10
  unsigned __int64 *v7; // r8
  unsigned __int64 v8; // r8
  _QWORD *v9; // r10
  _QWORD *v10; // rax
  char v11; // al
  _QWORD **v12; // rax
  _QWORD **v13; // [rsp+20h] [rbp-10h] BYREF
  _QWORD **v14; // [rsp+28h] [rbp-8h]

  if ( a1 != nullptr )
  {
    v1 = a1[2];
    v14 = &v13;
    v2 = (__int64)a1;
    v13 = &v13;
    if ( a1 != &v13 )
    {
      while ( 1 )
      {
        v3 = v2 + 80;
        v4 = *(_QWORD *)(v2 + 80);
        if ( (*(_BYTE *)(v2 + 88) & 1) != 0 && v4 != 0 )
          v4 ^= v3;
        v5 = *(_BYTE *)(v2 + 88) & 1;
        if ( v4 != 0 )
          break;
LABEL_23:
        v11 = *(_BYTE *)(v2 + 88);
        *(_QWORD *)v3 = 0;
        *(_QWORD *)(v2 + 88) = 0;
        if ( (v11 & 1) != 0 )
          *(_BYTE *)(v2 + 88) = 1;
        ORFreeNode(v1, v2);
        v2 = (__int64)v13;
        if ( v13[1] != &v13 )
          goto LABEL_29;
        v12 = (_QWORD **)*v13;
        if ( (_QWORD **)(*v13)[1] != v13 )
          goto LABEL_29;
        v13 = (_QWORD **)*v13;
        v12[1] = &v13;
        if ( (_QWORD ***)v2 == &v13 )
          return;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          while ( *(_QWORD *)v4 != 0 )
          {
            v6 = (_QWORD *)v4;
            if ( v5 != 0 )
              v4 ^= *(_QWORD *)v4;
            else
              v4 = *(_QWORD *)v4;
            *v6 = 0;
          }
          v7 = (unsigned __int64 *)(v4 + 8);
          if ( *(_QWORD *)(v4 + 8) == 0 )
            break;
          if ( v5 != 0 )
            v4 ^= *v7;
          else
            v4 = *v7;
          *v7 = 0;
        }
        v8 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v5 != 0 && v8 != 0 )
          v8 ^= v4;
        v9 = v14;
        v10 = (_QWORD *)(v4 - 48);
        if ( *v14 != &v13 )
          break;
        v10[1] = v14;
        *v10 = &v13;
        *v9 = v10;
        v14 = (_QWORD **)v10;
        if ( v8 == 0 )
          goto LABEL_23;
        v4 = v8;
      }
LABEL_29:
      __fastfail(3u);
    }
  }
}

// ==================== 0x18003ef10: ORGetFirstSubkeyForTreeNode ====================
__int64 __fastcall ORGetFirstSubkeyForTreeNode(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rcx
  __int64 v3; // rax

  v1 = a1 + 80;
  v2 = *(_QWORD *)(a1 + 88);
  if ( (v2 & 1) != 0 )
  {
    if ( v2 == 1 )
      return 0;
    v3 = v2 ^ (v1 | 1);
  }
  else
  {
    v3 = v2;
  }
  return (v3 - 48) & -(__int64)(v3 != 0);
}

// ==================== 0x18003ef48: ORGetNextSiblingSubkey ====================
__int64 __fastcall ORGetNextSiblingSubkey(__int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rcx
  _QWORD *i; // rcx
  __int64 j; // rdx

  v1 = *(_QWORD *)(a1 + 56);
  v2 = a1 + 48;
  if ( v1 != 0 )
  {
    for ( i = *(_QWORD **)v1; i != nullptr; i = (_QWORD *)*i )
      v1 = (unsigned __int64)i;
  }
  else
  {
    for ( j = *(_QWORD *)(v2 + 16); ; j = *(_QWORD *)(v1 + 16) )
    {
      v1 = j & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v1 == 0 || *(_QWORD *)v1 == v2 )
        break;
      v2 = v1;
    }
  }
  return (v1 - 48) & -(__int64)(v1 != 0);
}

// ==================== 0x18003ef9c: ORInsertTreeNodeIntoSubkeyList ====================
__int64 __fastcall ORInsertTreeNodeIntoSubkeyList(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v3; // rsi
  char v4; // di
  unsigned __int64 v6; // rbx
  int v7; // ebp
  unsigned __int64 v8; // rax

  v3 = a1 + 80;
  v4 = 0;
  v6 = *(_QWORD *)(a1 + 80);
  if ( (*(_BYTE *)(a1 + 88) & 1) != 0 && v6 != 0 )
    v6 ^= v3;
  v7 = *(_BYTE *)(a1 + 88) & 1;
  if ( v6 != 0 )
  {
    while ( 1 )
    {
      if ( a2 == (_QWORD *)(v6 - 48)
        || (int)ORCompareStrings(
                  (*(_WORD *)(a2[5] + 2LL) & 0x20) != 0,
                  (unsigned __int8 *)(a2[5] + 76LL),
                  *(unsigned __int16 *)(a2[5] + 72LL),
                  (*(_WORD *)(*(_QWORD *)(v6 - 48 + 40) + 2LL) & 0x20) != 0,
                  (unsigned __int8 *)(*(_QWORD *)(v6 - 48 + 40) + 76LL),
                  *(unsigned __int16 *)(*(_QWORD *)(v6 - 48 + 40) + 72LL)) >= 0 )
      {
        v8 = *(_QWORD *)(v6 + 8);
        if ( v7 != 0 )
        {
          if ( v8 == 0 )
            goto LABEL_17;
          v8 ^= v6;
        }
        if ( v8 == 0 )
        {
LABEL_17:
          v4 = 1;
          break;
        }
      }
      else
      {
        v8 = *(_QWORD *)v6;
        if ( v7 != 0 )
        {
          if ( v8 == 0 )
            break;
          v8 ^= v6;
        }
        if ( v8 == 0 )
          break;
      }
      v6 = v8;
    }
  }
  LOBYTE(a3) = v4;
  return RtlRbInsertNodeEx(v3, v6, a3, a2 + 6);
}

// ==================== 0x18003f094: ORCreateSecurityDescriptorsList ====================
__int64 __fastcall ORCreateSecurityDescriptorsList(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rax
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rsi
  _QWORD *v7; // rax
  __int64 v8; // r15
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r12
  unsigned int i; // ecx
  unsigned __int64 v12; // r14
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rsi

  v3 = ORConvertOffsetToAbsolute(*(_DWORD *)(a2 + 44), *(_QWORD *)(a1 + 16));
  v4 = 0;
  v5 = v3;
  if ( v3 == 0
    || *(int *)v3 > 0
    || (v6 = v3 + 4, *(_WORD *)(v3 + 4) != 27507)
    || !IsValidSecurityDescriptor((PSECURITY_DESCRIPTOR)(v3 + 24)) )
  {
LABEL_20:
    v4 = 1009;
    goto LABEL_21;
  }
  v7 = o__aligned_malloc_0(0x28u, 0x10u);
  if ( v7 == nullptr )
  {
LABEL_6:
    v4 = 8;
LABEL_21:
    ORFreeSecurityCellList(a1);
    return v4;
  }
  *v7 = 0;
  v8 = a1 + 64;
  v7[1] = 0;
  v7[3] = 0;
  v7[4] = 0;
  v7[2] = v6;
  v9 = *(_QWORD **)(a1 + 72);
  if ( *v9 != a1 + 64 )
LABEL_19:
    __fastfail(3u);
  *v7 = v8;
  v10 = v5;
  v7[1] = v9;
  *v9 = v7;
  *(_QWORD *)(a1 + 72) = v7;
  for ( i = *(_DWORD *)(v6 + 4); ; i = *(_DWORD *)(v16 + 8) )
  {
    v15 = ORConvertOffsetToAbsolute(i, *(_QWORD *)(a1 + 16));
    v16 = v15;
    if ( v15 == v5 )
      break;
    if ( v15 == 0 )
      goto LABEL_20;
    if ( *(int *)v15 > 0 )
      goto LABEL_20;
    v12 = v15 + 4;
    if ( *(_WORD *)(v15 + 4) != 27507
      || !IsValidSecurityDescriptor((PSECURITY_DESCRIPTOR)(v15 + 24))
      || ORConvertOffsetToAbsolute(*(_DWORD *)(v16 + 12), *(_QWORD *)(a1 + 16)) != v10 )
    {
      goto LABEL_20;
    }
    v13 = o__aligned_malloc_0(0x28u, 0x10u);
    if ( v13 == nullptr )
      goto LABEL_6;
    *v13 = 0;
    v13[1] = 0;
    v13[3] = 0;
    v13[4] = 0;
    v13[2] = v12;
    v14 = *(_QWORD **)(a1 + 72);
    if ( *v14 != v8 )
      goto LABEL_19;
    *v13 = v8;
    v10 = v16;
    v13[1] = v14;
    *v14 = v13;
    *(_QWORD *)(a1 + 72) = v13;
  }
  return v4;
}

// ==================== 0x18003f238: ORFreeSecurityCellList ====================
void __fastcall ORFreeSecurityCellList(__int64 a1)
{
  __int64 v1; // rbx
  void **v3; // rdx
  void **v4; // rdi
  void ***v5; // rax
  void **v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 64;
  v3 = *(void ***)(a1 + 64);
  if ( v3 != (void **)(a1 + 64) )
  {
    do
    {
      v4 = (void **)*v3;
      if ( *((void ***)*v3 + 1) != v3 || *(v5 = (void ***)v3[1]) != v3 )
        __fastfail(3u);
      v6 = v3;
      *v5 = v4;
      v4[1] = v5;
      ORFreeOrNop(a1, v3 + 2);
      ORFreeOrNop(a1, (void **)&v6);
      v3 = v4;
    }
    while ( v4 != (void **)v1 );
  }
}

// ==================== 0x18003f2b4: ORGetRelativeSecurityDescriptor ====================
void *ORGetRelativeSecurityDescriptor()
{
  void *v0; // r12
  void *v1; // rsi
  void *v2; // r15
  struct _ACL *v3; // rdi
  void *v4; // r14
  DWORD SidLengthRequired; // eax
  DWORD v6; // eax
  void *v7; // r13
  int v8; // ebx
  DWORD v9; // eax
  DWORD v10; // eax
  int LastError; // eax
  PDWORD SidSubAuthority; // rax
  PSID v13; // rcx
  DWORD LengthSid; // ebx
  DWORD v15; // ebx
  DWORD v16; // ebx
  DWORD v17; // ebx
  struct _ACL *v18; // rax
  void *v19; // rax
  LPVOID pAce; // [rsp+20h] [rbp-30h] BYREF
  PSID pSid; // [rsp+28h] [rbp-28h]
  void *v23; // [rsp+30h] [rbp-20h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY v24; // [rsp+38h] [rbp-18h] BYREF
  struct _SID_IDENTIFIER_AUTHORITY pIdentifierAuthority; // [rsp+40h] [rbp-10h] BYREF

  *(_WORD *)&pIdentifierAuthority.Value[4] = 256;
  v23 = nullptr;
  v0 = nullptr;
  *(_DWORD *)pIdentifierAuthority.Value = 0;
  *(_DWORD *)v24.Value = 0;
  v1 = nullptr;
  v2 = nullptr;
  pAce = nullptr;
  v3 = nullptr;
  *(_WORD *)&v24.Value[4] = 1280;
  v4 = nullptr;
  SidLengthRequired = GetSidLengthRequired(1u);
  pSid = o__aligned_malloc_0(SidLengthRequired, 0x10u);
  if ( pSid == nullptr )
  {
LABEL_43:
    if ( v0 != nullptr )
      aligned_free(v0);
    return nullptr;
  }
  v6 = GetSidLengthRequired(1u);
  v7 = o__aligned_malloc_0(v6, 0x10u);
  if ( v7 == nullptr )
    goto LABEL_3;
  v9 = GetSidLengthRequired(1u);
  v2 = o__aligned_malloc_0(v9, 0x10u);
  if ( v2 == nullptr )
    goto LABEL_3;
  v10 = GetSidLengthRequired(2u);
  v1 = o__aligned_malloc_0(v10, 0x10u);
  if ( v1 == nullptr )
    goto LABEL_3;
  if ( !InitializeSid(pSid, &pIdentifierAuthority, 1u)
    || !InitializeSid(v2, &v24, 1u)
    || !InitializeSid(v7, &v24, 1u)
    || !InitializeSid(v1, &v24, 2u) )
  {
    goto LABEL_7;
  }
  *GetSidSubAuthority(pSid, 0) = 0;
  *GetSidSubAuthority(v2, 0) = 12;
  *GetSidSubAuthority(v7, 0) = 18;
  *GetSidSubAuthority(v1, 0) = 32;
  SidSubAuthority = GetSidSubAuthority(v1, 1u);
  v13 = pSid;
  v8 = 1359;
  *SidSubAuthority = 544;
  if ( IsValidSid(v13) && IsValidSid(v2) && IsValidSid(v7) && IsValidSid(v1) )
  {
    LengthSid = GetLengthSid(v7);
    v15 = GetLengthSid(v2) + LengthSid;
    v16 = GetLengthSid(v1) + v15;
    v17 = GetLengthSid(pSid) + 40 + v16;
    v18 = (struct _ACL *)o__aligned_malloc_0(v17, 0x10u);
    v3 = v18;
    if ( v18 != nullptr )
    {
      if ( !InitializeAcl(v18, v17, 2u) )
        goto LABEL_7;
      if ( !AddAccessAllowedAce(v3, 2u, 0xF003Fu, v7) )
        goto LABEL_7;
      if ( !AddAccessAllowedAce(v3, 2u, 0xF003Fu, v1) )
        goto LABEL_7;
      if ( !AddAccessAllowedAce(v3, 2u, 0x20019u, pSid) )
        goto LABEL_7;
      if ( !AddAccessAllowedAce(v3, 2u, 0x20019u, v2) )
        goto LABEL_7;
      if ( !GetAce(v3, 0, &pAce) )
        goto LABEL_7;
      *((_BYTE *)pAce + 1) |= 2u;
      if ( !GetAce(v3, 1u, &pAce) )
        goto LABEL_7;
      *((_BYTE *)pAce + 1) |= 2u;
      if ( !GetAce(v3, 2u, &pAce) )
        goto LABEL_7;
      *((_BYTE *)pAce + 1) |= 2u;
      if ( !GetAce(v3, 3u, &pAce) )
        goto LABEL_7;
      *((_BYTE *)pAce + 1) |= 2u;
      v19 = o__aligned_malloc_0(0x28u, 0x10u);
      v4 = v19;
      if ( v19 != nullptr )
      {
        if ( InitializeSecurityDescriptor(v19, 1u)
          && SetSecurityDescriptorDacl(v4, true, v3, false)
          && SetSecurityDescriptorOwner(v4, v1, false)
          && SetSecurityDescriptorGroup(v4, v1, false) )
        {
          LastError = ORMakeSDRelative(v4, &v23);
          v0 = v23;
          goto LABEL_31;
        }
LABEL_7:
        LastError = GetLastError();
LABEL_31:
        v8 = LastError;
        goto LABEL_32;
      }
    }
LABEL_3:
    v8 = 8;
  }
LABEL_32:
  aligned_free(pSid);
  if ( v2 != nullptr )
    aligned_free(v2);
  if ( v1 != nullptr )
    aligned_free(v1);
  if ( v7 != nullptr )
    aligned_free(v7);
  if ( v3 != nullptr )
    aligned_free(v3);
  if ( v4 != nullptr )
    aligned_free(v4);
  if ( v8 != 0 )
    goto LABEL_43;
  return v0;
}

// ==================== 0x18003f7c8: ORProcessSecurityDescriptor ====================
__int64 __fastcall ORProcessSecurityDescriptor(__int64 a1, PSECURITY_DESCRIPTOR a2, _QWORD *a3)
{
  _QWORD *i; // rbx
  unsigned int v7; // eax
  PSECURITY_DESCRIPTOR v8; // rsi
  unsigned int v9; // edi
  _QWORD *v10; // rdi
  size_t SecurityDescriptorLength; // rbp
  __int64 v12; // rcx
  _DWORD *v13; // rax
  _DWORD *v14; // r14
  _QWORD *v15; // rax
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+60h] [rbp+18h] BYREF

  i = nullptr;
  pSecurityDescriptor = nullptr;
  *a3 = 0;
  v7 = ORMakeSDRelative(a2, &pSecurityDescriptor);
  v8 = pSecurityDescriptor;
  v9 = v7;
  if ( v7 == 0 )
  {
    v10 = (_QWORD *)(a1 + 64);
    SecurityDescriptorLength = GetSecurityDescriptorLength(pSecurityDescriptor);
    for ( i = *(_QWORD **)(a1 + 64); i != v10; i = (_QWORD *)*i )
    {
      v12 = i[2];
      if ( *(_DWORD *)(v12 + 16) == (_DWORD)SecurityDescriptorLength
        && memcmp_0((const void *)(v12 + 20), v8, SecurityDescriptorLength) == 0 )
      {
        goto LABEL_13;
      }
    }
    i = o__aligned_malloc_0(0x28u, 0x10u);
    if ( i == nullptr
      || (v13 = o__aligned_malloc_0((unsigned int)(SecurityDescriptorLength + 20), 0x10u), v14 = v13, v13 == nullptr) )
    {
      v9 = 8;
      goto LABEL_14;
    }
    v13[3] = 0;
    *(_WORD *)v13 = 27507;
    v13[4] = SecurityDescriptorLength;
    memcpy_0(v13 + 5, v8, SecurityDescriptorLength);
    i[2] = v14;
    v15 = (_QWORD *)v10[1];
    if ( (_QWORD *)*v15 != v10 )
      __fastfail(3u);
    *i = v10;
    i[1] = v15;
    *v15 = i;
    v10[1] = i;
LABEL_13:
    v9 = 0;
    *a3 = i;
    i = nullptr;
  }
LABEL_14:
  if ( v8 != a2 && v8 != nullptr )
    aligned_free(v8);
  if ( i != nullptr )
    aligned_free(i);
  return v9;
}

// ==================== 0x18003f904: ORWriteSecurityCells ====================
__int64 __fastcall ORWriteSecurityCells(_QWORD *a1)
{
  __int64 result; // rax
  _QWORD *v3; // rbx
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // r14d
  _DWORD *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // r11
  _QWORD *v11; // r10
  __int64 v12; // rdi
  __int64 v13; // r11
  _QWORD *v14; // rcx
  _QWORD *v15; // r10
  __int64 v16; // [rsp+40h] [rbp+8h] BYREF
  _DWORD *v17; // [rsp+48h] [rbp+10h] BYREF

  v16 = 0;
  v17 = nullptr;
  if ( a1 == nullptr )
    return 87;
  v3 = a1 + 8;
  v4 = (_QWORD *)a1[8];
  v5 = v4;
  if ( v4 == nullptr )
    return 1009;
  do
  {
    v6 = v5[2];
    if ( *(_DWORD *)(v6 + 16) >= 0xFFFFFFEC
      || *(_DWORD *)(v6 + 16) == 0
      || *(_DWORD *)(v6 + 16) + 24 < (unsigned int)(*(_DWORD *)(v6 + 16) + 20) )
    {
      return 534;
    }
    v7 = ~((unsigned int)((*(_DWORD *)(a1[2] + 20LL) << 12) + *(_DWORD *)(a1[2] + 24LL) - 4096) < 2 ? 15 : 7)
       & (*(_DWORD *)(v6 + 16)
        + 24
        + ((unsigned int)((*(_DWORD *)(a1[2] + 20LL) << 12) + *(_DWORD *)(a1[2] + 24LL) - 4096) < 2 ? 15 : 7));
    result = ORAllocateCell((__int64)a1, v7, &v16, &v17);
    if ( (_DWORD)result != 0 )
      return result;
    v8 = v17;
    v9 = v16;
    v5[4] = v17;
    v5[3] = v9;
    *v8 = -v7;
    memcpy_0(v8 + 1, (const void *)v5[2], (unsigned int)(*(_DWORD *)(v5[2] + 16LL) + 20));
    v5 = (_QWORD *)*v5;
  }
  while ( v5 != v3 );
  v10 = v4;
  do
  {
    v11 = (_QWORD *)*v10;
    if ( (_QWORD *)*v10 == v3 )
      v11 = (_QWORD *)*v3;
    v12 = v10[4];
    *(_DWORD *)(v12 + 8) = ORConvertAbsoluteToOffset(v11[3], v11[4]);
    v14 = *(_QWORD **)(v13 + 8);
    if ( v14 == v3 )
      v14 = (_QWORD *)a1[9];
    *(_DWORD *)(v12 + 12) = ORConvertAbsoluteToOffset(v14[3], v14[4]);
    v10 = v15;
  }
  while ( v15 != v4 );
  return 0;
}

// ==================== 0x18003fa60: CmpClaimGlobalQuota ====================
char CmpClaimGlobalQuota()
{
  return 1;
}

// ==================== 0x18003fa6c: ConstructLogPaths ====================
__int64 __fastcall ConstructLogPaths(HANDLE hFile, wchar_t *Source, _QWORD *a3)
{
  void *v3; // rsi
  void *v4; // rdi
  DWORD FinalPathNameByHandleW; // eax
  __int64 v9; // rbx
  DWORD LastError; // ebx
  WCHAR *v11; // rax
  WCHAR *v12; // r14
  DWORD v13; // eax
  size_t v14; // rbx
  void *v15; // rax
  rsize_t v16; // rbp
  size_t v17; // r12
  WCHAR *v18; // rax

  v3 = nullptr;
  v4 = nullptr;
  if ( Source != nullptr )
  {
    v14 = wcsnlen(Source, 0x100u);
    v17 = 2 * v14 + 2;
    v18 = (WCHAR *)o__aligned_malloc_0(v17, 0x10u);
    v12 = v18;
    if ( v18 == nullptr )
      return 8;
    memset_0(v18, 0, v17);
    if ( (unsigned int)o_wcsncpy_s_0(v12, v17 >> 1, Source, v14) != 0 )
    {
LABEL_20:
      LastError = 1359;
      goto LABEL_22;
    }
  }
  else
  {
    FinalPathNameByHandleW = GetFinalPathNameByHandleW(hFile, nullptr, 0, 0);
    v9 = FinalPathNameByHandleW;
    if ( FinalPathNameByHandleW == 0 )
      return GetLastError();
    v11 = (WCHAR *)o__aligned_malloc_0(2LL * FinalPathNameByHandleW, 0x10u);
    v12 = v11;
    if ( v11 == nullptr )
      return 8;
    memset_0(v11, 0, 2 * v9);
    v13 = GetFinalPathNameByHandleW(hFile, v12, v9, 0);
    if ( v13 == 0 || v13 + 1 != v9 )
      goto LABEL_17;
    v14 = v9 - 1;
  }
  if ( v14 == 0 )
  {
LABEL_17:
    LastError = GetLastError();
    goto LABEL_22;
  }
  v3 = o__aligned_malloc_0(2 * v14 + 12, 0x10u);
  v15 = o__aligned_malloc_0(2 * v14 + 12, 0x10u);
  v4 = v15;
  if ( v3 == nullptr || v15 == nullptr )
  {
    LastError = 8;
    goto LABEL_22;
  }
  memset_0(v3, 0, 2 * v14 + 12);
  memset_0(v4, 0, 2 * v14 + 12);
  v16 = (2 * v14 + 12) >> 1;
  if ( (unsigned int)o_wcsncpy_s_0(v3, v16, v12, v14) != 0
    || wcscat_s((wchar_t *)v3, v16, L".LOG1") != 0
    || (unsigned int)o_wcsncpy_s_0(v4, v16, v12, v14) != 0
    || wcscat_s((wchar_t *)v4, v16, L".LOG2") != 0 )
  {
    goto LABEL_20;
  }
  *a3 = v3;
  v3 = nullptr;
  a3[1] = v4;
  v4 = nullptr;
  LastError = 0;
LABEL_22:
  aligned_free(v12);
  if ( v3 != nullptr )
    aligned_free(v3);
  if ( v4 != nullptr )
    aligned_free(v4);
  return LastError;
}

// ==================== 0x18003fccc: HiveNonTlsAllocate ====================
void *__fastcall HiveNonTlsAllocate(size_t Size)
{
  return o__aligned_malloc_0((unsigned int)Size, 0x10u);
}

// ==================== 0x18003fce0: HiveNonTlsFree ====================
void __fastcall HiveNonTlsFree(void *a1)
{
  if ( a1 != nullptr )
    aligned_free(a1);
}

// ==================== 0x18003fd00: HiveRecoverReadRoutine ====================
__int64 __fastcall HiveRecoverReadRoutine(__int64 a1, unsigned int a2, int a3, _QWORD *a4)
{
  if ( a2 + a3 < a2 )
    return 3221225485LL;
  if ( a2 + a3 > *(_DWORD *)(a1 + 8) )
    return 3221225489LL;
  *a4 = *(_QWORD *)a1 + a2;
  return 0;
}

// ==================== 0x18003fd30: HiveTlsAllocate ====================
_QWORD *__fastcall HiveTlsAllocate(unsigned int a1)
{
  unsigned __int64 v1; // rbx
  _DWORD *Value; // rsi
  char *v3; // rdi
  _QWORD *v4; // rax
  char **v5; // rcx
  _QWORD *result; // rax

  v1 = a1;
  Value = TlsGetValue(TlsIndex_0);
  v3 = (char *)(Value + 28);
  if ( v1 + 16 < v1 || (v4 = o_malloc_0(v1 + 16)) == nullptr )
  {
    result = nullptr;
LABEL_8:
    Value[44] = 1;
    return result;
  }
  v5 = *((char ***)Value + 15);
  if ( *v5 != v3 )
    __fastfail(3u);
  *v4 = v3;
  v4[1] = v5;
  *v5 = (char *)v4;
  *((_QWORD *)Value + 15) = v4;
  result = v4 + 2;
  if ( result == nullptr )
    goto LABEL_8;
  return result;
}

// ==================== 0x18003fdc0: HiveTlsFree ====================
void __fastcall HiveTlsFree(__int64 a1)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rax

  TlsGetValue(TlsIndex_0);
  v2 = (_QWORD *)(a1 - 16);
  v3 = *(_QWORD *)(a1 - 16);
  if ( *(_QWORD *)(v3 + 8) != a1 - 16 || (_QWORD *)*(v4 = (_QWORD *)v2[1]) != v2 )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  free(v2);
}

// ==================== 0x18003fe10: ORClearBits ====================
char __fastcall ORClearBits(__int64 a1, unsigned int a2)
{
  unsigned __int64 v2; // rdi
  unsigned int v3; // esi
  __int64 v4; // rdx
  _BYTE *v5; // rdi
  int v6; // eax

  v2 = a2;
  v3 = 1;
  v4 = a2 & 7;
  v5 = (_BYTE *)(*(_QWORD *)(a1 + 8) + (v2 >> 3));
  if ( (unsigned int)(v4 + 1) > 8 )
  {
    if ( (_DWORD)v4 == 0 )
      goto LABEL_7;
    LOBYTE(v6) = byte_180056FA8[v4];
    *v5++ &= v6;
    v3 = v4 - 7;
    if ( (unsigned int)(v4 - 7) > 8 )
    {
      LOBYTE(v6) = (unsigned __int8)memset_0(v5, 0, (unsigned __int64)v3 >> 3);
      v5 += (unsigned __int64)v3 >> 3;
      v3 &= 7u;
    }
    if ( v3 != 0 )
    {
LABEL_7:
      LOBYTE(v6) = byte_180056FA8[v3 + 16];
      *v5 &= v6;
    }
  }
  else
  {
    v6 = (char)*v5 & ~(1 << v4);
    *v5 = v6;
  }
  return v6;
}

// ==================== 0x18003feac: ORInitializeBitMap ====================
void __fastcall ORInitializeBitMap(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = a2;
}

// ==================== 0x18003febc: ORSetBits ====================
void __fastcall ORSetBits(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rdx
  _BYTE *v5; // rdi
  __int64 v6; // rsi
  char v7; // al

  if ( a3 != 0 )
  {
    v3 = a2;
    v4 = a2 & 7;
    v5 = (_BYTE *)(*(_QWORD *)(a1 + 8) + (v3 >> 3));
    v6 = a3;
    if ( (unsigned int)v4 + a3 <= 8 )
    {
      v7 = byte_180056FA8[a3] << v4;
LABEL_10:
      *v5 |= v7;
      return;
    }
    if ( (_DWORD)v4 != 0 )
    {
      v6 = (unsigned int)v4 + a3 - 8;
      *v5++ |= byte_180056FA8[v4 + 16];
    }
    if ( (unsigned int)v6 > 8 )
    {
      memset_0(v5, 255, (unsigned __int64)(unsigned int)v6 >> 3);
      v5 += (unsigned __int64)(unsigned int)v6 >> 3;
      v6 &= 7u;
    }
    if ( (_DWORD)v6 != 0 )
    {
      v7 = byte_180056FA8[v6];
      goto LABEL_10;
    }
  }
}

// ==================== 0x18003ff64: ValidateHive ====================
__int64 __fastcall ValidateHive(__int64 a1)
{
  DWORD LastError; // ebx
  DWORD v3; // ecx
  __int64 v4; // rsi
  unsigned int v5; // eax
  int v6; // eax
  int v7; // ecx
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  _QWORD *v11; // rcx
  __int128 v13; // [rsp+80h] [rbp-80h] BYREF
  __m128i v14; // [rsp+90h] [rbp-70h]
  __int64 v15; // [rsp+A0h] [rbp-60h]
  _QWORD v16[54]; // [rsp+B0h] [rbp-50h] BYREF
  int v17[14]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD *v18; // [rsp+298h] [rbp+198h]

  v17[1] = 0;
  memset_0(v17, 0, 0x12D4u);
  v15 = 0;
  v13 = 0;
  v14 = 0;
  memset_0(v16, 0, sizeof(v16));
  LastError = 0;
  if ( TlsIndex_0 != -1 )
    goto LABEL_4;
  v3 = TlsAlloc();
  if ( v3 == -1 )
  {
    LastError = GetLastError();
    goto LABEL_4;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)&TlsIndex_0, v3, -1) == -1 )
  {
LABEL_4:
    if ( LastError != 0 )
      goto LABEL_17;
    goto LABEL_5;
  }
  TlsFree(v3);
LABEL_5:
  TlsSetValue(TlsIndex_0, (LPVOID)a1);
  if ( *(_DWORD *)(a1 + 48) < 0x1000u
    || (v4 = *(_QWORD *)(a1 + 16), (v5 = *(_DWORD *)(v4 + 40) + 4096) < 0x1000)
    || v5 > *(_DWORD *)(a1 + 48) )
  {
    LastError = 1009;
  }
  else
  {
    *(_DWORD *)(a1 + 176) = 0;
    memset_0(v17, 0, 0x12D8u);
    v15 = 0;
    *(_QWORD *)&v13 = HiveTlsAllocate;
    *((_QWORD *)&v13 + 1) = HiveTlsFree;
    v14 = 0;
    HvHiveInitialize(v17);
    v18 = v16;
    v16[0] = v17;
    if ( (int)HvHiveStartMemoryBacked(
                (unsigned int)v17,
                3,
                0,
                0,
                v4,
                (__int64)&v13,
                1,
                0,
                0,
                0,
                0,
                0,
                0,
                0,
                0,
                (__int64)v16) < 0 )
      goto LABEL_9;
    v6 = CmCheckRegistry((int)v17);
    v7 = 0;
    if ( v6 != -2147483606 )
      v7 = v6;
    if ( v7 < 0 )
LABEL_9:
      LastError = *(_DWORD *)(a1 + 176) != 0 ? 8 : 1017;
  }
LABEL_17:
  v18 = nullptr;
  v8 = (_QWORD *)(a1 + 112);
  v9 = *(_QWORD **)(a1 + 112);
  if ( v9 != (_QWORD *)(a1 + 112) )
  {
    do
    {
      v10 = (_QWORD *)*v9;
      if ( *(_QWORD **)(*v9 + 8LL) != v9 || (_QWORD *)*(v11 = (_QWORD *)v9[1]) != v9 )
        __fastfail(3u);
      *v11 = v10;
      v10[1] = v11;
      free(v9);
      v9 = v10;
    }
    while ( v10 != v8 );
  }
  TlsSetValue(TlsIndex_0, nullptr);
  return LastError;
}

// ==================== 0x180040204: ValidateHiveAndRecoverFromLog ====================
__int64 __fastcall ValidateHiveAndRecoverFromLog(const void **a1, unsigned int *a2, wchar_t *a3, void *a4)
{
  unsigned int v4; // r15d
  unsigned int *v6; // r13
  const void **v7; // r12
  __int64 v8; // rdi
  __int64 v9; // r14
  __int64 v10; // r11
  unsigned int v11; // esi
  int v12; // edx
  int v13; // r9d
  unsigned int v14; // r10d
  _DWORD *v15; // rcx
  int v16; // eax
  __int64 i; // rdx
  unsigned int LastError; // ebx
  __int64 v19; // rax
  __int64 v20; // r8
  __int128 *v21; // rax
  unsigned int v22; // r12d
  __int64 v23; // r13
  HANDLE *v24; // r15
  unsigned int v25; // eax
  DWORD LowPart; // eax
  LPVOID *v27; // r14
  DWORD v28; // ebx
  void *v29; // rax
  __int64 v30; // rdx
  int v31; // edx
  NTSTATUS v32; // eax
  unsigned int v33; // esi
  void *v34; // rax
  void *v35; // rbx
  void **v36; // rdi
  __int64 j; // rsi
  __int128 *v38; // rdi
  __int64 k; // rsi
  void **v40; // rdi
  char v42; // [rsp+40h] [rbp-C0h]
  unsigned int v43; // [rsp+44h] [rbp-BCh]
  __int128 *v45; // [rsp+48h] [rbp-B8h]
  DWORD NumberOfBytesRead; // [rsp+50h] [rbp-B0h] BYREF
  union _LARGE_INTEGER FileSize; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE hFile; // [rsp+68h] [rbp-98h]
  const void **v50; // [rsp+70h] [rbp-90h]
  unsigned int *v51; // [rsp+78h] [rbp-88h]
  __int128 v52; // [rsp+80h] [rbp-80h] BYREF
  __int128 v53; // [rsp+90h] [rbp-70h] BYREF
  DWORD nNumberOfBytesToRead[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v55; // [rsp+B0h] [rbp-50h]
  _QWORD v56[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v57[4]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v58[60]; // [rsp+F0h] [rbp-10h] BYREF
  int v59; // [rsp+12Ch] [rbp+2Ch]
  unsigned int v60; // [rsp+130h] [rbp+30h]

  NumberOfBytesRead = 0;
  FileSize.QuadPart = 0;
  v4 = 0;
  v51 = a2;
  v50 = a1;
  v6 = a2;
  v7 = a1;
  v43 = 0;
  v53 = 0;
  *(_OWORD *)v56 = 0;
  memset(v57, 0, sizeof(v57));
  *(_OWORD *)nNumberOfBytesToRead = 0;
  v55 = 0;
  v52 = 0;
  memset_0(v58, 0, 0x5Cu);
  v8 = (__int64)*v7;
  v9 = 2;
  v10 = 1;
  if ( *v6 < 0x1000 )
    goto LABEL_15;
  v11 = *(_DWORD *)(v8 + 40);
  if ( v11 + 4096 < 0x1000 )
    goto LABEL_15;
  if ( (unsigned __int8)HvIsInPlaceBaseBlockValid(*v7) == 0 )
  {
    v11 = 0;
    v42 = 0;
    v15 = (_DWORD *)v8;
    v16 = 0;
    for ( i = 127; i != 0; i -= v10 )
      v16 ^= *v15++;
    if ( v16 == -1 )
    {
      v16 = -2;
    }
    else if ( v16 == 0 )
    {
      v16 = v10;
    }
    if ( v16 == *(_DWORD *)(v8 + 508) )
    {
      v19 = *(_QWORD *)(v8 + 12);
    }
    else
    {
      if ( *v6 < 0x1020 || *(_DWORD *)(v8 + 4096) != 1852400232 )
        goto LABEL_15;
      v19 = *(_QWORD *)(v8 + 4116);
    }
    v48 = v19;
    goto LABEL_20;
  }
  v48 = *(_QWORD *)(v8 + 12);
  v42 = v10;
  if ( *(_DWORD *)(v8 + 4) != *(_DWORD *)(v8 + 8) )
  {
LABEL_20:
    LastError = ConstructLogPaths(a4, a3, &v52);
    v10 = 1;
    if ( LastError != 0 )
      goto LABEL_58;
    v21 = &v52;
    v22 = 0;
    v45 = &v52;
    do
    {
      v23 = v4;
      v24 = (HANDLE *)&nNumberOfBytesToRead[2 * v4 - 4];
      v25 = ORCreateFile(*(_QWORD *)v21, 1, v20, 1, v24);
      LastError = v25;
      if ( v25 == 2 )
      {
        v4 = v43;
        v10 = 1;
      }
      else
      {
        if ( v25 != 0 )
          goto LABEL_57;
        hFile = *v24;
        if ( !GetFileSizeEx(hFile, &FileSize) )
          LastError = GetLastError();
        if ( LastError != 0 )
          goto LABEL_57;
        LowPart = FileSize.LowPart;
        if ( FileSize.QuadPart > 0xFFFFFFFFLL )
        {
          LowPart = 0xFFFFFFFF;
          FileSize.QuadPart = 0xFFFFFFFFLL;
        }
        v27 = (LPVOID *)&nNumberOfBytesToRead[4 * v23];
        nNumberOfBytesToRead[4 * v23 + 2] = LowPart;
        if ( LowPart != 0 )
        {
          v28 = LowPart;
          v29 = o__aligned_malloc_0(LowPart, 0x10u);
          *v27 = v29;
          if ( v29 == nullptr )
          {
            LastError = 14;
LABEL_41:
            v9 = 2;
            goto LABEL_57;
          }
          memset_0(v29, 0, v28);
          LastError = 0;
          if ( !ReadFile(hFile, *v27, nNumberOfBytesToRead[4 * v23 + 2], &NumberOfBytesRead, nullptr) )
            LastError = GetLastError();
          if ( LastError != 0 )
            goto LABEL_41;
        }
        v10 = 1;
        v30 = 3 * v23;
        v56[v30 + 1] = HiveRecoverReadRoutine;
        v57[v30] = v27;
        v9 = 2;
        v4 = v43 + 1;
        LODWORD(v56[v30]) = (v22 != 0) + 4;
        ++v43;
      }
      ++v22;
      v21 = (__int128 *)((char *)v45 + 8);
      v45 = (__int128 *)((char *)v45 + 8);
    }
    while ( v22 < 2 );
    if ( v4 == 0 )
      goto LABEL_15;
    if ( v42 != 0 )
    {
      v31 = *(_DWORD *)(v8 + 8);
      v8 = 0;
    }
    else
    {
      v31 = 0;
    }
    LOBYTE(v20) = v42 ^ 1;
    v32 = HvAnalyzeLogFiles((unsigned int)&v48, v31, v20, (unsigned int)v56, v4, (__int64)v58, v8);
    if ( v32 < 0 )
      goto LABEL_44;
    v7 = v50;
    if ( v11 < v60 )
      v11 = v60;
    v6 = v51;
LABEL_48:
    v33 = v11 + 4096;
    if ( *v6 < v33 )
    {
      v34 = o__aligned_malloc_0(v33, 0x10u);
      v35 = v34;
      if ( v34 == nullptr )
      {
        LastError = 14;
        goto LABEL_57;
      }
      memset_0(v34, 0, v33);
      memcpy_0(v35, *v7, *v6);
      if ( *v7 != nullptr )
        aligned_free((void *)*v7);
      *v7 = v35;
      *v6 = v33;
    }
    if ( v59 == 0
      || (v32 = HvApplyLogFilesToHiveImage((unsigned int)*v7, v12, (unsigned int)v56, v13, (__int64)v58)) >= 0 )
    {
      LastError = 0;
      goto LABEL_57;
    }
LABEL_44:
    LastError = RtlNtStatusToDosError(v32);
LABEL_57:
    v10 = 1;
    goto LABEL_58;
  }
  if ( v14 <= *v6 )
    goto LABEL_48;
LABEL_15:
  LastError = 1009;
LABEL_58:
  v36 = (void **)nNumberOfBytesToRead;
  for ( j = 2; j != 0; j -= v10 )
  {
    if ( *v36 != nullptr )
    {
      aligned_free(*v36);
      v10 = 1;
    }
    v36 += 2;
  }
  v38 = &v53;
  for ( k = 2; k != 0; k -= v10 )
  {
    if ( (unsigned __int64)(*(_QWORD *)v38 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      ORCloseFile(*(_QWORD *)v38);
      v10 = 1;
    }
    v38 = (__int128 *)((char *)v38 + 8);
  }
  v40 = (void **)&v52;
  do
  {
    if ( *v40 != nullptr )
    {
      aligned_free(*v40);
      v10 = 1;
    }
    ++v40;
    v9 -= v10;
  }
  while ( v9 != 0 );
  return LastError;
}

// ==================== 0x180040674: ORFreeBinMap ====================
void __fastcall ORFreeBinMap(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 i; // rcx
  void **v4; // rbx
  void **v5; // r14
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  void **v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 184);
  for ( i = 6; i != 0; --i )
  {
    v2[1] = v2;
    *v2 = v2;
    v2 += 2;
  }
  v4 = *(void ***)(a1 + 80);
  while ( v4 != (void **)(a1 + 80) )
  {
    v5 = v4;
    v8 = v4;
    v4 = (void **)*v4;
    ORFreeOrNop(a1, v5 + 5);
    v6 = *v5;
    if ( *((void ***)*v5 + 1) != v5 || (void **)*(v7 = v5[1]) != v5 )
      __fastfail(3u);
    *v7 = v6;
    v6[1] = v7;
    ORFreeOrNop(a1, (void **)&v8);
  }
}

// ==================== 0x180040718: ORSerializeHive ====================
__int64 __fastcall ORSerializeHive(__int64 a1)
{
  __int64 v1; // rsi
  void *v2; // r12
  __int64 v3; // rdx
  int v4; // eax
  _DWORD *v5; // rcx
  __int64 *v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // r15
  unsigned __int16 *v9; // r8
  unsigned int v10; // edi
  unsigned int v11; // ebx
  _DWORD *v12; // r13
  unsigned __int16 *v13; // rax
  _DWORD *v14; // r14
  __int64 v15; // rcx
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rbx
  __int16 v19; // ax
  unsigned __int16 v20; // ax
  unsigned __int16 v21; // di
  void *v22; // r13
  unsigned __int64 v23; // rcx
  __int64 i; // rdx
  _WORD *v25; // rdi
  int v26; // eax
  __int64 v27; // rcx
  _WORD *v28; // rcx
  __int64 v29; // rdx
  unsigned int v30; // ecx
  unsigned int v31; // edx
  __int64 v32; // r9
  int v33; // r10d
  __int64 v34; // rdi
  __int64 v35; // r13
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // r10
  int v39; // eax
  _DWORD *v40; // r8
  unsigned int v41; // ecx
  unsigned int v42; // r13d
  int v43; // r8d
  __int64 v44; // rax
  unsigned int v45; // edi
  _DWORD *v46; // rax
  _DWORD *v47; // rdx
  __int64 *v48; // rdi
  unsigned int v49; // edx
  unsigned int v50; // r13d
  int v51; // eax
  unsigned int v52; // ebx
  _DWORD *v53; // r10
  unsigned __int16 *v54; // rdx
  size_t v55; // r13
  __int64 v56; // rdx
  unsigned int v57; // r8d
  char *v58; // rbx
  unsigned int v59; // esi
  __int64 v60; // rax
  size_t v61; // r8
  __int64 v62; // rdx
  __int64 v63; // rcx
  int v64; // eax
  __int64 v65; // r10
  __int64 v66; // rdx
  int v67; // eax
  __int64 v68; // rcx
  int v69; // r10d
  int v70; // eax
  int v71; // eax
  _DWORD *v72; // rdx
  __int64 v73; // rbx
  unsigned int v74; // r14d
  char *v75; // r15
  unsigned int v76; // esi
  unsigned int v77; // edi
  __int64 v78; // rbx
  int v79; // eax
  __int64 v80; // rax
  unsigned int v81; // ecx
  unsigned int v82; // edx
  unsigned int v83; // eax
  unsigned int v84; // edi
  _DWORD *v85; // rbx
  unsigned int v86; // r8d
  unsigned int v87; // eax
  __int64 SubkeyForTreeNode; // rax
  __int64 *v89; // r10
  __int64 *SiblingSubkey; // rdx
  __int16 v91; // r8
  int v92; // r9d
  __int64 v93; // rcx
  unsigned int v95; // [rsp+20h] [rbp-99h]
  unsigned int v96; // [rsp+20h] [rbp-99h]
  unsigned int v97; // [rsp+20h] [rbp-99h]
  int v98; // [rsp+24h] [rbp-95h]
  unsigned int v99; // [rsp+24h] [rbp-95h]
  int v100; // [rsp+24h] [rbp-95h]
  unsigned int Size; // [rsp+28h] [rbp-91h]
  unsigned int Sizea; // [rsp+28h] [rbp-91h]
  __int64 v103; // [rsp+30h] [rbp-89h] BYREF
  void *Block[2]; // [rsp+38h] [rbp-81h] BYREF
  __int64 v105; // [rsp+48h] [rbp-71h] BYREF
  __int64 *v106; // [rsp+50h] [rbp-69h]
  _DWORD *v107; // [rsp+58h] [rbp-61h] BYREF
  char *v108; // [rsp+60h] [rbp-59h] BYREF
  void *v109; // [rsp+68h] [rbp-51h]
  unsigned int v110; // [rsp+70h] [rbp-49h]
  unsigned int v111; // [rsp+74h] [rbp-45h]
  __int64 v112; // [rsp+78h] [rbp-41h] BYREF
  _DWORD *v113; // [rsp+80h] [rbp-39h] BYREF
  void *Src; // [rsp+88h] [rbp-31h]
  struct _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp-29h] BYREF
  __int64 v116; // [rsp+98h] [rbp-21h] BYREF
  _DWORD *v117; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v118; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v119; // [rsp+B0h] [rbp-9h] BYREF
  _DWORD *v120; // [rsp+B8h] [rbp-1h]
  __int64 *v121; // [rsp+C0h] [rbp+7h]
  __int64 v122; // [rsp+C8h] [rbp+Fh]
  char v124; // [rsp+128h] [rbp+6Fh]
  char v125; // [rsp+130h] [rbp+77h]
  unsigned int v126; // [rsp+138h] [rbp+7Fh]

  v106 = &v105;
  v105 = (__int64)&v105;
  v107 = nullptr;
  v1 = a1;
  v125 = 0;
  v2 = nullptr;
  v103 = 0;
  v116 = 0;
  v118 = 0;
  v124 = 0;
  v117 = nullptr;
  v119 = 0;
  v112 = 0;
  v113 = nullptr;
  v108 = nullptr;
  SystemTimeAsFileTime = 0;
  *(_OWORD *)Block = 0;
  if ( a1 == 0 || *(_DWORD *)a1 != -1092567328 || *(_QWORD *)(a1 + 56) == 0 )
    return 87;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 176LL) = 1733453391;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 180LL) = 1;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = 127;
  *(struct _FILETIME *)(*(_QWORD *)(v1 + 16) + 512LL) = SystemTimeAsFileTime;
  v4 = 0;
  v5 = *(_DWORD **)(v1 + 16);
  do
  {
    v4 ^= *v5++;
    --v3;
  }
  while ( v3 != 0 );
  if ( v4 == -1 )
  {
    v4 = -2;
  }
  else if ( v4 == 0 )
  {
    v4 = 1;
  }
  *(_DWORD *)(*(_QWORD *)(v1 + 16) + 508LL) = v4;
  v6 = v106;
  v7 = *(__int64 **)(v1 + 56);
  if ( (__int64 *)*v106 != &v105 )
LABEL_122:
    __fastfail(3u);
  v7[1] = (__int64)v106;
  *v7 = (__int64)&v105;
  *v6 = (__int64)v7;
  v106 = v7;
  while ( 1 )
  {
    v8 = v105;
    v122 = v105;
    if ( (__int64 *)v105 == &v105 )
      break;
    if ( v105 == 0 || (v9 = *(unsigned __int16 **)(v105 + 40), Src = v9, v9 == nullptr) )
    {
      v11 = 31;
LABEL_111:
      v22 = Block[1];
      goto LABEL_112;
    }
    v10 = ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                         - 4096
                         + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
          ? 15
          : 7)
        & (((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                         - 4096
                         + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
          ? 96
          : 88)
         + v9[36]
         - 1);
    v11 = ORAllocateCell(v1, v10, &v103, &v107);
    if ( v11 != 0 )
      goto LABEL_111;
    v12 = v107;
    *(_QWORD *)(v8 + 144) = v103;
    v13 = (unsigned __int16 *)Src;
    *(_QWORD *)(v8 + 160) = v12;
    v14 = v12 + 1;
    *v12 = -v10;
    v120 = v12 + 1;
    memcpy_0(v12 + 1, v13, v13[36] + 76LL);
    if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)
                      + (*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                      - 4096) >= 4 )
    {
      *((_WORD *)v12 + 3) |= *(_WORD *)(v8 + 34);
      v12[14] = v12[14] & 0xFF0FFFFF ^ (v12[14] | (*(unsigned __int16 *)(v8 + 36) << 20)) & 0xF00000;
    }
    v12[9] = -1;
    v12[7] = 0;
    if ( v125 == 0 )
    {
      v125 = 1;
      v11 = ORWriteSecurityCells((_QWORD *)v1);
      if ( v11 != 0 )
        goto LABEL_111;
    }
    v15 = *(_QWORD *)(v8 + 72);
    if ( v15 != 0 )
    {
      v16 = ORConvertAbsoluteToOffset(*(_QWORD *)(v15 + 144), *(_QWORD *)(v15 + 160));
      v17 = (*((_BYTE *)v12 + 6) & 0x20) == 0;
      v12[5] = v16;
      v18 = *(_QWORD *)(v8 + 72);
      v19 = *((_WORD *)v12 + 38);
      if ( v17 )
      {
        LOWORD(Block[0]) = *((_WORD *)v12 + 38);
        WORD1(Block[0]) = v19;
        Block[1] = v12 + 20;
        v124 = 1;
      }
      else
      {
        v20 = 2 * v19;
        v21 = v20;
        LOWORD(Block[0]) = v20;
        WORD1(Block[0]) = v20;
        if ( v124 == 0 )
        {
          ORFreeOrNop(v1, &Block[1]);
          v20 = (unsigned __int16)Block[0];
          v21 = WORD1(Block[0]);
        }
        Block[1] = o__aligned_malloc_0(v20, 0x10u);
        v22 = Block[1];
        if ( Block[1] == nullptr )
        {
          v11 = 8;
LABEL_112:
          ORFreeBinMap(v1);
          if ( v124 == 0 && v22 != nullptr )
            aligned_free(v22);
          if ( v2 != nullptr )
            aligned_free(v2);
          return v11;
        }
        v23 = *((unsigned __int16 *)v14 + 36);
        v124 = 0;
        if ( v21 >> 1 < (unsigned int)v23 )
          v23 = (unsigned __int64)v21 >> 1;
        for ( i = 0; i != v23; ++i )
          *((_WORD *)v22 + i) = *((unsigned __int8 *)v14 + i + 76);
        v12 = v107;
      }
      v25 = *(_WORD **)(v18 + 104);
      if ( *v25 == 26994 )
      {
        v29 = (*(unsigned int *)(v18 + 112) * (unsigned __int128)0x2864FC7729E8C5FuLL) >> 64;
        v30 = (v29 + (((unsigned __int64)*(unsigned int *)(v18 + 112) - v29) >> 1)) >> 8;
        v31 = *(_DWORD *)&v25[2 * v30 + 2];
        v32 = *(_QWORD *)(*(_QWORD *)(v18 + 152) + 8LL * v30);
        v33 = *(_DWORD *)(v32 + 32);
        if ( v33 - 4096 > v31 || v33 + *(_DWORD *)(v32 + 36) - 4096 <= v31 )
          v34 = 0;
        else
          v34 = *(_QWORD *)(v32 + 40) + v31 - v33 + 4096;
        v35 = *(_DWORD *)(v18 + 112) - 507 * v30;
        v36 = ORConvertAbsoluteToOffset(*(_QWORD *)(v8 + 144), (__int64)v107);
        *(_DWORD *)(v38 + 8) = v36;
        if ( *(_DWORD *)(v1 + 24) < 5u )
        {
          v28 = (_WORD *)(v38 + 8);
          goto LABEL_42;
        }
        *(_DWORD *)(v34 + 8 * v35 + 12) = ORComputeHashKey(v37, Block);
      }
      else
      {
        v26 = ORConvertAbsoluteToOffset(*(_QWORD *)(v8 + 144), (__int64)v12);
        v27 = *(unsigned int *)(v18 + 112);
        *(_DWORD *)&v25[4 * v27 + 2] = v26;
        if ( *(_DWORD *)(v1 + 24) >= 5u )
        {
          *(_DWORD *)&v25[4 * *(unsigned int *)(v18 + 112) + 4] = ORComputeHashKey(v27, Block);
          goto LABEL_43;
        }
        v28 = &v25[4 * *(unsigned int *)(v18 + 112) + 2];
LABEL_42:
        ORStoreNameHintIndex(v28, Block);
      }
LABEL_43:
      if ( *(_DWORD *)(*(_QWORD *)(v18 + 40) + 20LL) == ++*(_DWORD *)(v18 + 112) )
        *(_DWORD *)(v18 + 112) = 0;
    }
    v39 = ORConvertAbsoluteToOffset(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 24LL), *(_QWORD *)(*(_QWORD *)(v8 + 96) + 32LL));
    v40 = Src;
    v41 = 0;
    v14[11] = v39;
    v42 = 0;
    v43 = v40[9];
    if ( v43 != 0 )
    {
      v44 = *(_QWORD *)(v1 + 16);
      v126 = 0;
      v45 = ~((unsigned int)((*(_DWORD *)(v44 + 20) << 12) - 4096 + *(_DWORD *)(v44 + 24)) < 2 ? 15 : 7)
          & (((unsigned int)((*(_DWORD *)(v44 + 20) << 12) - 4096 + *(_DWORD *)(v44 + 24)) < 2 ? 20 : 12) + 4 * v43 - 1);
      v11 = ORAllocateCell(v1, v45, &v103, &v116);
      if ( v11 != 0 )
        goto LABEL_111;
      v14[10] = ORConvertAbsoluteToOffset(v103, v116);
      v46 = Src;
      *v47 = -v45;
      v41 = 0;
      v48 = *(__int64 **)(v8 + 128);
      v42 = 0;
      v121 = v48;
      if ( v46[9] != 0 )
      {
        v110 = 0;
        v111 = 0;
        do
        {
          v49 = (*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12) - 4096 + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL);
          v50 = ~(v49 < 2 ? 15 : 7) & (*(unsigned __int16 *)(v48[3] + 2) + (v49 < 2 ? 39 : 31));
          v11 = ORAllocateCell(v1, v50, &v103, &v118);
          if ( v11 != 0 )
            goto LABEL_111;
          v51 = ORConvertAbsoluteToOffset(v103, v118);
          v52 = v126;
          *(_DWORD *)(v116 + 4LL * v126 + 4) = v51;
          *v53 = -v50;
          v54 = (unsigned __int16 *)v48[3];
          v109 = v53 + 1;
          memcpy_0(v53 + 1, v54, v54[1] + 20LL);
          v55 = *(unsigned int *)(v48[3] + 4);
          v98 = *(_DWORD *)(v48[3] + 4);
          if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)
                            + (*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                            - 4096) >= 4 )
          {
            if ( (unsigned int)v55 >= 0x80000000 )
              goto LABEL_84;
            if ( (unsigned int)v55 > 0x3FD8 )
            {
              v108 = (char *)o__aligned_malloc_0((unsigned int)v55, 0x10u);
              v2 = v108;
              if ( v108 == nullptr )
                goto LABEL_109;
              v56 = v48[4];
              if ( v56 != 0 )
              {
                v57 = 0;
                v99 = 0;
                if ( *(_WORD *)(*(_QWORD *)v56 + 2LL) != 0 )
                {
                  v58 = v108;
                  v59 = v55;
                  do
                  {
                    v60 = v57;
                    v61 = 16344;
                    v113 = *(_DWORD **)(v56 + 8 * v60 + 8);
                    if ( v59 <= 0x3FD8 )
                      v61 = v59;
                    memcpy_0(v58, v113 + 1, v61);
                    v59 -= 16344;
                    v56 = v48[4];
                    v57 = v99 + 1;
                    v58 += 16344;
                    v99 = v57;
                  }
                  while ( v57 < *(unsigned __int16 *)(*(_QWORD *)v56 + 2LL) );
                  v1 = a1;
                  v14 = v120;
                }
              }
              else
              {
                memcpy_0(v108, (const void *)v48[5], v55);
              }
              Size = ((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                   - 4096
                                   + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                    ? 27
                    : 19)
                   & ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                    - 4096
                                    + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                     ? 15
                     : 7);
              v11 = ORAllocateCell(v1, Size, &v103, &v112);
              if ( v11 != 0 )
                goto LABEL_111;
              v62 = v112;
              v63 = v103;
              *(_DWORD *)v112 = -Size;
              *(_WORD *)(v62 + 6) = ((int)v55 + 16343) / 0x3FD8u;
              *(_WORD *)(v62 + 4) = 25188;
              v64 = ORConvertAbsoluteToOffset(v63, v62);
              *((_DWORD *)v109 + 2) = v64;
              v95 = ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                   - 4096
                                   + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                    ? 15
                    : 7)
                  & (((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                   - 4096
                                   + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                    ? 20
                    : 12)
                   + 4 * *(unsigned __int16 *)(v65 + 6)
                   - 1);
              v11 = ORAllocateCell(v1, v95, &v103, &v117);
              if ( v11 != 0 )
                goto LABEL_111;
              v66 = (__int64)v117;
              *v117 = -v95;
              v67 = ORConvertAbsoluteToOffset(v103, v66);
              v68 = v112;
              v100 = v69;
              v109 = v2;
              *(_DWORD *)(v112 + 8) = v67;
              if ( (unsigned __int16)v69 < *(_WORD *)(v68 + 6) )
              {
                do
                {
                  v70 = 16344;
                  if ( (unsigned int)v55 < 0x3FD8 )
                    v70 = v55;
                  Sizea = v70;
                  v96 = ((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                      - 4096
                                      + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                       ? 16363
                       : 16355)
                      & ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                       - 4096
                                       + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                        ? 15
                        : 7);
                  v11 = ORAllocateCell(v1, v96, &v103, &v119);
                  if ( v11 != 0 )
                    goto LABEL_111;
                  v71 = ORConvertAbsoluteToOffset(v103, v119);
                  v117[v100 + 1] = v71;
                  *v72 = -v96;
                  memcpy_0(v72 + 1, v109, Sizea);
                  v109 = (char *)v109 + Sizea;
                  LODWORD(v55) = v55 - Sizea;
                }
                while ( ++v100 < (unsigned int)*(unsigned __int16 *)(v112 + 6) );
              }
              ORFreeOrNop(v1, (void **)&v108);
              v2 = nullptr;
              v108 = nullptr;
              goto LABEL_83;
            }
          }
          if ( (unsigned int)(v55 - 1) <= 0x7FFFFFFE )
          {
            v73 = v48[4];
            if ( v73 != 0 )
            {
              v108 = (char *)o__aligned_malloc_0(v55, 0x10u);
              v2 = v108;
              if ( v108 == nullptr )
              {
LABEL_109:
                v11 = 8;
                goto LABEL_111;
              }
              if ( *(_WORD *)(*(_QWORD *)v73 + 2LL) != 0 )
              {
                v74 = v55;
                v75 = v108;
                v76 = 0;
                do
                {
                  v77 = v74;
                  if ( v74 > 0x3FD8 )
                    v77 = 16344;
                  v113 = *(_DWORD **)(v73 + 8LL * v76 + 8);
                  memcpy_0(v75, v113 + 1, v77);
                  v74 -= v77;
                  v75 += v77;
                  v48 = v121;
                  ++v76;
                  v73 = v121[4];
                }
                while ( v76 < *(unsigned __int16 *)(*(_QWORD *)v73 + 2LL) );
                v1 = a1;
                v14 = v120;
                v8 = v122;
                LODWORD(v55) = v98;
              }
              v48[5] = (__int64)v2;
            }
            v97 = ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                 - 4096
                                 + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                  ? 15
                  : 7)
                & (v55
                 + ((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                                 - 4096
                                 + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
                  ? 19
                  : 11));
            v11 = ORAllocateCell(v1, v97, &v103, &v113);
            if ( v11 != 0 )
              goto LABEL_111;
            v78 = (__int64)v113;
            *v113 = -v97;
            memcpy_0((void *)(v78 + 4), (const void *)v48[5], (unsigned int)v55);
            v79 = ORConvertAbsoluteToOffset(v103, v78);
            *((_DWORD *)v109 + 2) = v79;
            if ( v2 != nullptr )
            {
              ORFreeOrNop(v1, (void **)&v108);
              v2 = nullptr;
              v108 = nullptr;
              v48[5] = 0;
            }
LABEL_83:
            v52 = v126;
          }
LABEL_84:
          v80 = v48[3];
          v17 = (*(_BYTE *)(v80 + 16) & 1) == 0;
          v81 = *(unsigned __int16 *)(v80 + 2);
          v82 = *(_DWORD *)(v80 + 4);
          v83 = 2 * v81;
          if ( v17 )
            v83 = v81;
          v41 = v110;
          if ( v83 > v110 )
            v41 = v83;
          v110 = v41;
          if ( v82 >= 0x80000000 )
            v82 += 0x80000000;
          v42 = v111;
          v48 = (__int64 *)*v48;
          if ( v82 > v111 )
            v42 = v82;
          v111 = v42;
          v121 = v48;
          v126 = v52 + 1;
        }
        while ( v52 + 1 < *((_DWORD *)Src + 9) );
      }
    }
    v14[16] = v42;
    v14[15] = v41;
    if ( *(_QWORD *)(v8 + 120) != 0 )
    {
      v84 = ~((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                           - 4096
                           + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
            ? 15
            : 7)
          & (((unsigned int)((*(_DWORD *)(*(_QWORD *)(v1 + 16) + 20LL) << 12)
                           - 4096
                           + *(_DWORD *)(*(_QWORD *)(v1 + 16) + 24LL)) < 2
            ? 19
            : 11)
           + *((unsigned __int16 *)v14 + 37));
      v11 = ORAllocateCell(v1, v84, &v103, &v107);
      if ( v11 != 0 )
        goto LABEL_111;
      v85 = v107;
      *v107 = -v84;
      memcpy_0(v85 + 1, *(const void **)(v8 + 120), *((unsigned __int16 *)v14 + 37));
      v14[12] = ORConvertAbsoluteToOffset(v103, (__int64)v85);
    }
    v86 = v14[5];
    if ( v86 != 0 )
    {
      if ( v86 <= 0x1FB )
        v87 = ORCreateFastIndex(v1, v8);
      else
        v87 = ORCreateRootIndex(v1, v8);
      v11 = v87;
      if ( v87 != 0 )
        goto LABEL_111;
      SubkeyForTreeNode = ORGetFirstSubkeyForTreeNode(v8);
      v89 = v106;
      SiblingSubkey = (__int64 *)SubkeyForTreeNode;
      do
      {
        if ( (__int64 *)*v89 != &v105 )
          goto LABEL_122;
        SiblingSubkey[1] = (__int64)v89;
        *SiblingSubkey = (__int64)&v105;
        *v89 = (__int64)SiblingSubkey;
        v106 = SiblingSubkey;
        SiblingSubkey = (__int64 *)ORGetNextSiblingSubkey((__int64)SiblingSubkey);
      }
      while ( SiblingSubkey != nullptr );
      v14[14] = v92;
      *((_WORD *)v14 + 26) = v91;
    }
    if ( *(__int64 **)(v105 + 8) != &v105 )
      goto LABEL_122;
    v93 = *(_QWORD *)v105;
    if ( *(_QWORD *)(*(_QWORD *)v105 + 8LL) != v105 )
      goto LABEL_122;
    v105 = *(_QWORD *)v105;
    *(_QWORD *)(v93 + 8) = &v105;
  }
  if ( v124 == 0 && Block[1] != nullptr )
    aligned_free(Block[1]);
  return 0;
}

// ==================== 0x18004133c: ORStoreNameHintIndex ====================
unsigned __int16 __fastcall ORStoreNameHintIndex(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rax
  size_t v5; // r8
  char *v6; // r9
  unsigned __int16 result; // ax
  __int64 i; // rcx
  __int16 v9; // dx
  char Src; // [rsp+38h] [rbp+10h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v3 = 0;
  v5 = 4;
  do
  {
    v6 = &Src + v3;
    *(&Src + v3 + a1 - (_QWORD)&Src + 4) = 0;
    if ( v3 >= 4 )
      _report_rangecheckfailure();
    ++v3;
    *v6 = 0;
  }
  while ( v3 != 4 );
  result = *a2 & 0xFFFE;
  if ( result < 8u )
    v5 = (unsigned __int64)*a2 >> 1;
  for ( i = 0; i != v5; ++i )
  {
    v9 = *(_WORD *)(v2 + 2 * i);
    result = (unsigned __int8)v9;
    if ( (unsigned __int8)v9 != v9 )
      return result;
    *(&Src + i) = v9;
  }
  if ( v5 != 0 )
    return (unsigned __int16)memcpy_0((void *)(a1 + 4), &Src, v5);
  return result;
}

// ==================== 0x1800413d4: ORWriteToTempFile ====================
__int64 __fastcall ORWriteToTempFile(__int64 a1, void *a2)
{
  unsigned int v2; // r15d
  char v3; // r14
  __int64 *v4; // rsi
  DWORD LastError; // ebx
  _DWORD *v8; // rdx
  int v9; // r8d
  __int64 **v10; // rcx
  __int64 *i; // rax
  int v12; // eax
  _DWORD *v13; // rcx
  __int64 j; // r8
  _DWORD *v15; // rcx
  DWORD v16; // ebp
  DWORD NumberOfBytesWritten; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  v3 = 0;
  NumberOfBytesWritten = 0;
  v4 = nullptr;
  if ( a1 != 0 )
  {
    v8 = *(_DWORD **)(a1 + 16);
    if ( v8 != nullptr )
    {
      v9 = 0;
      v10 = (__int64 **)(a1 + 80);
      for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
        v9 += *((_DWORD *)i + 9);
      v12 = 0;
      v8[10] = v9;
      v13 = v8;
      for ( j = 127; j != 0; --j )
        v12 ^= *v13++;
      if ( v12 == -1 )
      {
        v12 = -2;
      }
      else if ( v12 == 0 )
      {
        v12 = 1;
      }
      v8[127] = v12;
    }
    v15 = *(_DWORD **)(a1 + 16);
    if ( v15[10] == -4096 )
    {
      return 0;
    }
    else
    {
      while ( 1 )
      {
        if ( v3 != 0 )
        {
          v16 = *((_DWORD *)v4 + 9);
          v15 = (_DWORD *)v4[5];
        }
        else
        {
          v16 = 4096;
        }
        LastError = 0;
        if ( !WriteFile(a2, v15, v16, &NumberOfBytesWritten, nullptr) )
          LastError = GetLastError();
        if ( LastError != 0 )
          break;
        if ( v3 != 0 )
        {
          v4 = (__int64 *)*v4;
        }
        else
        {
          v4 = *(__int64 **)(a1 + 80);
          v3 = 1;
        }
        v15 = *(_DWORD **)(a1 + 16);
        v2 += v16;
        if ( v2 >= v15[10] + 4096 )
          return 0;
      }
    }
  }
  else
  {
    return 87;
  }
  return LastError;
}

// ==================== 0x180041500: ORCloseFile ====================
__int64 __fastcall ORCloseFile(char *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !CloseHandle(a1) )
    return GetLastError();
  return v1;
}

// ==================== 0x180041540: ORCreateFile ====================
__int64 __fastcall ORCreateFile(const WCHAR *a1, DWORD a2, __int64 a3, DWORD a4, _QWORD *a5)
{
  unsigned int v5; // ebx
  HANDLE FileW; // rcx

  v5 = 0;
  FileW = CreateFileW(a1, a2, a4, nullptr, 3u, 0, nullptr);
  *a5 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return GetLastError();
  return v5;
}

// ==================== 0x18004159c: RtlRbInsertNodeEx ====================
__int64 __fastcall RtlRbInsertNodeEx(__int64 *a1, unsigned __int64 a2, bool a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  char v6; // bl
  bool v7; // si
  unsigned __int64 v9; // rcx
  __int64 result; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  char v14; // di
  char v15; // dl
  unsigned __int64 v16; // rbx
  unsigned __int64 v17; // rcx
  __int64 v18; // r8
  _BOOL8 v19; // r14
  _BOOL8 v20; // rbp
  unsigned __int64 v21; // rax
  int v22; // edi
  unsigned __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r8
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rbp
  unsigned __int64 v33; // rax
  int v34; // r9d
  __int64 v35; // rsi
  __int64 v36; // rax
  unsigned __int64 v37; // rax
  __int64 v38; // r8
  unsigned __int64 v39; // r8
  __int64 v40; // r8
  unsigned __int64 v41; // r8
  __int64 v42; // rax
  __int64 v43; // rbx
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r8

  *(_QWORD *)a4 = 0;
  *(_QWORD *)(a4 + 8) = 0;
  v4 = a2;
  v6 = a1[1] & 1;
  v7 = a3;
  if ( a2 == 0 )
  {
    v9 = a4 ^ (unsigned __int64)a1;
    result = (unsigned __int64)a1 ^ a4;
    if ( v6 == 0 )
      result = a4;
    *a1 = result;
    if ( (a1[1] & 1) != 0 )
    {
      a1[1] = v9;
      *((_BYTE *)a1 + 8) |= 1u;
    }
    else
    {
      a1[1] = a4;
    }
    *(_QWORD *)(a4 + 16) = 0;
    return result;
  }
  v11 = a2;
  v12 = a2 ^ a4;
  if ( v6 == 0 )
    v12 = a4;
  *(_QWORD *)(a2 + 8LL * a3) = v12;
  if ( (a1[1] & 1) != 0 )
    v11 = a2 ^ a4;
  result = v11 | 1;
  *(_QWORD *)(a4 + 16) = result;
  if ( !a3 )
  {
    v13 = a1[1];
    if ( (v13 & 1) != 0 )
    {
      if ( v13 == 1 )
        goto LABEL_22;
      result = v13 ^ ((unsigned __int64)a1 | 1);
    }
    else
    {
      result = a1[1];
    }
    if ( a2 == result )
    {
      if ( (a1[1] & 1) != 0 )
      {
        result = a4 ^ (unsigned __int64)a1;
        a1[1] = a4 ^ (unsigned __int64)a1;
        *((_BYTE *)a1 + 8) |= 1u;
      }
      else
      {
        a1[1] = a4;
      }
    }
  }
LABEL_22:
  if ( (*(_BYTE *)(a2 + 16) & 1) == 0 )
    return result;
  v14 = *((_BYTE *)a1 + 8);
  v15 = v14 & 1;
  while ( 1 )
  {
    v16 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v15 != 0 && v16 != 0 )
      v17 = v4 ^ v16;
    else
      v17 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    v18 = *(_QWORD *)v17;
    if ( v15 != 0 && v18 != 0 )
      v18 ^= v17;
    v19 = v18 == v4;
    v20 = v18 != v4;
    result = *(_QWORD *)(v17 + 8 * v19);
    if ( v15 != 0 )
    {
      if ( result == 0 )
        break;
      result ^= v17;
    }
    if ( result == 0 || (*(_BYTE *)(result + 16) & 1) == 0 )
      break;
    *(_BYTE *)(v4 + 16) &= ~1u;
    a4 = v17;
    *(_BYTE *)(result + 16) &= ~1u;
    v4 = *(_QWORD *)(v17 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (a1[1] & 1) != 0 )
    {
      if ( v4 == 0 )
        return result;
      v4 ^= v17;
    }
    if ( v4 != 0 )
    {
      *(_BYTE *)(v17 + 16) |= 1u;
      v14 = *((_BYTE *)a1 + 8);
      result = *(_QWORD *)v4;
      v15 = v14 & 1;
      if ( (v14 & 1) != 0 && result != 0 )
        result ^= v4;
      v7 = v17 != result;
      if ( (*(_BYTE *)(v4 + 16) & 1) != 0 )
        continue;
    }
    return result;
  }
  if ( v7 != v20 )
  {
    v21 = *(_QWORD *)(a4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    v22 = v14 & 1;
    if ( v22 != 0 && v21 != 0 )
      v21 ^= a4;
    if ( v21 != v4 )
      goto LABEL_141;
    v23 = *(_QWORD *)(v4 + 8 * v19);
    if ( v22 != 0 && v23 != 0 )
      v23 ^= v4;
    if ( v23 != a4 )
      goto LABEL_141;
    v24 = *(_QWORD *)(v17 + 8 * v20);
    if ( v22 != 0 && v24 != 0 )
      v24 ^= v17;
    if ( v24 != v4 )
      goto LABEL_141;
    if ( v22 != 0 && v16 != 0 )
      v16 ^= v4;
    if ( v16 != v17 )
      goto LABEL_141;
    v25 = a4 ^ v17;
    if ( v22 != 0 )
    {
      *(_QWORD *)(v17 + 8 * v20) = v25;
    }
    else
    {
      *(_QWORD *)(v17 + 8 * v20) = a4;
      v25 = v17;
    }
    *(_QWORD *)(a4 + 16) &= 3uLL;
    *(_QWORD *)(a4 + 16) |= v25;
    v26 = *(_QWORD *)(a4 + 8 * v20);
    if ( v22 != 0 )
    {
      if ( v26 == 0 )
      {
LABEL_77:
        if ( v22 != 0 && v26 != 0 )
          v26 ^= v4;
        *(_QWORD *)(v4 + 8 * v19) = v26;
        v30 = a4 ^ v4;
        if ( v22 != 0 )
        {
          *(_QWORD *)(a4 + 8 * v20) = v30;
        }
        else
        {
          *(_QWORD *)(a4 + 8 * v20) = v4;
          v30 = a4;
        }
        *(_QWORD *)(v4 + 16) &= 3uLL;
        *(_QWORD *)(v4 + 16) |= v30;
        v4 = a4;
        goto LABEL_84;
      }
      v26 ^= a4;
    }
    if ( v26 != 0 )
    {
      v27 = *(_QWORD *)(v26 + 16);
      v28 = v27 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v22 != 0 && v28 != 0 )
        v28 ^= v26;
      if ( v28 != a4 )
        goto LABEL_141;
      if ( v22 != 0 )
        v29 = v4 ^ v26;
      else
        v29 = v4;
      *(_QWORD *)(v26 + 16) = v29 | v27 & 3;
    }
    goto LABEL_77;
  }
LABEL_84:
  v31 = *a1;
  if ( (a1[1] & 1) != 0 && v31 != 0 )
    v31 ^= (unsigned __int64)a1;
  v32 = (unsigned int)v20 ^ 1;
  v33 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v34 = a1[1] & 1;
  if ( v34 != 0 && v33 != 0 )
    v33 ^= v4;
  if ( v33 != v17 )
    goto LABEL_141;
  v35 = (unsigned int)v32 ^ 1LL;
  v36 = *(_QWORD *)(v17 + 8 * v35);
  if ( v34 != 0 && v36 != 0 )
    v36 ^= v17;
  if ( v36 != v4 )
    goto LABEL_141;
  v37 = *(_QWORD *)(v17 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v34 != 0 )
  {
    if ( v37 == 0 )
    {
LABEL_99:
      if ( v31 != v17 )
        goto LABEL_141;
      v31 = v4;
      goto LABEL_117;
    }
    v37 ^= v17;
  }
  if ( v37 == 0 )
    goto LABEL_99;
  v38 = *(_QWORD *)(v37 + 8);
  if ( v34 != 0 && v38 != 0 )
    v38 ^= v37;
  if ( v38 == v17 )
  {
    if ( v34 != 0 )
      v39 = v4 ^ v37;
    else
      v39 = v4;
    *(_QWORD *)(v37 + 8) = v39;
  }
  else
  {
    v40 = *(_QWORD *)v37;
    if ( v34 != 0 && v40 != 0 )
      v40 ^= v37;
    if ( v40 != v17 )
      goto LABEL_141;
    if ( v34 != 0 )
      v41 = v4 ^ v37;
    else
      v41 = v4;
    *(_QWORD *)v37 = v41;
  }
LABEL_117:
  if ( v34 != 0 && v37 != 0 )
    v37 ^= v4;
  *(_QWORD *)(v4 + 16) &= 3uLL;
  *(_QWORD *)(v4 + 16) |= v37;
  v42 = *(_QWORD *)(v4 + 8 * v32);
  if ( v34 != 0 )
  {
    if ( v42 == 0 )
      goto LABEL_132;
    v42 ^= v4;
  }
  if ( v42 != 0 )
  {
    v43 = *(_QWORD *)(v42 + 16);
    v44 = v43 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v34 != 0 && v44 != 0 )
      v44 ^= v42;
    if ( v44 == v4 )
    {
      if ( v34 != 0 )
        v45 = v17 ^ v42;
      else
        v45 = v17;
      *(_QWORD *)(v42 + 16) = v45 | v43 & 3;
      goto LABEL_132;
    }
LABEL_141:
    __fastfail(0x1Du);
  }
LABEL_132:
  if ( v34 != 0 && v42 != 0 )
    v42 ^= v17;
  *(_QWORD *)(v17 + 8 * v35) = v42;
  result = v17 ^ v4;
  if ( v34 != 0 )
  {
    *(_QWORD *)(v4 + 8 * v32) = result;
  }
  else
  {
    *(_QWORD *)(v4 + 8 * v32) = v17;
    result = v4;
  }
  *(_QWORD *)(v17 + 16) &= 3uLL;
  *(_QWORD *)(v17 + 16) |= result;
  if ( (a1[1] & 1) != 0 )
  {
    result = (unsigned __int64)a1 ^ v31;
    v31 = ((unsigned __int64)a1 ^ v31) & -(__int64)(v31 != 0);
  }
  *a1 = v31;
  *(_BYTE *)(v17 + 16) |= 1u;
  *(_BYTE *)(v4 + 16) &= ~1u;
  return result;
}

// ==================== 0x180041a04: RtlRbRemoveNode ====================
char __fastcall RtlRbRemoveNode(__int64 a1, unsigned __int64 a2)
{
  char v2; // di
  __int64 v4; // r8
  unsigned __int64 v6; // rax
  __int64 v7; // r10
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r10
  BOOL v12; // ebp
  unsigned __int64 v13; // r10
  __int64 v14; // rdi
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r10
  __int64 v17; // r10
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r10
  __int64 v21; // rax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // r10
  char v24; // si
  unsigned __int64 v25; // r10
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  char v30; // bl
  unsigned __int64 v31; // r10
  __int64 v32; // rdi
  unsigned __int64 v33; // r10
  unsigned __int64 v34; // r10
  unsigned __int64 v35; // rax
  unsigned __int64 v36; // rax
  __int64 v37; // r10
  __int64 v38; // rax
  char v39; // al
  unsigned __int64 v40; // rax
  char v41; // si
  unsigned __int64 v42; // r10
  char v43; // r11
  unsigned __int64 v44; // rdi
  unsigned __int64 v45; // rcx
  __int64 v46; // rbx
  unsigned __int64 v47; // rax
  int v48; // r10d
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // r8
  __int64 v51; // rax
  unsigned __int64 v52; // rax
  __int64 v53; // rax
  unsigned __int64 v54; // rax
  __int64 v55; // r8
  __int64 v56; // r11
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // r8
  unsigned __int64 v60; // r8
  __int64 *v61; // rax
  __int64 v62; // rax
  char v63; // r11
  __int64 v64; // rax
  char v65; // al
  __int64 v66; // rax
  unsigned __int64 v67; // r10
  unsigned __int64 v68; // r8
  _BOOL8 v69; // rdi
  unsigned __int64 v70; // rax
  int v71; // r11d
  __int64 v72; // r10
  unsigned __int64 v73; // rax
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // r10
  unsigned __int64 v76; // r10
  __int64 v77; // r10
  __int64 v78; // rbx
  unsigned __int64 v79; // rax
  unsigned __int64 v80; // rax
  unsigned __int64 v81; // r10
  unsigned __int64 v82; // r10
  unsigned __int64 v83; // rax
  unsigned __int64 v84; // r11
  unsigned __int64 v85; // rax
  int v86; // r10d
  unsigned __int64 v87; // r8
  unsigned __int64 v88; // r8
  __int64 v89; // rax
  unsigned __int64 v90; // rax
  __int64 v91; // rax
  unsigned __int64 v92; // rax
  __int64 v93; // r8
  __int64 v94; // rbx
  unsigned __int64 v95; // rax
  unsigned __int64 v96; // rax
  unsigned __int64 v97; // r8

  v2 = *(_BYTE *)(a1 + 8);
  v4 = *(_QWORD *)a2;
  if ( (v2 & 1) != 0 && v4 != 0 )
    v4 ^= a2;
  v6 = *(_QWORD *)(a2 + 8);
  if ( (v2 & 1) != 0 && v6 != 0 )
    v6 ^= a2;
  if ( v4 != 0 )
  {
    v7 = v4;
    if ( v6 == 0 )
      goto LABEL_9;
    v11 = *(_QWORD *)v6;
    v9 = v6;
    v8 = v6;
    v12 = true;
    if ( *(_QWORD *)v6 != 0 )
    {
      v12 = false;
      do
      {
        v8 = v9;
        if ( (v2 & 1) != 0 && v11 != 0 )
          v9 ^= v11;
        else
          v9 = v11;
        v11 = *(_QWORD *)v9;
      }
      while ( *(_QWORD *)v9 != 0 );
    }
    if ( (v2 & 1) != 0 )
      v13 = v4 ^ v9;
    else
      v13 = v4;
    *(_QWORD *)v9 = v13;
    v14 = *(_QWORD *)(v4 + 16);
    v15 = v14 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v15 != 0 )
      v15 ^= v4;
    if ( v15 != a2 )
      goto LABEL_325;
    v16 = v9;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      v16 = v4 ^ v9;
    *(_QWORD *)(v4 + 16) = v16 | v14 & 3;
    v17 = *(_QWORD *)(v6 + 16);
    v18 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v18 != 0 )
      v18 ^= v6;
    if ( v18 != a2 )
      goto LABEL_325;
    v19 = v9;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      v19 = v6 ^ v9;
    *(_QWORD *)(v6 + 16) = v19 | v17 & 3;
    v4 = *(_QWORD *)(v9 + 8);
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v4 != 0 )
    {
      v4 ^= v9;
    }
    else if ( (*(_BYTE *)(a1 + 8) & 1) == 0 )
    {
      v20 = v6;
      goto LABEL_50;
    }
    v20 = v6 ^ v9;
LABEL_50:
    v21 = *(_QWORD *)(v9 + 16);
    *(_QWORD *)(v9 + 8) = v20;
    v22 = v21 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v22 != 0 )
      v23 = v9 ^ v22;
    else
      v23 = v22;
    if ( v23 != v8 )
    {
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      {
        if ( v22 == 0 )
          goto LABEL_59;
        v22 ^= v9;
      }
      if ( v22 != 0 )
        goto LABEL_325;
LABEL_59:
      if ( v9 != v8 )
        goto LABEL_325;
    }
    v24 = *(_BYTE *)(v9 + 16);
    v25 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    {
      if ( v25 != 0 )
      {
        v25 ^= a2;
      }
      else if ( (*(_BYTE *)(a1 + 8) & 1) == 0 )
      {
        goto LABEL_66;
      }
      if ( v25 != 0 )
        v25 ^= v9;
    }
LABEL_66:
    v26 = v25 | *(_DWORD *)(v9 + 16) & 3;
    *(_QWORD *)(v9 + 16) = v26;
    *(_BYTE *)(v9 + 16) ^= (*(_BYTE *)(a2 + 16) ^ v26) & 1;
    v27 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v27 != 0 )
    {
      v30 = *(_BYTE *)(a1 + 8) & 1;
      if ( v30 != 0 )
        v27 ^= a2;
      v31 = *(_QWORD *)(v27 + 8);
      if ( v30 != 0 && v31 != 0 )
        v31 ^= v27;
      v32 = 0;
      if ( v31 == a2 )
        v32 = 8;
      v33 = *(_QWORD *)(v32 + v27);
      if ( v30 != 0 && v33 != 0 )
        v33 ^= v27;
      if ( v33 != a2 )
        goto LABEL_325;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        v34 = v9 ^ v27;
      else
        v34 = v9;
      *(_QWORD *)(v32 + v27) = v34;
    }
    else
    {
      v28 = *(_QWORD *)a1;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v28 != 0 )
        v28 ^= a1;
      if ( v28 != a2 )
        goto LABEL_325;
      v29 = v9;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
        v29 = a1 ^ v9;
      *(_QWORD *)a1 = v29;
    }
    goto LABEL_117;
  }
  v4 = v6;
  v7 = v6;
LABEL_9:
  v8 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (v2 & 1) != 0 && v8 != 0 )
    v8 ^= a2;
  v9 = a2;
  if ( v8 == 0 )
  {
    if ( v4 != 0 )
      *(_QWORD *)(v4 + 16) = 0;
    v10 = *(_QWORD *)a1;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v10 != 0 )
      v10 ^= a1;
    if ( v10 != a2 )
      goto LABEL_325;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    {
      v10 = (a1 ^ v4) & -(__int64)(v4 != 0);
      *(_QWORD *)(a1 + 8) = v10;
      *(_BYTE *)(a1 + 8) |= 1u;
    }
    else
    {
      *(_QWORD *)(a1 + 8) = v4;
    }
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
    {
      LOBYTE(v10) = a1 ^ v4;
      v7 = (a1 ^ v4) & -(__int64)(v4 != 0);
    }
    *(_QWORD *)a1 = v7;
    return v10;
  }
  v35 = *(_QWORD *)(v8 + 8);
  if ( (v2 & 1) != 0 && v35 != 0 )
    v35 ^= v8;
  if ( v35 == a2 )
  {
    v12 = true;
  }
  else
  {
    v36 = *(_QWORD *)v8;
    if ( (v2 & 1) != 0 && v36 != 0 )
      v36 ^= v8;
    if ( v36 != a2 )
      goto LABEL_325;
    v37 = *(_QWORD *)(a1 + 8);
    v12 = false;
    if ( (v37 & 1) != 0 )
    {
      if ( v37 == 1 )
        goto LABEL_116;
      v38 = v37 ^ (a1 | 1);
    }
    else
    {
      v38 = *(_QWORD *)(a1 + 8);
    }
    if ( v38 == a2 )
    {
      v39 = *(_BYTE *)(a1 + 8) & 1;
      if ( v4 != 0 )
      {
        if ( v39 == 0 )
        {
          *(_QWORD *)(a1 + 8) = v4;
          goto LABEL_116;
        }
        v40 = v4;
      }
      else
      {
        if ( v39 == 0 )
        {
          *(_QWORD *)(a1 + 8) = v8;
          goto LABEL_116;
        }
        v40 = v8;
      }
      *(_QWORD *)(a1 + 8) = a1 ^ v40;
      *(_BYTE *)(a1 + 8) |= 1u;
    }
  }
LABEL_116:
  v24 = *(_BYTE *)(a2 + 16);
LABEL_117:
  v41 = v24 & 1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v4 != 0 )
    v42 = v4 ^ v8;
  else
    v42 = v4;
  LOBYTE(v10) = v12;
  *(_QWORD *)(v8 + 8LL * v12) = v42;
  if ( v4 != 0 )
  {
    v10 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v10 != 0 )
      v10 ^= v4;
    if ( v10 != v9 )
      goto LABEL_325;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v8 != 0 )
      v8 ^= v4;
    *(_QWORD *)(v4 + 16) = v8;
    return v10;
  }
  if ( v41 != 0 )
    return v10;
  while ( 1 )
  {
    v43 = *(_BYTE *)(a1 + 8);
    v44 = v8;
    v45 = *(_QWORD *)(v8 + 8 * !v12);
    if ( (v43 & 1) != 0 && v45 != 0 )
      v45 ^= v8;
    if ( (*(_BYTE *)(v45 + 16) & 1) != 0 )
    {
      v46 = *(_QWORD *)a1;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v46 != 0 )
        v46 ^= a1;
      v47 = *(_QWORD *)(v45 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      v48 = v43 & 1;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v47 != 0 )
        v47 ^= v45;
      if ( v47 != v8 )
        goto LABEL_325;
      v49 = *(_QWORD *)(v8 + 8 * !v12);
      if ( (v43 & 1) != 0 && v49 != 0 )
        v49 ^= v8;
      if ( v49 != v45 )
        goto LABEL_325;
      v50 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (v43 & 1) != 0 )
      {
        if ( v50 == 0 )
          goto LABEL_150;
        v50 ^= v8;
      }
      if ( v50 != 0 )
      {
        v51 = *(_QWORD *)(v50 + 8);
        if ( (v43 & 1) != 0 && v51 != 0 )
          v51 ^= v50;
        if ( v51 == v8 )
        {
          if ( (v43 & 1) != 0 )
            v52 = v45 ^ v50;
          else
            v52 = v45;
          *(_QWORD *)(v50 + 8) = v52;
        }
        else
        {
          v53 = *(_QWORD *)v50;
          if ( (v43 & 1) != 0 && v53 != 0 )
            v53 ^= v50;
          if ( v53 != v8 )
            goto LABEL_325;
          if ( (v43 & 1) != 0 )
            v54 = v45 ^ v50;
          else
            v54 = v45;
          *(_QWORD *)v50 = v54;
        }
LABEL_168:
        if ( (v43 & 1) != 0 && v50 != 0 )
          v50 ^= v45;
        *(_QWORD *)(v45 + 16) = v50 | *(_DWORD *)(v45 + 16) & 3;
        v55 = *(_QWORD *)(v45 + 8LL * v12);
        if ( (v43 & 1) != 0 )
        {
          if ( v55 == 0 )
          {
LABEL_183:
            if ( v48 != 0 && v55 != 0 )
              v55 ^= v8;
            *(_QWORD *)(v8 + 8 * !v12) = v55;
            if ( v48 != 0 )
              v59 = v8 ^ v45;
            else
              v59 = v8;
            *(_QWORD *)(v45 + 8LL * v12) = v59;
            v60 = v45;
            if ( v48 != 0 )
              v60 = v8 ^ v45;
            *(_QWORD *)(v8 + 16) = v60 | *(_DWORD *)(v8 + 16) & 3;
            v61 = (__int64 *)a1;
            if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
            {
              v46 = (v46 ^ a1) & -(__int64)(v46 != 0);
              v61 = (__int64 *)a1;
            }
            *v61 = v46;
            *(_BYTE *)(v45 + 16) &= ~1u;
            *(_BYTE *)(v8 + 16) |= 1u;
            v43 = *(_BYTE *)(a1 + 8);
            v45 = *(_QWORD *)(v8 + 8 * !v12);
            if ( (v43 & 1) != 0 && v45 != 0 )
              v45 ^= v8;
            goto LABEL_196;
          }
          v55 ^= v45;
        }
        if ( v55 != 0 )
        {
          v56 = *(_QWORD *)(v55 + 16);
          v57 = v56 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v48 != 0 && v57 != 0 )
            v57 ^= v55;
          if ( v57 != v45 )
            goto LABEL_325;
          if ( v48 != 0 )
            v58 = v8 ^ v55;
          else
            v58 = v8;
          *(_QWORD *)(v55 + 16) = v58 | v56 & 3;
        }
        goto LABEL_183;
      }
LABEL_150:
      if ( v46 != v8 )
        goto LABEL_325;
      v46 = v45;
      goto LABEL_168;
    }
LABEL_196:
    v62 = *(_QWORD *)v45;
    v63 = v43 & 1;
    if ( *(_QWORD *)v45 != 0 )
    {
      if ( v63 != 0 )
        v62 ^= v45;
      if ( (*(_BYTE *)(v62 + 16) & 1) != 0 )
        break;
    }
    v64 = *(_QWORD *)(v45 + 8);
    if ( v64 != 0 )
    {
      if ( v63 != 0 )
        v64 ^= v45;
      if ( (*(_BYTE *)(v64 + 16) & 1) != 0 )
        break;
    }
    v65 = *(_BYTE *)(v8 + 16);
    if ( (v65 & 1) != 0 )
    {
      LOBYTE(v10) = v65 & 0xFE;
      *(_BYTE *)(v8 + 16) = v10;
      *(_BYTE *)(v45 + 16) |= 1u;
      return v10;
    }
    *(_BYTE *)(v45 + 16) |= 1u;
    v10 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v10 != 0 )
      v8 ^= v10;
    else
      v8 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v8 == 0 )
      return v10;
    v66 = *(_QWORD *)(v8 + 8);
    if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v66 != 0 )
      v66 ^= v8;
    v12 = v66 == v44;
  }
  v67 = *(_QWORD *)(v45 + 8 * !v12);
  if ( v63 == 0 )
  {
LABEL_217:
    if ( v67 == 0 || (*(_BYTE *)(v67 + 16) & 1) == 0 )
      goto LABEL_219;
    goto LABEL_265;
  }
  if ( v67 != 0 )
  {
    v67 ^= v45;
    goto LABEL_217;
  }
LABEL_219:
  v68 = *(_QWORD *)(v45 + 8LL * v12);
  if ( v63 != 0 && v68 != 0 )
    v68 ^= v45;
  *(_BYTE *)(v68 + 16) &= ~1u;
  v69 = !v12;
  v70 = *(_QWORD *)(v68 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v71 = *(_BYTE *)(a1 + 8) & 1;
  if ( v71 != 0 && v70 != 0 )
    v70 ^= v68;
  if ( v70 != v45 )
    goto LABEL_325;
  v72 = *(_QWORD *)(v45 + 8LL * v12);
  if ( v71 != 0 && v72 != 0 )
    v72 ^= v45;
  if ( v72 != v68 )
    goto LABEL_325;
  v73 = *(_QWORD *)(v8 + 8 * v69);
  if ( v71 != 0 && v73 != 0 )
    v73 ^= v8;
  if ( v73 != v45 )
    goto LABEL_325;
  v74 = *(_QWORD *)(v45 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v71 != 0 && v74 != 0 )
    v74 ^= v45;
  if ( v74 != v8 )
    goto LABEL_325;
  v75 = v68;
  if ( v71 != 0 )
    v75 = v8 ^ v68;
  *(_QWORD *)(v8 + 8 * v69) = v75;
  if ( v71 != 0 && v8 != 0 )
    v76 = v8 ^ v68;
  else
    v76 = v8;
  *(_QWORD *)(v68 + 16) = v76 | *(_DWORD *)(v68 + 16) & 3;
  v77 = *(_QWORD *)(v68 + 8 * v69);
  if ( v71 == 0 )
  {
LABEL_247:
    if ( v77 == 0 )
      goto LABEL_256;
    v78 = *(_QWORD *)(v77 + 16);
    v79 = v78 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v71 != 0 && v79 != 0 )
      v79 ^= v77;
    if ( v79 == v68 )
    {
      if ( v71 != 0 )
        v80 = v45 ^ v77;
      else
        v80 = v45;
      *(_QWORD *)(v77 + 16) = v80 | v78 & 3;
      goto LABEL_256;
    }
    goto LABEL_325;
  }
  if ( v77 != 0 )
  {
    v77 ^= v68;
    goto LABEL_247;
  }
LABEL_256:
  if ( v71 != 0 && v77 != 0 )
    v77 ^= v45;
  *(_QWORD *)(v45 + 8LL * v12) = v77;
  if ( v71 != 0 )
    v81 = v45 ^ v68;
  else
    v81 = v45;
  *(_QWORD *)(v68 + 8 * v69) = v81;
  v82 = v68;
  if ( v71 != 0 )
    v82 = v45 ^ v68;
  v83 = v82 | *(_DWORD *)(v45 + 16) & 3;
  v67 = v45;
  *(_QWORD *)(v45 + 16) = v83;
  v45 = v68;
LABEL_265:
  *(_BYTE *)(v45 + 16) ^= (*(_BYTE *)(v8 + 16) ^ *(_BYTE *)(v45 + 16)) & 1;
  *(_BYTE *)(v8 + 16) &= ~1u;
  *(_BYTE *)(v67 + 16) &= ~1u;
  v84 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 8) & 1) != 0 && v84 != 0 )
    v84 ^= a1;
  v85 = *(_QWORD *)(v45 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  v86 = *(_BYTE *)(a1 + 8) & 1;
  if ( v86 != 0 && v85 != 0 )
    v85 ^= v45;
  if ( v85 != v8 )
    goto LABEL_325;
  v87 = *(_QWORD *)(v8 + 8 * !v12);
  if ( v86 != 0 && v87 != 0 )
    v87 ^= v8;
  if ( v87 != v45 )
LABEL_325:
    __fastfail(0x1Du);
  v88 = *(_QWORD *)(v8 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v86 == 0 )
    goto LABEL_279;
  if ( v88 != 0 )
  {
    v88 ^= v8;
LABEL_279:
    if ( v88 != 0 )
    {
      v89 = *(_QWORD *)(v88 + 8);
      if ( v86 != 0 && v89 != 0 )
        v89 ^= v88;
      if ( v89 == v8 )
      {
        if ( v86 != 0 )
          v90 = v45 ^ v88;
        else
          v90 = v45;
        *(_QWORD *)(v88 + 8) = v90;
      }
      else
      {
        v91 = *(_QWORD *)v88;
        if ( v86 != 0 && v91 != 0 )
          v91 ^= v88;
        if ( v91 != v8 )
          goto LABEL_325;
        if ( v86 != 0 )
          v92 = v45 ^ v88;
        else
          v92 = v45;
        *(_QWORD *)v88 = v92;
      }
LABEL_298:
      if ( v86 != 0 && v88 != 0 )
        v88 ^= v45;
      *(_QWORD *)(v45 + 16) = v88 | *(_DWORD *)(v45 + 16) & 3;
      v93 = *(_QWORD *)(v45 + 8LL * v12);
      if ( v86 != 0 )
      {
        if ( v93 != 0 )
        {
          v93 ^= v45;
          goto LABEL_304;
        }
      }
      else
      {
LABEL_304:
        if ( v93 != 0 )
        {
          v94 = *(_QWORD *)(v93 + 16);
          v95 = v94 & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v86 != 0 && v95 != 0 )
            v95 ^= v93;
          if ( v95 != v45 )
            goto LABEL_325;
          if ( v86 != 0 )
            v96 = v8 ^ v93;
          else
            v96 = v8;
          *(_QWORD *)(v93 + 16) = v96 | v94 & 3;
        }
      }
      if ( v86 != 0 && v93 != 0 )
        v93 ^= v8;
      *(_QWORD *)(v8 + 8 * !v12) = v93;
      if ( v86 != 0 )
        v97 = v8 ^ v45;
      else
        v97 = v8;
      *(_QWORD *)(v45 + 8LL * v12) = v97;
      if ( v86 != 0 )
        v45 ^= v8;
      v10 = v45 | *(_DWORD *)(v8 + 16) & 3;
      *(_QWORD *)(v8 + 16) = v10;
      if ( (*(_BYTE *)(a1 + 8) & 1) != 0 )
      {
        v10 = (v84 ^ a1) & -(__int64)(v84 != 0);
        *(_QWORD *)a1 = v10;
      }
      else
      {
        *(_QWORD *)a1 = v84;
      }
      return v10;
    }
  }
  if ( v84 == v8 )
  {
    v84 = v45;
    goto LABEL_298;
  }
  goto LABEL_325;
}

// ==================== 0x1800423bc: ORComputeHashKey ====================
__int64 __fastcall ORComputeHashKey(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 v3; // r14
  unsigned __int16 v4; // di
  __int16 v5; // si
  unsigned int v6; // ecx
  unsigned int v7; // eax

  v2 = 0;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = 0;
  v5 = *(_WORD *)a2 >> 1;
  if ( v5 != 0 )
  {
    do
    {
      v6 = *(unsigned __int16 *)(v3 + 2LL * v4);
      if ( v6 >= 0x61 )
      {
        if ( v6 <= 0x7A )
          v7 = v6 - 32;
        else
          v7 = RtlUpcaseUnicodeChar(v6);
      }
      else
      {
        v7 = *(unsigned __int16 *)(v3 + 2LL * v4);
      }
      ++v4;
      v2 = v7 + 37 * v2;
    }
    while ( v4 != v5 );
  }
  return v2;
}

// ==================== 0x18004243c: ORCreateFastIndex ====================
__int64 __fastcall ORCreateFastIndex(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rax
  __int16 v4; // bp
  unsigned int v7; // r10d
  unsigned int v8; // ebx
  __int64 result; // rax
  __int64 v10; // rdx
  _DWORD *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  v11 = nullptr;
  v4 = a3;
  v12 = 0;
  v7 = (*(_DWORD *)(v3 + 20) << 12) + *(_DWORD *)(v3 + 24) - 4096;
  v8 = ~(v7 < 2 ? 15 : 7) & ((v7 < 2 ? 24 : 16) + 8 * a3 - 1);
  result = ORAllocateCell(a1, v8, &v12, &v11);
  if ( (_DWORD)result == 0 )
  {
    v10 = (__int64)v11;
    *v11 = -v8;
    *(_WORD *)(v10 + 4) = *(_DWORD *)(a1 + 24) < 5u ? 26220 : 26732;
    *(_WORD *)(v10 + 6) = v4;
    *(_QWORD *)(a2 + 104) = v10 + 4;
    *(_DWORD *)(*(_QWORD *)(a2 + 160) + 32LL) = ORConvertAbsoluteToOffset(v12, v10);
    return 0;
  }
  return result;
}

// ==================== 0x180042504: ORCreateRootIndex ====================
__int64 __fastcall ORCreateRootIndex(__int64 a1, _QWORD *a2, unsigned int a3)
{
  unsigned int v4; // r12d
  __int64 v5; // r13
  __int64 v6; // rax
  unsigned int v7; // edx
  unsigned __int64 v8; // rsi
  void *v9; // rcx
  unsigned int v10; // r15d
  __int64 *v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // r10
  __int64 v17; // rcx
  int v18; // r15d
  __int64 v19; // rax
  unsigned int v20; // r13d
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // r11
  __int64 *v26; // [rsp+20h] [rbp-18h]
  _DWORD *v27; // [rsp+28h] [rbp-10h]
  _DWORD *v29; // [rsp+88h] [rbp+50h] BYREF
  int v30; // [rsp+90h] [rbp+58h]
  __int64 v31; // [rsp+98h] [rbp+60h] BYREF

  v4 = a3;
  v5 = a1;
  v29 = nullptr;
  v6 = *(_QWORD *)(a1 + 16);
  v31 = 0;
  v7 = (*(_DWORD *)(v6 + 20) << 12) + *(_DWORD *)(v6 + 24) - 4096;
  v8 = ((unsigned __int64)a3 + 506) / 0x1FB;
  v9 = (void *)a2[19];
  v10 = ~(v7 < 2 ? 15 : 7) & ((v7 < 2 ? 23 : 15) + 4 * v8);
  if ( v9 != nullptr )
    aligned_free(v9);
  a2[19] = 0;
  v11 = (__int64 *)o__aligned_malloc_0(8LL * (unsigned int)v8, 0x10u);
  if ( v11 != nullptr )
  {
    v12 = ORAllocateCell(v5, v10, &v31, &v29);
    if ( v12 == 0 )
    {
      v13 = (__int64)v29;
      v14 = v31;
      *v29 = -v10;
      *(_WORD *)(v13 + 4) = 26994;
      *(_WORD *)(v13 + 6) = v8;
      a2[13] = v13 + 4;
      v15 = ORConvertAbsoluteToOffset(v14, v13);
      v17 = a2[20];
      v30 = 0;
      *(_DWORD *)(v17 + 32) = v15;
      if ( (_DWORD)v8 == 0 )
      {
LABEL_12:
        a2[19] = v11;
        return 0;
      }
      v26 = v11;
      v27 = (_DWORD *)(v16 + 4);
      while ( 1 )
      {
        v18 = v4;
        if ( v4 >= 0x1FB )
          v18 = 507;
        v19 = *(_QWORD *)(v5 + 16);
        v29 = nullptr;
        v31 = 0;
        v20 = ~((unsigned int)((*(_DWORD *)(v19 + 20) << 12) - 4096 + *(_DWORD *)(v19 + 24)) < 2 ? 15 : 7)
            & (((unsigned int)((*(_DWORD *)(v19 + 20) << 12) - 4096 + *(_DWORD *)(v19 + 24)) < 2 ? 23 : 15) + 8 * v18);
        v12 = ORAllocateCell(a1, v20, &v31, &v29);
        if ( v12 != 0 )
          break;
        v21 = (__int64)v29;
        *v29 = -v20;
        v5 = a1;
        *(_WORD *)(v21 + 4) = *(_DWORD *)(a1 + 24) < 5u ? 26220 : 26732;
        v22 = v31;
        *(_WORD *)(v21 + 6) = v18;
        *v26 = v22;
        v23 = ORConvertAbsoluteToOffset(v22, v21);
        v4 -= 507;
        v26 = (__int64 *)(v24 + 8);
        *v27++ = v23;
        if ( ++v30 >= (unsigned int)v8 )
          goto LABEL_12;
      }
    }
    aligned_free(v11);
    return v12;
  }
  return 8;
}

// ==================== 0x180042724: HvpHeaderCheckSum ====================
__int64 __fastcall HvpHeaderCheckSum(_DWORD *a1)
{
  __int64 result; // rax
  __int64 i; // rdx

  LODWORD(result) = 0;
  for ( i = 127; i != 0; --i )
    result = *a1++ ^ (unsigned int)result;
  if ( (_DWORD)result == -1 )
    return 4294967294LL;
  if ( (_DWORD)result == 0 )
    return 1;
  return result;
}

// ==================== 0x180042754: CmCheckRegistry ====================
__int64 __fastcall CmCheckRegistry(__int64 a1, int a2, void *a3)
{
  char v3; // si
  unsigned int v6; // ebx
  int v7; // ebx
  unsigned int v8; // r15d
  void *v9; // rax
  void *v10; // r12
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  unsigned int v14; // edx
  int v16; // [rsp+28h] [rbp-39h]
  __int64 v17; // [rsp+48h] [rbp-19h] BYREF
  void *v18; // [rsp+50h] [rbp-11h]
  __int128 v19; // [rsp+58h] [rbp-9h] BYREF
  __int128 v20; // [rsp+68h] [rbp+7h]
  __int128 v21; // [rsp+78h] [rbp+17h]
  __int64 v22; // [rsp+88h] [rbp+27h]
  __int64 v23; // [rsp+C8h] [rbp+67h] BYREF
  int v24; // [rsp+D0h] [rbp+6Fh] BYREF

  v24 = a2;
  LODWORD(v23) = 0;
  v3 = 0;
  HIDWORD(v17) = 0;
  v19 = 0;
  v22 = 0;
  v20 = 0;
  LOBYTE(v24) = 0;
  v21 = 0;
  if ( a1 == CmpMasterHive )
    return 0;
  v7 = *(_DWORD *)(a1 + 280) >> 3;
  v8 = (((unsigned int)(v7 + 7) >> 3) + 7) & 0xFFFFFF8;
  v9 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 24))(v8, 0, 1649167683);
  v10 = v9;
  if ( v9 == nullptr )
  {
    v6 = 0xC000009A;
    SetFailureLocation((_DWORD)a3, 0, 11, -1073741670, 0);
    return v6;
  }
  LODWORD(v17) = v7;
  v18 = v9;
  memset_0(v9, 0, 4 * ((unsigned int)(v7 + 31) >> 5));
  while ( 1 )
  {
    memset_0(v18, 0, 4 * ((unsigned int)(v17 + 31) >> 5));
    v13 = HvCheckHive(a1, v11, v12, (unsigned int)&v17, (__int64)&v19, (__int64)a3);
    v6 = v13;
    if ( v13 < 0 )
      break;
    v14 = v19 + v20 + v21;
    if ( v14 > 0x100000 )
      *(_DWORD *)(a1 + 4112) |= 0x400u;
    *(_QWORD *)(a1 + 4752) = v22;
    if ( *(int *)(*(_QWORD *)(a1 + 64) + 36LL) < 0 )
    {
      v6 = 0xC000014C;
      SetFailureLocation((_DWORD)a3, 0, 11, -1073741492, 32);
      goto LABEL_25;
    }
    v13 = CmpValidateHiveSecurityDescriptors(a1, v14, (unsigned int)&v24, (unsigned int)&v17, (__int64)a3);
    v6 = v13;
    if ( v13 >= 0 )
      goto LABEL_13;
    if ( v13 == -2147483606 )
    {
      v3 = 1;
LABEL_13:
      v13 = CmpCheckRegistry2(a1, v24, (__int64)&v17, a3, (__int64)&v23);
      v6 = v13;
      if ( v13 >= 0 )
        goto LABEL_21;
      if ( v13 == -2147483606 )
      {
        v3 = 1;
LABEL_21:
        *(_DWORD *)(a1 + 4764) = v23;
        v6 = v3 != 0 ? 0x8000002A : 0;
        goto LABEL_25;
      }
      if ( v13 != -1073741267 )
      {
        v16 = 64;
        goto LABEL_24;
      }
      goto LABEL_18;
    }
    if ( v13 != -1073741267 )
    {
      v16 = 48;
      goto LABEL_24;
    }
LABEL_18:
    v3 = 1;
  }
  v16 = 16;
LABEL_24:
  SetFailureLocation((_DWORD)a3, 0, 11, v13, v16);
LABEL_25:
  (*(void (__fastcall **)(void *, _QWORD))(a1 + 32))(v10, v8);
  return v6;
}

// ==================== 0x18004299c: CmpCheckKey ====================
__int64 __fastcall CmpCheckKey(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        __int64 a6,
        _DWORD *a7)
{
  _DWORD *v7; // rdi
  char v11; // r12
  unsigned int v12; // r11d
  __int64 CellFlat; // rax
  __int64 v14; // r14
  unsigned int CellSize; // eax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  __int16 v18; // r11
  __int64 v19; // r8
  __int64 CellPaged; // rax
  unsigned int v21; // ecx
  unsigned int v22; // edx
  unsigned int v23; // ecx
  char v24; // dl
  int v25; // r11d
  unsigned int v26; // r13d
  unsigned int v27; // r11d
  __int16 v28; // ax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // r13
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // rax
  __int64 v37; // r11
  unsigned __int16 v38; // cx
  __int16 v39; // cx
  __int64 v40; // r11
  int v41; // eax
  __int16 v42; // ax
  int v43; // eax
  unsigned int v44; // r13d
  __int64 v45; // rax
  __int64 v46; // r13
  unsigned int v47; // eax
  unsigned int v48; // edx
  int v49; // r8d
  unsigned int v50; // eax
  unsigned int v51; // ecx
  unsigned int v52; // eax
  unsigned int v53; // edx
  int v54; // r13d
  __int64 v55; // rax
  __int64 v56; // r14
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rax
  unsigned __int16 *v60; // r13
  unsigned int v61; // eax
  int v62; // r10d
  int v63; // r8d
  int v64; // edx
  unsigned int v65; // eax
  bool v66; // cf
  int v67; // edx
  int v68; // ecx
  __int64 v69; // rdx
  __int64 v70; // rax
  unsigned int v71; // eax
  _WORD *v72; // r8
  int v73; // r9d
  unsigned int v74; // eax
  int v75; // r8d
  int v76; // r9d
  int v78; // [rsp+20h] [rbp-50h]
  unsigned int v79; // [rsp+50h] [rbp-20h]
  int v80; // [rsp+50h] [rbp-20h]
  unsigned int v81; // [rsp+54h] [rbp-1Ch]
  int v82; // [rsp+54h] [rbp-1Ch]
  int v83; // [rsp+58h] [rbp-18h] BYREF
  __int64 v84; // [rsp+60h] [rbp-10h] BYREF
  char v85[8]; // [rsp+68h] [rbp-8h] BYREF
  __int64 v86; // [rsp+B8h] [rbp+48h] BYREF
  int v87; // [rsp+C0h] [rbp+50h]
  unsigned int v88; // [rsp+C8h] [rbp+58h]

  v88 = a4;
  v87 = a3;
  v7 = a7;
  LODWORD(v86) = 0;
  LODWORD(a7) = 0;
  v11 = 0;
  if ( v7 != nullptr )
  {
    v7[66] = -1;
    v7[60] = a3;
    *((_QWORD *)v7 + 31) = 0;
    *((_QWORD *)v7 + 32) = 0;
  }
  if ( (unsigned __int8)HvIsCellAllocated(a1, a3, a6) == 0 )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 0);
    return v12;
  }
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = HvpGetCellFlat(a1, a3, &v84);
  else
    CellFlat = HvpGetCellPaged(a1, a3, &v84);
  v14 = CellFlat;
  if ( CellFlat == 0 )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 16);
    return v12;
  }
  if ( v7 != nullptr )
    *((_QWORD *)v7 + 31) = CellFlat;
  CellSize = HvGetCellSize(CellFlat);
  if ( CellSize - 76 > 0x410 )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 32);
    return v12;
  }
  v16 = *(unsigned __int16 *)(v14 + 72);
  if ( (_WORD)v16 == 0 || v16 + 76 > CellSize )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 48);
    return v12;
  }
  if ( (*(_BYTE *)(v14 + 2) & 0x20) != 0 )
  {
    if ( (unsigned __int16)v16 <= 0x100u )
    {
      if ( *(_BYTE *)(v14 + 76) != 0 )
      {
        v17 = 0;
        while ( *(_BYTE *)(v17 + v14 + 76) != 92 )
        {
          if ( ++v17 >= v16 )
            goto LABEL_23;
        }
        SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 1280);
      }
      else
      {
        SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 64);
      }
    }
    else
    {
      SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 53);
    }
    return v12;
  }
  if ( (unsigned __int16)v16 > 0x200u )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 69);
    return v12;
  }
  if ( (v16 & 1) != 0 )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 80);
    return v12;
  }
  if ( *(_WORD *)(v14 + 76) == 0 )
  {
    SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 96);
    return v12;
  }
  v21 = v16 >> 1;
  v22 = 0;
  if ( v21 == 0 )
  {
LABEL_23:
    if ( *(_WORD *)v14 != 27502 )
    {
      v11 = 1;
      SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 112);
      *(_WORD *)v14 = v18;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 144LL) & 2) == 0 && (*(_BYTE *)(v14 + 13) & 3) != 0 )
    {
      v11 = 1;
      SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 146);
      *(_BYTE *)(v14 + 13) &= 0xFCu;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
    }
    v19 = 0xFFFFFFFFLL;
    if ( a4 == -1 )
    {
      if ( (*(_BYTE *)(v14 + 13) & 1) == 0 )
        goto LABEL_51;
      v11 = 1;
      SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 484);
      *(_BYTE *)(v14 + 13) = *(_BYTE *)(v14 + 13) & 0xFC | 2;
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        CellPaged = HvpGetCellFlat(a1, a4, &v83);
      else
        CellPaged = HvpGetCellPaged(a1, a4, &v83);
      if ( (*(_BYTE *)(CellPaged + 13) & 3) != 3 || (((*(_BYTE *)(v14 + 13) & 3) - 1) & 0xFD) == 0 )
        goto LABEL_50;
      v11 = 1;
      SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 152);
      *(_BYTE *)(v14 + 13) |= 3u;
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
LABEL_50:
    v19 = 0xFFFFFFFFLL;
LABEL_51:
    v23 = *(unsigned __int16 *)(v14 + 74);
    v24 = 0;
    v25 = *(_DWORD *)(v14 + 44);
    v26 = *(_DWORD *)(v14 + 48);
    v81 = *(_DWORD *)(v14 + 36);
    LODWORD(v84) = *(_DWORD *)(v14 + 40);
    v79 = v23;
    v83 = v25;
    if ( v23 == 0 )
    {
      if ( v26 != -1 )
      {
        v11 = 1;
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 232);
        v19 = 0xFFFFFFFFLL;
        *(_DWORD *)(v14 + 48) = -1;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        v24 = 0;
      }
LABEL_55:
      if ( v83 == -1 )
      {
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 256);
        goto LABEL_79;
      }
      v27 = v88;
      if ( v88 != -1 )
      {
        if ( a5 != v24 )
          goto LABEL_80;
        if ( v88 != -1 )
          goto LABEL_91;
      }
      if ( (*(_BYTE *)(v14 + 2) & 0x50) != 0 )
      {
        SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 432);
        return v12;
      }
      if ( (*(_BYTE *)(v14 + 2) & 2) != 0 )
      {
        v11 = 1;
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 448);
        v28 = -3;
LABEL_107:
        *(_WORD *)(v14 + 2) &= v28;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
      }
      while ( 1 )
      {
        v41 = CmpIncrementCachedSecurityRefcount(a1, *(unsigned int *)(v14 + 44), v19);
        if ( v41 != -1073741275 )
          break;
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 496);
LABEL_79:
        v27 = v88;
LABEL_80:
        if ( v27 == -1 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 272);
          return v12;
        }
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v30 = HvpGetCellFlat(a1, v27, v85);
        else
          v30 = HvpGetCellPaged(a1, v27, v85);
        v31 = v30;
        if ( v30 == 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 276);
          return v12;
        }
        v32 = *(unsigned int *)(v30 + 44);
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v33 = HvpGetCellFlat(a1, v32, v85);
        else
          v33 = HvpGetCellPaged(a1, v32, v85);
        v34 = v33;
        if ( v33 == 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 280);
          return v12;
        }
        v35 = *(_DWORD *)(v33 + 12);
        if ( v35 + 1 < v35 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741675, 292);
          return v12;
        }
        v27 = v88;
        v11 = 1;
        *(_DWORD *)(v34 + 12) = v35 + 1;
        *(_DWORD *)(v14 + 44) = *(_DWORD *)(v31 + 44);
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
LABEL_91:
        if ( *(_DWORD *)(v14 + 16) != v27 )
        {
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 320);
          *(_DWORD *)(v14 + 16) = v27;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        }
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v36 = HvpGetCellFlat(a1, v27, &v83);
        else
          v36 = HvpGetCellPaged(a1, v27, &v83);
        v37 = v36;
        if ( v36 == 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 368);
          return v12;
        }
        v38 = 2 * *(_WORD *)(v14 + 72);
        if ( (*(_BYTE *)(v14 + 2) & 0x20) == 0 )
          v38 = *(_WORD *)(v14 + 72);
        if ( *(_WORD *)(v36 + 52) < v38 )
        {
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 372);
          v39 = 2 * *(_WORD *)(v14 + 72);
          if ( (*(_BYTE *)(v14 + 2) & 0x20) == 0 )
            v39 = *(_WORD *)(v14 + 72);
          *(_WORD *)(v37 + 52) = v39;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        }
        if ( *(_DWORD *)(v37 + 56) < v79 )
        {
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 378);
          *(_DWORD *)(v40 + 56) = v79;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        }
        if ( (*(_BYTE *)(v14 + 2) & 0xE) != 0 )
        {
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 384);
          v28 = -15;
          goto LABEL_107;
        }
      }
      if ( v41 < 0 )
      {
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 500);
        return v12;
      }
      v42 = *(_WORD *)(v14 + 2);
      if ( (v42 & 0x40) != 0 )
      {
        *(_DWORD *)(v14 + 40) = -1;
        *(_DWORD *)(v14 + 36) = 0;
        *(_WORD *)(v14 + 2) = v42 & 0xFFBF;
        v11 = 1;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
      }
      else
      {
        if ( v81 == 0 )
          goto LABEL_127;
        if ( (*(_BYTE *)(v14 + 13) & 3) == 1 )
        {
          v43 = 504;
          goto LABEL_130;
        }
        v44 = v84;
        if ( (unsigned __int8)HvIsCellAllocated(a1, (unsigned int)v84, a6) == 0 )
        {
          v43 = 512;
          goto LABEL_130;
        }
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v45 = HvpGetCellFlat(a1, v44, v85);
        else
          v45 = HvpGetCellPaged(a1, v44, v85);
        v46 = v45;
        if ( v45 == 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 528);
          return v12;
        }
        if ( 4 * (unsigned __int64)v81 > 0xFFFFFFFF || (v47 = HvGetCellSize(v45), v48 > v47) )
        {
          v43 = 544;
          goto LABEL_130;
        }
        LOBYTE(v48) = (*(_BYTE *)(v14 + 2) & 0x10) != 0;
        v50 = CmpCheckValueList(a1, v48, v46, v49, v87, 0, a6, v7, (__int64)&a7, (__int64)&v86);
        v12 = v50;
        if ( v50 == -2147483606 )
        {
          v11 = 1;
          goto LABEL_127;
        }
        if ( (int)(v50 + 0x80000000) >= 0 && v50 != -1073741492 )
          return v12;
        if ( v50 != -1073741492 )
          goto LABEL_127;
        if ( v7 != nullptr )
          *((_QWORD *)v7 + 31) = v46;
        v43 = 560;
LABEL_130:
        while ( 1 )
        {
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, v43);
          *(_DWORD *)(v14 + 40) = -1;
          *(_DWORD *)(v14 + 36) = 0;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
LABEL_127:
          if ( *(_DWORD *)(v14 + 36) != 0 )
            break;
          if ( *(_DWORD *)(v14 + 40) == -1 )
          {
            v51 = 0;
            LODWORD(a7) = 0;
            v52 = 0;
            LODWORD(v86) = 0;
            goto LABEL_140;
          }
          v43 = 608;
        }
        v52 = v86;
        v51 = (unsigned int)a7;
LABEL_140:
        if ( *(_DWORD *)(v14 + 60) < v51 )
        {
          *(_DWORD *)(v14 + 60) = v51;
          v11 = 1;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
          v52 = v86;
          v51 = (unsigned int)a7;
        }
        v53 = *(_DWORD *)(v14 + 64);
        if ( v53 < v52 )
        {
          *(_DWORD *)(v14 + 64) = v52;
          v11 = 1;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
          v53 = *(_DWORD *)(v14 + 64);
          v52 = v86;
          v51 = (unsigned int)a7;
        }
        if ( *(_DWORD *)(v14 + 60) != v51 )
        {
          *(_DWORD *)(v14 + 60) = v51;
          v52 = v86;
        }
        if ( v53 != v52 )
          *(_DWORD *)(v14 + 64) = v52;
      }
      v54 = v87;
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        v55 = HvpGetCellFlat(a1, (unsigned int)v87, &v84);
      else
        v55 = HvpGetCellPaged(a1, (unsigned int)v87, &v84);
      v56 = v55;
      if ( v55 == 0 )
      {
        SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 688);
        return v12;
      }
      if ( v7 != nullptr )
        *((_QWORD *)v7 + 31) = v55;
      if ( v54 < 0 )
      {
        if ( *(_DWORD *)(v55 + 20) != 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 704);
          return v12;
        }
        return v11 != 0 ? 0x8000002A : 0;
      }
      if ( *(_DWORD *)(v55 + 20) != 0 )
      {
        if ( (*(_BYTE *)(v55 + 13) & 3) == 1 )
        {
          v57 = 712;
LABEL_218:
          v11 = 1;
          SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, v57);
          SetFailureLocation((_DWORD)v7, 1, v75, v76, 1008);
          *(_DWORD *)(v56 + 28) = -1;
          *(_DWORD *)(v56 + 20) = 0;
          *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
          return v11 != 0 ? 0x8000002A : 0;
        }
        if ( (unsigned __int8)HvIsCellAllocated(a1, *(unsigned int *)(v55 + 28), a6) == 0 )
        {
          v57 = 720;
          goto LABEL_218;
        }
        v58 = *(unsigned int *)(v56 + 28);
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v59 = HvpGetCellFlat(a1, v58, v85);
        else
          v59 = HvpGetCellPaged(a1, v58, v85);
        v60 = (unsigned __int16 *)v59;
        if ( v59 == 0 )
        {
          SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 736);
          return v12;
        }
        v61 = HvGetCellSize(v59);
        if ( v61 < 8
          || (v64 = *v60,
              v63 = v60[1],
              LOWORD(v64) = -((v64 - 26220) & 0xFDFF),
              (unsigned __int64)(v63 * ((_WORD)v64 != 0 ? 4 : 8)) + 4 > v61) )
        {
          v57 = 752;
          goto LABEL_218;
        }
        if ( (_WORD)v63 == 0 )
        {
          v57 = 784;
          goto LABEL_218;
        }
        if ( v7 != nullptr )
          *((_QWORD *)v7 + 32) = v60;
        if ( *v60 != 26988 && *v60 != 26220 && *v60 != 26732 )
        {
          if ( *v60 != 26994 )
          {
            v57 = 992;
            goto LABEL_218;
          }
LABEL_189:
          v66 = (unsigned __int16)v62 < v60[1];
          v67 = v62;
          v68 = v62;
          while ( 1 )
          {
            v80 = v68;
            v82 = v67;
            if ( !v66 )
              break;
            if ( v7 != nullptr )
              v7[66] = v68;
            if ( (unsigned __int8)HvIsCellAllocated(a1, *(unsigned int *)&v60[2 * v68 + 2], a6) == 0 )
            {
              v57 = 848;
              goto LABEL_218;
            }
            v69 = *(unsigned int *)&v60[2 * v80 + 2];
            if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
              v70 = HvpGetCellFlat(a1, v69, v85);
            else
              v70 = HvpGetCellPaged(a1, v69, v85);
            v84 = v70;
            if ( v70 == 0 )
            {
              SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 864);
              return v12;
            }
            v71 = HvGetCellSize(v70);
            if ( v71 < 8
              || (unsigned __int64)((v73 = (unsigned __int16)v72[1]) * (((*v72 - 26220) & 0xFDFF) != 0 ? 4 : 8)) + 4 > v71 )
            {
              v57 = 880;
              goto LABEL_218;
            }
            if ( (_WORD)v73 == 0 )
            {
              v57 = 912;
              goto LABEL_218;
            }
            if ( ((*v72 - 26220) & 0xFCFF) != 0 || *v72 == 26476 )
            {
              v57 = 944;
              goto LABEL_218;
            }
            v74 = CmpCheckLeaf(a1, 26220, (_DWORD)v72, v73, (__int64)v7);
            v12 = v74;
            if ( v74 == -2147483606 )
            {
              v11 = 1;
            }
            else
            {
              if ( (int)(v74 + 0x80000000) >= 0 && v74 != -1073741492 )
                return v12;
              if ( v74 == -1073741492 )
              {
                v57 = 952;
                goto LABEL_218;
              }
            }
            v68 = v80 + 1;
            v67 = *(unsigned __int16 *)(v84 + 2) + v82;
            v66 = v80 + 1 < (unsigned int)v60[1];
          }
          if ( *(_DWORD *)(v56 + 20) == v67 )
            return v11 != 0 ? 0x8000002A : 0;
          v57 = 960;
          goto LABEL_218;
        }
        if ( *v60 == 26994 )
          goto LABEL_189;
        if ( v60[1] != *(_DWORD *)(v56 + 20) )
        {
          v57 = 816;
          goto LABEL_218;
        }
        v65 = CmpCheckLeaf(a1, v64, (_DWORD)v60, v61, (__int64)v7);
        v12 = v65;
        if ( v65 == -2147483606 )
        {
          v11 = 1;
        }
        else
        {
          if ( (int)(v65 + 0x80000000) >= 0 && v65 != -1073741492 )
            return v12;
          if ( v65 == -1073741492 )
          {
            v57 = 832;
            goto LABEL_218;
          }
        }
      }
      return v11 != 0 ? 0x8000002A : 0;
    }
    if ( v26 == -1 )
    {
      v11 = 1;
      SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 155);
      v24 = 0;
      v79 = 0;
      *(_WORD *)(v14 + 74) = 0;
LABEL_54:
      v19 = 0xFFFFFFFFLL;
      goto LABEL_55;
    }
    if ( (*(_BYTE *)(v14 + 13) & 3) == 1 )
    {
      v78 = 158;
    }
    else
    {
      if ( (unsigned __int8)HvIsCellAllocated(a1, v26, a6) == 0 )
      {
        v11 = 1;
LABEL_74:
        SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, 160);
        v24 = 0;
        v19 = 0xFFFFFFFFLL;
        *(_WORD *)(v14 + 74) = 0;
        *(_DWORD *)(v14 + 48) = -1;
        v79 = 0;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
        goto LABEL_55;
      }
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        v29 = HvpGetCellFlat(a1, v26, v85);
      else
        v29 = HvpGetCellPaged(a1, v26, v85);
      if ( v29 == 0 )
      {
        SetFailureLocation((_DWORD)v7, 0, 14, -1073741670, 208);
        return v12;
      }
      if ( v79 <= (unsigned int)HvGetCellSize(v29) )
        goto LABEL_54;
      v78 = 224;
    }
    v11 = 1;
    SetFailureLocation((_DWORD)v7, 1, 14, -1073741492, v78);
    goto LABEL_74;
  }
  while ( *(_WORD *)(v14 + 2LL * v22 + 76) != 92 )
  {
    if ( ++v22 >= v21 )
      goto LABEL_23;
  }
  SetFailureLocation((_DWORD)v7, 0, 14, -1073741492, 1296);
  return v12;
}

// ==================== 0x180043780: CmpCheckLeaf ====================
__int64 __fastcall CmpCheckLeaf(__int64 a1, __int64 a2, _WORD *a3, __int64 a4, __int64 a5)
{
  int v6; // ebx
  char v7; // r13
  _WORD *v9; // r8
  int v10; // r14d
  __int64 v11; // rdx
  __int64 CellFlat; // rax
  unsigned int CellSize; // eax
  __int64 v14; // rcx
  unsigned int v15; // edi
  __int16 v16; // ax
  unsigned __int8 *v17; // rbp
  __int16 v18; // ax
  WCHAR v19; // ax
  int FastLeafHintForCompressedString; // eax
  unsigned int v21; // r9d
  __int128 v23; // [rsp+30h] [rbp-38h] BYREF
  char v24; // [rsp+80h] [rbp+18h] BYREF

  v6 = 0;
  v23 = 0;
  v7 = 0;
  HvpGetCellContextInitialize(&v24);
  if ( ((*v9 - 26220) & 0xFDFF) == 0 )
  {
    v10 = 0;
    if ( v9[1] != 0 )
    {
      while ( 1 )
      {
        if ( (unsigned __int8)HvIsCellAllocated(a1, *(unsigned int *)&a3[4 * v10 + 2], 0) == 0 )
          goto LABEL_28;
        v11 = *(unsigned int *)&a3[4 * v10 + 2];
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          CellFlat = HvpGetCellFlat(a1, v11, &v24);
        else
          CellFlat = HvpGetCellPaged(a1, v11, &v24);
        if ( CellFlat == 0 )
        {
          SetFailureLocation(a5, 0, 23, -1073741670, 0);
          return v21;
        }
        CellSize = HvGetCellSize(CellFlat);
        if ( CellSize < 0x4C )
          goto LABEL_28;
        v15 = *(unsigned __int16 *)(v14 + 72);
        if ( v15 > CellSize - 76 )
          goto LABEL_28;
        v16 = *(_WORD *)(v14 + 2);
        v17 = (unsigned __int8 *)(v14 + 76);
        WORD1(v23) = *(_WORD *)(v14 + 72);
        v18 = v16 & 0x20;
        LOWORD(v23) = v15;
        *((_QWORD *)&v23 + 1) = v14 + 76;
        if ( *a3 != 26732 )
          break;
        if ( v18 != 0 )
        {
          for ( ; v15 != 0; --v15 )
          {
            v19 = *v17;
            if ( (unsigned __int8)v19 >= 0x61u )
            {
              if ( (unsigned __int8)v19 <= 0x7Au )
                v19 -= 32;
              else
                v19 = RtlUpcaseUnicodeChar(*v17);
            }
            ++v17;
            v6 = v19 + 37 * v6;
          }
          goto LABEL_25;
        }
        if ( (v15 & 1) == 0 )
        {
          FastLeafHintForCompressedString = CmpHashUnicodeComponent(&v23);
          goto LABEL_24;
        }
LABEL_28:
        if ( ++v10 >= (unsigned int)(unsigned __int16)a3[1] )
        {
          v21 = 0x8000002A;
          if ( v7 != 0 )
            return v21;
          return 0;
        }
      }
      if ( v18 != 0 )
        FastLeafHintForCompressedString = CmpGenerateFastLeafHintForCompressedString(v17, v15);
      else
        FastLeafHintForCompressedString = CmpGenerateFastLeafHintForUnicodeString(&v23);
LABEL_24:
      v6 = FastLeafHintForCompressedString;
LABEL_25:
      if ( *(_DWORD *)&a3[4 * v10 + 4] != v6 )
      {
        v7 = 1;
        SetFailureLocation(a5, 1, 23, -1073741492, 32);
        *(_DWORD *)&a3[4 * v10 + 4] = v6;
        *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
      }
      v6 = 0;
      goto LABEL_28;
    }
  }
  return 0;
}

// ==================== 0x180043988: CmpCheckLexicographicalOrder ====================
__int64 __fastcall CmpCheckLexicographicalOrder(__int64 a1, unsigned int a2, unsigned int a3)
{
  bool v3; // zf
  __int64 CellPaged; // rax
  __int64 v7; // rsi
  __int64 CellFlat; // rax
  unsigned int v9; // ebx
  __int64 v10; // rdi
  const wchar_t *v11; // r10
  __int16 v12; // ax
  int v13; // eax
  bool v14; // sf
  __int64 v15; // r8
  __int16 v16; // ax
  __int64 v17; // r8
  unsigned __int16 v18; // ax
  int v19; // eax
  __int128 v21; // [rsp+20h] [rbp-20h] BYREF
  __int128 v22; // [rsp+30h] [rbp-10h] BYREF
  char v23; // [rsp+50h] [rbp+10h] BYREF

  v3 = (*(_BYTE *)(a1 + 140) & 1) == 0;
  v21 = 0;
  v22 = 0;
  if ( v3 )
    CellPaged = HvpGetCellPaged(a1, a3, &v23);
  else
    CellPaged = HvpGetCellFlat(a1, a3, &v23);
  v7 = CellPaged;
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = HvpGetCellFlat(a1, a2, &v23);
  else
    CellFlat = HvpGetCellPaged(a1, a2, &v23);
  v9 = 0;
  v10 = CellFlat;
  if ( v7 == 0 || CellFlat == 0 )
    return (unsigned int)-1073741670;
  v11 = (const wchar_t *)(CellFlat + 76);
  v12 = *(_WORD *)(CellFlat + 2) & 0x20;
  if ( (*(_BYTE *)(v7 + 2) & 0x20) != 0 )
  {
    if ( v12 != 0 )
    {
      v13 = CmpCompareTwoCompressedNames(
              v11,
              *(unsigned __int16 *)(v10 + 72),
              v7 + 76,
              *(unsigned __int16 *)(v7 + 72),
              v21,
              *((_QWORD *)&v21 + 1),
              v22,
              *((_QWORD *)&v22 + 1));
    }
    else
    {
      v15 = *(unsigned __int16 *)(v7 + 72);
      LOWORD(v21) = *(_WORD *)(v10 + 72);
      WORD1(v21) = v21;
      *((_QWORD *)&v21 + 1) = v11;
      v13 = CmpCompareCompressedName(&v21, v7 + 76, v15);
    }
    v14 = v13 < 0;
  }
  else
  {
    if ( v12 != 0 )
    {
      v16 = *(_WORD *)(v7 + 72);
      v17 = *(unsigned __int16 *)(v10 + 72);
      *((_QWORD *)&v22 + 1) = v7 + 76;
      LOWORD(v22) = v16;
      WORD1(v22) = v16;
      if ( (int)CmpCompareCompressedName(&v22, v11, v17) > 0 )
        return v9;
      return (unsigned int)-1073741492;
    }
    v18 = *(_WORD *)(v10 + 72);
    if ( v18 >= *(_WORD *)(v7 + 72) )
      v18 = *(_WORD *)(v7 + 72);
    v19 = wcsnicmp(v11, (const wchar_t *)(v7 + 76), v18);
    v14 = v19 < 0;
    if ( v19 == 0 )
    {
      if ( *(_WORD *)(v10 + 72) < *(_WORD *)(v7 + 72) )
        return v9;
      return (unsigned int)-1073741492;
    }
  }
  if ( !v14 )
    return (unsigned int)-1073741492;
  return v9;
}

// ==================== 0x180043aec: CmpCheckRegistry2 ====================
__int64 __fastcall CmpCheckRegistry2(__int64 a1, __int64 a2, int a3, int a4, char a5, __int64 a6, _QWORD *a7, int *a8)
{
  char v9; // r13
  __int64 v11; // rax
  __int64 v12; // r14
  unsigned int v13; // ebx
  _DWORD *v14; // rdi
  int *v15; // rcx
  unsigned int *v16; // r12
  __int64 v17; // rbx
  int v18; // r15d
  unsigned int *v19; // rsi
  int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // edx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // r8
  int SubKeyByNumber; // eax
  unsigned int v27; // eax
  int v28; // ecx
  __int64 v29; // rax
  int v30; // eax
  int v31; // r8d
  unsigned int v32; // r11d
  int v33; // r9d
  int v35; // [rsp+20h] [rbp-68h]
  _BYTE v36[72]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v37; // [rsp+90h] [rbp+8h]
  unsigned int v38; // [rsp+98h] [rbp+10h] BYREF
  int v39; // [rsp+A8h] [rbp+20h]

  v39 = a4;
  v38 = 0;
  v9 = 0;
  HvpGetCellContextInitialize(v36);
  v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24))(10240, 0, 1935887683);
  v12 = v11;
  if ( v11 != 0 )
  {
    v14 = a7;
    if ( a7 != nullptr )
      a7[29] = v11;
    v15 = a8;
    v16 = (unsigned int *)(v11 - 20);
    *(_DWORD *)v11 = a3;
    v17 = 0;
    *(_DWORD *)(v11 + 12) = 0;
    *(_BYTE *)(v11 + 16) = 0;
    v18 = 1;
    *v15 = 0;
    v39 = 0;
    v19 = (unsigned int *)v11;
    *(_DWORD *)(v11 + 4) = -1;
    *(_DWORD *)(v11 + 8) = -1;
    v37 = 0;
    while ( 1 )
    {
      if ( *((_BYTE *)v19 + 16) == 0 )
      {
        v20 = *v15;
        *((_BYTE *)v19 + 16) = 1;
        if ( v20 != -1 )
          *v15 = v20 + 1;
        v21 = CmpCheckKey(a1, 1638400, *v19, v19[1], a5, a6, v14);
        v13 = v21;
        if ( v21 == -2147483606 )
        {
          v9 = 1;
        }
        else
        {
          if ( (int)(v21 + 0x80000000) >= 0 && v21 != -1073741492 )
            goto LABEL_52;
          if ( v21 == -1073741492 )
          {
            v30 = 16;
LABEL_36:
            SetFailureLocation((_DWORD)v14, v18, 13, -1073741492, v30);
            if ( v39 == 0 )
            {
              v13 = v32;
              SetFailureLocation((_DWORD)v14, 0, v31, v32, 24);
              goto LABEL_52;
            }
            SubKeyByNumber = CmpRemoveSubKeyCellNoCellRef(
                               a1,
                               *(unsigned int *)(v12 + 20LL * v39 + 4),
                               *(unsigned int *)(v12 + 20LL * v39));
            v13 = SubKeyByNumber;
            if ( SubKeyByNumber >= 0 )
            {
              v13 = 0xC000022D;
              *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
              goto LABEL_52;
            }
            v35 = 32;
LABEL_39:
            v33 = SubKeyByNumber;
            goto LABEL_51;
          }
        }
        v17 = v37;
        if ( v37 != 0 )
        {
          v22 = v16[2];
          if ( v22 != -1 )
          {
            v13 = CmpCheckLexicographicalOrder(a1, v22, *v19);
            if ( (int)(v13 + 0x80000000) >= 0 && v13 != -1073741492 )
            {
              v35 = 37;
              goto LABEL_50;
            }
            if ( v13 == -1073741492 )
            {
              v18 = 0;
              v30 = 48;
              goto LABEL_36;
            }
            v17 = v37;
          }
          v16[2] = *v19;
        }
      }
      v23 = *v19;
      v24 = (*(_BYTE *)(a1 + 140) & 1) != 0 ? HvpGetCellFlat(a1, v23, v36) : HvpGetCellPaged(a1, v23, v36);
      if ( v24 == 0 )
        break;
      v25 = v19[3];
      if ( (unsigned int)v25 >= *(_DWORD *)(v24 + 20) )
      {
        v16 -= 5;
        v19 -= 5;
        v29 = -1;
        v28 = -1;
      }
      else
      {
        SubKeyByNumber = CmpFindSubKeyByNumber(a1, v24, v25, &v38);
        v13 = SubKeyByNumber;
        if ( SubKeyByNumber < 0 )
        {
          v35 = 80;
          goto LABEL_39;
        }
        v27 = v38;
        if ( v38 == -1 )
        {
          v33 = -1073741670;
          v35 = 88;
          v13 = 0xC000009A;
          goto LABEL_51;
        }
        ++v19[3];
        v16 += 5;
        v17 = v37;
        v19 += 5;
        if ( v37 == 511 )
        {
          v35 = 96;
          goto LABEL_49;
        }
        v19[3] = 0;
        v28 = 1;
        *v19 = v27;
        v19[1] = *v16;
        v29 = 1;
        v19[2] = 0xFFFFFFFF;
        *((_BYTE *)v19 + 16) = 0;
      }
      v39 += v28;
      v17 += v29;
      v37 = v17;
      if ( v17 < 0 )
      {
        SubKeyByNumber = CmpCheckAndFixSecurityCellsRefcount(a1);
        v13 = SubKeyByNumber;
        if ( SubKeyByNumber >= 0 )
        {
          v13 = v9 != 0 ? 0x8000002A : 0;
          goto LABEL_52;
        }
        v35 = 112;
        goto LABEL_39;
      }
      v15 = a8;
    }
    v35 = 64;
LABEL_49:
    v13 = 0xC000014C;
LABEL_50:
    v33 = v13;
LABEL_51:
    SetFailureLocation((_DWORD)v14, 0, 13, v33, v35);
LABEL_52:
    (*(void (__fastcall **)(__int64, __int64))(a1 + 32))(v12, 10240);
  }
  else
  {
    v13 = 0xC000009A;
    SetFailureLocation((_DWORD)a7, 0, 13, -1073741670, 0);
  }
  return v13;
}

// ==================== 0x180043e8c: CmpCheckValueList ====================
__int64 __fastcall CmpCheckValueList(
        __int64 a1,
        char a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        __int64 a7,
        unsigned int *a8,
        _DWORD *a9,
        unsigned int *a10)
{
  unsigned int *v10; // rbx
  unsigned int v11; // r12d
  __int64 v12; // r9
  __int64 v13; // rdi
  char v14; // r11
  unsigned int v15; // esi
  _DWORD *v16; // r13
  unsigned int *v17; // rax
  unsigned int *v18; // r15
  unsigned int v19; // r14d
  __int64 CellFlat; // rax
  __int64 v21; // rdi
  unsigned int CellSize; // eax
  int v23; // edx
  int v24; // r11d
  unsigned __int8 v25; // r11
  __int64 v26; // rax
  char v27; // r11
  __int64 v28; // r15
  __int16 v29; // ax
  int v30; // eax
  __int16 v31; // cx
  int v32; // r10d
  unsigned __int16 v33; // ax
  __int16 v34; // dx
  unsigned __int16 v35; // ax
  unsigned int v36; // r13d
  unsigned int v37; // r12d
  int v38; // edx
  __int64 CellPaged; // rax
  __int16 v40; // dx
  __int64 v41; // r9
  int v42; // r10d
  __int64 v43; // rdx
  __int64 v44; // rdx
  __int64 v45; // rax
  __int64 v46; // r12
  unsigned int v47; // eax
  int v48; // r8d
  unsigned int v49; // r9d
  unsigned __int64 v50; // rdx
  unsigned int v51; // r14d
  __int64 v52; // rdx
  __int64 v53; // rax
  unsigned int v54; // eax
  unsigned int v55; // eax
  unsigned int v56; // ecx
  unsigned int v57; // r11d
  int v59; // [rsp+20h] [rbp-38h]
  int v60; // [rsp+20h] [rbp-38h]
  char v61[8]; // [rsp+30h] [rbp-28h] BYREF
  __int128 v62; // [rsp+38h] [rbp-20h] BYREF
  int v66; // [rsp+B8h] [rbp+60h]
  char v67; // [rsp+C8h] [rbp+70h]

  v66 = a4;
  v10 = a8;
  v11 = a4;
  v12 = a1;
  v13 = a3;
  v67 = 0;
  v14 = a2;
  v15 = 0;
  v62 = 0;
  if ( a8 != nullptr )
  {
    a8[70] = 0xFFFFFFFF;
    *((_QWORD *)v10 + 34) = a3;
    v10[71] = 0;
    *((_QWORD *)v10 + 36) = 0;
  }
  v16 = a9;
  v17 = a10;
  *a9 = 0;
  *v17 = 0;
  if ( v11 == 0 )
    return 0;
  while ( 1 )
  {
    v18 = (unsigned int *)(v13 + 4LL * v15);
    v19 = *v18;
    a8 = v18;
    if ( v14 != 0 && v11 != 1 )
      break;
    if ( v19 == -1 )
    {
      v67 = 1;
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 80);
      v24 = 0;
      if ( v10 != nullptr )
      {
        v10[71] = 0xFFFFFFFF;
        v10[70] = v15;
      }
      goto LABEL_23;
    }
    if ( (unsigned __int8)HvIsCellAllocated(v12, v19, a7) == 0 )
    {
      v67 = 1;
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 96);
      if ( v10 != nullptr )
      {
        v10[70] = v15;
        v10[71] = v19;
      }
      goto LABEL_23;
    }
    if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
      CellFlat = HvpGetCellFlat(a1, v19, v61);
    else
      CellFlat = HvpGetCellPaged(a1, v19, v61);
    v21 = CellFlat;
    if ( CellFlat == 0 )
    {
      SetFailureLocation((_DWORD)v10, 0, 15, -1073741670, 112);
      goto LABEL_134;
    }
    CellSize = HvGetCellSize(CellFlat);
    if ( CellSize < 0x14 )
    {
      v59 = 128;
LABEL_120:
      v67 = 1;
LABEL_19:
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, v59);
      v24 = 0;
LABEL_20:
      v18 = a8;
      if ( v10 != nullptr )
      {
        v10[70] = v15;
        v10[71] = v19;
        *((_QWORD *)v10 + 36) = v21;
      }
      v13 = a3;
      goto LABEL_23;
    }
    if ( *(_WORD *)v21 != 27510 )
    {
      v59 = 136;
      goto LABEL_120;
    }
    v23 = *(unsigned __int16 *)(v21 + 2);
    if ( v23 + 20 > CellSize )
    {
      v59 = 144;
      goto LABEL_120;
    }
    if ( (*(_BYTE *)(v21 + 16) & 1) != 0 )
    {
      if ( (unsigned __int16)v23 > 0x3FFFu )
      {
        v59 = 146;
LABEL_18:
        v67 = 1;
        goto LABEL_19;
      }
    }
    else
    {
      if ( (v23 & 1) != 0 )
      {
        v59 = 148;
        goto LABEL_18;
      }
      if ( (unsigned __int16)v23 > 0x7FFFu )
      {
        v59 = 150;
        goto LABEL_18;
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 64) + 144LL) & 2) == 0 && (*(_BYTE *)(v21 + 16) & 2) != 0 )
    {
      v67 = 1;
      if ( v10 != nullptr )
      {
        v10[70] = v15;
        v10[71] = v19;
        *((_QWORD *)v10 + 36) = v21;
      }
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 152);
      *(_WORD *)(v21 + 16) &= ~2u;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
    }
    v27 = a2;
    v28 = 0;
    if ( a2 != 0 )
    {
      v29 = *(_WORD *)(v21 + 2);
      if ( (*(_BYTE *)(v21 + 16) & 1) != 0 )
      {
        v30 = CmpCompareCompressedName(L"\"$", v21 + 20, *(unsigned __int16 *)(v21 + 2));
      }
      else
      {
        *((_QWORD *)&v62 + 1) = v21 + 20;
        LOWORD(v62) = v29;
        WORD1(v62) = v29;
        v30 = CmpCompareUnicodeString(v21 + 20, &v62);
      }
      if ( v30 != 0 )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741492, 160);
        goto LABEL_138;
      }
      if ( *(_DWORD *)(v21 + 12) != 6 && (*(_BYTE *)(v21 + 16) & 2) == 0 )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741492, 176);
        goto LABEL_138;
      }
      v27 = a2;
    }
    v31 = *(_WORD *)(v21 + 2);
    v32 = 1;
    v33 = 2 * v31;
    v34 = *(_WORD *)(v21 + 16) & 1;
    if ( v34 == 0 )
      v33 = *(_WORD *)(v21 + 2);
    if ( *v16 < (unsigned int)v33 )
    {
      v35 = 2 * v31;
      if ( v34 == 0 )
        v35 = *(_WORD *)(v21 + 2);
      *v16 = v35;
    }
    v36 = *(_DWORD *)(v21 + 4);
    if ( v27 != 0 )
    {
      if ( (v36 & 1) != 0 )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741492, 192);
LABEL_138:
        if ( v10 != nullptr )
        {
          v10[70] = v15;
          v10[71] = v19;
          *((_QWORD *)v10 + 36) = v21;
        }
        return v57;
      }
      if ( v36 > 0xFFFF )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741492, 208);
        goto LABEL_138;
      }
    }
    if ( (*(_BYTE *)(v21 + 16) & 2) != 0 )
    {
      if ( v36 != 0 || *(_DWORD *)(v21 + 12) != 0 )
      {
        v59 = 224;
        goto LABEL_18;
      }
    }
    else if ( v36 >= 0x80000000 )
    {
      if ( v36 + 0x80000000 <= 4 )
      {
        v12 = a1;
        goto LABEL_111;
      }
      v59 = 416;
      goto LABEL_18;
    }
    v37 = *(_DWORD *)(v21 + 8);
    if ( v36 != 0 )
    {
      if ( (unsigned __int8)HvIsCellAllocated(a1, v37, a7) == 0 )
      {
        v67 = 1;
        SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 240);
        goto LABEL_59;
      }
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        CellPaged = HvpGetCellFlat(a1, v37, v61);
      else
        CellPaged = HvpGetCellPaged(a1, v37, v61);
      v28 = CellPaged;
      if ( CellPaged == 0 )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741670, 256);
        if ( v10 != nullptr )
        {
          v10[70] = v15;
          v10[71] = v37;
        }
        return v57;
      }
    }
    else if ( v37 != -1 )
    {
      v60 = 224;
LABEL_57:
      v67 = v32;
      v38 = v32;
      goto LABEL_58;
    }
    v12 = a1;
    if ( *(_DWORD *)(a1 + 220) < 4u || v36 <= 0x3FD8 )
    {
      if ( v36 == 0 || v36 <= (unsigned int)HvGetCellSize(v28) )
        goto LABEL_110;
      v60 = 400;
      goto LABEL_57;
    }
    if ( (unsigned int)HvGetCellSize(v28) < 8
      || *(_WORD *)v28 != 25188
      || *(_WORD *)(v28 + 2) == v40
      || (_DWORD)(v43 = *(unsigned int *)(v28 + 4)) == -1 )
    {
      v67 = v42;
      SetFailureLocation((_DWORD)v10, v42, 15, -1073741492, 272);
      v13 = a3;
      v24 = 0;
      v18 = a8;
      if ( v10 != nullptr )
      {
        v10[70] = v15;
        v10[71] = v37;
      }
      v11 = v66;
      goto LABEL_23;
    }
    if ( (unsigned __int8)HvIsCellAllocated(v41, v43, a7) != 0 )
    {
      v44 = *(unsigned int *)(v28 + 4);
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        v45 = HvpGetCellFlat(a1, v44, v61);
      else
        v45 = HvpGetCellPaged(a1, v44, v61);
      v46 = v45;
      if ( v45 == 0 )
      {
        SetFailureLocation((_DWORD)v10, 0, 15, -1073741670, 304);
        if ( v10 != nullptr )
        {
          v10[70] = v15;
          v10[71] = *(_DWORD *)(v28 + 4);
        }
        return v57;
      }
      if ( 4 * (unsigned __int64)*(unsigned __int16 *)(v28 + 2) < 4 || (v47 = HvGetCellSize(v45), v50 > v47) )
      {
        v60 = 320;
LABEL_95:
        v67 = 1;
        v38 = 1;
LABEL_58:
        SetFailureLocation((_DWORD)v10, v38, 15, -1073741492, v60);
        v24 = 0;
LABEL_59:
        v11 = v66;
        goto LABEL_20;
      }
      if ( v48 != (v36 + 16343) / 0x3FD8 )
      {
        v60 = 336;
        goto LABEL_95;
      }
      v51 = v49;
      if ( v48 == 0 )
      {
        v12 = a1;
LABEL_110:
        v11 = v66;
LABEL_111:
        v55 = *(_DWORD *)(v21 + 4);
        v56 = v55 + 0x80000000;
        if ( v55 < 0x80000000 )
          v56 = *(_DWORD *)(v21 + 4);
        if ( *a10 < v56 )
          *a10 = v56;
        v13 = a3;
        ++v15;
        goto LABEL_131;
      }
      while ( (unsigned __int8)HvIsCellAllocated(a1, *(unsigned int *)(v46 + 4LL * v51), a7) != 0 )
      {
        v52 = *(unsigned int *)(v46 + 4LL * v51);
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          v53 = HvpGetCellFlat(a1, v52, v61);
        else
          v53 = HvpGetCellPaged(a1, v52, v61);
        if ( v53 == 0 )
        {
          SetFailureLocation((_DWORD)v10, 0, 15, -1073741670, 368);
          if ( v10 != nullptr )
          {
            v10[70] = v51;
            v10[71] = *(_DWORD *)(v46 + 4LL * v51);
            *((_QWORD *)v10 + 36) = v28;
          }
          return v57;
        }
        if ( (unsigned int)HvGetCellSize(v53) < 0x3FD8 )
        {
          v67 = 1;
          SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 384);
          v24 = 0;
          goto LABEL_91;
        }
        if ( ++v51 >= *(unsigned __int16 *)(v28 + 2) )
        {
          v12 = a1;
          goto LABEL_110;
        }
      }
      v67 = 1;
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 352);
LABEL_91:
      v13 = a3;
      if ( v10 != nullptr )
      {
        v10[70] = v51;
        v54 = *(_DWORD *)(v46 + 4LL * v51);
        v11 = v66;
        goto LABEL_99;
      }
      v11 = v66;
    }
    else
    {
      v67 = 1;
      SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, 288);
      v11 = v66;
      v24 = 0;
      v13 = a3;
      if ( v10 != nullptr )
      {
        v10[70] = v15;
        v54 = *(_DWORD *)(v28 + 4);
LABEL_99:
        v10[71] = v54;
        *((_QWORD *)v10 + 36) = v28;
      }
    }
    v18 = a8;
LABEL_23:
    SetFailureLocation((_DWORD)v10, 1, 15, -1073741492, v24);
    if ( (v25 & *(_BYTE *)(a1 + 140)) != 0 )
      v26 = HvpGetCellFlat(a1, a5, &a8);
    else
      v26 = HvpGetCellPaged(a1, a5, &a8);
    if ( v26 == 0 )
    {
      SetFailureLocation((_DWORD)v10, 0, 15, -1073741670, 16);
      return v57;
    }
    --*(_DWORD *)(v26 + 36);
    v66 = --v11;
    memmove_0(v18, (const void *)(v13 + 4LL * (v15 + 1)), 4LL * (v11 - v15));
    v12 = a1;
    *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
LABEL_131:
    if ( v15 >= v11 )
    {
      if ( v67 == 0 )
        return 0;
      return (unsigned int)-2147483606;
    }
    v16 = a9;
    v14 = a2;
  }
  SetFailureLocation((_DWORD)v10, 0, 15, -1073741492, 64);
LABEL_134:
  if ( v10 != nullptr )
  {
    v10[70] = v15;
    v10[71] = v19;
  }
  return v57;
}

// ==================== 0x18004487c: SetFailureLocation ====================
__int64 __fastcall SetFailureLocation(__int64 a1, int a2, int a3, int a4, unsigned int a5)
{
  __int64 result; // rax

  if ( a1 != 0 )
  {
    if ( a2 != 0 )
    {
      if ( *(_WORD *)(a1 + 10) < 8u )
      {
        *(_DWORD *)(a1 + 12 * (*(unsigned __int16 *)(a1 + 10) + 9LL)) = a3;
        *(_DWORD *)(a1 + 12LL * *(unsigned __int16 *)(a1 + 10) + 112) = a4;
        *(_DWORD *)(a1 + 12LL * (unsigned __int16)(*(_WORD *)(a1 + 10))++ + 116) = a5;
        return a5;
      }
    }
    else if ( *(_WORD *)(a1 + 8) < 8u )
    {
      *(_DWORD *)(a1 + 12 * (*(unsigned __int16 *)(a1 + 8) + 1LL)) = a3;
      *(_DWORD *)(a1 + 12LL * *(unsigned __int16 *)(a1 + 8) + 16) = a4;
      *(_DWORD *)(a1 + 12LL * (unsigned __int16)(*(_WORD *)(a1 + 8))++ + 20) = a5;
      return a5;
    }
  }
  return result;
}

// ==================== 0x180044918: CmSiRWLockAcquireExclusive ====================
// attributes: thunk
__int64 CmSiRWLockAcquireExclusive()
{
  return RtlAcquireSRWLockExclusive();
}

// ==================== 0x18004492c: CmSiRWLockInitialize ====================
// attributes: thunk
__int64 CmSiRWLockInitialize()
{
  return RtlInitializeSRWLock();
}

// ==================== 0x180044940: CmSiRWLockReleaseExclusive ====================
// attributes: thunk
__int64 CmSiRWLockReleaseExclusive()
{
  return RtlReleaseSRWLockExclusive();
}

// ==================== 0x180044954: CmpDoFindSubKeyByNumber ====================
__int64 __fastcall CmpDoFindSubKeyByNumber(__int64 a1, _WORD *a2, unsigned int a3)
{
  int v6; // esi
  __int64 v7; // rdx
  __int64 CellFlat; // rax
  _WORD *v9; // rcx
  unsigned int v10; // eax
  char v12; // [rsp+48h] [rbp+10h] BYREF

  if ( *a2 == 26994 && (v6 = 0, a2[1] != 0) )
  {
    while ( 1 )
    {
      v7 = *(unsigned int *)&a2[2 * v6 + 2];
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        CellFlat = HvpGetCellFlat(a1, v7, &v12);
      else
        CellFlat = HvpGetCellPaged(a1, v7, &v12);
      v9 = (_WORD *)CellFlat;
      if ( CellFlat == 0 )
        return 0xFFFFFFFFLL;
      v10 = *(unsigned __int16 *)(CellFlat + 2);
      if ( a3 < v10 )
        break;
      a3 -= v10;
      if ( ++v6 >= (unsigned int)(unsigned __int16)a2[1] )
        goto LABEL_9;
    }
    if ( ((*v9 - 26220) & 0xFDFF) != 0 )
      return *(unsigned int *)&v9[2 * a3 + 2];
    else
      return *(unsigned int *)&v9[4 * a3 + 2];
  }
  else
  {
LABEL_9:
    if ( ((*a2 - 26220) & 0xFDFF) != 0 )
      return *(unsigned int *)&a2[2 * a3 + 2];
    else
      return *(unsigned int *)&a2[4 * a3 + 2];
  }
}

// ==================== 0x180044a28: CmpFindCellInIndex ====================
__int64 __fastcall CmpFindCellInIndex(_WORD *a1, int a2)
{
  unsigned __int16 i; // r8
  bool v3; // zf

  for ( i = 0; i < a1[1]; ++i )
  {
    if ( ((*a1 - 26220) & 0xFDFF) != 0 )
      v3 = *(_DWORD *)&a1[2 * i + 2] == a2;
    else
      v3 = *(_DWORD *)&a1[4 * i + 2] == a2;
    if ( v3 )
      break;
  }
  return i;
}

// ==================== 0x180044a78: CmpFindSubKeyByNumber ====================
__int64 __fastcall CmpFindSubKeyByNumber(__int64 a1, _DWORD *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v5; // esi
  __int64 v7; // rdx
  _WORD *CellFlat; // rax
  unsigned int v9; // ebx
  char v11; // [rsp+38h] [rbp+10h] BYREF

  *a4 = -1;
  v5 = a3;
  if ( a3 >= a2[5] )
  {
    if ( *(_DWORD *)(a1 + 216) <= 1u )
      return 0;
    v5 = a3 - a2[5];
    if ( v5 >= a2[6] )
      return 0;
    v7 = (unsigned int)a2[8];
  }
  else
  {
    v7 = (unsigned int)a2[7];
  }
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = (_WORD *)HvpGetCellFlat(a1, v7, &v11);
  else
    CellFlat = (_WORD *)HvpGetCellPaged(a1, v7, &v11);
  v9 = 0;
  if ( CellFlat != nullptr )
    *a4 = CmpDoFindSubKeyByNumber(a1, CellFlat, v5);
  else
    return (unsigned int)-1073741670;
  return v9;
}

// ==================== 0x180044b18: CmpRemoveCellFromIndex ====================
unsigned __int16 __fastcall CmpRemoveCellFromIndex(_WORD *a1, unsigned __int16 a2)
{
  __int64 v2; // r10
  unsigned __int16 result; // ax
  unsigned __int16 v4; // r8
  unsigned __int16 v5; // r8
  size_t v6; // r8
  _WORD *v7; // rdx
  _WORD *v8; // rcx
  unsigned __int16 v9; // dx
  unsigned __int16 v10; // dx

  v2 = a2;
  result = *a1 - 26220;
  if ( (result & 0xFDFF) != 0 )
  {
    v4 = a1[1];
    if ( a2 < v4 )
    {
      v5 = v4 - 1;
      a1[1] = v5;
      if ( v5 != 0 )
      {
        v6 = 4 * (v5 - (unsigned __int64)a2);
        v7 = &a1[2 * a2 + 4];
        v8 = &a1[2 * v2 + 2];
        return (unsigned __int16)memmove_0(v8, v7, v6);
      }
    }
  }
  else
  {
    v9 = a1[1];
    if ( (unsigned __int16)v2 < v9 )
    {
      v10 = v9 - 1;
      a1[1] = v10;
      if ( v10 != 0 )
      {
        v6 = 8 * (v10 - v2);
        v7 = &a1[4 * (unsigned int)(v2 + 1) + 2];
        v8 = &a1[4 * v2 + 2];
        return (unsigned __int16)memmove_0(v8, v7, v6);
      }
    }
  }
  return result;
}

// ==================== 0x180044bb8: CmpRemoveSubKeyCellNoCellRef ====================
__int64 __fastcall CmpRemoveSubKeyCellNoCellRef(__int64 a1, __int64 a2, int a3)
{
  __int64 CellFlat; // rax
  unsigned int v6; // r14d
  __int64 v7; // rbp
  _WORD *CellPaged; // rax
  _WORD *v9; // rsi
  unsigned int v10; // r15d
  unsigned int v11; // ebx
  unsigned int *v12; // r13
  unsigned int v13; // r12d
  __int64 v14; // rdx
  _WORD *v15; // rax
  _WORD *v16; // r10
  unsigned __int16 v17; // r11
  unsigned __int16 v18; // ax
  unsigned __int16 CellInIndex; // ax
  unsigned __int16 v22; // [rsp+60h] [rbp+8h] BYREF
  int v23; // [rsp+70h] [rbp+18h]
  int v24; // [rsp+78h] [rbp+20h]

  v23 = a3;
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = HvpGetCellFlat(a1, a2, &v22);
  else
    CellFlat = HvpGetCellPaged(a1, a2, &v22);
  v6 = *(_DWORD *)(CellFlat + 28);
  v7 = CellFlat;
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellPaged = (_WORD *)HvpGetCellFlat(a1, v6, &v22);
  else
    CellPaged = (_WORD *)HvpGetCellPaged(a1, v6, &v22);
  v9 = CellPaged;
  if ( *CellPaged != 26994 )
  {
    CellInIndex = CmpFindCellInIndex(CellPaged, a3);
    if ( CellInIndex >= v9[1] )
      return (unsigned int)-1073741492;
    CmpRemoveCellFromIndex(v9, CellInIndex);
    v11 = 0;
    goto LABEL_23;
  }
  v10 = (unsigned __int16)CellPaged[1];
  v11 = 0;
  v24 = 0;
  if ( (_WORD)v10 != 0 )
  {
    v12 = (unsigned int *)(CellPaged + 2);
    while ( 1 )
    {
      v13 = *v12;
      v14 = *v12;
      v15 = (_WORD *)((*(_BYTE *)(a1 + 140) & 1) != 0 ? HvpGetCellFlat(a1, v14, &v22) : HvpGetCellPaged(a1, v14, &v22));
      v17 = CmpFindCellInIndex(v15, v23);
      v18 = v16[1];
      v22 = v18;
      if ( v17 < v18 )
        break;
      ++v12;
      if ( ++v24 >= v10 )
        goto LABEL_25;
    }
    if ( v18 == 1 )
    {
      LOWORD(v10) = CmpFindCellInIndex(v9, v13);
      if ( (unsigned __int16)v10 >= v9[1] )
        return (unsigned int)-1073741492;
    }
    CmpRemoveCellFromIndex(v16, v17);
    if ( v22 == 1 )
    {
      CmpRemoveCellFromIndex(v9, v10);
      HvFreeCell(a1, v13);
LABEL_23:
      if ( v9[1] == 0 )
        HvFreeCell(a1, v6);
    }
  }
LABEL_25:
  if ( (*(_DWORD *)(v7 + 20))-- == 1 )
  {
    *(_DWORD *)(v7 + 28) = -1;
    *(_WORD *)(v7 + 52) = 0;
    *(_DWORD *)(v7 + 56) = 0;
  }
  return v11;
}

// ==================== 0x180044d5c: CmpCompareCompressedName ====================
__int64 __fastcall CmpCompareCompressedName(__int64 a1, unsigned __int8 *a2, unsigned __int16 a3)
{
  unsigned __int16 v4; // si
  WCHAR *v6; // r14
  WCHAR v7; // bx
  unsigned int v8; // edi

  v4 = *(_WORD *)a1 >> 1;
  v6 = *(WCHAR **)(a1 + 8);
  if ( v4 != 0 )
  {
    while ( a3 != 0 )
    {
      v7 = *v6++;
      v8 = *a2++;
      if ( v7 != (_WORD)v8 )
      {
        if ( v7 >= 0x61u )
        {
          if ( v7 <= 0x7Au )
            v7 -= 32;
          else
            v7 = RtlUpcaseUnicodeChar(v7);
        }
        if ( v8 >= 0x61 )
        {
          if ( v8 <= 0x7A )
            LOWORD(v8) = v8 - 32;
          else
            LOWORD(v8) = RtlUpcaseUnicodeChar(v8);
        }
        if ( v7 != (unsigned __int16)v8 )
          return v7 - (unsigned int)(unsigned __int16)v8;
      }
      --a3;
      if ( --v4 == 0 )
        return v4 - (unsigned int)a3;
    }
  }
  return v4 - (unsigned int)a3;
}

// ==================== 0x180044e38: CmpCompareTwoCompressedNames ====================
__int64 __fastcall CmpCompareTwoCompressedNames(
        unsigned __int8 *a1,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        unsigned __int16 a4)
{
  unsigned __int16 v6; // si
  unsigned int v8; // ebx
  unsigned int v9; // edi

  v6 = a2;
  if ( a2 != 0 )
  {
    while ( a4 != 0 )
    {
      v8 = *a1++;
      v9 = *a3++;
      if ( (_WORD)v8 != (_WORD)v9 )
      {
        if ( v8 >= 0x61 )
        {
          if ( v8 <= 0x7A )
            LOWORD(v8) = v8 - 32;
          else
            LOWORD(v8) = RtlUpcaseUnicodeChar(v8);
        }
        if ( v9 >= 0x61 )
        {
          if ( v9 <= 0x7A )
            LOWORD(v9) = v9 - 32;
          else
            LOWORD(v9) = RtlUpcaseUnicodeChar(v9);
        }
        if ( (unsigned __int16)v8 != (unsigned __int16)v9 )
          return (unsigned __int16)v8 - (unsigned int)(unsigned __int16)v9;
      }
      --a4;
      if ( --v6 == 0 )
        return v6 - (unsigned int)a4;
    }
  }
  return v6 - (unsigned int)a4;
}

// ==================== 0x180044f10: CmpCompareUnicodeString ====================
__int64 __fastcall CmpCompareUnicodeString(__int64 a1, __int64 a2)
{
  WCHAR *v2; // r14
  unsigned __int16 v3; // bp
  WCHAR *v4; // r15
  unsigned __int16 v5; // si
  WCHAR v6; // bx
  WCHAR v7; // di

  v2 = (WCHAR *)L"SymbolicLinkValue";
  v3 = 17;
  v4 = *(WCHAR **)(a2 + 8);
  v5 = *(_WORD *)a2 >> 1;
  while ( 1 )
  {
    if ( v5 == 0 )
      return v3 - (unsigned int)v5;
    v6 = *v2++;
    v7 = *v4++;
    if ( v6 != v7 )
    {
      if ( v6 >= 0x61u )
      {
        if ( v6 <= 0x7Au )
          v6 -= 32;
        else
          v6 = RtlUpcaseUnicodeChar(v6);
      }
      if ( v7 >= 0x61u )
      {
        if ( v7 <= 0x7Au )
          v7 -= 32;
        else
          v7 = RtlUpcaseUnicodeChar(v7);
      }
      if ( v6 != v7 )
        break;
    }
    --v5;
    if ( --v3 == 0 )
      return v3 - (unsigned int)v5;
  }
  return v6 - (unsigned int)v7;
}

// ==================== 0x180044ff4: CmpRemoveSecurityCellList ====================
__int64 __fastcall CmpRemoveSecurityCellList(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 result; // rax
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rbp
  __int64 v8; // rdx
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    result = HvpGetCellFlat(a1, a2, &v9);
  else
    result = HvpGetCellPaged(a1, a2, &v9);
  v5 = result;
  if ( result != 0 )
  {
    v6 = *(unsigned int *)(result + 4);
    result = (*(_BYTE *)(a1 + 140) & 1) != 0 ? HvpGetCellFlat(a1, v6, &v9) : HvpGetCellPaged(a1, v6, &v9);
    v7 = result;
    if ( result != 0 )
    {
      v8 = *(unsigned int *)(v5 + 8);
      if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
        result = HvpGetCellFlat(a1, v8, &v9);
      else
        result = HvpGetCellPaged(a1, v8, &v9);
      if ( result != 0 )
      {
        *(_DWORD *)(v7 + 8) = *(_DWORD *)(v5 + 8);
        *(_DWORD *)(result + 4) = *(_DWORD *)(v5 + 4);
        return CmpRemoveFromSecurityCache(a1, v2);
      }
    }
  }
  return result;
}

// ==================== 0x1800450b0: HvAddToLayoutStats ====================
void __fastcall HvAddToLayoutStats(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 8) += a2;
  ++*(_DWORD *)(a1 + 12);
}

// ==================== 0x1800450c0: HvCheckBin ====================
__int64 __fastcall HvCheckBin(__int64 a1, _DWORD *a2, __int64 a3, _DWORD *a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // r10
  unsigned int v10; // r15d
  unsigned int v11; // r13d
  int v12; // r12d
  int *v13; // r11
  __int64 v14; // rdx
  __int64 v15; // rax
  int *v16; // rbp
  char v17; // al
  __int64 v18; // r8
  int v19; // edx
  __int64 v20; // r8
  unsigned int v21; // edi
  __int64 v22; // r11
  __int64 v23; // r11
  unsigned int v25; // [rsp+20h] [rbp-38h]

  v7 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  if ( a7 != 0 )
    *(_QWORD *)(a7 + 328) = a2;
  v13 = a2 + 8;
  v14 = (unsigned int)a2[2];
  if ( v13 >= (_DWORD *)((char *)a2 + v14) )
  {
LABEL_29:
    if ( v10 + v11 + 32LL == (unsigned int)v14 )
    {
      if ( v13 == (_DWORD *)((char *)a2 + (unsigned int)v14) )
      {
        if ( a4 != nullptr )
          *a4 += v12;
        return (unsigned int)v7;
      }
      v25 = 112;
    }
    else
    {
      v25 = 96;
    }
    v21 = 0xC000014C;
    SetFailureLocation(a7, 0, 17, -1073741492, v25);
    return v21;
  }
  while ( *v13 < (int)v7 )
  {
    v15 = (unsigned int)-*v13;
    if ( (unsigned int)v15 > (unsigned int)v14
      || (v16 = (int *)((char *)v13 + v15), (char *)v13 + v15 > (char *)a2 + (unsigned int)v14) )
    {
      v21 = 0xC000014C;
      if ( a7 == 0 )
        return v21;
      SetFailureLocation(a7, 0, 17, -1073741492, 0x20u);
      goto LABEL_36;
    }
    v11 -= *v13;
    v12 = v12 - *v13 - 4;
    if ( v11 > (unsigned int)v14 )
    {
      v21 = 0xC000014C;
      if ( a7 == 0 )
        return v21;
      SetFailureLocation(a7, 0, 17, -1073741492, 0x30u);
      goto LABEL_36;
    }
    if ( a6 != 0 && (unsigned int)v15 >= 0x54uLL && *((_WORD *)v13 + 2) == 27502 )
    {
      v17 = *((_BYTE *)v13 + 16);
      if ( (v17 & 2) != 0 )
      {
        HvMoveLayoutStats(a6 + 32);
        HvMoveLayoutStats(v18);
        *(_QWORD *)(a6 + 48) = 0;
      }
      else
      {
        v19 = 8 * v13[6] + 40 - *v13;
        if ( (v17 & 1) != 0 )
        {
          HvAddToLayoutStats(a6 + 32, v19);
          HvMoveLayoutStats(v20);
          if ( *(_DWORD *)(a6 + 48) == (_DWORD)v7 )
            *(_DWORD *)(a6 + 48) = a2[1];
          *(_DWORD *)(a6 + 52) = v7;
        }
        else
        {
          HvAddToLayoutStats(a6 + 16, v19);
          if ( *(_DWORD *)(a6 + 52) == (_DWORD)v7 )
            *(_DWORD *)(a6 + 52) = a2[1];
        }
      }
    }
    if ( a5 != v7 )
    {
      ORSetBits(a5, (unsigned int)((_DWORD)v13 + a2[1] - (_DWORD)a2) >> 3, 1u);
      v7 = 0;
    }
LABEL_28:
    v13 = v16;
    LODWORD(v14) = a2[2];
    if ( v16 >= (_DWORD *)((char *)a2 + (unsigned int)v14) )
      goto LABEL_29;
  }
  if ( *v13 <= (unsigned int)v14 && (char *)v13 + *v13 <= (char *)a2 + (unsigned int)v14 && *v13 != (_DWORD)v7 )
  {
    v10 += *v13;
    if ( v10 <= (unsigned int)v14 )
    {
      if ( a6 != 0 )
      {
        HvAddToLayoutStats(a6, *v13);
        ((void (*)(void))HvMoveLayoutStats)();
      }
      v16 = (int *)((char *)v13 + *v13);
      goto LABEL_28;
    }
    v21 = 0xC000014C;
    if ( a7 != 0 )
    {
      SetFailureLocation(a7, 0, 17, -1073741492, 0x50u);
LABEL_36:
      *(_QWORD *)(a7 + 336) = v22;
      return v21;
    }
    return v21;
  }
  if ( a7 != 0 )
  {
    SetFailureLocation(a7, 0, 17, -1073741492, 0x40u);
    *(_QWORD *)(a7 + 336) = v23;
  }
  return 60;
}

// ==================== 0x180045384: HvCheckHive ====================
__int64 __fastcall HvCheckHive(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int *v6; // r14
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // r12
  unsigned int v10; // ebp
  unsigned int v12; // r15d
  __int64 CellMap; // rcx
  __int64 FreeBin; // rax
  __int64 v15; // rcx
  _DWORD *BinAddress; // rax
  __int64 v17; // r8
  __int64 v18; // r10
  _DWORD *v19; // rsi
  __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // r11d
  int v23; // edx
  __int64 v24; // rcx
  int v26; // [rsp+88h] [rbp+10h] BYREF
  __int64 v27; // [rsp+98h] [rbp+20h]

  v27 = a4;
  v26 = 0;
  v6 = (unsigned int *)(a1 + 280);
  v7 = a6;
  v8 = 0;
  v9 = a5;
  v10 = 0;
  while ( 2 )
  {
    v12 = *v6;
    while ( v8 < v12 )
    {
      CellMap = HvpGetCellMap(a1, v8);
      if ( CellMap == 0 )
      {
        v22 = 0xC000014C;
        if ( v7 != 0 )
        {
          SetFailureLocation(v7, 0, 16, -1073741492, 0);
          *(_DWORD *)(v7 + 296) = v10;
          *(_DWORD *)(v7 + 300) = v8;
        }
        return v22;
      }
      FreeBin = HvpMapEntryGetFreeBin(CellMap);
      if ( FreeBin != 0 )
      {
        v23 = *(_DWORD *)(FreeBin + 16);
        v8 += v23;
        if ( v9 != 0 )
        {
          HvAddToLayoutStats(v9, v23);
          HvMoveLayoutStats(v24);
        }
      }
      else
      {
        BinAddress = (_DWORD *)HvpMapEntryGetBinAddress(v15, v15);
        v19 = BinAddress;
        v20 = v12 - v8;
        if ( BinAddress[2] > (unsigned int)v20
          || BinAddress[2] < 0x20u
          || (BinAddress[2] & 0xFFF) != 0
          || *BinAddress != 1852400232
          || BinAddress[1] != v8 )
        {
          v22 = 0xC000014C;
          if ( v7 == 0 )
            return v22;
          SetFailureLocation(v7, 0, 16, -1073741492, 0x20u);
          goto LABEL_22;
        }
        v21 = HvCheckBin(v20, BinAddress, v17, &v26, v18, v9, v7);
        v22 = v21;
        if ( v21 < 0 )
        {
          if ( v7 == 0 )
            return v22;
          SetFailureLocation(v7, 0, 16, v21, 0x30u);
LABEL_22:
          *(_DWORD *)(v7 + 296) = v10;
          *(_DWORD *)(v7 + 300) = v8;
          *(_QWORD *)(v7 + 304) = v19;
          return v22;
        }
        v8 += v19[2];
      }
    }
    ++v10;
    v6 += 158;
    v8 = 0x80000000;
    if ( v10 <= 1 )
      continue;
    return 0;
  }
}

// ==================== 0x180045540: HvMoveLayoutStats ====================
__int64 __fastcall HvMoveLayoutStats(_DWORD *a1)
{
  __int64 result; // rax

  *a1 += a1[2];
  result = (unsigned int)a1[3];
  a1[1] += result;
  a1[3] = 0;
  a1[2] = 0;
  return result;
}

// ==================== 0x18004555c: CmpFindSecurityCellCacheIndex ====================
char __fastcall CmpFindSecurityCellCacheIndex(__int64 a1, int a2, _DWORD *a3)
{
  __int64 v3; // r9
  char v4; // bl
  unsigned __int64 v8; // rdx
  _DWORD *LowerBoundInSortedArray; // rcx
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v3 = *(unsigned int *)(a1 + 1872);
  v4 = 0;
  if ( (_DWORD)v3 == 0 )
  {
    LODWORD(v8) = 0;
    goto LABEL_10;
  }
  v8 = *(int *)(a1 + 1880);
  if ( (v8 & 0x80000000) == 0LL
    && (unsigned int)v8 < (unsigned int)v3
    && *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 16 * v8) == a2 )
  {
LABEL_9:
    v4 = 1;
    goto LABEL_10;
  }
  LowerBoundInSortedArray = (_DWORD *)RtlFindLowerBoundInSortedArray(&v11, *(_QWORD *)(a1 + 1888), v3);
  v8 = ((unsigned __int64)LowerBoundInSortedArray - *(_QWORD *)(a1 + 1888)) >> 4;
  if ( (unsigned int)v8 < *(_DWORD *)(a1 + 1872) && *LowerBoundInSortedArray == v11 )
  {
    *(_DWORD *)(a1 + 1880) = v8;
    goto LABEL_9;
  }
LABEL_10:
  *a3 = v8;
  return v4;
}

// ==================== 0x180045608: CmpSearchSecurityCellCache ====================
__int64 __fastcall CmpSearchSecurityCellCache(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 <= *a2 )
    return (unsigned int)-(*a1 < *a2);
  else
    return 1;
}

// ==================== 0x180045620: SymCryptMarvin32 ====================
__int64 __fastcall SymCryptMarvin32(__int64 a1, unsigned __int16 *a2, unsigned __int64 a3, _DWORD *a4)
{
  int v4; // ecx
  int v6; // r10d
  unsigned __int64 v7; // rdx
  __int64 result; // rax
  int v9; // ecx
  int v10; // r10d
  int v11; // ecx
  int v12; // r10d
  int v13; // ecx
  int v14; // ecx
  int v15; // r10d
  int v16; // ecx
  int v17; // r10d
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r8
  int v24; // ecx
  int v25; // r10d
  int v26; // ecx
  int v27; // r10d
  int v28; // edx
  int v29; // ecx
  int v30; // r10d
  int v31; // ecx
  int v32; // r10d
  int v33; // ecx
  int v34; // r10d
  int v35; // ecx
  int v36; // r10d
  int v37; // ecx
  int v38; // r10d
  int v39; // ecx
  int v40; // r10d
  int v41; // ecx
  int v42; // r10d
  int v43; // ecx
  int v44; // r10d
  int v45; // ecx
  int v46; // r10d
  int v47; // ecx
  int v48; // r10d

  v4 = HvSymcryptSeed;
  v6 = dword_180069F04;
  if ( a3 > 7 )
  {
    v7 = ((a3 - 8) >> 3) + 1;
    result = -8LL * v7;
    a3 += -8LL * v7;
    do
    {
      v9 = *(_DWORD *)a2 + v4;
      v10 = v9 ^ v6;
      v11 = v10 + __ROL4__(v9, 20);
      v12 = v11 ^ __ROL4__(v10, 9);
      v13 = *((_DWORD *)a2 + 1) + __ROL4__(v11, 27);
      a2 += 4;
      v14 = v12 + v13;
      v15 = v14 ^ __ROL4__(v12, 19);
      v16 = v15 + __ROL4__(v14, 20);
      v17 = v16 ^ __ROL4__(v15, 9);
      v4 = v17 + __ROL4__(v16, 27);
      v6 = __ROL4__(v17, 19);
      --v7;
    }
    while ( v7 != 0 );
  }
  if ( a3 == 0 )
    goto LABEL_19;
  v18 = a3 - 1;
  if ( v18 == 0 )
    goto LABEL_17;
  v19 = v18 - 1;
  if ( v19 == 0 )
    goto LABEL_15;
  v20 = v19 - 1;
  if ( v20 != 0 )
  {
    v21 = v20 - 1;
    if ( v21 == 0 )
    {
LABEL_18:
      v37 = *(_DWORD *)a2 + v4;
      v38 = v37 ^ v6;
      v39 = v38 + __ROL4__(v37, 20);
      v40 = v39 ^ __ROL4__(v38, 9);
      v4 = v40 + __ROL4__(v39, 27);
      v6 = __ROL4__(v40, 19);
LABEL_19:
      v28 = 128;
      goto LABEL_20;
    }
    v22 = v21 - 1;
    if ( v22 != 0 )
    {
      v23 = v22 - 1;
      if ( v23 != 0 )
      {
        if ( v23 == 1 )
        {
          v24 = *(_DWORD *)a2 + v4;
          v25 = v24 ^ v6;
          v26 = v25 + __ROL4__(v24, 20);
          v27 = v26 ^ __ROL4__(v25, 9);
          v4 = v27 + __ROL4__(v26, 27);
          v6 = __ROL4__(v27, 19);
          a2 += 2;
          goto LABEL_13;
        }
        goto LABEL_18;
      }
      v29 = *(_DWORD *)a2 + v4;
      v30 = v29 ^ v6;
      v31 = v30 + __ROL4__(v29, 20);
      v32 = v31 ^ __ROL4__(v30, 9);
      v4 = v32 + __ROL4__(v31, 27);
      v6 = __ROL4__(v32, 19);
      a2 += 2;
LABEL_15:
      v28 = *a2 | 0x800000;
      goto LABEL_20;
    }
    v33 = *(_DWORD *)a2 + v4;
    v34 = v33 ^ v6;
    v35 = v34 + __ROL4__(v33, 20);
    v36 = v35 ^ __ROL4__(v34, 9);
    v4 = v36 + __ROL4__(v35, 27);
    v6 = __ROL4__(v36, 19);
    a2 += 2;
LABEL_17:
    v28 = *(unsigned __int8 *)a2 | 0x8000;
    goto LABEL_20;
  }
LABEL_13:
  result = *a2;
  v28 = result | (*((unsigned __int8 *)a2 + 2) << 16) | 0x80000000;
LABEL_20:
  v41 = v28 + v4;
  v42 = v41 ^ v6;
  v43 = v42 + __ROL4__(v41, 20);
  v44 = v43 ^ __ROL4__(v42, 9);
  v45 = v44 + __ROL4__(v43, 27);
  v46 = v45 ^ __ROL4__(v44, 19);
  v47 = v46 + __ROL4__(v45, 20);
  v48 = v47 ^ __ROL4__(v46, 9);
  a4[1] = __ROL4__(v48, 19);
  *a4 = v48 + __ROL4__(v47, 27);
  return result;
}

// ==================== 0x1800457c0: SymCryptDetectCpuFeaturesByCpuid ====================
__int64 SymCryptDetectCpuFeaturesByCpuid()
{
  int v0; // edi
  unsigned __int8 *v1; // r9
  int v3; // r8d
  unsigned int v4; // r11d
  int v9; // esi
  int v10; // r10d
  int v16; // eax
  __int64 result; // rax
  int v32; // [rsp+0h] [rbp-20h]
  int v33; // [rsp+4h] [rbp-1Ch]
  int v34; // [rsp+8h] [rbp-18h]
  int v35; // [rsp+Ch] [rbp-14h]

  v0 = 0;
  v1 = (unsigned __int8 *)&unk_180057022;
  _RAX = 0;
  v3 = -16352;
  v4 = 0;
  __asm { cpuid }
  v9 = _RAX;
  v32 = _RAX;
  v33 = _RBX;
  v34 = _RCX;
  v35 = _RDX;
  do
  {
    v10 = *(v1 - 2);
    if ( v10 != v0 )
    {
      _RAX = *(v1 - 2);
      __asm { cpuid }
      v32 = _RAX;
      v0 = v10;
      v33 = _RBX;
      v34 = _RCX;
      v35 = _RDX;
    }
    if ( v10 > v9 || (v16 = *(&v32 + *(v1 - 1)), !_bittest(&v16, *v1)) )
      v3 |= *(_DWORD *)(v1 + 2);
    ++v4;
    v1 += 8;
  }
  while ( v4 < 0x14 );
  if ( (v3 & 4) == 0 )
  {
    _RAX = 0;
    __asm { cpuid }
    if ( (_DWORD)_RBX == 1752462657 && (_DWORD)_RCX == 1145913699 && (_DWORD)_RDX == 1769238117 )
    {
      _RAX = 1;
      __asm { cpuid }
      if ( (((int)_RAX >> 8) & 0xF) != 0xF || (unsigned int)(unsigned __int8)((int)_RAX >> 20) + 15 < 0x15 )
        v3 |= 4u;
    }
  }
  _RAX = 1;
  g_SymCryptCpuFeaturesNotPresent = v3;
  __asm { cpuid }
  g_SymCryptCpuid1 = result;
  dword_18006A454 = _RBX;
  dword_18006A458 = _RCX;
  dword_18006A45C = _RDX;
  return result;
}

// ==================== 0x180045a98: `anonymous namespace'::_Assign_cpp_exception_ptr_from_record ====================
__int64 __fastcall `anonymous namespace'::_Assign_cpp_exception_ptr_from_record(
        std::shared_ptr<_EXCEPTION_RECORD const> *this,
        __int64 a2)
{
  __int64 v4; // rdi
  char *v5; // rax
  char *v6; // r15
  __int64 result; // rax
  signed __int32 v8; // eax
  bool v9; // zf
  volatile signed __int32 *v10; // rbx
  char *v11; // r14
  __int64 v12; // rsi
  __int64 *v13; // rbp
  __int64 v14; // rcx
  __int64 v15; // rbx
  _QWORD *v16; // rax
  __int64 v17; // rdi
  size_t v18; // rsi
  _DWORD *v19; // rsi
  volatile signed __int32 *v20; // rbx
  unsigned __int64 *v21; // rax
  __int64 v22; // rbx
  volatile signed __int32 *v23; // rbx
  __int64 *v24; // rdx
  __int64 v25; // [rsp+0h] [rbp-98h] BYREF
  void *v26; // [rsp+20h] [rbp-78h] BYREF
  volatile signed __int32 *v27; // [rsp+28h] [rbp-70h]
  void *v28; // [rsp+30h] [rbp-68h] BYREF
  volatile signed __int32 *v29; // [rsp+38h] [rbp-60h]
  void *v30; // [rsp+50h] [rbp-48h] BYREF
  volatile signed __int32 *v31; // [rsp+58h] [rbp-40h]
  _DWORD *v33; // [rsp+A8h] [rbp+10h] BYREF
  unsigned __int64 v34; // [rsp+B0h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(a2 + 56) + *(int *)(*(int *)(*(_QWORD *)(a2 + 48) + 12LL) + *(_QWORD *)(a2 + 56) + 4LL);
  v34 = *(int *)(v4 + 20) + 176LL;
  v5 = (char *)o_malloc_0(*(int *)(v4 + 20) + 176LL);
  v6 = v5;
  v33 = v5;
  if ( v5 != nullptr )
  {
    try
    {
      `anonymous namespace'::_CopyExceptionObject(v5 + 176);
      *((_DWORD *)v6 + 2) = 1;
      *((_DWORD *)v6 + 3) = 1;
      *(_QWORD *)v6 = `anonymous namespace'::_ExceptionPtr_normal::`vftable';
      *((_QWORD *)v6 + 21) = 0;
      v11 = v6 + 16;
      *((_DWORD *)v6 + 4) = *(_DWORD *)a2;
      *((_DWORD *)v6 + 5) = *(_DWORD *)(a2 + 4) | 1;
      *((_QWORD *)v6 + 3) = 0;
      *((_QWORD *)v6 + 4) = 0;
      v12 = *(unsigned int *)(a2 + 24);
      *((_DWORD *)v6 + 10) = v12;
      if ( (unsigned int)v12 > 0xF )
        v12 = 15;
      memcpy_0(v6 + 48, (const void *)(a2 + 32), 8 * v12);
      memset_0(&v11[8 * v12 + 32], 0, 8LL * (unsigned int)(15 - v12));
      result = (__int64)(v6 + 176);
      *((_QWORD *)v6 + 7) = v6 + 176;
      *(_QWORD *)this = v11;
      *((_QWORD *)this + 1) = v6;
    }
    catch ( ... )
    {
      v16 = (_QWORD *)_current_exception_0();
      v17 = *v16;
      if ( *(_DWORD *)*v16 != -532459699 && *(_DWORD *)v17 != -532462766 )
      {
        if ( *(_DWORD *)v17 == -529697949
          && *(_DWORD *)(v17 + 24) == 4
          && (*(_DWORD *)(v17 + 32) == 429065504
           || *(_DWORD *)(v17 + 32) == 429065505
           || *(_DWORD *)(v17 + 32) == 429065506
           || *(_DWORD *)(v17 + 32) == 26820608) )
        {
          v18 = *(int *)(*(_QWORD *)(v17 + 56)
                       + *(int *)(*(_QWORD *)(v17 + 56) + *(int *)(*(_QWORD *)(v17 + 48) + 12LL) + 4LL)
                       + 20LL)
              + 176LL;
          if ( v18 <= v34 )
          {
            v19 = v33;
          }
          else
          {
            free(v33);
            v19 = o_malloc_0(v18);
            if ( v19 == nullptr )
            {
              _InterlockedIncrement(&dword_1800673E8);
              v28 = &unk_1800673F0;
              v29 = (volatile signed __int32 *)&off_1800673E0;
              result = (__int64)std::shared_ptr<_EXCEPTION_RECORD const>::operator=(
                                  this,
                                  (struct std::shared_ptr<_EXCEPTION_RECORD const> *)&v28);
              if ( v29 != nullptr )
              {
                result = (unsigned int)_InterlockedExchangeAdd(v29 + 2, 0xFFFFFFFF);
                if ( (_DWORD)result == 1 )
                {
                  v20 = v29;
                  (**(void (__fastcall ***)(volatile signed __int32 *))v29)(v29);
                  result = (unsigned int)_InterlockedExchangeAdd(v20 + 3, 0xFFFFFFFF);
                  if ( (_DWORD)result == 1 )
                    return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v29 + 8LL))(v29);
                }
              }
              return result;
            }
          }
          try
          {
            `anonymous namespace'::_CopyExceptionObject(v19 + 44);
            *(_OWORD *)v19 = 0;
            v19[2] = 1;
            v19[3] = 1;
            *(_QWORD *)v19 = `anonymous namespace'::_ExceptionPtr_normal::`vftable';
            *((_QWORD *)v19 + 21) = 0;
            v19[4] = *(_DWORD *)v17;
            v19[5] = *(_DWORD *)(v17 + 4) | 1;
            *((_QWORD *)v19 + 3) = 0;
            *((_QWORD *)v19 + 4) = 0;
            LODWORD(v34) = *(_DWORD *)(v17 + 24);
            v19[10] = v34;
            v21 = (unsigned __int64 *)&v33;
            if ( (unsigned int)v34 <= 0xF )
              v21 = &v34;
            v22 = *(unsigned int *)v21;
            memcpy_0(v19 + 12, (const void *)(v17 + 32), 8 * v22);
            memset_0(&v19[2 * v22 + 12], 0, 8LL * (unsigned int)(15 - v22));
            *((_QWORD *)v19 + 7) = v19 + 44;
            *(_QWORD *)this = v19 + 4;
            *((_QWORD *)this + 1) = v19;
            return (__int64)(v19 + 4);
          }
          catch ( ... )
          {
            v24 = &v25;
            v13 = v24;
            free((void *)v24[21]);
            _InterlockedIncrement(&dword_180067328);
            v13[8] = (__int64)&unk_180067330;
            v13[9] = (__int64)&off_180067320;
            result = (__int64)std::shared_ptr<_EXCEPTION_RECORD const>::operator=(
                                (std::shared_ptr<_EXCEPTION_RECORD const> *)v13[20],
                                (struct std::shared_ptr<_EXCEPTION_RECORD const> *)(v13 + 8));
            v14 = v13[9];
            if ( v14 != 0 )
            {
              result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 8), 0xFFFFFFFF);
              if ( (_DWORD)result == 1 )
              {
                v15 = v13[9];
                (**(void (__fastcall ***)(__int64))v15)(v15);
                result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 12), 0xFFFFFFFF);
                if ( (_DWORD)result == 1 )
                  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13[9] + 8LL))(v13[9]);
              }
            }
            return result;
          }
        }
        return `anonymous namespace'::_Assign_seh_exception_ptr_from_record(this, *v16, v33);
      }
      free(v33);
      _InterlockedIncrement(&dword_180067328);
      v30 = &unk_180067330;
      v31 = (volatile signed __int32 *)&off_180067320;
      result = (__int64)std::shared_ptr<_EXCEPTION_RECORD const>::operator=(
                          this,
                          (struct std::shared_ptr<_EXCEPTION_RECORD const> *)&v30);
      if ( v31 != nullptr )
      {
        result = (unsigned int)_InterlockedExchangeAdd(v31 + 2, 0xFFFFFFFF);
        if ( (_DWORD)result == 1 )
        {
          v23 = v31;
          (**(void (__fastcall ***)(volatile signed __int32 *))v31)(v31);
          result = (unsigned int)_InterlockedExchangeAdd(v23 + 3, 0xFFFFFFFF);
          if ( (_DWORD)result == 1 )
            return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v31 + 8LL))(v31);
        }
      }
    }
  }
  else
  {
    _InterlockedIncrement(&dword_1800673E8);
    v26 = &unk_1800673F0;
    v27 = (volatile signed __int32 *)&off_1800673E0;
    result = (__int64)std::shared_ptr<_EXCEPTION_RECORD const>::operator=(
                        this,
                        (struct std::shared_ptr<_EXCEPTION_RECORD const> *)&v26);
    if ( v27 != nullptr )
    {
      v8 = _InterlockedExchangeAdd(v27 + 2, 0xFFFFFFFF);
      v9 = v8 == 1;
      result = (unsigned int)(v8 - 1);
      if ( v9 )
      {
        v10 = v27;
        (**(void (__fastcall ***)(volatile signed __int32 *))v27)(v27);
        result = (unsigned int)_InterlockedDecrement(v10 + 3);
        if ( (_DWORD)result == 0 )
          return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v27 + 8LL))(v27);
      }
    }
  }
  return result;
}

// ==================== 0x180045c4c: `anonymous namespace'::_Assign_seh_exception_ptr_from_record ====================
__int64 __fastcall `anonymous namespace'::_Assign_seh_exception_ptr_from_record(
        std::shared_ptr<_EXCEPTION_RECORD const> *a1,
        _DWORD *a2,
        __int64 a3)
{
  __int64 result; // rax
  signed __int32 v6; // eax
  bool v7; // zf
  volatile signed __int32 *v8; // rbx
  __int64 v9; // r14
  int v10; // eax
  __int64 v11; // rsi
  void *v12; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v13; // [rsp+28h] [rbp-20h]

  if ( a3 != 0 )
  {
    v9 = a3 + 16;
    *(_DWORD *)(a3 + 8) = 1;
    *(_DWORD *)(a3 + 12) = 1;
    *(_QWORD *)a3 = `anonymous namespace'::_ExceptionPtr_normal::`vftable';
    *(_QWORD *)(a3 + 168) = 0;
    *(_DWORD *)(a3 + 16) = *a2;
    v10 = a2[1] | 1;
    *(_QWORD *)(a3 + 24) = 0;
    *(_DWORD *)(a3 + 20) = v10;
    *(_QWORD *)(a3 + 32) = 0;
    v11 = (unsigned int)a2[6];
    *(_DWORD *)(a3 + 40) = v11;
    if ( (unsigned int)v11 > 0xF )
      v11 = 15;
    memcpy_0((void *)(a3 + 48), a2 + 8, 8 * v11);
    result = (__int64)memset_0((void *)(v9 + 32 + 8 * v11), 0, 8LL * (unsigned int)(15 - v11));
    *(_QWORD *)a1 = v9;
    *((_QWORD *)a1 + 1) = a3;
  }
  else
  {
    _InterlockedIncrement(&dword_1800673E8);
    v12 = &unk_1800673F0;
    v13 = (volatile signed __int32 *)&off_1800673E0;
    result = (__int64)std::shared_ptr<_EXCEPTION_RECORD const>::operator=(
                        a1,
                        (struct std::shared_ptr<_EXCEPTION_RECORD const> *)&v12);
    if ( v13 != nullptr )
    {
      v6 = _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF);
      v7 = v6 == 1;
      result = (unsigned int)(v6 - 1);
      if ( v7 )
      {
        v8 = v13;
        (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
        result = (unsigned int)_InterlockedDecrement(v8 + 3);
        if ( (_DWORD)result == 0 )
          return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8LL))(v13);
      }
    }
  }
  return result;
}

// ==================== 0x180045d94: _CallMemberFunction0(void * const,void * const) ====================
void __fastcall _CallMemberFunction0(void *const a1, void (__fastcall *a2)(void *const))
{
  a2(a1);
}

// ==================== 0x180045da4: _CallMemberFunction1(void * const,void * const,void * const) ====================
void __fastcall _CallMemberFunction1(void *const a1, void (__fastcall *a2)(void *const, void *const), void *const a3)
{
  a2(a1, a3);
}

// ==================== 0x180045db8: _CallMemberFunction2(void * const,void * const,void * const,int) ====================
void __fastcall _CallMemberFunction2(
        void *const a1,
        void (__fastcall *a2)(void *const, void *const, __int64),
        void *const a3)
{
  a2(a1, a3, 1);
}

// ==================== 0x180045dd4: `anonymous namespace'::_CopyExceptionObject ====================
void __fastcall `anonymous namespace'::_CopyExceptionObject(void *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  void (__fastcall *v7)(void *const, void *const, __int64); // rdi
  void *v8; // rax

  if ( (*(_BYTE *)a3 & 1) != 0 || *(_DWORD *)(a3 + 24) == 0 )
  {
    memcpy_0(a1, a2, *(int *)(a3 + 20));
    if ( (*(_BYTE *)a3 & 8) != 0 && *a2 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
  }
  else
  {
    v7 = (void (__fastcall *)(void *const, void *const, __int64))(a4 + *(int *)(a3 + 24));
    v8 = (void *)__AdjustPointer(a2, a3 + 8);
    if ( (*(_BYTE *)a3 & 4) != 0 )
      _CallMemberFunction2(a1, v7, v8);
    else
      _CallMemberFunction1(a1, (void (__fastcall *)(void *const, void *const))v7, v8);
  }
}

// ==================== 0x180045f30: `anonymous namespace'::_PopulateCppExceptionRecord ====================
PVOID __fastcall `anonymous namespace'::_PopulateCppExceptionRecord(__int64 a1, _QWORD *a2, _BYTE *a3)
{
  _BYTE *v3; // rbx
  PVOID result; // rax
  PVOID BaseOfImage; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)(a1 + 8) = 0;
  v3 = a3;
  *(_QWORD *)(a1 + 16) = 0;
  *(_DWORD *)a1 = -529697949;
  *(_DWORD *)(a1 + 4) = 1;
  *(_DWORD *)(a1 + 24) = 4;
  *(_QWORD *)(a1 + 32) = 429065504;
  *(_QWORD *)(a1 + 40) = a2;
  if ( a3 != nullptr && (*a3 & 0x10) != 0 )
    v3 = *(_BYTE **)(*(_QWORD *)(*a2 - 8LL) + 48LL);
  *(_QWORD *)(a1 + 48) = v3;
  if ( v3 != nullptr )
    result = RtlPcToFileHeader(v3, &BaseOfImage);
  else
    result = nullptr;
  BaseOfImage = result;
  *(_QWORD *)(a1 + 56) = result;
  if ( v3 != nullptr && ((*v3 & 8) != 0 || result == nullptr) )
    *(_QWORD *)(a1 + 32) = 26820608;
  return result;
}

// ==================== 0x180045fd4: __ExceptionPtrRethrow(void const *) ====================
void __fastcall __ExceptionPtrRethrow(__int128 **a1)
{
  __int128 *v1; // rax
  DWORD v2; // r10d
  __int64 v3; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  void *v8; // rsp
  void *v9; // rsp
  _BYTE pExceptionObject[32]; // [rsp+20h] [rbp+0h] BYREF
  __int128 dwExceptionCode; // [rsp+40h] [rbp+20h]
  __int128 v12; // [rsp+50h] [rbp+30h]
  __int128 Arguments; // [rsp+60h] [rbp+40h] BYREF
  __int128 v14; // [rsp+70h] [rbp+50h]
  __int128 v15; // [rsp+80h] [rbp+60h]
  __int128 v16; // [rsp+90h] [rbp+70h]
  __int128 v17; // [rsp+A0h] [rbp+80h]
  __int128 v18; // [rsp+B0h] [rbp+90h]
  __int128 v19; // [rsp+C0h] [rbp+A0h]
  __int64 v20; // [rsp+D0h] [rbp+B0h]

  v1 = *a1;
  if ( *a1 == nullptr )
  {
    std::bad_exception::bad_exception((std::bad_exception *)pExceptionObject);
    throw (std::bad_exception *)pExceptionObject;
  }
  dwExceptionCode = *v1;
  v12 = v1[1];
  Arguments = v1[2];
  v14 = v1[3];
  v15 = v1[4];
  v16 = v1[5];
  v17 = v1[6];
  v18 = v1[7];
  v19 = v1[8];
  v20 = *((_QWORD *)v1 + 18);
  v2 = dwExceptionCode;
  if ( (_DWORD)dwExceptionCode == -529697949
    && DWORD2(v12) == 4
    && ((unsigned int)(Arguments - 429065504) <= 2 || (_DWORD)Arguments == 26820608) )
  {
    if ( *((_QWORD *)&Arguments + 1) == 0
      || (_QWORD)v14 == 0
      || *(_DWORD *)(v14 + 12) == 0
      || *(int *)((v3 = *(int *)(v14 + 12)) + *((_QWORD *)&v14 + 1)) <= 0 )
    {
      abort();
    }
    v4 = *((_QWORD *)&v14 + 1) + *(int *)(v3 + *((_QWORD *)&v14 + 1) + 4);
    v5 = *(int *)(v4 + 20);
    v6 = v5 + 15;
    if ( v5 + 15 < v5 )
      v6 = 0xFFFFFFFFFFFFFF0LL;
    v7 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
    v8 = alloca(v7);
    v9 = alloca(v7);
    `anonymous namespace'::_CopyExceptionObject(
      pExceptionObject,
      *((_QWORD **)&Arguments + 1),
      v4,
      *((__int64 *)&v14 + 1));
    v2 = dwExceptionCode;
    *((_QWORD *)&Arguments + 1) = pExceptionObject;
  }
  RaiseException(v2, DWORD1(dwExceptionCode), DWORD2(v12), (const ULONG_PTR *)&Arguments);
}

// ==================== 0x1800463f8: _Cnd_wait ====================
int __cdecl Cnd_wait(_Cnd_t a1, _Mtx_t a2)
{
  DWORD CurrentThreadId; // eax

  *((_DWORD *)a2 + 6) = -1;
  --*((_DWORD *)a2 + 7);
  if ( !SleepConditionVariableSRW((PCONDITION_VARIABLE)a1 + 1, (PSRWLOCK)a2 + 2, 0xFFFFFFFF, 0) )
    abort();
  CurrentThreadId = GetCurrentThreadId();
  ++*((_DWORD *)a2 + 7);
  *((_DWORD *)a2 + 6) = CurrentThreadId;
  return 0;
}

// ==================== 0x1800469b0: __std_init_once_link_alternate_names_and_abort ====================
void __noreturn _std_init_once_link_alternate_names_and_abort()
{
  abort();
}

// ==================== 0x1800469c0: mtx_do_lock ====================
__int64 __fastcall mtx_do_lock(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  DWORD v3; // edi
  int v4; // ecx

  CurrentThreadId = GetCurrentThreadId();
  v3 = CurrentThreadId;
  if ( (*(_DWORD *)a1 & 0xFFFFFEFF) == 1 )
  {
    if ( *(_DWORD *)(a1 + 24) != CurrentThreadId )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
      *(_DWORD *)(a1 + 24) = v3;
    }
    ++*(_DWORD *)(a1 + 28);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) != CurrentThreadId )
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
    v4 = *(_DWORD *)(a1 + 28);
    *(_DWORD *)(a1 + 28) = v4 + 1;
    if ( v4 + 1 <= 1 )
    {
      *(_DWORD *)(a1 + 24) = v3;
    }
    else if ( (*(_DWORD *)a1 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 28) = v4;
      return 3;
    }
  }
  return 0;
}

// ==================== 0x180046ca0: _alloca_probe ====================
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

// ==================== 0x180046cf4: strcmp_0 ====================
// attributes: thunk
int __cdecl strcmp_0(const char *Str1, const char *Str2)
{
  return strcmp(Str1, Str2);
}

// ==================== 0x180046d00: memchr_0 ====================
// attributes: thunk
void *__cdecl memchr_0(const void *Buf, int Val, size_t MaxCount)
{
  return memchr(Buf, Val, MaxCount);
}

// ==================== 0x180046d0c: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x180046d18: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180046d24: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x180046d90: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x180049290: ??__F?$_Immortalize_impl@V?$_ExceptionPtr_static@Vbad_alloc@std@@@?A0x327206fc@@@?A0x327206fc@@YAXXZ ====================
void ??__F?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_alloc_std___?A0x327206fc___?A0x327206fc__YAXXZ()
{
  ;
}

// ==================== 0x1800492a0: ??__F?$_Immortalize_impl@V?$_ExceptionPtr_static@Vbad_exception@std@@@?A0x327206fc@@@?A0x327206fc@@YAXXZ ====================
void ??__F?$_Immortalize_impl_V?$_ExceptionPtr_static_Vbad_exception_std___?A0x327206fc___?A0x327206fc__YAXXZ()
{
  ;
}

// ==================== 0x18004a008: HvHiveInitialize ====================
__int64 __fastcall HvHiveInitialize(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 i; // rcx

  memset_0((void *)(a1 + 4), 0, 0x604u);
  v2 = (_QWORD *)(a1 + 888);
  *(_DWORD *)a1 = -1092567328;
  for ( i = 2; i != 0; --i )
  {
    *((_DWORD *)v2 - 146) = -1;
    v2[1] = v2;
    *v2 = v2;
    v2 += 79;
  }
  CmSiRWLockInitialize();
  CmSiRWLockInitialize();
  *(_OWORD *)(a1 + 224) = 0;
  *(_OWORD *)(a1 + 240) = 0;
  *(_OWORD *)(a1 + 256) = 0;
  *(_QWORD *)(a1 + 272) = 0;
  *(_QWORD *)(a1 + 264) = 0;
  *(_QWORD *)(a1 + 272) = 0;
  return 0;
}

// ==================== 0x18004a09c: HvHiveStartMemoryBacked ====================
__int64 __fastcall HvHiveStartMemoryBacked(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        __int64 a16)
{
  __int64 v16; // r10
  _DWORD *v17; // r11
  unsigned int v18; // r9d
  int v20; // ecx
  int v21; // eax
  Vml::VmModuleBase *v22; // rcx
  int v23; // eax
  int v24; // r8d
  int DelegateThreadState; // r9d
  int v26; // r10d
  int v27; // r11d
  int v28; // r9d

  *(_QWORD *)(a1 + 56) = a16;
  if ( a5 == 0 )
    __fastfail(5u);
  if ( a6 != nullptr )
  {
    *(_QWORD *)(a1 + 24) = *a6;
    *(_QWORD *)(a1 + 32) = a6[1];
    *(_QWORD *)(a1 + 40) = a6[3];
    *(_QWORD *)(a1 + 48) = a6[4];
  }
  *(_DWORD *)(a1 + 168) = 0;
  *(_DWORD *)(a1 + 160) = 0;
  *(_QWORD *)(a1 + 200) = 0;
  *(_QWORD *)(a1 + 8) = HvpGetCellPaged;
  *(_QWORD *)(a1 + 16) = HvpReleaseCellPaged;
  *(_DWORD *)(a1 + 136) = 1;
  *(_DWORD *)(a1 + 216) = 2;
  *(_DWORD *)(a1 + 132) = 4096;
  *(_BYTE *)(a1 + 194) = 1;
  if ( (unsigned __int8)HvIsInPlaceBaseBlockValid(a5) == 0 )
  {
    SetFailureLocation(a16, 0, 25, -1073741492, 0x80u);
    return v18;
  }
  v20 = v17[5];
  v21 = v17[6] - 4096;
  *(_BYTE *)(v16 + 140) &= ~2u;
  *(_QWORD *)(v16 + 64) = v17;
  *(_DWORD *)(v16 + 216) = 1;
  v22 = (Vml::VmModuleBase *)(unsigned int)(v21 + (v20 << 12));
  *(_DWORD *)(v16 + 220) = (_DWORD)v22;
  v17[1022] = 0;
  v23 = v17[1];
  *(_DWORD *)(v16 + 172) = v23;
  *(_DWORD *)(v16 + 184) = v23;
  *(_DWORD *)(v16 + 176) = v23;
  DelegateThreadState = (unsigned int)Vml::VmModuleBase::GetDelegateThreadState(v22);
  if ( DelegateThreadState < 0 )
  {
    SetFailureLocation(a16, 0, 25, DelegateThreadState, 0x90u);
    return v18;
  }
  v28 = HvpBuildMapForMemoryBackedHive(v26, v27 + 4096, v24, DelegateThreadState);
  if ( v28 < 0 )
  {
    SetFailureLocation(a16, 0, 25, v28, 0xA0u);
    return v18;
  }
  return 0;
}

// ==================== 0x18004a20c: HvIsInPlaceBaseBlockValid ====================
bool __fastcall HvIsInPlaceBaseBlockValid(_DWORD *a1)
{
  unsigned int v1; // eax
  int v2; // eax
  __int64 v3; // r9

  if ( *a1 != 1718052210 )
    return false;
  if ( a1[7] != 0 )
    return false;
  if ( a1[5] > 1u )
    return false;
  if ( (unsigned int)(a1[6] - 3) > 3 )
    return false;
  if ( a1[8] != 1 )
    return false;
  v1 = a1[10];
  if ( v1 == 0 || (v1 & 0xFFF) != 0 || v1 > 0x7FFFE000 )
    return false;
  v2 = HvpHeaderCheckSum(a1);
  return v2 == *(_DWORD *)(v3 + 508);
}

// ==================== 0x18004a26c: HvAnalyzeLogFiles ====================
__int64 __fastcall HvAnalyzeLogFiles(
        _QWORD *a1,
        unsigned int a2,
        char a3,
        _DWORD *a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // rbx
  _QWORD *v9; // rdi
  _QWORD *v10; // rsi
  int v11; // eax
  _DWORD **v12; // r10
  _QWORD *v13; // r13
  __int64 v14; // rdi
  unsigned int v15; // r12d
  int v16; // r11d
  __int64 v17; // r9
  unsigned int v18; // ebx
  int v19; // ecx
  int v20; // eax
  __int64 v21; // r9
  unsigned int v22; // ecx
  int v23; // eax
  __int64 result; // rax
  __int64 v25; // r13
  _BOOL8 v26; // rax
  unsigned int v27; // r8d
  unsigned int v28; // r9d
  unsigned int v29; // ecx
  int v30; // eax
  _OWORD *v31; // rax
  __int64 v32; // rdx
  _OWORD *v33; // rcx
  __int128 v34; // xmm1
  int v35; // edi
  unsigned int v36; // r14d
  _DWORD **v37; // rbx
  char *v38; // rsi
  _DWORD *v39; // rcx
  bool v40; // zf
  int v41; // eax
  int v42; // r9d
  int v43; // r8d
  __int64 v44; // r10
  int v45; // eax
  int v46; // edx
  int v47; // eax
  unsigned int v48; // edx
  unsigned int v49; // eax
  int v50; // ecx
  _DWORD *v51; // rdx
  int v52; // r8d
  int v53; // eax
  unsigned int v54; // ecx
  unsigned int v55; // r9d
  unsigned int *v56; // r10
  __int64 i; // r11
  __int64 v58; // rax
  __int64 v59; // rdx
  int v60; // ecx
  int v61; // eax
  int v62; // eax
  __int128 v63; // xmm1
  __int128 v64; // xmm0
  __int128 v65; // xmm1
  __int128 v66; // xmm0
  char v67; // [rsp+38h] [rbp-A1h]
  _QWORD v68[2]; // [rsp+40h] [rbp-99h] BYREF
  _DWORD v69[6]; // [rsp+50h] [rbp-89h] BYREF
  unsigned int v70; // [rsp+68h] [rbp-71h]
  _QWORD *v71; // [rsp+70h] [rbp-69h]
  __int64 v72; // [rsp+78h] [rbp-61h]
  _DWORD v73[4]; // [rsp+88h] [rbp-51h] BYREF
  _DWORD v74[8]; // [rsp+98h] [rbp-41h] BYREF
  _DWORD v75[4]; // [rsp+B8h] [rbp-21h] BYREF
  __int128 v76; // [rsp+C8h] [rbp-11h]
  __int64 v77; // [rsp+D8h] [rbp-1h]
  int v78; // [rsp+E0h] [rbp+7h]

  v70 = a2;
  v67 = a3;
  v71 = a1;
  v72 = a6;
  memset_0(&v73[1], 0, 0x58u);
  v8 = 0;
  v73[0] = a5;
  *(_OWORD *)v68 = 0;
  if ( a5 == 0 )
    return 3221225804LL;
  v9 = v68;
  v10 = a4 + 4;
  do
  {
    v11 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD *))*(v10 - 1))(*v10, 0, 512, &v68[v8]);
    if ( v11 < 0 )
    {
      if ( v11 == -1073741801 || v11 == -1073741670 || v11 == -1073741663 )
        return 3221225805LL;
      *v9 = 0;
    }
    v8 = (unsigned int)(v8 + 1);
    v10 += 3;
    ++v9;
  }
  while ( (unsigned int)v8 < a5 );
  v12 = (_DWORD **)v68;
  v13 = v71;
  v14 = a5;
  v15 = v70;
  v16 = 0;
  do
  {
    v17 = (__int64)*v12;
    if ( *v12 != nullptr )
    {
      if ( *(_DWORD *)v17 != 1718052210 )
        goto LABEL_28;
      v18 = *(_DWORD *)(v17 + 4);
      if ( v18 != *(_DWORD *)(v17 + 8)
        || *(_QWORD *)(v17 + 12) != *v13
        || *(_DWORD *)(v17 + 28) != 6 && *(_DWORD *)(v17 + 28) != 1 )
      {
        goto LABEL_28;
      }
      v19 = *(_DWORD *)(v17 + 40);
      if ( (unsigned int)(v19 - 1) > 0x7FFFDFFF )
        goto LABEL_28;
      if ( (v19 & 0xFFF) != 0 )
        goto LABEL_28;
      v20 = HvpHeaderCheckSum(*v12);
      if ( *(_DWORD *)(v21 + 508) != v20 )
        goto LABEL_28;
      if ( v67 != 0 || v18 == v15 )
        goto LABEL_26;
      v22 = v15 - v18;
      if ( v18 >= v15 )
        v22 = v18 - v15;
      v23 = -(v18 < v15 ? -1 : 1);
      if ( v22 <= 0x7FFFFFFF )
        v23 = v18 < v15 ? -1 : 1;
      if ( v23 >= 0 )
LABEL_26:
        ++v16;
      else
LABEL_28:
        *v12 = nullptr;
    }
    ++v12;
    --v14;
  }
  while ( v14 != 0 );
  v25 = v72;
  if ( v16 == 0 )
    return 3221225804LL;
  if ( a7 != 0 )
  {
    if ( v16 == 1 )
    {
      v26 = v68[0] == 0;
    }
    else
    {
      v27 = *(_DWORD *)(v68[1] + 8LL);
      v28 = *(_DWORD *)(v68[0] + 4LL);
      if ( v28 == v27 )
        goto LABEL_41;
      v29 = v27 - v28;
      if ( v28 >= v27 )
        v29 = v28 - v27;
      v30 = -(v28 < v27 ? -1 : 1);
      if ( v29 <= 0x7FFFFFFF )
        v30 = v28 < v27 ? -1 : 1;
      if ( v30 >= 0 )
LABEL_41:
        v26 = false;
      else
        v26 = true;
    }
    v31 = (_OWORD *)v68[v26];
    v32 = 4;
    v33 = (_OWORD *)a7;
    do
    {
      *v33 = *v31;
      v33[1] = v31[1];
      v33[2] = v31[2];
      v33[3] = v31[3];
      v33[4] = v31[4];
      v33[5] = v31[5];
      v33[6] = v31[6];
      v33 += 8;
      v34 = v31[7];
      v31 += 8;
      *(v33 - 1) = v34;
      --v32;
    }
    while ( v32 != 0 );
    memset_0((void *)(a7 + 512), 0, 0xE00u);
    *(_DWORD *)(a7 + 28) = 0;
  }
  v35 = 0;
  v36 = 0;
  v37 = (_DWORD **)v68;
  v38 = (char *)((char *)&v73[1] - (char *)a4);
  do
  {
    v39 = *v37;
    if ( *v37 == nullptr )
      goto LABEL_55;
    v40 = v39[7] == 6;
    v69[1] = *a4;
    v41 = v39[1];
    *(__m128i *)&v69[2] = 0;
    v69[2] = v41;
    if ( v40 )
    {
      v69[0] = 1;
      result = HvpDetermineIncrementalLogFileMaximums(
                 (_DWORD)a4,
                 v41,
                 (unsigned int)&v69[3],
                 (unsigned int)&v69[5],
                 (__int64)&v69[4]);
      if ( (int)result < 0 )
        goto LABEL_52;
    }
    else
    {
      v69[4] = 0;
      v69[3] = v41;
      v69[5] = v39[10];
      v69[0] = 3;
    }
    result = 0;
    qmemcpy((char *)a4 + (_QWORD)v38, v69, 24);
LABEL_52:
    *v37 = nullptr;
    if ( (_DWORD)result != -2147483614 )
    {
      if ( (int)result < 0 )
        return result;
      ++v35;
    }
LABEL_55:
    ++v36;
    a4 += 6;
    ++v37;
  }
  while ( v36 < a5 );
  if ( v35 == 0 )
    return 3221225804LL;
  v42 = 0;
  v43 = -1;
  v44 = 0;
  if ( v73[0] != 0 )
  {
    do
    {
      v45 = v44;
      v46 = v73[6 * v44 + 1];
      if ( (v46 & 1) == 0 )
        v45 = v43;
      v43 = v45;
      v47 = v42 + 1;
      if ( (v46 & 1) == 0 )
        v47 = v42;
      v44 = (unsigned int)(v44 + 1);
      v42 = v47;
    }
    while ( (unsigned int)v44 < v73[0] );
    if ( v47 == 1 )
    {
      v48 = 1;
      v75[3] = 1;
      goto LABEL_80;
    }
  }
  if ( v73[3] == v74[5] )
  {
    v49 = 0;
    v50 = 0;
  }
  else if ( v73[3] >= v74[5] )
  {
    v49 = v73[3] - v74[5];
    v50 = 1;
  }
  else
  {
    v49 = v74[5] - v73[3];
    v50 = -1;
  }
  v51 = &v74[3];
  v52 = -v50;
  if ( v49 <= 0x7FFFFFFF )
    v52 = v50;
  if ( v52 >= 0 )
    v51 = &v73[1];
  v53 = v74[6];
  v54 = (unsigned int)v52 >> 31;
  if ( v52 < 0 )
    v53 = v74[0];
  if ( v53 + 1 != v51[2] || (*(_BYTE *)v51 & 2) != 0 )
  {
    v48 = 1;
    v75[3] = 1;
    v43 = (unsigned int)v52 >> 31;
    v75[1] = v54;
  }
  else
  {
    v48 = 2;
    v75[2] = (unsigned int)v52 >> 31;
    v75[3] = 2;
    v43 = v52 >= 0;
LABEL_80:
    v75[1] = v43;
  }
  v55 = 0;
  LODWORD(v76) = 0;
  v56 = &v75[1];
  for ( i = v48; i != 0; --i )
  {
    v58 = *v56++;
    if ( v74[6 * v58 + 2] > v55 )
      v55 = v74[6 * v58 + 2];
    LODWORD(v76) = v55;
  }
  v59 = 3LL * (unsigned int)v75[v48];
  DWORD1(v76) = v73[6 * v43 + 3];
  v60 = v74[2 * v59] + 1;
  LODWORD(v77) = v60;
  v61 = v73[2 * v59 + 2];
  if ( (v73[2 * v59 + 1] & 2) != 0 )
  {
    HIDWORD(v76) = v60;
    if ( v61 == 1 )
    {
      v62 = v78 | 1;
      DWORD2(v76) = 1;
    }
    else
    {
      DWORD2(v76) = 5 - (v61 != 4);
      v62 = v78;
    }
    HIDWORD(v77) = 0;
  }
  else
  {
    DWORD2(v76) = v73[2 * v59 + 2];
    HIDWORD(v76) = v73[2 * v59 + 3];
    HIDWORD(v77) = v74[2 * v59 + 1];
    v62 = v78;
  }
  v63 = *(_OWORD *)v74;
  *(_OWORD *)v25 = *(_OWORD *)v73;
  v64 = *(_OWORD *)&v74[4];
  *(_OWORD *)(v25 + 16) = v63;
  v65 = *(_OWORD *)v75;
  *(_OWORD *)(v25 + 32) = v64;
  v66 = v76;
  *(_OWORD *)(v25 + 48) = v65;
  *(_QWORD *)&v65 = v77;
  *(_OWORD *)(v25 + 64) = v66;
  *(_QWORD *)(v25 + 80) = v65;
  *(_DWORD *)(v25 + 88) = v62;
  return 0;
}

// ==================== 0x18004a794: HvApplyLogFilesToHiveImage ====================
__int64 __fastcall HvApplyLogFilesToHiveImage(_DWORD *a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rsi
  _BYTE *v8; // r8
  __int64 v9; // rdx
  __int64 result; // rax

  v5 = 0;
  if ( *(_DWORD *)(a5 + 60) != 0 )
  {
    while ( 1 )
    {
      v8 = (_BYTE *)(a5 + 4 + 24LL * *(unsigned int *)(a5 + 4 * v5 + 52));
      v9 = a3 + 24LL * *(unsigned int *)(a5 + 4 * v5 + 52);
      result = (*v8 & 2) != 0
             ? HvpApplyLegacyLogFile(a1, v9, v8, a1)
             : HvpApplyIncrementalLogFile((_DWORD)a1, v9, (_DWORD)v8, a4, (__int64)a1);
      if ( (int)result < 0 )
        break;
      v5 = (unsigned int)(v5 + 1);
      if ( (unsigned int)v5 >= *(_DWORD *)(a5 + 60) )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_7:
    a1[1] = *(_DWORD *)(a5 + 80);
    a1[2] = *(_DWORD *)(a5 + 80);
    a1[127] = HvpHeaderCheckSum(a1);
    return 1073741833;
  }
  return result;
}

// ==================== 0x18004a834: HvpApplyIncrementalLogFile ====================
__int64 __fastcall HvpApplyIncrementalLogFile(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rax
  __int64 v7; // rbx
  __int64 result; // rax
  _DWORD v9[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h]
  __int64 v11; // [rsp+40h] [rbp-10h]
  __int64 v12; // [rsp+68h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+28h]

  v13 = a4;
  v5 = *(_QWORD *)(a2 + 8);
  LODWORD(v13) = 0;
  v12 = 0;
  v10 = v5;
  v11 = *(_QWORD *)(a2 + 16);
  v9[1] = *(_DWORD *)(a3 + 8);
  v9[0] = 512;
  while ( 1 )
  {
    result = HvpIncrementalLogFileEnumeratorAdvance(v9, a2, &v12);
    if ( (_DWORD)result == -2147483622 )
      break;
    if ( (int)result < 0 )
      return result;
    v7 = v12;
    result = HvpApplyLogEntryToHiveImage(a5, v12);
    if ( (int)result < 0 )
      return result;
    *(_DWORD *)(a1 + 40) = *(_DWORD *)(v7 + 16);
    if ( (*(_BYTE *)(v7 + 8) & 1) != 0 )
      *(_DWORD *)(a1 + 144) |= 1u;
  }
  return 1073741833;
}

// ==================== 0x18004a8f4: HvpApplyLegacyLogFile ====================
__int64 __fastcall HvpApplyLegacyLogFile(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // r12d
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, _DWORD **); // rax
  unsigned int v9; // r12d
  int v10; // ebx
  ULONG v11; // esi
  ULONG v12; // esi
  void *v13; // r14
  _DWORD *v15; // [rsp+38h] [rbp-49h] BYREF
  int v16; // [rsp+40h] [rbp-41h]
  struct _RTL_BITMAP BitMapHeader; // [rsp+48h] [rbp-39h] BYREF
  __int64 v18; // [rsp+58h] [rbp-29h]
  _DWORD v19[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v20; // [rsp+68h] [rbp-19h]
  int v21; // [rsp+70h] [rbp-11h]
  int v22; // [rsp+74h] [rbp-Dh]
  __m128i v23; // [rsp+78h] [rbp-9h]

  v4 = a1[10];
  v18 = a4;
  LODWORD(BitMapHeader.Buffer) = 0;
  *(_QWORD *)&BitMapHeader.SizeOfBitMap = 0;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD **))(a2 + 8);
  v9 = v4 >> 12;
  v16 = 0;
  v15 = nullptr;
  v20 = 0;
  v23 = 0;
  v10 = v8(v7, 512, v9 + 4, &v15);
  if ( v10 >= 0 )
  {
    if ( *v15 == 1414678852 )
    {
      ORInitializeBitMap((__int64)&BitMapHeader, (__int64)(v15 + 1), a1[10] >> 9);
      v11 = RtlNumberOfSetBits(&BitMapHeader);
      if ( v11 != 0 )
      {
        v12 = v11 << 9;
        HvpGenerateLogMetadata(&BitMapHeader);
        v13 = HiveNonTlsAllocate(0);
        if ( v13 != nullptr )
        {
          HvpGenerateLogMetadata(&BitMapHeader);
          v21 = a1[10];
          v19[0] = 1162638920;
          v22 = 0;
          v19[1] = v12 + 40;
          if ( (unsigned __int8)HvpIsMetadataArrayCoherent(v19, v13, 0) != 0 )
          {
            v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD **))(a2 + 8))(
                    *(_QWORD *)(a2 + 16),
                    (v9 + 1027) & 0xFFFFFE00,
                    v12,
                    &v15);
            if ( v10 >= 0 )
            {
              v10 = HvpApplyLogEntryToHiveImage(v18, v19);
              if ( v10 >= 0 )
              {
                if ( (v20 & 1) != 0 )
                  a1[36] |= 1u;
                v10 = 1073741833;
              }
            }
          }
          else
          {
            v10 = -1073741492;
          }
          HiveNonTlsFree(v13);
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      else
      {
        return 0;
      }
    }
    else
    {
      a1[1022] |= 4u;
      return 1073741833;
    }
  }
  return (unsigned int)v10;
}

// ==================== 0x18004aaec: HvpApplyLogEntryToHiveImage ====================
__int64 __fastcall HvpApplyLogEntryToHiveImage(__int64 a1, __int64 a2, __int64 a3, char *a4, __int64 a5, _DWORD *a6)
{
  int v6; // esi
  unsigned int i; // ebp
  size_t v12; // rbx

  v6 = 0;
  for ( i = 0; i < *(_DWORD *)(a2 + 20); ++i )
  {
    v12 = *(unsigned int *)(a3 + 8LL * i + 4);
    memcpy_0((void *)(a1 + (unsigned int)(*(_DWORD *)(a3 + 8LL * i) + 4096)), a4, v12);
    v6 += v12;
    a4 += v12;
  }
  *a6 = v6;
  return 1073741833;
}

// ==================== 0x18004ab7c: HvpDetermineIncrementalLogFileMaximums ====================
__int64 __fastcall HvpDetermineIncrementalLogFileMaximums(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        unsigned int *a4,
        _DWORD *a5)
{
  __int64 v5; // rax
  int v8; // esi
  unsigned int v9; // edi
  __int64 result; // rax
  __int64 v11; // rdx
  int v12; // r14d
  int v13; // ebp
  unsigned int v14; // ebx
  _DWORD *v15; // rax
  _DWORD v16[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]
  __int64 v19; // [rsp+70h] [rbp+8h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  v19 = 0;
  v17 = v5;
  v8 = 0;
  v18 = *(_QWORD *)(a1 + 16);
  v16[0] = 512;
  v9 = 0;
  v16[1] = a2;
  result = HvpIncrementalLogFileEnumeratorAdvance(v16, a2, &v19);
  if ( (_DWORD)result == -2147483622 )
    return 2147483682LL;
  while ( (int)result >= 0 )
  {
    v12 = v16[0];
    ++v8;
    v13 = *(_DWORD *)(v19 + 12);
    v14 = *(_DWORD *)(v19 + 16);
    result = HvpIncrementalLogFileEnumeratorAdvance(v16, v11, &v19);
    if ( v14 <= v9 )
      v14 = v9;
    v9 = v14;
    if ( (_DWORD)result == -2147483622 )
    {
      if ( v8 == 0 )
        return 2147483682LL;
      v15 = a5;
      *a4 = v14;
      *a3 = v13;
      *v15 = v12;
      return 0;
    }
  }
  return result;
}

// ==================== 0x18004ac44: HvpGenerateLogMetadata ====================
__int64 __fastcall HvpGenerateLogMetadata(PRTL_BITMAP BitMapHeader, __int64 a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  ULONG v7; // esi
  unsigned int v8; // edi
  ULONG NextForwardRunClear; // ecx
  ULONG v10; // esi
  unsigned int v11; // ebp
  ULONG v12; // r8d
  ULONG v13; // edx
  ULONG StartingRunIndex; // [rsp+50h] [rbp+8h] BYREF
  ULONG v16; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  v7 = 0;
  v16 = 0;
  v8 = 0;
  StartingRunIndex = 0;
  if ( BitMapHeader->SizeOfBitMap != 0 )
  {
    while ( 1 )
    {
      NextForwardRunClear = RtlFindNextForwardRunClear(BitMapHeader, v7, &StartingRunIndex);
      if ( NextForwardRunClear == 0 )
        break;
      if ( StartingRunIndex != v7 )
        ++v8;
      v7 = StartingRunIndex + NextForwardRunClear;
      if ( StartingRunIndex + NextForwardRunClear >= BitMapHeader->SizeOfBitMap )
        goto LABEL_8;
    }
    ++v8;
  }
LABEL_8:
  if ( a2 != 0 && *a3 >= v8 )
  {
    v10 = 0;
    v11 = 0;
    if ( BitMapHeader->SizeOfBitMap != 0 )
    {
      while ( 1 )
      {
        v12 = RtlFindNextForwardRunClear(BitMapHeader, v10, &v16);
        if ( v12 == 0 )
          break;
        v13 = v16;
        if ( v16 != v10 )
        {
          *(_DWORD *)(a2 + 8LL * v11) = v10 << 9;
          *(_DWORD *)(a2 + 8LL * v11++ + 4) = (v13 - v10) << 9;
        }
        v10 = v13 + v12;
        if ( v13 + v12 >= BitMapHeader->SizeOfBitMap )
          goto LABEL_18;
      }
      *(_DWORD *)(a2 + 8LL * v11) = v10 << 9;
      *(_DWORD *)(a2 + 8LL * v11 + 4) = (BitMapHeader->SizeOfBitMap - v10) << 9;
    }
  }
  else
  {
    v3 = 0xC0000023;
  }
LABEL_18:
  *a3 = v8;
  return v3;
}

// ==================== 0x18004ad48: HvpIncrementalLogFileEnumeratorAdvance ====================
__int64 __fastcall HvpIncrementalLogFileEnumeratorAdvance(unsigned int *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64, __m128i **); // rax
  int v9; // eax
  __m128i v10; // xmm1
  __m128i v11; // xmm2
  __int64 v12; // xmm0_8
  int v13; // eax
  int v14; // ecx
  unsigned __int64 v15; // rax
  unsigned int v16; // xmm2_4^4
  int v17; // xmm2_4^12
  int v18; // r15d
  void *v19; // r14
  __m128i *v21; // [rsp+30h] [rbp-50h] BYREF
  void *Buf1; // [rsp+38h] [rbp-48h] BYREF
  __m128i v23; // [rsp+40h] [rbp-40h]
  __m128i Buf2; // [rsp+50h] [rbp-30h] BYREF
  __m128i v25; // [rsp+60h] [rbp-20h]
  __int64 v26; // [rsp+70h] [rbp-10h]

  v3 = *a1;
  v4 = 0;
  v26 = 0;
  Buf1 = nullptr;
  Buf2 = 0;
  v25 = 0;
  if ( (_DWORD)v3 == 0 || (int)v3 + 40 < (unsigned int)v3 )
    return (unsigned int)-2147483622;
  v7 = *((_QWORD *)a1 + 2);
  v8 = *((__int64 (__fastcall **)(__int64, _QWORD, __int64, __m128i **))a1 + 1);
  v21 = nullptr;
  v9 = v8(v7, (unsigned int)v3, 40, &v21);
  if ( v9 >= 0 )
  {
    v10 = v21[1];
    v11 = *v21;
    v12 = v21[2].m128i_i64[0];
    v13 = _mm_cvtsi128_si32(*v21);
    Buf2 = *v21;
    v26 = v12;
    v23 = v10;
    v25 = v10;
    if ( v13 != 1162638920 )
      return (unsigned int)-2147483622;
    if ( v11.m128i_i32[1] <= 0x28u )
      return (unsigned int)-2147483622;
    if ( (unsigned __int64)(v3 + HIDWORD(v11.m128i_i64[0])) > 0xFFFFFFFF )
      return (unsigned int)-2147483622;
    v14 = _mm_cvtsi128_si32(v10);
    if ( (unsigned int)(v14 - 1) > 0x7FFFDFFF )
      return (unsigned int)-2147483622;
    if ( (v14 & 0xFFF) != 0 )
      return (unsigned int)-2147483622;
    if ( v10.m128i_i32[1] == 0 )
      return (unsigned int)-2147483622;
    v15 = 8 * HIDWORD(v10.m128i_i64[0]) + 40;
    if ( v15 > 0xFFFFFFFF
      || HIDWORD(v11.m128i_i64[0]) < v15
      || !HvpLogEntryCheckHeaderChecksum((__int64)&Buf2)
      || v17 != a1[1] )
    {
      return (unsigned int)-2147483622;
    }
    v18 = v16;
    v9 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void **))a1 + 1))(
           *((_QWORD *)a1 + 2),
           (unsigned int)v3,
           v16,
           &Buf1);
    if ( v9 >= 0 )
    {
      v19 = Buf1;
      if ( (unsigned __int8)HvpIsMetadataArrayCoherent(&Buf2, (char *)Buf1 + 40, v23.m128i_u32[1]) != 0
        && HvpLogEntryCheckDataChecksum((__int64)v19, v18, (__int64)&Buf2)
        && memcmp_0(v19, &Buf2, 0x28u) == 0 )
      {
        ++a1[1];
        *a1 = v18 + v3;
        *a3 = v19;
        return v4;
      }
      return (unsigned int)-2147483622;
    }
  }
  v4 = 0x8000001A;
  if ( v9 != -1073741807 )
    return (unsigned int)-1073741491;
  return v4;
}

// ==================== 0x18004af58: HvpIsMetadataArrayCoherent ====================
char __fastcall HvpIsMetadataArrayCoherent(unsigned int *a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r9
  unsigned __int64 v6; // r10
  __int64 v7; // r8
  unsigned int v8; // edx

  v3 = 0;
  v6 = 8LL * a1[5] + 40;
  if ( a3 == 0 )
    return 1;
  while ( 1 )
  {
    v7 = *(unsigned int *)(a2 + 8 * v3 + 4);
    if ( (_DWORD)v7 == 0 )
      break;
    if ( (v7 & 0xFFF) != 0 )
      break;
    v8 = *(_DWORD *)(a2 + 8 * v3);
    if ( (v8 & 0xFFF) != 0
      || v8 + (unsigned int)v7 < v8
      || v8 + (unsigned int)v7 > a1[4]
      || (_DWORD)v3 != 0
      && v8 <= *(_DWORD *)(a2 + 8LL * (unsigned int)(v3 - 1)) + *(_DWORD *)(a2 + 8LL * (unsigned int)(v3 - 1) + 4) )
    {
      break;
    }
    v6 += v7;
    if ( v6 > 0xFFFFFFFF || v6 > a1[1] )
      break;
    v3 = (unsigned int)(v3 + 1);
    if ( (unsigned int)v3 >= a3 )
      return 1;
  }
  return 0;
}

// ==================== 0x18004aff8: HvFreeCell ====================
__int64 __fastcall HvFreeCell(__int64 a1, unsigned int a2)
{
  unsigned int v4; // r13d
  unsigned int v5; // r15d
  _QWORD *CellMap; // rsi
  __int64 v7; // rcx
  __int64 BinAddress; // rax
  __int64 v9; // rdx
  _DWORD *v10; // rdi
  unsigned int v11; // r10d
  unsigned int v12; // r11d
  __int64 v13; // rax
  int v14; // r10d
  Vml::VmModuleBase *v15; // rbx
  Vml::VmModuleBase *v16; // rcx
  Vml::VmModuleBase *v17; // rsi
  __int64 v18; // rdx
  int v19; // r8d
  __int64 v20; // r9
  int v21; // ecx
  int v22; // eax
  int v23; // edx
  _DWORD v25[4]; // [rsp+60h] [rbp+8h] BYREF
  _DWORD v26[2]; // [rsp+70h] [rbp+18h]

  v4 = 0;
  CmSiRWLockAcquireExclusive();
  v5 = a2 >> 31;
  CellMap = (_QWORD *)HvpGetCellMap(a1, a2);
  BinAddress = HvpMapEntryGetBinAddress(v7, CellMap);
  v10 = (_DWORD *)BinAddress;
  if ( (*(_BYTE *)(v9 + 8) & 4) != 0 )
  {
    v11 = *(_DWORD *)(BinAddress + 4);
    v12 = v11 + *(_DWORD *)(BinAddress + 8);
    while ( v11 < v12 )
    {
      v13 = HvpGetCellMap(a1, v11);
      *(_QWORD *)(v13 + 8) &= ~4uLL;
      v11 = v14 + 4096;
    }
  }
  v15 = (Vml::VmModuleBase *)((char *)v10 + *CellMap + (a2 & 0xFFF));
  *(_DWORD *)v15 = -*(_DWORD *)v15;
  while ( 1 )
  {
    v16 = (Vml::VmModuleBase *)((char *)v15 + *(int *)v15);
    if ( (unsigned int)((_DWORD)v15 + *(_DWORD *)v15 - (_DWORD)v10) >= v10[2] || *(int *)v16 <= 0 )
      break;
    v17 = (Vml::VmModuleBase *)((char *)v15 + *(int *)v15);
LABEL_18:
    v18 = (unsigned int)v16 + v10[1] + (v5 << 31) - (_DWORD)v10;
    if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
      HvpGetCellFlat(a1, v18, v25);
    else
      HvpGetCellPaged(a1, v18, v25);
    v19 = *(_DWORD *)v17;
    v20 = v4++;
    if ( v17 <= v15 )
    {
      v23 = v19 + *(_DWORD *)v15;
      v15 = v17;
      *(_DWORD *)v17 = v23;
      v22 = a2 - v19;
    }
    else
    {
      v21 = *(_DWORD *)v15;
      *(_DWORD *)v15 += v19;
      v22 = v21 + a2;
    }
    v25[v20] = v19;
    v26[v20] = v22;
    if ( v4 >= 2 )
      return CmSiRWLockReleaseExclusive();
  }
  v16 = (Vml::VmModuleBase *)(v10 + 8);
  while ( v16 < v15 )
  {
    if ( *(int *)v16 <= 0 )
    {
      v16 = (Vml::VmModuleBase *)((char *)v16 - *(int *)v16);
    }
    else
    {
      if ( (Vml::VmModuleBase *)((char *)v16 + *(int *)v16) == v15 )
      {
        v17 = v16;
        if ( v5 != 1 && (int)Vml::VmModuleBase::GetDelegateThreadState(v16) < 0 )
          return CmSiRWLockReleaseExclusive();
        goto LABEL_18;
      }
      v16 = (Vml::VmModuleBase *)((char *)v16 + *(int *)v16);
    }
  }
  return CmSiRWLockReleaseExclusive();
}

// ==================== 0x18004b18c: HvGetCellSize ====================
__int64 __fastcall HvGetCellSize(__int64 a1)
{
  return (unsigned int)(-4 - *(_DWORD *)(a1 - 4));
}

// ==================== 0x18004b19c: HvIsCellAllocated ====================
char __fastcall HvIsCellAllocated(__int64 a1, unsigned int a2, __int64 a3)
{
  char v3; // bl
  unsigned int v6; // edx
  __int64 CellMap; // rax
  __int64 v8; // rbp
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 BinAddress; // rax
  int *v12; // rcx
  int v13; // r8d
  unsigned int v14; // r8d
  unsigned int v15; // edx
  __int64 v16; // r9
  char v18; // [rsp+30h] [rbp+8h] BYREF

  v3 = 1;
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    return v3;
  v6 = a2 >> 31;
  if ( (a2 & 0x7FFFFFFF) >= *(_DWORD *)(632LL * v6 + a1 + 280) || (a2 & 7) != 0 )
    return 0;
  if ( a3 != 0 && v6 == 0 )
  {
    if ( !_bittest64(*(const signed __int64 **)(a3 + 8), a2 >> 3) )
      return 0;
    ORClearBits(a3, a2 >> 3);
  }
  CellMap = HvpGetCellMap(a1, a2);
  v8 = CellMap;
  if ( CellMap == 0 || (*(_BYTE *)(CellMap + 8) & 2) != 0 )
    return 0;
  v9 = (*(_BYTE *)(a1 + 140) & 1) != 0 ? HvpGetCellFlat(a1, a2, &v18) : HvpGetCellPaged(a1, a2, &v18);
  v10 = (v9 - 4) & -(__int64)(v9 != 0);
  if ( v10 != 0 )
  {
    BinAddress = HvpMapEntryGetBinAddress(v10, v8);
    v14 = v13 - BinAddress;
    v15 = -*v12;
    if ( *v12 >= 0 )
      return 0;
    if ( v15 - 8 > 0xFFFF8 )
      return 0;
    v16 = *(unsigned int *)(BinAddress + 8);
    if ( v15 > (unsigned __int64)(v16 - 32) || v14 - *v12 > (unsigned int)v16 || v14 < 0x20 )
      return 0;
  }
  return v3;
}

// ==================== 0x18004b2cc: HvpEnlistFreeCell ====================
__int64 __fastcall HvpEnlistFreeCell(__int64 a1, __int64 a2, int a3)
{
  _DWORD *CellMap; // rax
  int v6; // r10d
  unsigned int v7; // edi
  __int64 result; // rax
  __int64 v9; // r10
  int v10; // r14d
  unsigned int v11; // ebp
  _QWORD *v12; // r10
  _QWORD *v13; // rax
  __int64 v14; // rcx

  CellMap = (_DWORD *)HvpGetCellMap(a1, a2);
  v7 = (v6 & 0xFFFFF000) - *CellMap;
  result = HvpGetCellMap(a1, v7);
  v10 = *(_DWORD *)(result + 16);
  v11 = v10 + v7;
  if ( v7 != 0 && v9 == v7 + 32LL )
  {
    result = (unsigned int)(v9 + a3);
    if ( (_DWORD)result == v11 )
    {
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24))(24, 0, 540495171);
      v12 = (_QWORD *)result;
      if ( result != 0 )
      {
        *(_QWORD *)result = 0;
        *(_QWORD *)(result + 8) = 0;
        *(_DWORD *)(result + 16) = v10;
        *(_DWORD *)(result + 20) = v7 & 0x7FFFFFFF;
        while ( v7 < v11 )
        {
          v13 = (_QWORD *)HvpGetCellMap(a1, v7);
          v13[1] |= 2uLL;
          v7 += 4096;
          *v13 = v12;
        }
        result = a1 + 888;
        v14 = *(_QWORD *)(a1 + 888);
        if ( *(_QWORD *)(v14 + 8) != a1 + 888 )
          __fastfail(3u);
        *v12 = v14;
        v12[1] = result;
        *(_QWORD *)(v14 + 8) = v12;
        *(_QWORD *)result = v12;
      }
    }
  }
  return result;
}

// ==================== 0x18004b3c8: HvpGetCellContextInitialize ====================
__int64 __fastcall HvpGetCellContextInitialize(_QWORD *a1)
{
  *a1 = 0;
  *(_DWORD *)a1 = -1;
  return HvpGetBinContextInitialize((char *)a1 + 4);
}

// ==================== 0x18004b3e0: HvpGetCellFlat ====================
__int64 __fastcall HvpGetCellFlat(__int64 a1, unsigned int a2)
{
  return a2 + *(_QWORD *)(a1 + 64) + 4100LL;
}

// ==================== 0x18004b400: HvpGetCellPaged ====================
_DWORD *__fastcall HvpGetCellPaged(__int64 a1, unsigned int a2)
{
  __int64 BinAddress; // rax
  unsigned int v3; // r10d
  __int64 v4; // r11
  __int16 v5; // r9
  _QWORD *v6; // rdx
  _DWORD *v7; // rax
  unsigned int v8; // ecx

  if ( (a2 & 0x80000000) != 0 )
    return nullptr;
  if ( (a2 & 7) != 0 )
    return nullptr;
  if ( a2 >= *(_DWORD *)(a1 + 280) )
    return nullptr;
  if ( HvShutdownComplete == 1 )
    return nullptr;
  BinAddress = HvpMapEntryGetBinAddress(
                 3LL * ((a2 >> 12) & 0x1FF),
                 *(_QWORD *)(*(_QWORD *)(a1 + 288) + 8 * ((unsigned __int64)a2 >> 21)) + 24LL * ((a2 >> 12) & 0x1FF));
  v7 = (_DWORD *)(*v6 + (v5 & 0xFFF) + BinAddress);
  if ( -*v7 >= 0 && *v7 != 0 && ((v8 = v3 - *v7) < v3 || v8 > *(_DWORD *)(v4 + 280)) )
    return nullptr;
  else
    return v7 + 1;
}

// ==================== 0x18004b4a0: HvpReleaseCellPaged ====================
void HvpReleaseCellPaged()
{
  ;
}

// ==================== 0x18004b4ac: HvpAllocateMap ====================
char __fastcall HvpAllocateMap(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  unsigned int v7; // edi
  void *v8; // rax
  void *v9; // rbp

  if ( a4 < 0x400 )
  {
    v7 = 0;
    while ( 1 )
    {
      v8 = (void *)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24))(12288, 0, 959597891);
      v9 = v8;
      if ( v8 == nullptr )
        break;
      memset_0(v8, 0, 0x3000u);
      *a2 = v9;
      ++v7;
      ++a2;
      if ( v7 > a4 )
        return 1;
    }
  }
  return 0;
}

// ==================== 0x18004b53c: HvpBuildMapForMemoryBackedHive ====================
__int64 __fastcall HvpBuildMapForMemoryBackedHive(__int64 a1, __int64 a2)
{
  int v2; // r12d
  __int64 v3; // rbp
  __int64 v5; // r13
  unsigned int v6; // ecx
  unsigned int v7; // edi
  unsigned int v8; // esi
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64); // rax
  void *v10; // rax
  void *v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // r14
  _QWORD *v14; // rax
  __int64 v15; // r8
  __int64 v16; // r8
  unsigned int v17; // r15d
  unsigned int v18; // r11d
  char v19; // r14
  unsigned __int64 v20; // rsi
  unsigned int v21; // eax
  int v22; // edx
  unsigned int v23; // r14d
  unsigned int v24; // r10d
  __int64 CellMap; // rax
  unsigned int v26; // r10d
  __int64 v27; // r11
  unsigned int v28; // eax
  __int64 v29; // rax
  char v30; // r13
  unsigned int v31; // ecx
  unsigned int v32; // r12d
  __int64 v33; // r10
  unsigned int v34; // r14d
  Vml::VmModuleBase *v35; // rcx
  int DelegateThreadState; // eax
  int v37; // r8d
  void *v38; // r11
  bool v39; // zf
  int v40; // r11d
  unsigned int *v42; // [rsp+30h] [rbp-58h]
  unsigned int v43; // [rsp+90h] [rbp+8h]
  char v45; // [rsp+A0h] [rbp+18h]
  int v46; // [rsp+A8h] [rbp+20h]
  __int64 v47; // [rsp+B0h] [rbp+28h]

  LOBYTE(v2) = 0;
  v3 = *(_QWORD *)(a1 + 56);
  v5 = a2;
  v46 = v2;
  v6 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 40LL);
  if ( (v6 & 0xFFF) != 0 )
  {
    v7 = 0xC000014C;
    SetFailureLocation(v3, 0, 5, -1073741492, 0);
    return v7;
  }
  if ( v6 >> 12 != 0 )
    v8 = ((v6 >> 12) - 1) >> 9;
  else
    v8 = 0;
  *(_DWORD *)(a1 + 280) = v6;
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24);
  if ( v8 != 0 )
  {
    v14 = (_QWORD *)v9(0x2000, 0, 942820675);
    v13 = v14;
    if ( v14 == nullptr )
    {
      v7 = 0xC000009A;
      SetFailureLocation(v3, 0, 5, -1073741670, 0x30u);
      return v7;
    }
    memset_0(v14, 0, 0x2000u);
    if ( HvpAllocateMap(a1, v13, v15, v8) == 0 )
    {
      v7 = 0xC000009A;
      SetFailureLocation(v3, 0, 5, -1073741670, 0x40u);
      HvpFreeMap(a1, v13, v16, v8);
      (*(void (__fastcall **)(_QWORD *, __int64))(a1 + 32))(v13, 0x2000);
      return v7;
    }
    v12 = (_QWORD *)(a1 + 296);
    v11 = nullptr;
  }
  else
  {
    v10 = (void *)v9(12288, 0, 909266243);
    v11 = v10;
    if ( v10 == nullptr )
    {
      v7 = 0xC000009A;
      SetFailureLocation(v3, 0, 5, -1073741670, 0x20u);
      return v7;
    }
    memset_0(v10, 0, 0x3000u);
    v12 = (_QWORD *)(a1 + 296);
    v13 = (_QWORD *)(a1 + 296);
  }
  *(_QWORD *)(a1 + 288) = v13;
  v17 = 0;
  *v12 = v11;
  v43 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 40LL);
  if ( v43 == 0 )
    return 0;
  v19 = CmpClaimGlobalQuota();
  v45 = v19;
  v7 = 0xC000014C;
  while ( 1 )
  {
    v20 = v5 + v17;
    v21 = *(_DWORD *)(v20 + 8);
    v22 = *(_DWORD *)(v20 + 4);
    if ( v22 + v21 > v18
      || v22 + v21 < v21
      || v21 < 0x1000
      || (v21 & 0xFFF) != 0
      || *(_DWORD *)v20 != 1852400232
      || v22 != v17 )
    {
      LOBYTE(v2) = 1;
      *(_DWORD *)v20 = 1852400232;
      *(_DWORD *)(v20 + 4) = v17;
      *(_DWORD *)(v20 + 8) = 4096;
      v46 = v2;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
      SetFailureLocation(v3, 1, 4, 1073741833, 0);
    }
    if ( v19 == 0 )
      break;
    v23 = *(_DWORD *)(v20 + 8);
    v24 = 0;
    if ( v23 != 0 )
    {
      do
      {
        CellMap = HvpGetCellMap(a1, v24 + v17);
        v27 = CellMap;
        *(_QWORD *)(CellMap + 8) = v20;
        if ( v26 != 0 )
        {
          v28 = 0;
        }
        else
        {
          *(_QWORD *)(CellMap + 8) = v20 | 1;
          v28 = v23;
        }
        *(_DWORD *)(v27 + 16) = v28;
        v29 = v26;
        v24 = v26 + 4096;
        *(_QWORD *)v27 = v29;
      }
      while ( v24 < v23 );
      v18 = v43;
    }
    if ( (*(_BYTE *)(a1 + 140) & 2) == 0 )
    {
      *(_DWORD *)(a1 + 144) += 32;
      v30 = 0;
      v31 = *(_DWORD *)(v20 + 8);
      v32 = 32;
      v33 = *(_QWORD *)(a1 + 56);
      v47 = v33;
      if ( v31 <= 0x20 )
      {
        v2 = v46;
        v5 = a2;
        goto LABEL_49;
      }
      while ( 1 )
      {
        v42 = (unsigned int *)(v20 + v32);
        v34 = *v42;
        if ( (*v42 & 0x80000000) != 0 )
          v34 = -v34;
        if ( v34 + v32 < v32 || v34 + v32 > v31 || (v34 & 7) != 0 || v34 == 0 )
          break;
        if ( (*v42 & 0x80000000) == 0 )
          goto LABEL_43;
        *(_DWORD *)(a1 + 152) += v34;
LABEL_44:
        v31 = *(_DWORD *)(v20 + 8);
        v32 += v34;
        if ( v32 >= v31 )
        {
          v39 = v30 == 0;
          v18 = v43;
          v5 = a2;
          v2 = (unsigned __int8)v46;
          if ( !v39 )
            v2 = 1;
          v46 = v2;
          goto LABEL_49;
        }
      }
      SetFailureLocation(v33, 1, 26, -1073741492, 8u);
      v34 = *(_DWORD *)(v20 + 8) - v32;
      DelegateThreadState = (unsigned int)Vml::VmModuleBase::GetDelegateThreadState(v35);
      if ( DelegateThreadState < 0 )
      {
        SetFailureLocation(v47, 0, v37, DelegateThreadState, 0x10u);
        SetFailureLocation(v3, 0, 4, -1073741492, 0x20u);
        *(_DWORD *)(v3 + 296) = *(_DWORD *)(v20 + 8);
        *(_DWORD *)(v3 + 300) = *(_DWORD *)(v20 + 4);
        goto LABEL_55;
      }
      memset_0(v38, 0, v34);
      v30 = 1;
      *v42 = v34;
      *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
      SetFailureLocation(v47, 1, 26, 1073741833, 0x20u);
LABEL_43:
      *(_DWORD *)(a1 + 148) += v34;
      HvpEnlistFreeCell(a1, v32 + v17, v34);
      v33 = v47;
      goto LABEL_44;
    }
LABEL_49:
    v17 += *(_DWORD *)(v20 + 8);
    if ( v17 >= v18 )
    {
      if ( (_BYTE)v2 != 0 )
        return 1073741833;
      return 0;
    }
    v19 = v45;
  }
  v7 = 0xC000009A;
  SetFailureLocation(v3, 0, 4, -1073741670, 0x10u);
  *(_DWORD *)(v3 + 296) = v40;
  *(_DWORD *)(v3 + 300) = v17;
LABEL_55:
  *(_QWORD *)(v3 + 304) = v20;
  return v7;
}

// ==================== 0x18004b9dc: HvpFreeMap ====================
__int64 __fastcall HvpFreeMap(__int64 a1, _QWORD *a2, __int64 a3, unsigned int a4)
{
  int v4; // edi
  _QWORD *v5; // rbx
  __int64 v7; // rdi
  __int64 result; // rax

  if ( a2 != nullptr )
  {
    v4 = 1023;
    v5 = a2;
    if ( a4 < 0x400 )
      v4 = a4;
    v7 = (unsigned int)(v4 + 1);
    do
    {
      if ( *v5 != 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 32))(*v5, 12288);
        *v5 = 0;
      }
      ++v5;
      --v7;
    }
    while ( v7 != 0 );
  }
  return result;
}

// ==================== 0x18004ba44: HvpMapEntryGetFreeBin ====================
__int64 __fastcall HvpMapEntryGetFreeBin(_BYTE *a1)
{
  if ( (a1[8] & 2) != 0 )
    return *(_QWORD *)a1;
  else
    return 0;
}

// ==================== 0x18004ba5c: CmpAddSecurityCellToCache ====================
__int64 __fastcall CmpAddSecurityCellToCache(__int64 a1, unsigned int a2)
{
  int v5; // ecx
  __int64 (__fastcall *v6)(_QWORD, _QWORD, __int64); // rax
  int v7; // esi
  const void *v8; // rdi
  int v9; // ecx
  unsigned int v10; // esi
  void *v11; // rax
  __int64 v12; // rcx
  __int64 CellFlat; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rsi
  _DWORD *v18; // rbp
  int v19; // eax
  int v20; // ecx
  int i; // ecx
  __int64 *v22; // rcx
  __int64 v23; // rdx
  __int64 **v24; // rax
  __int64 v25; // rdi
  unsigned int v26; // eax
  __int64 v27; // rcx
  unsigned int v28; // [rsp+50h] [rbp+18h] BYREF

  v28 = 0;
  if ( CmpFindSecurityCellCacheIndex(a1, a2, &v28) == 1 )
    return 0;
  v5 = *(_DWORD *)(a1 + 1876);
  if ( *(_DWORD *)(a1 + 1872) == v5 )
  {
    v6 = *(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 24);
    v7 = *(_DWORD *)(a1 + 1876);
    v8 = *(const void **)(a1 + 1888);
    v9 = v5 + 256;
    *(_DWORD *)(a1 + 1876) = v9;
    v10 = 16 * v7;
    v11 = (void *)v6((unsigned int)(16 * v9), 0, 1666403651);
    v12 = *(unsigned int *)(a1 + 1872);
    *(_QWORD *)(a1 + 1888) = v11;
    if ( v11 == nullptr )
    {
      *(_QWORD *)(a1 + 1888) = v8;
      *(_DWORD *)(a1 + 1876) = v12;
      return 3221225626LL;
    }
    memcpy_0(v11, v8, 16 * v12);
    if ( v8 != nullptr )
      (*(void (__fastcall **)(const void *, _QWORD))(a1 + 32))(v8, v10);
  }
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = HvpGetCellFlat(a1, a2);
  else
    CellFlat = (__int64)HvpGetCellPaged(a1, a2);
  v14 = CellFlat;
  if ( CellFlat != 0 )
  {
    v15 = (unsigned int)(*(_DWORD *)(CellFlat + 16) + 32);
    if ( *(_DWORD *)(CellFlat + 16) < 0xFFFFFFE0 && (_DWORD)v15 != 32 )
    {
      v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(a1 + 24))(v15, 0, 1666403651);
      v17 = v16;
      if ( v16 != 0 )
      {
        v18 = (_DWORD *)(v14 + 20);
        memcpy_0((void *)(v16 + 32), (const void *)(v14 + 20), *(unsigned int *)(v14 + 16));
        *(_DWORD *)v17 = a2;
        v19 = 0;
        v20 = *(_DWORD *)(v14 + 16);
        *(_DWORD *)(v17 + 28) = 0;
        *(_DWORD *)(v17 + 24) = v20;
        for ( i = *(_DWORD *)(v14 + 16) >> 2; i != 0; --i )
          v19 = *v18++ + __ROR4__(v19, 29);
        *(_DWORD *)(v17 + 4) = v19;
        v22 = (__int64 *)(v17 + 8);
        v23 = 16LL * (v19 & 0x3F) + a1 + 1896;
        v24 = *(__int64 ***)(v23 + 8);
        if ( *v24 != (__int64 *)v23 )
          __fastfail(3u);
        v25 = v28;
        *v22 = v23;
        *(_QWORD *)(v17 + 16) = v24;
        *v24 = v22;
        *(_QWORD *)(v23 + 8) = v22;
        v26 = *(_DWORD *)(a1 + 1872);
        if ( (unsigned int)v25 < v26 )
          memmove_0(
            (void *)(*(_QWORD *)(a1 + 1888) + 16LL * (unsigned int)(v25 + 1)),
            (const void *)(*(_QWORD *)(a1 + 1888) + 16LL * (unsigned int)v25),
            16LL * (v26 - (unsigned int)v25));
        v27 = 2 * v25;
        *(_DWORD *)(*(_QWORD *)(a1 + 1888) + 8 * v27) = a2;
        *(_QWORD *)(*(_QWORD *)(a1 + 1888) + 8 * v27 + 8) = v17;
        ++*(_DWORD *)(a1 + 1872);
        return 0;
      }
    }
  }
  return 3221225626LL;
}

// ==================== 0x18004bc50: CmpCheckAndFixSecurityCellsRefcount ====================
void *__fastcall CmpCheckAndFixSecurityCellsRefcount(__int64 a1)
{
  unsigned int i; // edi
  __int64 v3; // rsi
  unsigned int v4; // ebp
  unsigned int v5; // edx
  Vml::VmModuleBase *CellFlat; // rax
  Vml::VmModuleBase *v7; // rcx
  void *result; // rax
  int v9; // edx

  for ( i = 0; i < *(_DWORD *)(a1 + 1872); ++i )
  {
    v3 = *(_QWORD *)(a1 + 1888) + 16LL * i;
    v4 = *(_DWORD *)v3;
    v5 = *(_DWORD *)v3;
    if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
      CellFlat = (Vml::VmModuleBase *)HvpGetCellFlat(a1, v5);
    else
      CellFlat = (Vml::VmModuleBase *)HvpGetCellPaged(a1, v5);
    v7 = CellFlat;
    if ( *((_DWORD *)CellFlat + 3) != *(_DWORD *)(*(_QWORD *)(v3 + 8) + 28LL) )
    {
      result = Vml::VmModuleBase::GetDelegateThreadState(CellFlat);
      if ( (int)result < 0 )
        return result;
      *((_DWORD *)v7 + 3) = v9;
    }
    if ( *(_DWORD *)(*(_QWORD *)(v3 + 8) + 28LL) == 0 )
    {
      result = Vml::VmModuleBase::GetDelegateThreadState(v7);
      if ( (int)result < 0 )
        return result;
      CmpRemoveSecurityCellList(a1, v4);
      HvFreeCell(a1, v4);
      --i;
    }
  }
  return nullptr;
}

// ==================== 0x18004bd0c: CmpDestroySecurityCache ====================
__int64 __fastcall CmpDestroySecurityCache(__int64 a1)
{
  __int64 result; // rax
  unsigned int v2; // edi
  __int64 v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rdx

  result = *(unsigned int *)(a1 + 1872);
  v2 = 0;
  if ( (_DWORD)result != 0 )
  {
    do
    {
      v4 = *(_QWORD *)(*(_QWORD *)(a1 + 1888) + 16LL * v2 + 8);
      v5 = *(_QWORD *)(v4 + 8);
      if ( *(_QWORD *)(v5 + 8) != v4 + 8 || *(v6 = *(_QWORD **)(v4 + 16)) != v4 + 8 )
        __fastfail(3u);
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
      (*(void (__fastcall **)(__int64, _QWORD))(a1 + 32))(v4, (unsigned int)(*(_DWORD *)(v4 + 24) + 32));
      result = *(unsigned int *)(a1 + 1872);
      ++v2;
    }
    while ( v2 < (unsigned int)result );
    if ( (_DWORD)result != 0 )
      result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 32))(
                 *(_QWORD *)(a1 + 1888),
                 (unsigned int)(16 * *(_DWORD *)(a1 + 1876)));
  }
  *(_QWORD *)(a1 + 1888) = 0;
  *(_DWORD *)(a1 + 1872) = 0;
  *(_DWORD *)(a1 + 1876) = 0;
  return result;
}

// ==================== 0x18004bdbc: CmpIncrementCachedSecurityRefcount ====================
__int64 __fastcall CmpIncrementCachedSecurityRefcount(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdx
  unsigned int v5; // eax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v7 = 0;
  if ( CmpFindSecurityCellCacheIndex(a1, a2, &v7) != 0 )
  {
    v4 = *(_QWORD *)(*(_QWORD *)(a1 + 1888) + 16LL * v7 + 8);
    v5 = *(_DWORD *)(v4 + 28);
    if ( v5 + 1 < v5 )
      return (unsigned int)-1073741675;
    else
      *(_DWORD *)(v4 + 28) = v5 + 1;
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v2;
}

// ==================== 0x18004be20: CmpRemoveFromSecurityCache ====================
char __fastcall CmpRemoveFromSecurityCache(__int64 a1, int a2)
{
  char result; // al
  unsigned int v4; // esi
  __int64 v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rdx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0;
  result = CmpFindSecurityCellCacheIndex(a1, a2, &v9);
  if ( result != 0 )
  {
    v4 = v9;
    v5 = 16LL * v9;
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 1888) + v5 + 8);
    v7 = *(_QWORD *)(v6 + 8);
    if ( *(_QWORD *)(v7 + 8) != v6 + 8 || *(v8 = *(_QWORD **)(v6 + 16)) != v6 + 8 )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    (*(void (__fastcall **)(__int64, _QWORD))(a1 + 32))(v6, (unsigned int)(*(_DWORD *)(v6 + 24) + 32));
    result = (unsigned __int8)memmove_0(
                                (void *)(v5 + *(_QWORD *)(a1 + 1888)),
                                (const void *)(*(_QWORD *)(a1 + 1888) + 16LL * (v4 + 1)),
                                16LL * (*(_DWORD *)(a1 + 1872) - v4 - 1));
    --*(_DWORD *)(a1 + 1872);
  }
  return result;
}

// ==================== 0x18004bed4: CmpGenerateFastLeafHintForCompressedString ====================
__int64 __fastcall CmpGenerateFastLeafHintForCompressedString(void *Src, size_t Size)
{
  __int64 result; // rax
  size_t v3; // r8
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  result = 0;
  v4 = 0;
  v3 = 4;
  if ( (unsigned int)Size < 4 )
    v3 = (unsigned int)Size;
  if ( (_DWORD)v3 != 0 )
  {
    memcpy_0(&v4, Src, v3);
    return v4;
  }
  return result;
}

// ==================== 0x18004bf0c: CmpGenerateFastLeafHintForUnicodeString ====================
__int64 __fastcall CmpGenerateFastLeafHintForUnicodeString(unsigned __int16 *a1)
{
  __int64 result; // rax
  unsigned int v2; // edx
  unsigned int v3; // r8d
  unsigned int v4; // edx
  __int64 v5; // r10
  __int64 v6; // rcx
  unsigned __int16 v7; // r9
  unsigned int v8; // [rsp+8h] [rbp+8h]

  result = 0;
  v2 = *a1 >> 1;
  v8 = 0;
  v3 = 4;
  if ( v2 < 4 )
  {
    v3 = v2;
    v4 = 0;
    if ( v3 == 0 )
      return result;
  }
  else
  {
    v4 = 0;
  }
  v5 = *((_QWORD *)a1 + 1);
  while ( 1 )
  {
    v6 = v4;
    v7 = *(_WORD *)(v5 + 2LL * v4);
    if ( v7 > 0xFFu )
      break;
    ++v4;
    *((_BYTE *)&v8 + v6) = v7;
    if ( v4 >= v3 )
      return v8;
  }
  return result;
}

// ==================== 0x18004bf60: CmpHashUnicodeComponent ====================
__int64 __fastcall CmpHashUnicodeComponent(__m128i *a1)
{
  unsigned int v1; // ebx
  unsigned __int16 v2; // ax
  WCHAR *v3; // rsi
  unsigned __int64 v4; // rdi
  WCHAR v5; // ax

  v1 = 0;
  v2 = _mm_cvtsi128_si32(*a1);
  if ( v2 >= 2u )
  {
    v3 = (WCHAR *)a1->m128i_i64[1];
    v4 = (unsigned __int64)v2 >> 1;
    do
    {
      v5 = *v3;
      if ( *v3 >= 0x61u )
      {
        if ( v5 <= 0x7Au )
          v5 -= 32;
        else
          v5 = RtlUpcaseUnicodeChar(v5);
      }
      ++v3;
      v1 = v5 + 37 * v1;
      --v4;
    }
    while ( v4 != 0 );
  }
  return v1;
}

// ==================== 0x18004bfe8: CmpValidateHiveSecurityDescriptors ====================
__int64 __fastcall CmpValidateHiveSecurityDescriptors(__int64 a1, unsigned int a2, _BYTE *a3, __int64 a4, __int64 a5)
{
  __int64 v6; // rdi
  _QWORD *v7; // r12
  _QWORD *v8; // rax
  __int64 i; // rcx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 CellFlat; // rax
  unsigned int v13; // r15d
  unsigned int v14; // r13d
  char IsCellAllocated; // al
  __int64 v16; // r14
  __int64 v17; // rax
  _DWORD *v18; // r13
  unsigned int v19; // eax
  __int64 v20; // rdx
  int DelegateThreadState; // eax
  int v22; // r9d
  __int64 v23; // rax
  unsigned int v24; // ecx
  void *v25; // rax
  void *v26; // rdi
  unsigned int v27; // r11d
  __int64 v28; // r13
  unsigned int v29; // edx
  __int64 CellPaged; // rax
  __int64 v31; // r15
  unsigned int v32; // ecx
  __int64 v33; // rdx
  Vml::VmModuleBase *v34; // rcx
  int v35; // eax
  __int64 v36; // rax
  unsigned int v38; // [rsp+20h] [rbp-38h]
  int v39; // [rsp+30h] [rbp-28h]
  char v40[4]; // [rsp+3Ch] [rbp-1Ch] BYREF
  __int64 v41; // [rsp+40h] [rbp-18h]
  unsigned int v42; // [rsp+A0h] [rbp+48h]
  char v43; // [rsp+A4h] [rbp+4Ch] BYREF
  unsigned int v44; // [rsp+A8h] [rbp+50h] BYREF
  _BYTE *v45; // [rsp+B0h] [rbp+58h]
  __int64 v46; // [rsp+B8h] [rbp+60h]

  v46 = a4;
  v45 = a3;
  v44 = a2;
  v6 = a4;
  HvpGetBinContextInitialize(&v43);
  HvpGetBinContextInitialize(v40);
  v7 = (_QWORD *)(a1 + 1896);
  *(_DWORD *)(a1 + 1880) = -1;
  v8 = (_QWORD *)(a1 + 1896);
  *(_QWORD *)(a1 + 1888) = 0;
  *(_QWORD *)(a1 + 1872) = 0;
  for ( i = 64; i != 0; --i )
  {
    v8[1] = v8;
    *v8 = v8;
    v8 += 2;
  }
  v39 = *(_DWORD *)(a1 + 1872);
  if ( HvIsCellAllocated(a1, *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL), 0) == 0 )
  {
    v10 = a5;
    if ( a5 != 0 )
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL);
    v38 = 0;
    goto LABEL_75;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL);
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    CellFlat = HvpGetCellFlat(a1, v11);
  else
    CellFlat = (__int64)HvpGetCellPaged(a1, v11);
  v41 = CellFlat;
  if ( CellFlat == 0 )
  {
    v10 = a5;
    if ( a5 != 0 )
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL);
    v38 = 16;
    goto LABEL_75;
  }
  if ( -4 - *(_DWORD *)(CellFlat - 4) < 76 )
  {
    v10 = a5;
    if ( a5 != 0 )
      *(_DWORD *)(a5 + 240) = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 36LL);
    v38 = 24;
LABEL_75:
    v22 = -1073741492;
LABEL_76:
    SetFailureLocation(v10, 0, 9, v22, v38);
    return v27;
  }
  v13 = *(_DWORD *)(CellFlat + 44);
  v14 = v13;
  v42 = v13;
  v44 = 0;
  while ( 1 )
  {
    IsCellAllocated = HvIsCellAllocated(a1, v13, v6);
    v16 = a5;
    if ( IsCellAllocated == 0 )
    {
      if ( v14 == v13 )
      {
        v38 = 128;
      }
      else
      {
LABEL_52:
        v28 = v41;
        if ( HvIsCellAllocated(a1, *(_DWORD *)(v41 + 44), 0) == 0 )
        {
          v38 = 32;
          goto LABEL_74;
        }
        v29 = *(_DWORD *)(v28 + 44);
        if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
          CellPaged = HvpGetCellFlat(a1, v29);
        else
          CellPaged = (__int64)HvpGetCellPaged(a1, v29);
        v31 = CellPaged;
        if ( CellPaged != 0 )
        {
          v32 = -4 - *(_DWORD *)(CellPaged - 4);
          if ( v32 < 0x14
            || (int)(v33 = *(unsigned int *)(CellPaged + 16)) + 20 < (unsigned int)v33
            || (int)v33 + 20 > v32 )
          {
            v38 = 80;
          }
          else
          {
            if ( (unsigned __int8)((__int64 (__fastcall *)(__int64, __int64, _QWORD))ORValidRelativeSecurityDescriptor)(
                                    CellPaged + 20,
                                    v33,
                                    0) != 0 )
            {
              DelegateThreadState = (unsigned int)Vml::VmModuleBase::GetDelegateThreadState(v34);
              if ( DelegateThreadState >= 0 )
              {
                v35 = *(_DWORD *)(v28 + 44);
                *(_DWORD *)(v31 + 8) = v35;
                *(_DWORD *)(v31 + 4) = v35;
                CmpDestroySecurityCache(a1);
                *(_DWORD *)(a1 + 1880) = -1;
                v36 = 64;
                *(_QWORD *)(a1 + 1888) = 0;
                *(_QWORD *)(a1 + 1872) = 0;
                do
                {
                  v7[1] = v7;
                  *v7 = v7;
                  v7 += 2;
                  --v36;
                }
                while ( v36 != 0 );
                v27 = 0xC000022D;
                *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4088LL) |= 4u;
                *v45 = 1;
                return v27;
              }
              v38 = 96;
              goto LABEL_33;
            }
            v38 = 64;
          }
        }
        else
        {
          v38 = 48;
        }
      }
LABEL_74:
      v10 = v16;
      goto LABEL_75;
    }
    if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
      v17 = HvpGetCellFlat(a1, v13);
    else
      v17 = (__int64)HvpGetCellPaged(a1, v13);
    v18 = (_DWORD *)v17;
    if ( v17 == 0 )
    {
      v38 = 144;
      goto LABEL_74;
    }
    v19 = -4 - *(_DWORD *)(v17 - 4);
    if ( v19 < 0x14 || (int)(v20 = (unsigned int)v18[4]) + 20 < (unsigned int)v20 || (int)v20 + 20 > v19 )
    {
      SetFailureLocation(v16, 1, 9, -1073741492, 0x98u);
      goto LABEL_52;
    }
    if ( v13 != v42 && v18[2] != v44 )
    {
      v38 = 160;
      goto LABEL_74;
    }
    if ( (unsigned __int8)((__int64 (__fastcall *)(_DWORD *, __int64, _QWORD))ORValidRelativeSecurityDescriptor)(
                            v18 + 5,
                            v20,
                            0) == 0 )
    {
      SetFailureLocation(v16, 1, 9, -1073741492, 0xA8u);
      goto LABEL_52;
    }
    if ( v39 != 0 )
    {
      v44 = 0;
      if ( CmpFindSecurityCellCacheIndex(a1, v13, &v44) == 0 )
      {
        v38 = 184;
        v22 = -1073741275;
        goto LABEL_34;
      }
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 1888) + 16LL * v44 + 8) + 28LL) = 0;
    }
    else
    {
      DelegateThreadState = CmpAddSecurityCellToCache(a1, v13);
      if ( DelegateThreadState < 0 )
      {
        v38 = 176;
LABEL_33:
        v22 = DelegateThreadState;
LABEL_34:
        v10 = v16;
        goto LABEL_76;
      }
    }
    v44 = v13;
    v13 = v18[1];
    v14 = v42;
    if ( v13 == v42 )
      break;
    v6 = v46;
  }
  if ( (*(_BYTE *)(a1 + 140) & 1) != 0 )
    v23 = HvpGetCellFlat(a1, v13);
  else
    v23 = (__int64)HvpGetCellPaged(a1, v13);
  if ( *(_DWORD *)(v23 + 8) != v44 )
  {
    v38 = 200;
    goto LABEL_74;
  }
  if ( v39 == 0 )
  {
    v24 = *(_DWORD *)(a1 + 1872);
    if ( v24 < *(_DWORD *)(a1 + 1876) )
    {
      v25 = (void *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 24))(16 * v24, 0, 1666403651);
      v26 = v25;
      if ( v25 != nullptr )
      {
        memcpy_0(v25, *(const void **)(a1 + 1888), 16LL * *(unsigned int *)(a1 + 1872));
        (*(void (__fastcall **)(_QWORD, _QWORD))(a1 + 32))(
          *(_QWORD *)(a1 + 1888),
          (unsigned int)(16 * *(_DWORD *)(a1 + 1876)));
        *(_DWORD *)(a1 + 1876) = *(_DWORD *)(a1 + 1872);
        *(_QWORD *)(a1 + 1888) = v26;
      }
    }
  }
  return 0;
}

// ==================== 0x18004c4b0: RtlFindLowerBoundInSortedArray ====================
_DWORD *__fastcall RtlFindLowerBoundInSortedArray(_DWORD *a1, _DWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  _DWORD *v4; // rbx
  _DWORD *v5; // rdi
  _DWORD *v7; // rbp
  int v8; // edx

  v3 = a3;
  v4 = a2;
  v5 = &a2[4 * a3];
  if ( a2 < v5 )
  {
    do
    {
      v7 = &v4[4 * (v3 >> 1)];
      v8 = CmpSearchSecurityCellCache(a1, v7);
      if ( v8 > 0 )
      {
        v3 += -1LL - (v3 >> 1);
      }
      else
      {
        v3 >>= 1;
        v5 = v7;
      }
      if ( v8 > 0 )
        v4 = v7 + 4;
    }
    while ( v4 < v5 );
  }
  return v4;
}

// ==================== 0x18004d008: HvpGetCellMap ====================
__int64 __fastcall HvpGetCellMap(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  int v3; // r8d
  __int64 v4; // rax

  v2 = a2 >> 31;
  v3 = (_DWORD)v2 << 31;
  v4 = 632 * v2;
  if ( a2 + v3 < *(_DWORD *)(v4 + a1 + 280) )
    return *(_QWORD *)(*(_QWORD *)(v4 + a1 + 288) + 8LL * ((a2 >> 21) & 0x3FF)) + 24LL * ((a2 >> 12) & 0x1FF);
  else
    return 0;
}

// ==================== 0x18004d068: HvpGetBinContextInitialize ====================
__int64 __fastcall HvpGetBinContextInitialize(_WORD *a1)
{
  *a1 = 0;
  return 0;
}

// ==================== 0x18004d078: HvpMapEntryGetBinAddress ====================
unsigned __int64 __fastcall HvpMapEntryGetBinAddress(__int64 a1, __int64 a2)
{
  return *(_QWORD *)(a2 + 8) & 0xFFFFFFFFFFFFFFF0uLL;
}

