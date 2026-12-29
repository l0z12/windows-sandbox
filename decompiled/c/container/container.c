// Binary: container.dll
// Group:  container.c
// Functions: 145

// ==================== 0x1800023e0: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x180002404: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180002414: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x180002430: initialize_msvcrt_compatibility ====================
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

// ==================== 0x180002460: dllmain_crt_dispatch ====================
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

// ==================== 0x1800024b8: dllmain_crt_process_attach ====================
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

// ==================== 0x1800025d0: dllmain_crt_process_detach ====================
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

// ==================== 0x180002658: dllmain_dispatch ====================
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
      JUMPOUT(0x180002736LL);
  }
  return v7;
}

// ==================== 0x180002790: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}

// ==================== 0x180002bb8: _onexit ====================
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

// ==================== 0x180002da8: __report_rangecheckfailure ====================
void __noreturn _report_rangecheckfailure()
{
  _report_securityfailure(8);
}

// ==================== 0x180002dc4: __report_securityfailure ====================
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
  qword_1800439F0 = retaddr;
  GS_ExceptionRecord = -1073740791;
  dword_1800439E4 = 1;
  dword_1800439F8 = 1;
  unk_180043A00 = v2;
  _raise_securityfailure((struct _EXCEPTION_POINTERS *)&GS_ExceptionPointers);
}

// ==================== 0x180002e68: capture_current_context ====================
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

// ==================== 0x180002eec: capture_previous_context ====================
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

// ==================== 0x180003498: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x1800034d0: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x1800034e6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x1800034f2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x18000350a: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x18000352e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 _std_type_info_destroy_list()
{
  return __std_type_info_destroy_list();
}

// ==================== 0x180003546: _aligned_free ====================
// attributes: thunk
void __cdecl aligned_free(void *Block)
{
  _aligned_free(Block);
}

// ==================== 0x180003582: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x18000358e: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}

// ==================== 0x18000359a: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}

// ==================== 0x1800035a6: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x1800035b2: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x1800035c0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x1800035e4: _wcsicmp ====================
// attributes: thunk
int __cdecl wcsicmp(const wchar_t *String1, const wchar_t *String2)
{
  return _o__wcsicmp(String1, String2);
}

// ==================== 0x1800035f0: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x180003608: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x180003620: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x18000362c: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x180003638: _vsnwprintf ====================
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

// ==================== 0x180003a40: <lambda_09092330ebe53543cd4e197027b4dfd5>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_09092330ebe53543cd4e197027b4dfd5>::<lambda_invoker_cdecl>()
{
  WINBOOL v0; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = nullptr;
  v0 = 0;
  if ( InitOnceBeginInitialize(&`ContainerProvider::Instance'::`2'::wrapper, 1u, &v0, &v1) && v0 == 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0);
}

// ==================== 0x180003aa0: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180003ad0: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x180003b00: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x180003b80: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x18000b218: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x18000b2c0: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x18000c4e0: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x18000c880: memcpy_s ====================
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

// ==================== 0x18000c91c: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x18000c9c4: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x18000d8d4: <lambda_145ea1ab3e93ef5529c0a1d1da3448ef>::operator() ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_145ea1ab3e93ef5529c0a1d1da3448ef>::operator()(__int64 a1)
{
  _BYTE *v1; // rdx
  void *v2; // rsi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rdi
  char v5; // bl
  void *v6; // rdx
  const enum _WC_FILESYSTEM_PROVIDER *v7; // r9
  int v8; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v9[2]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp-30h] BYREF

  v8 = 0;
  v1 = *(_BYTE **)(a1 + 8);
  v2 = **(void ***)a1;
  if ( v1[184] != 0 )
  {
    v3 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v1 + 96);
    if ( *((_BYTE *)v3 + 88) == 0 )
      __fastfail(5u);
    v4 = std::wstring::wstring(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
           v3);
    v5 = 1;
  }
  else
  {
    v9[0] = 0;
    v9[1] = _xmm;
    LOWORD(v9[0]) = 0;
    v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9;
    v5 = 2;
  }
  container::NetworkProvider::Cleanup(v2, v1);
  container::RegistryProvider::Cleanup((container::RegistryProvider *)v2, v6);
  v8 = 0;
  container::FilesystemProvider::Cleanup(
    (container::FilesystemProvider *)v2,
    v4,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v8,
    v7);
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  }
  if ( (v5 & 1) != 0 )
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
}

// ==================== 0x18000d9d0: container::AddRuntimeVirtualKeysToContainer(void *,ulong,_WC_VKEY_INFO *) ====================
// Hidden C++ exception states: #wind=6
void __fastcall container::AddRuntimeVirtualKeysToContainer(
        container *this,
        void *a2,
        _BOOL8 a3,
        struct _WC_VKEY_INFO *a4)
{
  unsigned int v5; // ebx
  const std::vector<container::RegistryProvider::_VR_NSN_INFO, class std::allocator<container::RegistryProvider::_VR_NSN_INFO>> *v7; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r14
  _DWORD *v9; // rdi
  __int64 v10; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rbx
  const unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // r8
  const unsigned __int16 *v14; // rdx
  unsigned __int64 v15; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16[2]; // [rsp+20h] [rbp-E0h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // [rsp+30h] [rbp-D0h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // [rsp+38h] [rbp-C8h]
  __int128 v19; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int128 v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  int v25; // [rsp+80h] [rbp-80h]
  __int64 v26; // [rsp+84h] [rbp-7Ch]
  int v27; // [rsp+8Ch] [rbp-74h]
  _QWORD v28[42]; // [rsp+90h] [rbp-70h] BYREF

  v5 = (unsigned int)a2;
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v28,
    "AddRuntimeVirtualKeysToContainer",
    a3);
  v28[0] = &ContainerProvider::AddRuntimeVirtualKeysToContainer::`vftable';
  ContainerProvider::AddRuntimeVirtualKeysToContainer::StartActivity(
    (ContainerProvider::AddRuntimeVirtualKeysToContainer *)v28,
    this);
  *(__m128i *)v16 = 0;
  v8 = nullptr;
  v17 = nullptr;
  if ( v5 != 0 )
  {
    v9 = (_DWORD *)(a3 + 16);
    v10 = v5;
    v11 = v16[1];
    do
    {
      v12 = *((const unsigned __int16 **)v9 - 2);
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v13 = -1;
      do
        ++v13;
      while ( v12[v13] != 0 );
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
        v12,
        v13);
      v14 = *((const unsigned __int16 **)v9 - 1);
      v22 = 0;
      v23 = 0;
      v24 = 0;
      v15 = -1;
      do
        ++v15;
      while ( v14[v15] != 0 );
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
        v14,
        v15);
      v25 = *v9;
      v26 = 0;
      v27 = 0;
      if ( v11 == v8 )
      {
        std::vector<container::RegistryProvider::_VR_NSN_INFO>::_Emplace_reallocate<container::RegistryProvider::_VR_NSN_INFO const &>(
          (std::vector<container::RegistryProvider::_VR_NSN_INFO, class std::allocator<container::RegistryProvider::_VR_NSN_INFO>> *)v16,
          v11,
          (const container::RegistryProvider::_VR_NSN_INFO *)&v19);
        v8 = v17;
        v11 = v16[1];
      }
      else
      {
        v18 = v11;
        std::wstring::wstring(
          v11,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v11 + 32),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
        *((_DWORD *)v11 + 16) = v25;
        *(_QWORD *)((char *)v11 + 68) = v26;
        v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v11 + 80);
        v16[1] = v11;
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
      v9 += 6;
      --v10;
    }
    while ( v10 != 0 );
  }
  container::RegistryProvider::CreateMultipleNamespaceNodes(this, v16, v7);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v28,
    0);
  std::vector<container::RegistryProvider::_VR_NSN_INFO>::~vector<container::RegistryProvider::_VR_NSN_INFO>((std::vector<struct container::RegistryProvider::_VR_NSN_INFO, class std::allocator<struct container::RegistryProvider::_VR_NSN_INFO>> *)v16);
  v28[0] = &ContainerProvider::AddRuntimeVirtualKeysToContainer::`vftable';
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v28);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v28);
}

// ==================== 0x18000dbc0: container::CleanupContainer(void *,ushort const *) ====================
// Hidden C++ exception states: #wind=3
void __fastcall container::CleanupContainer(container *this, unsigned __int16 *Src, const unsigned __int16 *a3)
{
  void *v5; // rdx
  void *v6; // rdx
  const enum _WC_FILESYSTEM_PROVIDER *v7; // r9
  int v8; // edx
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v10[2]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v11[42]; // [rsp+50h] [rbp-B0h] BYREF

  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11,
    "CleanupContainer",
    (bool)a3);
  v11[0] = &ContainerProvider::CleanupContainer::`vftable';
  ContainerProvider::CleanupContainer::StartActivity((ContainerProvider::CleanupContainer *)v11, this);
  v10[0] = 0;
  v10[1] = _xmm;
  LOWORD(v10[0]) = 0;
  if ( Src != nullptr )
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
      Src);
  container::NetworkProvider::Cleanup(this, v5);
  container::RegistryProvider::Cleanup(this, v6);
  v9 = 0;
  container::FilesystemProvider::Cleanup(
    this,
    v10,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v9,
    v7);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11,
    v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
  v11[0] = &ContainerProvider::CleanupContainer::`vftable';
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v11);
}

// ==================== 0x18000dce0: container::CleanupFilesystemNamespace(void *,ushort const *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall container::CleanupFilesystemNamespace(
        container *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 v5; // r8
  const enum _WC_FILESYSTEM_PROVIDER *v6; // r9
  int v7; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v8[4]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v9[42]; // [rsp+50h] [rbp-B0h] BYREF

  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "CleanupFilesystemNamespace",
    (bool)a3);
  v9[0] = &ContainerProvider::CleanupFilesystemNamespace::`vftable';
  ContainerProvider::CleanupFilesystemNamespace::StartActivity((ContainerProvider::CleanupFilesystemNamespace *)v9);
  v7 = 1;
  memset(v8, 0, sizeof(v8));
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
    a2,
    v5);
  container::FilesystemProvider::Cleanup(
    this,
    v8,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v7,
    v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    0);
  v9[0] = &ContainerProvider::CleanupFilesystemNamespace::`vftable';
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
}

// ==================== 0x18000dde0: container::CreateContainer(void *,Schema::Containers::Definition::Container const &,bool) ====================
// Hidden C++ exception states: #wind=3
void __fastcall container::CreateContainer(
        container *this,
        char *a2,
        const Schema::Containers::Definition::Container *a3)
{
  char v3; // bl
  const Schema::Containers::Definition::Container *v5; // r8
  void *v6; // r9
  container_runtime *v7[3]; // [rsp+20h] [rbp-E0h] BYREF
  char v8; // [rsp+38h] [rbp-C8h]
  _QWORD v9[42]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = (char)a3;
  v7[0] = this;
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    "CreateContainer",
    (bool)a3);
  v9[0] = &ContainerProvider::CreateContainer::`vftable';
  ContainerProvider::CreateContainer::StartActivity((ContainerProvider::CreateContainer *)v9, v7[0]);
  LOBYTE(v5) = v3;
  container_runtime::CreateContainerObject(v7[0], (container::JobProvider *)a2, v5);
  v7[1] = (container_runtime *)v7;
  v7[2] = (container_runtime *)a2;
  v8 = 1;
  if ( v3 != 0 && a2[592] != 0 )
    container::DownlevelProvider::InjectHostFiles(
      (container::DownlevelProvider *)(a2 + 568),
      (const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a2 + 536),
      v7[0],
      v6);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9,
    0);
  v9[0] = &ContainerProvider::CreateContainer::`vftable';
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v9);
}

// ==================== 0x18000e080: container::GetComRegistryRoot(void *) ====================
// Hidden C++ exception states: #wind=1
void *__fastcall container::GetComRegistryRoot(container *this, void *a2, enum _VR_ROOT_KEY a3)
{
  return container::RegistryProvider::GetVirtualRootHandle(this, nullptr, a3);
}

// ==================== 0x18000e0a0: container::GetContainerIdentifierString(void *) ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall container::GetContainerIdentifierString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        container_runtime *a2)
{
  __int128 v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0;
  container_runtime::GetContainerIdentifier(a2, &v4, nullptr, nullptr);
  windows_wrappers::StringFromGuid(this);
  return this;
}

// ==================== 0x18000e320: container::IsContainerQuiescent(void *) ====================
bool __fastcall container::IsContainerQuiescent(container *this, void *a2)
{
  char v2; // bl
  NTSTATUS v3; // eax
  int ReturnLength; // [rsp+20h] [rbp-38h]
  __int128 JobInformation; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = 0;
  JobInformation = 0;
  DWORD1(JobInformation) = 1;
  v3 = NtQueryInformationJobObject(this, JobObjectBasicProcessIdList, &JobInformation, 0x10u, nullptr);
  if ( v3 != -2147483643 )
  {
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x19F,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
        (const char *)(unsigned int)v3,
        ReturnLength);
    return (_DWORD)JobInformation == 0;
  }
  return v2;
}

// ==================== 0x18000e3b0: container::IsFirstBoot(void *) ====================
bool __fastcall container::IsFirstBoot(container *this, void *a2)
{
  NTSTATUS InformationJobObject; // eax
  int v4; // [rsp+20h] [rbp-58h]
  _QWORD JobInformation[4]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v6; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  memset(JobInformation, 0, sizeof(JobInformation));
  v6 = 0;
  InformationJobObject = NtQueryInformationJobObject(
                           this,
                           JobObjectBasicAccountingInformation,
                           JobInformation,
                           0x30u,
                           nullptr);
  if ( InformationJobObject < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x162,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)InformationJobObject,
      v4);
  return DWORD1(v6) == 0;
}

// ==================== 0x18000e440: container::LaunchApplicationContainer(void *,ushort const *,ulong) ====================
// Hidden C++ exception states: #wind=5
HANDLE __fastcall container::LaunchApplicationContainer(container *this, _WORD *a2, const unsigned __int16 *a3)
{
  int v3; // edi
  __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  void *v7; // r14
  const char *v8; // r9
  const char *v9; // r9
  DWORD v10; // edi
  void *v11; // rdx
  void *v12; // rdx
  const char *v13; // r9
  const char *v14; // r9
  const char *v15; // r9
  const char *v16; // r9
  int v17; // edx
  HANDLE hProcess; // rbx
  unsigned __int64 v19; // rdx
  int cbSize; // [rsp+20h] [rbp-E0h]
  const char *lpReturnSize; // [rsp+30h] [rbp-D0h]
  void *phNewToken; // [rsp+60h] [rbp-A0h] BYREF
  container_runtime *Value; // [rsp+68h] [rbp-98h] BYREF
  void *TokenHandle; // [rsp+70h] [rbp-90h] BYREF
  int TokenInformation; // [rsp+78h] [rbp-88h] BYREF
  void *v27; // [rsp+80h] [rbp-80h]
  ULONG_PTR Size; // [rsp+88h] [rbp-78h] BYREF
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+90h] [rbp-70h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v31; // [rsp+118h] [rbp+18h]
  _QWORD v32[6]; // [rsp+120h] [rbp+20h] BYREF
  _QWORD v33[42]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v3 = (int)a3;
  Value = this;
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
    "LaunchApplicationContainer",
    (bool)a3);
  v33[0] = &ContainerProvider::LaunchApplicationContainer::`vftable';
  ContainerProvider::LaunchApplicationContainer::StartActivity(
    (ContainerProvider::LaunchApplicationContainer *)v33,
    Value);
  phNewToken = nullptr;
  memset(v32, 0, sizeof(v32));
  v27 = nullptr;
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  v6 = v5 + 1;
  v7 = operator new[](saturated_mul(v6, 2u));
  v27 = v7;
  memcpy_0(v7, a2, 2 * v6);
  Size = 48;
  if ( !InitializeProcThreadAttributeList((LPPROC_THREAD_ATTRIBUTE_LIST)v32, 1u, 0, &Size) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1D6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
      v8);
  if ( !UpdateProcThreadAttribute((LPPROC_THREAD_ATTRIBUTE_LIST)v32, 0, 0x2000Du, &Value, 8u, nullptr, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x1DF,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
      v9);
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  memset_0(&StartupInfo.cb + 1, 0, 0x64u);
  StartupInfo.cb = 112;
  v31 = v32;
  v10 = v3 | 0x80000;
  if ( container_runtime::IsServerContainer(Value, v11) != 0 )
  {
    TokenHandle = nullptr;
    TokenInformation = container_runtime::GetServiceSessionId(Value, v12);
    LOBYTE(cbSize) = TokenInformation == -1;
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x1F6,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
      (const char *)0x800710D2LL,
      cbSize,
      (bool)"No service session running",
      lpReturnSize);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&TokenHandle,
      nullptr);
    if ( !OpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0xF01FFu, &TokenHandle) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x200,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
        v13);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&phNewToken,
      nullptr);
    if ( !DuplicateTokenEx(TokenHandle, 0xF01FFu, nullptr, SecurityIdentification, TokenPrimary, &phNewToken) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x208,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
        v14);
    if ( !SetTokenInformation(phNewToken, TokenSessionId, &TokenInformation, 4u) )
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x213,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
        v15);
    v10 |= 0x8000000u;
    if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(TokenHandle);
  }
  if ( !CreateProcessAsUserW(
          phNewToken,
          nullptr,
          (LPWSTR)v7,
          nullptr,
          nullptr,
          true,
          v10,
          nullptr,
          nullptr,
          &StartupInfo,
          &ProcessInformation) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x22B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
      v16);
  NtClose(ProcessInformation.hThread);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
    v17);
  hProcess = ProcessInformation.hProcess;
  operator delete(v7, v19);
  if ( (char *)phNewToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(phNewToken);
  v33[0] = &ContainerProvider::LaunchApplicationContainer::`vftable';
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
  return hProcess;
}

// ==================== 0x18000e800: container::LaunchContainer(void *,void *) ====================
// Hidden C++ exception states: #wind=14
void __fastcall container::LaunchContainer(container *this, void *a2, _BOOL8 a3)
{
  unsigned int v5; // eax
  bool v6; // r15
  unsigned int v7; // r8d
  HKEY v8; // rbx
  unsigned int v9; // r8d
  HKEY v10; // rdi
  bool v11; // si
  enum _VR_ROOT_KEY v12; // r8d
  HKEY VirtualRootHandle; // rbx
  enum _VR_ROOT_KEY v14; // r8d
  HKEY v15; // rdi
  unsigned int v16; // ebx
  int v17; // edx
  NTSTATUS v18; // eax
  int v19; // edx
  bool v20; // r8
  void *v21; // rdx
  bool v22; // r8
  int v23; // edx
  unsigned int v24; // eax
  int v25; // [rsp+20h] [rbp-E0h]
  const char *v26; // [rsp+28h] [rbp-D8h]
  bool v27; // [rsp+30h] [rbp-D0h] BYREF
  HKEY v28; // [rsp+38h] [rbp-C8h] BYREF
  void *JobInformation; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v30[2]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v31; // [rsp+50h] [rbp-B0h]
  __int128 v32; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v33; // [rsp+68h] [rbp-98h]
  unsigned int v34; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v35; // [rsp+7Ch] [rbp-84h] BYREF
  _OWORD v36[2]; // [rsp+80h] [rbp-80h] BYREF
  bool v37; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v38; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v39; // [rsp+ACh] [rbp-54h]
  _BYTE v40[32]; // [rsp+B0h] [rbp-50h] BYREF
  bool v41; // [rsp+D0h] [rbp-30h]
  unsigned int v42; // [rsp+D8h] [rbp-28h]
  unsigned int v43; // [rsp+DCh] [rbp-24h]
  _OWORD v44[2]; // [rsp+E0h] [rbp-20h] BYREF
  bool v45; // [rsp+100h] [rbp+0h]
  _QWORD v46[42]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v47[42]; // [rsp+260h] [rbp+160h] BYREF
  __int64 v48; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v49; // [rsp+3B8h] [rbp+2B8h]
  const wchar_t *v50; // [rsp+3C0h] [rbp+2C0h]
  char *v51; // [rsp+3C8h] [rbp+2C8h]
  int v52; // [rsp+3D0h] [rbp+2D0h]
  __int64 v53; // [rsp+3D8h] [rbp+2D8h]
  int v54; // [rsp+3E0h] [rbp+2E0h]
  __int64 v55; // [rsp+3E8h] [rbp+2E8h]
  int v56; // [rsp+3F0h] [rbp+2F0h]
  const wchar_t *v57; // [rsp+3F8h] [rbp+2F8h]
  _DWORD *v58; // [rsp+400h] [rbp+300h]
  int v59; // [rsp+408h] [rbp+308h]
  __int64 v60; // [rsp+410h] [rbp+310h]
  int v61; // [rsp+418h] [rbp+318h]
  __int64 v62; // [rsp+420h] [rbp+320h]
  int v63; // [rsp+428h] [rbp+328h]
  const wchar_t *v64; // [rsp+430h] [rbp+330h]
  HKEY *v65; // [rsp+438h] [rbp+338h]
  int v66; // [rsp+440h] [rbp+340h]
  __int64 v67; // [rsp+448h] [rbp+348h]
  int v68; // [rsp+450h] [rbp+350h]
  __int64 v69; // [rsp+458h] [rbp+358h]
  int v70; // [rsp+460h] [rbp+360h]
  __int64 v71; // [rsp+468h] [rbp+368h]
  __int64 v72; // [rsp+470h] [rbp+370h]
  int v73; // [rsp+478h] [rbp+378h]
  __int64 v74; // [rsp+480h] [rbp+380h]
  int v75; // [rsp+488h] [rbp+388h]
  wil::details::in1diag3 *retaddr; // [rsp+4D8h] [rbp+3D8h]

  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v46,
    "ConvertToServerSilo",
    a3);
  v46[0] = &ContainerProvider::ConvertToServerSilo::`vftable';
  ContainerProvider::ConvertToServerSilo::StartActivity((ContainerProvider::ConvertToServerSilo *)v46, this);
  v36[0] = 0;
  v36[1] = _xmm;
  LOWORD(v36[0]) = 0;
  v44[0] = 0;
  v44[1] = _xmm;
  LOWORD(v44[0]) = 0;
  JobInformation = nullptr;
  v48 = 0;
  v49 = 288;
  v50 = L"ContainerMinimumLCU";
  v51 = (char *)&JobInformation + 4;
  v52 = 0x4000000;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 288;
  v57 = L"HostMinimumLCU";
  v58 = v30;
  v59 = 0x4000000;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 288;
  v64 = L"SkipVersionCheck";
  v65 = &v28;
  v66 = 0x4000000;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v72 = 0;
  v73 = 0;
  v74 = 0;
  v75 = 0;
  v30[0] = 0;
  LODWORD(v28) = 0;
  v5 = RtlQueryRegistryValuesEx(2, L"Windows Containers", &v48, 0);
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != -1073741772 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x194,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_version.cpp",
      (const char *)v5,
      0);
  v6 = (_DWORD)v28 == 0;
  v32 = 0;
  v33 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32,
    L"\\REGISTRY\\MACHINE\\SOFTWARE",
    0x1Au);
  v8 = (HKEY)container::Registry::OpenKey((container::Registry *)&v32, 0x20019u, v7);
  v28 = v8;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32);
  v32 = 0;
  v33 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32,
    L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET",
    0x2Au);
  v10 = (HKEY)container::Registry::OpenKey((container::Registry *)&v32, 0x20019u, v9);
  v31 = v10;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32);
  container_version::GetOsVersion(&v38, v8, v10);
  if ( v10 != nullptr )
    RegCloseKey(v10);
  if ( v8 != nullptr )
    RegCloseKey(v8);
  v42 = v38;
  v43 = v39;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  v45 = v41;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  v11 = true;
  VirtualRootHandle = (HKEY)container::RegistryProvider::GetVirtualRootHandle(this, (void *)1, v12);
  v31 = VirtualRootHandle;
  v15 = (HKEY)container::RegistryProvider::GetVirtualRootHandle(this, (void *)2, v14);
  v28 = v15;
  container_version::GetOsVersion(&v38, VirtualRootHandle, v15);
  if ( v15 != nullptr )
    RegCloseKey(v15);
  if ( VirtualRootHandle != nullptr )
    RegCloseKey(VirtualRootHandle);
  v34 = v38;
  v35 = v39;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  v37 = v41;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v40);
  v16 = v34;
  if ( v6 && v34 != 20348 && v34 != 26100
    || HIDWORD(JobInformation) != 0 && v35 < HIDWORD(JobInformation)
    || v30[0] != 0 && v43 < v30[0] )
  {
    v11 = false;
  }
  v27 = v11;
  ContainerProvider::ConvertToServerSilo::ContainerImageVersion<unsigned long &,unsigned long &,bool &,bool &>(
    (ContainerProvider::ConvertToServerSilo *)v46,
    &v34,
    &v35,
    &v37,
    &v27);
  if ( !v11 )
  {
    v24 = wil::verify_hresult<long>((wil *)0xC0370101LL, v17);
    wil::details::in1diag3::Throw_HrMsg(
      retaddr,
      (void *)0x25B,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
      (const char *)v24,
      (int)"Base package is incompatible with host OS",
      v26);
  }
  v30[1] = 0;
  JobInformation = a2;
  v30[0] = v16;
  v18 = NtSetInformationJobObject(this, (JOBOBJECTINFOCLASS)40, &JobInformation, 0x10u);
  if ( v18 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x80,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)v18,
      v25);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v46,
    v19);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v47,
    "BootContainer",
    v20);
  v47[0] = &ContainerProvider::BootContainer::`vftable';
  ContainerProvider::BootContainer::StartActivity((ContainerProvider::BootContainer *)v47, this);
  container_runtime::LaunchSmss(this, v21, v22);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v47,
    v23);
  v47[0] = &ContainerProvider::BootContainer::`vftable';
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v47);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v47);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v44);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
  v46[0] = &ContainerProvider::ConvertToServerSilo::`vftable';
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v46);
  wil::ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 70368744177664, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v46);
}

// ==================== 0x18000f390: container::SetRegistryFlushState(void *,uchar) ====================
// Hidden C++ exception states: #wind=2
void __fastcall container::SetRegistryFlushState(container *this, void *a2, bool a3)
{
  char v3; // bl
  unsigned int v5; // r9d
  _QWORD v6[42]; // [rsp+20h] [rbp-168h] BYREF

  v3 = (char)a2;
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    "SetRegistryFlushState",
    a3);
  v6[0] = &ContainerProvider::SetRegistryFlushState::`vftable';
  ContainerProvider::SetRegistryFlushState::StartActivity((ContainerProvider::SetRegistryFlushState *)v6, this);
  container::RegistryProvider::ModifyFlags(this, (void *)(v3 == 0), v3 != 0, v5);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6,
    0);
  v6[0] = &ContainerProvider::SetRegistryFlushState::`vftable';
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v6);
}

// ==================== 0x18000f450: container::SetupFilesystemNamespace(void *,Schema::Containers::Definition::FilesystemNamespace const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall container::SetupFilesystemNamespace(
        const _WC_FILESYSTEM_PROVIDER *this,
        container::FilesystemProvider *a2,
        const Schema::Containers::Definition::FilesystemNamespace *a3)
{
  void *v5; // r9
  int v6[4]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v7[42]; // [rsp+30h] [rbp-168h] BYREF

  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    "SetupFilesystemNamespace",
    (bool)a3);
  v7[0] = &ContainerProvider::SetupFilesystemNamespace::`vftable';
  ContainerProvider::SetupFilesystemNamespace::StartActivity((ContainerProvider::SetupFilesystemNamespace *)v7);
  v6[0] = 1;
  container::FilesystemProvider::Setup(a2, (const Schema::Containers::Definition::FilesystemNamespace *)v6, this, v5);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v7,
    0);
  v7[0] = &ContainerProvider::SetupFilesystemNamespace::`vftable';
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v7);
}

// ==================== 0x18000f510: container::ShutdownAppContainer(void *) ====================
// Hidden C++ exception states: #wind=2
bool __fastcall container::ShutdownAppContainer(container *this, void *a2, bool a3)
{
  NTSTATUS v4; // eax
  NTSTATUS v5; // ebx
  int JobInformation[4]; // [rsp+20h] [rbp-178h] BYREF
  _QWORD v8[42]; // [rsp+30h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
    "ShutdownAppSilo",
    a3);
  v8[0] = &ContainerProvider::ShutdownAppSilo::`vftable';
  ContainerProvider::ShutdownAppSilo::StartActivity((ContainerProvider::ShutdownAppSilo *)v8, this);
  JobInformation[0] = 2;
  v4 = NtSetInformationJobObject(this, JobObjectExtendedLimitInformation|0x20, JobInformation, 4u);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x30,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime.cpp",
      (const char *)(unsigned int)v4,
      JobInformation[0]);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v8,
    0);
  v8[0] = &ContainerProvider::ShutdownAppSilo::`vftable';
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v8);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v8);
  return v5 != 255;
}

// ==================== 0x180011ce0: WcAddRuntimeVirtualKeysToContainer ====================
__int64 __fastcall WcAddRuntimeVirtualKeysToContainer(container *a1, void *a2, _BOOL8 a3, struct _WC_VKEY_INFO *a4)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    container::AddRuntimeVirtualKeysToContainer(a1, a2, a3, a4);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11C,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180011d00: WcCleanupContainer ====================
__int64 __fastcall WcCleanupContainer(container *a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    container::CleanupContainer(a1, a2, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2A,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x180011d20: WcCleanupFilesystemNamespace ====================
__int64 __fastcall WcCleanupFilesystemNamespace(container *a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    container::CleanupFilesystemNamespace(a1, a2, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x66,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x180011d40: WcCreateContainer ====================
__int64 __fastcall WcCreateContainer(container *a1, char *a2, const Schema::Containers::Definition::Container *a3)
{
  __int64 result; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
    return 2147942487LL;
  LOBYTE(a3) = (_BYTE)a3 != 0;
  try
  {
    container::CreateContainer(a1, a2, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x43,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180011d70: WcGetComRegistryRoot ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall WcGetComRegistryRoot(container::RegistryProvider *a1, _QWORD *a2, enum _VR_ROOT_KEY a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    *a2 = container::RegistryProvider::GetVirtualRootHandle(a1, nullptr, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x74,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x180011da0: WcGetContainerIdentifier ====================
__int64 __fastcall WcGetContainerIdentifier(container_runtime *a1, _OWORD *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    container_runtime::GetContainerIdentifier(a1, a2, nullptr, nullptr);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v2);
  }
  return result;
}

// ==================== 0x180011dd0: WcGetContainerObjectRootPath ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall WcGetContainerObjectRootPath(
        void *a1,
        void *a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r14
  int v7; // edi
  void **v8; // rdx
  void *Src[2]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h]
  unsigned __int64 v12; // [rsp+40h] [rbp-38h]

  *(_OWORD *)Src = 0;
  v5 = 0;
  v11 = 0;
  v12 = 7;
  LOWORD(Src[0]) = 0;
  container::GetContainerObjectRootPath(
    a1,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
    a3);
  v6 = v11;
  v7 = v11 + 1;
  if ( *(_DWORD *)a3 < (unsigned int)(v11 + 1) )
  {
    v5 = 0x8007007A;
  }
  else
  {
    v8 = Src;
    if ( v12 > 7 )
      v8 = (void **)Src[0];
    memcpy_0(a2, v8, 2 * v11);
    *((_WORD *)a2 + v6) = 0;
  }
  *(_DWORD *)a3 = v7;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
  return v5;
}

// ==================== 0x180011e90: WcGetContainerRegistryRootPath ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall WcGetContainerRegistryRootPath(container *this, const unsigned __int16 *a2, void *a3, _DWORD *a4)
{
  unsigned int v7; // ebx
  unsigned __int64 v8; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // r9
  __int64 v10; // rsi
  int v11; // edi
  void **v12; // rdx
  void *Src[2]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v15; // [rsp+38h] [rbp-60h]
  unsigned __int64 v16; // [rsp+40h] [rbp-58h]
  _QWORD v17[4]; // [rsp+48h] [rbp-50h] BYREF

  *(_OWORD *)Src = 0;
  v7 = 0;
  v15 = 0;
  v16 = 7;
  LOWORD(Src[0]) = 0;
  memset(v17, 0, sizeof(v17));
  v8 = -1;
  do
    ++v8;
  while ( a2[v8] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17,
    a2,
    v8);
  container::GetRegistryRootPath(
    this,
    v17,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
    v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
  v10 = v15;
  v11 = v15 + 1;
  if ( *a4 < (unsigned int)(v15 + 1) )
  {
    v7 = 0x8007007A;
  }
  else
  {
    v12 = Src;
    if ( v16 > 7 )
      v12 = (void **)Src[0];
    memcpy_0(a3, v12, 2 * v15);
    *((_WORD *)a3 + v10) = 0;
  }
  *a4 = v11;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
  return v7;
}

// ==================== 0x180011f80: WcGetContainerServiceSessionId ====================
__int64 __fastcall WcGetContainerServiceSessionId(void *a1, _DWORD *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    *a2 = container_runtime::GetServiceSessionId(a1, a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD2,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v2);
  }
  return result;
}

// ==================== 0x180011fb0: WcIsContainerQuiescent ====================
__int64 __fastcall WcIsContainerQuiescent(container *a1, bool *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    *a2 = container::IsContainerQuiescent(a1, a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xDF,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v2);
  }
  return result;
}

// ==================== 0x180011fe0: WcIsFirstBoot ====================
__int64 __fastcall WcIsFirstBoot(container *a1, bool *a2)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    *a2 = container::IsFirstBoot(a1, a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEC,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v2);
  }
  return result;
}

// ==================== 0x180012010: WcLaunchApplicationContainer ====================
__int64 __fastcall WcLaunchApplicationContainer(container *a1, _WORD *a2, const unsigned __int16 *a3, HANDLE *a4)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a4 = container::LaunchApplicationContainer(a1, a2, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFD,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x180012040: WcLaunchContainer ====================
__int64 __fastcall WcLaunchContainer(container *a1, void *a2, _BOOL8 a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    container::LaunchContainer(a1, a2, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10A,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x180012060: WcSetRegistryFlushState ====================
__int64 __fastcall WcSetRegistryFlushState(container *a1, void *a2, bool a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    container::SetRegistryFlushState(a1, a2, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x129,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x180012080: WcSetupFilesystemNamespace ====================
__int64 __fastcall WcSetupFilesystemNamespace(
        const _WC_FILESYSTEM_PROVIDER *a1,
        container::FilesystemProvider *a2,
        const Schema::Containers::Definition::FilesystemNamespace *a3)
{
  __int64 result; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == nullptr )
    return 2147942487LL;
  try
  {
    container::SetupFilesystemNamespace(a1, a2, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x58,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x1800120b0: WcShutdownAppContainer ====================
__int64 __fastcall WcShutdownAppContainer(container *a1, void *a2, bool a3)
{
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( container::ShutdownAppContainer(a1, a2, a3) )
      result = 0;
    else
      result = 2147943637LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x139,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\container_runtime_i.cpp",
                           v3);
  }
  return result;
}

// ==================== 0x1800223c0: WcCreateDescriptionFromXml ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall WcCreateDescriptionFromXml(unsigned __int16 *a1, Schema::Containers::Definition::Namespace **a2)
{
  void *v4; // r15
  Schema::Containers::Definition::Namespace *v5; // rsi
  unsigned __int64 v6; // r8
  bool v7; // r8
  int v8; // r8d
  int v9; // r9d
  unsigned __int16 *v10; // rax
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v11; // rdi
  unsigned int *i; // rbx
  const char *v13; // r9
  __int64 result; // rax
  unsigned int v15; // [rsp+20h] [rbp-1E8h]
  unsigned int v16; // [rsp+30h] [rbp-1D8h] BYREF
  Schema::Containers::Definition::Namespace *v17; // [rsp+38h] [rbp-1D0h]
  unsigned __int16 *v18[2]; // [rsp+40h] [rbp-1C8h] BYREF
  char v19; // [rsp+50h] [rbp-1B8h] BYREF
  _BYTE v20[24]; // [rsp+58h] [rbp-1B0h] BYREF
  __int128 v21; // [rsp+70h] [rbp-198h] BYREF
  unsigned __int16 *v22; // [rsp+80h] [rbp-188h]
  unsigned __int64 v23; // [rsp+88h] [rbp-180h]
  _QWORD v24[42]; // [rsp+90h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  try
  {
    *a2 = nullptr;
    v4 = operator new(0x258u);
    memset_0(v4, 0, 0x258u);
    v5 = Schema::Containers::Definition::Container::Container((Schema::Containers::Definition::Container *)v4);
    v17 = v5;
    v21 = 0;
    v22 = nullptr;
    v23 = 0;
    v6 = -1;
    do
      ++v6;
    while ( a1[v6] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21,
      a1,
      v6);
    wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
      "ReadXmlString",
      v7);
    v24[0] = &ContainerProvider::ReadXmlString::`vftable';
    ContainerProvider::ReadXmlString::StartActivity((ContainerProvider::ReadXmlString *)v24);
    v10 = (unsigned __int16 *)&v21;
    if ( v23 > 7 )
      v10 = (unsigned __int16 *)v21;
    v18[0] = v10;
    v18[1] = v22;
    Marshal::FromXmlString<Schema::Containers::Definition::Container,>(
      (unsigned int)&v19,
      (unsigned int)v18,
      v8,
      v9,
      (__int64)v5,
      6);
    if ( v19 == 0 )
    {
      v11 = std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Unchecked_end((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v20);
      for ( i = (unsigned int *)std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Unchecked_begin((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v20);
            i != (unsigned int *)v11;
            i += 10 )
      {
        v16 = i[8];
        v18[0] = (unsigned __int16 *)std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)i);
        ContainerProvider::ReadXmlString::XmlParseFailure<unsigned short const *,unsigned long>(
          (ContainerProvider::ReadXmlString *)v24,
          (const unsigned __int16 **)v18,
          &v16);
      }
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x37,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\description_xml.cpp",
        (const char *)0x5B9,
        v15);
    }
    wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24,
      0);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v20);
    v24[0] = &ContainerProvider::ReadXmlString::`vftable';
    wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24);
    wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v24);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
    v17 = nullptr;
    *a2 = v5;
    result = 0;
  }
  catch ( ... )
  {
    v16 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x2D,
            (unsigned int)"onecore\\base\\gendrv\\silos\\container\\description_xml_i.cpp",
            v13);
    if ( v17 != nullptr )
    {
      Schema::Containers::Definition::Namespace::~Namespace(v17);
      operator delete(v17, 0x258u);
    }
    return v16;
  }
  return result;
}

// ==================== 0x180022610: WcDestroyDescription ====================
void __fastcall WcDestroyDescription(Schema::Containers::Definition::Namespace *a1)
{
  if ( a1 != nullptr )
  {
    Schema::Containers::Definition::Namespace::~Namespace(a1);
    operator delete(a1, 0x258u);
  }
}

// ==================== 0x180022a94: ??$emplace_back@UContainerFixup@DownlevelProvider@container@@@?$vector@UContainerFixup@DownlevelProvider@container@@V?$allocator@UContainerFixup@DownlevelProvider@container@@@std@@@std@@QEAA?A_T$$QEAUContainerFixup@DownlevelProvider@container@@@Z ====================
struct container::DownlevelProvider::ContainerFixup *__fastcall std::vector<container::DownlevelProvider::ContainerFixup>::emplace_back<container::DownlevelProvider::ContainerFixup>(
        std::vector<struct container::DownlevelProvider::ContainerFixup, class std::allocator<struct container::DownlevelProvider::ContainerFixup>> *a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rdx

  v3 = *((_QWORD *)a1 + 1);
  if ( v3 == *((_QWORD *)a1 + 2) )
    return std::vector<container::DownlevelProvider::ContainerFixup>::_Emplace_reallocate<container::DownlevelProvider::ContainerFixup>(
             a1,
             (struct container::DownlevelProvider::ContainerFixup *const)v3,
             (struct container::DownlevelProvider::ContainerFixup *)a2);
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
  return (struct container::DownlevelProvider::ContainerFixup *)v4;
}

// ==================== 0x18002a950: container::RegisterForContainerTerminationNotification(void *,void (*)(void *,_WC_CONTAINER_TERMINATION_REASON,_WC_CONTAINER_NOTIFICATION *,void *),void *) ====================
// Hidden C++ exception states: #wind=3
struct _WC_CONTAINER_NOTIFICATION *__fastcall container::RegisterForContainerTerminationNotification(
        container *this,
        void *a2,
        void (*a3)(void *, enum _WC_CONTAINER_TERMINATION_REASON, struct _WC_CONTAINER_NOTIFICATION *, void *),
        void *a4)
{
  NTSTATUS v7; // eax
  _QWORD *v8; // rbx
  int v9; // eax
  const struct _tlgProvider_t *v10; // rax
  NTSTATUS v11; // eax
  int v12; // eax
  int v14; // [rsp+28h] [rbp-E0h]
  int v15; // [rsp+28h] [rbp-E0h]
  _QWORD JobInformation[4]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v17[42]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v18[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  memset(&JobInformation[1], 0, 24);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    "RegisterForTerminationNotifications",
    (bool)a3);
  v17[0] = &ContainerProvider::RegisterForTerminationNotifications::`vftable';
  ContainerProvider::RegisterForTerminationNotifications::StartActivity(
    (ContainerProvider::RegisterForTerminationNotifications *)v17,
    this);
  LODWORD(JobInformation[0]) = 8208;
  v7 = NtSetInformationJobObject(this, (JOBOBJECTINFOCLASS)16, JobInformation, 4u);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x60,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\termination_notifications_i.cpp",
      (const char *)(unsigned int)v7,
      v14);
  v8 = operator new(0x20u);
  JobInformation[1] = v8;
  *v8 = this;
  v8[2] = a2;
  v8[3] = a3;
  v15 = 0;
  v9 = TpAllocJobNotification(v8 + 1, this, container::TerminationNotificationHandler, v8);
  if ( v9 == -1073741811 )
  {
    v10 = ContainerProvider::Provider();
    if ( *(_DWORD *)v10 > 5u )
      tlgWriteTransfer_EventWriteTransfer(
        v10,
        &unk_18003B4C4,
        v17[34] + 8LL,
        0,
        2,
        v18,
        JobInformation[0],
        JobInformation[1]);
    v11 = NtSetInformationJobObject(this, JobObjectAssociateCompletionPortInformation, &JobInformation[2], 0x10u);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x86,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\termination_notifications_i.cpp",
        (const char *)(unsigned int)v11,
        v15);
    v12 = TpAllocJobNotification(v8 + 1, this, container::TerminationNotificationHandler, v8);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x8D,
        (unsigned int)"onecore\\base\\gendrv\\silos\\container\\termination_notifications_i.cpp",
        (const char *)(unsigned int)v12,
        0);
  }
  else if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x8F,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\termination_notifications_i.cpp",
      (const char *)(unsigned int)v9,
      0);
  }
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    0);
  v17[0] = &ContainerProvider::RegisterForTerminationNotifications::`vftable';
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
  return (struct _WC_CONTAINER_NOTIFICATION *)v8;
}

// ==================== 0x18002aba0: container::ReleaseContainerTerminationNotification(_WC_CONTAINER_NOTIFICATION *) ====================
void __fastcall container::ReleaseContainerTerminationNotification(
        container *this,
        struct _WC_CONTAINER_NOTIFICATION *a2)
{
  TpReleaseJobNotification(*((_QWORD *)this + 1), a2);
  operator delete(this, 0x20u);
}

// ==================== 0x18002b460: container::TerminationNotificationHandler(_TP_CALLBACK_INSTANCE *,void *,_TP_JOB *,unsigned __int64,void *,long) ====================
// Hidden C++ exception states: #wind=1
void __fastcall container::TerminationNotificationHandler(
        container *this,
        container_runtime **a2,
        _BOOL8 a3,
        struct _TP_JOB *a4,
        char a5,
        void *a6)
{
  const struct wil::DiagnosticsInfo *v7; // rdx
  struct wil::details::IFunctor *v8; // r9
  int v9; // eax
  char v10; // [rsp+20h] [rbp-E0h] BYREF
  int v11; // [rsp+24h] [rbp-DCh] BYREF
  container_runtime **v12; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v14[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v15; // [rsp+58h] [rbp-A8h]
  _QWORD v16[8]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v17[42]; // [rsp+A0h] [rbp-60h] BYREF
  _UNKNOWN *retaddr; // [rsp+218h] [rbp+118h]
  _BOOL8 v19; // [rsp+230h] [rbp+130h] BYREF
  struct _TP_JOB *v20; // [rsp+238h] [rbp+138h] BYREF

  v20 = a4;
  v19 = a3;
  v10 = 0;
  v11 = 0;
  v12 = a2;
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    "TerminationNotification",
    a3);
  v17[0] = &ContainerProvider::TerminationNotification::`vftable';
  ContainerProvider::TerminationNotification::StartActivity((ContainerProvider::TerminationNotification *)v17, *a2);
  v16[0] = &v19;
  v16[1] = &a6;
  v16[2] = &v10;
  v16[3] = &v12;
  v16[4] = &v11;
  v16[5] = &v20;
  v16[6] = &a5;
  v16[7] = v17;
  v14[0] = retaddr;
  v14[1] = "onecore\\base\\gendrv\\silos\\container\\termination_notifications_i.cpp";
  v14[2] = 0;
  v15 = 188;
  v13[0] = &off_180034AD8;
  v13[1] = v16;
  v9 = wil::details::ResultFromException((wil::details *)v14, v7, (wil::SupportedExceptions)v13, v8);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    v9);
  v17[0] = &ContainerProvider::TerminationNotification::`vftable';
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
  wil::ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<ContainerProvider,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<ContainerProvider, 1, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
}

// ==================== 0x18002b5b0: container::WaitForContainerTerminationNotification(_WC_CONTAINER_NOTIFICATION *) ====================
void __fastcall container::WaitForContainerTerminationNotification(
        container *this,
        struct _WC_CONTAINER_NOTIFICATION *a2)
{
  TpWaitForJobNotification(*((_QWORD *)this + 1), a2);
}

// ==================== 0x18002b5d0: WcRegisterForContainerTerminationNotification ====================
__int64 __fastcall WcRegisterForContainerTerminationNotification(
        container *a1,
        void *a2,
        void (*a3)(void *, enum _WC_CONTAINER_TERMINATION_REASON, struct _WC_CONTAINER_NOTIFICATION *, void *),
        _QWORD *a4)
{
  const char *v4; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    *a4 = container::RegisterForContainerTerminationNotification(a1, a2, a3, a4);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x29,
                           (unsigned int)"onecore\\base\\gendrv\\silos\\container\\termination_notifications_i.cpp",
                           v4);
  }
  return result;
}

// ==================== 0x18002b600: WcReleaseContainerTerminationNotification ====================
__int64 __fastcall WcReleaseContainerTerminationNotification(container *a1, struct _WC_CONTAINER_NOTIFICATION *a2)
{
  container::ReleaseContainerTerminationNotification(a1, a2);
  return 0;
}

// ==================== 0x18002b620: WcWaitForContainerTerminationNotification ====================
__int64 __fastcall WcWaitForContainerTerminationNotification(__int64 a1, __int64 a2)
{
  TpWaitForJobNotification(*(_QWORD *)(a1 + 8), a2);
  return 0;
}

// ==================== 0x18002b7e4: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( !wil::details::g_processShutdownInProgress && fdwReason == 0 )
    wil::details::g_processShutdownInProgress = lpvReserved != nullptr;
  return true;
}

// ==================== 0x18002b80c: CiFreeCatalogHint ====================
BOOLEAN __fastcall CiFreeCatalogHint(void *a1)
{
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}

// ==================== 0x18002b830: CiGetCatalogHintByFilePath ====================
__int64 __fastcall CiGetCatalogHintByFilePath(__int64 a1, PVOID *a2)
{
  PVOID v4; // rsi
  __int64 result; // rax
  PVOID v6; // rdi
  HANDLE ContainingDirectory; // rax
  NTSTATUS Status; // ebx
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  void *FileHandle; // [rsp+68h] [rbp-98h] BYREF
  void *v11; // [rsp+70h] [rbp-90h] BYREF
  PVOID v12[2]; // [rsp+78h] [rbp-88h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  struct _RTL_RELATIVE_NAME_U RelativeName; // [rsp+98h] [rbp-68h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  char EaList[24]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE Buffer[6]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v18; // [rsp+106h] [rbp+6h]
  char v19; // [rsp+118h] [rbp+18h]
  unsigned __int16 v20; // [rsp+11Ah] [rbp+1Ah]
  _BYTE Src[260]; // [rsp+11Ch] [rbp+1Ch] BYREF

  memset_0(Buffer, 0, 0x120u);
  FileHandle = nullptr;
  P = nullptr;
  memset(EaList, 0, sizeof(EaList));
  v4 = nullptr;
  *(&ObjectAttributes.Length + 1) = 0;
  *(_OWORD *)v12 = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  IoStatusBlock = 0;
  v11 = nullptr;
  memset(&RelativeName, 0, sizeof(RelativeName));
  result = RtlDosPathNameToRelativeNtPathName_U_WithStatus(a1, v12, 0, &RelativeName);
  if ( (int)result < 0 )
    return result;
  v6 = v12[1];
  if ( RelativeName.RelativeName.Length != 0 )
  {
    ContainingDirectory = RelativeName.ContainingDirectory;
    *(UNICODE_STRING *)v12 = RelativeName.RelativeName;
  }
  else
  {
    ContainingDirectory = nullptr;
    RelativeName.ContainingDirectory = nullptr;
  }
  ObjectAttributes.RootDirectory = ContainingDirectory;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v12;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  Status = NtCreateFile(
             &FileHandle,
             0x100008u,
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
    strcpy(&EaList[5], "$CI.CatalogHint");
    EaList[4] = 15;
    Status = NtQueryEaFile(FileHandle, &IoStatusBlock, Buffer, 0x120u, 1u, EaList, 0x18u, nullptr, 1u);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(FileHandle, 0, nullptr);
      if ( Status < 0 )
        goto LABEL_22;
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( v18 >= 4u && Buffer[5] == 15 )
      {
        if ( v19 != 1 || (unsigned __int16)(v20 - 1) > 0xFFu || (unsigned int)v18 - 4 < v20 )
        {
          Status = -1073741275;
          goto LABEL_22;
        }
        Status = CipCreateEmptyCatalogHint(v20, &P, &v11);
        if ( Status >= 0 )
        {
          memcpy_0(v11, Src, v20);
          *a2 = P;
          goto LABEL_22;
        }
        v4 = P;
      }
      else
      {
        Status = -1073741275;
      }
      if ( v4 != nullptr )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    }
  }
LABEL_22:
  if ( FileHandle != nullptr )
    NtClose(FileHandle);
  if ( v6 != nullptr )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v6);
  RtlReleaseRelativeName(&RelativeName);
  return (unsigned int)Status;
}

// ==================== 0x18002bb18: CiGetCatalogNameFromHint ====================
__int64 __fastcall CiGetCatalogNameFromHint(__int64 a1, WCHAR *a2, unsigned int *a3)
{
  unsigned int v3; // r14d
  unsigned int v4; // ebx
  int v8; // eax
  int cchWideChar; // ecx
  unsigned int v10; // eax
  int v11; // eax

  v3 = *a3;
  v4 = 0;
  v8 = MultiByteToWideChar(0xFDE9u, 8u, (LPCCH)(a1 + 32), *(unsigned __int16 *)(a1 + 30), nullptr, 0);
  cchWideChar = v8;
  if ( v8 == 0 )
    return (unsigned int)-1073741595;
  v10 = 2 * v8 + 2;
  if ( a2 == nullptr || v3 < v10 )
  {
    *a3 = v10;
    return a2 != nullptr ? 0xC0000023 : 0;
  }
  v11 = MultiByteToWideChar(0xFDE9u, 8u, (LPCCH)(a1 + 32), *(unsigned __int16 *)(a1 + 30), a2, cchWideChar);
  if ( v11 != 0 )
  {
    a2[v11] = 0;
    *a3 = 2 * v11 + 2;
  }
  else
  {
    return (unsigned int)-1073741595;
  }
  return v4;
}

// ==================== 0x18002bbf0: CipCreateEmptyCatalogHint ====================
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

// ==================== 0x18002c00c: ORAllocNode ====================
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

// ==================== 0x18002c0a4: ORCloseKey ====================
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

// ==================== 0x18002c12c: ORCreateKey ====================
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
  DWORD LastError; // ebx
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
  unsigned __int64 v40; // rbx
  char *v41; // rax
  __int128 v42; // xmm1
  unsigned __int64 v43; // r8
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
  PSECURITY_DESCRIPTOR CreatorDescriptor; // [rsp+78h] [rbp-79h]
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
  LastError = ORInitUnicodeStringEx(&v63, a2);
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
    LastError = ORMakeSDRelative(v33);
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
      v41 = (char *)o__aligned_malloc_0(v65 + 76, 0x10u);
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
      ORCompressCopyName(v41 + 76, v40, v43, &v64);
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

// ==================== 0x18002c7b0: ORDereferenceTreeNode ====================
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

// ==================== 0x18002c804: ORFreeNode ====================
void __fastcall ORFreeNode(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  _QWORD *v6; // rbp
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx
  void *v9; // rcx
  _QWORD *v10; // [rsp+48h] [rbp+10h] BYREF

  ORFreeOrNop(a1, a2 + 15);
  v4 = (_QWORD *)a2[16];
  while ( v4 != a2 + 16 )
  {
    v5 = (_QWORD *)*v4;
    v6 = v4;
    if ( *(_QWORD **)(*v4 + 8LL) != v4 || (_QWORD *)*(v7 = (_QWORD *)v4[1]) != v4 )
      __fastfail(3u);
    *v7 = v5;
    v8 = v4;
    v5[1] = v7;
    v4 = v5;
    v10 = v6;
    ORFreeDataAttachedToValue(a1, v8);
    ORFreeOrNop(a1, v6 + 3);
    ORFreeOrNop(a1, &v10);
  }
  ORFreeOrNop(a1, a2 + 5);
  v9 = (void *)a2[19];
  if ( v9 != nullptr )
    aligned_free(v9);
  aligned_free(a2);
}

// ==================== 0x18002c8c4: OROpenKey ====================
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
    v6 = ORInitUnicodeStringEx(v11, a2);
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

// ==================== 0x18002c9ec: ORParseSubKey ====================
__int64 __fastcall ORParseSubKey(__int16 *a1, __int64 a2, _DWORD *a3, __int64 *a4)
{
  __int64 *v4; // r15
  _DWORD *v5; // r14
  __int64 v6; // r8
  unsigned int v7; // edi
  __int16 v8; // bp
  __int64 v9; // r10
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
  __int64 v23; // [rsp+80h] [rbp+8h]
  __int64 v24; // [rsp+88h] [rbp+10h]

  v24 = a2;
  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = 2;
  *a4 = 0;
  if ( a1 != nullptr && (v8 = *a1, *a1 != 0) )
  {
    v9 = *((_QWORD *)a1 + 1);
    v10 = 1;
    v11 = 0;
    do
    {
      v12 = *(_WORD *)(v9 + 2 * ((unsigned __int64)v11 >> 1)) == 92;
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
          if ( *(_WORD *)(v9 + 2 * ((unsigned __int64)v15 >> 1)) == 92 )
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
                  *(_QWORD *)(v16 - 8) + 76LL,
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
          LODWORD(v9) = v23;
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

// ==================== 0x18002cbb8: ORFindValue ====================
__int64 __fastcall ORFindValue(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebp
  __int64 v5; // rdi
  _QWORD *v6; // r14
  unsigned int v7; // esi
  _QWORD *i; // rbx

  v4 = a1;
  if ( a1 != 0 )
  {
    v5 = -1;
    do
      ++v5;
    while ( *(_WORD *)(a1 + 2 * v5) != 0 );
  }
  else
  {
    LODWORD(v5) = 0;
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
                           v4,
                           2 * (int)v5,
                           *(_WORD *)(i[3] + 16LL) & 1,
                           i[3] + 20LL,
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

// ==================== 0x18002cc88: ORFreeDataAttachedToValue ====================
__int64 __fastcall ORFreeDataAttachedToValue(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbp
  __int64 v6; // r14
  __int64 result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = a2[4];
  v9 = v2;
  if ( v2 != 0 )
  {
    v5 = *(unsigned __int16 *)(*(_QWORD *)v2 + 2LL);
    if ( *(_WORD *)(*(_QWORD *)v2 + 2LL) != 0 )
    {
      v6 = v2 + 8;
      do
      {
        ORFreeOrNop(a1, v6);
        v6 += 8;
        --v5;
      }
      while ( v5 != 0 );
    }
    ORFreeOrNop(a1, v2);
    ORFreeOrNop(a1, &v9);
  }
  result = a2[3];
  a2[4] = 0;
  v8 = a2 + 5;
  if ( *(_DWORD *)(result + 4) < 0x80000000 )
    result = ORFreeOrNop(a1, v8);
  *v8 = 0;
  return result;
}

// ==================== 0x18002cd2c: ORSetValueInternal ====================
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
  _OWORD *v36; // [rsp+30h] [rbp-30h] BYREF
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
      v13 = ORFindValue((__int64)a2, a1, &Size);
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
              LODWORD(Size) = (unsigned __int16)ORCompressCopyName(v37, Size, *(_QWORD *)(v9 + 16), &v40),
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
  ORFreeOrNop(v9, (char *)&v40 + 8);
  if ( v10 != nullptr )
    aligned_free(v10);
  if ( v11 != 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(v9 + 136));
  return v13;
}

// ==================== 0x18002d178: ORUpdateValue ====================
__int64 __fastcall ORUpdateValue(__int64 a1, __int64 *a2, char *a3, unsigned int a4, int a5)
{
  _DWORD *v5; // rbp
  _QWORD *v6; // rsi
  size_t v8; // r15
  __int64 v10; // rbx
  __int64 v11; // r14
  __int64 v12; // r12
  _QWORD *v13; // rax
  unsigned int v14; // edi
  _DWORD *v15; // rax
  unsigned int v16; // eax
  __int64 v17; // rbx
  char *v18; // rax
  _DWORD *v19; // rbx
  void *v20; // rax
  _QWORD *v22; // [rsp+28h] [rbp-40h] BYREF
  int v24; // [rsp+78h] [rbp+10h]
  char *Src; // [rsp+80h] [rbp+18h]

  Src = a3;
  v5 = (_DWORD *)a2[3];
  v6 = nullptr;
  v22 = nullptr;
  v8 = a4;
  v10 = a1;
  v11 = 0;
  ORFreeDataAttachedToValue(a1, a2);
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
      a2[5] = (__int64)v19;
      goto LABEL_21;
    }
    v20 = o__aligned_malloc_0(v8, 0x10u);
    a2[5] = (__int64)v20;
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
  v6 = v13;
  if ( v13 == nullptr )
  {
    v14 = 8;
    goto LABEL_23;
  }
  a2[4] = (__int64)v13;
  memset_0(v13, 0, 8 * v12 + 8);
  v14 = 8;
  v15 = o__aligned_malloc_0(8u, 0x10u);
  if ( v15 != nullptr )
  {
    *v6 = v15;
    v15[1] = 0;
    *(_WORD *)v15 = 25188;
    *((_WORD *)v15 + 1) = v12;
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

// ==================== 0x18002d3c0: ORCloseHive ====================
__int64 __fastcall ORCloseHive(__int64 a1)
{
  void *v2; // rcx

  if ( *(_WORD *)(a1 + 28) == 29806 && *(_DWORD *)(v2 = *(void **)(a1 + 16)) == -1092567328 )
    return ORCloseHiveInternal(v2);
  else
    return 6;
}

// ==================== 0x18002d3f8: ORCloseHiveInternal ====================
__int64 __fastcall ORCloseHiveInternal(char *Block)
{
  char *v2; // rdi
  __int64 v3; // rcx
  char *v4; // rdx
  _QWORD *v5; // rax
  void *v6; // rcx

  if ( Block != nullptr )
  {
    ORFreeSecurityCellList();
    ORFreeTree(*((_QWORD *)Block + 7));
    v2 = *((char **)Block + 12);
    while ( v2 != Block + 96 )
    {
      v3 = *(_QWORD *)v2;
      v4 = v2;
      v2 = (char *)v3;
      if ( *(char **)(v3 + 8) != v4 || (char *)*(v5 = *((_QWORD **)v4 + 1)) != v4 )
        __fastfail(3u);
      *v5 = v3;
      *(_QWORD *)(v3 + 8) = v5;
      ORFreeNode((__int64)Block, v4);
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)(Block + 136));
    if ( *((_QWORD *)Block + 16) != 0 )
      ORCloseFile();
    ORFreeOrNop(Block, Block + 40);
    v6 = *((void **)Block + 2);
    if ( v6 != nullptr )
      aligned_free(v6);
    aligned_free(Block);
  }
  return 0;
}

// ==================== 0x18002d4bc: ORCreateHiveEx ====================
__int64 __fastcall ORCreateHiveEx(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  unsigned int v4; // eax
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v7; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // rax
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  void *Block; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  Block = nullptr;
  *a1 = 0;
  v12 = 0;
  v4 = ORCreateNewHiveInternal(a1, a2, &Block);
  v7 = Block;
  v8 = v4;
  if ( v4 == 0 )
  {
    v9 = ORCreateHiveHandle(Block, v5, v6, &v12);
    v2 = v12;
    v8 = v9;
    if ( v9 == 0 )
    {
      v7 = nullptr;
      v8 = ORCreateTree(v12);
      if ( v8 == 0 )
      {
        v10 = *(_QWORD *)(v2 + 56);
        v2 = 0;
        *a1 = v10;
      }
    }
  }
  ORCloseHiveInternal((char *)v2);
  if ( v7 != nullptr )
    aligned_free(v7);
  return v8;
}

// ==================== 0x18002d54c: ORCreateNewHiveInternal ====================
__int64 __fastcall ORCreateNewHiveInternal(__int64 a1, char a2, _QWORD *a3)
{
  char *v5; // rax
  char *v6; // rdi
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
  char Src[8]; // [rsp+28h] [rbp-40h] BYREF

  SystemTimeAsFileTime = 0;
  *a3 = 0;
  v5 = (char *)o__aligned_malloc_0(0x2000u, 0x10u);
  v6 = v5;
  if ( v5 != nullptr )
  {
    memset_0(v5, 0, 0x2000u);
    *(_DWORD *)v6 = 1718052210;
    v8 = a2 & 1;
    *((_DWORD *)v6 + 1) = 1;
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 5) = 1;
    *((_DWORD *)v6 + 6) = v8 + 5;
    *((_DWORD *)v6 + 8) = 1;
    *((_DWORD *)v6 + 11) = 1;
    if ( v8 != 0 )
      *((_DWORD *)v6 + 36) = 2;
    memset_0(v6 + 4100, 0, 0xFFCu);
    *((_QWORD *)v6 + 512) = 1852400232;
    *((_DWORD *)v6 + 1026) = 4096;
    *(_QWORD *)(v6 + 4116) = 0;
    *((_DWORD *)v6 + 9) = 32;
    *((_DWORD *)v6 + 1033) = 27502;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *((_DWORD *)v6 + 1034) = SystemTimeAsFileTime.dwLowDateTime;
    dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
    *((_QWORD *)v6 + 519) = 0;
    *((_DWORD *)v6 + 1035) = dwHighDateTime;
    *((_DWORD *)v6 + 1040) = -1;
    *((_DWORD *)v6 + 1041) = -1;
    *((_DWORD *)v6 + 1051) = 0;
    v6[4144] = 0;
    *((_DWORD *)v6 + 1042) = 0;
    *(_QWORD *)(v6 + 4188) = 0;
    *((_WORD *)v6 + 2092) = 0;
    *((_DWORD *)v6 + 1049) = 0;
    v7 = 8;
    *((_DWORD *)v6 + 1037) = -1;
    *((_DWORD *)v6 + 1043) = -1;
    *((_DWORD *)v6 + 1044) = -1;
    *((_DWORD *)v6 + 1045) = -1;
    v10 = (unsigned __int16)ORCompressCopyName(Src, 8, v6, L"\b\n");
    memcpy_0(v6 + 4208, Src, v10);
    v11 = *((_WORD *)v6 + 2067);
    v12 = v11 | 0x20;
    v13 = v11 & 0xFFDF;
    if ( (unsigned __int16)v10 >= 8u )
      v12 = v13;
    *((_WORD *)v6 + 2067) = v12;
    *((_WORD *)v6 + 2102) = v10;
    v14 = (*((_DWORD *)v6 + 5) << 12) - 4096 + *((_DWORD *)v6 + 6);
    v15 = ~(v14 < 2 ? 15 : 7) & ((v14 < 2 ? 95 : 87) + (int)v10);
    *((_DWORD *)v6 + 1032) = -(int)v15;
    *((_DWORD *)v6 + 1044) = v15 + *((_DWORD *)v6 + 9);
    v16 = (void *)ORGetRelativeSecurityDescriptor();
    v17 = v16;
    if ( v16 != nullptr )
    {
      SecurityDescriptorLength = GetSecurityDescriptorLength(v16);
      *(_WORD *)&v6[v15 + 4132] = 27507;
      v20 = SecurityDescriptorLength;
      *(_DWORD *)&v6[v15 + 4144] = 1;
      memcpy_0(&v6[v15 + 4152], v17, SecurityDescriptorLength);
      *(_DWORD *)&v6[v15 + 4148] = v20;
      v21 = v15 + *((_DWORD *)v6 + 9);
      *(_DWORD *)&v6[v15 + 4140] = v21;
      *(_DWORD *)&v6[v15 + 4136] = v21;
      v22 = ~((unsigned int)((*((_DWORD *)v6 + 5) << 12) - 4096 + *((_DWORD *)v6 + 6)) < 2 ? 15 : 7)
          & (v20 + ((unsigned int)((*((_DWORD *)v6 + 5) << 12) - 4096 + *((_DWORD *)v6 + 6)) < 2 ? 39 : 31));
      *(_DWORD *)&v6[v15 + 4128] = -v22;
      *(_DWORD *)&v6[v15 + 4128 + v22] = 4064 - v22 - v15;
      v23 = 0;
      *((_DWORD *)v6 + 10) = 4096;
      v24 = v6;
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
      *((_DWORD *)v6 + 127) = v23;
      v7 = 0;
      *a3 = v6;
      v18 = (void *)v17;
    }
    else
    {
      v18 = v6;
    }
    aligned_free(v18);
  }
  else
  {
    return 8;
  }
  return v7;
}

// ==================== 0x18002d878: ORSaveHiveInternal ====================
__int64 __fastcall ORSaveHiveInternal(__int64 a1, __int64 a2, int a3, int a4)
{
  struct _RTL_CRITICAL_SECTION *v4; // rbp
  unsigned int v9; // ebx

  v4 = (struct _RTL_CRITICAL_SECTION *)(a1 + 136);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 136));
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) = a3;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL) = a4;
  v9 = ORSerializeHive(a1);
  if ( v9 == 0 )
  {
    v9 = ORWriteToTempFile(a1, a2);
    if ( v9 == 0 )
      ORFreeBinMap(a1);
  }
  LeaveCriticalSection(v4);
  return v9;
}

// ==================== 0x18002d91c: ORSaveHiveToHandle ====================
__int64 __fastcall ORSaveHiveToHandle(int a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 result; // rax
  int v7; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+44h] [rbp-14h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF

  v9 = 0;
  v8 = 0;
  v7 = 0;
  result = ORValidateSaveHiveParameters(a1, a3, a4, a5, (__int64)&v9, (__int64)&v8, (__int64)&v7);
  if ( (_DWORD)result == 0 )
    return ORSaveHiveInternal(v9, a2, v8, v7);
  return result;
}

// ==================== 0x18002d990: ORValidateSaveHiveParameters ====================
__int64 __fastcall ORValidateSaveHiveParameters(__int64 a1, int a2, int a3, int a4, _QWORD *a5, int *a6, int *a7)
{
  int v7; // r10d
  int v8; // r11d
  unsigned int v10; // ecx
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v13; // ecx
  _DWORD *v14; // rax

  v7 = 0;
  v8 = 0;
  if ( (a4 & 0xFFFFFFFE) == 0 )
  {
    if ( *(_WORD *)(a1 + 28) != 29806 )
      return 6;
    v11 = *(_QWORD *)(a1 + 16);
    if ( *(_DWORD *)v11 != -1092567328 )
      return 6;
    if ( a2 != 0 )
    {
      if ( a4 == 0 )
      {
        v12 = *(_QWORD *)(v11 + 16);
        if ( (*(_BYTE *)(v12 + 144) & 2) != 0 && *(_DWORD *)(v12 + 20) == 1 && *(_DWORD *)(v12 + 24) == 6 )
          goto LABEL_21;
      }
      if ( (a4 & 1) == 0 )
      {
        v13 = 0;
        v14 = &unk_180038A74;
        while ( *(v14 - 1) != a2 || *v14 != a3 )
        {
          ++v13;
          v14 += 4;
          if ( v13 >= 8 )
            goto LABEL_18;
        }
        v7 = *((_DWORD *)&SupportedVersions + 4 * v13 + 2);
        v8 = *((_DWORD *)&SupportedVersions + 4 * v13 + 3);
LABEL_18:
        if ( v13 == 8 )
          return 87;
LABEL_22:
        v10 = 0;
        *a5 = v11;
        *a6 = v7;
        *a7 = v8;
        return v10;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v11 + 16) + 144LL) & 2) != 0 )
      {
LABEL_21:
        v7 = 1;
        v8 = 6;
        goto LABEL_22;
      }
    }
  }
  return 87;
}

// ==================== 0x18002da80: ORCreateTree ====================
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
  unsigned __int64 v14; // rcx
  char v15; // al
  int v16; // r11d
  int v17; // r10d
  _DWORD *v19; // rax
  int v20; // r8d
  _DWORD *v21; // rbx
  _WORD *v22; // rax
  unsigned __int64 i; // r8
  __int64 v24; // r10
  _QWORD *v25; // r11
  _QWORD *v26; // r12
  __int64 v27; // rax
  unsigned int *v28; // r13
  __int64 v29; // rcx
  _DWORD *v30; // rax
  int v31; // r11d
  _DWORD *v32; // rax
  _DWORD *v33; // rcx
  _QWORD *v34; // rax
  _QWORD *v35; // rdx
  _QWORD *v36; // rax
  unsigned int v37; // eax
  _QWORD *v38; // r14
  _DWORD *v39; // rax
  int v40; // r11d
  unsigned int *v41; // r13
  unsigned int v42; // r15d
  _QWORD *v43; // rbx
  __int64 v44; // r8
  __int64 v45; // rax
  _QWORD *v46; // rax
  __int64 v47; // rcx
  _DWORD *v48; // rax
  __int64 v49; // rax
  int v50; // r11d
  __int64 v51; // r14
  size_t v52; // r13
  __int64 *v53; // rax
  __int64 *v54; // r15
  __int64 v55; // r8
  int *v56; // rax
  int *v57; // r10
  _DWORD *v58; // rax
  int v59; // r8d
  __int64 v60; // r9
  _DWORD *v61; // rax
  __int64 v62; // rbx
  size_t v63; // rbx
  int **v64; // rax
  int **v65; // r15
  __int64 v66; // r8
  __int64 v67; // rax
  __int64 v68; // r9
  unsigned int v69; // ebx
  __int64 v70; // rax
  __int16 v71; // ax
  unsigned int v72; // r11d
  __int64 j; // r14
  __int64 v74; // rax
  int v75; // r10d
  int v76; // r11d
  __int64 v77; // r14
  __int64 v78; // rax
  int v79; // r10d
  __int64 v80; // r8
  __int64 v81; // r11
  unsigned int v82; // r10d
  __int64 k; // r11
  __int64 v84; // rax
  int v85; // r10d
  __int64 v86; // rbx
  __int64 v87; // rax
  int v88; // r10d
  __int64 v89; // r8
  unsigned __int64 v90; // r11
  unsigned int m; // r14d
  int *v92; // rcx
  _WORD *v93; // rax
  _QWORD *v94; // rbx
  int *v95; // r8
  __int64 v96; // rcx
  _QWORD *v97; // rax
  unsigned int *v98; // [rsp+20h] [rbp-28h]
  unsigned int *v99; // [rsp+28h] [rbp-20h]
  _QWORD v100[2]; // [rsp+30h] [rbp-18h] BYREF
  int v101; // [rsp+90h] [rbp+48h]
  unsigned int v102; // [rsp+90h] [rbp+48h]
  unsigned int v103; // [rsp+98h] [rbp+50h]
  _WORD *v104; // [rsp+A0h] [rbp+58h]
  int **v105; // [rsp+A8h] [rbp+60h] BYREF

  v105 = nullptr;
  BinCount = 0;
  v2 = nullptr;
  BinLength = 0;
  *(_OWORD *)v100 = 0;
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
  if ( v4[127] != v6 || (unsigned __int8)ORValidateBinHeader(v4 + 1024, a1) == 0 )
    goto LABEL_20;
  v11 = *(_DWORD *)(v9 + 8);
  v12 = (char *)v4 + v5;
  BinCount = v10;
  BinLength = v11;
  v13 = v11;
  while ( 1 )
  {
    v14 = v13 + v9;
    if ( v14 > (unsigned __int64)v12 )
      break;
    v15 = ORValidateBinHeader(v14, a1);
    v13 = *(_DWORD *)(v9 + 8);
    BinCount = v16 + 1;
    BinLength = v13 + v17;
    if ( v15 == 0 )
      goto LABEL_20;
  }
  v19 = (_DWORD *)ORConvertOffsetToAbsolute((unsigned int)v4[9], v4, 0);
  v21 = v19;
  if ( v19 == nullptr || *v19 > v20 )
    goto LABEL_20;
  v22 = ORAllocNode(a1, 0);
  v104 = v22;
  v2 = v22;
  if ( v22 == nullptr )
  {
    v3 = 8;
    goto LABEL_21;
  }
  *(_QWORD *)(a1 + 56) = v22;
  *((_QWORD *)v22 + 5) = v21 + 1;
  if ( (unsigned __int8)ORIsKeyNodeValid(v21) == 0 )
    goto LABEL_20;
  v26 = v2;
  v2[17] = *(_WORD *)(v24 + 2) & 0x380;
  v2[18] = (v21[14] >> 20) & 0xE;
  *((_WORD *)v21 + 3) &= 0xFC7Fu;
  *(_DWORD *)(*((_QWORD *)v2 + 5) + 52LL) &= 0xFF1FFFFF;
  *(_QWORD *)v2 = v100;
  *((_QWORD *)v2 + 1) = v100;
  v100[0] = v2;
  v100[1] = v2;
  while ( v26 != v100 )
  {
    if ( (_QWORD *)v26[1] != v100 || (v27 = *v26, *(_QWORD **)(*v26 + 8LL) != v26) )
LABEL_121:
      __fastfail(3u);
    v100[0] = *v26;
    *(_QWORD *)(v27 + 8) = v100;
    v28 = (unsigned int *)v26[5];
    *((_DWORD *)v26 + 7) = 29806;
    v26[2] = a1;
    v99 = v28;
    v29 = v28[12];
    if ( (_DWORD)v29 != -1 )
    {
      v30 = (_DWORD *)ORConvertOffsetToAbsolute(v29, v4, i);
      if ( v30 == nullptr || *v30 > v31 )
        goto LABEL_20;
      v26[15] = v30 + 1;
    }
    if ( v26 == (_QWORD *)v2 )
    {
      v3 = ORCreateSecurityDescriptorsList(a1, v28);
      if ( v3 != 0 )
        goto LABEL_21;
    }
    v32 = (_DWORD *)ORConvertOffsetToAbsolute(v28[11], *(_QWORD *)(a1 + 16), i);
    if ( v32 != nullptr && *v32 <= (int)v25 )
    {
      i = a1 + 64;
      v33 = v32 + 1;
      v34 = *(_QWORD **)(a1 + 64);
      do
      {
        v35 = v34;
        if ( v33 == (_DWORD *)v34[2] )
          break;
        v34 = (_QWORD *)*v34;
      }
      while ( v34 != (_QWORD *)i );
      v36 = v25;
      if ( v33 == (_DWORD *)v35[2] )
        v36 = v35;
    }
    else
    {
      v36 = v25;
    }
    v26[12] = v36;
    if ( v36 == nullptr )
      goto LABEL_20;
    v37 = v28[9];
    v38 = v26 + 16;
    v26[17] = v26 + 16;
    v26[16] = v26 + 16;
    v103 = v37;
    if ( v37 != 0 )
    {
      v39 = (_DWORD *)ORConvertOffsetToAbsolute(v28[10], v4, i);
      if ( v39 != nullptr && *v39 <= v40 )
      {
        v41 = v39 + 1;
        v101 = v40;
        v98 = v39 + 1;
        v42 = v40;
        while ( 1 )
        {
          v43 = o__aligned_malloc_0(0x30u, 0x10u);
          if ( v43 == nullptr )
            goto LABEL_120;
          v45 = ORConvertOffsetToAbsolute(*v41, v4, v44);
          v43[2] = v45;
          v43[4] = v25;
          v43[5] = v25;
          v43[3] = v45 + 4;
          if ( v45 == 0
            || *(int *)v45 > 0
            || (unsigned int)*(unsigned __int16 *)(v45 + 6) + 20 > -*(_DWORD *)v45
            || *(_WORD *)(v45 + 4) != 27510
            || *(_DWORD *)(v45 + 8) == (_DWORD)v25 && *(_DWORD *)(v45 + 12) != -1 )
          {
            aligned_free(v43);
            break;
          }
          v46 = (_QWORD *)v38[1];
          if ( (_QWORD *)*v46 != v38 )
            goto LABEL_121;
          *v43 = v38;
          v43[1] = v46;
          *v46 = v43;
          v38[1] = v43;
          v47 = v43[3];
          i = *(unsigned int *)(v47 + 4);
          if ( (_DWORD)i != 0 )
          {
            if ( (unsigned int)i >= 0x80000000 )
            {
              v48 = (_DWORD *)(v47 + 8);
LABEL_83:
              v43[5] = v48;
              goto LABEL_84;
            }
            if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 16) + 24LL)
                              - 4096
                              + (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) << 12)) < 4
              || (unsigned int)i <= 0x3FD8 )
            {
              v61 = (_DWORD *)ORConvertOffsetToAbsolute(*(unsigned int *)(v47 + 8), v4, i);
              if ( v61 == nullptr || *v61 > (int)v25 )
                break;
              v48 = v61 + 1;
              goto LABEL_83;
            }
            v49 = ORConvertOffsetToAbsolute(*(unsigned int *)(v47 + 8), v4, i);
            if ( v49 == 0 )
              break;
            if ( *(_DWORD *)v49 > v50 )
              break;
            v51 = v49 + 4;
            if ( *(_WORD *)(v49 + 4) != 25188 || (_WORD)v50 == *(_WORD *)(v49 + 6) || *(_DWORD *)(v49 + 8) == -1 )
              break;
            v52 = 8LL * *(unsigned __int16 *)(v49 + 6) + 8;
            v53 = (__int64 *)o__aligned_malloc_0(v52, 0x10u);
            v54 = v53;
            if ( v53 == nullptr )
              goto LABEL_120;
            memset_0(v53, 0, v52);
            *v54 = v51;
            v56 = (int *)ORConvertOffsetToAbsolute(*(unsigned int *)(v51 + 4), v4, v55);
            LODWORD(v25) = 0;
            v57 = v56;
            if ( v56 == nullptr || *v56 > 0 )
              break;
            for ( i = 0; (unsigned int)i < *(unsigned __int16 *)(v51 + 2); i = (unsigned int)(v59 + 1) )
            {
              v58 = (_DWORD *)ORConvertOffsetToAbsolute((unsigned int)v57[(unsigned int)i + 1], v4, i);
              if ( v58 == nullptr || *v58 > (int)v25 )
                goto LABEL_119;
              v54[v60 + 1] = (__int64)v58;
            }
            v41 = v98;
            v38 = v26 + 16;
            v43[4] = v54;
            v42 = v101;
          }
          else
          {
            v43[5] = v25;
          }
LABEL_84:
          ++v42;
          ++v41;
          v101 = v42;
          v98 = v41;
          if ( v42 >= v103 )
          {
            v28 = v99;
            goto LABEL_86;
          }
        }
      }
LABEL_119:
      v2 = v104;
LABEL_20:
      v3 = 1017;
      goto LABEL_21;
    }
LABEL_86:
    v62 = v28[5];
    v102 = v62;
    if ( (_DWORD)v62 != 0 )
    {
      ORFreeOrNop(a1, &v105);
      v63 = 8 * v62;
      v64 = (int **)o__aligned_malloc_0(v63, 0x10u);
      v105 = v64;
      v65 = v64;
      if ( v64 == nullptr )
      {
LABEL_120:
        v2 = v104;
        v3 = 8;
        goto LABEL_21;
      }
      memset_0(v64, 0, v63);
      v67 = ORConvertOffsetToAbsolute(v28[7], v4, v66);
      v68 = v67;
      if ( v67 == 0 || *(int *)v67 > 0 )
        goto LABEL_119;
      if ( *(_WORD *)(v67 + 4) == 26994 )
      {
        v69 = 0;
        if ( *(_WORD *)(v67 + 6) != 0 )
        {
          do
          {
            v70 = ORConvertOffsetToAbsolute(*(unsigned int *)(v68 + 4LL * v69 + 8), v4, i);
            i = v70;
            if ( v70 == 0 || *(int *)v70 > 0 )
              goto LABEL_119;
            v71 = *(_WORD *)(v70 + 4);
            if ( v71 == 26988 )
            {
              v72 = 0;
              for ( j = *(_QWORD *)(a1 + 16); v72 < *(unsigned __int16 *)(i + 6); v65[v75] = (int *)v74 )
              {
                v74 = ORConvertOffsetToAbsolute(*(unsigned int *)(i + 4LL * v72 + 8), j, i);
                v72 = v76 + 1;
              }
            }
            else if ( ((v71 - 26220) & 0xFDFF) == 0 )
            {
              v77 = *(_QWORD *)(a1 + 16);
              if ( *(_WORD *)(i + 6) != 0 )
              {
                i += 8LL;
                do
                {
                  v78 = ORConvertOffsetToAbsolute(*(unsigned int *)i, v77, i);
                  i = v80 + 8;
                  v65[v79] = (int *)v78;
                }
                while ( v81 != 1 );
              }
            }
          }
          while ( ++v69 < *(unsigned __int16 *)(v68 + 6) );
        }
      }
      if ( ((*(_WORD *)(v68 + 4) - 26220) & 0xFDFF) != 0 )
      {
        if ( *(_WORD *)(v68 + 4) == 26988 )
        {
          v82 = 0;
          for ( k = *(_QWORD *)(a1 + 16); v82 < *(unsigned __int16 *)(v68 + 6); v82 = v85 + 1 )
          {
            v84 = ORConvertOffsetToAbsolute(*(unsigned int *)(v68 + 4LL * v82 + 8), k, v82);
            v65[i] = (int *)v84;
          }
        }
      }
      else
      {
        v86 = *(_QWORD *)(a1 + 16);
        i = 0;
        if ( *(_WORD *)(v68 + 6) != 0 )
        {
          do
          {
            v87 = ORConvertOffsetToAbsolute(*(unsigned int *)(v68 + 8 * i + 8), v86, i);
            i = v89 + 1;
            v65[v88] = (int *)v87;
          }
          while ( i < v90 );
        }
      }
      LODWORD(v25) = 0;
      for ( m = 0; m < v102; LODWORD(v25) = 0 )
      {
        v92 = *v65;
        if ( *v65 == nullptr || *v92 > 0 || (unsigned __int8)ORIsKeyNodeValid(v92) == 0 )
          goto LABEL_119;
        v93 = ORAllocNode(a1, (__int64)v26);
        v94 = v93;
        if ( v93 == nullptr )
          goto LABEL_120;
        *((_QWORD *)v93 + 20) = *v65;
        v95 = *v65;
        v96 = (__int64)(*v65 + 1);
        *((_QWORD *)v93 + 5) = v96;
        v93[17] = *(_WORD *)(v96 + 2) & 0x380;
        v93[18] = ((unsigned int)v95[14] >> 20) & 0xE;
        *((_WORD *)v95 + 3) &= 0xFC7Fu;
        *(_DWORD *)(*((_QWORD *)v93 + 5) + 52LL) &= 0xFF1FFFFF;
        ORInsertTreeNodeIntoSubkeyList(v26, v93);
        v97 = (_QWORD *)v100[1];
        if ( *(_QWORD **)v100[1] != v100 )
          goto LABEL_121;
        v94[1] = v100[1];
        *v94 = v100;
        ++m;
        ++v65;
        *v97 = v94;
        v100[1] = v94;
      }
    }
    v26 = (_QWORD *)v100[0];
    v2 = v104;
  }
  v3 = (unsigned int)v25;
LABEL_21:
  ORFreeOrNop(a1, &v105);
  if ( v3 != 0 )
  {
    ORFreeTree(v2);
    *(_QWORD *)(a1 + 56) = 0;
    ORFreeSecurityCellList(a1);
  }
  return v3;
}

// ==================== 0x18002e2b8: ORFreeTree ====================
void __fastcall ORFreeTree(_QWORD *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdx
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
    v2 = a1;
    v13 = &v13;
    if ( a1 != &v13 )
    {
      while ( 1 )
      {
        v3 = (unsigned __int64)(v2 + 10);
        v4 = v2[10];
        if ( (v2[11] & 1) != 0 && v4 != 0 )
          v4 ^= v3;
        v5 = v2[11] & 1;
        if ( v4 != 0 )
          break;
LABEL_23:
        v11 = *((_BYTE *)v2 + 88);
        *(_QWORD *)v3 = 0;
        v2[11] = 0;
        if ( (v11 & 1) != 0 )
          *((_BYTE *)v2 + 88) = 1;
        ORFreeNode(v1, v2);
        v2 = v13;
        if ( v13[1] != &v13 )
          goto LABEL_29;
        v12 = (_QWORD **)*v13;
        if ( (_QWORD **)(*v13)[1] != v13 )
          goto LABEL_29;
        v13 = (_QWORD **)*v13;
        v12[1] = &v13;
        if ( v2 == &v13 )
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

// ==================== 0x18002e400: ORGetFirstSubkeyForTreeNode ====================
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

// ==================== 0x18002e438: ORGetNextSiblingSubkey ====================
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

// ==================== 0x18002e48c: ORInsertTreeNodeIntoSubkeyList ====================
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
                  (unsigned int)a2[5] + 76,
                  *(unsigned __int16 *)(a2[5] + 72LL),
                  (*(_WORD *)(*(_QWORD *)(v6 - 48 + 40) + 2LL) & 0x20) != 0,
                  *(_QWORD *)(v6 - 48 + 40) + 76LL,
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

// ==================== 0x18002e584: ORAddBin ====================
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

// ==================== 0x18002e698: ORAllocateCell ====================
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
  _DWORD *v18; // rax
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
  v11 = (unsigned int *)&unk_180038B1C;
  if ( (_QWORD *)*v9 == v9 )
  {
    result = ORAddBin(a1 + 80, 4096, a2, &v30);
    if ( (_DWORD)result != 0 )
      return result;
    v12 = 5;
    v13 = &unk_180038B1C;
    while ( *(_DWORD *)(v30 + 56) < *v13 )
    {
      --v12;
      v13 -= 2;
      if ( (__int64)v13 < (__int64)dword_180038AF4 )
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
  v18 = dword_180038AF4;
  while ( (unsigned int)v7 > *v18 )
  {
    ++v17;
    v18 += 2;
    if ( (__int64)v18 >= (__int64)((_DWORD *)&_xmm + 1) )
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
    if ( (__int64)v11 < (__int64)dword_180038AF4 )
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

// ==================== 0x18002e8cc: ORCompareCompressedString ====================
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

// ==================== 0x18002e9c4: ORCompareStrings ====================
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

// ==================== 0x18002eb44: ORCompareUnicodeString ====================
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

// ==================== 0x18002ec40: ORCompressCopyName ====================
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

// ==================== 0x18002ecf8: ORConvertAbsoluteToOffset ====================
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

// ==================== 0x18002ed3c: ORConvertOffsetToAbsolute ====================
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

// ==================== 0x18002ed70: ORCreateHiveHandle ====================
__int64 __fastcall ORCreateHiveHandle(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char *v6; // rax
  char *v7; // rbx
  DWORD LastError; // edi
  void *v9; // rax
  void *v10; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rax

  *a4 = 0;
  v6 = (char *)o__aligned_malloc_0(0x118u, 0x10u);
  v7 = v6;
  if ( v6 == nullptr )
    return 8;
  memset_0(v6, 0, 0x118u);
  *(_DWORD *)v7 = -1092567328;
  *((_QWORD *)v7 + 2) = a1;
  *((_DWORD *)v7 + 6) = *(_DWORD *)(a1 + 24) - 4096 + (*(_DWORD *)(a1 + 20) << 12);
  if ( !InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)(v7 + 136), 0x80000400) )
  {
    LastError = GetLastError();
LABEL_7:
    v10 = *((void **)v7 + 5);
    if ( v10 != nullptr )
      aligned_free(v10);
    aligned_free(v7);
    return LastError;
  }
  *((_DWORD *)v7 + 8) = 0;
  v9 = o__aligned_malloc_0(0, 0x10u);
  *((_QWORD *)v7 + 5) = v9;
  if ( v9 == nullptr )
  {
    LastError = 8;
    DeleteCriticalSection((LPCRITICAL_SECTION)(v7 + 136));
    goto LABEL_7;
  }
  *((_DWORD *)v7 + 12) = 0x2000;
  *((_QWORD *)v7 + 11) = v7 + 80;
  v12 = 6;
  *((_QWORD *)v7 + 10) = v7 + 80;
  v13 = v7 + 184;
  do
  {
    v13[1] = v13;
    *v13 = v13;
    v13 += 2;
    --v12;
  }
  while ( v12 != 0 );
  *a4 = v7;
  *((_QWORD *)v7 + 13) = v7 + 96;
  *((_QWORD *)v7 + 12) = v7 + 96;
  *((_QWORD *)v7 + 15) = v7 + 112;
  *((_QWORD *)v7 + 14) = v7 + 112;
  *((_QWORD *)v7 + 9) = v7 + 64;
  *((_QWORD *)v7 + 8) = v7 + 64;
  return 0;
}

// ==================== 0x18002eecc: ORFreeOrNop ====================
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

// ==================== 0x18002ef10: ORInitUnicodeStringEx ====================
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

// ==================== 0x18002ef54: ORIsKeyNodeValid ====================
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

// ==================== 0x18002efb8: ORMakeSDRelative ====================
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

// ==================== 0x18002f0a0: ORValidateBinHeader ====================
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

// ==================== 0x18002f0f8: ORCreateSecurityDescriptorsList ====================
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

// ==================== 0x18002f29c: ORFreeSecurityCellList ====================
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

// ==================== 0x18002f318: ORGetRelativeSecurityDescriptor ====================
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

// ==================== 0x18002f82c: ORProcessSecurityDescriptor ====================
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

// ==================== 0x18002f968: ORWriteSecurityCells ====================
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

// ==================== 0x18002fac4: ORFreeBinMap ====================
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

// ==================== 0x18002fb68: ORSerializeHive ====================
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

// ==================== 0x18003078c: ORStoreNameHintIndex ====================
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

// ==================== 0x180030824: ORWriteToTempFile ====================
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

// ==================== 0x180030950: ORCloseFile ====================
__int64 __fastcall ORCloseFile(char *a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !CloseHandle(a1) )
    return GetLastError();
  return v1;
}

// ==================== 0x180030990: RtlRbInsertNodeEx ====================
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

// ==================== 0x180030df8: ORComputeHashKey ====================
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

// ==================== 0x180030e78: ORCreateFastIndex ====================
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

// ==================== 0x180030f40: ORCreateRootIndex ====================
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

// ==================== 0x1800312c0: _alloca_probe ====================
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

// ==================== 0x180031314: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x180031320: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x18003132c: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x1800313a0: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

