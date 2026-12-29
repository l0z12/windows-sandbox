// Binary: UnionFSApi.dll
// Group:  UnionFSApi.c
// Functions: 107

// ==================== 0x180001ef0: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180001f14: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001f24: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001f40: initialize_msvcrt_compatibility ====================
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

// ==================== 0x180001f70: dllmain_crt_dispatch ====================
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

// ==================== 0x180001fc8: dllmain_crt_process_attach ====================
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

// ==================== 0x1800020e0: dllmain_crt_process_detach ====================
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

// ==================== 0x180002168: dllmain_dispatch ====================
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
      JUMPOUT(0x180002246LL);
  }
  return v7;
}

// ==================== 0x1800022a0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x180002788: _onexit ====================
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

// ==================== 0x180002b18: capture_previous_context ====================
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

// ==================== 0x180002d58: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x180002d80: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180002d96: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180002da2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x180002dc6: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x180002e0e: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x180002e1a: _dclass ====================
// attributes: thunk
__int16 __cdecl dclass(double X)
{
  return _dclass(X);
}

// ==================== 0x180002e26: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x180002e32: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x180002e3e: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x180002e4a: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x180002e60: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x180002e84: _wcsicmp ====================
// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}

// ==================== 0x180002e90: _wcslwr ====================
// attributes: thunk
wchar_t *__cdecl wcslwr(wchar_t *String)
{
  char v1; // dl
  __int16 v2; // r8
  int v3; // r9d
  wchar_t v5; // [rsp+28h] [rbp+28h]
  long double v6; // [rsp+30h] [rbp+30h]

  return (wchar_t *)o((wchar_t)String, v1, v2, v3, v5, v6);
}

// ==================== 0x180002e9c: _wcsnicmp ====================
// attributes: thunk
int __cdecl wcsnicmp(const wchar_t *String1, const wchar_t *String2, size_t MaxCount)
{
  return _o__wcsnicmp(String1, String2, MaxCount);
}

// ==================== 0x180002ea8: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x180002ecc: __std_terminate ====================
// attributes: thunk
void __noreturn _std_terminate()
{
  _o_terminate();
}

// ==================== 0x180002ed8: wcscat_s ====================
// attributes: thunk
errno_t __cdecl wcscat_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  return _o_wcscat_s(Destination, SizeInWords, Source);
}

// ==================== 0x180002ee4: wcscpy_s ====================
// attributes: thunk
errno_t __cdecl wcscpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  return _o_wcscpy_s(Destination, SizeInWords, Source);
}

// ==================== 0x180002ef0: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180002efc: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x180003030: _Init_thread_footer ====================
__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&_Tss_mutex);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  LeaveCriticalSection(&_Tss_mutex);
  return Init_thread_notify();
}

// ==================== 0x180003098: _Init_thread_header ====================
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
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&_Tss_mutex);
}

// ==================== 0x180003100: _Init_thread_notify ====================
void Init_thread_notify()
{
  if ( g_wake_all_condition_variable != nullptr )
  {
    g_wake_all_condition_variable(&stru_180037CB8);
  }
  else
  {
    SetEvent(_Tss_event);
    ResetEvent(_Tss_event);
  }
}

// ==================== 0x180003148: _Init_thread_wait_v2 ====================
void Init_thread_wait_v2()
{
  if ( g_sleep_condition_variable_cs != nullptr )
  {
    g_sleep_condition_variable_cs(&stru_180037CB8, &_Tss_mutex, 0xFFFFFFFF);
  }
  else
  {
    LeaveCriticalSection(&_Tss_mutex);
    WaitForSingleObjectEx(_Tss_event, 0x64u, false);
    EnterCriticalSection(&_Tss_mutex);
  }
}

// ==================== 0x18000326a: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x180003278: _vsnwprintf ====================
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

// ==================== 0x1800032e0: snprintf ====================
int snprintf(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = o___stdio_common_vsprintf_0(*v6 | 2, Buffer, BufferCount, Format, nullptr, va);
  if ( result < 0 )
    return -1;
  return result;
}

// ==================== 0x180003354: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  BOOL result; // eax

  result = true;
  if ( fdwReason != 0 )
  {
    if ( fdwReason == 1 )
      return UfspInitializeLibrary();
  }
  else if ( byte_180037F34 != 0 )
  {
    wil::details::g_pfnLoggingCallback = 0;
    byte_180037F34 = 0;
  }
  return result;
}

// ==================== 0x1800033a0: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x1800033d0: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180003400: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x180003480: <lambda_d2c6b6de7ae1bd24ca3e49d829dc8804>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_d2c6b6de7ae1bd24ca3e49d829dc8804>::<lambda_invoker_cdecl>()
{
  WINBOOL v0; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = nullptr;
  v0 = 0;
  if ( InitOnceBeginInitialize(&`UnionFSApiTelemetryProvider::Instance'::`2'::wrapper, 1u, &v0, &v1) && v0 == 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0);
}

// ==================== 0x1800034e0: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x1800058f8: ??$_Emplace_reallocate@$$T@?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@std@@AEAAPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@QEAV234@$$QEA$$T@Z ====================
// Hidden C++ exception states: #wind=4
unsigned __int64 __fastcall std::vector<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::_Emplace_reallocate<std::nullptr_t>(
        std::vector<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>, class std::allocator<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>> *this,
        _QWORD *a2,
        unsigned __int64 a3)
{
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  struct nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v11; // rax
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v12; // r14
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // r12
  _QWORD *v15; // r8
  _QWORD *v16; // rcx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v17; // rdx
  _QWORD *v18; // rdx
  _QWORD *v19; // rcx
  char *v20; // r9
  std::allocator<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v21; // r8
  unsigned __int64 result; // rax
  std::allocator<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v23; // rcx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v24; // [rsp+68h] [rbp+10h]
  unsigned __int64 v25; // [rsp+70h] [rbp+18h] BYREF
  struct nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v26; // [rsp+78h] [rbp+20h]

  v25 = a3;
  v5 = (__int64)a2 - *(_QWORD *)this;
  v6 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  v7 = 0xFFFFFFFFFFFFFFFLL;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> *,std::allocator<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> *>>::_Xlength();
  v8 = v6 + 1;
  v9 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4;
  v10 = v9 >> 1;
  if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v6 + 1;
  }
  v25 = v7;
  v11 = std::_Allocate_at_least_helper<std::allocator<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>(
          (std::allocator<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)v9,
          &v25);
  v12 = v11;
  v26 = v11;
  v13 = v5 & 0xFFFFFFFFFFFFFFF0uLL;
  v14 = (unsigned __int64)v11 + v13;
  v24 = (struct nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)((char *)v11 + v13 + 16);
  *((_BYTE *)v11 + v13) = 0;
  try
  {
    nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::json_value(
      (struct nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)((char *)v11 + v13 + 8),
      (enum nlohmann::json_abi_v3_11_2::detail::value_t)0);
    v25 = v14;
    v15 = *((_QWORD **)this + 1);
    v16 = *(_QWORD **)this;
    v17 = v12;
    if ( a2 == v15 )
    {
      while ( v16 != v15 )
      {
        *(_BYTE *)v17 = *(_BYTE *)v16;
        *((_QWORD *)v17 + 1) = v16[1];
        *(_BYTE *)v16 = 0;
        v16[1] = 0;
        v17 = (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)((char *)v17 + 16);
        v16 += 2;
      }
    }
    else
    {
      while ( v16 != a2 )
      {
        *(_BYTE *)v17 = *(_BYTE *)v16;
        *((_QWORD *)v17 + 1) = v16[1];
        *(_BYTE *)v16 = 0;
        v16[1] = 0;
        v17 = (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)((char *)v17 + 16);
        v16 += 2;
      }
      v25 = (unsigned __int64)v12;
      v18 = *((_QWORD **)this + 1);
      if ( a2 != v18 )
      {
        v19 = a2 + 1;
        v20 = (char *)v12 + v13 - (_QWORD)a2;
        do
        {
          *((_BYTE *)v19 + (_QWORD)v20 + 8) = *((_BYTE *)v19 - 8);
          *(_QWORD *)((char *)v19 + (_QWORD)v20 + 16) = *v19;
          *((_BYTE *)v19 - 8) = 0;
          *v19 = 0;
          v19 += 2;
        }
        while ( v19 - 1 != v18 );
      }
    }
    std::vector<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::_Change_array(
      this,
      v12,
      v8,
      v7);
    result = v14;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>(
      (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)v25,
      v24,
      v21);
    std::allocator<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::deallocate(
      v23,
      v26,
      v7);
    throw;
  }
  return result;
}

// ==================== 0x180006844: ??$_Emplace_reallocate@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Uordered_map@json_abi_v3_11_2@nlohmann@@Vvector@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@_N_J_KNVallocator@5@Uadl_serializer@23@V?$vector@EV?$allocator@E@std@@@5@@json_abi_v3_11_2@nlohmann@@@?$vector@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Uordered_map@json_abi_v3_11_2@nlohmann@@Vvector@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@_N_J_KNVallocator@5@Uadl_serializer@23@V?$vector@EV?$allocator@E@std@@@5@@json_abi_v3_11_2@nlohmann@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Uordered_map@json_abi_v3_11_2@nlohmann@@Vvector@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@_N_J_KNVallocator@5@Uadl_serializer@23@V?$vector@EV?$allocator@E@std@@@5@@json_abi_v3_11_2@nlohmann@@@std@@@2@@std@@AEAAPEAU?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Uordered_map@json_abi_v3_11_2@nlohmann@@Vvector@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@_N_J_KNVallocator@5@Uadl_serializer@23@V?$vector@EV?$allocator@E@std@@@5@@json_abi_v3_11_2@nlohmann@@@1@QEAU21@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEAV?$basic_json@Uordered_map@json_abi_v3_11_2@nlohmann@@Vvector@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@_N_J_KNVallocator@5@Uadl_serializer@23@V?$vector@EV?$allocator@E@std@@@5@@json_abi_v3_11_2@nlohmann@@@Z ====================
// Hidden C++ exception states: #wind=6
char *__fastcall std::vector<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>::_Emplace_reallocate<std::string const &,nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
        struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> **a1,
        __int64 a2,
        const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3,
        __int64 a4)
{
  const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v4; // r9
  __int64 v5; // r13
  __int64 v7; // r14
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r12
  void *v13; // rax
  unsigned __int64 v14; // rdx
  char *v15; // rcx
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v16; // rbx
  char *v17; // rdi
  char *v18; // r14
  nlohmann::json_abi_v3_11_2::detail::value_t v19; // edx
  std::allocator<struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>> *v20; // r8
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v21; // rax
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v22; // rdi
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v23; // r14
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v24; // r12
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v25; // rdi
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v26; // rdi
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v27; // r14
  char *v28; // rcx
  char *v29; // r8
  std::allocator<struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>> *v31; // rcx
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v32; // [rsp+20h] [rbp-88h]
  __int64 v33; // [rsp+28h] [rbp-80h]
  unsigned __int64 v34; // [rsp+30h] [rbp-78h]
  char *v35; // [rsp+38h] [rbp-70h]
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v36; // [rsp+40h] [rbp-68h]
  struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v37; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v38; // [rsp+B8h] [rbp+10h]

  v4 = a3;
  v5 = a2;
  v7 = (a2 - (__int64)*a1) / 48;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 4);
  if ( v8 == 0x555555555555555LL )
    std::vector<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> *,std::allocator<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> *>>::_Xlength();
  v34 = v8 + 1;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 4);
  v10 = v9 >> 1;
  if ( v9 <= 0x555555555555555LL - (v9 >> 1) )
  {
    v11 = v8 + 1;
    if ( v10 + v9 >= v8 + 1 )
      v11 = v10 + v9;
    if ( v11 <= 0x555555555555555LL )
    {
      v12 = 48 * v11;
      v33 = 48 * v11;
      v38 = v11;
      if ( 48 * v11 < 0x1000 )
      {
        if ( v12 != 0 )
        {
          v16 = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)operator new(48 * v11);
          v4 = a3;
        }
        else
        {
          v16 = nullptr;
        }
        v38 = v11;
        goto LABEL_14;
      }
      if ( v12 + 39 >= v12 )
      {
        v13 = operator new(v12 + 39);
        if ( v13 == nullptr )
          goto LABEL_35;
        v16 = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v16 - 1) = v13;
        v4 = a3;
LABEL_14:
        v17 = (char *)v16 + 48 * v7;
        v35 = v17;
        v18 = v17 + 48;
        v36 = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)(v17 + 48);
        try
        {
          std::string::string(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v17,
            v4);
          v17[32] = *(_BYTE *)a4;
          *((_QWORD *)v17 + 5) = *(_QWORD *)(a4 + 8);
          *(_BYTE *)a4 = 0;
          *(_QWORD *)(a4 + 8) = 0;
          v37 = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)v17;
          v21 = a1[1];
          v32 = v21;
          v22 = *a1;
          if ( (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)v5 == v21 )
          {
            v23 = v16;
            while ( v22 != v21 )
            {
              std::string::string(v23, v22);
              nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
                (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)((char *)v23 + 32),
                (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)((char *)v22 + 32));
              v23 = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)((char *)v23 + 48);
              v22 = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)((char *)v22 + 48);
              v21 = v32;
            }
          }
          else
          {
            v24 = v16;
            while ( v22 != (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)v5 )
            {
              std::string::string(v24, v22);
              *((_BYTE *)v24 + 32) = *((_BYTE *)v22 + 32);
              *((_QWORD *)v24 + 5) = *((_QWORD *)v22 + 5);
              *((_BYTE *)v22 + 32) = 0;
              *((_QWORD *)v22 + 5) = 0;
              v24 = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)((char *)v24 + 48);
              v22 = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)((char *)v22 + 48);
            }
            v37 = v16;
            v25 = a1[1];
            while ( (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)v5 != v25 )
            {
              std::string::string(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v18,
                (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v5);
              v18[32] = *(_BYTE *)(v5 + 32);
              *((_QWORD *)v18 + 5) = *(_QWORD *)(v5 + 40);
              *(_BYTE *)(v5 + 32) = 0;
              *(_QWORD *)(v5 + 40) = 0;
              v18 += 48;
              v5 += 48;
            }
            v12 = v33;
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>>(
            v37,
            v36,
            v20);
          std::allocator<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>::deallocate(
            v31,
            v16,
            v38);
          throw;
        }
        v26 = *a1;
        if ( *a1 != nullptr )
        {
          v27 = a1[1];
          while ( v26 != v27 )
          {
            LOBYTE(v19) = *((_BYTE *)v26 + 32);
            nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
              (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)((char *)v26 + 40),
              v19);
            std::string::~string(v26);
            v26 = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)((char *)v26 + 48);
          }
          v28 = (char *)*a1;
          v14 = 16 * ((a1[2] - *a1) >> 4);
          if ( v14 < 0x1000 )
            goto LABEL_33;
          v14 += 39LL;
          v29 = *((char **)v28 - 1);
          v15 = (char *)(v28 - v29);
          if ( (unsigned __int64)(v15 - 8) <= 0x1F )
          {
            v28 = v29;
LABEL_33:
            operator delete(v28, v14);
            goto LABEL_34;
          }
LABEL_35:
          _o__invalid_parameter_noinfo_noreturn(v15, v14);
          __debugbreak();
        }
LABEL_34:
        *a1 = v16;
        a1[1] = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)((char *)v16 + 48 * v34);
        a1[2] = (struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)((char *)v16 + v12);
        return v35;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}

// ==================== 0x180009c0c: ??$create@V?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@std@@PEBV?$json_ref@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@PEBV3456@@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@CAPEAV?$vector@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@V?$allocator@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@std@@$$QEAPEBV?$json_ref@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@12@0@Z ====================
// Hidden C++ exception states: #wind=4
nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> **__fastcall nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::create<std::vector<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>,nlohmann::json_abi_v3_11_2::detail::json_ref<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>> const *,nlohmann::json_abi_v3_11_2::detail::json_ref<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>> const *>(
        __int64 *a1,
        __int64 *a2)
{
  std::allocator<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *v4; // rcx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> **v5; // rsi
  __int64 v6; // r14
  __int64 v7; // rdi
  unsigned __int64 v8; // rbp
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v9; // rbx
  const nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v10; // rdx
  unsigned __int64 v12; // [rsp+78h] [rbp+10h] BYREF

  v5 = (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> **)operator new(0x18u);
  v6 = *a2;
  v7 = *a1;
  *v5 = nullptr;
  v5[1] = nullptr;
  v5[2] = nullptr;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((v6 - v7) >> 3);
  if ( v8 != 0 )
  {
    if ( v8 > 0xFFFFFFFFFFFFFFFLL )
      std::vector<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> *,std::allocator<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> *>>::_Xlength();
    v12 = 0xAAAAAAAAAAAAAAABuLL * ((v6 - v7) >> 3);
    v9 = std::_Allocate_at_least_helper<std::allocator<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>(
           v4,
           &v12);
    *v5 = v9;
    v5[1] = v9;
    v5[2] = (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)((char *)v9 - 0x5555555555555550LL * ((v6 - v7) >> 3));
    v12 = (unsigned __int64)v5;
    while ( v7 != v6 )
    {
      v10 = *(const nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> **)(v7 + 16);
      if ( v10 != nullptr )
      {
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
          v9,
          v10);
      }
      else
      {
        *(_BYTE *)v9 = *(_BYTE *)v7;
        *((_QWORD *)v9 + 1) = *(_QWORD *)(v7 + 8);
        *(_BYTE *)v7 = 0;
        *(_QWORD *)(v7 + 8) = 0;
      }
      v9 = (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)((char *)v9 + 16);
      v7 += 24;
    }
    v5[1] = v9;
  }
  return v5;
}

// ==================== 0x18000a0b0: ??$emplace@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$T@?$_Tree@V?$_Tmap_traits@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@std@@@std@@@std@@_N@1@$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@$$QEA$$T@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall std::map<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::emplace<std::string,std::nullptr_t>(
        __int64 *a1,
        __int64 a2,
        size_t *a3)
{
  __int64 v6; // rax
  __m128i v7; // xmm6
  char v8; // si
  __int64 inserted; // rbx
  _QWORD *v10; // rdx
  size_t v11; // rdi
  const void *v12; // rcx
  size_t v13; // r8
  int v14; // eax
  __int64 v15; // rdi
  _OWORD *v16; // rbx
  __m128i v18; // [rsp+20h] [rbp-48h] BYREF
  __int64 v19; // [rsp+30h] [rbp-38h]

  v6 = std::map<std::string,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::_Find_lower_bound<std::string>(
         a1,
         &v18);
  v7 = *(__m128i *)v6;
  v19 = *(_QWORD *)(v6 + 16);
  v8 = 0;
  inserted = v19;
  if ( *(_BYTE *)(v19 + 25) == 0 )
  {
    v10 = (_QWORD *)(v19 + 32);
    v11 = *(_QWORD *)(v19 + 48);
    if ( *(_QWORD *)(v19 + 56) > 0xFu )
      v10 = (_QWORD *)*v10;
    v12 = a3;
    if ( a3[3] > 0xF )
      v12 = (const void *)*a3;
    v13 = *(_QWORD *)(v19 + 48);
    if ( v11 >= a3[2] )
      v13 = a3[2];
    v14 = memcmp_0(v12, v10, v13);
    if ( v14 != 0 )
    {
      if ( v14 >= 0 )
        goto LABEL_14;
    }
    else if ( a3[2] >= v11 )
    {
      goto LABEL_14;
    }
  }
  if ( a1[1] == 0x333333333333333LL )
    std::_Throw_tree_length_error();
  v15 = *a1;
  v18 = (__m128i)(unsigned __int64)a1;
  v16 = operator new(0x50u);
  v16[2] = 0;
  *((_QWORD *)v16 + 6) = 0;
  *((_QWORD *)v16 + 7) = 0;
  v16[2] = *(_OWORD *)a3;
  v16[3] = *((_OWORD *)a3 + 1);
  a3[2] = 0;
  a3[3] = 15;
  *(_BYTE *)a3 = 0;
  *((_BYTE *)v16 + 64) = 0;
  nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::json_value(
    (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)((char *)v16 + 72),
    (enum nlohmann::json_abi_v3_11_2::detail::value_t)0);
  *(_QWORD *)v16 = v15;
  *((_QWORD *)v16 + 1) = v15;
  *((_QWORD *)v16 + 2) = v15;
  *((_WORD *)v16 + 12) = 0;
  v18 = v7;
  inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>>::_Insert_node(
               a1,
               &v18,
               v16);
  v8 = 1;
LABEL_14:
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}

// ==================== 0x18000a8e4: ??$handle_value@$$T@?$json_sax_dom_callback_parser@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@detail@json_abi_v3_11_2@nlohmann@@AEAA?AU?$pair@_NPEAV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@$$QEA$$T_N@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall nlohmann::json_abi_v3_11_2::detail::json_sax_dom_callback_parser<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::handle_value<std::nullptr_t>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v6; // rax
  __int128 v7; // xmm1
  __int64 v8; // rdx
  bool v9; // cf
  unsigned __int64 v10; // rdx
  int *v11; // r8
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rcx
  nlohmann::json_abi_v3_11_2::detail::value_t v15; // edx
  __int64 v16; // rcx
  char v17; // al
  __int64 v18; // r8
  _BYTE *v19; // rcx
  __int64 v20; // rax
  _BYTE *v21; // rax
  nlohmann::json_abi_v3_11_2::detail::value_t v22; // edx
  __int64 v23; // rcx
  std::vector<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>, class std::allocator<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>> *v24; // rcx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rax
  __int128 v28; // xmm1
  __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  int *v31; // rbx
  unsigned __int8 v32; // di
  int v33; // ebx
  nlohmann::json_abi_v3_11_2::detail::value_t v34; // edx
  char v35; // al
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rax
  nlohmann::json_abi_v3_11_2::detail::value_t v40; // [rsp+30h] [rbp-20h] BYREF
  __int64 v41; // [rsp+38h] [rbp-18h] BYREF
  _BYTE v42[8]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v43; // [rsp+48h] [rbp-8h] BYREF
  __int64 v44; // [rsp+90h] [rbp+40h] BYREF
  char v45; // [rsp+98h] [rbp+48h] BYREF

  v45 = a4;
  v44 = a3;
  v6 = std::vector<bool>::end(a1 + 32, v42);
  v7 = *(_OWORD *)v6;
  v8 = *(_QWORD *)(v6 + 8);
  v9 = v8 == 0;
  v10 = v8 - 1;
  if ( v9 )
    v11 = (int *)(v7 - (4 * (~v10 >> 5) + 4));
  else
    v11 = (int *)(v7 + 4 * (v10 >> 5));
  v12 = *v11;
  if ( _bittest(&v12, v10 & 0x1F) )
  {
    LOBYTE(v40) = 0;
    nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::json_value(
      (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v41,
      (enum nlohmann::json_abi_v3_11_2::detail::value_t)0);
    v13 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 3;
    v45 = 5;
    LODWORD(v44) = v13;
    v14 = *(_QWORD *)(a1 + 168);
    if ( v14 == 0 )
      std::_Xbad_function_call();
    if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64 *, char *, nlohmann::json_abi_v3_11_2::detail::value_t *))(*(_QWORD *)v14 + 16LL))(
           v14,
           &v44,
           &v45,
           &v40) == 0 )
      goto LABEL_8;
    v16 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 8) == v16 )
    {
      v17 = v40;
      v18 = v41;
      LOBYTE(v40) = 0;
      v41 = 0;
      v19 = *(_BYTE **)a1;
      LOBYTE(v15) = **(_BYTE **)a1;
      *v19 = v17;
      v42[0] = v15;
      v20 = *((_QWORD *)v19 + 1);
      *((_QWORD *)v19 + 1) = v18;
      v43 = v20;
      nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
        (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v43,
        v15);
      v21 = *(_BYTE **)a1;
      *(_BYTE *)a2 = 1;
      *(_QWORD *)(a2 + 8) = v21;
      LOBYTE(v22) = v40;
      nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
        (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v41,
        v22);
      return a2;
    }
    v23 = *(_QWORD *)(v16 - 8);
    if ( v23 != 0 )
    {
      if ( *(_BYTE *)v23 == 2 )
      {
        v24 = *(std::vector<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>, class std::allocator<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>> **)(v23 + 8);
        v25 = *((nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> **)v24
              + 1);
        if ( v25 == *((nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> **)v24
                    + 2) )
        {
          std::vector<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::_Emplace_reallocate<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>(
            v24,
            v25,
            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v40);
        }
        else
        {
          *(_BYTE *)v25 = v40;
          *((_QWORD *)v25 + 1) = v41;
          LOBYTE(v40) = 0;
          v41 = 0;
          *((_QWORD *)v24 + 1) += 16LL;
        }
        v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
        *(_BYTE *)a2 = 1;
        *(_QWORD *)(a2 + 8) = v26;
        LOBYTE(v25) = v40;
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v41,
          (nlohmann::json_abi_v3_11_2::detail::value_t)v25);
      }
      else
      {
        v27 = std::vector<bool>::end(a1 + 64, v42);
        v28 = *(_OWORD *)v27;
        v29 = *(_QWORD *)(v27 + 8);
        v9 = v29 == 0;
        v30 = v29 - 1;
        if ( v9 )
          v31 = (int *)(v28 - (4 * (~v30 >> 5) + 4));
        else
          v31 = (int *)(v28 + 4 * (v30 >> 5));
        v32 = v30 & 0x1F;
        v33 = *v31;
        std::vector<bool>::pop_back((std::vector<bool, class std::allocator<bool>> *)(a1 + 64));
        if ( _bittest(&v33, v32) )
        {
          v35 = v40;
          v36 = v41;
          LOBYTE(v40) = 0;
          v41 = 0;
          v37 = *(_QWORD *)(a1 + 96);
          LOBYTE(v34) = *(_BYTE *)v37;
          *(_BYTE *)v37 = v35;
          v42[0] = v34;
          v38 = *(_QWORD *)(v37 + 8);
          *(_QWORD *)(v37 + 8) = v36;
          v43 = v38;
          nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v43,
            v34);
          *(_BYTE *)a2 = 1;
          *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 96);
        }
        else
        {
          *(_BYTE *)a2 = 0;
          *(_QWORD *)(a2 + 8) = 0;
        }
        LOBYTE(v34) = v40;
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v41,
          v34);
      }
    }
    else
    {
LABEL_8:
      *(_BYTE *)a2 = 0;
      *(_QWORD *)(a2 + 8) = 0;
      LOBYTE(v15) = v40;
      nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
        (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v41,
        v15);
    }
  }
  else
  {
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
  }
  return a2;
}

// ==================== 0x18000df6c: ??$to_json@V?$basic_json@Uordered_map@json_abi_v3_11_2@nlohmann@@Vvector@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@_N_J_KNVallocator@5@Uadl_serializer@23@V?$vector@EV?$allocator@E@std@@@5@@json_abi_v3_11_2@nlohmann@@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@@std@@@?$adl_serializer@V?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@@std@@X@json_abi_v3_11_2@nlohmann@@SAXAEAV?$basic_json@Uordered_map@json_abi_v3_11_2@nlohmann@@Vvector@std@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@_N_J_KNVallocator@5@Uadl_serializer@23@V?$vector@EV?$allocator@E@std@@@5@@12@AEBV?$map@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@json_abi_v3_11_2@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@json_abi_v3_11_2@nlohmann@@@std@@@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=5
void __fastcall ??$to_json_V?$basic_json_Uordered_map_json_abi_v3_11_2_nlohmann__Vvector_std__V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__5__N_J_KNVallocator_5_Uadl_serializer_23_V?$vector_EV?$allocator_E_std___5__json_abi_v3_11_2_nlohmann__AEBV?$map_V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__V?$basic_json_Vmap_std__Vvector_2_V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V?$vector_EV?$allocator_E_std___2__json_abi_v3_11_2_nlohmann__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__V?$basic_json_Vmap_std__Vvector_2_V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V?$vector_EV?$allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2__std___?$adl_serializer_V?$map_V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__V?$basic_json_Vmap_std__Vvector_2_V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V?$vector_EV?$allocator_E_std___2__json_abi_v3_11_2_nlohmann__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__V?$basic_json_Vmap_std__Vvector_2_V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V?$vector_EV?$allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2__std__X_json_abi_v3_11_2_nlohmann__SAXAEAV?$basic_json_Uordered_map_json_abi_v3_11_2_nlohmann__Vvector_std__V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__5__N_J_KNVallocator_5_Uadl_serializer_23_V?$vector_EV?$allocator_E_std___5__12_AEBV?$map_V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__V?$basic_json_Vmap_std__Vvector_2_V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V?$vector_EV?$allocator_E_std___2__json_abi_v3_11_2_nlohmann__U?$less_X_2_V?$allocator_U?$pair_$$CBV?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__V?$basic_json_Vmap_std__Vvector_2_V?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__2__N_J_KNVallocator_2_Uadl_serializer_json_abi_v3_11_2_nlohmann__V?$vector_EV?$allocator_E_std___2__json_abi_v3_11_2_nlohmann___std___2__std___Z(
        _BYTE *a1,
        _QWORD **a2)
{
  _QWORD **v2; // rdi
  std::vector<struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>, class std::allocator<struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>>> **v4; // r15
  _QWORD *v5; // rdi
  _QWORD *v6; // rbx
  std::vector<struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>, class std::allocator<struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>>> *v7; // r14
  unsigned __int64 v8; // r8
  _QWORD *v9; // rax
  __int64 **v10; // rcx
  __int64 i; // rcx
  __int64 *j; // rdx
  __int64 v13; // rbp
  __int64 **v14; // rax
  __int64 k; // rax
  __int64 *m; // rcx

  v2 = a2;
  v4 = (std::vector<struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>, class std::allocator<struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>>> **)(a1 + 8);
  LOBYTE(a2) = *a1;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)(a1 + 8),
    (nlohmann::json_abi_v3_11_2::detail::value_t)a2);
  *a1 = 1;
  v5 = *v2;
  v6 = (_QWORD *)*v5;
  v7 = (std::vector<struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>, class std::allocator<struct std::pair<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> const, class nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>>> *)operator new(0x20u);
  *(_QWORD *)v7 = 0;
  *((_QWORD *)v7 + 1) = 0;
  *((_QWORD *)v7 + 2) = 0;
  v8 = 0;
  v9 = v6;
  while ( v9 != v5 )
  {
    ++v8;
    v10 = (__int64 **)v9[2];
    if ( *((_BYTE *)v10 + 25) != 0 )
    {
      for ( i = v9[1]; *(_BYTE *)(i + 25) == 0 && v9 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v9 = (_QWORD *)i;
      v9 = (_QWORD *)i;
    }
    else
    {
      v9 = (_QWORD *)v9[2];
      for ( j = *v10; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v9 = j;
    }
  }
  if ( v8 != 0 )
  {
    std::vector<std::pair<std::string const,nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>>::_Buy_nonzero(
      v7,
      v8);
    v13 = *(_QWORD *)v7;
    while ( v6 != v5 )
    {
      std::string::string(
        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v13,
        (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(v6 + 4));
      nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
        (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)(v13 + 32),
        (const nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)(v6 + 8));
      v13 += 48;
      v14 = (__int64 **)v6[2];
      if ( *((_BYTE *)v14 + 25) != 0 )
      {
        for ( k = v6[1]; *(_BYTE *)(k + 25) == 0 && v6 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
          v6 = (_QWORD *)k;
        v6 = (_QWORD *)k;
      }
      else
      {
        v6 = (_QWORD *)v6[2];
        for ( m = *v14; *((_BYTE *)m + 25) == 0; m = (__int64 *)*m )
          v6 = m;
      }
    }
    *((_QWORD *)v7 + 1) = v13;
  }
  *v4 = v7;
}

// ==================== 0x180018100: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x1800181a8: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x180018714: ToString(UFS_REMOVE_UNION_RESPONSE const &,int) ====================
// Hidden C++ exception states: #wind=2
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall ToString(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        __int64 a2,
        int a3)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  const WCHAR *v6; // r8
  int v7; // eax
  unsigned int v8; // r8d
  const char *v9; // r9
  size_t cbMultiByte; // r15
  void *lpMultiByteStr; // rdi
  const WCHAR *v12; // r8
  unsigned int v13; // r8d
  const char *v14; // r9
  unsigned __int64 v15; // rdx
  LPCWCH lpWideCharStr[2]; // [rsp+50h] [rbp-30h] BYREF
  int cchWideChar[2]; // [rsp+60h] [rbp-20h]
  unsigned __int64 v19; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = a2 + *(unsigned int *)(a2 + 8LL * a3 + 20);
  v5 = (unsigned __int64)*(unsigned __int16 *)(v4 + 4) >> 1;
  *(_OWORD *)lpWideCharStr = 0;
  *(_QWORD *)cchWideChar = 0;
  v19 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpWideCharStr,
    (const unsigned __int16 *const)(v4 + 6),
    v5);
  v6 = (const WCHAR *)lpWideCharStr;
  if ( v19 > 7 )
    v6 = lpWideCharStr[0];
  v7 = WideCharToMultiByte(0xFDE9u, 0, v6, cchWideChar[0], nullptr, 0, nullptr, nullptr);
  cbMultiByte = v7;
  if ( v7 == 0 )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x51, v8, v9);
  lpMultiByteStr = operator new[](v7);
  memset_0(lpMultiByteStr, 0, cbMultiByte);
  v12 = (const WCHAR *)lpWideCharStr;
  if ( v19 > 7 )
    v12 = lpWideCharStr[0];
  if ( WideCharToMultiByte(0xFDE9u, 0, v12, cchWideChar[0], (LPSTR)lpMultiByteStr, cbMultiByte, nullptr, nullptr) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x5C, v13, v14);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  std::string::_Construct<1,char const *>(this, (const char *const)lpMultiByteStr, cbMultiByte);
  operator delete(lpMultiByteStr, v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpWideCharStr);
  return this;
}

// ==================== 0x1800191f0: UfspReadConfigFromJson(ushort const *) ====================
// Hidden C++ exception states: #wind=18
__int64 __fastcall UfspReadConfigFromJson(__int64 a1, const wchar_t *a2)
{
  unsigned int *v3; // rax
  const char *v4; // rax
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v5; // rax
  __int64 v6; // r8
  const char *v7; // rdx
  unsigned __int8 *v8; // rcx
  unsigned int v9; // ebx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v10; // rax
  int v11; // ebx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v12; // rax
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v13; // rax
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::operator<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, 0> class std *v14; // rax
  __int64 v15; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // rdx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v17; // rax
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v22; // rbx
  __int64 v23; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v24; // rdx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v25; // rax
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v30; // rdi
  unsigned int v31; // ecx
  unsigned int v32; // ecx
  __int64 v33; // rdx
  char v34; // al
  const nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v35; // rbx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::operator<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, 0> class std *v36; // rax
  __int64 v37; // rax
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  char v40; // bl
  int v41; // eax
  bool v42; // al
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *v43; // rdx
  nlohmann::json_abi_v3_11_2::detail::value_t v44; // edx
  unsigned int v45; // ecx
  unsigned int v46; // ecx
  __int64 v47; // rcx
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::operator<class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, 0> class std *v48; // rax
  __int64 v49; // rax
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *v52; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v53; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v54; // rcx
  __int64 v55; // rax
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *v56; // rdx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *v57; // rcx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *v58; // rax
  nlohmann::json_abi_v3_11_2::detail::value_t v59; // edx
  __int64 v61; // rax
  __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rax
  int v65; // [rsp+20h] [rbp-E0h]
  int v66; // [rsp+20h] [rbp-E0h]
  int v67; // [rsp+20h] [rbp-E0h]
  int v68; // [rsp+20h] [rbp-E0h]
  int v69; // [rsp+20h] [rbp-E0h]
  int v70; // [rsp+20h] [rbp-E0h]
  int v71; // [rsp+20h] [rbp-E0h]
  int v72; // [rsp+20h] [rbp-E0h]
  int v73; // [rsp+20h] [rbp-E0h]
  int v74; // [rsp+20h] [rbp-E0h]
  int v75; // [rsp+20h] [rbp-E0h]
  int v76; // [rsp+20h] [rbp-E0h]
  int v77; // [rsp+20h] [rbp-E0h]
  int v78; // [rsp+20h] [rbp-E0h]
  const char *v79; // [rsp+28h] [rbp-D8h]
  char *v80; // [rsp+30h] [rbp-D0h]
  char *v81; // [rsp+30h] [rbp-D0h]
  char *v82; // [rsp+30h] [rbp-D0h]
  char *v83; // [rsp+30h] [rbp-D0h]
  char *v84; // [rsp+30h] [rbp-D0h]
  char *v85; // [rsp+30h] [rbp-D0h]
  char *v86; // [rsp+30h] [rbp-D0h]
  char *v87; // [rsp+30h] [rbp-D0h]
  char *v88; // [rsp+30h] [rbp-D0h]
  char *v89; // [rsp+30h] [rbp-D0h]
  char *v90; // [rsp+30h] [rbp-D0h]
  char *v91; // [rsp+30h] [rbp-D0h]
  nlohmann::json_abi_v3_11_2::detail::value_t v92; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v93[8]; // [rsp+48h] [rbp-B8h] BYREF
  const char *v94; // [rsp+50h] [rbp-B0h]
  nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v95; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v96; // [rsp+68h] [rbp-98h]
  __int64 v97; // [rsp+70h] [rbp-90h]
  unsigned __int64 v98; // [rsp+78h] [rbp-88h]
  FILE *Stream[3]; // [rsp+80h] [rbp-80h] BYREF
  char v100; // [rsp+98h] [rbp-68h]
  CHAR v101[56]; // [rsp+A0h] [rbp-60h] BYREF
  CHAR MultiByteStr[8]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v103; // [rsp+E0h] [rbp-20h]
  __int64 v104; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v105; // [rsp+F0h] [rbp-10h]
  UUID Uuid; // [rsp+100h] [rbp+0h] BYREF
  __int64 v107; // [rsp+110h] [rbp+10h]
  __int64 v108; // [rsp+118h] [rbp+18h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v109; // [rsp+120h] [rbp+20h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v110; // [rsp+128h] [rbp+28h]
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *v111[2]; // [rsp+130h] [rbp+30h] BYREF
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *v112; // [rsp+140h] [rbp+40h]
  __int128 v113; // [rsp+150h] [rbp+50h] BYREF
  __int128 v114; // [rsp+160h] [rbp+60h]
  __int16 v115; // [rsp+170h] [rbp+70h]
  __int128 v116; // [rsp+178h] [rbp+78h] BYREF
  __int128 v117; // [rsp+188h] [rbp+88h]
  _BYTE v118[8]; // [rsp+198h] [rbp+98h] BYREF
  _BYTE v119[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v120; // [rsp+1B0h] [rbp+B0h]
  CHAR v121[32]; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v122[32]; // [rsp+1D8h] [rbp+D8h] BYREF
  RPC_CSTR StringUuid[2]; // [rsp+1F8h] [rbp+F8h] BYREF
  __m128i v124; // [rsp+208h] [rbp+108h]
  _BYTE pExceptionObject[56]; // [rsp+218h] [rbp+118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+188h]

  v94 = (const char *)a1;
  Uuid = 0;
  v107 = 0;
  v108 = 0;
  v109 = nullptr;
  v110 = nullptr;
  *(__m128i *)v111 = 0;
  v112 = nullptr;
  Stream[0] = _wfsopen(a2, L"rt", 64);
  v3 = (unsigned int *)_o__errno();
  v4 = (const char *)_o_strerror(*v3);
  LOBYTE(v65) = Stream[0] == nullptr;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x210,
    (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
    (const char *)0x80004005LL,
    v65,
    (bool)"Could not open config file: errno %hs",
    v4);
  Stream[2] = (FILE *)Stream;
  v100 = 1;
  v120 = 0;
  nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::parse<_iobuf * &>((nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92);
  LOBYTE(v66) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                            "unionId") == 0;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x21F,
    (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
    (const char *)0x80070490LL,
    v66,
    (bool)"Missing union ID",
    v80);
  LOBYTE(v67) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                            "scratchRootPath") == 0;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x223,
    (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
    (const char *)0x80070490LL,
    v67,
    (bool)"Missing scratch root path",
    v81);
  LOBYTE(v68) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                            "layerRootPaths") == 0;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x227,
    (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
    (const char *)0x80070490LL,
    v68,
    (bool)"Missing layer root path(s)",
    v82);
  LOBYTE(v69) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                            "unionId") != 3;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x231,
    (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
    (const char *)0x8007000DLL,
    v69,
    (bool)"unionId must be a string",
    v83);
  v5 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
         (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
         "unionId");
  *(_OWORD *)StringUuid = 0;
  v124 = 0;
  if ( *(_BYTE *)v5 != 3 )
  {
    v94 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::type_name(v5);
    v62 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[29],char const *>(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)pExceptionObject,
            "type must be string, but is ");
    nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(v101, 302, v62);
    throw (nlohmann::json_abi_v3_11_2::detail::type_error *)v101;
  }
  v6 = *((_QWORD *)v5 + 1);
  v7 = (const char *)v6;
  if ( *(_QWORD *)(v6 + 24) > 0xFu )
    v7 = *(const char **)v6;
  std::string::_Construct<1,char const *>(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)StringUuid,
    v7,
    *(_QWORD *)(v6 + 16));
  v8 = (unsigned __int8 *)StringUuid;
  if ( v124.m128i_i64[1] > 0xFuLL )
    v8 = StringUuid[0];
  v9 = UuidFromStringA(v8, &Uuid);
  wil::details::in1diag3::Throw_IfFailedMsg(
    retaddr,
    (void *)0x236,
    (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
    (const char *)v9,
    (int)"UuidFromStringA",
    v79);
  LOBYTE(v70) = v9 == 1705;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x237,
    (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
    (const char *)0x80070057LL,
    v70,
    (bool)"Invalid union ID string",
    v84);
  if ( *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                   (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                   "pathNamespace") != 0 )
  {
    LOBYTE(v71) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                              (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                              "pathNamespace") != 6;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x23F,
      (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
      (const char *)0x8007000DLL,
      v71,
      (bool)"pathNamespace must be an unsigned integer",
      v85);
    v10 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
            "pathNamespace");
    v11 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator<int,0> int(v10);
    LOBYTE(v72) = (unsigned int)(v11 - 1) > 1;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x245,
      (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
      (const char *)0x8007000DLL,
      v72,
      (bool)"Invalid pathNamespace value",
      v86);
    LODWORD(v107) = v11;
  }
  else
  {
    LODWORD(v107) = 1;
  }
  if ( *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                   (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                   "nestingAllowed") != 0 )
  {
    LOBYTE(v71) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                              (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                              "nestingAllowed") != 4;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x257,
      (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
      (const char *)0x8007000DLL,
      v71,
      (bool)"nestingAllowed must be a Boolean",
      v85);
    v12 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
            "nestingAllowed");
    if ( *(_BYTE *)v12 != 4 )
    {
      v94 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::type_name(v12);
      v63 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[30],char const *>((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122);
      nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(&v116, 302, v63);
      throw (nlohmann::json_abi_v3_11_2::detail::type_error *)&v116;
    }
    if ( *((_BYTE *)v12 + 8) != 0 )
      HIDWORD(v107) |= 2u;
  }
  if ( *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                   (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                   "selfContained") != 0 )
  {
    LOBYTE(v71) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                              (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                              "selfContained") != 4;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x265,
      (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
      (const char *)0x8007000DLL,
      v71,
      (bool)"selfContained must be a Boolean",
      v85);
    v13 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
            "selfContained");
    if ( *(_BYTE *)v13 != 4 )
    {
      v94 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::type_name(v13);
      v64 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[30],char const *>((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v122);
      nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(&v116, 302, v64);
      throw (nlohmann::json_abi_v3_11_2::detail::type_error *)&v116;
    }
    if ( *((_BYTE *)v13 + 8) != 0 )
      HIDWORD(v107) |= 4u;
  }
  LOBYTE(v71) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                            "scratchRootPath") != 3;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x270,
    (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
    (const char *)0x8007000DLL,
    v71,
    (bool)"scratchRootPath must be a string",
    v85);
  v14 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
          "scratchRootPath");
  nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator<std::string,0> std::string(v14);
  v15 = ToWstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v121,
          MultiByteStr);
  v16 = v109;
  if ( v109 == v110 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
      (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v108,
      v109,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  }
  else
  {
    *(_OWORD *)v109 = 0;
    *((_QWORD *)v16 + 2) = 0;
    *((_QWORD *)v16 + 3) = 0;
    *(_OWORD *)v16 = *(_OWORD *)v15;
    *((_OWORD *)v16 + 1) = *(_OWORD *)(v15 + 16);
    *(_QWORD *)(v15 + 16) = 0;
    *(_QWORD *)(v15 + 24) = 7;
    *(_WORD *)v15 = 0;
    v109 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v109 + 32);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v121);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)MultiByteStr);
  LOBYTE(v73) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                            "layerRootPaths") != 2;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x277,
    (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
    (const char *)0x8007000DLL,
    v73,
    (bool)"layerRootPaths must be an array of strings",
    v87);
  v17 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
          "layerRootPaths");
  v95 = v17;
  v96 = 0;
  v97 = 0;
  v98 = 0x8000000000000000uLL;
  v18 = *(unsigned __int8 *)v17;
  if ( v18 <= 4 && *(_BYTE *)v17 != 0 )
  {
    if ( v18 == 1 )
      goto LABEL_29;
    if ( v18 == 2 )
    {
LABEL_28:
      v97 = **((_QWORD **)v17 + 1);
LABEL_32:
      *(_QWORD *)MultiByteStr = v17;
      v103 = 0;
      v104 = 0;
      v105 = 0x8000000000000000uLL;
      v20 = *(unsigned __int8 *)v17;
      if ( v20 <= 4 && *(_BYTE *)v17 != 0 )
      {
        if ( v20 == 1 )
          goto LABEL_41;
        if ( v20 == 2 )
        {
LABEL_40:
          v104 = *(_QWORD *)(*((_QWORD *)v17 + 1) + 8LL);
          goto LABEL_43;
        }
      }
      if ( v20 <= 4 && *(_BYTE *)v17 != 0 )
      {
        v21 = v20 - 1;
        if ( v21 != 0 )
        {
          if ( v21 == 1 )
            goto LABEL_40;
          goto LABEL_42;
        }
LABEL_41:
        v103 = **((_QWORD **)v17 + 1);
        goto LABEL_43;
      }
LABEL_42:
      v105 = 1;
LABEL_43:
      while ( nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator!=<nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>,0>(
                (nlohmann::json_abi_v3_11_2::detail::iter_impl<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)&v95,
                (const nlohmann::json_abi_v3_11_2::detail::iter_impl<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)MultiByteStr) )
      {
        v22 = nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator*((nlohmann::json_abi_v3_11_2::detail::iter_impl<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)&v95);
        LOBYTE(v74) = *(_BYTE *)v22 != 3;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x27D,
          (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
          (const char *)0x8007000DLL,
          v74,
          (bool)"layerRootPaths must be an array of strings",
          v88);
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator<std::string,0> std::string(v22);
        v23 = ToWstring(
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v122,
                v121);
        v24 = v109;
        if ( v109 == v110 )
        {
          std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
            (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v108,
            v109,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
        }
        else
        {
          *(_OWORD *)v109 = 0;
          *((_QWORD *)v24 + 2) = 0;
          *((_QWORD *)v24 + 3) = 0;
          *(_OWORD *)v24 = *(_OWORD *)v23;
          *((_OWORD *)v24 + 1) = *(_OWORD *)(v23 + 16);
          *(_QWORD *)(v23 + 16) = 0;
          *(_QWORD *)(v23 + 24) = 7;
          *(_WORD *)v23 = 0;
          v109 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v109 + 32);
        }
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v122);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v121);
        nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator++((nlohmann::json_abi_v3_11_2::detail::iter_impl<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)&v95);
      }
      if ( *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                       (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                       "tombstonePaths") != 0 )
      {
        LOBYTE(v74) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                                  (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                                  "tombstonePaths") != 2;
        wil::details::in1diag3::Throw_HrIfMsg(
          retaddr,
          (void *)0x287,
          (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
          (const char *)0x8007000DLL,
          v74,
          (bool)"tombstonePaths must be an array",
          v88);
        v25 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
                (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v92,
                "tombstonePaths");
        v95 = v25;
        v96 = 0;
        v97 = 0;
        v98 = 0x8000000000000000uLL;
        v26 = *(unsigned __int8 *)v25;
        if ( v26 <= 4 && *(_BYTE *)v25 != 0 )
        {
          if ( v26 == 1 )
            goto LABEL_58;
          if ( v26 == 2 )
          {
LABEL_57:
            v97 = **((_QWORD **)v25 + 1);
LABEL_61:
            *(_QWORD *)MultiByteStr = v25;
            v103 = 0;
            v104 = 0;
            v105 = 0x8000000000000000uLL;
            v28 = *(unsigned __int8 *)v25;
            if ( v28 <= 4 && *(_BYTE *)v25 != 0 )
            {
              if ( v28 == 1 )
                goto LABEL_70;
              if ( v28 == 2 )
              {
LABEL_69:
                v104 = *(_QWORD *)(*((_QWORD *)v25 + 1) + 8LL);
                goto LABEL_109;
              }
            }
            if ( v28 > 4 || *(_BYTE *)v25 == 0 )
            {
LABEL_71:
              v105 = 1;
              while ( 1 )
              {
LABEL_109:
                if ( !nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator!=<nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>,0>(
                        (nlohmann::json_abi_v3_11_2::detail::iter_impl<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)&v95,
                        (const nlohmann::json_abi_v3_11_2::detail::iter_impl<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)MultiByteStr) )
                  goto LABEL_110;
                v30 = nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator*((nlohmann::json_abi_v3_11_2::detail::iter_impl<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)&v95);
                LOBYTE(v75) = *(_BYTE *)v30 != 2;
                wil::details::in1diag3::Throw_HrIfMsg(
                  retaddr,
                  (void *)0x28D,
                  (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
                  (const char *)0x8007000DLL,
                  v75,
                  (bool)"tombstonePaths must be an array of arrays",
                  v89);
                v31 = *(unsigned __int8 *)v30;
                if ( v31 > 4 )
                  break;
                if ( *(_BYTE *)v30 != 0 )
                {
                  v32 = v31 - 1;
                  if ( v32 != 0 )
                  {
                    if ( v32 != 1 )
                      break;
                    v33 = (__int64)(*(_QWORD *)(*((_QWORD *)v30 + 1) + 8LL) - **((_QWORD **)v30 + 1)) >> 4;
                  }
                  else
                  {
                    v33 = *(_QWORD *)(*((_QWORD *)v30 + 1) + 8LL);
                  }
                  if ( (unsigned __int64)(v33 - 2) <= 1 )
                  {
                    v34 = 0;
                    goto LABEL_83;
                  }
                }
                else
                {
                  v33 = 0;
                }
LABEL_82:
                v34 = 1;
LABEL_83:
                LOBYTE(v76) = v34;
                wil::details::in1diag3::Throw_HrIfMsg(
                  retaddr,
                  (void *)0x293,
                  (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
                  (const char *)0x8007000DLL,
                  v76,
                  (bool)"tombstone entry wrong size: %zu",
                  (const char *)v33);
                LOBYTE(v77) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[](
                                          v30,
                                          0) != 3;
                wil::details::in1diag3::Throw_HrIfMsg(
                  retaddr,
                  (void *)0x296,
                  (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
                  (const char *)0x8007000DLL,
                  v77,
                  (bool)"tombstone path must be a string",
                  v90);
                LOBYTE(v78) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[](
                                          v30,
                                          1u) != 6;
                wil::details::in1diag3::Throw_HrIfMsg(
                  retaddr,
                  (void *)0x299,
                  (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
                  (const char *)0x8007000DLL,
                  v78,
                  (bool)"tombstone state must be an integer",
                  v91);
                v35 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[](
                        v30,
                        1u);
                v36 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[](
                        v30,
                        0);
                nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator<std::string,0> std::string(v36);
                v37 = ToWstring(
                        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v122,
                        v121);
                v116 = *(_OWORD *)v37;
                v117 = *(_OWORD *)(v37 + 16);
                *(_QWORD *)(v37 + 16) = 0;
                *(_QWORD *)(v37 + 24) = 7;
                *(_WORD *)v37 = 0;
                nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
                  (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)v118,
                  v35);
                v38 = v116;
                v113 = v116;
                v39 = v117;
                v114 = v117;
                *(_QWORD *)&v117 = 0;
                *((_QWORD *)&v117 + 1) = 7;
                LOWORD(v116) = 0;
                v40 = v118[0];
                if ( v118[0] > 5u )
                {
                  if ( v118[0] == 6 )
                  {
                    v42 = v118[0] == 6;
                    goto LABEL_93;
                  }
                  if ( v118[0] != 7 )
                    goto LABEL_113;
                  v41 = (int)*(double *)((unsigned __int64)v119 & -(__int64)(v118[0] == 7));
                }
                else
                {
                  if ( v118[0] == 5 )
                  {
                    v42 = (unsigned __int8)(v118[0] - 5) <= 1u;
LABEL_93:
                    LOWORD(v41) = *(_WORD *)((unsigned __int64)v119 & -(__int64)v42);
                    goto LABEL_94;
                  }
                  if ( v118[0] == 0 || v118[0] != 4 )
                  {
LABEL_113:
                    v94 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::type_name((nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)v118);
                    v61 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[29],char const *>(
                            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)MultiByteStr,
                            "type must be number, but is ");
                    nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(pExceptionObject, 302, v61);
                    throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
                  }
                  LOWORD(v41) = *(unsigned __int8 *)((unsigned __int64)v119 & -(__int64)(v118[0] == 4));
                }
LABEL_94:
                v115 = v41;
                v43 = v111[1];
                if ( v111[1] == v112 )
                {
                  std::vector<std::pair<std::wstring,unsigned short>>::_Emplace_reallocate<std::pair<std::wstring,unsigned short>>(
                    (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>>> *)v111,
                    v111[1],
                    (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *)&v113);
                }
                else
                {
                  *(_OWORD *)v111[1] = v38;
                  *((_OWORD *)v43 + 1) = v39;
                  *(_QWORD *)&v114 = 0;
                  *((_QWORD *)&v114 + 1) = 7;
                  LOWORD(v113) = 0;
                  *((_WORD *)v43 + 16) = v41;
                  v111[1] = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *)((char *)v111[1] + 40);
                }
                std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v113);
                LOBYTE(v44) = v40;
                nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
                  (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)v119,
                  v44);
                std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v116);
                std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v122);
                std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v121);
                v45 = *(unsigned __int8 *)v30;
                if ( v45 <= 4 && *(_BYTE *)v30 != 0 )
                {
                  v46 = v45 - 1;
                  if ( v46 != 0 )
                  {
                    if ( v46 != 1 )
                      goto LABEL_108;
                    v47 = (__int64)(*(_QWORD *)(*((_QWORD *)v30 + 1) + 8LL) - **((_QWORD **)v30 + 1)) >> 4;
                  }
                  else
                  {
                    v47 = *(_QWORD *)(*((_QWORD *)v30 + 1) + 8LL);
                  }
                  if ( v47 == 3 )
                  {
                    LOBYTE(v75) = *(_BYTE *)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[](
                                              v30,
                                              2u) != 3;
                    wil::details::in1diag3::Throw_HrIfMsg(
                      retaddr,
                      (void *)0x2A6,
                      (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
                      (const char *)0x8007000DLL,
                      v75,
                      (bool)"original path must be a string",
                      v89);
                    v48 = nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[](
                            v30,
                            2u);
                    nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator<std::string,0> std::string(v48);
                    v49 = ToWstring(
                            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v122,
                            v121);
                    v50 = *(_OWORD *)v49;
                    v113 = *(_OWORD *)v49;
                    v51 = *(_OWORD *)(v49 + 16);
                    v114 = v51;
                    *(_QWORD *)(v49 + 16) = 0;
                    *(_QWORD *)(v49 + 24) = 7;
                    *(_WORD *)v49 = 0;
                    v115 = 0;
                    v52 = v111[1];
                    if ( v111[1] == v112 )
                    {
                      std::vector<std::pair<std::wstring,unsigned short>>::_Emplace_reallocate<std::pair<std::wstring,unsigned short>>(
                        (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>>> *)v111,
                        v111[1],
                        (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *)&v113);
                    }
                    else
                    {
                      *(_OWORD *)v111[1] = v50;
                      *((_OWORD *)v52 + 1) = v51;
                      *(_QWORD *)&v114 = 0;
                      *((_QWORD *)&v114 + 1) = 7;
                      LOWORD(v113) = 0;
                      *((_WORD *)v52 + 16) = 0;
                      v111[1] = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short> *)((char *)v111[1] + 40);
                    }
                    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v113);
                    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v122);
                    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v121);
                  }
                }
LABEL_108:
                nlohmann::json_abi_v3_11_2::detail::iter_impl<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::operator++((nlohmann::json_abi_v3_11_2::detail::iter_impl<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>> *)&v95);
              }
              v33 = 1;
              goto LABEL_82;
            }
            v29 = v28 - 1;
            if ( v29 != 0 )
            {
              if ( v29 == 1 )
                goto LABEL_69;
              goto LABEL_71;
            }
LABEL_70:
            v103 = **((_QWORD **)v25 + 1);
            goto LABEL_109;
          }
        }
        if ( v26 > 4 )
          goto LABEL_60;
        if ( *(_BYTE *)v25 == 0 )
        {
          v98 = 1;
          goto LABEL_61;
        }
        v27 = v26 - 1;
        if ( v27 != 0 )
        {
          if ( v27 == 1 )
            goto LABEL_57;
LABEL_60:
          v98 = 0;
          goto LABEL_61;
        }
LABEL_58:
        v96 = ***((_QWORD ***)v25 + 1);
        goto LABEL_61;
      }
LABEL_110:
      *(UUID *)a1 = Uuid;
      *(_QWORD *)(a1 + 16) = v107;
      v53 = v110;
      v110 = nullptr;
      v54 = v109;
      v109 = nullptr;
      v55 = v108;
      v108 = 0;
      *(_QWORD *)(a1 + 24) = v55;
      *(_QWORD *)(a1 + 32) = v54;
      *(_QWORD *)(a1 + 40) = v53;
      v56 = v112;
      v112 = nullptr;
      v57 = v111[1];
      v111[1] = nullptr;
      v58 = v111[0];
      v111[0] = nullptr;
      *(_QWORD *)(a1 + 48) = v58;
      *(_QWORD *)(a1 + 56) = v57;
      *(_QWORD *)(a1 + 64) = v56;
      std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)StringUuid);
      LOBYTE(v59) = v92;
      nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
        (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)v93,
        v59);
      if ( Stream[0] != nullptr )
        fclose(Stream[0]);
      std::vector<std::pair<std::wstring,unsigned short>>::~vector<std::pair<std::wstring,unsigned short>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>>> *)v111);
      std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v108);
      return a1;
    }
  }
  if ( v18 > 4 )
    goto LABEL_31;
  if ( *(_BYTE *)v17 == 0 )
  {
    v98 = 1;
    goto LABEL_32;
  }
  v19 = v18 - 1;
  if ( v19 != 0 )
  {
    if ( v19 == 1 )
      goto LABEL_28;
LABEL_31:
    v98 = 0;
    goto LABEL_32;
  }
LABEL_29:
  v96 = ***((_QWORD ***)v17 + 1);
  goto LABEL_32;
}

// ==================== 0x18001a728: UfspWriteConfigToJson(_GUID const &,UFS_REMOVE_UNION_RESPONSE const &,ushort const *) ====================
// Hidden C++ exception states: #wind=26
void __fastcall UfspWriteConfigToJson(
        const _GUID *a1,
        const struct UFS_REMOVE_UNION_RESPONSE *a2,
        const unsigned __int16 *a3)
{
  RPC_STATUS v5; // eax
  unsigned int v6; // r8d
  unsigned __int64 v7; // r8
  nlohmann::json_abi_v3_11_2::detail::value_t v8; // edx
  __m128i *v9; // rax
  nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v10; // rax
  char v11; // dl
  __int64 v12; // rcx
  nlohmann::json_abi_v3_11_2::detail::value_t v13; // edx
  nlohmann::json_abi_v3_11_2::detail::value_t v14; // edx
  nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v15; // rax
  char v16; // dl
  __int64 v17; // rcx
  nlohmann::json_abi_v3_11_2::detail::value_t v18; // edx
  bool v19; // bl
  nlohmann::json_abi_v3_11_2::detail::value_t v20; // edx
  nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v21; // rax
  char v22; // dl
  __int64 v23; // rcx
  nlohmann::json_abi_v3_11_2::detail::value_t v24; // edx
  bool v25; // bl
  nlohmann::json_abi_v3_11_2::detail::value_t v26; // edx
  nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v27; // rax
  char v28; // dl
  __int64 v29; // rcx
  nlohmann::json_abi_v3_11_2::detail::value_t v30; // edx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // rbx
  nlohmann::json_abi_v3_11_2::detail::value_t v32; // edx
  _QWORD *v33; // rax
  nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v34; // rax
  char v35; // dl
  __int64 v36; // rcx
  nlohmann::json_abi_v3_11_2::detail::value_t v37; // edx
  unsigned int i; // r14d
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v39; // rax
  nlohmann::json_abi_v3_11_2::detail::value_t v40; // edx
  struct nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v41; // rbx
  nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v42; // rax
  char v43; // dl
  __int64 v44; // rdx
  RPC_CSTR v45; // rbx
  char v46; // r12
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v47; // rax
  nlohmann::json_abi_v3_11_2::detail::value_t v48; // edx
  __int64 v49; // rdi
  nlohmann::json_abi_v3_11_2::detail::value_t v50; // edx
  enum nlohmann::json_abi_v3_11_2::detail::value_t v51; // edx
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v52; // rax
  nlohmann::json_abi_v3_11_2::detail::value_t v53; // edx
  nlohmann::json_abi_v3_11_2::detail::value_t v54; // edx
  struct nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v55; // rbx
  nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *v56; // rax
  char v57; // dl
  __int64 v58; // rdx
  nlohmann::json_abi_v3_11_2::detail::value_t v59; // edx
  unsigned int v60; // r8d
  signed int LastError; // eax
  LPCVOID *v62; // rdx
  unsigned int v63; // r8d
  const char *v64; // r9
  nlohmann::json_abi_v3_11_2::detail::value_t v65; // edx
  nlohmann::json_abi_v3_11_2::detail::value_t v66; // edx
  __int64 v67; // rax
  int lpOverlapped; // [rsp+20h] [rbp-E0h]
  nlohmann::json_abi_v3_11_2::detail::value_t v69; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v70; // [rsp+38h] [rbp-C8h] BYREF
  RPC_CSTR StringUuid; // [rsp+40h] [rbp-C0h] BYREF
  nlohmann::json_abi_v3_11_2::detail::value_t v72[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v73; // [rsp+50h] [rbp-B0h] BYREF
  DWORD NumberOfBytesWritten; // [rsp+58h] [rbp-A8h] BYREF
  nlohmann::json_abi_v3_11_2::detail::value_t v75; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v76; // [rsp+68h] [rbp-98h] BYREF
  nlohmann::json_abi_v3_11_2::detail::value_t v77; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v78[8]; // [rsp+78h] [rbp-88h] BYREF
  nlohmann::json_abi_v3_11_2::detail::value_t v79[4]; // [rsp+80h] [rbp-80h] BYREF
  HANDLE hFile; // [rsp+90h] [rbp-70h] BYREF
  nlohmann::json_abi_v3_11_2::detail::value_t v81; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v82[8]; // [rsp+A0h] [rbp-60h] BYREF
  nlohmann::json_abi_v3_11_2::detail::value_t v83; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v84[8]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE pExceptionObject[56]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i v86; // [rsp+F0h] [rbp-10h] BYREF
  __m128i v87; // [rsp+100h] [rbp+0h]
  LPCVOID lpBuffer[2]; // [rsp+110h] [rbp+10h] BYREF
  DWORD nNumberOfBytesToWrite; // [rsp+120h] [rbp+20h]
  unsigned __int64 v90; // [rsp+128h] [rbp+28h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  LOBYTE(v75) = 0;
  v76 = 0;
  *(_QWORD *)v72 = &v69;
  StringUuid = nullptr;
  v5 = UuidToStringA(a1, &StringUuid);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x66, v6, (const char *)(unsigned int)v5, lpOverlapped);
  v86 = 0;
  v87 = 0;
  v7 = -1;
  do
    ++v7;
  while ( StringUuid[v7] != 0 );
  std::string::_Construct<1,char const *>(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86,
    (const char *const)StringUuid,
    v7);
  RpcStringFreeA(&StringUuid);
  LOBYTE(v69) = 0;
  v70 = 0;
  LOBYTE(v8) = 0;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
    v8);
  LOBYTE(v69) = 3;
  v9 = (__m128i *)operator new(0x20u);
  *v9 = v86;
  v9[1] = v87;
  v87 = (__m128i)_xmm;
  v86.m128i_i8[0] = 0;
  v70 = (__int64)v9;
  v10 = nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
          (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v75,
          "unionId");
  v11 = *(_BYTE *)v10;
  *(_BYTE *)v10 = v69;
  LOBYTE(v69) = v11;
  v12 = *((_QWORD *)v10 + 1);
  v13 = (int)v70;
  *((_QWORD *)v10 + 1) = v70;
  v70 = v12;
  LOBYTE(v13) = v69;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
    v13);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86);
  *(_QWORD *)v72 = &v69;
  LOBYTE(v69) = 0;
  v70 = 0;
  LOBYTE(v14) = 0;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
    v14);
  LOBYTE(v69) = 5;
  v70 = 2;
  v15 = nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
          (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v75,
          "pathNamespace");
  v16 = *(_BYTE *)v15;
  *(_BYTE *)v15 = v69;
  LOBYTE(v69) = v16;
  v17 = *((_QWORD *)v15 + 1);
  v18 = (int)v70;
  *((_QWORD *)v15 + 1) = v70;
  v70 = v17;
  LOBYTE(v18) = v69;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
    v18);
  *(_QWORD *)v72 = &v69;
  v19 = (*((_DWORD *)a2 + 2) & 2) != 0;
  LOBYTE(v69) = 0;
  v70 = 0;
  LOBYTE(v20) = 0;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
    v20);
  LOBYTE(v69) = 4;
  LOBYTE(StringUuid) = v19;
  v70 = (__int64)StringUuid;
  v21 = nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
          (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v75,
          "nestingAllowed");
  v22 = *(_BYTE *)v21;
  *(_BYTE *)v21 = v69;
  LOBYTE(v69) = v22;
  v23 = *((_QWORD *)v21 + 1);
  v24 = (int)v70;
  *((_QWORD *)v21 + 1) = v70;
  v70 = v23;
  LOBYTE(v24) = v69;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
    v24);
  *(_QWORD *)v72 = &v69;
  v25 = (*((_DWORD *)a2 + 2) & 4) != 0;
  LOBYTE(v69) = 0;
  v70 = 0;
  LOBYTE(v26) = 0;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
    v26);
  LOBYTE(v69) = 4;
  LOBYTE(StringUuid) = v25;
  v70 = (__int64)StringUuid;
  v27 = nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
          (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v75,
          "selfContained");
  v28 = *(_BYTE *)v27;
  *(_BYTE *)v27 = v69;
  LOBYTE(v69) = v28;
  v29 = *((_QWORD *)v27 + 1);
  v30 = (int)v70;
  *((_QWORD *)v27 + 1) = v70;
  v70 = v29;
  LOBYTE(v30) = v69;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
    v30);
  *(_QWORD *)v72 = &v69;
  v31 = ToString(
          (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86,
          (__int64)a2,
          0);
  LOBYTE(v69) = 0;
  v70 = 0;
  LOBYTE(v32) = 0;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
    v32);
  LOBYTE(v69) = 3;
  v33 = operator new(0x20u);
  *(_OWORD *)v33 = 0;
  v33[2] = 0;
  v33[3] = 0;
  *(_OWORD *)v33 = *(_OWORD *)v31;
  *((_OWORD *)v33 + 1) = *((_OWORD *)v31 + 1);
  *((_QWORD *)v31 + 2) = 0;
  *((_QWORD *)v31 + 3) = 15;
  *(_BYTE *)v31 = 0;
  v70 = (__int64)v33;
  v34 = nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
          (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v75,
          "scratchRootPath");
  v35 = *(_BYTE *)v34;
  *(_BYTE *)v34 = v69;
  LOBYTE(v69) = v35;
  v36 = *((_QWORD *)v34 + 1);
  v37 = (int)v70;
  *((_QWORD *)v34 + 1) = v70;
  v70 = v36;
  LOBYTE(v37) = v69;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
    v37);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86);
  *(__m128i *)v79 = 0;
  nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::array(
    &v81,
    v79);
  for ( i = 1; i < *((_DWORD *)a2 + 3); ++i )
  {
    v39 = ToString(
            (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86,
            (__int64)a2,
            i);
    nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
      (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v77,
      v39);
    nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::push_back(
      (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v81,
      (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v77);
    LOBYTE(v40) = v77;
    nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
      (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)v78,
      v40);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86);
  }
  *(_QWORD *)v72 = v79;
  v41 = nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
          (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)v79,
          (const nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v81);
  v42 = nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
          (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v75,
          "layerRootPaths");
  v43 = *(_BYTE *)v42;
  *(_BYTE *)v42 = *(_BYTE *)v41;
  *(_BYTE *)v41 = v43;
  v44 = *((_QWORD *)v42 + 1);
  *((_QWORD *)v42 + 1) = *((_QWORD *)v41 + 1);
  *((_QWORD *)v41 + 1) = v44;
  LOBYTE(v44) = *(_BYTE *)v41;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (struct nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)((char *)v41 + 8),
    (nlohmann::json_abi_v3_11_2::detail::value_t)v44);
  if ( *((_DWORD *)a2 + 4) != 0 )
  {
    *(__m128i *)v79 = 0;
    nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::array(
      &v69,
      v79);
    if ( i < *((_DWORD *)a2 + 4) + *((_DWORD *)a2 + 3) )
    {
      v45 = (RPC_CSTR)v70;
      v46 = v69;
      do
      {
        v86 = 0;
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::array(
          &v77,
          &v86);
        v47 = ToString(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86,
                (__int64)a2,
                i);
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v83,
          v47);
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::push_back(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v77,
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v83);
        LOBYTE(v48) = v83;
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)v84,
          v48);
        std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86);
        LOBYTE(v72[0]) = 0;
        v73 = 0;
        v49 = *((unsigned __int16 *)a2 + 4 * i + 13);
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v73,
          (nlohmann::json_abi_v3_11_2::detail::value_t)0);
        LOBYTE(v72[0]) = 6;
        v73 = v49;
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::push_back(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v77,
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)v72);
        LOBYTE(v50) = v72[0];
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v73,
          v50);
        if ( *((_WORD *)a2 + 4 * i + 13) == 4 )
        {
          v52 = ToString(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86,
                  (__int64)a2,
                  ++i);
          nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)v79,
            v52);
          nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::push_back(
            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v77,
            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)v79);
          LOBYTE(v53) = v79[0];
          nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v79[2],
            v53);
          std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86);
        }
        if ( v46 != 0 )
        {
          if ( v46 != 2 )
          {
            StringUuid = (RPC_CSTR)nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::type_name((nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v69);
            v67 = nlohmann::json_abi_v3_11_2::detail::concat<std::string,char const (&)[29],char const *>(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v86,
                    "cannot use push_back() with ");
            nlohmann::json_abi_v3_11_2::detail::type_error::create<std::nullptr_t,0>(pExceptionObject, 308, v67);
            throw (nlohmann::json_abi_v3_11_2::detail::type_error *)pExceptionObject;
          }
        }
        else
        {
          v46 = 2;
          LOBYTE(v69) = 2;
          LOBYTE(v51) = 2;
          nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::json_value(
            (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&StringUuid,
            v51);
          v45 = StringUuid;
          v70 = (__int64)StringUuid;
        }
        if ( *((_QWORD *)v45 + 1) == *((_QWORD *)v45 + 2) )
        {
          std::vector<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>>::_Emplace_reallocate<nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>> const &>(
            (std::vector<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>, class std::allocator<class nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>>> *)v45,
            *((nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *const *)v45
            + 1),
            (const nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v77);
        }
        else
        {
          nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
            *((nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> **)v45
            + 1),
            (const nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v77);
          *((_QWORD *)v45 + 1) += 16LL;
        }
        LOBYTE(v54) = v77;
        nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
          (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)v78,
          v54);
        ++i;
      }
      while ( i < *((_DWORD *)a2 + 4) + *((_DWORD *)a2 + 3) );
    }
    *(_QWORD *)v72 = &v86;
    v55 = nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>(
            (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v86,
            (const nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v69);
    v56 = nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::operator[]<char>(
            (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v75,
            "tombstonePaths");
    v57 = *(_BYTE *)v56;
    *(_BYTE *)v56 = *(_BYTE *)v55;
    *(_BYTE *)v55 = v57;
    v58 = *((_QWORD *)v56 + 1);
    *((_QWORD *)v56 + 1) = *((_QWORD *)v55 + 1);
    *((_QWORD *)v55 + 1) = v58;
    LOBYTE(v58) = *(_BYTE *)v55;
    nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
      (struct nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)((char *)v55 + 8),
      (nlohmann::json_abi_v3_11_2::detail::value_t)v58);
    LOBYTE(v59) = v69;
    nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
      (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v70,
      v59);
  }
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::dump((struct nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>> *)&v75);
  hFile = (HANDLE)-1LL;
  v86.m128i_i64[0] = (__int64)&hFile;
  v87.m128i_i8[0] = 1;
  v86.m128i_i64[1] = CreateFile2(a3, 3221225472LL, 4, 2);
  if ( v86.m128i_i64[1] == -1 )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
    LastError = 0;
  }
  if ( LastError < 0 )
    wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x1F5, v60, (const char *)(unsigned int)LastError, 0);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *)&v86);
  NumberOfBytesWritten = 0;
  v62 = lpBuffer;
  if ( v90 > 0xF )
    v62 = (LPCVOID *)lpBuffer[0];
  if ( !WriteFile(hFile, v62, nNumberOfBytesToWrite, &NumberOfBytesWritten, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, (void *)0x1FC, v63, v64);
  if ( (char *)hFile - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hFile);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)lpBuffer);
  LOBYTE(v65) = v81;
  nlohmann::json_abi_v3_11_2::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<class std::map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)v82,
    v65);
  LOBYTE(v66) = v75;
  nlohmann::json_abi_v3_11_2::basic_json<nlohmann::json_abi_v3_11_2::ordered_map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator,nlohmann::json_abi_v3_11_2::adl_serializer,std::vector<unsigned char>>::json_value::destroy(
    (nlohmann::json_abi_v3_11_2::basic_json<struct nlohmann::json_abi_v3_11_2::ordered_map, class std::vector, class std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>>, bool, __int64, unsigned __int64, double, class std::allocator, struct nlohmann::json_abi_v3_11_2::adl_serializer, class std::vector<unsigned char, class std::allocator<unsigned char>>>::json_value *)&v76,
    v66);
}

// ==================== 0x180020768: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x180022910: CreateFileSystemUnion ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall CreateFileSystemUnion(
        _GUID *a1,
        const unsigned __int16 **a2,
        unsigned int a3,
        UFS_CONFIG_OPTIONS a4,
        void *a5,
        __int64 a6)
{
  unsigned int v10; // r8d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rsi
  unsigned int v12; // edi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rbx
  const unsigned __int16 **v14; // r8
  const unsigned __int16 *v15; // rdx
  unsigned __int64 v16; // r8
  int v17; // edx
  unsigned int v18; // r8d
  const char *v19; // r9
  __int64 result; // rax
  int v21; // [rsp+20h] [rbp-1E8h]
  int v22; // [rsp+20h] [rbp-1E8h]
  __m128i v23; // [rsp+38h] [rbp-1D0h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v24; // [rsp+48h] [rbp-1C0h]
  __m128i v25; // [rsp+50h] [rbp-1B8h] BYREF
  __int64 v26; // [rsp+60h] [rbp-1A8h]
  _QWORD v27[42]; // [rsp+70h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  if ( a1 == nullptr )
    wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x2C0, a3, (const char *)0x80070057LL, v21);
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v27,
    "CreateFileSystemUnion",
    a3);
  try
  {
    v27[0] = &UnionFSApiTelemetryProvider::CreateFileSystemUnion::`vftable';
    UnionFSApiTelemetryProvider::CreateFileSystemUnion::StartActivity(
      (UnionFSApiTelemetryProvider::CreateFileSystemUnion *)v27,
      a1,
      a2,
      a3,
      a4,
      a5);
    if ( a6 != 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x2C9, v10, (const char *)0x80004001LL, v22);
    if ( a3 < 2 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x2CC, v10, (const char *)0x80070057LL, v22);
    v23 = 0;
    v11 = nullptr;
    v24 = nullptr;
    v12 = 0;
    v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    while ( v12 < a3 )
    {
      v14 = &a2[v12];
      if ( v13 == v11 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<unsigned short const * &>(
          (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v23,
          v13,
          v14);
        v11 = v24;
        v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23.m128i_i64[1];
      }
      else
      {
        v15 = *v14;
        *(_OWORD *)v13 = 0;
        *((_QWORD *)v13 + 2) = 0;
        *((_QWORD *)v13 + 3) = 0;
        v16 = -1;
        do
          ++v16;
        while ( v15[v16] != 0 );
        std::wstring::_Construct<1,unsigned short const *>(v13, v15, v16);
        v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v13 + 32);
        v23.m128i_i64[1] = (__int64)v13;
      }
      ++v12;
    }
    v25 = 0;
    v26 = 0;
    UfspSetupUnion(
      a1,
      (const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v23,
      (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>>> *)&v25,
      a4,
      a5,
      (enum UFS_PATH_NAMESPACE)1);
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v27,
      v17);
    std::vector<std::pair<std::wstring,unsigned short>>::~vector<std::pair<std::wstring,unsigned short>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>>> *)&v25);
    std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v23);
    v27[0] = &UnionFSApiTelemetryProvider::CreateFileSystemUnion::`vftable';
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v27);
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v27);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x2DB, v18, v19);
  }
  return result;
}

// ==================== 0x180022b20: EnumerateFileSystemUnions ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall EnumerateFileSystemUnions(unsigned int a1, char *a2, unsigned int *a3)
{
  size_t v4; // rsi
  gsl::details *v6; // rcx
  _DWORD *v7; // rbx
  DWORD v8; // r14d
  unsigned int v9; // eax
  unsigned int *v10; // rdi
  int v11; // r13d
  unsigned int *v12; // r15
  unsigned __int64 v13; // rdx
  unsigned int *v14; // rcx
  HRESULT v15; // eax
  unsigned int v16; // r8d
  wil::details::in1diag3 *v17; // rcx
  HRESULT v18; // eax
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int *v21; // r15
  const char *v22; // r9
  struct UFS_UNION_ENUM_INFO *v23; // rdx
  unsigned int v24; // r8d
  char *v25; // r13
  __int64 i; // rax
  const unsigned __int16 *v27; // rdx
  unsigned __int64 v28; // r8
  size_t v29; // r8
  unsigned int v30; // r14d
  __int64 v31; // rax
  void **v32; // rdx
  unsigned int v33; // eax
  unsigned int *v34; // r8
  unsigned __int64 v35; // rdx
  unsigned int v36; // r8d
  const char *v37; // r9
  __int64 result; // rax
  unsigned int v39; // eax
  int lpSecurityAttributes; // [rsp+20h] [rbp-238h]
  int lpSecurityAttributesa; // [rsp+20h] [rbp-238h]
  int lpSecurityAttributesb; // [rsp+20h] [rbp-238h]
  HANDLE *hPort; // [rsp+28h] [rbp-230h]
  char *v44; // [rsp+30h] [rbp-228h]
  char *v45; // [rsp+30h] [rbp-228h]
  unsigned int v46; // [rsp+34h] [rbp-224h]
  DWORD BytesReturned; // [rsp+38h] [rbp-220h] BYREF
  unsigned int v48; // [rsp+3Ch] [rbp-21Ch]
  unsigned int v49; // [rsp+40h] [rbp-218h]
  HANDLE hObject; // [rsp+48h] [rbp-210h] BYREF
  unsigned int *v51; // [rsp+50h] [rbp-208h]
  __int64 v52; // [rsp+58h] [rbp-200h]
  unsigned int *v53; // [rsp+60h] [rbp-1F8h]
  unsigned int *v54; // [rsp+68h] [rbp-1F0h]
  _DWORD *v55; // [rsp+70h] [rbp-1E8h]
  HANDLE v56[3]; // [rsp+78h] [rbp-1E0h] BYREF
  __int64 v57; // [rsp+90h] [rbp-1C8h]
  void *Src[2]; // [rsp+98h] [rbp-1C0h] BYREF
  __int64 v59; // [rsp+A8h] [rbp-1B0h]
  unsigned __int64 v60; // [rsp+B0h] [rbp-1A8h]
  _QWORD v61[42]; // [rsp+C0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v54 = a3;
  v4 = a1;
  if ( a3 == nullptr )
    wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x3CA, 0, (const char *)0x80070057LL, lpSecurityAttributes);
  if ( a1 != 0 && a2 == nullptr )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x3CE,
      (unsigned int)a3,
      (const char *)0x80070057LL,
      lpSecurityAttributes);
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v61,
    "EnumerateFileSystemUnions",
    (bool)a3);
  try
  {
    v61[0] = &UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::`vftable';
    UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::StartActivity(
      (UnionFSApiTelemetryProvider::EnumerateFileSystemUnions *)v61,
      v4);
    v7 = operator new[](0xCu);
    *(_QWORD *)v7 = 0;
    v7[2] = 0;
    v55 = v7;
    if ( v7 == nullptr )
    {
      gsl::details::terminate(v6);
LABEL_44:
      wil::details::in1diag3::_Throw_Hr(v17, (void *)0x3F9, v16, (const char *)(unsigned int)v15, lpSecurityAttributes);
    }
    *v7 = 5;
    v7[1] = 12;
    v8 = 48;
    v9 = 48;
    HIDWORD(v44) = 48;
    v10 = nullptr;
    v51 = nullptr;
    v11 = 0;
    LOBYTE(v44) = 0;
    do
    {
      LOBYTE(lpSecurityAttributes) = v8 < v9;
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0x3EC,
        (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
        (const char *)0x8000FFFFLL,
        lpSecurityAttributes,
        (bool)"Invalid message response size",
        v44);
      v12 = (unsigned int *)operator new[](v8);
      memset_0(v12, 0, v8);
      v14 = v10;
      v10 = v12;
      v51 = v12;
      if ( v14 != nullptr )
        operator delete(v14, v13);
      if ( v12 == nullptr || v8 < 0xC )
      {
        gsl::details::terminate((gsl::details *)v14);
        JUMPOUT(0x180023092LL);
      }
      hObject = (HANDLE)-1LL;
      v56[0] = &hObject;
      v56[1] = nullptr;
      LOBYTE(v56[2]) = 1;
      v15 = FilterConnectCommunicationPort(L"\\UnionfsPort", 0, nullptr, 0, nullptr, &v56[1]);
      v17 = retaddr;
      if ( v15 < 0 )
        goto LABEL_44;
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *)v56);
      BytesReturned = 0;
      v18 = FilterSendMessage(hObject, v7, 0xCu, v12, v8, &BytesReturned);
      if ( v18 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x402,
          v19,
          (const char *)(unsigned int)v18,
          lpSecurityAttributesa);
      LOBYTE(lpSecurityAttributesa) = *v12 != 6;
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0x406,
        (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
        (const char *)0x8000FFFFLL,
        lpSecurityAttributesa,
        (bool)"Unexpected message response",
        v45);
      v21 = v12 + 2;
      v22 = (const char *)*v21;
      if ( (int)v22 >= 0 )
      {
        LOBYTE(v44) = 1;
      }
      else
      {
        if ( (_DWORD)v22 != -2147483643 )
          wil::details::in1diag3::_Throw_NtStatus(retaddr, (void *)0x416, v20, v22, lpSecurityAttributes);
        v8 = v21[1] + 8;
        ++v11;
      }
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      if ( (_BYTE)v44 != 0 )
        break;
      v9 = HIDWORD(v44);
    }
    while ( v11 < 3 );
    LOBYTE(lpSecurityAttributes) = v11 >= 3;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x41F,
      (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
      (const char *)0x8000FFFFLL,
      lpSecurityAttributes,
      (bool)"Could not communicate with filter",
      v44);
    if ( v21[2] == 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x422, v24, (const char *)0x80070490LL, lpSecurityAttributesb);
    v25 = a2;
    v48 = v4;
    v46 = 0;
    if ( (_DWORD)v4 != 0 )
      memset_0(a2, 0, v4);
    for ( i = 0; ; i = v49 + 1 )
    {
      v49 = i;
      v53 = (unsigned int *)v25;
      if ( (unsigned int)i >= v21[2] )
        break;
      v52 = 28 * i;
      qmemcpy(v56, &v21[7 * i + 3], sizeof(v56));
      LODWORD(v57) = v21[7 * i + 9];
      v27 = (const unsigned __int16 *)((char *)v21 + ((unsigned __int64)v56[2] >> 32));
      v28 = (unsigned __int64)v27[2] >> 1;
      memset(v56, 0, sizeof(v56));
      v57 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56,
        v27 + 3,
        v28);
      UfspConvertNtNameToWin32(Src, v56);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v56);
      v29 = 2 * v59;
      v30 = 2 * v59 + 30;
      v46 += v30;
      if ( v48 >= v30 )
      {
        v31 = v52;
        *(__m128i *)(v25 + 4) = *(__m128i *)&v21[(unsigned __int64)v52 / 4 + 3];
        *((_DWORD *)v25 + 5) = *(unsigned int *)((char *)v21 + v31 + 28);
        *((_WORD *)v25 + 12) = v29;
        v32 = Src;
        if ( v60 > 7 )
          v32 = (void **)Src[0];
        memcpy_0(v25 + 26, v32, v29);
        if ( v49 >= v21[2] - 1 )
        {
          v33 = 0;
        }
        else
        {
          v25 += v30;
          v33 = v30;
        }
        *v53 = v33;
        v48 -= v30;
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
    }
    v34 = v54;
    *v54 = v46;
    if ( (unsigned int)v4 < v46 )
    {
      if ( a2 != nullptr )
        memset_0(a2, 0, v4);
      v39 = wil::verify_hresult<long>((wil *)0x8007007ALL, (int)v23);
      wil::details::in1diag3::Throw_HrMsg(
        retaddr,
        (void *)0x476,
        (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
        (const char *)v39,
        (int)"Output buffer too small",
        (const char *)hPort);
    }
    UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::Stop(
      (UnionFSApiTelemetryProvider::EnumerateFileSystemUnions *)v61,
      v23,
      v34);
    if ( v10 != nullptr )
      operator delete(v10, v35);
    operator delete(v7, v35);
    v61[0] = &UnionFSApiTelemetryProvider::EnumerateFileSystemUnions::`vftable';
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v61);
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v61);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x47C, v36, v37);
  }
  return result;
}

// ==================== 0x1800230a0: GetFileSystemUnionInformation ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall __noreturn GetFileSystemUnionInformation(__int64 a1, int a2)
{
  unsigned int v2; // eax
  unsigned int v3; // r8d
  _GUID *v4; // r9
  int v5; // edx
  const char *v6; // r9
  void *v7; // rdx
  unsigned int v8; // r8d
  unsigned int v9[4]; // [rsp+20h] [rbp-178h] BYREF
  _BYTE v10[336]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v9[0] = a2;
  v2 = wil::verify_hresult<long>((wil *)0x80070057LL, a2);
  if ( v4 == nullptr )
    wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x487, v3, (const char *)v2, v9[0]);
  UnionFSApiTelemetryProvider::GetFileSystemUnionInformation::Start<_GUID const &,unsigned int &>(
    (UnionFSApiTelemetryProvider::GetFileSystemUnionInformation *)v10,
    v4,
    v9);
  v6 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x80004001LL, v5);
  wil::details::in1diag3::Throw_Hr(retaddr, v7, v8, v6, v9[0]);
}

// ==================== 0x180023140: MigrateFileSystemUnion ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall MigrateFileSystemUnion(
        const unsigned __int16 **a1,
        unsigned int a2,
        unsigned __int16 *a3,
        _GUID *a4,
        void *a5,
        __int64 a6)
{
  unsigned int v10; // r8d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rsi
  unsigned int v12; // edi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rbx
  const unsigned __int16 **v14; // r8
  const unsigned __int16 *v15; // rdx
  unsigned __int64 v16; // r8
  UFS_CONFIG_OPTIONS v17; // r9d
  const _GUID *v18; // rcx
  int v19; // edx
  unsigned int v20; // r8d
  const char *v21; // r9
  __int64 result; // rax
  int v23; // [rsp+20h] [rbp-218h]
  __m128i v24; // [rsp+38h] [rbp-200h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v25; // [rsp+48h] [rbp-1F0h]
  _BYTE v26[20]; // [rsp+50h] [rbp-1E8h] BYREF
  int v27; // [rsp+64h] [rbp-1D4h]
  char v28[24]; // [rsp+68h] [rbp-1D0h] BYREF
  _BYTE v29[32]; // [rsp+80h] [rbp-1B8h] BYREF
  _QWORD v30[42]; // [rsp+A0h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+0h]

  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30,
    "MigrateFileSystemUnion",
    (bool)a3);
  v30[0] = &UnionFSApiTelemetryProvider::MigrateFileSystemUnion::`vftable';
  try
  {
    UnionFSApiTelemetryProvider::MigrateFileSystemUnion::StartActivity(
      (UnionFSApiTelemetryProvider::MigrateFileSystemUnion *)v30,
      a1,
      a2,
      a3,
      a4,
      a5);
    if ( a6 != 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x38E, v10, (const char *)0x80004001LL, v23);
    if ( a2 < 2 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x391, v10, (const char *)0x80070057LL, v23);
    v24 = 0;
    v11 = nullptr;
    v25 = nullptr;
    v12 = 0;
    v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    while ( v12 < a2 )
    {
      v14 = &a1[v12];
      if ( v13 == v11 )
      {
        std::vector<std::wstring>::_Emplace_reallocate<unsigned short const * &>(
          (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v24,
          v13,
          v14);
        v11 = v25;
        v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24.m128i_i64[1];
      }
      else
      {
        v15 = *v14;
        *(_OWORD *)v13 = 0;
        *((_QWORD *)v13 + 2) = 0;
        *((_QWORD *)v13 + 3) = 0;
        v16 = -1;
        do
          ++v16;
        while ( v15[v16] != 0 );
        std::wstring::_Construct<1,unsigned short const *>(v13, v15, v16);
        v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v13 + 32);
        v24.m128i_i64[1] = (__int64)v13;
      }
      ++v12;
    }
    UfspReadConfigFromJson((__int64)v26, a3);
    v17 = v27 & 2 | 5;
    if ( (v27 & 4) == 0 )
      v17 = v27 & 2 | 1;
    v18 = (const _GUID *)v26;
    if ( a4 != nullptr )
      v18 = a4;
    UfspSetupUnion(
      v18,
      (const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v24,
      (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>>> *)v29,
      v17,
      a5,
      (enum UFS_PATH_NAMESPACE)1);
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30,
      v19);
    std::vector<std::pair<std::wstring,unsigned short>>::~vector<std::pair<std::wstring,unsigned short>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>>> *)v29);
    std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v28);
    std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v24);
    v30[0] = &UnionFSApiTelemetryProvider::MigrateFileSystemUnion::`vftable';
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v30);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x3BC, v20, v21);
  }
  return result;
}

// ==================== 0x180023380: RemoveFileSystemUnion ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall RemoveFileSystemUnion(_GUID *a1, UFS_CONFIG_OPTIONS a2, unsigned __int16 *a3)
{
  unsigned int v6; // r8d
  char *v7; // rax
  gsl::details *v8; // rcx
  void *v9; // rbx
  DWORD v10; // r14d
  _DWORD *v11; // rdi
  _DWORD *v12; // rsi
  unsigned __int64 v13; // rdx
  void *v14; // rcx
  HRESULT v15; // eax
  unsigned int v16; // r8d
  wil::details::in1diag3 *v17; // rcx
  HRESULT v18; // eax
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  const char *v21; // r9
  int v22; // edx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  unsigned int v25; // r8d
  const char *v26; // r9
  __int64 result; // rax
  int lpSecurityAttributes; // [rsp+20h] [rbp-1E8h]
  int lpSecurityAttributesa; // [rsp+20h] [rbp-1E8h]
  int lpSecurityAttributesb; // [rsp+20h] [rbp-1E8h]
  char *v31; // [rsp+30h] [rbp-1D8h]
  DWORD BytesReturned; // [rsp+38h] [rbp-1D0h] BYREF
  HANDLE hObject; // [rsp+40h] [rbp-1C8h] BYREF
  _DWORD *v34; // [rsp+48h] [rbp-1C0h]
  HANDLE *p_hObject; // [rsp+50h] [rbp-1B8h] BYREF
  HANDLE hPort; // [rsp+58h] [rbp-1B0h] BYREF
  char v37; // [rsp+60h] [rbp-1A8h]
  char *v38; // [rsp+68h] [rbp-1A0h]
  _QWORD v39[42]; // [rsp+70h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  if ( a1 == nullptr )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x2E7,
      (unsigned int)a3,
      (const char *)0x80070057LL,
      lpSecurityAttributes);
  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v39,
    "RemoveFileSystemUnion",
    (bool)a3);
  try
  {
    v39[0] = &UnionFSApiTelemetryProvider::RemoveFileSystemUnion::`vftable';
    UnionFSApiTelemetryProvider::RemoveFileSystemUnion::StartActivity(
      (UnionFSApiTelemetryProvider::RemoveFileSystemUnion *)v39,
      a1,
      a2,
      a3);
    if ( (a2 & 0xFFFFFFFE) != 0 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x2EE, v6, (const char *)0x80070057LL, lpSecurityAttributes);
    v7 = (char *)operator new[](0x20u);
    v9 = v7;
    *(_OWORD *)v7 = 0;
    *((_OWORD *)v7 + 1) = 0;
    v38 = v7;
    if ( v7 == nullptr )
    {
      gsl::details::terminate(v8);
LABEL_28:
      wil::details::in1diag3::_Throw_Hr(v17, (void *)0x31F, v16, (const char *)(unsigned int)v15, lpSecurityAttributes);
    }
    *(_DWORD *)v7 = 3;
    *((_DWORD *)v7 + 1) = 32;
    *(__m128i *)(v7 + 8) = *(__m128i *)a1;
    *((_DWORD *)v7 + 7) = a2;
    v7[24] = a3 != nullptr;
    v10 = 36;
    v11 = nullptr;
    v34 = nullptr;
    HIDWORD(v31) = 0;
    LOBYTE(v31) = 0;
    do
    {
      v12 = operator new[](v10);
      memset_0(v12, 0, v10);
      v14 = v11;
      v11 = v12;
      v34 = v12;
      if ( v14 != nullptr )
        operator delete(v14, v13);
      if ( v12 == nullptr || v10 < 0xC )
      {
        gsl::details::terminate((gsl::details *)v14);
        JUMPOUT(0x1800236E8LL);
      }
      hObject = (HANDLE)-1LL;
      p_hObject = &hObject;
      hPort = nullptr;
      v37 = 1;
      v15 = FilterConnectCommunicationPort(L"\\UnionfsPort", 0, nullptr, 0, nullptr, &hPort);
      v17 = retaddr;
      if ( v15 < 0 )
        goto LABEL_28;
      wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((wil::details::out_param_t<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *)&p_hObject);
      BytesReturned = 0;
      v18 = FilterSendMessage(hObject, v9, 0x20u, v12, v10, &BytesReturned);
      if ( v18 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x328,
          v19,
          (const char *)(unsigned int)v18,
          lpSecurityAttributesa);
      LOBYTE(lpSecurityAttributesa) = *v12 != 4;
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0x32C,
        (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
        (const char *)0x8000FFFFLL,
        lpSecurityAttributesa,
        (bool)"Unexpected message response",
        v31);
      v21 = (const char *)(unsigned int)v12[2];
      if ( (int)v21 >= 0 )
      {
        LOBYTE(v31) = 1;
      }
      else
      {
        if ( (_DWORD)v21 != -2147483643 )
          wil::details::in1diag3::_Throw_NtStatus(retaddr, (void *)0x33C, v20, v21, lpSecurityAttributesb);
        v10 = v12[3] + 8;
        ++HIDWORD(v31);
      }
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
    }
    while ( (_BYTE)v31 == 0 && SHIDWORD(v31) < 3 );
    LOBYTE(lpSecurityAttributesb) = SHIDWORD(v31) >= 3;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x345,
      (unsigned int)"onecore\\base\\fs\\unionfs\\lib\\unionfslib.cpp",
      (const char *)0x8000FFFFLL,
      lpSecurityAttributesb,
      (bool)"Could not communicate with filter",
      v31);
    if ( a3 != nullptr )
      UfspWriteConfigToJson(a1, (const struct UFS_REMOVE_UNION_RESPONSE *)(v12 + 2), a3);
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v39,
      v22);
    operator delete(v12, v23);
    if ( v9 != nullptr )
      operator delete(v9, v24);
    v39[0] = &UnionFSApiTelemetryProvider::RemoveFileSystemUnion::`vftable';
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v39);
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v39);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x34F, v25, v26);
  }
  return result;
}

// ==================== 0x1800236f0: RestoreFileSystemUnion ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall RestoreFileSystemUnion(unsigned __int16 *a1, void *a2, _BOOL8 a3)
{
  unsigned int v6; // r8d
  UFS_CONFIG_OPTIONS v7; // r9d
  int v8; // edx
  unsigned int v9; // r8d
  const char *v10; // r9
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-1E8h]
  _GUID v13; // [rsp+40h] [rbp-1C8h] BYREF
  enum UFS_PATH_NAMESPACE v14; // [rsp+50h] [rbp-1B8h]
  int v15; // [rsp+54h] [rbp-1B4h]
  _BYTE v16[24]; // [rsp+58h] [rbp-1B0h] BYREF
  _BYTE v17[32]; // [rsp+70h] [rbp-198h] BYREF
  _QWORD v18[42]; // [rsp+90h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18,
    "RestoreFileSystemUnion",
    a3);
  v18[0] = &UnionFSApiTelemetryProvider::RestoreFileSystemUnion::`vftable';
  try
  {
    UnionFSApiTelemetryProvider::RestoreFileSystemUnion::StartActivity(
      (UnionFSApiTelemetryProvider::RestoreFileSystemUnion *)v18,
      a1,
      a2);
    if ( a3 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x35A, v6, (const char *)0x80004001LL, v12);
    UfspReadConfigFromJson((__int64)&v13, a1);
    v7 = v15 & 2 | 5;
    if ( (v15 & 4) == 0 )
      v7 = v15 & 2 | 1;
    UfspSetupUnion(
      &v13,
      (const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v16,
      (const std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>>> *)v17,
      v7,
      a2,
      v14);
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18,
      v8);
    std::vector<std::pair<std::wstring,unsigned short>>::~vector<std::pair<std::wstring,unsigned short>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned short>>> *)v17);
    std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v16);
    v18[0] = &UnionFSApiTelemetryProvider::RestoreFileSystemUnion::`vftable';
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
    wil::ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<UnionFSApiTelemetryProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<UnionFSApiTelemetryProvider, 1, 70368744177664, 5, 16777216, _TlgReflectorTag_Param0IsProviderType> *)v18);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x379, v9, v10);
  }
  return result;
}

// ==================== 0x180023838: memcpy_s ====================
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

// ==================== 0x1800238d4: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x18002397c: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x180023a38: GetContainerIdentifier(void *,_GUID *,_GUID *,ulong *) ====================
__int64 __fastcall GetContainerIdentifier(void *a1, _GUID *a2, _GUID *a3, unsigned int *a4)
{
  NTSTATUS v7; // eax
  int v8; // edx
  _GUID JobInformation; // [rsp+30h] [rbp-48h] BYREF
  _GUID v11; // [rsp+40h] [rbp-38h]
  unsigned int v12; // [rsp+50h] [rbp-28h]

  v12 = 0;
  JobInformation = 0;
  v11 = 0;
  v7 = NtQueryInformationJobObject(
         a1,
         MaxJobObjectInfoClass|JobObjectBasicLimitInformation|0x10,
         &JobInformation,
         0x24u,
         nullptr);
  if ( v7 < 0 )
    return wil::details::NtStatusToHr((wil::details *)(unsigned int)v7, v8);
  if ( a2 != nullptr )
    *a2 = JobInformation;
  if ( a3 != nullptr )
    *a3 = v11;
  if ( a4 != nullptr )
    *a4 = v12;
  return 0;
}

// ==================== 0x180023adc: UfspInitializeLibrary(void) ====================
char __fastcall UfspInitializeLibrary()
{
  const struct wil::FailureInfo *v1; // rdx
  _BYTE v2[168]; // [rsp+20h] [rbp-A8h] BYREF

  if ( byte_180037F34 == 0 )
  {
    wil::details::g_pfnGetModuleName = (__int64)wil::details::GetCurrentModuleName;
    wil::details::g_pfnDebugBreak = (__int64)wil::details::DebugBreak;
    wil::details::g_pfnRaiseFailFastException = (void (*)(_EXCEPTION_RECORD *, _CONTEXT *, unsigned int))wil::details::WilDynamicLoadRaiseFailFastException;
    wil::details::g_pfnFormatNtStatusMsg = (void (*)(int, unsigned __int16 *, unsigned int))wil::details::FormatNtStatusMsg;
    wil::details::g_pfnNotifyFailure = (__int64)wil::details::MicrosoftInternalNotifyFailure;
    wil::details::g_pfnReportFatalUsageError = (__int64)wil::details::WilInternalTelAssertUM;
    wil::details::g_pfnRtlNtStatusToDosErrorNoTeb = (__int64)wil::details::RtlNtStatusToDosErrorNoTeb;
    wil::details::g_pfnDllShutdownInProgress = (__int64 (*)(void))wil::details::RtlDllShutdownInProgress;
    if ( wil::details::g_pfnLoggingCallback != 0
      && (void (__fastcall *)(const struct wil::FailureInfo *))wil::details::g_pfnLoggingCallback != TraceFailureFromProvider<UnionFSApiTelemetryProvider> )
    {
      memset_0(v2, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v2, v1);
    }
    wil::details::g_pfnLoggingCallback = (__int64)TraceFailureFromProvider<UnionFSApiTelemetryProvider>;
    byte_180037F34 = 1;
  }
  return 1;
}

// ==================== 0x180023da4: WcAttachFilterAndGetToken ====================
__int64 __fastcall WcAttachFilterAndGetToken(__int64 a1, const WCHAR *a2, __int64 a3, char a4)
{
  unsigned int v4; // ebx
  HANDLE FileW; // rax
  signed int LastError; // eax
  NTSTATUS v7; // ebx
  int RootToken; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-19h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+70h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+80h] [rbp+7h] BYREF
  void *FileHandle; // [rsp+C0h] [rbp+47h] BYREF

  FileHandle = (void *)-1LL;
  if ( (a4 & 3) == 3 )
    return (unsigned int)-2147024809;
  if ( (a4 & 1) != 0 )
  {
    FileW = CreateFileW(a2, 0x80u, 1u, nullptr, 3u, 0x2200000u, nullptr);
    FileHandle = FileW;
    if ( FileW == (HANDLE)-1LL )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_17;
    }
LABEL_11:
    RootToken = WcpGetRootToken(FileW);
    v4 = RootToken;
    if ( RootToken < 0
      && (RootToken != -2147024895 && RootToken != -2147024846
       || ((v4 = WcpAttachFilterInstance(v10, v9, FileHandle)) & 0x80000000) == 0) )
    {
      v4 = WcpGetRootToken(FileHandle);
    }
    goto LABEL_17;
  }
  if ( (a4 & 2) != 0 )
  {
    *(&ObjectAttributes.Attributes + 1) = 0;
    *(&ObjectAttributes.Length + 1) = 0;
    DestinationString = 0;
    IoStatusBlock = 0;
    RtlInitUnicodeString(&DestinationString, a2);
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v7 = NtCreateFile(
           &FileHandle,
           0x80000000,
           &ObjectAttributes,
           &IoStatusBlock,
           nullptr,
           0,
           1u,
           1u,
           0x204000u,
           nullptr,
           0);
    if ( v7 >= 0 )
    {
      FileW = FileHandle;
      goto LABEL_11;
    }
    v4 = v7 | 0x10000000;
  }
  else
  {
    v4 = 0x80070057;
  }
LABEL_17:
  if ( FileHandle != (void *)-1LL )
    CloseHandle(FileHandle);
  return v4;
}

// ==================== 0x180023f60: WcpGetRootToken ====================
__int64 __fastcall WcpGetRootToken(HANDLE hDevice, int a2, _QWORD *a3)
{
  _WORD *lpOutBuffer; // rdi
  unsigned int v6; // ebx
  signed int LastError; // eax
  DWORD nOutBufferSize; // ebx
  _WORD *v9; // rbx
  int InBuffer; // [rsp+68h] [rbp+10h] BYREF
  DWORD BytesReturned; // [rsp+78h] [rbp+20h] BYREF

  InBuffer = a2;
  BytesReturned = 0;
  lpOutBuffer = malloc(4u);
  if ( lpOutBuffer == nullptr )
    return (unsigned int)-2147024882;
  InBuffer = 512;
  if ( DeviceIoControl(hDevice, 0x90394u, &InBuffer, 4u, lpOutBuffer, 4u, &BytesReturned, nullptr) )
    goto LABEL_10;
  LastError = GetLastError();
  v6 = LastError;
  if ( LastError != 234 )
    goto LABEL_8;
  nOutBufferSize = (unsigned __int16)*lpOutBuffer + 2;
  free(lpOutBuffer);
  lpOutBuffer = malloc(nOutBufferSize);
  if ( lpOutBuffer != nullptr )
  {
    InBuffer = 512;
    if ( !DeviceIoControl(hDevice, 0x90394u, &InBuffer, 4u, lpOutBuffer, nOutBufferSize, &BytesReturned, nullptr) )
    {
      LastError = GetLastError();
      v6 = LastError;
LABEL_8:
      if ( LastError > 0 )
        v6 = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_13;
    }
LABEL_10:
    v9 = malloc((unsigned __int16)*lpOutBuffer + 2LL);
    if ( v9 != nullptr )
    {
      *v9 = *lpOutBuffer;
      memcpy_0(v9 + 1, lpOutBuffer + 1, (unsigned __int16)*lpOutBuffer);
      *a3 = v9;
      v6 = 0;
    }
    else
    {
      v6 = 0x8007000E;
    }
LABEL_13:
    free(lpOutBuffer);
    return v6;
  }
  return (unsigned int)-2147024882;
}

// ==================== 0x1800240f8: NtFilterInstanceCreate ====================
__int64 NtFilterInstanceCreate(__int64 a1, _WORD *a2, ...)
{
  void **v2; // rsi
  _DWORD *v4; // rdi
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
  __int64 v22; // [rsp+110h] [rbp+18h] BYREF
  va_list va; // [rsp+110h] [rbp+18h]
  void **v24; // [rsp+118h] [rbp+20h]
  va_list va1; // [rsp+120h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v22 = va_arg(va1, _QWORD);
  v24 = va_arg(va1, void **);
  v2 = v24;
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
    LOWORD(v22) = 2 * v8;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(unsigned __int16)(2 * v8) + 34);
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
    wmemcpy((wchar_t *)((char *)Heap + *((unsigned __int16 *)Heap + 5) + 8), L"UnionFs", 7);
    v11 = (unsigned __int16)(*((_WORD *)Heap + 5) + 14);
    *((_WORD *)Heap + 7) = v11;
    v12 = (unsigned __int16)v22;
    *((_WORD *)v10 + 2) = v22;
    memcpy_0((char *)v10 + v11, a2, v12);
    v10[2] = 0;
    v7 = NtFilterpDeviceIoControl(FileHandle, 0x8400Cu, AllocationSize, FileAttributes, (__int64)va);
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

// ==================== 0x1800243d4: NtFilterLoad ====================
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
    wmemcpy(Heap + 1, L"UnionFs", 7);
    v3 = NtFilterpDeviceIoControl(FileHandle, 0x88004u, v6, FileAttributes, (__int64)&v12);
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

// ==================== 0x180024604: NtFilterpCommonAttach ====================
__int64 __fastcall NtFilterpCommonAttach(__int64 a1, _WORD *a2, int a3, __int64 a4, __int64 a5, unsigned int a6)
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
        local_unwind_0(v17, &loc_180024759);
        return (unsigned int)v21;
      }
      v10 = -1;
      do
        ++v10;
      while ( a2[v10] != 0 );
      LOWORD(v21) = 2 * v10;
      a6 = (unsigned __int16)(2 * v10) + 34;
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, a6);
      v7 = Heap;
      P = Heap;
      if ( Heap != nullptr )
      {
        *(_DWORD *)Heap = 1310734;
        wmemcpy(Heap + 10, L"UnionFs", 7);
        v12 = (unsigned __int16)v21;
        v7[2] = v21;
        v7[3] = 34;
        memcpy_0(v7 + 17, a2, v12);
        *((_QWORD *)v7 + 1) = 1;
        *((_DWORD *)v7 + 4) = 0;
        LODWORD(v21) = NtFilterpDeviceIoControl(
                         FileHandle,
                         0x88010u,
                         (int)AllocationSize,
                         FileAttributes,
                         (__int64)&v21);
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

// ==================== 0x1800248e4: WcpAttachFilterInstance ====================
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
  unsigned int v28; // [rsp+28h] [rbp-48h]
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

// ==================== 0x180024c48: WcpFilterLoadWithPrivilege ====================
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

// ==================== 0x180024db4: WcpSetPrivilege ====================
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

// ==================== 0x180024e80: NtFilterpDeviceIoControl ====================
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

// ==================== 0x180024f3c: FilterHResultFromNtStatus ====================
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

// ==================== 0x1800253c4: PiiFilterpAddEnvironment(_PII_FILTER *) ====================
__int64 __fastcall PiiFilterpAddEnvironment(struct _PII_FILTER *this)
{
  wchar_t *Heap; // rsi
  unsigned __int64 v3; // rbp
  int v4; // edi
  unsigned __int64 v5; // rcx
  wchar_t *v6; // rbx
  __int64 v7; // rax
  wchar_t *v8; // rdi
  __int64 v9; // rax
  wchar_t *String1; // [rsp+58h] [rbp+10h] BYREF
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0;
  String1 = nullptr;
  Heap = nullptr;
  v3 = 0;
  v4 = AslEnvBuildBasic(&String1, &v12);
  if ( v4 >= 0 )
  {
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208u);
    if ( Heap != nullptr )
    {
      v5 = v12;
      v6 = String1;
      if ( v12 != 0 )
      {
        do
        {
          v7 = -1;
          do
            ++v7;
          while ( v6[v7] != 0 );
          v3 += v7 + 1;
          if ( *v6 != 0 )
          {
            if ( wcsnicmp(v6, L"SystemDrive=", 0xCu) != 0
              && wcsnicmp(v6, L"DataDrive=", 0xAu) != 0
              && wcsnicmp(v6, L"OSDataDrive=", 0xCu) != 0 )
            {
              v8 = wcschr(v6, 0x3Du);
              if ( v8 == nullptr )
                break;
              wcslwr(v6);
              *v8 = 0;
              wcscpy_s(Heap, 0x104u, L"%");
              wcscat_s(Heap, 0x104u, v6);
              wcscat_s(Heap, 0x104u, L"%");
              *v8 = 61;
              v4 = PiiFilterpAddItemSorted(this, v8 + 1, Heap);
              if ( v4 < 0 )
                goto LABEL_18;
            }
            v5 = v12;
          }
          v9 = -1;
          do
            ++v9;
          while ( v6[v9] != 0 );
          v6 += v9 + 1;
        }
        while ( v3 < v5 );
      }
      v4 = 0;
    }
    else
    {
      v4 = -1073741801;
    }
  }
LABEL_18:
  if ( String1 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, String1);
  if ( Heap != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  return (unsigned int)v4;
}

// ==================== 0x1800255d0: PiiFilterpAddItemSorted(_PII_FILTER *,ushort *,ushort *) ====================
__int64 __fastcall PiiFilterpAddItemSorted(struct _PII_FILTER *this, unsigned __int16 *a2, unsigned __int16 *a3)
{
  unsigned __int64 v3; // r9
  const unsigned __int16 *v5; // rbx
  unsigned __int64 v7; // r11
  unsigned int v8; // r8d
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // kr00_8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax

  v3 = -1;
  v5 = a2;
  do
    ++v3;
  while ( a2[v3] != 0 );
  v7 = *((_QWORD *)this + 2);
  v8 = 0;
  if ( v7 != 0 )
  {
    v9 = 0;
    do
    {
      a2 = nullptr;
      if ( v9 < v7 )
      {
        v11 = v9;
        v10 = *((_QWORD *)this + 1) * v9;
        if ( !is_mul_ok(*((_QWORD *)this + 1), v11)
          || (v12 = *((_QWORD *)this + 5), a2 = (unsigned __int16 *)(v12 + v10), v12 + v10 < v12) )
        {
          a2 = nullptr;
        }
      }
      v13 = -1;
      do
        ++v13;
      while ( *(_WORD *)(*(_QWORD *)a2 + 2 * v13) != 0 );
      if ( v3 > v13 )
        break;
      v9 = ++v8;
    }
    while ( v8 < v7 );
  }
  return RtlNameValueArray::Insert((PVOID *)this, a2, v5, a3, v8);
}

// ==================== 0x180025678: PiiFilterpAddProfiles(_PII_FILTER *) ====================
__int64 __fastcall PiiFilterpAddProfiles(struct _PII_FILTER *a1)
{
  wchar_t *Heap; // r15
  int v2; // ebx
  PVOID v3; // r14
  unsigned __int16 *v4; // rdi
  ULONG i; // r13d
  NTSTATUS v6; // eax
  unsigned int v7; // ebx
  const wchar_t **v8; // rsi
  int String; // eax
  wchar_t *v10; // rax
  unsigned __int16 *v11; // rdx
  HANDLE KeyHandle; // [rsp+30h] [rbp-18h] BYREF
  ULONG ResultLength; // [rsp+98h] [rbp+50h] BYREF
  PVOID P; // [rsp+A0h] [rbp+58h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp+60h] BYREF

  ResultLength = 0;
  Handle = nullptr;
  KeyHandle = nullptr;
  P = nullptr;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x218u);
  if ( Heap != nullptr )
  {
    v3 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x218u);
    if ( v3 != nullptr )
    {
      v2 = AslRegistryOpenKey(&KeyHandle);
      if ( v2 >= 0 )
      {
        v4 = (unsigned __int16 *)P;
        for ( i = 0; ; ++i )
        {
          if ( Handle != nullptr )
          {
            ZwClose(Handle);
            Handle = nullptr;
          }
          if ( v4 != nullptr )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
          P = nullptr;
          v4 = nullptr;
          memset_0(v3, 0, 0x218u);
          memset_0(Heap, 0, 0x218u);
          v6 = ZwEnumerateKey(KeyHandle, i, KeyBasicInformation, Heap, 0x217u, &ResultLength);
          if ( v6 == -2147483622 )
            break;
          if ( v6 >= 0 )
          {
            v7 = 0;
            v8 = (const wchar_t **)off_18002C280;
            while ( wcsicmp(Heap + 8, *v8) != 0 )
            {
              ++v7;
              ++v8;
              if ( v7 >= 3 )
              {
                if ( (int)AslRegistryOpenSubKey(&Handle) >= 0 )
                {
                  String = AslRegistryGetString(&P, Handle, L"ProfileImagePath");
                  v4 = (unsigned __int16 *)P;
                  if ( String >= 0 )
                  {
                    wcslwr((wchar_t *)P);
                    v2 = PiiFilterpAddItemSorted(a1, v4, L"%USERPROFILE%");
                    if ( v2 < 0 )
                      goto LABEL_24;
                    v10 = wcsrchr(v4, 0x5Cu);
                    if ( v10 != nullptr && v10[1] != 0 )
                    {
                      v2 = RtlNameValueArray::Insert((PVOID *)a1 + 6, v11, v10 + 1, L"%USERNAME%", *((_QWORD *)a1 + 8));
                      if ( v2 < 0 )
                        goto LABEL_24;
                    }
                  }
                }
                break;
              }
            }
          }
        }
        v2 = 0;
      }
    }
    else
    {
      v2 = -1073741801;
    }
LABEL_24:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
    if ( v3 != nullptr )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  }
  else
  {
    v2 = -1073741801;
  }
  if ( P != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  if ( Handle != nullptr )
    ZwClose(Handle);
  return (unsigned int)v2;
}

// ==================== 0x180025958: PiipIsInvalidEmailCharacter(ushort,int,int &) ====================
__int64 __fastcall PiipIsInvalidEmailCharacter(__int64 a1, __int64 a2, int *a3)
{
  int v3; // ebx
  __int16 v4; // di
  wchar_t *i; // rax
  wchar_t v7[10]; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v4 = a1;
  wcscpy(v7, L"@[]<>,:;\\");
  if ( *a3 != 0 )
  {
    if ( (_WORD)a1 == 34 )
      *a3 = 0;
    return 0;
  }
  if ( (_WORD)a1 != 34 )
  {
    if ( (unsigned int)o_iswspace_0(a1, a2, a3) == 0 )
    {
      for ( i = v7; v4 != *i; ++i )
      {
        if ( (unsigned int)++v3 >= 0xA )
          return 0;
      }
    }
  }
  else if ( (_DWORD)a2 != 0 )
  {
    *a3 = 1;
    return 0;
  }
  return 1;
}

// ==================== 0x1800259f8: RtlStringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
__int64 __fastcall RtlStringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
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
    return (unsigned int)-1073741811;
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
    v7 = v5 == 0 ? 0xC000000D : 0;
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
      v7 = v10 == 0 ? 0x80000005 : 0;
      *v14 = 0;
    }
  }
  return v7;
}

// ==================== 0x180025acc: PiiFilterEmbeddedPathsExecute ====================
__int64 __fastcall PiiFilterEmbeddedPathsExecute(unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3, __int64 a4)
{
  SIZE_T v4; // rdi
  unsigned __int64 *v5; // rbp
  __int64 v6; // rbx
  signed int v9; // edi
  wchar_t *v10; // r15
  signed int v11; // esi
  __int64 v12; // rdx
  unsigned __int16 *v13; // rcx
  __int64 v14; // r14
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rax
  signed int v17; // eax
  char *v18; // r8
  unsigned __int128 v19; // rax
  unsigned __int64 v20; // rdi
  __int64 *v21; // rax
  __int64 v22; // r14
  __int64 *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int64 v26; // rdi
  __int64 *v27; // rax
  __int64 *v28; // rax
  __int64 v29; // rdx
  wchar_t *v30; // rcx
  wchar_t v31; // ax
  wchar_t *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // r14
  __int64 v35; // rdx
  wchar_t *v36; // rcx
  wchar_t v37; // ax
  wchar_t *v38; // rax
  __int64 v39; // rbp
  wchar_t *v40; // rax
  __int64 v41; // rax
  unsigned __int16 *v42; // r8
  __int64 v43; // rdx
  wchar_t *v44; // rcx
  signed __int64 v45; // r8
  wchar_t v46; // ax
  wchar_t *v47; // rax
  __int64 v48; // r12
  wchar_t *v49; // rcx
  wchar_t v50; // ax
  wchar_t *v51; // rax
  wchar_t *i; // rax
  const wchar_t *v53; // rcx
  __int64 v54; // rdx
  wchar_t v55; // ax
  unsigned __int16 *v56; // rdx
  const wchar_t *j; // rcx
  wchar_t *v58; // rdi
  const wchar_t *v59; // rbx
  int v60; // esi
  wchar_t v61; // ax
  __int64 v62; // rdx
  __int64 v63; // r8
  BOOL v64; // eax
  __int64 v65; // rdx
  __int64 v66; // r8
  char *v67; // rdi
  unsigned __int64 v68; // rcx
  wchar_t *v69; // rax
  wchar_t *SubStr; // [rsp+20h] [rbp-58h]
  __int64 v72; // [rsp+28h] [rbp-50h]
  unsigned __int16 *v73; // [rsp+30h] [rbp-48h]
  wchar_t *Heap; // [rsp+38h] [rbp-40h]
  unsigned int v75; // [rsp+88h] [rbp+10h]
  unsigned __int64 *v76; // [rsp+90h] [rbp+18h] BYREF

  v76 = a3;
  v4 = 2 * a2;
  v5 = a3;
  v72 = a2;
  v6 = a2;
  SubStr = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * a2);
  if ( SubStr == nullptr )
    return (unsigned int)-1073741801;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v4);
  v10 = Heap;
  if ( Heap == nullptr )
  {
    v9 = -1073741801;
    goto LABEL_127;
  }
  v11 = -1073741811;
  if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
  {
    v17 = -1073741811;
    v9 = -1073741811;
    if ( v6 != 0 )
    {
      *a1 = 0;
      goto LABEL_127;
    }
  }
  else
  {
    v12 = v6;
    v13 = a1;
    v14 = a4 - (_QWORD)a1;
    do
    {
      if ( 2147483646 - v6 + v12 == 0 )
        break;
      v15 = *(unsigned __int16 *)((char *)v13 + v14);
      if ( v15 == 0 )
        break;
      *v13++ = v15;
      --v12;
    }
    while ( v12 != 0 );
    v16 = v13 - 1;
    if ( v12 != 0 )
      v16 = v13;
    *v16 = 0;
    v17 = v12 == 0 ? 0x80000005 : 0;
  }
  v9 = v17;
  if ( v17 >= 0 )
  {
    v18 = (char *)v5[8];
    *((_QWORD *)&v19 + 1) = v5[2];
    v20 = 0;
    v75 = 0;
    if ( &v18[*((_QWORD *)&v19 + 1)] == nullptr )
    {
LABEL_80:
      if ( (unsigned __int64)(v6 - 1) <= 0x7FFFFFFE )
      {
        v48 = 2147483646 - v6;
        *((_QWORD *)&v19 + 1) = (char *)a1 - (char *)Heap;
        v49 = Heap;
        do
        {
          if ( v48 + v6 == 0 )
            break;
          v50 = *(wchar_t *)((char *)v49 + *((_QWORD *)&v19 + 1));
          if ( v50 == 0 )
            break;
          *v49++ = v50;
          --v6;
        }
        while ( v6 != 0 );
        v51 = v49 - 1;
        if ( v6 != 0 )
          v51 = v49;
        v11 = v6 == 0 ? 0x80000005 : 0;
        *v51 = 0;
      }
      v9 = v11;
      if ( v11 >= 0 )
      {
        AslStringUpper(Heap, *((_QWORD *)&v19 + 1), v18, 0);
        for ( i = wcsstr(Heap, L"\\USERS\\"); i != nullptr; i = wcsstr(v53, L"\\USERS\\") )
        {
          v53 = i + 7;
          v54 = i + 7 - v10;
          v55 = i[7];
          v56 = &a1[v54];
          if ( v55 != 0 )
          {
            do
            {
              if ( v55 == 92 )
                break;
              if ( v56 >= &a1[v72] )
                break;
              ++v53;
              *v56++ = 120;
              v55 = *v53;
            }
            while ( *v53 != 0 );
            v10 = Heap;
          }
        }
        for ( j = a1; ; j = v59 )
        {
          v69 = wcschr(j, 0x40u);
          if ( v69 == nullptr || *v69 == 0 )
            break;
          v58 = v69 - 1;
          LODWORD(v76) = 0;
          v59 = v69 + 1;
          v60 = 0;
          v61 = v69[1];
          if ( v61 != 0 )
          {
            do
            {
              if ( (unsigned int)PiipIsInvalidEmailCharacter(v61, 0, (int *)&v76) != 0 )
                break;
              if ( *v59 == 46 )
                v60 = 1;
              v61 = *++v59;
            }
            while ( *v59 != 0 );
          }
          v64 = (unsigned int)o_iswspace_0(*v59, v62, v63) != 0 || *v59 == 0 || *v59 == 62;
          if ( v60 != 0 && v64 )
          {
            --v59;
            LODWORD(v76) = 0;
            while ( v58 >= a1 )
            {
              if ( (unsigned int)PiipIsInvalidEmailCharacter(*v58, 1, (int *)&v76) != 0 )
              {
                if ( *v58 != 60 && (unsigned int)o_iswspace_0(*v58, v65, v66) == 0 )
                  goto LABEL_124;
                break;
              }
              --v58;
            }
            if ( (_DWORD)v76 == 0 )
            {
              v67 = (char *)(v58 + 1);
              v68 = (unsigned __int64)((char *)v59 - v67 + 2) >> 1;
              if ( v67 > (char *)v59 )
                v68 = 0;
              if ( v68 != 0 )
              {
                while ( v68 != 0 )
                {
                  *(_WORD *)v67 = 35;
                  v67 += 2;
                  --v68;
                }
              }
            }
          }
LABEL_124:
          ;
        }
        v9 = 0;
      }
      goto LABEL_127;
    }
    while ( v20 < *((_QWORD *)&v19 + 1) )
    {
      if ( is_mul_ok(v5[1], v20) && (unsigned __int64)(v21 = (__int64 *)(v5[5] + v5[1] * v20)) >= v5[5] )
        v22 = *v21;
      else
        v22 = MEMORY[0];
      v19 = v5[1] * (unsigned __int128)v20;
      if ( !is_mul_ok(v5[1], v20) || (unsigned __int64)(v23 = (__int64 *)(v5[5] + v19)) < v5[5] )
        v23 = nullptr;
      v24 = *v23;
      v25 = -1;
      do
        ++v25;
      while ( *(_WORD *)(v24 + 2 * v25) != 0 );
LABEL_40:
      v73 = (unsigned __int16 *)(v24 + 2 * v25 + 2);
      if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
      {
        v9 = -1073741811;
      }
      else
      {
        v29 = v6;
        v18 = (char *)((char *)a1 - (char *)Heap);
        v30 = Heap;
        do
        {
          if ( 2147483646 - v6 + v29 == 0 )
            break;
          v31 = *(wchar_t *)((char *)v30 + (_QWORD)v18);
          if ( v31 == 0 )
            break;
          *v30++ = v31;
          --v29;
        }
        while ( v29 != 0 );
        v32 = v30 - 1;
        if ( v29 != 0 )
          v32 = v30;
        *((_QWORD *)&v19 + 1) = -v29;
        v9 = *((_QWORD *)&v19 + 1) == 0 ? 0x80000005 : 0;
        *v32 = 0;
      }
      if ( v9 < 0 )
        goto LABEL_127;
      AslStringUpper(Heap, *((_QWORD *)&v19 + 1), v18, 0);
      if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
      {
        v9 = -1073741811;
      }
      else
      {
        v34 = v22 - (_QWORD)SubStr;
        v35 = v6;
        v36 = SubStr;
        do
        {
          if ( 2147483646 - v6 + v35 == 0 )
            break;
          v37 = *(wchar_t *)((char *)v36 + v34);
          if ( v37 == 0 )
            break;
          *v36++ = v37;
          --v35;
        }
        while ( v35 != 0 );
        v38 = v36 - 1;
        if ( v35 != 0 )
          v38 = v36;
        v33 = -v35;
        v9 = v33 == 0 ? 0x80000005 : 0;
        *v38 = 0;
      }
      if ( v9 < 0 )
        goto LABEL_127;
      v39 = -1;
      do
        ++v39;
      while ( SubStr[v39] != 0 );
      if ( v39 != 0 && (AslStringUpper(SubStr, v33, SubStr, 0), (v40 = wcsstr(Heap, SubStr)) != nullptr) )
      {
        v41 = v40 - Heap;
        a1[v41] = 0;
        v42 = &a1[v39 + v41];
        if ( v42 >= &a1[v72] )
          goto LABEL_127;
        if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
        {
          v9 = -1073741811;
        }
        else
        {
          v43 = v6;
          v44 = Heap;
          v45 = (char *)v42 - (char *)Heap;
          do
          {
            if ( 2147483646 - v6 + v43 == 0 )
              break;
            v46 = *(wchar_t *)((char *)v44 + v45);
            if ( v46 == 0 )
              break;
            *v44++ = v46;
            --v43;
          }
          while ( v43 != 0 );
          v47 = v44 - 1;
          if ( v43 != 0 )
            v47 = v44;
          v9 = v43 == 0 ? 0x80000005 : 0;
          *v47 = 0;
        }
        if ( v9 < 0 )
          goto LABEL_127;
        v9 = RtlStringCchCatW(a1, v6, (char *)v73);
        if ( v9 < 0 )
          goto LABEL_127;
        v9 = RtlStringCchCatW(a1, v6, (char *)Heap);
        if ( v9 < 0 )
          goto LABEL_127;
        v20 = v75;
      }
      else
      {
        v20 = ++v75;
      }
      v5 = v76;
      v18 = (char *)v76[8];
      *((_QWORD *)&v19 + 1) = v76[2];
      if ( (unsigned int)v20 >= (unsigned __int64)&v18[*((_QWORD *)&v19 + 1)] )
        goto LABEL_80;
    }
    v26 = v20 - *((_QWORD *)&v19 + 1);
    if ( v26 >= (unsigned __int64)v18 )
    {
      v22 = MEMORY[0];
    }
    else
    {
      if ( is_mul_ok(v5[7], v26) && (unsigned __int64)(v27 = (__int64 *)(v5[11] + v5[7] * v26)) >= v5[11] )
        v22 = *v27;
      else
        v22 = MEMORY[0];
      v19 = v5[7] * (unsigned __int128)v26;
      if ( is_mul_ok(v5[7], v26) )
      {
        v28 = (__int64 *)(v5[11] + v19);
        if ( (unsigned __int64)v28 >= v5[11] )
          goto LABEL_38;
      }
    }
    v28 = nullptr;
LABEL_38:
    v24 = *v28;
    v25 = -1;
    do
      ++v25;
    while ( *(_WORD *)(v24 + 2 * v25) != 0 );
    goto LABEL_40;
  }
LABEL_127:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, SubStr);
  if ( v10 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return (unsigned int)v9;
}

// ==================== 0x180026190: PiiFilterExecute ====================
__int64 __fastcall PiiFilterExecute(unsigned __int16 *a1, unsigned __int64 a2, unsigned __int64 *a3, void *a4)
{
  PVOID Heap; // rax
  void *v9; // rbp
  int v10; // ebx
  unsigned __int16 v11; // cx
  int v12; // edx

  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * a2);
  v9 = Heap;
  if ( Heap == nullptr )
  {
    v10 = -1073741801;
LABEL_15:
    if ( a2 != 0 )
      *a1 = 0;
    return (unsigned int)v10;
  }
  v10 = AslPathClean(a4, Heap);
  if ( v10 >= 0 )
  {
    v10 = PiiFilterEmbeddedPathsExecute(a1, a2, a3, (__int64)v9);
    if ( v10 >= 0 )
    {
      if ( a2 > 2 && ((unsigned __int16)(*a1 - 97) <= 0x19u || (unsigned __int16)(*a1 - 65) <= 0x19u) && a1[1] == 58 )
      {
        v11 = a1[2];
        v12 = 0;
        while ( v11 != 0 )
        {
          a1[v12++] = v11;
          v11 = a1[v12 + 2];
        }
        a1[v12] = 0;
      }
      v10 = 0;
    }
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( v10 != 0 )
    goto LABEL_15;
  return (unsigned int)v10;
}

// ==================== 0x1800262ac: AslEnvBuildBasic ====================
__int64 __fastcall AslEnvBuildBasic(_QWORD *a1, size_t *a2)
{
  __int64 v2; // r13
  void *v3; // r15
  char *v4; // rax
  char *v5; // rsi
  SIZE_T v6; // rdi
  unsigned __int64 v7; // rbx
  size_t v8; // r12
  __int64 v9; // rcx
  __int64 NtSystemRoot; // rax
  __int64 v11; // r14
  const void *v12; // rax
  __int64 v13; // rcx
  size_t v14; // r14
  unsigned __int64 v15; // r15
  char *v16; // rax
  char *v17; // r13
  int v18; // ebx
  SIZE_T v19; // r14
  SIZE_T v20; // rdi
  char *v21; // rax
  char *v22; // r15
  int v23; // r8d
  PVOID v24; // r12
  unsigned __int64 v25; // r13
  unsigned __int64 v26; // rdi
  char *v27; // rax
  char *v28; // rbx
  SIZE_T v29; // r15
  int *v30; // r14
  SIZE_T v31; // rdi
  char *v32; // rax
  char *v33; // rbx
  __int64 v34; // rcx
  int v35; // eax
  SIZE_T v36; // r14
  __int64 v37; // r13
  SIZE_T v38; // rdi
  char *v39; // rax
  char *v40; // rbx
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // rdi
  char *v43; // rax
  char *v44; // r15
  __int64 v45; // rax
  __int64 v46; // r14
  const void *v47; // rax
  size_t v48; // r14
  SIZE_T v49; // r15
  SIZE_T v50; // rdi
  char *v51; // rax
  char *v52; // r13
  unsigned __int64 v53; // r15
  unsigned __int64 v54; // rdi
  unsigned int v55; // r13d
  char *v56; // rax
  char *v57; // r14
  const void **v58; // rbx
  wchar_t *v59; // rax
  __int64 v60; // rbx
  size_t v61; // rbx
  SIZE_T v62; // r13
  SIZE_T v63; // rdi
  char *v64; // rax
  char *v65; // r13
  unsigned __int64 v66; // rbx
  unsigned __int64 v67; // rdi
  char *v68; // rax
  char *v69; // r13
  _WORD *v70; // rax
  __int64 v71; // r15
  size_t v72; // r15
  SIZE_T v73; // r13
  SIZE_T v74; // rdi
  wchar_t *v75; // rax
  char *v76; // rax
  PVOID v77; // rcx
  unsigned __int64 v78; // rdi
  char *v79; // rax
  char *v80; // r13
  const void **v81; // rbx
  _WORD *v82; // rax
  __int64 v83; // rbx
  size_t v84; // rbx
  SIZE_T v85; // r13
  SIZE_T v86; // rdi
  char *v87; // rax
  char *v88; // r13
  unsigned __int64 v89; // rbx
  unsigned __int64 v90; // rdi
  char *v91; // rax
  char *v92; // r13
  _WORD *v93; // rax
  __int64 v94; // r15
  size_t v95; // r15
  SIZE_T v96; // r13
  SIZE_T v97; // rdi
  wchar_t *v98; // rax
  char *v99; // rax
  PVOID v100; // rcx
  unsigned __int64 v101; // rdi
  char *v102; // rax
  char *v103; // r13
  size_t v104; // r13
  PVOID v105; // rax
  int v106; // r8d
  unsigned __int64 v107; // r15
  wchar_t **v108; // rax
  SIZE_T v109; // rbx
  void *v110; // rdi
  void *v111; // rdi
  wchar_t *v112; // rax
  __int64 v113; // rdi
  size_t v114; // rdi
  SIZE_T v115; // r13
  SIZE_T v116; // rbx
  char *v117; // rax
  char *v118; // r12
  bool v119; // cc
  unsigned __int64 v120; // rdi
  unsigned __int64 v121; // rbx
  char *v122; // rax
  char *v123; // r12
  _WORD *v124; // rax
  __int64 v125; // r12
  size_t v126; // r12
  SIZE_T v127; // r13
  SIZE_T v128; // rbx
  char *v129; // rax
  char *v130; // r15
  PVOID v131; // rcx
  unsigned __int64 v132; // rbx
  char *v133; // rax
  char *v134; // r12
  size_t v135; // rdi
  size_t v136; // rbx
  PVOID v137; // rax
  PVOID P; // [rsp+30h] [rbp-49h]
  void *Src; // [rsp+38h] [rbp-41h] BYREF
  PVOID Heap; // [rsp+40h] [rbp-39h]
  size_t Size; // [rsp+48h] [rbp-31h]
  unsigned __int64 v143; // [rsp+50h] [rbp-29h]
  __int64 v144; // [rsp+58h] [rbp-21h]
  unsigned __int64 v145; // [rsp+60h] [rbp-19h]
  PVOID Ptr; // [rsp+68h] [rbp-11h]
  HANDLE Handle; // [rsp+70h] [rbp-9h] BYREF
  size_t v148; // [rsp+78h] [rbp-1h]
  wchar_t **v149; // [rsp+80h] [rbp+7h]
  wchar_t *v150; // [rsp+88h] [rbp+Fh]
  const void *v153; // [rsp+F0h] [rbp+77h]
  const void *v154; // [rsp+F0h] [rbp+77h]
  unsigned int v155; // [rsp+F0h] [rbp+77h]
  unsigned int v156; // [rsp+F0h] [rbp+77h]
  unsigned int v157; // [rsp+F0h] [rbp+77h]
  PVOID HeapHandle; // [rsp+F8h] [rbp+7Fh]

  v2 = 1024;
  Handle = nullptr;
  Src = nullptr;
  v3 = nullptr;
  P = nullptr;
  v143 = 0;
  HeapHandle = NtCurrentPeb()->ProcessHeap;
  Heap = HeapHandle;
  v144 = 1024;
  Ptr = nullptr;
  v4 = (char *)RtlAllocateHeap(HeapHandle, 0, 0x400u);
  v5 = v4;
  if ( v4 == nullptr )
  {
    v18 = -1073741801;
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1202, (unsigned int)"Out of memory");
    v24 = nullptr;
    v5 = (char *)_mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
    goto LABEL_375;
  }
  memset_0(v4, 0, 0x400u);
  Ptr = v5;
  v6 = 1024;
  v143 = 1024;
  v7 = 22;
  v8 = 22;
  wmemcpy((wchar_t *)v5, L"SystemRoot=", 11);
  NtSystemRoot = AslPathGetNtSystemRoot(v9);
  v11 = -1;
  do
    ++v11;
  while ( *(_WORD *)(NtSystemRoot + 2 * v11) != 0 );
  v12 = (const void *)AslPathGetNtSystemRoot(0);
  v153 = v12;
  v14 = 2 * v11;
  if ( v14 != 0 )
  {
    v15 = v14 + 22;
    if ( v14 + 22 < 0x16 )
    {
      v18 = -1073741811;
      goto LABEL_25;
    }
    if ( v15 > 0x400 )
    {
      if ( v14 + 1045 < v14 + 22 )
      {
        v18 = -1073741675;
        goto LABEL_25;
      }
      v6 = (v14 + 1045) & 0xFFFFFFFFFFFFFC00uLL;
      if ( v5 != nullptr )
      {
        v17 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
      }
      else
      {
        v16 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
        v17 = v16;
        if ( v16 == nullptr )
        {
LABEL_13:
          v18 = -1073741801;
LABEL_25:
          v23 = 1212;
          goto LABEL_26;
        }
        memset_0(v16, 0, v6);
      }
      if ( v17 == nullptr )
        goto LABEL_13;
      v12 = v153;
      v5 = v17;
      Ptr = v17;
      v2 = v144;
      v143 = (v14 + 1045) & 0xFFFFFFFFFFFFFC00uLL;
    }
    memcpy_0(v5 + 22, v12, v14);
    v7 = v14 + 22;
    if ( v15 >= 0x16 )
      v8 = v14 + 22;
  }
  v19 = v7 + 2;
  if ( v7 + 2 < v7 )
  {
    v18 = -1073741811;
    goto LABEL_373;
  }
  if ( v19 > v6 )
  {
    v20 = v2 - 1 + v19;
    if ( v20 < v19 )
    {
      v18 = -1073741675;
      goto LABEL_373;
    }
    v6 = ~(v2 - 1) & v20;
    if ( v5 != nullptr )
    {
      v22 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
    }
    else
    {
      v21 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
      v22 = v21;
      if ( v21 != nullptr )
        memset_0(v21, 0, v6);
    }
    if ( v22 == nullptr )
    {
      v18 = -1073741801;
LABEL_373:
      v23 = 1216;
      goto LABEL_26;
    }
    v5 = v22;
    Ptr = v22;
    v143 = v6;
  }
  *(_WORD *)&v5[v7] = 0;
  v25 = v7 + 26;
  if ( v8 <= v19 )
    v8 = v7 + 2;
  if ( v25 < v19 )
  {
    v18 = -1073741811;
    goto LABEL_371;
  }
  if ( v25 > v6 )
  {
    v26 = v144 - 1 + v25;
    if ( v26 < v25 )
    {
      v18 = -1073741675;
      goto LABEL_371;
    }
    v6 = ~(v144 - 1) & v26;
    if ( v5 != nullptr )
    {
      v28 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
    }
    else
    {
      v27 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
      v28 = v27;
      if ( v27 == nullptr )
      {
LABEL_44:
        v18 = -1073741801;
LABEL_371:
        v23 = 1220;
        goto LABEL_26;
      }
      memset_0(v27, 0, v6);
    }
    if ( v28 == nullptr )
      goto LABEL_44;
    v5 = v28;
    Ptr = v28;
    v143 = v6;
  }
  *(_OWORD *)&v5[v19] = *(_OWORD *)L"SystemDrive=";
  if ( v8 <= v25 )
    v8 = v19 + 24;
  *(_QWORD *)&v5[v19 + 16] = *(_QWORD *)L"ive=";
  v29 = v19 + 28;
  v30 = (int *)AslPathGetNtSystemRoot(v13);
  if ( v25 + 4 < v25 )
  {
    v18 = -1073741811;
    goto LABEL_369;
  }
  if ( v29 <= v6 )
  {
    v34 = 0;
  }
  else
  {
    v31 = v144 - 1 + v29;
    if ( v31 < v29 )
    {
      v18 = -1073741675;
      goto LABEL_369;
    }
    v6 = ~(v144 - 1) & v31;
    if ( v5 != nullptr )
    {
      v33 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
    }
    else
    {
      v32 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
      v33 = v32;
      if ( v32 != nullptr )
        memset_0(v32, 0, v6);
    }
    v34 = 0;
    if ( v33 == nullptr )
    {
      v18 = -1073741801;
LABEL_369:
      v23 = 1224;
      goto LABEL_26;
    }
    v5 = v33;
    Ptr = v33;
    v143 = v6;
  }
  v35 = *v30;
  v36 = v25 + 6;
  *(_DWORD *)&v5[v25] = v35;
  if ( v8 <= v29 )
    v8 = v25 + 4;
  if ( v36 < v29 )
  {
    v18 = -1073741811;
    goto LABEL_367;
  }
  v37 = v144;
  if ( v36 > v6 )
  {
    v38 = v144 - 1 + v36;
    if ( v38 < v36 )
    {
      v18 = -1073741675;
      goto LABEL_367;
    }
    v6 = ~(v144 - 1) & v38;
    if ( v5 != nullptr )
    {
      v40 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
    }
    else
    {
      v39 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
      v40 = v39;
      if ( v39 != nullptr )
        memset_0(v39, 0, v6);
    }
    v34 = 0;
    if ( v40 == nullptr )
    {
      v18 = -1073741801;
LABEL_367:
      v23 = 1230;
      goto LABEL_26;
    }
    v5 = v40;
    Ptr = v40;
    v143 = v6;
  }
  *(_WORD *)&v5[v29] = 0;
  v41 = v29 + 16;
  if ( v8 <= v36 )
    v8 = v29 + 2;
  if ( v41 < v36 )
  {
    v18 = -1073741811;
    goto LABEL_365;
  }
  if ( v41 > v6 )
  {
    v42 = v41 + v37 - 1;
    if ( v42 < v41 )
    {
      v18 = -1073741675;
      goto LABEL_365;
    }
    v6 = ~(v37 - 1) & v42;
    if ( v5 != nullptr )
    {
      v44 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
    }
    else
    {
      v43 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
      v44 = v43;
      if ( v43 == nullptr )
      {
LABEL_84:
        v18 = -1073741801;
LABEL_365:
        v23 = 1234;
        goto LABEL_26;
      }
      memset_0(v43, 0, v6);
    }
    if ( v44 == nullptr )
      goto LABEL_84;
    v5 = v44;
    Ptr = v44;
    v143 = v6;
  }
  *(_QWORD *)&v5[v36] = *(_QWORD *)L"WinDir=";
  if ( v8 <= v41 )
    v8 = v36 + 14;
  wmemcpy((wchar_t *)&v5[v36 + 8], L"ir=", 3);
  v45 = AslPathGetNtSystemRoot(v34);
  v46 = -1;
  do
    ++v46;
  while ( *(_WORD *)(v45 + 2 * v46) != 0 );
  v47 = (const void *)AslPathGetNtSystemRoot(0);
  v154 = v47;
  v48 = 2 * v46;
  if ( v48 != 0 )
  {
    v49 = v48 + v41;
    if ( v48 + v41 < v41 )
    {
      v18 = -1073741811;
      goto LABEL_112;
    }
    if ( v49 > v6 )
    {
      v50 = v49 + v37 - 1;
      if ( v50 < v49 )
      {
        v18 = -1073741675;
        goto LABEL_112;
      }
      v6 = ~(v37 - 1) & v50;
      if ( v5 != nullptr )
      {
        v52 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
      }
      else
      {
        v51 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
        v52 = v51;
        if ( v51 == nullptr )
        {
LABEL_100:
          v18 = -1073741801;
LABEL_112:
          v23 = 1236;
          goto LABEL_26;
        }
        memset_0(v51, 0, v6);
      }
      if ( v52 == nullptr )
        goto LABEL_100;
      v47 = v154;
      v5 = v52;
      Ptr = v52;
      v143 = v6;
    }
    memcpy_0(&v5[v41], v47, v48);
    v41 += v48;
    if ( v8 <= v49 )
      v8 = v49;
  }
  v53 = v41 + 2;
  if ( v41 + 2 < v41 )
  {
    v18 = -1073741811;
    goto LABEL_363;
  }
  if ( v53 <= v6 )
  {
    v55 = 0;
  }
  else
  {
    v54 = v53 + v144 - 1;
    if ( v54 < v53 )
    {
      v18 = -1073741675;
      goto LABEL_363;
    }
    v6 = ~(v144 - 1) & v54;
    v55 = 0;
    if ( v5 != nullptr )
    {
      v57 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
    }
    else
    {
      v56 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
      v57 = v56;
      if ( v56 != nullptr )
        memset_0(v56, 0, v6);
    }
    if ( v57 == nullptr )
    {
      v18 = -1073741801;
LABEL_363:
      v23 = 1240;
      goto LABEL_26;
    }
    v5 = v57;
    Ptr = v57;
    v143 = v6;
  }
  *(_WORD *)&v5[v41] = 0;
  v145 = v41 + 2;
  if ( v8 <= v53 )
    v8 = v41 + 2;
  Size = v8;
  if ( (int)AslRegistryOpenKey(&Handle) >= 0 )
  {
    v58 = (const void **)off_18002C2A0;
    v155 = 0;
    v149 = off_18002C2A0;
    do
    {
      if ( (int)AslRegistryGetString(&Src, Handle, *(v58 - 1)) >= 0 )
      {
        v59 = (wchar_t *)*v58;
        v60 = -1;
        v150 = v59;
        do
          ++v60;
        while ( v59[v60] != 0 );
        v61 = 2 * v60;
        if ( v61 != 0 )
        {
          v62 = v61 + v53;
          v148 = v61 + v53;
          if ( v61 + v53 < v53 )
          {
            v18 = -1073741811;
            goto LABEL_186;
          }
          if ( v62 > v6 )
          {
            v63 = v144 - 1 + v62;
            if ( v63 < v62 )
            {
              v18 = -1073741675;
              goto LABEL_186;
            }
            v6 = ~(v144 - 1) & v63;
            if ( v5 != nullptr )
            {
              v65 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
            }
            else
            {
              v64 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
              v65 = v64;
              if ( v64 == nullptr )
                goto LABEL_183;
              memset_0(v64, 0, v6);
            }
            if ( v65 == nullptr )
            {
LABEL_183:
              v18 = -1073741801;
LABEL_186:
              v23 = 1258;
              goto LABEL_26;
            }
            v59 = v150;
            v5 = v65;
            Ptr = v65;
            v62 = v148;
            v143 = v6;
          }
          memcpy_0(&v5[v53], v59, v61);
          v53 = v62;
          if ( v8 <= v62 )
            v8 = v62;
        }
        v66 = v53 + 2;
        if ( v53 + 2 < v53 )
        {
          v18 = -1073741811;
          goto LABEL_198;
        }
        if ( v66 > v6 )
        {
          v67 = v66 + v144 - 1;
          if ( v67 < v66 )
          {
            v18 = -1073741675;
            goto LABEL_198;
          }
          v6 = ~(v144 - 1) & v67;
          if ( v5 != nullptr )
          {
            v69 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
          }
          else
          {
            v68 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
            v69 = v68;
            if ( v68 != nullptr )
              memset_0(v68, 0, v6);
          }
          if ( v69 == nullptr )
          {
            v18 = -1073741801;
LABEL_198:
            v23 = 1260;
            goto LABEL_26;
          }
          v5 = v69;
          Ptr = v69;
          v143 = v6;
        }
        v70 = Src;
        *(_WORD *)&v5[v53] = 61;
        if ( v8 <= v66 )
          v8 = v53 + 2;
        v145 = v53 + 2;
        Size = v8;
        v71 = -1;
        do
          ++v71;
        while ( v70[v71] != 0 );
        v72 = 2 * v71;
        if ( v72 != 0 )
        {
          v73 = v72 + v66;
          if ( v72 + v66 < v66 )
          {
            v18 = -1073741811;
            goto LABEL_192;
          }
          if ( v73 > v6 )
          {
            v74 = v144 - 1 + v73;
            if ( v74 < v73 )
            {
              v18 = -1073741675;
              goto LABEL_192;
            }
            v6 = ~(v144 - 1) & v74;
            if ( v5 != nullptr )
            {
              v76 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
            }
            else
            {
              v75 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v6);
              v150 = v75;
              if ( v75 == nullptr )
                goto LABEL_189;
              memset_0(v75, 0, v6);
              v76 = (char *)v150;
            }
            if ( v76 == nullptr )
            {
LABEL_189:
              v18 = -1073741801;
LABEL_192:
              v23 = 1262;
              goto LABEL_26;
            }
            v5 = v76;
            Ptr = v76;
            v143 = v6;
          }
          memcpy_0(&v5[v66], Src, v72);
          v66 += v72;
          v145 = v73;
          if ( v8 <= v73 )
            v8 = v73;
          Size = v8;
        }
        if ( Src != nullptr )
        {
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
          v77 = Heap;
          v5 = (char *)Ptr;
          v66 = v145;
          v6 = v143;
          v8 = Size;
          HeapHandle = Heap;
        }
        else
        {
          v77 = HeapHandle;
        }
        v53 = v66 + 2;
        Src = nullptr;
        if ( v66 + 2 < v66 )
        {
          v18 = -1073741811;
          goto LABEL_196;
        }
        if ( v53 > v6 )
        {
          v78 = v53 + v144 - 1;
          if ( v78 < v53 )
          {
            v18 = -1073741675;
            goto LABEL_196;
          }
          v6 = ~(v144 - 1) & v78;
          if ( v5 != nullptr )
          {
            v80 = (char *)RtlReAllocateHeap(v77, 0, v5, v6);
          }
          else
          {
            v79 = (char *)RtlAllocateHeap(v77, 0, v6);
            v80 = v79;
            if ( v79 != nullptr )
              memset_0(v79, 0, v6);
          }
          if ( v80 == nullptr )
          {
            v18 = -1073741801;
LABEL_196:
            v23 = 1269;
            goto LABEL_26;
          }
          v5 = v80;
          Ptr = v80;
          v143 = v6;
        }
        v55 = v155;
        *(_WORD *)&v5[v66] = 0;
        v58 = (const void **)v149;
        if ( v8 <= v53 )
          v8 = v53;
        Size = v8;
        v145 = v53;
      }
      ++v55;
      v58 += 2;
      v155 = v55;
      v149 = (wchar_t **)v58;
    }
    while ( v55 < 3 );
    ZwClose(Handle);
    v55 = 0;
    Handle = nullptr;
  }
  v18 = AslRegistryOpenKey(&Handle);
  if ( v18 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1286, (unsigned int)"Failed to open reg key [%x]");
    goto LABEL_27;
  }
  v81 = (const void **)off_18002C2F8;
  v156 = 0;
  v149 = off_18002C2F8;
  do
  {
    if ( (int)AslRegistryGetString(&Src, Handle, *(v81 - 1)) >= 0 )
    {
      v82 = *v81;
      v83 = -1;
      v148 = (size_t)v82;
      do
        ++v83;
      while ( v82[v83] != 0 );
      v84 = 2 * v83;
      if ( v84 != 0 )
      {
        v85 = v84 + v53;
        v150 = (wchar_t *)(v84 + v53);
        if ( v84 + v53 < v53 )
        {
          v18 = -1073741811;
          goto LABEL_264;
        }
        if ( v85 > v6 )
        {
          v86 = v144 - 1 + v85;
          if ( v86 < v85 )
          {
            v18 = -1073741675;
            goto LABEL_264;
          }
          v6 = ~(v144 - 1) & v86;
          if ( v5 != nullptr )
          {
            v88 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
          }
          else
          {
            v87 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
            v88 = v87;
            if ( v87 == nullptr )
              goto LABEL_261;
            memset_0(v87, 0, v6);
          }
          if ( v88 == nullptr )
          {
LABEL_261:
            v18 = -1073741801;
LABEL_264:
            v23 = 1296;
            goto LABEL_26;
          }
          v82 = (_WORD *)v148;
          v5 = v88;
          Ptr = v88;
          v85 = (SIZE_T)v150;
          v143 = v6;
        }
        memcpy_0(&v5[v53], v82, v84);
        v53 = v85;
        if ( v8 <= v85 )
          v8 = v85;
      }
      v89 = v53 + 2;
      if ( v53 + 2 < v53 )
      {
        v18 = -1073741811;
        goto LABEL_276;
      }
      if ( v89 > v6 )
      {
        v90 = v89 + v144 - 1;
        if ( v90 < v89 )
        {
          v18 = -1073741675;
          goto LABEL_276;
        }
        v6 = ~(v144 - 1) & v90;
        if ( v5 != nullptr )
        {
          v92 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
        }
        else
        {
          v91 = (char *)RtlAllocateHeap(HeapHandle, 0, v6);
          v92 = v91;
          if ( v91 != nullptr )
            memset_0(v91, 0, v6);
        }
        if ( v92 == nullptr )
        {
          v18 = -1073741801;
LABEL_276:
          v23 = 1298;
          goto LABEL_26;
        }
        v5 = v92;
        Ptr = v92;
        v143 = v6;
      }
      v93 = Src;
      *(_WORD *)&v5[v53] = 61;
      if ( v8 <= v89 )
        v8 = v53 + 2;
      v145 = v53 + 2;
      Size = v8;
      v94 = -1;
      do
        ++v94;
      while ( v93[v94] != 0 );
      v95 = 2 * v94;
      if ( v95 != 0 )
      {
        v96 = v95 + v89;
        if ( v95 + v89 < v89 )
        {
          v18 = -1073741811;
          goto LABEL_270;
        }
        if ( v96 > v6 )
        {
          v97 = v144 - 1 + v96;
          if ( v97 < v96 )
          {
            v18 = -1073741675;
            goto LABEL_270;
          }
          v6 = ~(v144 - 1) & v97;
          if ( v5 != nullptr )
          {
            v99 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v6);
          }
          else
          {
            v98 = (wchar_t *)RtlAllocateHeap(HeapHandle, 0, v6);
            v150 = v98;
            if ( v98 == nullptr )
              goto LABEL_267;
            memset_0(v98, 0, v6);
            v99 = (char *)v150;
          }
          if ( v99 == nullptr )
          {
LABEL_267:
            v18 = -1073741801;
LABEL_270:
            v23 = 1300;
            goto LABEL_26;
          }
          v5 = v99;
          Ptr = v99;
          v143 = v6;
        }
        memcpy_0(&v5[v89], Src, v95);
        v89 += v95;
        v145 = v96;
        if ( v8 <= v96 )
          v8 = v96;
        Size = v8;
      }
      if ( Src != nullptr )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        v100 = Heap;
        v5 = (char *)Ptr;
        v89 = v145;
        v6 = v143;
        v8 = Size;
        HeapHandle = Heap;
      }
      else
      {
        v100 = HeapHandle;
      }
      v53 = v89 + 2;
      Src = nullptr;
      if ( v89 + 2 < v89 )
      {
        v18 = -1073741811;
        goto LABEL_274;
      }
      if ( v53 > v6 )
      {
        v101 = v53 + v144 - 1;
        if ( v101 < v53 )
        {
          v18 = -1073741675;
          goto LABEL_274;
        }
        v6 = ~(v144 - 1) & v101;
        if ( v5 != nullptr )
        {
          v103 = (char *)RtlReAllocateHeap(v100, 0, v5, v6);
        }
        else
        {
          v102 = (char *)RtlAllocateHeap(v100, 0, v6);
          v103 = v102;
          if ( v102 != nullptr )
            memset_0(v102, 0, v6);
        }
        if ( v103 == nullptr )
        {
          v18 = -1073741801;
LABEL_274:
          v23 = 1307;
          goto LABEL_26;
        }
        v5 = v103;
        Ptr = v103;
        v143 = v6;
      }
      v55 = v156;
      *(_WORD *)&v5[v89] = 0;
      v81 = (const void **)v149;
      if ( v8 <= v53 )
        v8 = v53;
      Size = v8;
      v145 = v53;
    }
    ++v55;
    v81 += 2;
    v156 = v55;
    v149 = (wchar_t **)v81;
  }
  while ( v55 < 4 );
  ZwClose(Handle);
  Handle = nullptr;
  v104 = Size;
  v148 = Size;
  v105 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 2);
  P = v105;
  v3 = v105;
  if ( v105 == nullptr )
  {
    v106 = 1322;
LABEL_259:
    v18 = -1073741801;
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v106, (unsigned int)"Out of memory");
    v5 = (char *)Ptr;
LABEL_260:
    v24 = Heap;
    goto LABEL_375;
  }
  v5 = (char *)Ptr;
  memcpy_0(v105, Ptr, v104);
  v18 = AslRegistryOpenKey(&Handle);
  if ( v18 < 0 )
  {
    AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1332, (unsigned int)"Failed to open reg key [%x]");
    goto LABEL_260;
  }
  v107 = v145;
  v108 = off_18002C2C8;
  v109 = v143;
  v110 = P;
  v157 = 0;
  v24 = Heap;
  HeapHandle = Heap;
  v149 = off_18002C2C8;
  while ( 1 )
  {
    if ( (int)AslRegistryGetStringExpand(&Src, Handle, *v108, v110) >= 0 )
    {
      v111 = Src;
      if ( wcschr((const wchar_t *)Src, 0x25u) == nullptr )
        break;
      AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1349, (unsigned int)"Failed to expand: %ls %ls");
      if ( v111 != nullptr )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        v104 = Size;
        v5 = (char *)Ptr;
        v107 = v145;
        v109 = v143;
        HeapHandle = Heap;
        v148 = Size;
      }
      Src = nullptr;
LABEL_340:
      v110 = P;
    }
    v108 = v149 + 2;
    ++v157;
    v149 += 2;
    if ( v157 >= 2 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v110);
      v135 = Size;
      v136 = Size + 2;
      v137 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Size + 2);
      v3 = v137;
      if ( v137 != nullptr )
      {
        v5 = (char *)Ptr;
        memcpy_0(v137, Ptr, v135);
        *a1 = v3;
        v3 = nullptr;
        *a2 = v136 >> 1;
        v18 = 0;
        goto LABEL_260;
      }
      v106 = 1381;
      goto LABEL_259;
    }
    v24 = HeapHandle;
  }
  v112 = v149[1];
  v113 = -1;
  v150 = v112;
  do
    ++v113;
  while ( v112[v113] != 0 );
  v114 = 2 * v113;
  if ( v114 != 0 )
  {
    v115 = v114 + v107;
    if ( v114 + v107 < v107 )
    {
      v18 = -1073741811;
      goto LABEL_346;
    }
    if ( v115 > v109 )
    {
      v116 = v144 - 1 + v115;
      if ( v116 < v115 )
      {
        v18 = -1073741675;
        goto LABEL_346;
      }
      v109 = ~(v144 - 1) & v116;
      if ( v5 != nullptr )
      {
        v118 = (char *)RtlReAllocateHeap(v24, 0, v5, v109);
      }
      else
      {
        v117 = (char *)RtlAllocateHeap(v24, 0, v109);
        v118 = v117;
        if ( v117 == nullptr )
          goto LABEL_343;
        memset_0(v117, 0, v109);
      }
      if ( v118 == nullptr )
      {
LABEL_343:
        v24 = HeapHandle;
        v18 = -1073741801;
LABEL_346:
        AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", 1355, (unsigned int)"Out of memory");
        goto LABEL_28;
      }
      v112 = v150;
      v5 = v118;
      Ptr = v118;
      v24 = HeapHandle;
      v143 = v109;
    }
    memcpy_0(&v5[v107], v112, v114);
    v119 = v148 <= v115;
    v107 += v114;
    v104 = v148;
    if ( v119 )
      v104 = v107;
  }
  v120 = v107 + 2;
  if ( v107 + 2 >= v107 )
  {
    if ( v120 > v109 )
    {
      v121 = v144 - 1 + v120;
      if ( v121 < v120 )
      {
        v18 = -1073741675;
        goto LABEL_358;
      }
      v109 = ~(v144 - 1) & v121;
      if ( v5 != nullptr )
      {
        v123 = (char *)RtlReAllocateHeap(v24, 0, v5, v109);
      }
      else
      {
        v122 = (char *)RtlAllocateHeap(v24, 0, v109);
        v123 = v122;
        if ( v122 != nullptr )
          memset_0(v122, 0, v109);
      }
      if ( v123 == nullptr )
      {
        v18 = -1073741801;
        goto LABEL_358;
      }
      v5 = v123;
      Ptr = v123;
      v143 = v109;
    }
    v124 = Src;
    *(_WORD *)&v5[v107] = 61;
    if ( v104 <= v120 )
      v104 = v107 + 2;
    v145 = v107 + 2;
    v148 = v104;
    v125 = -1;
    Size = v104;
    do
      ++v125;
    while ( v124[v125] != 0 );
    v126 = 2 * v125;
    if ( v126 == 0 )
    {
LABEL_325:
      if ( Src != nullptr )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
        v131 = Heap;
        v5 = (char *)Ptr;
        v120 = v145;
        v109 = v143;
        v104 = Size;
        HeapHandle = Heap;
      }
      else
      {
        v131 = HeapHandle;
      }
      v107 = v120 + 2;
      Src = nullptr;
      if ( v120 + 2 < v120 )
      {
        v18 = -1073741811;
      }
      else
      {
        if ( v107 <= v109 )
        {
LABEL_337:
          *(_WORD *)&v5[v120] = 0;
          v145 = v120 + 2;
          if ( v104 <= v107 )
            v104 = v120 + 2;
          v148 = v104;
          Size = v104;
          goto LABEL_340;
        }
        v132 = v144 - 1 + v107;
        if ( v132 < v107 )
        {
          v18 = -1073741675;
        }
        else
        {
          v109 = ~(v144 - 1) & v132;
          if ( v5 != nullptr )
          {
            v134 = (char *)RtlReAllocateHeap(v131, 0, v5, v109);
          }
          else
          {
            v133 = (char *)RtlAllocateHeap(v131, 0, v109);
            v134 = v133;
            if ( v133 != nullptr )
              memset_0(v133, 0, v109);
          }
          if ( v134 != nullptr )
          {
            v5 = v134;
            Ptr = v134;
            v143 = v109;
            goto LABEL_337;
          }
          v18 = -1073741801;
        }
      }
      v23 = 1366;
      goto LABEL_26;
    }
    v127 = v126 + v120;
    if ( v126 + v120 < v120 )
    {
      v18 = -1073741811;
    }
    else
    {
      if ( v127 <= v109 )
      {
LABEL_322:
        memcpy_0(&v5[v120], Src, v126);
        v119 = v148 <= v127;
        v120 += v126;
        v145 = v127;
        v104 = v148;
        if ( v119 )
          v104 = v120;
        Size = v104;
        goto LABEL_325;
      }
      v128 = v144 - 1 + v127;
      if ( v128 >= v127 )
      {
        v109 = ~(v144 - 1) & v128;
        if ( v5 != nullptr )
        {
          v130 = (char *)RtlReAllocateHeap(HeapHandle, 0, v5, v109);
        }
        else
        {
          v129 = (char *)RtlAllocateHeap(HeapHandle, 0, v109);
          v130 = v129;
          if ( v129 == nullptr )
            goto LABEL_349;
          memset_0(v129, 0, v109);
        }
        if ( v130 == nullptr )
        {
LABEL_349:
          v18 = -1073741801;
          goto LABEL_352;
        }
        v5 = v130;
        Ptr = v130;
        v143 = v109;
        goto LABEL_322;
      }
      v18 = -1073741675;
    }
LABEL_352:
    v23 = 1359;
    goto LABEL_26;
  }
  v18 = -1073741811;
LABEL_358:
  v23 = 1357;
LABEL_26:
  AslLogCallPrintf(1, (unsigned int)"AslEnvBuildBasic", v23, (unsigned int)"Out of memory");
LABEL_27:
  v24 = HeapHandle;
LABEL_28:
  v3 = P;
LABEL_375:
  if ( v5 != nullptr )
    RtlFreeHeap(v24, 0, v5);
  if ( Src != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
  if ( v3 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v3);
  if ( Handle != nullptr )
    ZwClose(Handle);
  return (unsigned int)v18;
}

// ==================== 0x1800278ec: AslEnvExpandStrings ====================
__int64 __fastcall AslEnvExpandStrings(__int64 a1, _WORD *a2, __int64 a3, _WORD *a4, unsigned __int64 a5, _QWORD *a6)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v10; // r10
  unsigned int v11; // ebp
  __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r15
  _WORD *v15; // rbx
  int v16; // eax
  unsigned __int64 v19; // [rsp+90h] [rbp+18h] BYREF

  v6 = a5;
  v7 = a3;
  v19 = 0;
  v10 = a1;
  v11 = 0;
  v12 = 0;
  if ( a3 == 0 )
  {
LABEL_25:
    if ( v6 != 0 )
      *a4 = 0;
    else
      v11 = 0xC0000023;
    goto LABEL_28;
  }
  do
  {
    if ( *a2 == 37 )
    {
      v13 = v7 - 1;
      v14 = 0;
      v15 = a2 + 1;
      if ( v7 != 1 )
      {
        do
        {
          if ( *v15 == 37 )
            break;
          ++v15;
          ++v14;
        }
        while ( v14 < v13 );
        if ( v14 != 0 && v14 < v13 )
        {
          v16 = AslEnvVarQuery(v10, a2 + 1, v14, a4, v6, &v19);
          if ( v16 == -1073741789 )
          {
            v12 += v19 - 1;
            v7 += -2LL - v14;
          }
          else
          {
            if ( v16 < 0 )
            {
              if ( v16 != -1073741568 )
                AslLogCallPrintf(
                  1,
                  (unsigned int)"AslEnvExpandStrings",
                  650,
                  (unsigned int)"AslEnvVarQuery failed [%x]");
              --v7;
              ++v12;
              v15 = a2;
              goto LABEL_11;
            }
            v12 += v19;
            v7 += -2LL - v14;
            if ( v6 > v19 )
            {
              v6 -= v19;
              a4 += v19;
              goto LABEL_11;
            }
          }
          v11 = 0xC0000023;
LABEL_11:
          v10 = a1;
          goto LABEL_23;
        }
      }
    }
    if ( v11 != -1073741789 )
    {
      if ( v6 <= 1 )
      {
        v11 = 0xC0000023;
      }
      else
      {
        --v6;
        *a4++ = *a2;
      }
    }
    ++v12;
    v15 = a2;
    --v7;
LABEL_23:
    a2 = v15 + 1;
  }
  while ( v7 != 0 );
  if ( v11 != -1073741789 )
    goto LABEL_25;
LABEL_28:
  if ( a6 != nullptr )
    *a6 = v12 + 1;
  return v11;
}

// ==================== 0x180027ac4: AslEnvExpandStrings2 ====================
__int64 __fastcall AslEnvExpandStrings2(
        __int64 a1,
        wchar_t *a2,
        _WORD *a3,
        unsigned __int64 a4,
        _QWORD *a5,
        __int16 a6,
        __int16 a7)
{
  __int64 v8; // rbp
  __int64 v9; // rbx
  wchar_t *v10; // rdi
  PVOID Heap; // rsi
  int v12; // ebx
  _QWORD *v13; // r14
  __int16 v14; // r12
  __int16 v15; // r13
  unsigned int v16; // ebx
  const char *v17; // r9
  int v18; // r8d
  __int64 v19; // rdx
  __int64 v22; // [rsp+88h] [rbp+10h] BYREF
  unsigned __int64 v23; // [rsp+98h] [rbp+20h]

  v23 = a4;
  v8 = -1;
  LODWORD(v22) = 0;
  v9 = -1;
  v10 = a2;
  Heap = nullptr;
  do
    ++v9;
  while ( a2[v9] != 0 );
  v12 = v9 + 1;
  if ( a3 != nullptr )
    *a3 = 0;
  v13 = a5;
  if ( a5 != nullptr )
    *a5 = 0;
  v14 = a7;
  v15 = a6;
  if ( (unsigned int)AslpEnvResolveVars(a2, a6, a7, (__int64)&v22) != -1073741789 )
  {
    v16 = 0xC00000E5;
    v17 = "AslpEnvResolveVars failed to fail properly for null buffer";
    v18 = 786;
LABEL_9:
    AslLogCallPrintf(1, (unsigned int)"AslEnvExpandStrings2", v18, (_DWORD)v17);
    return v16;
  }
  if ( v12 != (_DWORD)v22 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * (unsigned int)v22);
    if ( Heap == nullptr )
    {
      v16 = 0xC0000017;
      v17 = "Out of memory";
      v18 = 794;
      goto LABEL_9;
    }
    v19 = -1;
    do
      ++v19;
    while ( v10[v19] != 0 );
    v16 = AslpEnvResolveVars(v10, v15, v14, (__int64)&v22);
    if ( (v16 & 0x80000000) != 0 )
    {
      AslLogCallPrintf(1, (unsigned int)"AslEnvExpandStrings2", 806, (unsigned int)"AslpEnvResolveVars failed [%x]");
LABEL_23:
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
      return v16;
    }
    v10 = (wchar_t *)Heap;
  }
  do
    ++v8;
  while ( v10[v8] != 0 );
  v16 = AslEnvExpandStrings(a1, v10, v8, a3, v23, v13);
  if ( (int)(v16 + 0x80000000) >= 0 && v16 != -1073741789 )
    AslLogCallPrintf(1, (unsigned int)"AslEnvExpandStrings2", 821, (unsigned int)"AslEnvExpandStrings failed [%x]");
  if ( Heap != nullptr )
    goto LABEL_23;
  return v16;
}

// ==================== 0x180027cf8: AslEnvGetProcessWowInfo ====================
__int64 __fastcall AslEnvGetProcessWowInfo(_WORD *a1, _WORD *a2)
{
  NTSTATUS NativeSystemInformation; // ebx
  const char *v5; // r9
  int v6; // r8d
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+38h] [rbp-30h]
  __int64 SystemInformation; // [rsp+40h] [rbp-28h] BYREF
  int v11; // [rsp+48h] [rbp-20h]

  v8 = 0;
  SystemInformation = 0;
  v9 = 0;
  v11 = 0;
  if ( a1 == nullptr )
  {
LABEL_6:
    if ( a2 != nullptr )
    {
      NativeSystemInformation = ZwQuerySystemInformation(SystemProcessorInformation, &SystemInformation, 0xCu, nullptr);
      if ( NativeSystemInformation < 0 )
      {
        v5 = "ZwQuerySystemInformation failed [%x]";
        v6 = 1887;
        goto LABEL_4;
      }
      *a2 = SystemInformation;
    }
    return 0;
  }
  NativeSystemInformation = RtlGetNativeSystemInformation(1, &v8, 12, 0);
  if ( NativeSystemInformation >= 0 )
  {
    *a1 = v8;
    goto LABEL_6;
  }
  v5 = "RtlGetNativeSystemInformation failed [%x]";
  v6 = 1853;
LABEL_4:
  AslLogCallPrintf(1, (unsigned int)"AslEnvGetProcessWowInfo", v6, (_DWORD)v5);
  return (unsigned int)NativeSystemInformation;
}

// ==================== 0x180027de8: AslEnvVarQuery ====================
__int64 __fastcall AslEnvVarQuery(
        WCHAR *a1,
        const wchar_t *a2,
        unsigned __int64 a3,
        _WORD *a4,
        unsigned __int64 a5,
        unsigned __int64 *a6)
{
  unsigned int v6; // edi
  WCHAR *v7; // rbp
  __int64 v11; // rcx
  __int64 NtSystemRoot; // rax
  _BYTE *v13; // rdx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rcx
  size_t v16; // rbx
  WCHAR *v18; // r13
  WCHAR *v19; // r15
  WCHAR v20; // bx
  int v21; // r8d
  WCHAR *v22; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // rsi

  v6 = 0;
  v7 = (WCHAR *)&a2[a3];
  if ( a3 < 0xA || wcsnicmp(a2, L"systemroot", 0xAu) != 0 )
  {
    if ( a1 == nullptr )
      return (unsigned int)-1073741568;
    while ( 1 )
    {
      if ( *a1 == 0 )
        return (unsigned int)-1073741568;
      v18 = a1;
      v19 = (WCHAR *)a2;
      if ( a2 < v7 )
        break;
LABEL_20:
      if ( v19 != v7 || *a1 != 61 )
        goto LABEL_31;
      v21 = 1;
LABEL_23:
      v22 = a1;
      if ( *a1 != 0 )
      {
        v23 = 0;
        do
        {
          if ( (__int64)(v23 & 0xFFFFFFFFFFFFFFFEuLL) >= 65534 )
            break;
          ++a1;
          v23 += 2;
        }
        while ( *a1 != 0 );
      }
      if ( v21 != 0 )
      {
        v13 = v22 + 1;
        v24 = ((char *)a1 - v13) >> 1;
        if ( v24 < a5 )
        {
          v16 = v24;
          *a6 = v24;
          goto LABEL_12;
        }
        if ( a4 != nullptr && a5 != 0 )
          *a4 = 0;
        v15 = v24 + 1;
        goto LABEL_10;
      }
LABEL_28:
      ++a1;
    }
    while ( *a1 != 0 )
    {
      v20 = RtlUpcaseUnicodeChar(*a1);
      if ( v20 == RtlUpcaseUnicodeChar(*v19) )
      {
        ++a1;
        if ( ++v19 < v7 )
          continue;
      }
      goto LABEL_20;
    }
LABEL_31:
    v21 = 0;
    while ( *a1 != 0 )
    {
      if ( *a1 == 61 && a1 != v18 )
        goto LABEL_23;
      ++a1;
    }
    goto LABEL_28;
  }
  NtSystemRoot = AslPathGetNtSystemRoot(v11);
  v13 = (_BYTE *)NtSystemRoot;
  v14 = -1;
  do
    ++v14;
  while ( *(_WORD *)(NtSystemRoot + 2 * v14) != 0 );
  if ( v14 < a5 )
  {
    *a6 = v14;
    v16 = v14;
LABEL_12:
    memcpy_0(a4, v13, v16 * 2);
    a4[v16] = 0;
  }
  else
  {
    if ( a4 != nullptr && a5 != 0 )
      *a4 = 0;
    v15 = v14 + 1;
LABEL_10:
    v6 = 0xC0000023;
    *a6 = v15;
  }
  return v6;
}

// ==================== 0x180027fb4: AslpEnvResolveVars ====================
__int64 __fastcall AslpEnvResolveVars(
        wchar_t *String1,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int16 a5,
        __int16 a6,
        unsigned int *a7)
{
  int v7; // ebx
  __int64 v8; // r12
  int v9; // r15d
  unsigned int v10; // esi
  const wchar_t *v11; // rax
  unsigned __int64 i; // r14
  __int16 v14; // cx
  unsigned __int64 j; // rdi
  int v16; // ebx
  unsigned __int16 *v17; // r11
  const char *v18; // r9
  int v19; // r8d

  v7 = 0;
  v8 = a4;
  v9 = 0;
  v10 = 0;
  v11 = String1;
  for ( i = 0; i < 4; ++i )
  {
    if ( v7 != 0 )
      goto LABEL_36;
    if ( a2 > LODWORD(off_1800370C0[3 * i + 2]) )
    {
      if ( wcsnicmp(v11, off_1800370C0[3 * i], LODWORD(off_1800370C0[3 * i + 2])) != 0 )
      {
LABEL_21:
        v11 = String1;
        continue;
      }
      v10 = a2 + HIDWORD(off_1800370C0[3 * i + 2]) - LODWORD(off_1800370C0[3 * i + 2]);
      if ( v10 > (unsigned int)v8 )
      {
        v16 = -1073741789;
        goto LABEL_37;
      }
      if ( i != 0 )
      {
        if ( v9 != 0 )
        {
LABEL_20:
          v7 = 1;
          goto LABEL_21;
        }
      }
      else
      {
        v14 = a5;
        for ( j = 0; j < 0x80; j += 16LL )
        {
          if ( *(_WORD *)((char *)&unk_180037040 + j) == v14 && *(_WORD *)((char *)&unk_180037040 + j + 2) == a6 )
          {
            v16 = RtlStringCchCopyW(a3, v8, L"%systemroot%");
            if ( v16 < 0 )
            {
              v19 = 951;
              goto LABEL_29;
            }
            v16 = RtlStringCchCatW(v17, v8, *(char **)((char *)&unk_180037040 + j + 8));
            if ( v16 < 0 )
            {
              v18 = "RtlStringCchCatW failed [%x]";
              v19 = 957;
              goto LABEL_30;
            }
            v16 = RtlStringCchCatW(a3, v8, (char *)&String1[unk_1800370D0]);
            if ( v16 < 0 )
            {
              v18 = "RtlStringCchCatW failed [%x]";
              v19 = 963;
              goto LABEL_30;
            }
            v14 = a5;
            v9 = 1;
          }
        }
        if ( v9 != 0 )
          goto LABEL_20;
        AslLogCallPrintf(
          1,
          (unsigned int)"AslpEnvResolveVars",
          974,
          (unsigned int)"Invalid combination of Host/Current processor architectures passed to AslpEnvResolveVars Host: %x4 Current: %x4");
      }
      v16 = RtlStringCchCopyW(a3, v8, off_1800370C0[3 * i + 1]);
      if ( v16 < 0 )
      {
        v19 = 991;
        goto LABEL_29;
      }
      v16 = RtlStringCchCatW(a3, v8, (char *)&String1[LODWORD(off_1800370C0[3 * i + 2])]);
      if ( v16 < 0 )
      {
        v18 = "RtlStringCchCatW failed [%x]";
        v19 = 997;
        goto LABEL_30;
      }
      goto LABEL_20;
    }
  }
  if ( v7 == 0 )
  {
    v10 = a2;
    if ( a2 > (unsigned int)v8 )
    {
      v16 = -1073741789;
      *a7 = a2;
      return (unsigned int)v16;
    }
    v16 = RtlStringCchCopyW(a3, v8, v11);
    if ( v16 < 0 )
    {
      v19 = 1029;
LABEL_29:
      v18 = "RtlStringCchCopyW failed [%x]";
LABEL_30:
      AslLogCallPrintf(1, (unsigned int)"AslpEnvResolveVars", v19, (_DWORD)v18);
      return (unsigned int)v16;
    }
  }
LABEL_36:
  v16 = 0;
LABEL_37:
  *a7 = v10;
  return (unsigned int)v16;
}

// ==================== 0x180028298: RtlStringCchCopyW ====================
__int64 RtlStringCchCopyW(_WORD *a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // r9
  __int64 v4; // r10
  __int16 v5; // ax
  _WORD *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 3221225485LL;
    if ( a2 != 0 )
      *a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - (_QWORD)a1;
    do
    {
      if ( v3 + a2 == 0 )
        break;
      v5 = *(_WORD *)((char *)a1 + v4);
      if ( v5 == 0 )
        break;
      *a1++ = v5;
      --a2;
    }
    while ( a2 != 0 );
    v6 = a1 - 1;
    if ( a2 != 0 )
      v6 = a1;
    *v6 = 0;
    return a2 == 0 ? 0x80000005 : 0;
  }
  return result;
}

// ==================== 0x18002830c: AslRegistryGetString ====================
__int64 __fastcall AslRegistryGetString(_QWORD *a1, void *a2, const WCHAR *a3)
{
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  _DWORD *Heap; // rax
  _DWORD *v8; // rdi
  const char *v9; // r9
  int v10; // r8d
  struct _UNICODE_STRING ValueName; // [rsp+30h] [rbp-28h] BYREF
  ULONG ResultLength; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0;
  ResultLength = 0;
  ValueName = 0;
  RtlInitUnicodeString(&ValueName, a3);
  v5 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, nullptr, 0, &ResultLength);
  v6 = v5;
  if ( v5 == -2147483643 || v5 == -1073741789 )
  {
    ResultLength += 2;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, ResultLength);
    v8 = Heap;
    if ( Heap == nullptr )
    {
      v6 = -1073741801;
      AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", 1280, (unsigned int)"Out of memory");
      return (unsigned int)v6;
    }
    v6 = ZwQueryValueKey(a2, &ValueName, KeyValuePartialInformation, Heap, ResultLength, &ResultLength);
    if ( v6 < 0 )
    {
      v9 = "Failed to query key value [%x]";
      v10 = 1292;
LABEL_13:
      AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", v10, (_DWORD)v9);
      goto LABEL_14;
    }
    if ( (unsigned int)(v8[1] - 1) <= 1 )
    {
      *((_WORD *)v8 + ((unsigned __int64)(unsigned int)v8[2] >> 1) + 6) = 0;
      v6 = AslStringDuplicate(a1);
      if ( v6 < 0 )
      {
        v9 = "Out of memory [%x]";
        v10 = 1310;
        goto LABEL_13;
      }
    }
    else
    {
      AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", 1300, (unsigned int)"Invalid value type");
      v6 = -1073741788;
    }
LABEL_14:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
    return (unsigned int)v6;
  }
  if ( v5 != -1073741772 )
    AslLogCallPrintf(1, (unsigned int)"AslRegistryGetString", 1266, (unsigned int)"Failed to query key value [%x]");
  return (unsigned int)v6;
}

// ==================== 0x1800284f8: AslRegistryGetStringExpand ====================
__int64 __fastcall AslRegistryGetStringExpand(wchar_t **a1, void *a2, const WCHAR *a3, __int64 a4)
{
  void *v5; // rsi
  int String; // eax
  wchar_t *v8; // rdi
  int ProcessWowInfo; // ebx
  _WORD *Heap; // rax
  int v11; // r8d
  unsigned __int64 v12; // rbx
  _WORD *v13; // rax
  __int16 v15[2]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v16; // [rsp+44h] [rbp-1Ch] BYREF
  wchar_t *Str; // [rsp+48h] [rbp-18h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-10h] BYREF

  v5 = nullptr;
  v15[0] = -1;
  Str = nullptr;
  v16 = -1;
  String = AslRegistryGetString(&Str, a2, a3);
  v8 = Str;
  ProcessWowInfo = String;
  if ( String < 0 )
    goto LABEL_16;
  if ( wcschr(Str, 0x25u) == nullptr )
  {
    *a1 = v8;
    return 0;
  }
  ProcessWowInfo = AslEnvGetProcessWowInfo(&v16, v15);
  if ( ProcessWowInfo >= 0 )
  {
    v18[0] = 260;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x208u);
    v5 = Heap;
    if ( Heap == nullptr )
    {
      v11 = 1408;
LABEL_8:
      AslLogCallPrintf(1, (unsigned int)"AslRegistryGetStringExpand", v11, (unsigned int)"Out of memory");
      v8 = Str;
      ProcessWowInfo = -1073741801;
      goto LABEL_16;
    }
    v8 = Str;
    ProcessWowInfo = AslEnvExpandStrings2(a4, Str, Heap, 0x104u, v18, v16, v15[0]);
    if ( ProcessWowInfo == -1073741789 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      v12 = v18[0];
      v13 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * v18[0]);
      v5 = v13;
      if ( v13 == nullptr )
      {
        v11 = 1426;
        goto LABEL_8;
      }
      v8 = Str;
      ProcessWowInfo = AslEnvExpandStrings2(a4, Str, v13, v12, v18, v16, v15[0]);
    }
    if ( ProcessWowInfo >= 0 )
    {
      *a1 = (wchar_t *)v5;
      v5 = nullptr;
      ProcessWowInfo = 0;
    }
    else
    {
      AslLogCallPrintf(
        1,
        (unsigned int)"AslRegistryGetStringExpand",
        1441,
        (unsigned int)"AslEnvExpandStrings2 failed to expand strings for %ws [%x]");
    }
    goto LABEL_16;
  }
  AslLogCallPrintf(
    1,
    (unsigned int)"AslRegistryGetStringExpand",
    1396,
    (unsigned int)"AslEnvGetProcessWowInfo failed [%x]");
LABEL_16:
  if ( v8 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Str);
  if ( v5 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  return (unsigned int)ProcessWowInfo;
}

// ==================== 0x180028764: AslRegistryOpenKey ====================
__int64 __fastcall AslRegistryOpenKey(PHANDLE KeyHandle, const WCHAR *a2, ACCESS_MASK a3)
{
  NTSTATUS inited; // ebx
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  DestinationString = 0;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited >= 0 )
  {
    *KeyHandle = nullptr;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    *(_QWORD *)&ObjectAttributes.Attributes = 64;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    return (unsigned int)ZwOpenKey(KeyHandle, a3, &ObjectAttributes);
  }
  else
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"AslRegistryOpenKey",
      836,
      (unsigned int)"AslRegistryOpenKey passed bad Path [%x]");
  }
  return (unsigned int)inited;
}

// ==================== 0x180028824: AslRegistryOpenSubKey ====================
NTSTATUS __fastcall AslRegistryOpenSubKey(PHANDLE KeyHandle, void *a2, const WCHAR *a3)
{
  NTSTATUS inited; // ebx
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF

  *KeyHandle = nullptr;
  *(&ObjectAttributes.Attributes + 1) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0;
  inited = RtlInitUnicodeStringEx(&DestinationString, a3);
  if ( inited >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.RootDirectory = a2;
    ObjectAttributes.Attributes = 64;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    return ZwOpenKey(KeyHandle, 0x20019u, &ObjectAttributes);
  }
  else
  {
    AslLogCallPrintf(
      1,
      (unsigned int)"AslRegistryOpenSubKey",
      890,
      (unsigned int)"AslRegistryOpenSubKey passed bad Path [%x]");
    return inited;
  }
}

// ==================== 0x1800288ec: AslStringDuplicate ====================
__int64 __fastcall AslStringDuplicate(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx
  _WORD *v5; // rax
  __int64 i; // rdx
  unsigned __int64 v7; // r9
  int v8; // r8d
  const char *v9; // r9
  unsigned __int64 v10; // rbp
  _WORD *Heap; // rax
  void *v12; // rsi
  int v13; // edi

  v2 = 0;
  *a1 = 0;
  if ( a2 != 0 )
  {
    v5 = (_WORD *)a2;
    for ( i = 0x7FFFFFFF; i != 0; --i )
    {
      if ( *v5 == 0 )
        break;
      ++v5;
    }
    v7 = (0x7FFFFFFF - i) & -(__int64)(i != 0);
    if ( i == 0 )
    {
      v2 = 0xC000000D;
      v8 = 574;
      v9 = "RtlStringCchLengthW failed [%x]";
LABEL_17:
      AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", v8, (_DWORD)v9);
      return v2;
    }
    v10 = v7 + 1;
    if ( v7 + 1 < v7 )
    {
      v8 = 585;
    }
    else
    {
      if ( is_mul_ok(v10, 2u) )
      {
        Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2 * v10);
        v12 = Heap;
        if ( Heap != nullptr )
        {
          v13 = RtlStringCchCopyW(Heap, v10, a2);
          if ( v13 >= 0 )
          {
            *a1 = v12;
          }
          else
          {
            AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", 608, (unsigned int)"RtlStringCchCopyW failed [%x]");
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
            return (unsigned int)v13;
          }
        }
        else
        {
          v2 = 0xC0000017;
          AslLogCallPrintf(1, (unsigned int)"AslStringDuplicate", 598, (unsigned int)"Out of memory");
        }
        return v2;
      }
      v8 = 591;
    }
    v9 = "SIZE_T arithmetic failed [%x]";
    v2 = 0xC0000095;
    goto LABEL_17;
  }
  return v2;
}

// ==================== 0x180028a88: AslStringUpper ====================
void __fastcall AslStringUpper(__int64 a1)
{
  unsigned __int64 v1; // rdi
  unsigned __int64 v3; // rbx

  v1 = -1;
  v3 = 0;
  do
    ++v1;
  while ( *(_WORD *)(a1 + 2 * v1) != 0 );
  if ( v1 != 0 )
  {
    do
    {
      *(_WORD *)(a1 + 2 * v3) = RtlUpcaseUnicodeChar(*(_WORD *)(a1 + 2 * v3));
      ++v3;
    }
    while ( v3 < v1 );
  }
}

// ==================== 0x180028ae4: AslPathClean ====================
__int64 __fastcall AslPathClean(const wchar_t *Src, void *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdi
  unsigned int v5; // ebp
  wchar_t *v7; // rbx
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  wchar_t v11; // ax
  wchar_t v12; // ax
  unsigned __int64 v13; // rax
  wchar_t v14; // ax
  __int16 v15; // ax
  __int16 v16; // ax
  unsigned __int64 v17; // rax

  v3 = -1;
  v5 = 0;
  do
    ++v3;
  while ( Src[v3] != 0 );
  if ( a3 >= v3 + 1 )
  {
    v7 = wcschr(Src, 0x3Au);
    if ( v7 != nullptr )
      goto LABEL_10;
    v8 = 4;
    if ( wcsncmp(Src, L"\\??\\", 4u) != 0 )
    {
      if ( wcsncmp(Src, L"\\\\", 2u) == 0 )
      {
        v8 = 2;
        goto LABEL_12;
      }
      v7 = wcschr(Src, 0x5Cu);
      if ( v7 != nullptr )
LABEL_10:
        v8 = ((unsigned __int64)((char *)v7 - (char *)Src) >> 1) + 1;
      else
        v8 = 1;
    }
LABEL_12:
    memmove_0(a2, Src, 2 * v8);
    v9 = v8;
    v10 = v8;
    if ( v8 >= v3 )
    {
LABEL_54:
      *((_WORD *)a2 + v9) = 0;
      return v5;
    }
    while ( 1 )
    {
      if ( Src[v10] == 92 || Src[v10] == 47 )
      {
        if ( v9 == 0 || *((_WORD *)a2 + v9 - 1) != 92 )
          *((_WORD *)a2 + v9++) = 92;
        goto LABEL_53;
      }
      if ( Src[v10] != 46 )
        break;
      if ( v10 + 1 == v3 )
        goto LABEL_54;
      v12 = Src[v10 + 1];
      if ( v12 == 92 || v12 == 47 )
      {
        ++v10;
        goto LABEL_53;
      }
      if ( v12 == 46 )
      {
        v13 = v10 + 2;
        if ( v10 + 2 == v3 || Src[v13] == 92 || Src[v13] == 47 )
        {
          while ( v9 >= v8 )
          {
            v15 = *((_WORD *)a2 + v9);
            *((_WORD *)a2 + v9) = 0;
            if ( v15 == 92 )
            {
              do
              {
                v16 = *((_WORD *)a2 + v9);
                *((_WORD *)a2 + v9) = 0;
                if ( v16 == 92 )
                  break;
                --v9;
              }
              while ( v9 >= v8 );
              break;
            }
            --v9;
          }
          v17 = v9 + 1;
          ++v10;
          if ( v9 >= v8 )
            v17 = v9;
          v9 = v17;
          goto LABEL_53;
        }
      }
      if ( Src[v10 + 2] != 92 && Src[v10 + 2] != 47 )
      {
        if ( v10 < v3 )
        {
          while ( 1 )
          {
            v14 = Src[v10];
            if ( v14 == 92 )
              break;
            if ( v14 != 47 )
            {
              *((_WORD *)a2 + v9) = v14;
              ++v10;
              ++v9;
              if ( v10 < v3 )
                continue;
            }
LABEL_20:
            if ( v10 >= v3 )
              goto LABEL_25;
            break;
          }
LABEL_21:
          if ( v9 >= 2 && *((_WORD *)a2 + v9 - 1) == 46 && *((_WORD *)a2 + v9 - 2) != 46 )
            --v9;
        }
LABEL_25:
        --v10;
      }
LABEL_53:
      if ( ++v10 >= v3 )
        goto LABEL_54;
    }
    if ( v10 < v3 )
    {
      while ( 1 )
      {
        v11 = Src[v10];
        if ( v11 == 92 )
          goto LABEL_21;
        if ( v11 != 47 )
        {
          *((_WORD *)a2 + v9) = v11;
          ++v10;
          ++v9;
          if ( v10 < v3 )
            continue;
        }
        goto LABEL_20;
      }
    }
    goto LABEL_25;
  }
  return (unsigned int)-1073741789;
}

// ==================== 0x180028d6c: AslPathGetNtSystemRoot ====================
__int64 AslPathGetNtSystemRoot()
{
  __int64 v0; // rbx
  HMODULE Library; // rax
  HMODULE v2; // rdi
  __int64 (*ProcAddress)(void); // rax

  v0 = qword_180037F38;
  if ( qword_180037F38 == 0 )
  {
    v0 = 2147352624;
    Library = LoadLibraryExW(L"ntdll.dll", nullptr, 0x800u);
    v2 = Library;
    if ( Library != nullptr )
    {
      ProcAddress = GetProcAddress(Library, "RtlGetNtSystemRoot");
      if ( ProcAddress != nullptr )
        v0 = ProcAddress();
      FreeLibrary(v2);
    }
    qword_180037F38 = v0;
  }
  return v0;
}

// ==================== 0x180028df8: AslLogCallPrintf ====================
__int64 (__fastcall *__fastcall AslLogCallPrintf(__int64 a1))(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = g_AslLogPfnVPrintf;
  if ( g_AslLogPfnVPrintf != nullptr )
    return (__int64 (__fastcall *)(_QWORD))g_AslLogPfnVPrintf(a1);
  return result;
}

// ==================== 0x1800291f0: _alloca_probe ====================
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

// ==================== 0x180029244: _local_unwind_0 ====================
// attributes: thunk
__int64 __fastcall local_unwind_0(__int64 a1, __int64 a2)
{
  return _local_unwind(a1, a2);
}

// ==================== 0x180029250: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x18002925c: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180029268: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x1800292d0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

