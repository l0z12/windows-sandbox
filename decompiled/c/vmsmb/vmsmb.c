// Binary: vmsmb.dll
// Group:  vmsmb.c
// Functions: 115

// ==================== 0x180002e90: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180002eb4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180002ec4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180002ee0: initialize_msvcrt_compatibility ====================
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

// ==================== 0x180002f10: dllmain_crt_dispatch ====================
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

// ==================== 0x180002f68: dllmain_crt_process_attach ====================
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

// ==================== 0x180003080: dllmain_crt_process_detach ====================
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

// ==================== 0x180003108: dllmain_dispatch ====================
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
      JUMPOUT(0x1800031E6LL);
  }
  return v7;
}

// ==================== 0x180003240: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x180003290: __dyn_tls_init ====================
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
      for ( i = &off_180042618; i != (__int64 (__fastcall **)())&unk_180042620; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}

// ==================== 0x1800036a4: _onexit ====================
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

// ==================== 0x180003864: __ArrayUnwind(void *,unsigned __int64,unsigned __int64,void (*)(void *)) ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}

// ==================== 0x180003d28: capture_previous_context ====================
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

// ==================== 0x180003f68: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x180003fa0: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180003fac: __castguard_check_failure_fastfail ====================
signed __int64 __fastcall _castguard_check_failure_fastfail(__int64 a1)
{
  signed __int64 result; // rax

  result = &_CastGuardVftablesEnd - &off_180046980;
  if ( a1 - (__int64)&off_180046980 <= (unsigned __int64)(&_CastGuardVftablesEnd - &off_180046980) )
    __fastfail(0x41u);
  return result;
}

// ==================== 0x180003fd6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180003fe2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x180003ffa: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180004006: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x180004012: ___lc_codepage_func ====================
// attributes: thunk
unsigned int __cdecl __lc_codepage_func()
{
  return _o____lc_codepage_func();
}

// ==================== 0x180004066: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x180004072: __stdio_common_vsnwprintf_s ====================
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

// ==================== 0x18000408a: __stdio_common_vswprintf_s ====================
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

// ==================== 0x1800040a2: _calloc_base ====================
// attributes: thunk
void *__cdecl calloc_base(size_t Count, size_t Size)
{
  return _o__calloc_base(Count, Size);
}

// ==================== 0x1800040c6: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x1800040de: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x1800040ea: _free_base ====================
// attributes: thunk
void __cdecl free_base(void *Block)
{
  _o__free_base(Block);
}

// ==================== 0x1800040f6: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x180004102: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x18000410e: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x18000411a: _malloc_base ====================
// attributes: thunk
void *__cdecl malloc_base(size_t Size)
{
  return _malloc_base(Size);
}

// ==================== 0x180004130: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x180004154: _wcsdup ====================
// attributes: thunk
wchar_t *__cdecl wcsdup(const wchar_t *String)
{
  return _o__wcsdup(String);
}

// ==================== 0x180004160: abort ====================
// attributes: thunk
void __cdecl __noreturn abort()
{
  __imp_abort();
}

// ==================== 0x18000416c: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x18000419c: wcscpy_s ====================
// attributes: thunk
errno_t __cdecl wcscpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  return _o_wcscpy_s(Destination, SizeInWords, Source);
}

// ==================== 0x1800041b4: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x1800041c0: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x1800041cc: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x1800041d8: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x1800041e4: _vsnwprintf_s ====================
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

// ==================== 0x180004254: _vsnwprintf ====================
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

// ==================== 0x1800042bc: vswprintf_s ====================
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

// ==================== 0x180004350: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180004380: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x1800043b0: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x180004430: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x1800044d0: <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(void *) ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}

// ==================== 0x180004ecc: swprintf_s<10>(ushort (&)[10],ushort const *,...) ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}

// ==================== 0x1800052f8: ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(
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

// ==================== 0x18000a45c: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x18000a504: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x18000adf4: VmlDebugSetDefaultTraceFilter(void) ====================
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
  v1 = (__int64 *)&unk_1800436D0;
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
    if ( RegGetValueW(hKey, nullptr, L"ClientAssertMask", 0x10u, nullptr, &pvData, &pcbData) == 0 )
      g_BreakOnChildAssert = pvData & 1;
    if ( hkey != nullptr )
      RegCloseKey(hkey);
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}

// ==================== 0x18000bb28: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x18000bed0: VmlDebugTrace ====================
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

// ==================== 0x18000bfa4: VmlDebugTraceEx ====================
void VmlDebugTraceEx(unsigned __int16 a1, __int64 a2, ...)
{
  DWORD LastError; // edi
  wchar_t *v4; // rax
  wchar_t *v5; // rbx
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  LastError = GetLastError();
  v4 = (wchar_t *)malloc(0x810u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    *(_DWORD *)v4 = 56797;
    v5 = v4 + 8;
  }
  vsnwprintf_s(v5, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, *(const wchar_t *const *)a2, va);
  VmlDebugTrace(a1, L"[%hs()@%d] %ls\n", *(_QWORD *)(a2 + 8), *(unsigned int *)(a2 + 16), v5);
  if ( v5 != nullptr && *((_DWORD *)v5 - 4) == 56797 )
    free(v5 - 8);
  SetLastError(LastError);
}

// ==================== 0x18000c0bc: VmlDebugTraceWithError ====================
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
    _o_wcscpy_s(v9, 0x400u, L"unknown error");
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

// ==================== 0x18000c2b4: VmlIsDebugTraceEnabled ====================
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

// ==================== 0x18000c32c: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}

// ==================== 0x18000c384: memcpy_s ====================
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

// ==================== 0x18000c420: wil_QueryFeatureState ====================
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

// ==================== 0x18000c590: wil_StagingConfig_LogStagedFeatureUsage ====================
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

// ==================== 0x18000c634: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x18000c6dc: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x18000c7a0: <lambda_5656116f64dd377d0991f5301c2fbdf9>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_5656116f64dd377d0991f5301c2fbdf9>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VSmbVDevTraceProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context)
    && fPending == 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  }
}

// ==================== 0x18000dd60: ??$InvokeFunctionWithActivityTransfer@VVSmbVdevResume@VSmbVDevTraceProvider@@P6AJPEAU_VMUSRV_CONTEXT@@@ZAEAPEAU3@@@YA?A_TAEAVVSmbVdevResume@VSmbVDevTraceProvider@@P6AJPEAU_VMUSRV_CONTEXT@@@ZAEAPEAU2@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall InvokeFunctionWithActivityTransfer<VSmbVDevTraceProvider::VSmbVdevResume,long (*)(_VMUSRV_CONTEXT *),_VMUSRV_CONTEXT * &>(
        __int64 a1,
        __int64 (__fastcall *a2)(_QWORD),
        _QWORD *a3)
{
  _DWORD *v6; // r8
  unsigned int v7; // ebx
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF

  v6 = *((_DWORD **)VSmbVDevTraceProvider::Instance() + 1);
  if ( v6 == nullptr || *v6 == 0 )
    return a2(*a3);
  ActivityId = *(GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
  EventActivityIdControl(4u, &ActivityId);
  v7 = a2(*a3);
  EventActivityIdControl(4u, &ActivityId);
  return v7;
}

// ==================== 0x1800236d8: VmCreateDataDescriptor(_EVENT_DATA_DESCRIPTOR *,uint &,ushort const *) ====================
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
    a3 = &pwszBaseUri;
  else
    v4 = v8 + 2;
  a1->Ptr = (ULONGLONG)a3;
  a1->Size = v4;
  a1->Reserved = 0;
}

// ==================== 0x180028930: <lambda_1ce2d1e3d380a8b9dcb6f8a6b6070439>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_1ce2d1e3d380a8b9dcb6f8a6b6070439>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VsmbTelemetryProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context)
    && fPending == 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  }
}

// ==================== 0x1800299b0: VmlEtwTraceFilterCallback(_GUID const *,ulong,uchar,unsigned __int64,unsigned __int64,_EVENT_FILTER_DESCRIPTOR *,void *) ====================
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

// ==================== 0x180029a40: VmlIsEtwTraceEnabled(ushort) ====================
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

// ==================== 0x180029b24: VmlpEtwInitializeModuleDescriptors(void * *,ulong,VmlEventDataForStackTrace *) ====================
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

// ==================== 0x180029c90: VmlpEtwUnifiedTraceOutput(ushort,ushort const *) ====================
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

// ==================== 0x18002a280: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT v0; // ecx

  v0 = 0;
  if ( dword_1800576D0 != 0 || Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    return 1;
  return v0;
}

// ==================== 0x18002a2b0: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  return Vml::VmComDllModule<VSmbModule,Vml::VmDllModule<VSmbModule>>::DllGetClassObject(
           (Vml::VmComDllModule<VSmbModule, class Vml::VmDllModule<VSmbModule>> *)rclsid,
           rclsid,
           riid,
           ppv);
}

// ==================== 0x18002a2c4: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return Vml::VmDllModule<VSmbModule>::DllMain(
           (Vml::VmDllModule<VSmbModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
}

// ==================== 0x18002a2e0: DllRegisterServer ====================
// attributes: thunk
HRESULT __stdcall DllRegisterServer()
{
  Vml::VmComDllModule<VSmbModule, class Vml::VmDllModule<VSmbModule>> *v0; // rcx

  return Vml::VmComDllModule<VSmbModule,Vml::VmDllModule<VSmbModule>>::DllRegisterServer(v0);
}

// ==================== 0x18002a2f0: DllUnregisterServer ====================
// attributes: thunk
HRESULT __stdcall DllUnregisterServer()
{
  __int64 v0; // rdx
  Vml::VmComDllModule<VSmbModule, class Vml::VmDllModule<VSmbModule>> *v1; // rcx
  __int64 v2; // r8
  const char *v3; // r9

  return Vml::VmComDllModule<VSmbModule,Vml::VmDllModule<VSmbModule>>::DllUnregisterServer(v1, v0, v2, v3);
}

// ==================== 0x18002a2fc: RtlpImageNtHeader ====================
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

// ==================== 0x18002be60: <lambda_8cc991cc9cfcdf99cc1a8cc96bb77b48>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_8cc991cc9cfcdf99cc1a8cc96bb77b48>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VmbfsTraceProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context) && fPending == 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
}

// ==================== 0x18002cb40: swprintf_s<66>(ushort (&)[66],ushort const *,...) ====================
int swprintf_s<66>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0x42u, a2, va);
}

// ==================== 0x1800355f0: <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x180035650: <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *) ====================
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
      byte_180059A40 = 0;
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}

// ==================== 0x180039fa8: IoShaperRtlFree ====================
void __fastcall IoShaperRtlFree(LPVOID lpMem)
{
  HANDLE ProcessHeap; // rax

  if ( lpMem != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, lpMem);
  }
}

// ==================== 0x180039fe4: IoShaperRtlTimestamp ====================
LARGE_INTEGER IoShaperRtlTimestamp()
{
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-18h] BYREF

  PerformanceCount.QuadPart = 0;
  QueryPerformanceCounter(&PerformanceCount);
  return PerformanceCount;
}

// ==================== 0x18003a038: wil_details_FeatureReporting_RecordUsageInCache ====================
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

// ==================== 0x18003a404: _Mbrtowc ====================
int __cdecl Mbrtowc(wchar_t *a1, const char *a2, size_t a3, mbstate_t *a4, const _Cvtvec *a5)
{
  size_t v5; // rdi
  const char *v6; // r11
  wchar_t *lpWideCharStr; // r9
  __int64 v9; // rcx
  int v10; // ebx
  _BYTE *v11; // r11
  int v12; // ebx

  v5 = a3;
  v6 = a2;
  lpWideCharStr = a1;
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
    *lpWideCharStr = *(unsigned __int8 *)a2;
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
      if ( MultiByteToWideChar(a5->_Page, 9u, a2, v12, lpWideCharStr, 1) != 0 )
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
              *lpWideCharStr = (unsigned __int16)a2;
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
  if ( MultiByteToWideChar(a5->_Page, 9u, a2, 1, lpWideCharStr, 1) == 0 )
  {
LABEL_28:
    *(_DWORD *)o__errno_0(v9, a2, a3, lpWideCharStr) = 42;
    return -1;
  }
  return 1;
}

// ==================== 0x18003a5b4: _Wcscoll ====================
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
  __int64 v16; // r9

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
      *(_DWORD *)o__errno_0(v14, v13, v15, v16) = 22;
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

// ==================== 0x18003a674: wmemcmp ====================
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

// ==================== 0x18003abc0: tidy_global ====================
void tidy_global()
{
  void (__fastcall ***v0)(_QWORD, __int64); // rax
  int v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  _lock_locales();
  if ( qword_180062888 != 0 )
  {
    v0 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_180062888 + 16LL))(qword_180062888);
    if ( v0 != nullptr )
      (**v0)(v0, 1);
  }
  qword_180062888 = 0;
  std::_Lockit::~_Lockit((std::_Lockit *)&v1);
}

// ==================== 0x18003ac30: __std_find_trivial_2 ====================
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

// ==================== 0x18003ad00: __std_find_trivial_4 ====================
__m256i *__fastcall _std_find_trivial_4(__m256i *a1, __m256i *a2, unsigned int a3)
{
  signed __int64 v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int128 v6; // xmm2
  __m256i v7; // ymm2
  __m256i *v8; // r10
  unsigned int v9; // edx
  unsigned __int64 v10; // rax
  __m256i *v11; // rdx
  __m128i v12; // xmm1
  unsigned int v13; // eax

  v4 = (char *)a2 - (char *)a1;
  v5 = ((char *)a2 - (char *)a1) & 0xFFFFFFFFFFFFFFE0uLL;
  if ( v5 != 0 && (_isa_enabled & 0x20) != 0 )
  {
    v6 = (unsigned __int128)_mm_shuffle_epi32((__m128i)a3, 0);
    v7 = (__m256i)_mm256_insertf128_ps((__m256)v6, (__m128)v6, 1);
    v8 = (__m256i *)((char *)a1 + v5);
    while ( 1 )
    {
      v9 = _mm256_movemask_epi8(_mm256_cmpeq_epi32(v7, *a1));
      if ( v9 != 0 )
        return (__m256i *)((char *)a1 + __tzcnt(v9));
      if ( ++a1 == v8 )
      {
        v4 &= 0x1Fu;
        goto LABEL_7;
      }
    }
  }
  else
  {
LABEL_7:
    v10 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v10 != 0 )
    {
      v11 = (__m256i *)((char *)a1 + v10);
      v12 = _mm_shuffle_epi32(_mm_cvtsi32_si128(a3), 0);
      while ( 1 )
      {
        v13 = _mm_movemask_epi8(_mm_cmpeq_epi32(*(__m128i *)a1->m256i_i8, v12));
        if ( v13 != 0 )
          break;
        a1 = (__m256i *)((char *)a1 + 16);
        if ( a1 == v11 )
          goto LABEL_11;
      }
      _BitScanForward(&v13, v13);
      return (__m256i *)((char *)a1 + v13);
    }
    else
    {
LABEL_11:
      while ( a1 != a2 )
      {
        if ( a1->m256i_i32[0] == a3 )
          break;
        a1 = (__m256i *)((char *)a1 + 4);
      }
      return a1;
    }
  }
}

// ==================== 0x18003adb8: _Towlower ====================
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

// ==================== 0x18003ae34: _Wcsxfrm ====================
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

// ==================== 0x18003af4c: _Getcvt ====================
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

// ==================== 0x18003afec: _Wcrtomb ====================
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
    *(_DWORD *)o__errno_0(lpMultiByteStr, a2, a3, a4) = 42;
    return -1;
  }
  return result;
}

// ==================== 0x18003b0b8: _Towupper ====================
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

// ==================== 0x18003b870: mtx_do_lock ====================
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

// ==================== 0x18003b900: __crtCompareStringW ====================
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

// ==================== 0x18003b9d0: __crtLCMapStringW ====================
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

// ==================== 0x18003ba6c: TokenBucketConstructor ====================
__int64 __fastcall TokenBucketConstructor(LARGE_INTEGER **a1)
{
  unsigned int v2; // edi
  HANDLE ProcessHeap; // rax
  LARGE_INTEGER *v4; // rax
  LARGE_INTEGER *v5; // rbx
  LARGE_INTEGER v6; // rcx
  LARGE_INTEGER Frequency; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  ProcessHeap = GetProcessHeap();
  v4 = (LARGE_INTEGER *)HeapAlloc(ProcessHeap, 0, 0x68u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    memset_0(v4, 0, 0x68u);
    Frequency.QuadPart = 0;
    v5[1].QuadPart = (LONGLONG)Vml::VmDelegate::QuiesceSelf;
    v5[2].QuadPart = (LONGLONG)TokenBucketFlowCreate;
    v5[3].QuadPart = (LONGLONG)TokenBucketFlowDelete;
    v5[4].QuadPart = (LONGLONG)TokenBucketFlowConfigure;
    v5[5].QuadPart = (LONGLONG)TokenBucketFlowSetState;
    v5[6].QuadPart = (LONGLONG)TokenBucketMeter;
    QueryPerformanceFrequency(&Frequency);
    v6 = Frequency;
    v5[10] = Frequency;
    v5[11].QuadPart = 0x4000000000000000uLL / v6.QuadPart;
    v5[9].QuadPart = (LONGLONG)&v5[8];
    v5[8].QuadPart = (LONGLONG)&v5[8];
  }
  else
  {
    v2 = 0xC000009A;
  }
  *a1 = v5;
  return v2;
}

// ==================== 0x18003bb80: TokenBucketFlowConfigure ====================
void __fastcall TokenBucketFlowConfigure(LARGE_INTEGER *a1, __int64 a2)
{
  LARGE_INTEGER v3; // rax
  LARGE_INTEGER v4; // rcx
  unsigned __int64 v5; // rdx
  __int64 v6; // rax

  if ( *(_DWORD *)a2 == 0 && *(_WORD *)(a2 + 4) == 1 && *(_WORD *)(a2 + 6) == 32 )
  {
    a1[3] = *(LARGE_INTEGER *)(a2 + 16);
    a1[5] = *(LARGE_INTEGER *)(a2 + 24);
    a1[4] = *(LARGE_INTEGER *)(a2 + 8);
    v3 = IoShaperRtlTimestamp();
    v4 = a1[11];
    a1[9] = v3;
    v5 = (unsigned __int64)(a1[4].QuadPart + a1[6].QuadPart - 1) % a1[4].QuadPart;
    a1[8].QuadPart = (unsigned __int64)(a1[4].QuadPart + a1[6].QuadPart - 1) / a1[4].QuadPart;
    if ( v4.QuadPart != 0 )
    {
      v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD))LwLogAllocateEvent)((LARGE_INTEGER)v4.QuadPart, v5);
      *(_DWORD *)(v6 + 32) = 0;
      *(_QWORD *)(v6 + 24) = a1;
      *(_DWORD *)(v6 + 40) = 5;
      *(LARGE_INTEGER *)(v6 + 48) = a1[4];
      *(LARGE_INTEGER *)(v6 + 56) = a1[3];
      *(LARGE_INTEGER *)(v6 + 64) = a1[5];
    }
  }
}

// ==================== 0x18003bc20: TokenBucketFlowCreate ====================
__int64 __fastcall TokenBucketFlowCreate(_QWORD *a1, _QWORD *a2)
{
  HANDLE ProcessHeap; // rax
  _QWORD *v5; // rax
  unsigned int v6; // edi
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 Event; // rax

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 0, 0x60u);
  v6 = 0;
  v7 = v5;
  if ( v5 != nullptr )
  {
    memset_0(v5, 0, 0x60u);
    v7[11] = a1[7];
    v7[2] = a1;
    v7[6] = a1[10];
    v7[7] = a1[11];
    v9 = a1 + 8;
    v10 = a1[8];
    if ( *(_QWORD **)(v10 + 8) != a1 + 8 )
      __fastfail(3u);
    *v7 = v10;
    v7[1] = v9;
    *(_QWORD *)(v10 + 8) = v7;
    *v9 = v7;
    v11 = v7[11];
    if ( v11 != 0 )
    {
      Event = LwLogAllocateEvent(v11, v8);
      *(_QWORD *)(Event + 24) = v7;
      *(_DWORD *)(Event + 32) = 0;
      *(_DWORD *)(Event + 40) = 0;
    }
  }
  else
  {
    v6 = 0xC000009A;
  }
  *a2 = v7;
  return v6;
}

// ==================== 0x18003bd00: TokenBucketFlowDelete ====================
void __fastcall TokenBucketFlowDelete(__int64 *lpMem, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 Event; // rax

  v3 = *lpMem;
  if ( *(__int64 **)(v3 + 8) != lpMem || (__int64 *)*(v4 = (_QWORD *)lpMem[1]) != lpMem )
    __fastfail(3u);
  *v4 = v3;
  *(_QWORD *)(v3 + 8) = v4;
  v5 = lpMem[11];
  if ( v5 != 0 )
  {
    Event = LwLogAllocateEvent(v5, a2);
    *(_DWORD *)(Event + 32) = 0;
    *(_QWORD *)(Event + 24) = lpMem;
    *(_DWORD *)(Event + 40) = 1;
  }
  IoShaperRtlFree(lpMem);
}

// ==================== 0x18003bd60: TokenBucketFlowSetState ====================
void __fastcall TokenBucketFlowSetState(LARGE_INTEGER *a1, __int64 a2)
{
  int v3; // edi
  LARGE_INTEGER v4; // rcx
  __int64 v5; // rax

  if ( (_DWORD)a2 != a1[10].LowPart )
  {
    v3 = 0;
    if ( (_DWORD)a2 == 1 )
    {
      a1[10].LowPart = 1;
      a1[9] = IoShaperRtlTimestamp();
    }
    else if ( (_DWORD)a2 == 0 )
    {
      a1[10].LowPart = 0;
    }
    v4 = a1[11];
    if ( v4.QuadPart != 0 )
    {
      v5 = ((__int64 (__fastcall *)(_QWORD, _QWORD))LwLogAllocateEvent)((LARGE_INTEGER)v4.QuadPart, a2);
      *(_DWORD *)(v5 + 32) = 0;
      *(_QWORD *)(v5 + 24) = a1;
      LOBYTE(v3) = a1[10].LowPart != 1;
      *(_DWORD *)(v5 + 40) = v3 + 2;
    }
  }
}

// ==================== 0x18003bdd0: TokenBucketMeter ====================
char __fastcall TokenBucketMeter(__int64 a1, unsigned int a2, unsigned __int64 *a3)
{
  __int64 v4; // r15
  unsigned __int64 v5; // r13
  char v6; // r14
  unsigned __int64 v8; // rsi
  _QWORD *v9; // rdi
  unsigned __int64 v10; // rcx
  signed __int128 v11; // rax
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rbp
  __int64 Event; // rax
  unsigned __int64 v16; // [rsp+60h] [rbp+8h]

  v4 = 0;
  v5 = 0;
  v6 = 0;
  v16 = 0;
  if ( *(_DWORD *)(a1 + 80) == 0 )
    return 1;
  v8 = a2;
  v9 = (_QWORD *)(a1 + 32);
  do
  {
    *(LARGE_INTEGER *)&v11 = IoShaperRtlTimestamp();
    v10 = *(_QWORD *)(a1 + 40);
    *((_QWORD *)&v11 + 1) = v11 - *(_QWORD *)(a1 + 72);
    v12 = v11;
    v13 = v10;
    if ( *((_QWORD *)&v11 + 1) > *(_QWORD *)(a1 + 64) )
    {
      v9 = (_QWORD *)(a1 + 32);
      v11 = (unsigned __int64)(*(_QWORD *)(a1 + 32) * *((_QWORD *)&v11 + 1))
          * (unsigned __int128)*(unsigned __int64 *)(a1 + 56);
      v4 = v11 >> 62;
      v13 = v10 + v4;
    }
    if ( v13 < v8 || (v9 = (_QWORD *)(a1 + 32), v8 > *(_QWORD *)(a1 + 24)) )
    {
      *((_QWORD *)&v11 + 1) = *(_QWORD *)(a1 + 48) * (v8 - v13) % *v9;
      v5 = *(_QWORD *)(a1 + 48) * (v8 - v13) / *v9;
    }
    else
    {
      v16 = v8;
      v9 = (_QWORD *)(a1 + 32);
      v13 -= v8;
      v6 = 1;
    }
    v14 = *(_QWORD *)(a1 + 24);
    if ( v13 <= v14 )
      v14 = v13;
  }
  while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v14, v10) );
  if ( v4 != 0 )
  {
    do
      v10 = *(_QWORD *)(a1 + 72);
    while ( v12 > v10 && v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v12, v10) );
  }
  if ( *(_QWORD *)(a1 + 88) != 0 && (v6 == 1 || v14 != v10) )
  {
    Event = LwLogAllocateEvent(*(_QWORD *)(a1 + 88), *((_QWORD *)&v11 + 1));
    *(_DWORD *)(Event + 32) = 0;
    *(_QWORD *)(Event + 24) = a1;
    *(_DWORD *)(Event + 40) = 4;
    *(_QWORD *)(Event + 48) = v4;
    *(_QWORD *)(Event + 56) = v16;
    *(_QWORD *)(Event + 64) = v14;
  }
  *a3 = v5;
  return v6;
}

// ==================== 0x18003bf14: LwLogAllocateEvent ====================
__int64 __fastcall LwLogAllocateEvent(__int64 a1)
{
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // rdx
  __int64 v3; // rbx
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+20h] [rbp-18h] BYREF

  v1 = _InterlockedIncrement64((volatile signed __int64 *)a1);
  if ( *(_DWORD *)(a1 + 12) != 0 )
    v2 = (unsigned int)v1 & *(_DWORD *)(a1 + 12);
  else
    v2 = v1 % *(unsigned int *)(a1 + 16);
  v3 = a1 + *(unsigned int *)(a1 + 8) * v2;
  *(LARGE_INTEGER *)(v3 + 24) = IoShaperRtlTimestamp();
  *(_DWORD *)(v3 + 32) = GetCurrentThreadId();
  ProcNumber = 0;
  *(_DWORD *)(v3 + 36) = GetCurrentProcessId();
  GetCurrentProcessorNumberEx(&ProcNumber);
  *(struct _PROCESSOR_NUMBER *)(v3 + 40) = ProcNumber;
  return v3 + 24;
}

// ==================== 0x18003bfc0: StringCchPrintfW ====================
HRESULT StringCchPrintfW(STRSAFE_LPWSTR pszDest, size_t cchDest, STRSAFE_LPCWSTR pszFormat, ...)
{
  HRESULT v4; // edi
  size_t v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v5 = cchDest - 1;
    v4 = 0;
    v6 = vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = -2147024774;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    pszDest[v5] = 0;
    return v4;
  }
  v4 = -2147024809;
  if ( cchDest != 0 )
    *pszDest = 0;
  return v4;
}

// ==================== 0x18003c034: VmPerfCreateInstance2 ====================
__int64 __fastcall VmPerfCreateInstance2(
        HANDLE ProviderHandle,
        LPCGUID CounterSetGuid,
        wchar_t *Source,
        __int64 a4,
        ULONG Id,
        _QWORD *a6)
{
  __int64 v7; // rbp
  HANDLE ProcessHeap; // rax
  LPVOID v12; // rsi
  DWORD LastError; // ebx
  __int64 v14; // rdi
  size_t v15; // rdi
  HANDLE v16; // rax
  wchar_t *v17; // rax
  __int64 v18; // r8
  size_t i; // rdx
  PPERF_COUNTERSET_INSTANCE Instance; // rax

  v7 = 0;
  ProcessHeap = GetProcessHeap();
  v12 = HeapAlloc(ProcessHeap, 8u, 0x18u);
  if ( v12 == nullptr )
  {
    LastError = 14;
    goto LABEL_30;
  }
  v14 = -1;
  do
    ++v14;
  while ( Source[v14] != 0 );
  v15 = v14 + 1;
  if ( a4 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_WORD *)(a4 + 2 * v7) != 0 );
    v15 += v7 + 1;
  }
  v16 = GetProcessHeap();
  v17 = (wchar_t *)HeapAlloc(v16, 8u, 2 * v15);
  LastError = 0;
  *((_QWORD *)v12 + 1) = v17;
  if ( v17 == nullptr )
  {
    LastError = 14;
LABEL_29:
    VmPerfDeleteInstance(ProviderHandle, v12);
    v12 = nullptr;
    goto LABEL_30;
  }
  if ( v7 != 0 )
  {
    if ( StringCchPrintfW(v17, v15, L"%s:%s", a4, Source) < 0 )
    {
      LastError = 111;
      goto LABEL_29;
    }
  }
  else
  {
    wcscpy_s(v17, v15, Source);
  }
  v18 = *((_QWORD *)v12 + 1);
  for ( i = 0; i < v15; ++i )
  {
    if ( *(_WORD *)(v18 + 2 * i) == 35 )
      goto LABEL_25;
    if ( *(_WORD *)(v18 + 2 * i) == 40 )
    {
      *(_WORD *)(v18 + 2 * i) = 91;
    }
    else
    {
      if ( *(_WORD *)(v18 + 2 * i) != 41 )
      {
        if ( *(_WORD *)(v18 + 2 * i) != 42 )
        {
          if ( *(_WORD *)(v18 + 2 * i) == 47 || *(_WORD *)(v18 + 2 * i) == 92 )
            *(_WORD *)(v18 + 2 * i) = 45;
          continue;
        }
LABEL_25:
        *(_WORD *)(v18 + 2 * i) = 95;
        continue;
      }
      *(_WORD *)(v18 + 2 * i) = 93;
    }
  }
  Instance = PerfCreateInstance(ProviderHandle, CounterSetGuid, *((PCWSTR *)v12 + 1), Id);
  *(_QWORD *)v12 = Instance;
  if ( Instance == nullptr )
  {
    LastError = GetLastError();
    if ( LastError != 0 )
      goto LABEL_29;
  }
LABEL_30:
  *a6 = v12;
  return LastError;
}

// ==================== 0x18003c200: VmPerfDeleteInstance ====================
__int64 __fastcall VmPerfDeleteInstance(void *a1, struct _PERF_COUNTERSET_INSTANCE **a2)
{
  ULONG v2; // edi
  struct _PERF_COUNTERSET_INSTANCE *v5; // rdx
  struct _PERF_COUNTERSET_INSTANCE *v6; // rsi
  BOOL v7; // ebp
  HANDLE ProcessHeap; // rax
  HANDLE v9; // rax

  v2 = 0;
  if ( a2 == nullptr )
    return 87;
  v5 = *a2;
  if ( v5 != nullptr )
    v2 = PerfDeleteInstance(a1, v5);
  v6 = a2[1];
  v7 = a2 == (struct _PERF_COUNTERSET_INSTANCE **)qword_1800628F0;
  if ( v6 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  v9 = GetProcessHeap();
  HeapFree(v9, 0, a2);
  if ( v7 )
    qword_1800628F0 = 0;
  return v2;
}

// ==================== 0x18003c470: _alloca_probe ====================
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

// ==================== 0x18003c4c4: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x18003c4d0: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x18003c4dc: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x18003c550: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

