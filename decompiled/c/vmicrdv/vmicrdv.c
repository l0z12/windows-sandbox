// Binary: vmicrdv.dll
// Group:  vmicrdv.c
// Functions: 88

// ==================== 0x180001ee0: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180001f04: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001f14: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180001f30: initialize_msvcrt_compatibility ====================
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

// ==================== 0x180001f60: dllmain_crt_dispatch ====================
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

// ==================== 0x180001fb8: dllmain_crt_process_attach ====================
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

// ==================== 0x1800020d0: dllmain_crt_process_detach ====================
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

// ==================== 0x180002158: dllmain_dispatch ====================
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
      JUMPOUT(0x180002236LL);
  }
  return v7;
}

// ==================== 0x180002290: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x1800022e0: __dyn_tls_init ====================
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
      for ( i = &off_180020418; i != (__int64 (__fastcall **)())&unk_180020420; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}

// ==================== 0x1800026f4: _onexit ====================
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

// ==================== 0x1800028c0: __ArrayUnwind(void *,unsigned __int64,unsigned __int64,void (*)(void *)) ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}

// ==================== 0x180002d88: capture_previous_context ====================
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

// ==================== 0x180002fc8: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x180003020: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x180003036: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x180003042: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x18000305a: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180003066: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x18000308a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x180003096: __stdio_common_vsnwprintf_s ====================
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

// ==================== 0x1800030ae: __stdio_common_vswprintf_s ====================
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

// ==================== 0x1800030de: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x1800030ea: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x1800030f6: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x180003102: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x18000310e: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x180003120: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x180003144: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x180003174: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x180003180: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x18000318c: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x180003198: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x1800031a4: _vsnwprintf_s ====================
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

// ==================== 0x180003214: _vsnwprintf ====================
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

// ==================== 0x18000327c: vswprintf_s ====================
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

// ==================== 0x1800032f0: NdrAsyncServerCall_0 ====================
// attributes: thunk
void __stdcall NdrAsyncServerCall_0(PRPC_MESSAGE pRpcMsg)
{
  NdrAsyncServerCall(pRpcMsg);
}

// ==================== 0x180003300: Ndr64AsyncServerCallAll_0 ====================
// attributes: thunk
void __stdcall Ndr64AsyncServerCallAll_0(PRPC_MESSAGE pRpcMsg)
{
  Ndr64AsyncServerCallAll(pRpcMsg);
}

// ==================== 0x180003330: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180003360: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180003390: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x180003410: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x180003e94: swprintf_s<10>(ushort (&)[10],ushort const *,...) ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}

// ==================== 0x180008d3c: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x180008de4: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x180009624: VmlDebugSetDefaultTraceFilter(void) ====================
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
  v1 = (__int64 *)&unk_180021050;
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

// ==================== 0x18000a278: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x18000a620: VmlDebugTrace ====================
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

// ==================== 0x18000a6f4: VmlDebugTraceWithError ====================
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

// ==================== 0x18000a8ec: VmlIsDebugTraceEnabled ====================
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

// ==================== 0x18000a964: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}

// ==================== 0x18000a9bc: memcpy_s ====================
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

// ==================== 0x18000aa58: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x18000ab00: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x18000bce8: EndAsyncRpcCall(_RPC_ASYNC_STATE *,int,long) ====================
void __fastcall EndAsyncRpcCall(_RPC_ASYNC_STATE *a1, int a2, unsigned int a3)
{
  unsigned int Reply; // [rsp+28h] [rbp-20h] BYREF

  Reply = a3;
  if ( a2 != 0 )
    RpcAsyncAbortCall(a1, a3);
  else
    RpcAsyncCompleteCall(a1, &Reply);
}

// ==================== 0x18000ca70: MIDL_user_allocate ====================
void *__stdcall MIDL_user_allocate(size_t size)
{
  return LocalAlloc(0, size);
}

// ==================== 0x18000ca90: MIDL_user_free ====================
// attributes: thunk
void __stdcall MIDL_user_free(void *a1)
{
  LocalFree(a1);
}

// ==================== 0x18000cab0: RpcCreateVmEndPoint ====================
void __fastcall RpcCreateVmEndPoint(
        _RPC_ASYNC_STATE *a1,
        __int64 a2,
        char *a3,
        __m128i *a4,
        int a5,
        unsigned __int16 **a6)
{
  int v9; // ebx
  signed int VmEndPoint; // edi
  __int64 v11; // r9

  v9 = 0;
  VmEndPoint = RdvVDevServerRpc::CheckAccessToRpcMethod();
  if ( VmEndPoint >= 0 )
  {
    EnterCriticalSection(&RdvVDevServerRpc::gm_InstanceLock);
    if ( RdvVDevServerRpc::gm_Instance != 0 )
    {
      VmEndPoint = RdvVDevServerRpc::CreateVmEndPoint(RdvVDevServerRpc::gm_Instance, a3, a4, v11, a6);
      if ( VmEndPoint < 0 )
      {
        v9 = 1;
        LeaveCriticalSection(&RdvVDevServerRpc::gm_InstanceLock);
        goto LABEL_7;
      }
    }
    else
    {
      v9 = 1;
    }
    LeaveCriticalSection(&RdvVDevServerRpc::gm_InstanceLock);
    VmEndPoint = 0;
  }
LABEL_7:
  EndAsyncRpcCall(a1, v9, VmEndPoint);
}

// ==================== 0x180013600: VmlEtwTraceFilterCallback(_GUID const *,ulong,uchar,unsigned __int64,unsigned __int64,_EVENT_FILTER_DESCRIPTOR *,void *) ====================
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

// ==================== 0x180013690: VmlIsEtwTraceEnabled(ushort) ====================
char __fastcall VmlIsEtwTraceEnabled(unsigned __int16 a1)
{
  int v1; // ebp
  unsigned __int64 v2; // rdi
  unsigned __int16 v3; // si
  __int64 v4; // rax
  _VML_ETW_TRACE *v5; // r8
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

// ==================== 0x180013774: VmlpEtwInitializeModuleDescriptors(void * *,ulong,VmlEventDataForStackTrace *) ====================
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

// ==================== 0x1800138e0: VmlpEtwUnifiedTraceOutput(ushort,ushort const *) ====================
void __fastcall VmlpEtwUnifiedTraceOutput(unsigned __int16 a1, const unsigned __int16 *a2)
{
  _VML_ETW_TRACE *v2; // rsi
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

// ==================== 0x1800141a0: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT v0; // ecx

  v0 = 0;
  if ( dword_18002D228 != 0 || Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    return 1;
  return v0;
}

// ==================== 0x1800141d0: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  return Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::DllGetClassObject(
           (Vml::VmComDllModule<ICRdvVdevModule, class Vml::VmDllModule<ICRdvVdevModule>> *)rclsid,
           rclsid,
           riid,
           ppv);
}

// ==================== 0x1800141e4: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return Vml::VmDllModule<ICRdvVdevModule>::DllMain(
           (Vml::VmDllModule<ICRdvVdevModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
}

// ==================== 0x180014200: DllRegisterServer ====================
// attributes: thunk
HRESULT __stdcall DllRegisterServer()
{
  Vml::VmComDllModule<ICRdvVdevModule, class Vml::VmDllModule<ICRdvVdevModule>> *v0; // rcx

  return Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::DllRegisterServer(v0);
}

// ==================== 0x180014210: DllUnregisterServer ====================
// attributes: thunk
HRESULT __stdcall DllUnregisterServer()
{
  __int64 v0; // rdx
  Vml::VmComDllModule<ICRdvVdevModule, class Vml::VmDllModule<ICRdvVdevModule>> *v1; // rcx
  __int64 v2; // r8
  const char *v3; // r9

  return Vml::VmComDllModule<ICRdvVdevModule,Vml::VmDllModule<ICRdvVdevModule>>::DllUnregisterServer(v1, v0, v2, v3);
}

// ==================== 0x18001421c: RtlpImageNtHeader ====================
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

// ==================== 0x180014e94: ICFeatureTransportGen(IC_FEATURE_IDX,IC_TRANSPORT_ROLE,void *,IC_TRANSPORT_PROTO,IVmbusServices *) ====================
ICTransport *__fastcall ICFeatureTransportGen(
        unsigned int a1,
        IC_TRANSPORT_ROLE a2,
        const _GUID *a3,
        enum IC_TRANSPORT_PROTO a4,
        struct IVmbusServices *a5)
{
  struct ICTransportVMBus *v5; // rbx
  __int64 v6; // rax
  const _GUID *v7; // rcx
  const _GUID *v8; // rdx
  const char *v9; // r9
  __int64 v10; // rdx
  struct ICTransportVMBus *v11; // rax
  struct IVmbusServices *v13; // [rsp+20h] [rbp-18h]
  struct IVmbusServices *v14; // [rsp+20h] [rbp-18h]
  const char *v15; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = nullptr;
  v6 = (int)a1;
  if ( a1 > 8 || (v7 = (const _GUID *)((char *)&unk_1800365D0 + 16 * (int)a1)) == nullptr )
  {
    v9 = "GUID lookup failed for TypeGuid";
    v10 = 133;
    goto LABEL_9;
  }
  v8 = (const _GUID *)((char *)&unk_180036540 + 16 * v6);
  if ( v8 == nullptr )
  {
    v9 = "GUID lookup failed for InstanceGuid";
    v10 = 140;
LABEL_9:
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)v10,
      (unsigned int)"onecore\\vm\\ic\\framework\\icfeaturetransport.cpp",
      v9,
      (const char *)v13);
    goto LABEL_10;
  }
  v11 = ICTransportVMBusGen(v7, v8, (enum IC_TRANSPORT_ROLE)a3, a3, a5);
  v5 = v11;
  if ( v11 == nullptr )
  {
LABEL_10:
    wil::details::in1diag3::Log_IfNullAllocMsg<ICMsgTransaction *,0>(
      retaddr,
      (void *)0xAC,
      (unsigned int)"onecore\\vm\\ic\\framework\\icfeaturetransport.cpp",
      nullptr,
      (ICMsgTransaction *)"Failed to allocate transport",
      v15);
    return v5;
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct ICTransportVMBus *))(*(_QWORD *)v11 + 16LL))(v11) == 0 )
  {
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0xB2,
      (unsigned int)"onecore\\vm\\ic\\framework\\icfeaturetransport.cpp",
      "Failed to initialize transport",
      (const char *)v14);
    (**(void (__fastcall ***)(struct ICTransportVMBus *, __int64))v5)(v5, 1);
    return nullptr;
  }
  return v5;
}

// ==================== 0x180015548: <lambda_9bf634b319908160454e7bdada810dc4>::operator() ====================
void __fastcall <lambda_9bf634b319908160454e7bdada810dc4>::operator()(_BYTE **a1)
{
  __int64 v1; // rbx
  struct _RTL_CRITICAL_SECTION *v2; // rsi
  unsigned __int8 v3; // di
  __int64 v4; // r14
  __int64 *v5; // rcx
  __int64 *v6; // rbx
  __int64 *v7; // rax
  void *v8; // rdi
  __int64 *j; // r8
  __int64 *v10; // rdx
  __int64 *i; // rax
  void *v12; // rax

  v1 = (__int64)*a1;
  v2 = (struct _RTL_CRITICAL_SECTION *)(*a1 + 8);
  v3 = *a1[1];
  EnterCriticalSection(v2);
  v4 = v1 + 48;
  v5 = *(__int64 **)(v1 + 48);
  v6 = v5;
  v7 = (__int64 *)v5[1];
  while ( *((_BYTE *)v7 + 25) == 0 )
  {
    if ( *((_BYTE *)v7 + 32) >= v3 )
    {
      v6 = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
      v7 = (__int64 *)v7[2];
    }
  }
  if ( *((_BYTE *)v6 + 25) == 0 && v3 >= *((_BYTE *)v6 + 32) && v6 != v5 )
  {
    v8 = (void *)v6[5];
    if ( v8 != nullptr )
    {
      ICMsgTransaction::~ICMsgTransaction((ICMsgTransaction *)v6[5]);
      operator delete(v8, 0x20u);
    }
    j = (__int64 *)v6[2];
    v10 = v6;
    if ( *((_BYTE *)j + 25) != 0 )
    {
      for ( i = (__int64 *)v6[1]; *((_BYTE *)i + 25) == 0 && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v6 = i;
    }
    else
    {
      for ( j = (__int64 *)*j; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        ;
    }
    v12 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,ICMsgTransaction *>>>::_Extract(
                    v4,
                    v10,
                    j);
    operator delete(v12, 0x30u);
  }
  LeaveCriticalSection(v2);
}

// ==================== 0x1800167c8: EpIcMsgEverParseError ====================
int __fastcall EpIcMsgEverParseError(const char *a1, __int64 a2, __int64 a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::in1diag3::Log_HrMsg(
           retaddr,
           (void *)0x44,
           (unsigned int)"onecore\\vm\\ic\\framework\\icendpoint.cpp",
           (const char *)0x80070057LL,
           (int)"Message validation failed for struct: %hs, field: %hs, reason: %hs",
           a1,
           a2,
           a3);
}

// ==================== 0x180016c90: ICTransportVMBusGen(_GUID const &,_GUID const &,IC_TRANSPORT_ROLE,_GUID const *,IVmbusServices *) ====================
// Hidden C++ exception states: #wind=2
struct ICTransportVMBus *__fastcall ICTransportVMBusGen(
        __m128i *a1,
        __m128i *a2,
        enum IC_TRANSPORT_ROLE a3,
        const _GUID *a4,
        struct IVmbusServices *a5)
{
  char *v8; // rbx
  GUID v9; // xmm0
  const char *v11; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v8 = (char *)operator new(0xA8u);
    memset_0(v8 + 40, 0, 0x80u);
    *(_QWORD *)v8 = &ICTransport::`vftable';
    *((_QWORD *)v8 + 1) = 0;
    *((_QWORD *)v8 + 2) = 0;
    *((_QWORD *)v8 + 3) = 0;
    *((_QWORD *)v8 + 4) = 0;
    *((_DWORD *)v8 + 10) = 0;
    *((_QWORD *)v8 + 6) = 0;
    v8[56] = 0;
    *(_QWORD *)v8 = &ICTransportVMBus::`vftable';
    *(__m128i *)(v8 + 104) = *a1;
    *(__m128i *)(v8 + 120) = *a2;
    *(_QWORD *)v8 = &ICTransportVMBusServer::`vftable';
    *((_QWORD *)v8 + 20) = 0;
    v8[152] = a4 == nullptr;
    if ( a4 != nullptr )
      v9 = *a4;
    else
      v9 = GUID_NULL;
    *(GUID *)(v8 + 136) = v9;
    *((_QWORD *)v8 + 20) = a5;
    (*(void (__fastcall **)(struct IVmbusServices *))(*(_QWORD *)a5 + 8LL))(a5);
  }
  catch ( std::bad_alloc )
  {
    wil::details::in1diag3::Log_IfNullAllocMsg<ICMsgTransaction *,0>(
      retaddr,
      (void *)0x138,
      (unsigned int)"onecore\\vm\\ic\\framework\\ictransportvmbus.cpp",
      nullptr,
      (ICMsgTransaction *)"Failed to allocate transport",
      v11);
    return nullptr;
  }
  return (struct ICTransportVMBus *)v8;
}

// ==================== 0x180016d88: ICVersionSelect(ushort,_IC_VERSION const *,ushort,_IC_VERSION const *,_IC_VERSION &,bool *) ====================
char __fastcall ICVersionSelect(
        unsigned __int16 a1,
        const struct _IC_VERSION *a2,
        unsigned __int16 a3,
        const struct _IC_VERSION *a4,
        struct _IC_VERSION *a5,
        bool *a6)
{
  char v6; // r10
  int v7; // ebx
  __int64 v9; // rdi
  __int64 v10; // rbp
  unsigned __int16 v11; // r11
  const struct _IC_VERSION *v12; // r8
  __int64 i; // r9
  int v14; // ecx
  bool v15; // al

  v6 = 0;
  LOWORD(v7) = 0;
  v9 = a1;
  v10 = a3;
  v11 = 0;
  *(_DWORD *)a5 = 0;
  if ( a1 != 0 )
  {
    do
    {
      if ( (_WORD)v10 != 0 )
      {
        v12 = a4;
        for ( i = v10; i != 0; --i )
        {
          v14 = *((_DWORD *)a2 + v11);
          if ( v14 == *(_DWORD *)v12 )
            *(_DWORD *)a5 = v14;
          v12 = (const struct _IC_VERSION *)((char *)v12 + 4);
        }
      }
      ++v11;
    }
    while ( v11 < (unsigned __int16)v9 );
    v7 = *(_DWORD *)a5;
  }
  if ( a6 != nullptr )
  {
    if ( (_WORD)v9 == 0 || (v15 = true, *((_WORD *)a2 + 2 * v9 - 2) != (_WORD)v7) )
      v15 = false;
    *a6 = v15;
  }
  if ( *(_DWORD *)a5 != 0 )
    return 1;
  return v6;
}

// ==================== 0x180016e64: ICMsgPack(void *,uint,_IC_VERSION,_IC_VERSION,ushort,void const *,ushort,uchar,uchar,uint) ====================
unsigned __int8 __fastcall ICMsgPack(
        _DWORD *a1,
        unsigned int a2,
        int a3,
        int a4,
        __int64 a5,
        void *Src,
        unsigned __int16 a7,
        unsigned __int8 a8)
{
  unsigned __int8 result; // al

  memset_0(a1, 0, a2);
  result = a8;
  *a1 = a3;
  *((_WORD *)a1 + 2) = 0;
  *(_DWORD *)((char *)a1 + 6) = a4;
  *((_WORD *)a1 + 5) = a7;
  a1[3] = 0;
  *((_BYTE *)a1 + 16) = a8;
  *((_BYTE *)a1 + 17) = 3;
  if ( a7 != 0 && Src != nullptr )
    return (unsigned __int8)memcpy_0(a1 + 5, Src, a7);
  return result;
}

// ==================== 0x180018130: <lambda_5e35f05fe30d3f6239656af20bc7f7f2>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_5e35f05fe30d3f6239656af20bc7f7f2>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(
         &`IcCore::Diagnostics::VmIcCoreTraceProvider::Instance'::`2'::wrapper,
         1u,
         &fPending,
         &Context)
    && !fPending )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  }
}

// ==================== 0x180018fd8: ICLaunch(IC *,void * &) ====================
char __fastcall ICLaunch(IC *a1, void **a2)
{
  char v3; // di
  void *v4; // rax
  char *v6; // [rsp+20h] [rbp-28h]
  int v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = 0;
  v7 = 0;
  v4 = (void *)((__int64 (__fastcall *)(_QWORD, _QWORD, unsigned int (__fastcall *)(void *), IC *, _DWORD, int *))_o__beginthreadex)(
                 0,
                 0,
                 ICLaunchCallback,
                 a1,
                 0,
                 &v7);
  *a2 = v4;
  if ( v4 != nullptr )
    return 1;
  wil::details::in1diag3::Log_GetLastErrorMsg(
    retaddr,
    (void *)0xC0,
    (unsigned int)"onecore\\vm\\ic\\framework\\ICUtilMisc.h",
    "Failed to create thread",
    v6);
  return v3;
}

// ==================== 0x180019070: ICLaunchCallback(void *) ====================
__int64 __fastcall ICLaunchCallback(void *a1)
{
  return (*(unsigned __int8 (__fastcall **)(void *))(*(_QWORD *)a1 + 24LL))(a1);
}

// ==================== 0x18001b860: EverParseDefaultErrorHandler ====================
__int64 __fastcall EverParseDefaultErrorHandler(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _OWORD *a5,
        int a6,
        __int64 a7)
{
  __int64 result; // rax
  __int128 v8; // [rsp+0h] [rbp-30h]
  __int128 v9; // [rsp+10h] [rbp-20h]
  __int128 v10; // [rsp+20h] [rbp-10h]

  if ( *(_BYTE *)a5 == 0 )
  {
    LOBYTE(v8) = 1;
    *(_DWORD *)((char *)&v8 + 1) = 0;
    *(_WORD *)((char *)&v8 + 5) = 0;
    BYTE7(v8) = 0;
    *((_QWORD *)&v8 + 1) = a7;
    *(_QWORD *)&v9 = a1;
    *((_QWORD *)&v9 + 1) = a2;
    *(_QWORD *)&v10 = a3;
    *a5 = v8;
    *((_QWORD *)&v10 + 1) = a4;
    a5[1] = v9;
    a5[2] = v10;
    return a7;
  }
  return result;
}

// ==================== 0x18001b8c4: EpIcMsgCheckIcMsgNegotiate ====================
char __fastcall EpIcMsgCheckIcMsgNegotiate(int a1, int a2, __int64 a3, unsigned int a4)
{
  __int128 v5; // [rsp+40h] [rbp-40h] BYREF
  __int128 v6; // [rsp+50h] [rbp-30h]
  __int64 v7; // [rsp+60h] [rbp-20h]
  char v8; // [rsp+68h] [rbp-18h]

  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  if ( (unsigned __int64)EpIcMsgValidateIcMsgNegotiate(a1, a2, (unsigned int)&v5, a4, a3, a4) <= 0xFFFFFFFFFFFFFFFLL )
    return 1;
  if ( (_BYTE)v5 != 0 )
    EpIcMsgEverParseError((const char *)v6, *((__int64 *)&v6 + 1), v7);
  return 0;
}

// ==================== 0x18001b950: EpIcMsgValidateIcMsgHdr ====================
unsigned __int64 __fastcall EpIcMsgValidateIcMsgHdr(_DWORD *a1, _OWORD *a2, int a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r9
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int64 v16; // r10
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // r9
  const char *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // r9
  const char *v23; // rdx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rsi
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r9
  unsigned __int64 v29; // rax
  __int64 v31; // rax
  __int64 v32; // r9
  __int128 v33; // [rsp+40h] [rbp-30h]
  __int128 v34; // [rsp+40h] [rbp-30h]
  __int128 v35; // [rsp+40h] [rbp-30h]
  __int128 v36; // [rsp+40h] [rbp-30h]
  __int128 v37; // [rsp+40h] [rbp-30h]
  __int128 v38; // [rsp+50h] [rbp-20h]
  __int128 v39; // [rsp+50h] [rbp-20h]
  __int128 v40; // [rsp+50h] [rbp-20h]
  __int128 v41; // [rsp+50h] [rbp-20h]
  __int128 v42; // [rsp+50h] [rbp-20h]
  __int128 v43; // [rsp+60h] [rbp-10h]
  __int128 v44; // [rsp+60h] [rbp-10h]
  __int128 v45; // [rsp+60h] [rbp-10h]
  __int128 v46; // [rsp+60h] [rbp-10h]
  __int128 v47; // [rsp+60h] [rbp-10h]
  unsigned __int16 v49; // [rsp+C0h] [rbp+50h]
  unsigned __int64 v51; // [rsp+D8h] [rbp+68h]

  v7 = ValidateIcVersion((_DWORD)a2, (_DWORD)a2, a3, a5, 0);
  v11 = v7;
  if ( v7 > 0xFFFFFFFFFFFFFFFLL )
  {
    v31 = EverParseErrorReasonOfResult(v7, v8, v9, v7 >> 60);
    EverParseDefaultErrorHandler((__int64)"_IC_MSG_HDR", (__int64)"ICVerFramework", v31, v32, a2, a4, 0);
    return v11;
  }
  if ( a5 - v7 < 2 )
    v12 = v7 | 0x2000000000000000LL;
  else
    v12 = v7 + 2;
  if ( v12 <= 0xFFFFFFFFFFFFFFFLL )
  {
    if ( *(_WORD *)((unsigned int)v7 + a4) >= 9u )
    {
      v12 |= 0x6000000000000000uLL;
      goto LABEL_59;
    }
    v13 = ValidateIcVersion((_DWORD)a2, (unsigned int)"none", v9, a5, v12);
    v16 = 0xFFFFFFFFFFFFFFFLL;
    v17 = v13;
    if ( v13 > 0xFFFFFFFFFFFFFFFLL )
    {
      v21 = EverParseErrorReasonOfResult(v13, v14, v15, v13 >> 60);
      v23 = "ICVerMessage";
      goto LABEL_18;
    }
    v10 = 0x2000000000000000LL;
    if ( a5 - v13 < 2 )
      v12 = v13 | 0x2000000000000000LL;
    else
      v12 = v13 + 2;
    if ( v12 > 0xFFFFFFFFFFFFFFFLL )
    {
      v18 = EverParseErrorReasonOfResult(v12, v14, v15, v12 >> 60);
      v20 = "ICMsgSize";
LABEL_24:
      EverParseDefaultErrorHandler((__int64)"_IC_MSG_HDR", (__int64)v20, v18, v19, a2, a4, v17);
      goto LABEL_59;
    }
    v9 = *(unsigned __int16 *)((unsigned int)v13 + a4);
    v49 = *(_WORD *)((unsigned int)v13 + a4);
    if ( a5 - v12 < 4 )
      v17 = v12 | 0x2000000000000000LL;
    else
      v17 = v12 + 4;
    if ( v17 > 0xFFFFFFFFFFFFFFFLL )
    {
      v21 = EverParseErrorReasonOfResult(v17, v14, v9, v17 >> 60);
      v23 = "Status";
LABEL_18:
      EverParseDefaultErrorHandler((__int64)"_IC_MSG_HDR", (__int64)v23, v21, v22, a2, a4, v12);
      v12 = v17;
      goto LABEL_59;
    }
    if ( a5 == v17 )
      v12 = v17 | 0x2000000000000000LL;
    else
      v12 = v17 + 1;
    if ( v12 > 0xFFFFFFFFFFFFFFFLL )
    {
      v18 = EverParseErrorReasonOfResult(v12, v14, v9, v12 >> 60);
      v20 = "ICTransactionId";
      goto LABEL_24;
    }
    if ( a5 == v12 )
      v24 = v12 | 0x2000000000000000LL;
    else
      v24 = v12 + 1;
    if ( v24 <= 0xFFFFFFFFFFFFFFFLL )
    {
      if ( (unsigned __int8)(*(_BYTE *)((unsigned int)v12 + a4) - 1) <= 4u )
      {
        v25 = v24;
        if ( a5 - v24 < 2 )
        {
          v24 |= 0x2000000000000000uLL;
        }
        else
        {
          while ( v25 + 2 != v24 )
          {
            v51 = v24 + 1;
            if ( v24 + 1 > 0xFFFFFFFFFFFFFFFLL )
            {
              v26 = EverParseErrorReasonOfResult(v24 + 1, v24, v9, (v24 + 1) >> 60);
              EverParseDefaultErrorHandler((__int64)"_IC_MSG_HDR", (__int64)"RESERVED.element", v26, v28, a2, a4, v27);
              v24 = v51;
              v16 = 0xFFFFFFFFFFFFFFFLL;
              v9 = v49;
              break;
            }
            ++v24;
          }
          v10 = 0x2000000000000000LL;
        }
        if ( v24 <= 0xFFFFFFFFFFFFFFFLL )
        {
          v29 = (unsigned __int16)v9;
          v9 = v24;
          if ( v29 > a5 - v24 )
          {
            v9 = v24 | 0x2000000000000000LL;
          }
          else
          {
            while ( v24 + v29 != v9 )
            {
              v10 = v9 + 1;
              if ( v9 + 1 > 0xFFFFFFFFFFFFFFFLL && *(_BYTE *)a2 == 0 )
              {
                LOBYTE(v34) = 1;
                *(_DWORD *)((char *)&v34 + 1) = 0;
                *(_WORD *)((char *)&v34 + 5) = 0;
                BYTE7(v34) = 0;
                *((_QWORD *)&v39 + 1) = "ICMsgPayload.element";
                *((_QWORD *)&v34 + 1) = v9;
                *(_QWORD *)&v39 = "_IC_MSG_HDR";
                *(_QWORD *)&v44 = EverParseErrorReasonOfResult(v9 + 1, v24, v9, v10);
                v9 = v10;
                *a2 = v34;
                *((_QWORD *)&v44 + 1) = v10 >> 60;
                a2[1] = v39;
                a2[2] = v44;
                break;
              }
              ++v9;
              if ( v10 > 0xFFFFFFFFFFFFFFFLL )
                break;
            }
          }
          if ( v9 <= v16 )
          {
            *a1 = v9;
            return v9;
          }
          if ( *(_BYTE *)a2 == 0 )
          {
            LOBYTE(v35) = 1;
            *(_DWORD *)((char *)&v35 + 1) = 0;
            *(_WORD *)((char *)&v35 + 5) = 0;
            BYTE7(v35) = 0;
            *((_QWORD *)&v40 + 1) = "ICMsgPayload";
            *((_QWORD *)&v35 + 1) = v24;
            *(_QWORD *)&v40 = "_IC_MSG_HDR";
            *(_QWORD *)&v45 = EverParseErrorReasonOfResult(v9, v24, v9, v10);
            *a2 = v35;
            *((_QWORD *)&v45 + 1) = v9 >> 60;
            a2[1] = v40;
            a2[2] = v45;
          }
          v24 = v9;
        }
        else
        {
          if ( *(_BYTE *)a2 != 0 )
          {
LABEL_55:
            v12 = v24;
            goto LABEL_59;
          }
          LOBYTE(v33) = 1;
          *(_DWORD *)((char *)&v33 + 1) = 0;
          *(_WORD *)((char *)&v33 + 5) = 0;
          BYTE7(v33) = 0;
          *((_QWORD *)&v38 + 1) = "RESERVED";
          *((_QWORD *)&v33 + 1) = v25;
          *(_QWORD *)&v38 = "_IC_MSG_HDR";
          *(_QWORD *)&v43 = EverParseErrorReasonOfResult(v24, v24, v9, 0x2000000000000000LL);
          *a2 = v33;
          *((_QWORD *)&v43 + 1) = v24 >> 60;
          a2[1] = v38;
          a2[2] = v43;
        }
      }
      else
      {
        v24 |= 0x6000000000000000uLL;
      }
    }
    if ( *(_BYTE *)a2 == 0 )
    {
      LOBYTE(v36) = 1;
      *(_DWORD *)((char *)&v36 + 1) = 0;
      *(_WORD *)((char *)&v36 + 5) = 0;
      BYTE7(v36) = 0;
      *((_QWORD *)&v41 + 1) = "none";
      *((_QWORD *)&v36 + 1) = v12;
      *(_QWORD *)&v41 = "_IC_MSG_HDR";
      *(_QWORD *)&v46 = EverParseErrorReasonOfResult(v24, v24, v9, v10);
      *a2 = v36;
      *((_QWORD *)&v46 + 1) = v24 >> 60;
      a2[1] = v41;
      a2[2] = v46;
    }
    goto LABEL_55;
  }
LABEL_59:
  if ( *(_BYTE *)a2 == 0 )
  {
    LOBYTE(v37) = 1;
    *(_DWORD *)((char *)&v37 + 1) = 0;
    *(_WORD *)((char *)&v37 + 5) = 0;
    BYTE7(v37) = 0;
    *((_QWORD *)&v37 + 1) = v11;
    *(_QWORD *)&v42 = "_IC_MSG_HDR";
    *((_QWORD *)&v42 + 1) = "none";
    *(_QWORD *)&v47 = EverParseErrorReasonOfResult(v12, "none", v9, v10);
    *a2 = v37;
    *((_QWORD *)&v47 + 1) = v12 >> 60;
    a2[1] = v42;
    a2[2] = v47;
  }
  return v12;
}

// ==================== 0x18001be60: EpIcMsgValidateIcMsgNegotiate ====================
unsigned __int64 __fastcall EpIcMsgValidateIcMsgNegotiate(
        __int64 a1,
        unsigned __int64 a2,
        _OWORD *a3,
        unsigned __int64 a4,
        unsigned __int16 *a5,
        unsigned __int64 a6)
{
  const char *v6; // r10
  _OWORD *v7; // rdi
  __int64 v8; // r9
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  __int64 v13; // rax
  int v14; // edx
  __int64 v15; // r10
  __int128 v17; // [rsp+40h] [rbp-30h]
  __int128 v18; // [rsp+40h] [rbp-30h]
  __int128 v19; // [rsp+40h] [rbp-30h]
  __int128 v20; // [rsp+50h] [rbp-20h]
  __int128 v21; // [rsp+50h] [rbp-20h]
  __int128 v22; // [rsp+50h] [rbp-20h]
  __int128 v23; // [rsp+50h] [rbp-20h]
  __int128 v24; // [rsp+60h] [rbp-10h]
  __int128 v25; // [rsp+60h] [rbp-10h]
  __int128 v26; // [rsp+60h] [rbp-10h]
  __int128 v27; // [rsp+60h] [rbp-10h]

  v6 = "_IC_MSG_NEGOTIATE";
  v7 = a3;
  if ( a6 < 2 )
  {
    v12 = 0x2000000000000000LL;
    goto LABEL_31;
  }
  a2 = (unsigned __int64)a5;
  a3 = (_OWORD *)*a5;
  if ( (unsigned __int16)a3 > 1u )
  {
    v12 = 0x6000000000000002LL;
    goto LABEL_31;
  }
  a4 = 0xFFFFFFFFFFFFFFFLL;
  if ( a6 - 2 < 2 )
  {
    v12 = 0x2000000000000002LL;
    goto LABEL_25;
  }
  v8 = a5[1];
  if ( (unsigned __int16)v8 > 1u )
  {
    v12 = 0x6000000000000004LL;
    goto LABEL_23;
  }
  if ( a6 - 4 < 4 )
  {
    v12 = 0x2000000000000004LL;
    v13 = EverParseErrorReasonOfResult(0x2000000000000004LL, a5, a3, v8);
    EverParseDefaultErrorHandler(v15, (__int64)"Reserved", v13, 2, v7, v14, 4);
LABEL_23:
    a4 = 0xFFFFFFFFFFFFFFFLL;
    goto LABEL_25;
  }
  v9 = 8;
  a2 = 4 * ((_QWORD)a3 + v8);
  a4 = 0xFFFFFFFFFFFFFFFLL;
  if ( a2 > a6 - 8 )
  {
    v12 = 0x2000000000000008LL;
LABEL_18:
    if ( *(_BYTE *)v7 == 0 )
    {
      LOBYTE(v18) = 1;
      *(_DWORD *)((char *)&v18 + 1) = 0;
      *(_WORD *)((char *)&v18 + 5) = 0;
      BYTE7(v18) = 0;
      *((_QWORD *)&v21 + 1) = "ICVersionData";
      *((_QWORD *)&v18 + 1) = 8;
      *(_QWORD *)&v21 = v6;
      *(_QWORD *)&v25 = EverParseErrorReasonOfResult(v12, a2, a3, a4);
      *v7 = v18;
      *((_QWORD *)&v25 + 1) = v12 >> 60;
      v7[1] = v21;
      v7[2] = v25;
    }
LABEL_25:
    v6 = "_IC_MSG_NEGOTIATE";
    if ( *(_BYTE *)v7 == 0 )
    {
      LOBYTE(v19) = 1;
      *(_DWORD *)((char *)&v19 + 1) = 0;
      *(_WORD *)((char *)&v19 + 5) = 0;
      BYTE7(v19) = 0;
      *((_QWORD *)&v19 + 1) = 2;
      *(_QWORD *)&v22 = "_IC_MSG_NEGOTIATE";
      *((_QWORD *)&v22 + 1) = "none";
      *(_QWORD *)&v26 = EverParseErrorReasonOfResult(v12, a2, a3, a4);
      *v7 = v19;
      *((_QWORD *)&v26 + 1) = v12 >> 60;
      v7[1] = v22;
      v7[2] = v26;
    }
    if ( v12 <= a4 )
      return v12;
LABEL_31:
    if ( *(_BYTE *)v7 == 0 )
    {
      *(_QWORD *)&v23 = v6;
      *((_QWORD *)&v23 + 1) = "none";
      *(_QWORD *)&v27 = EverParseErrorReasonOfResult(v12, a2, a3, a4);
      *v7 = 1u;
      *((_QWORD *)&v27 + 1) = v12 >> 60;
      v7[1] = v23;
      v7[2] = v27;
    }
    return v12;
  }
  v10 = a2 + 8;
  while ( 1 )
  {
    if ( v10 == v9 )
    {
      v6 = "_IC_MSG_NEGOTIATE";
      goto LABEL_15;
    }
    v11 = ValidateIcVersion((_DWORD)v7, a2, (_DWORD)a3, v10, v9);
    a4 = 0xFFFFFFFFFFFFFFFLL;
    a2 = v11;
    if ( v11 > 0xFFFFFFFFFFFFFFFLL )
      break;
    v9 = v11;
  }
  v6 = "_IC_MSG_NEGOTIATE";
  if ( *(_BYTE *)v7 == 0 )
  {
    LOBYTE(v17) = 1;
    *(_DWORD *)((char *)&v17 + 1) = 0;
    *(_WORD *)((char *)&v17 + 5) = 0;
    BYTE7(v17) = 0;
    *((_QWORD *)&v20 + 1) = "ICVersionData.element";
    *((_QWORD *)&v17 + 1) = v9;
    *(_QWORD *)&v20 = "_IC_MSG_NEGOTIATE";
    *(_QWORD *)&v24 = EverParseErrorReasonOfResult(v11, v11, a3, 0xFFFFFFFFFFFFFFFLL);
    *v7 = v17;
    *((_QWORD *)&v24 + 1) = a2 >> 60;
    v7[1] = v20;
    v7[2] = v24;
  }
  v9 = a2;
LABEL_15:
  v12 = v9;
  if ( v9 > a4 )
    goto LABEL_18;
  return v12;
}

// ==================== 0x18001c170: EverParseErrorReasonOfResult ====================
const char *__fastcall EverParseErrorReasonOfResult(unsigned __int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx

  v1 = (a1 >> 60) - 1;
  if ( v1 == 0 )
    return "generic error";
  v2 = v1 - 1;
  if ( v2 == 0 )
    return "not enough data";
  v3 = v2 - 1;
  if ( v3 == 0 )
    return "impossible";
  v4 = v3 - 1;
  if ( v4 == 0 )
    return "list size not multiple of element size";
  v5 = v4 - 1;
  if ( v5 == 0 )
    return "action failed";
  v6 = v5 - 1;
  if ( v6 == 0 )
    return "constraint failed";
  if ( v6 == 1 )
    return "unexpected padding";
  return "unspecified";
}

// ==================== 0x18001c1ec: ValidateIcVersion ====================
unsigned __int64 __fastcall ValidateIcVersion(_BYTE *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v5; // r8
  _OWORD *v6; // r10
  unsigned __int64 v8; // rdx
  _OWORD *v9; // r10
  __int128 v10; // [rsp+20h] [rbp-30h]
  __int128 v11; // [rsp+20h] [rbp-30h]
  __int128 v12; // [rsp+30h] [rbp-20h]
  __int128 v13; // [rsp+30h] [rbp-20h]
  __int128 v14; // [rsp+40h] [rbp-10h]
  __int128 v15; // [rsp+40h] [rbp-10h]

  v5 = a5 + 2;
  if ( (unsigned __int64)(a4 - a5) < 2 )
    v5 = a5 | 0x2000000000000000LL;
  if ( v5 <= 0xFFFFFFFFFFFFFFFLL )
  {
    if ( a4 - v5 < 2 )
      v8 = v5 | 0x2000000000000000LL;
    else
      v8 = v5 + 2;
    if ( v8 > 0xFFFFFFFFFFFFFFFLL && *a1 == 0 )
    {
      LOBYTE(v11) = 1;
      *(_DWORD *)((char *)&v11 + 1) = 0;
      *(_WORD *)((char *)&v11 + 5) = 0;
      BYTE7(v11) = 0;
      *(_QWORD *)&v13 = "_IC_VERSION";
      *((_QWORD *)&v13 + 1) = "Minor";
      *((_QWORD *)&v11 + 1) = v5;
      *(_QWORD *)&v15 = EverParseErrorReasonOfResult(v8);
      *v9 = v11;
      *((_QWORD *)&v15 + 1) = v8 >> 60;
      v9[1] = v13;
      v9[2] = v15;
    }
    return v8;
  }
  else
  {
    if ( *a1 == 0 )
    {
      *((_QWORD *)&v10 + 1) = a5;
      *(_DWORD *)((char *)&v10 + 1) = 0;
      *(_WORD *)((char *)&v10 + 5) = 0;
      BYTE7(v10) = 0;
      *(_QWORD *)&v12 = "_IC_VERSION";
      *((_QWORD *)&v12 + 1) = "Major";
      LOBYTE(v10) = 1;
      *(_QWORD *)&v14 = EverParseErrorReasonOfResult(v5);
      *v6 = v10;
      *((_QWORD *)&v14 + 1) = v5 >> 60;
      v6[1] = v12;
      v6[2] = v14;
    }
    return v5;
  }
}

// ==================== 0x18001c4d0: _alloca_probe ====================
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

// ==================== 0x18001c524: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x18001c530: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x18001c53c: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x18001c5b0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

