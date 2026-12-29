// Binary: ManagedWindowsVM.exe
// Group:  ManagedWindowsVM.c
// Functions: 75

// ==================== 0x140001df0: initialize_legacy_wide_specifiers ====================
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

// ==================== 0x140001e14: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140001e24: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}

// ==================== 0x140001e40: initialize_msvcrt_compatibility ====================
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

// ==================== 0x140001e70: pre_c_initialization ====================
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
  JUMPOUT(0x140001F10LL);
}

// ==================== 0x140001f20: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}

// ==================== 0x140001f40: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}

// ==================== 0x1400020f0: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}

// ==================== 0x1400021f0: __ArrayUnwind(void *,unsigned __int64,unsigned __int64,void (*)(void *)) ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}

// ==================== 0x140002468: _onexit ====================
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

// ==================== 0x1400025c4: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}

// ==================== 0x1400025dc: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}

// ==================== 0x140002610: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x140002a68: capture_previous_context ====================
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

// ==================== 0x140002e96: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}

// ==================== 0x140002ea2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}

// ==================== 0x140002eae: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}

// ==================== 0x140002eba: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}

// ==================== 0x140002ed2: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}

// ==================== 0x140002ede: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}

// ==================== 0x140002eea: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}

// ==================== 0x140002ef6: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}

// ==================== 0x140002f3e: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}

// ==================== 0x140002f56: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}

// ==================== 0x140002f6e: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}

// ==================== 0x140002f7a: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}

// ==================== 0x140002f92: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}

// ==================== 0x140002fa0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}

// ==================== 0x140002fb8: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}

// ==================== 0x140002fc4: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}

// ==================== 0x140002ff4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}

// ==================== 0x140003018: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x140003030: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}

// ==================== 0x14000303c: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}

// ==================== 0x140003048: memset_0 ====================
// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140003054: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}

// ==================== 0x140003060: _vsnwprintf ====================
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

// ==================== 0x140003680: <lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>(_RTL_RUN_ONCE *,void *,void * *) ====================
__int64 __fastcall <lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>(
        PINIT_ONCE InitOnce,
        PVOID Parameter,
        PVOID *Context)
{
  byte_140035CE0 = 1;
  Microsoft::WRL::Details::ModuleBase::module_ = (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_;
  Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_ = &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::`vftable';
  return 1;
}

// ==================== 0x1400036b0: <lambda_d8060e9898d30266921a8bb8ec051092>::<lambda_invoker_cdecl>(_RTL_RUN_ONCE *,void *,void * *) ====================
__int64 __fastcall <lambda_d8060e9898d30266921a8bb8ec051092>::<lambda_invoker_cdecl>(
        PINIT_ONCE InitOnce,
        PVOID Parameter,
        PVOID *Context)
{
  qword_140035D18 = 0;
  Microsoft::WRL::Details::ModuleBase::module_ = (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<2>,1,int>::instance_;
  byte_140035D20 = 1;
  Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<2>,1,int>::instance_ = &Microsoft::WRL::Details::DefaultModule<2>::`vftable';
  return 1;
}

// ==================== 0x140004dfc: ??1?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ ====================
void __fastcall ??1?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(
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

// ==================== 0x1400050d0: ??_E?$GenericReleaseNotifier@P6AXX_E@?$OutOfProcModuleBase@V?$DefaultModule@$01@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@UEAAPEAXI@Z ====================
_QWORD *__fastcall ??_E?$GenericReleaseNotifier_P6AXX_E_?$OutOfProcModuleBase_V?$DefaultModule_$01_Details_WRL_Microsoft___Details_WRL_Microsoft__UEAAPEAXI_Z(
        _QWORD *a1,
        char a2)
{
  *a1 = &Microsoft::WRL::Details::OutOfProcModuleBase<Microsoft::WRL::Details::DefaultModule<2>>::ReleaseNotifier::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const std::nothrow_t *)0x18);
  return a1;
}

// ==================== 0x140006a90: ?Invoke@?$GenericReleaseNotifier@P6AXX_E@?$OutOfProcModuleBase@V?$DefaultModule@$01@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@UEAAXXZ ====================
__int64 __fastcall ?Invoke_?$GenericReleaseNotifier_P6AXX_E_?$OutOfProcModuleBase_V?$DefaultModule_$01_Details_WRL_Microsoft___Details_WRL_Microsoft__UEAAXXZ(
        __int64 a1)
{
  return (*(__int64 (**)(void))(a1 + 16))();
}

// ==================== 0x1400083f0: ShutDown(void) ====================
void __fastcall ShutDown()
{
  unsigned int v0; // r8d
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( g_stopEvent != nullptr && !SetEvent(g_stopEvent) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v0, v1);
}

// ==================== 0x14000842c: StringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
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

// ==================== 0x140008bac: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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

// ==================== 0x140008d60: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  Microsoft::WRL::Details::ModuleBase *v0; // rdx
  bool v1; // r9

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_140035CE0 = 1;
  return !Microsoft::WRL::Details::TerminateMap(
            (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
            v0,
            nullptr,
            v1);
}

// ==================== 0x140008db0: DllGetActivationFactory ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall DllGetActivationFactory(HSTRING string, _QWORD *Ptr)
{
  PCWSTR StringRawBuffer; // r14
  const _GUID **v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rax
  int v10; // r8d
  int v11; // edx
  unsigned int v12; // ebx
  IUnknown **v14; // [rsp+28h] [rbp-60h]
  BOOL hasEmbedNull; // [rsp+30h] [rbp-58h] BYREF
  int v16; // [rsp+34h] [rbp-54h] BYREF
  wchar_t v17[19]; // [rsp+38h] [rbp-50h] BYREF

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_140035CE0 = 1;
  *Ptr = 0;
  hasEmbedNull = false;
  if ( WindowsIsStringEmpty(string) || WindowsStringHasEmbeddedNull(string, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    wcscpy(v17, L"activatibleClassId");
    v12 = 0x80070057;
    RoOriginateErrorW(2147942487LL, 18, v17);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, nullptr);
    v5 = (const _GUID **)((*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                            + 40LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
                        + 8);
    v6 = (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                           + 48LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
    if ( (unsigned __int64)v5 >= v6 )
    {
LABEL_11:
      v12 = 0x80040111;
      RoOriginateError(2147746065LL, string);
    }
    else
    {
      while ( 1 )
      {
        if ( *v5 != nullptr )
        {
          v7 = (*(__int64 (**)(void))(*v5)->Data4)();
          v8 = (unsigned __int16 *)StringRawBuffer;
          v9 = v7 - (_QWORD)StringRawBuffer;
          do
          {
            v10 = *(unsigned __int16 *)((char *)v8 + v9);
            v11 = *v8 - v10;
            if ( v11 != 0 )
              break;
            ++v8;
          }
          while ( v10 != 0 );
          if ( v11 == 0 )
            break;
        }
        if ( (unsigned __int64)++v5 >= v6 )
          goto LABEL_11;
      }
      v16 = 1;
      return (unsigned int)Microsoft::WRL::Details::GetCacheEntry(
                             (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
                             (Microsoft::WRL::Details::ModuleBase *)&v16,
                             &GUID_00000035_0000_0000_c000_000000000046.Data1,
                             *v5,
                             Ptr,
                             v14);
    }
  }
  return v12;
}

// ==================== 0x140008f90: DllGetClassObject ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  const _GUID **v6; // rbx
  unsigned __int64 v7; // rdx
  const _GUID *v8; // r9
  _QWORD *v9; // rax
  IUnknown **v11; // [rsp+28h] [rbp-10h]
  int v12; // [rsp+50h] [rbp+18h] BYREF

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_140035CE0 = 1;
  *ppv = nullptr;
  v6 = (const _GUID **)((*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                          + 32LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
                      + 8);
  v7 = (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                         + 40LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  if ( (unsigned __int64)v6 >= v7 )
    return -2147221231;
  while ( 1 )
  {
    v8 = *v6;
    if ( *v6 != nullptr )
    {
      v9 = *(_QWORD **)v8->Data4;
      if ( *v9 == *(_QWORD *)&rclsid->Data1 && v9[1] == *(_QWORD *)rclsid->Data4 )
        break;
    }
    if ( (unsigned __int64)++v6 >= v7 )
      return -2147221231;
  }
  v12 = 1;
  return Microsoft::WRL::Details::GetCacheEntry(
           (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
           (Microsoft::WRL::Details::ModuleBase *)&v12,
           &riid->Data1,
           v8,
           ppv,
           v11);
}

// ==================== 0x140009080: memcpy_s ====================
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

// ==================== 0x14000911c: wmain ====================
__int64 wmain()
{
  wil::details *v0; // rcx
  HANDLE Event; // rbx
  int v2; // eax
  int v3; // ebx
  unsigned __int64 v4; // r9
  __int64 v5; // rdx
  int LastErrorFailHr; // eax
  Microsoft::WRL::Details::ModuleBase *v7; // rdx
  const unsigned __int16 *v8; // r8
  const unsigned __int16 *v9; // rdx
  int v10; // eax
  int v12; // [rsp+20h] [rbp-8h]
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Event = CreateEventExW(nullptr, nullptr, 1u, 0x1F0003u);
  if ( Event != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      &g_stopEvent,
      Event);
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v0);
    v3 = LastErrorFailHr;
    if ( LastErrorFailHr < 0 )
    {
      v4 = (unsigned int)LastErrorFailHr;
      v5 = 84;
      goto LABEL_11;
    }
  }
  v2 = RoInitialize(1);
  v3 = v2;
  if ( v2 < 0 )
  {
    v4 = (unsigned int)v2;
    v5 = 87;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\exe\\managedwindowsvm.cpp",
      (const char *)v4,
      v12);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x71,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\exe\\managedwindowsvm.cpp",
      (const char *)(unsigned int)v3,
      v13);
    return 0;
  }
  InitOnceExecuteOnce(
    &Microsoft::WRL::Details::OutOfProcModuleBase<Microsoft::WRL::Details::DefaultModule<2>>::initOnceOutOfProc_,
    (PINIT_ONCE_FN)<lambda_d8060e9898d30266921a8bb8ec051092>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_140035D20 = 1;
  if ( qword_140035D18 == 0 )
  {
    byte_140035D08 = 1;
    ?instance__?$StaticStorage_V?$GenericReleaseNotifier_P6AXX_E_?$OutOfProcModuleBase_V?$DefaultModule_$01_Details_WRL_Microsoft___Details_WRL_Microsoft__$01V?$DefaultModule_$01_345__Details_WRL_Microsoft__0V1234_A = (__int64)??_7?$GenericReleaseNotifier_P6AXX_E_?$OutOfProcModuleBase_V?$DefaultModule_$01_Details_WRL_Microsoft___Details_WRL_Microsoft__6B_;
    qword_140035D00 = (__int64)ShutDown;
    qword_140035D18 = (__int64)&?instance__?$StaticStorage_V?$GenericReleaseNotifier_P6AXX_E_?$OutOfProcModuleBase_V?$DefaultModule_$01_Details_WRL_Microsoft___Details_WRL_Microsoft__$01V?$DefaultModule_$01_345__Details_WRL_Microsoft__0V1234_A;
    byte_140035CF8 = 0;
  }
  v3 = Microsoft::WRL::Details::RegisterObjects<2>(
         (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<2>,1,int>::instance_,
         v7,
         v8);
  if ( v3 < 0 )
  {
    RoUninitialize();
    v4 = (unsigned int)v3;
    v5 = 96;
    goto LABEL_11;
  }
  WaitForSingleObject(g_stopEvent, 0xFFFFFFFF);
  v10 = Microsoft::WRL::Module<2,Microsoft::WRL::Details::DefaultModule<2>>::UnregisterObjects(
          (Microsoft::WRL::Module<2, class Microsoft::WRL::Details::DefaultModule<2>> *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<2>,1,int>::instance_,
          v9);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x67,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\exe\\managedwindowsvm.cpp",
      (const char *)(unsigned int)v10,
      v12);
  RoUninitialize();
  return 0;
}

// ==================== 0x1400092b0: <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x140009310: <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}

// ==================== 0x140009340: <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(void *) ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}

// ==================== 0x140009370: <lambda_3933b0acec87c136a395e381ed108326>::<lambda_invoker_cdecl>(void) ====================
void __fastcall <lambda_3933b0acec87c136a395e381ed108326>::<lambda_invoker_cdecl>()
{
  _BYTE *v0; // rax
  bool v1; // zf
  __int64 v2; // rax
  REGHANDLE v3; // rcx
  WINBOOL v4; // [rsp+30h] [rbp+8h] BYREF
  _BYTE *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = nullptr;
  v4 = 0;
  if ( InitOnceBeginInitialize(&`ManagedWindowsVMTraceProvider::Instance'::`2'::wrapper, 1u, &v4, (LPVOID *)&v5)
    && v4 == 0 )
  {
    v0 = v5;
    v1 = v5[16] == 0;
    *(_QWORD *)v5 = &wil::TraceLoggingProvider::`vftable';
    if ( !v1 )
    {
      v2 = *((_QWORD *)v0 + 1);
      v3 = *(_QWORD *)(v2 + 32);
      *(_QWORD *)(v2 + 32) = 0;
      *(_DWORD *)v2 = 0;
      EventUnregister(v3);
    }
  }
}

// ==================== 0x1400093f0: <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x140009470: <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *) ====================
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
      byte_140035330 = 0;
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}

// ==================== 0x1400094d0: <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(_TP_CALLBACK_INSTANCE *,void *,_TP_TIMER *) ====================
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

// ==================== 0x140009570: <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(void *) ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}

// ==================== 0x14000a114: ??$MakeAndInitialize@VVMProcess@Implementation@Isolation@Security@Internal@Windows@@UIVMProcess@3456@PEAVManagedWindowsVM@23456@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseCmsProcess@Helpers@Manager@Container@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIVMProcess@Isolation@Security@Internal@Windows@@@WRL@Microsoft@@@012@$$QEAPEAVManagedWindowsVM@Implementation@Isolation@Security@Internal@Windows@@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseCmsProcess@Helpers@Manager@Container@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@$$QEAV?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ??$MakeAndInitialize_VVMProcess_Implementation_Isolation_Security_Internal_Windows__UIVMProcess_3456_PEAVManagedWindowsVM_23456_V?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseCmsProcess_Helpers_Manager_Container__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__V?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil___Details_WRL_Microsoft__YAJV?$ComPtrRef_V?$ComPtr_UIVMProcess_Isolation_Security_Internal_Windows___WRL_Microsoft___012_$$QEAPEAVManagedWindowsVM_Implementation_Isolation_Security_Internal_Windows__$$QEAV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseCmsProcess_Helpers_Manager_Container__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__$$QEAV?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil___Z(
        void **a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4)
{
  void *v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdi
  int Interface; // esi
  __int64 v12; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMProcess> *v13; // rcx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h] BYREF
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF

  v8 = *a1;
  if ( v8 != nullptr )
  {
    *a1 = nullptr;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  *a1 = nullptr;
  v9 = operator new(0x48u, (const std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 != nullptr )
  {
    v9[3] = 1;
    *v9 = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMProcess>::`vftable'{for `Windows::Internal::Security::Isolation::IVMProcess'};
    v9[1] = &Microsoft::WRL::RuntimeClass<Windows::Internal::Security::Isolation::IVMProcess>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v10 = &Windows::Internal::Security::Isolation::Implementation::VMProcess::`vftable'{for `Windows::Internal::Security::Isolation::IVMProcess'};
    v10[1] = &Windows::Internal::Security::Isolation::Implementation::VMProcess::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v10[4] = 0;
    v10[5] = 0;
    *((_BYTE *)v10 + 44) = 0;
    v10[6] = 0;
    v10[7] = 0;
    v10[8] = 0;
    v15 = *a4;
    *a4 = 0;
    v16 = *a3;
    *a3 = 0;
    v12 = *a2;
    v17 = v12;
    if ( v12 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    Interface = Windows::Internal::Security::Isolation::Implementation::VMProcess::RuntimeClassInitialize(
                  v10,
                  &v17,
                  &v16,
                  &v15);
    v13 = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMProcess> *)v10;
    if ( Interface >= 0 )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMProcess>::QueryInterface(
                    (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMProcess> *)v10,
                    &GUID_ac985eb3_448e_550a_bd41_ef16c9c19bfa,
                    a1);
      v13 = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Internal::Security::Isolation::IVMProcess> *)v10;
    }
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Security::Isolation::IVMProcess>::Release(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)Interface;
}

// ==================== 0x14000cea4: <lambda_725be1bb26140f0c00c0243964c1e761>::operator() ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall <lambda_725be1bb26140f0c00c0243964c1e761>::operator()(__int64 a1, __int64 a2)
{
  int RunningReferenceInternal; // eax
  unsigned int v4; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0;
  RunningReferenceInternal = Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM::CreateRunningReferenceInternal(
                               *(Windows::Internal::Security::Isolation::Implementation::ManagedWindowsVM **)a1,
                               (Windows::Internal::Security::Isolation::VMRunningReferencePriority)*(_DWORD *)(a1 + 8),
                               (struct Microsoft::WRL::ComPtr<struct Windows::Internal::Security::Isolation::IVMRunningReference> *)&v11);
  v4 = RunningReferenceInternal;
  if ( RunningReferenceInternal >= 0 )
  {
    v6 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0;
    if ( v6 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    v7 = *(_QWORD *)(a2 + 16);
    v8 = v11;
    if ( v11 != 0 )
    {
      if ( v7 != 0 )
      {
        *(_QWORD *)(a2 + 16) = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      RoGetAgileReference(0, &GUID_e8960f26_000d_58c9_bb8f_e738efe7ade6, v8, a2 + 16);
    }
    else
    {
      *(_QWORD *)(a2 + 16) = 0;
      if ( v7 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8D5,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)RunningReferenceInternal,
      v9);
    if ( v11 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    return v4;
  }
}

// ==================== 0x14001cc08: ?RuntimeClassInitialize@VMProcess@Implementation@Isolation@Security@Internal@Windows@@QEAAJV?$ComPtr@UIManagedWindowsVM@Isolation@Security@Internal@Windows@@@WRL@Microsoft@@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseCmsProcess@Helpers@Manager@Container@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::Security::Isolation::Implementation::VMProcess::RuntimeClassInitialize(
        __int64 a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, Container::Manager::Helpers **),
        Container::Manager::Helpers **a3,
        void **a4)
{
  __int64 v8; // rdi
  __int64 (__fastcall ***v9)(_QWORD, GUID *, Container::Manager::Helpers **); // rcx
  void *v10; // rdx
  int v11; // ebx
  Container::Manager::Helpers *v12; // rcx
  __int64 v13; // rcx
  Container::Manager::Helpers *v14; // rcx
  __int64 v15; // rcx
  Container::Manager::Helpers *v16; // rcx
  void *v17; // rdx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, Container::Manager::Helpers **); // rcx
  unsigned int v19; // r8d
  const char *v20; // r9
  __int64 v22; // rcx
  Container::Manager::Helpers **v23; // rdi
  Container::Manager::Helpers *v24; // rax
  Container::Manager::Helpers *v25; // r12
  DWORD LastError; // ebx
  void *v27; // rdx
  __int64 (__fastcall ***v28)(_QWORD, GUID *, Container::Manager::Helpers **); // rcx
  unsigned int v29; // r8d
  const char *v30; // r9
  __int64 v31; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  Container::Manager::Helpers *v33; // [rsp+68h] [rbp+38h] BYREF

  v8 = 0;
  v9 = *a2;
  v33 = nullptr;
  v11 = (**v9)(v9, &GUID_00000038_0000_0000_c000_000000000046, &v33);
  if ( v11 >= 0 )
  {
    v31 = 0;
    v11 = (*(__int64 (__fastcall **)(Container::Manager::Helpers *, __int64 *))(*(_QWORD *)v33 + 24LL))(v33, &v31);
    if ( v11 >= 0 )
    {
      v15 = v31;
      v8 = v31;
      if ( v31 != 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 8LL))(v31);
        v15 = v31;
      }
      if ( v15 != 0 )
      {
        v31 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = v33;
      if ( v33 != nullptr )
      {
        v33 = nullptr;
        (*(void (__fastcall **)(Container::Manager::Helpers *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      v11 = 0;
    }
    else
    {
      v13 = v31;
      if ( v31 != 0 )
      {
        v31 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
      v14 = v33;
      if ( v33 != nullptr )
      {
        v33 = nullptr;
        (*(void (__fastcall **)(Container::Manager::Helpers *))(*(_QWORD *)v14 + 16LL))(v14);
      }
    }
  }
  else
  {
    v12 = v33;
    if ( v33 != nullptr )
    {
      v33 = nullptr;
      (*(void (__fastcall **)(Container::Manager::Helpers *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  if ( v11 >= 0 )
  {
    v22 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v8;
    if ( v22 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
    v23 = (Container::Manager::Helpers **)(a1 + 48);
    if ( (Container::Manager::Helpers **)(a1 + 48) != a3 )
    {
      v24 = *a3;
      v33 = *a3;
      v25 = *v23;
      if ( *v23 != nullptr )
      {
        LastError = GetLastError();
        Container::Manager::Helpers::CloseCmsProcess(v25, v27);
        SetLastError(LastError);
        v24 = v33;
      }
      *v23 = v24;
      *a3 = nullptr;
    }
    if ( (void **)(a1 + 56) != a4 )
    {
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (void **)(a1 + 56),
        *a4);
      *a4 = nullptr;
    }
    v28 = *a2;
    if ( *a2 != nullptr )
    {
      *a2 = nullptr;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, Container::Manager::Helpers **)))(*v28)[2])(v28);
    }
    if ( *a3 != nullptr )
      Container::Manager::Helpers::CloseCmsProcess(*a3, v10);
    if ( *a4 != nullptr && !CloseHandle(*a4) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC0,
      (unsigned int)"onecore\\base\\gendrv\\silos\\managedwindowsvm\\lib\\managedwindowsvmimpl.cpp",
      (const char *)(unsigned int)v11,
      v31);
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    v18 = *a2;
    if ( *a2 != nullptr )
    {
      *a2 = nullptr;
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, Container::Manager::Helpers **)))(*v18)[2])(v18);
    }
    if ( *a3 != nullptr )
      Container::Manager::Helpers::CloseCmsProcess(*a3, v17);
    if ( *a4 != nullptr && !CloseHandle(*a4) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v19, v20);
    return (unsigned int)v11;
  }
}

// ==================== 0x14001f5a0: StringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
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

// ==================== 0x140024840: wil_QueryFeatureState ====================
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

// ==================== 0x1400249b0: wil_StagingConfig_LogStagedFeatureUsage ====================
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

// ==================== 0x140024a54: wil_details_FeatureReporting_RecordUsageInCache ====================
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

// ==================== 0x140024d3c: wil_details_NtQueryWnfStateData ====================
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

// ==================== 0x140024de4: wil_details_NtUpdateWnfStateData ====================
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

// ==================== 0x140025984: HviIsAnyHypervisorPresent ====================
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

// ==================== 0x1400259e0: HviIsHypervisorMicrosoftCompatible ====================
bool HviIsHypervisorMicrosoftCompatible()
{
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}

// ==================== 0x140025a38: HviIsHypervisorVendorMicrosoft ====================
bool HviIsHypervisorVendorMicrosoft()
{
  if ( !HviIsAnyHypervisorPresent() )
    return false;
  _RAX = 0x40000000;
  __asm { cpuid }
  if ( (_DWORD)_RBX != 1919117645 )
    return false;
  return (_DWORD)_RCX == 1718580079 && (_DWORD)_RDX == 1984438388;
}

// ==================== 0x140026450: _alloca_probe ====================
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

// ==================== 0x1400264a4: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}

// ==================== 0x1400264b0: memcpy_0 ====================
// attributes: thunk
void *__cdecl memcpy_0(void *a1, const void *Src, size_t Size)
{
  return memcpy(a1, Src, Size);
}

// ==================== 0x1400264bc: memmove_0 ====================
// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x140026530: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

