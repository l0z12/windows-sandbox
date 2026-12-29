// Binary: vmickrnl.dll
// Group:  vmickrnl.c
// Functions: 83

// ==================== 0x180001c10: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180001c34: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001c44: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001c60: initialize_msvcrt_compatibility ====================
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

// ==================== 0x180001c90: dllmain_crt_dispatch ====================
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

// ==================== 0x180001ce8: dllmain_crt_process_attach ====================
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

// ==================== 0x180001e00: dllmain_crt_process_detach ====================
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

// ==================== 0x180001e88: dllmain_dispatch ====================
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
      JUMPOUT(0x180001F66LL);
  }
  return v7;
}

// ==================== 0x180001fc0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x180002010: __dyn_tls_init ====================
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
      for ( i = &off_18001CB38; i != (__int64 (__fastcall **)())&unk_18001CB40; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}

// ==================== 0x180002424: _onexit ====================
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

// ==================== 0x180002570: __ArrayUnwind(void *,unsigned __int64,unsigned __int64,void (*)(void *)) ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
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

// ==================== 0x180002dc0: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180002dcc: __castguard_check_failure_fastfail ====================
signed __int64 __fastcall _castguard_check_failure_fastfail(__int64 a1)
{
  signed __int64 result; // rax

  result = &_CastGuardVftablesEnd - &off_18001E680;
  if ( a1 - (__int64)&off_18001E680 <= (unsigned __int64)(&_CastGuardVftablesEnd - &off_18001E680) )
    __fastfail(0x41u);
  return result;
}

// ==================== 0x180002df6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180002e02: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x180002e1a: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180002e26: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x180002e4a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x180002e56: __stdio_common_vsnwprintf_s ====================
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

// ==================== 0x180002e6e: __stdio_common_vswprintf_s ====================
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

// ==================== 0x180002e7a: _aligned_free ====================
// attributes: thunk
void __cdecl aligned_free(void *Block)
{
  _aligned_free(Block);
}

// ==================== 0x180002eb6: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x180002ec2: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x180002ece: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x180002eda: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x180002ee6: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x180002f00: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x180002f30: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x180002f60: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x180002f6c: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x180002f78: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x180002f84: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x180002f90: _vsnwprintf_s ====================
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

// ==================== 0x180003000: _vsnwprintf ====================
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

// ==================== 0x180003068: vswprintf_s ====================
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

// ==================== 0x1800030f0: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180003120: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180003150: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x1800031d0: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x180003c54: swprintf_s<10>(ushort (&)[10],ushort const *,...) ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}

// ==================== 0x180004080: ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ ====================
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

// ==================== 0x180008abc: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x180008b64: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x1800093a4: VmlDebugSetDefaultTraceFilter(void) ====================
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
  v1 = (__int64 *)&unk_18001D6D0;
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

// ==================== 0x180009f18: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x18000a2c0: VmlDebugTrace ====================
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

// ==================== 0x18000a394: VmlDebugTraceWithError ====================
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

// ==================== 0x18000a58c: VmlIsDebugTraceEnabled ====================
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

// ==================== 0x18000a604: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}

// ==================== 0x18000a65c: memcpy_s ====================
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

// ==================== 0x18000a6f8: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x18000a7a0: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x18000c4d0: SynchEventWaitCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WAIT *,long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall SynchEventWaitCallback(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK **Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  RTL_SRWLOCK *v5; // rsi
  RTL_SRWLOCK *v6; // rbx
  ULONG v7; // eax
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v9; // [rsp+28h] [rbp-20h]

  v5 = *Context;
  v6 = *Context + 11;
  AcquireSRWLockExclusive(v6);
  v9 = v6;
  if ( LOBYTE(v5[5].Ptr) != 0 )
  {
    v7 = *((_DWORD *)Context + 2);
    if ( BYTE1(v5[5].Ptr) != 0 )
    {
      RtlSetBit((PRTL_BITMAP)&v5[9], v7);
    }
    else
    {
      v8[0] = 102;
      v8[1] = v7;
      VDevVmbusChannel::SendPacket((VDevVmbusChannel *)v5->Ptr, v8, 8u);
    }
    if ( *((_BYTE *)Context + 32) == 0 )
      SetThreadpoolWait((PTP_WAIT)Context[5], Context[3], nullptr);
  }
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
}

// ==================== 0x18000d0b0: MutexSynchEventWaitCallback(_TP_CALLBACK_INSTANCE *,void *,_TP_WAIT *,long) ====================
void __fastcall MutexSynchEventWaitCallback(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK **Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  RTL_SRWLOCK *v5; // rsi
  RTL_SRWLOCK *v6; // rbx
  ULONG v7; // eax
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v9; // [rsp+28h] [rbp-20h]

  v5 = *Context;
  v6 = *Context + 11;
  AcquireSRWLockExclusive(v6);
  v9 = v6;
  if ( LOBYTE(v5[5].Ptr) != 0 )
  {
    v7 = *((_DWORD *)Context + 2);
    if ( BYTE1(v5[5].Ptr) != 0 )
    {
      RtlSetBit((PRTL_BITMAP)&v5[9], v7);
    }
    else
    {
      v8[0] = 204;
      v8[1] = v7;
      VDevVmbusChannel::SendPacket((VDevVmbusChannel *)v5->Ptr, v8, 8u);
    }
    if ( *((_BYTE *)Context + 32) == 0 )
      SetThreadpoolWait((PTP_WAIT)Context[5], Context[3], nullptr);
  }
  if ( v6 != nullptr )
    ReleaseSRWLockExclusive(v6);
}

// ==================== 0x18000e934: <lambda_3b89b9ed2073aeb234f0c43106215d31>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_3b89b9ed2073aeb234f0c43106215d31>::operator()(
        const struct _tlgProvider_t *a1,
        unsigned __int8 a2,
        const _GUID *a3,
        const _GUID *a4)
{
  __int64 v6; // rbx
  int v7; // edx
  const struct VMBus::RingBuffer *v8; // r8
  const char *v9; // r9
  unsigned int v10; // eax
  unsigned int v11; // eax
  int v12; // [rsp+20h] [rbp-38h]
  int v13[12]; // [rsp+0h] [rbp-58h] BYREF
  int v14; // [rsp+30h] [rbp-28h] BYREF
  const struct _tlgProvider_t *v15; // [rsp+38h] [rbp-20h]
  __int64 v16; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v15 = a1;
  if ( (unsigned int)dword_180026080 > 5 )
  {
    v14 = a2;
    v16 = *(_QWORD *)a1 + 8LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      a1,
      &unk_1800203BE,
      a3,
      a4,
      (const struct _tlgWrapperByRef<16> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v14);
  }
  v6 = *(_QWORD *)a1;
  AcquireSRWLockExclusive((PSRWLOCK)(v6 + 32));
  try
  {
    v16 = v6 + 32;
    *(_BYTE *)(v6 + 24) = 0;
    if ( *(_BYTE *)(v6 + 26) != 0 )
    {
      v10 = wil::verify_hresult<long>((wil *)0x80004004LL, v7);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x49,
        (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vdevvmbuschannel.cpp",
        (const char *)v10,
        v13[8]);
    }
    if ( a2 != 0 )
    {
      *(_BYTE *)(v6 + 25) = 1;
      if ( *(_QWORD *)(v6 + 464) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x159,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
          v9);
      VMBus::InitializeRingBuffer((VMBus *)(v6 + 64), (struct _PACKET_LIB_CONTEXT *)(v6 + 464), v8);
      (***(void (__fastcall ****)(_QWORD))v6)(*(_QWORD *)v6);
      SetThreadpoolWait(*(PTP_WAIT *)(v6 + 584), *(HANDLE *)(v6 + 560), nullptr);
    }
  }
  catch ( ... )
  {
    *(_BYTE *)(*(_QWORD *)v15 + 25LL) = 0;
    v11 = wil::verify_hresult<long>((wil *)0x80004005LL, (int)v13);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x57,
      (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vdevvmbuschannel.cpp",
      (const char *)v11,
      v12);
  }
  if ( v6 != -32 )
    ReleaseSRWLockExclusive((PSRWLOCK)(v6 + 32));
}

// ==================== 0x18000ea80: <lambda_d3c05d6ad5455864af1e64aaebef9250>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_d3c05d6ad5455864af1e64aaebef9250>::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v2; // rbx
  const char *v3; // r9
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+38h] [rbp-40h] BYREF
  __int64 v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( (unsigned int)dword_180026080 > 5 )
  {
    v5 = (__int64)&(*a1)[1];
    v6 = 16;
    v7 = 0;
    tlgWriteTransfer_EventWriteTransfer((int)&dword_180026080, (int)&dword_180020389, 0, 0, 3u, &v4);
  }
  v2 = *a1;
  AcquireSRWLockExclusive(v2 + 4);
  if ( LOBYTE(v2[3].Ptr) != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x64,
      (unsigned int)"onecore\\vm\\dv\\krnlint\\vdev\\dll\\vdevvmbuschannel.cpp",
      v3);
  if ( BYTE1(v2[3].Ptr) != 0 )
  {
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v2->Ptr + 8LL))(v2->Ptr);
    BYTE1(v2[3].Ptr) = 0;
  }
  if ( v2 != (RTL_SRWLOCK *)-32LL )
    ReleaseSRWLockExclusive(v2 + 4);
  VMBus::Channel::CloseComplete((VMBus::Channel *)&v2[32]);
}

// ==================== 0x18000f3b0: ??$VmCreateDataDescriptors@PEBGAEBU_GUID@@PEBG$$Z$0A@$00$01@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@PEAIU?$Sequence@$0A@$00$01@Vml@@$$QEAPEBGAEBU_GUID@@3@Z ====================
__int64 __fastcall ??$VmCreateDataDescriptors_PEBGAEBU_GUID__PEBG$$Z$0A_$00$01__YAXPEAU_EVENT_DATA_DESCRIPTOR__PEAIU?$Sequence_$0A_$00$01_Vml__$$QEAPEBGAEBU_GUID__3_Z(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        void **a4,
        __int64 a5,
        void **a6)
{
  int v9; // ebx
  _WORD *v10; // rdi
  __int64 v11; // r9
  _WORD *v12; // rax
  signed int v13; // ecx
  __int64 v14; // rdx
  int v15; // edx
  _WORD *v16; // r9
  __int64 v17; // rdx
  _WORD *v18; // rax
  signed int v19; // ecx
  __int64 result; // rax

  v9 = 2;
  v10 = *a6;
  a2[2] = 1;
  if ( v10 != nullptr )
  {
    v11 = 2048;
    v12 = v10;
    do
    {
      if ( *v12 == 0 )
        break;
      ++v12;
      --v11;
    }
    while ( v11 != 0 );
    v13 = v11 == 0 ? 0x80070057 : 0;
    if ( v11 != 0 )
    {
      v14 = (2 * (2048 - v11)) & -(__int64)(v11 != 0);
      goto LABEL_9;
    }
  }
  else
  {
    v13 = -2147024809;
  }
  LODWORD(v14) = 0;
LABEL_9:
  if ( v13 < 0 )
  {
    v15 = 2;
    v10 = &unk_18001DE20;
  }
  else
  {
    v15 = v14 + 2;
  }
  *(_QWORD *)(a1 + 32) = v10;
  *(_DWORD *)(a1 + 40) = v15;
  *(_DWORD *)(a1 + 44) = 0;
  a2[1] = 15;
  *(_QWORD *)(a1 + 16) = a5;
  *(_QWORD *)(a1 + 24) = 16;
  v16 = *a4;
  *a2 = 1;
  if ( v16 != nullptr )
  {
    v17 = 2048;
    v18 = v16;
    do
    {
      if ( *v18 == 0 )
        break;
      ++v18;
      --v17;
    }
    while ( v17 != 0 );
    v19 = v17 == 0 ? 0x80070057 : 0;
    if ( v17 != 0 )
    {
      result = (2 * (2048 - v17)) & -(__int64)(v17 != 0);
      goto LABEL_20;
    }
  }
  else
  {
    v19 = -2147024809;
  }
  result = 0;
LABEL_20:
  if ( v19 < 0 )
    v16 = &unk_18001DE20;
  else
    v9 = result + 2;
  *(_QWORD *)a1 = v16;
  *(_DWORD *)(a1 + 8) = v9;
  *(_DWORD *)(a1 + 12) = 0;
  return result;
}

// ==================== 0x180012a38: QueueSynchronousIoctl(void *,ulong,void *,ulong,void *,ulong,ulong *) ====================
__int64 __fastcall QueueSynchronousIoctl(
        HANDLE FileHandle,
        ULONG IoControlCode,
        PVOID InputBuffer,
        ULONG InputBufferLength,
        PVOID OutputBuffer,
        ULONG OutputBufferLength)
{
  NTSTATUS Status; // ebx
  void *v12; // rcx
  bool v13; // cc
  NTSTATUS v14; // eax
  void *EventHandle; // [rsp+50h] [rbp-58h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-50h] BYREF

  if ( FileHandle == (HANDLE)-1LL )
    return 3221225635LL;
  EventHandle = nullptr;
  Status = NtCreateEvent(&EventHandle, 0x1F0003u, nullptr, SynchronizationEvent, 0);
  if ( Status >= 0 )
  {
    IoStatusBlock = 0;
    v14 = NtDeviceIoControlFile(
            FileHandle,
            EventHandle,
            nullptr,
            nullptr,
            &IoStatusBlock,
            IoControlCode,
            InputBuffer,
            InputBufferLength,
            OutputBuffer,
            OutputBufferLength);
    Status = v14;
    if ( v14 == 259 )
    {
      NtWaitForSingleObject(EventHandle, 0, nullptr);
    }
    else if ( v14 < 0 )
    {
LABEL_9:
      v12 = EventHandle;
      v13 = (char *)EventHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
      goto LABEL_10;
    }
    Status = IoStatusBlock.Status;
    goto LABEL_9;
  }
  v12 = EventHandle;
  v13 = (char *)EventHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL;
LABEL_10:
  if ( v13 )
    CloseHandle(v12);
  return (unsigned int)Status;
}

// ==================== 0x180013574: VmEventReportCommon(_EVENT_DESCRIPTOR const *,uint,_GUID const &,ushort const *,ulong,_EVENT_DATA_DESCRIPTOR const *,uint const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmEventReportCommon(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        const _EVENT_DATA_DESCRIPTOR *a6,
        const unsigned int *a7)
{
  LPVOID v7; // [rsp+50h] [rbp-18h] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    v7 = nullptr;
    if ( CoCreateInstance(
           &GUID_0c27cfdd_1613_4a0c_bd12_e8d369669152,
           nullptr,
           0x17u,
           &GUID_758f8814_50a5_44fe_8266_c908cde5e74d,
           &v7) >= 0
      && (*(int (__fastcall **)(LPVOID, struct _VML_ETW_TRACE *, GUID *, __int64, const _EVENT_DATA_DESCRIPTOR *, const unsigned int *, int, int))(*(_QWORD *)v7 + 64LL))(
           v7,
           g_VmlEtwTrace,
           &GUID_NULL,
           12322,
           a6,
           a7,
           3,
           5) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v7 + 104LL))(v7, 0);
      SetVmErrInfo(v7);
    }
    if ( v7 != nullptr )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
}

// ==================== 0x1800137c0: <lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 1u, &fPending, &Context) && fPending == 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
}

// ==================== 0x180015920: VmlEtwTraceFilterCallback(_GUID const *,ulong,uchar,unsigned __int64,unsigned __int64,_EVENT_FILTER_DESCRIPTOR *,void *) ====================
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

// ==================== 0x1800159b0: VmlIsEtwTraceEnabled(ushort) ====================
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

// ==================== 0x180015a94: VmlpEtwInitializeModuleDescriptors(void * *,ulong,VmlEventDataForStackTrace *) ====================
__int64 __fastcall VmlpEtwInitializeModuleDescriptors(void **a1, unsigned int a2, struct VmlEventDataForStackTrace *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // ebp
  const Vml::VmpModuleInfo *ModuleInfoFromPc; // rsi
  const Vml::VmpModuleInfo **v9; // rdi
  const Vml::VmpModuleInfo **v10; // r9
  unsigned __int64 v11; // rcx
  const Vml::VmpModuleInfo **v12; // rax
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
    v9 = (const Vml::VmpModuleInfo **)((char *)a3 + 2016);
    v10 = (const Vml::VmpModuleInfo **)((char *)a3 + 8 * v3 + 2016);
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

// ==================== 0x180015c00: VmlpEtwUnifiedTraceOutput(ushort,ushort const *) ====================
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

// ==================== 0x180016cf0: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT v0; // ecx

  v0 = 0;
  if ( dword_180026230 != 0 || Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    return 1;
  return v0;
}

// ==================== 0x180016d20: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  return Vml::VmComDllModule<VmKernelIntVDevModule,Vml::VmDllModule<VmKernelIntVDevModule>>::DllGetClassObject(
           (Vml::VmComDllModule<VmKernelIntVDevModule, class Vml::VmDllModule<VmKernelIntVDevModule>> *)rclsid,
           rclsid,
           riid,
           ppv);
}

// ==================== 0x180016d34: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return Vml::VmDllModule<VmKernelIntVDevModule>::DllMain(
           (Vml::VmDllModule<VmKernelIntVDevModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
}

// ==================== 0x180016d50: DllRegisterServer ====================
// attributes: thunk
HRESULT __stdcall DllRegisterServer()
{
  Vml::VmComDllModule<VmKernelIntVDevModule, class Vml::VmDllModule<VmKernelIntVDevModule>> *v0; // rcx

  return Vml::VmComDllModule<VmKernelIntVDevModule,Vml::VmDllModule<VmKernelIntVDevModule>>::DllRegisterServer(v0);
}

// ==================== 0x180016d60: DllUnregisterServer ====================
// attributes: thunk
HRESULT __stdcall DllUnregisterServer()
{
  __int64 v0; // rdx
  Vml::VmComDllModule<VmKernelIntVDevModule, class Vml::VmDllModule<VmKernelIntVDevModule>> *v1; // rcx
  __int64 v2; // r8
  const char *v3; // r9

  return Vml::VmComDllModule<VmKernelIntVDevModule,Vml::VmDllModule<VmKernelIntVDevModule>>::DllUnregisterServer(
           v1,
           v0,
           v2,
           v3);
}

// ==================== 0x180016d6c: RtlpImageNtHeader ====================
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

// ==================== 0x180017070: PkCompleteInsertion ====================
__int64 __fastcall PkCompleteInsertion(__int64 a1, int a2)
{
  int v2; // r10d
  _DWORD *v3; // rax
  unsigned int v4; // r8d
  int v5; // r9d
  unsigned int v6; // edx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD **)a1;
  v4 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 128) = a2;
  *v3 = a2;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  v5 = v3[2];
  v6 = v3[1];
  if ( v6 >= v4 || (v6 & 7) != 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 132) = v6;
  if ( v2 == v6 )
  {
    if ( v5 == 0 )
      return 532;
    ++**(_QWORD **)(a1 + 152);
  }
  return 0;
}

// ==================== 0x1800170d0: PkCompleteRemoval ====================
__int64 __fastcall PkCompleteRemoval(__int64 a1, unsigned int a2)
{
  unsigned int *v2; // rdi
  unsigned int v4; // r11d
  int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // ecx
  unsigned int v11; // eax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v2 = *(unsigned int **)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 40);
  if ( *v2 == (unsigned __int64)a2
    && (unsigned int)(*(_DWORD *)(a1 + 72) + *(_DWORD *)(a1 + 140) - *(_DWORD *)(a1 + 76)) < 0x40 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  }
  v6 = *(_DWORD *)(a1 + 68);
  v7 = 0;
  *(_DWORD *)(a1 + 68) = a2;
  v2[1] = a2;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  v8 = *v2;
  v9 = v2[3] & 0xFFFFFFF8;
  if ( *v2 >= v4 || (v8 & 7) != 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 64) = v8;
  if ( v9 != 0 )
  {
    v10 = v6 - v8 - 8;
    if ( v10 >= v4 )
      v10 += v4;
    v11 = a2 - v8 - 8;
    if ( v11 >= v4 )
      v11 += v4;
    if ( v11 >= v9 && v10 < v9 )
      return 532;
  }
  if ( a2 == v8 )
    return 531;
  return v7;
}

// ==================== 0x180017194: PkGetReceiveBuffer ====================
__int64 __fastcall PkGetReceiveBuffer(__int64 a1, _DWORD *a2, __int128 **a3, unsigned int *a4, _OWORD *a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r10d
  unsigned int v9; // r11d
  unsigned int v11; // r10d
  __int128 *v12; // r8
  __int128 v13; // xmm0
  unsigned int v14; // ecx
  unsigned int v15; // r9d
  int v16; // eax

  v5 = (unsigned int)*a2;
  v7 = *(_DWORD *)(a1 + 64);
  v9 = *(_DWORD *)(a1 + 40);
  if ( v7 == (_DWORD)v5 )
  {
    v7 = **(_DWORD **)(a1 + 24);
    if ( v7 >= v9 || (v7 & 7) != 0 )
      return 3221225730LL;
    *(_DWORD *)(a1 + 64) = v7;
    if ( v7 == (_DWORD)v5 )
      return 3221225489LL;
  }
  v11 = v7 - v5;
  v12 = (__int128 *)(*(_QWORD *)(a1 + 32) + v5);
  v13 = *v12;
  v14 = 8 * (unsigned __int16)WORD2(*(_QWORD *)v12);
  v15 = v14 + 8;
  if ( v14 < 0x10 )
    return 3221225730LL;
  if ( v11 >= v9 )
    v11 += v9;
  if ( v15 > v11 )
    return 3221225730LL;
  *a3 = v12;
  *a4 = v14;
  v16 = v15 + v5 - v9;
  if ( v15 + (unsigned int)v5 < v9 )
    v16 = v15 + v5;
  *a2 = v16;
  *a5 = v13;
  return 0;
}

// ==================== 0x180017250: PkGetSendBufferEx ====================
__int64 __fastcall PkGetSendBufferEx(__int64 *a1, unsigned int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // r11d
  unsigned int v6; // ebp
  const void *v7; // rsi
  unsigned int v11; // ebx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  __int64 v14; // r9
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // edx
  signed __int32 v21; // [rsp+0h] [rbp-8h] BYREF

  v5 = *((_DWORD *)a1 + 4);
  v6 = (a3 + 7) & 0xFFFFFFF8;
  v7 = (const void *)(a1[1] + a2);
  v11 = v6 + 8;
  _m_prefetchw(v7);
  v12 = *((_DWORD *)a1 + 33) - a2 - 8;
  if ( v12 >= v5 )
    v12 += v5;
  v13 = 0;
  if ( v12 >= v11 )
    goto LABEL_25;
  v14 = *a1;
  v15 = *(_DWORD *)(*a1 + 4);
  if ( v15 >= v5 || (v15 & 7) != 0 )
    return (unsigned int)-1073741566;
  *((_DWORD *)a1 + 33) = v15;
  v12 = v15 - a2 - 8;
  if ( v12 >= v5 )
    v12 += v5;
  if ( v12 >= v11 )
    goto LABEL_25;
  if ( v11 < v5 )
  {
    if ( *((_DWORD *)a1 + 34) == 0
      && (unsigned int)(*((_DWORD *)a1 + 18) + *((_DWORD *)a1 + 35) - *((_DWORD *)a1 + 19)) < 0x40 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1 + 35);
    }
    v16 = a2 - *((_DWORD *)a1 + 32);
    if ( v16 >= v5 )
      v16 += v5;
    v17 = v5 - 8;
    v18 = v11 + v16;
    if ( v18 < v5 )
      v17 = v18;
    *(_DWORD *)(v14 + 12) = v17;
    *((_DWORD *)a1 + 34) = v6;
    _InterlockedOr(&v21, 0);
    v19 = *(_DWORD *)(v14 + 4);
    if ( v19 < v5 && (v19 & 7) == 0 )
    {
      *((_DWORD *)a1 + 33) = v19;
      v12 = v19 - a2 - 8;
      if ( v12 >= v5 )
        v12 += v5;
      if ( v12 < v11 )
        return (unsigned int)-2147483643;
LABEL_25:
      *a4 = v7;
      *a5 = v12 - 8;
      return v13;
    }
    return (unsigned int)-1073741566;
  }
  return (unsigned int)-1073741811;
}

// ==================== 0x1800173a0: PkWritePacketFooter ====================
__int64 __fastcall PkWritePacketFooter(__int64 *a1, int a2, unsigned int a3)
{
  unsigned int v3; // edi
  unsigned int v5; // r11d
  char v6; // cl
  _QWORD *v7; // r8
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // [rsp+8h] [rbp+8h]

  v3 = *((_DWORD *)a1 + 4);
  v5 = a3;
  v6 = a3 & 7;
  if ( (a3 & 7) != 0 )
  {
    v7 = (_QWORD *)(a1[1] + a2 + (a3 & 0xFFFFFFF8));
    *v7 &= (1LL << (8 * v6)) - 1;
    v5 = (v5 + 7) & 0xFFFFFFF8;
  }
  LODWORD(v11) = 0;
  v8 = a2 + v5;
  HIDWORD(v11) = a2;
  *(_QWORD *)(v8 + a1[1]) = v11;
  if ( *((_DWORD *)a1 + 34) != 0 )
  {
    v9 = *a1;
    *((_DWORD *)a1 + 34) = 0;
    *(_DWORD *)(v9 + 12) = 0;
  }
  result = (_DWORD)v8 + 8 - v3;
  if ( (int)v8 + 8 < v3 )
    return (unsigned int)(v8 + 8);
  return result;
}

// ==================== 0x180018c00: _alloca_probe ====================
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

// ==================== 0x180018c54: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x180018c60: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x180018c6c: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x180018ce0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

