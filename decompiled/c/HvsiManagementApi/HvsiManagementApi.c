// Binary: HvsiManagementApi.dll
// Group:  HvsiManagementApi.c
// Functions: 492

// ==================== 0x180001010: `dynamic initializer for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_'' ====================
int `dynamic initializer for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_'');
}


// ==================== 0x180001030: `dynamic initializer for 'Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1> >::isInitialized'' ====================
BOOL `dynamic initializer for 'Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1> >::isInitialized''()
{
  BOOL result; // eax

  result = InitOnceExecuteOnce(
             &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
             <lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
             nullptr,
             nullptr);
  byte_18001CC20 = 1;
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::isInitialized = true;
  return result;
}


// ==================== 0x1800011b0: `dynamic initializer for 'g_ownerRegistrationStatusMap'' ====================
// Hidden C++ exception states: #wind=2
int `dynamic initializer for 'g_ownerRegistrationStatusMap''()
{
  __int64 v0; // rcx
  _QWORD *v1; // rdi
  __m128i *v2; // rsi
  __int64 v3; // rax
  __m128i v4; // xmm6
  __int64 v5; // rbx
  _QWORD *v6; // rax
  void *v8; // [rsp+28h] [rbp-29h]
  __m128i v9; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+48h] [rbp-9h]
  _BYTE v11[24]; // [rsp+58h] [rbp+7h] BYREF
  __m128i v12[2]; // [rsp+70h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+90h] [rbp+3Fh] BYREF

  v12[0] = (__m128i)_xmm;
  v12[1] = (__m128i)_xmm;
  v1 = operator new(0x28u);
  *v1 = v1;
  v1[1] = v1;
  v1[2] = v1;
  *((_WORD *)v1 + 12) = 257;
  qword_18001CC28 = v1;
  v2 = v12;
  do
  {
    v3 = std::map<long,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>::_Find_hint<long>(
           v0,
           v11,
           v1,
           v2,
           v8);
    v4 = *(__m128i *)v3;
    v10 = *(_QWORD *)(v3 + 16);
    if ( (_BYTE)v10 == 0 )
    {
      if ( qword_18001CC30 == 0x666666666666666LL )
        std::_Throw_tree_length_error();
      v5 = qword_18001CC28;
      v8 = &qword_18001CC28;
      v6 = operator new(0x28u);
      *(_QWORD *)((char *)v6 + 28) = v2->m128i_i64[0];
      *v6 = v5;
      v6[1] = v5;
      v6[2] = v5;
      *((_WORD *)v6 + 12) = 0;
      v9 = v4;
      std::_Tree_val<std::_Tree_simple_types<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>>::_Insert_node(
        &qword_18001CC28,
        &v9);
    }
    v2 = (__m128i *)((char *)v2 + 8);
  }
  while ( v2 != (__m128i *)&v13 );
  return atexit(`dynamic atexit destructor for 'g_ownerRegistrationStatusMap'');
}


// ==================== 0x180001440: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001464: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001474: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001490: initialize_msvcrt_compatibility ====================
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


// ==================== 0x1800014c0: dllmain_crt_dispatch ====================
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


// ==================== 0x180001518: dllmain_crt_process_attach ====================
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


// ==================== 0x180001630: dllmain_crt_process_detach ====================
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


// ==================== 0x1800016b8: dllmain_dispatch ====================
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
      JUMPOUT(0x180001796LL);
  }
  return v7;
}


// ==================== 0x1800017f0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001864: __scrt_acquire_startup_lock ====================
char _scrt_acquire_startup_lock()
{
  PVOID StackBase; // rcx
  signed __int64 v1; // rax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    StackBase = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v1 = _InterlockedCompareExchange64(&_scrt_native_startup_lock, (signed __int64)StackBase, 0);
      if ( v1 == 0 )
        break;
      if ( StackBase == (PVOID)v1 )
        return 1;
    }
  }
  return 0;
}


// ==================== 0x1800018a4: __scrt_dllmain_after_initialize_c ====================
char _scrt_dllmain_after_initialize_c()
{
  _crt_argv_mode startup_argv_mode; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    _isa_available_init();
  }
  else
  {
    startup_argv_mode = get_startup_argv_mode();
    if ( o__configure_narrow_argv_0(startup_argv_mode) != 0 )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}


// ==================== 0x1800018e0: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x1800018fc: __scrt_dllmain_crt_thread_attach ====================
char _scrt_dllmain_crt_thread_attach()
{
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() == 0 )
    return 0;
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical();
    return 0;
  }
  return 1;
}


// ==================== 0x18000192c: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180001948: __scrt_dllmain_exception_filter ====================
int __fastcall _scrt_dllmain_exception_filter(
        __int64 a1,
        int a2,
        __int64 a3,
        void (__fastcall *a4)(__int64, _QWORD, __int64),
        unsigned int ExceptionNum,
        struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 && a2 == 1 )
    a4(a1, 0, a3);
  return o__seh_filter_dll_0(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800019b0: __scrt_dllmain_uninitialize_c ====================
int _scrt_dllmain_uninitialize_c()
{
  int result; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
    return execute_onexit_table(&module_local_atexit_table);
  result = _scrt_stub_for_is_c_termination_complete();
  if ( result == 0 )
    return o__cexit_0();
  return result;
}


// ==================== 0x1800019e8: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001a04: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  if ( a1 == 0 )
    is_initialized_as_dll = true;
  _isa_available_init();
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(v1) == 0 )
    return 0;
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(v2) == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical(0);
    return 0;
  }
  return 1;
}


// ==================== 0x180001a44: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180001ACELL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&module_local_atexit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_atexit_table._end = (_PVFV *)-1LL;
      *(__int128 *)&module_local_at_quick_exit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_at_quick_exit_table._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&module_local_atexit_table) != 0
           || initialize_onexit_table(&module_local_at_quick_exit_table) != 0 )
    {
      return 0;
    }
    module_local_atexit_table_initialized = true;
  }
  return 1;
}


// ==================== 0x180001ad8: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( MEMORY[0x180000000] != 23117 )
    return false;
  v2 = (_DWORD *)(0x180000000LL + MEMORY[0x18000003C]);
  if ( *v2 != 17744 || *(_WORD *)(0x180000018LL + MEMORY[0x18000003C]) != 523 )
    return false;
  v3 = a1 - 0x180000000LL;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)(0x180000014LL + MEMORY[0x18000003C]) + 24);
  v5 = &v4[10 * *(unsigned __int16 *)(0x180000006LL + MEMORY[0x18000003C])];
  while ( v4 != v5 )
  {
    v6 = (unsigned int)v4[3];
    if ( v3 >= v6 && v3 < (unsigned int)(v6 + v4[2]) )
      return v4 != nullptr && v4[9] >= 0;
    v4 += 10;
  }
  v4 = nullptr;
  return v4 != nullptr && v4[9] >= 0;
}


// ==================== 0x180001b78: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180001ba4: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( !is_initialized_as_dll || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize_critical(v3);
  }
  return 1;
}


// ==================== 0x180001bd4: _onexit ====================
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


// ==================== 0x180001c14: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001c34: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x180001cf8: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001d0c: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180001d20: __scrt_initialize_default_local_stdio_options ====================
unsigned __int64 *_scrt_initialize_default_local_stdio_options()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *result; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x24u;
  result = _local_stdio_scanf_options();
  *result |= 2u;
  return result;
}


// ==================== 0x180001d44: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180001d54: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180001d64: __scrt_fastfail ====================
void __fastcall _scrt_fastfail(unsigned int a1)
{
  ULONG64 Rip; // rbx
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v3; // rax
  BOOL v4; // ebx
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v6[4]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD64 v7; // [rsp+60h] [rbp-A0h]
  struct _CONTEXT ContextRecord; // [rsp+F0h] [rbp-10h] BYREF
  DWORD64 retaddr; // [rsp+5C8h] [rbp+4C8h]
  __int64 v10; // [rsp+5D0h] [rbp+4D0h] BYREF
  unsigned __int64 ImageBase; // [rsp+5D8h] [rbp+4D8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+5E0h] [rbp+4E0h] BYREF
  PVOID HandlerData; // [rsp+5E8h] [rbp+4E8h] BYREF

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(a1);
  _crt_debugger_hook();
  memset_0(&ContextRecord, 0, sizeof(ContextRecord));
  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  ImageBase = 0;
  v3 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, nullptr);
  if ( v3 != nullptr )
  {
    EstablisherFrame = 0;
    HandlerData = nullptr;
    RtlVirtualUnwind(0, ImageBase, Rip, v3, &ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
  }
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v10;
  memset_0(v6, 0, 0x98u);
  v7 = retaddr;
  v6[0] = 1073741845;
  v6[1] = 1;
  v4 = IsDebuggerPresent();
  ExceptionInfo.ExceptionRecord = (PEXCEPTION_RECORD)v6;
  ExceptionInfo.ContextRecord = &ContextRecord;
  SetUnhandledExceptionFilter(nullptr);
  if ( UnhandledExceptionFilter(&ExceptionInfo) == 0 && !v4 )
    _crt_debugger_hook();
}


// ==================== 0x180001f58: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002078: capture_previous_context ====================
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


// ==================== 0x180002104: __isa_available_init ====================
int __cdecl _isa_available_init()
{
  int v5; // r11d
  int v6; // r9d
  int v7; // esi
  int v9; // r10d
  int v14; // edi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r8d
  int v23; // eax
  char v25; // [rsp+20h] [rbp+8h]

  _RAX = 0;
  __asm { cpuid }
  v5 = 0;
  v6 = _RBX;
  v7 = _RAX;
  _RAX = 1;
  v9 = _RCX ^ 0x6C65746E | _RDX ^ 0x49656E69;
  __asm { cpuid }
  v14 = _RCX;
  if ( (v6 ^ 0x756E6547 | v9) == 0
    && ((_memset_nt_threshold = -1, v15 = _RAX & 0xFFF3FF0, _memset_fast_string_threshold = 0x8000, v15 == 67264)
     || v15 == 132704
     || v15 == 132720
     || (unsigned int)(v16 = v15 - 198224) <= 0x20 && (v17 = 0x100010001LL, _bittest64(&v17, (unsigned __int8)v16))) )
  {
    v18 = _favor | 1;
    _favor |= 1u;
  }
  else
  {
    v18 = _favor;
  }
  _RAX = 7;
  if ( v7 >= 7 )
  {
    __asm { cpuid }
    v5 = _RBX;
    if ( (_RBX & 0x200) != 0 )
      _favor = v18 | 2;
  }
  _isa_available = 1;
  _isa_enabled = 2;
  if ( (v14 & 0x100000) != 0 )
  {
    _isa_available = 2;
    _isa_enabled = 6;
    if ( (v14 & 0x8000000) != 0 && (v14 & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v25 = _RAX;
      if ( (_RAX & 6) == 6 )
      {
        v23 = _isa_enabled | 8;
        _isa_available = 3;
        _isa_enabled |= 8u;
        if ( (v5 & 0x20) != 0 )
        {
          _isa_available = 5;
          _isa_enabled = v23 | 0x20;
          if ( (v5 & 0xD0030000) == 0xD0030000 && (v25 & 0xE0) == 0xE0 )
          {
            _isa_enabled |= 0x40u;
            _isa_available = 6;
          }
        }
      }
    }
  }
  return 0;
}


// ==================== 0x1800022b8: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x1800022c4: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x1800022d8: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002306: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002312: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x18000231e: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x18000232a: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002336: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002342: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x18000234e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x18000235a: _o___stdio_common_vswprintf_0 ====================
// attributes: thunk
int __cdecl o___stdio_common_vswprintf_0(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswprintf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}


// ==================== 0x180002366: _o__callnewh_0 ====================
// attributes: thunk
__int64 o__callnewh_0()
{
  return _o__callnewh();
}


// ==================== 0x180002372: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x18000237e: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x18000238a: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002396: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x1800023a2: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x1800023ae: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1800023ba: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1800023d0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x1800023dc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x1800023e8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800023f4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002400: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002430: HSTRING_UserSize_0 ====================
// attributes: thunk
unsigned int __stdcall HSTRING_UserSize_0(unsigned int *a1, unsigned int a2, HSTRING *a3)
{
  return HSTRING_UserSize(a1, a2, a3);
}


// ==================== 0x180002440: HSTRING_UserMarshal_0 ====================
// attributes: thunk
unsigned __int8 *__stdcall HSTRING_UserMarshal_0(unsigned int *a1, unsigned __int8 *a2, HSTRING *a3)
{
  return HSTRING_UserMarshal(a1, a2, a3);
}


// ==================== 0x180002450: HSTRING_UserFree64_0 ====================
// attributes: thunk
void __stdcall HSTRING_UserFree64_0(unsigned int *a1, HSTRING *a2)
{
  HSTRING_UserFree64(a1, a2);
}


// ==================== 0x180002460: NdrOleFree_0 ====================
// attributes: thunk
void __stdcall NdrOleFree_0(void *NodeToFree)
{
  NdrOleFree(NodeToFree);
}


// ==================== 0x180002470: HSTRING_UserSize64_0 ====================
// attributes: thunk
unsigned int __stdcall HSTRING_UserSize64_0(unsigned int *a1, unsigned int a2, HSTRING *a3)
{
  return HSTRING_UserSize64(a1, a2, a3);
}


// ==================== 0x180002480: HSTRING_UserFree_0 ====================
// attributes: thunk
void __stdcall HSTRING_UserFree_0(unsigned int *a1, HSTRING *a2)
{
  HSTRING_UserFree(a1, a2);
}


// ==================== 0x180002490: NdrOleAllocate_0 ====================
// attributes: thunk
void *__stdcall NdrOleAllocate_0(size_t Size)
{
  return NdrOleAllocate(Size);
}


// ==================== 0x1800024a0: HSTRING_UserMarshal64_0 ====================
// attributes: thunk
unsigned __int8 *__stdcall HSTRING_UserMarshal64_0(unsigned int *a1, unsigned __int8 *a2, HSTRING *a3)
{
  return HSTRING_UserMarshal64(a1, a2, a3);
}


// ==================== 0x1800024b0: HSTRING_UserUnmarshal_0 ====================
// attributes: thunk
unsigned __int8 *__stdcall HSTRING_UserUnmarshal_0(unsigned int *a1, unsigned __int8 *a2, HSTRING *a3)
{
  return HSTRING_UserUnmarshal(a1, a2, a3);
}


// ==================== 0x1800024c0: HSTRING_UserUnmarshal64_0 ====================
// attributes: thunk
unsigned __int8 *__stdcall HSTRING_UserUnmarshal64_0(unsigned int *a1, unsigned __int8 *a2, HSTRING *a3)
{
  return HSTRING_UserUnmarshal64(a1, a2, a3);
}


// ==================== 0x1800024cc: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
void *__fastcall operator new(size_t a1, const std::nothrow_t *a2)
{
  void *result; // rax

  try
  {
    result = operator new(a1);
  }
  catch ( ... )
  {
    return nullptr;
  }
  return result;
}


// ==================== 0x1800024f0: ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void *__fastcall operator new[](size_t a1, const std::nothrow_t *a2)
{
  return operator new(a1, a2);
}


// ==================== 0x18000252c: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = o_malloc_0(Size);
    if ( result != nullptr )
      break;
    if ( (unsigned int)o__callnewh_0() == 0 )
    {
      if ( i != -1 )
        __scrt_throw_std_bad_alloc();
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}


// ==================== 0x180002594: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1800025ba: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x1800025c6: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x1800025d4: _vsnwprintf ====================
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


// ==================== 0x18000263c: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002648: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002660: ?<lambda_invoker_cdecl>@<lambda_5f1dd388c03885d19ee806198d2ac5ef>@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z ====================
__int64 __fastcall <lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>(
        PINIT_ONCE InitOnce,
        PVOID Parameter,
        PVOID *Context)
{
  byte_18001CC20 = 1;
  Microsoft::WRL::Details::ModuleBase::module_ = (Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_;
  Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_ = &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::`vftable';
  return 1;
}


// ==================== 0x1800026f0: ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount(
        Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1>> *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}


// ==================== 0x180002708: ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details *this,
        Microsoft::WRL::Details::ModuleBase *a2,
        unsigned int *a3,
        const _GUID *a4,
        _QWORD *Ptr)
{
  _QWORD *v9; // r14
  RTL_SRWLOCK *v10; // rbx
  void *v11; // rcx
  unsigned int v12; // edi
  __int64 result; // rax
  PVOID v14; // rbx
  RTL_SRWLOCK *v15; // rsi
  void *v16; // rcx

  v9 = Ptr;
  *Ptr = 0;
  Ptr = nullptr;
  if ( **(_QWORD **)a4[1].Data4 != 0 )
  {
    v10 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
    AcquireSRWLockShared(v10);
    v11 = **(void ***)a4[1].Data4;
    if ( v11 != nullptr )
    {
      Ptr = DecodePointer(v11);
      v12 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *, _QWORD *))*Ptr)(Ptr, a3, v9);
      if ( v10 != nullptr )
        ReleaseSRWLockShared(v10);
      return v12;
    }
    if ( v10 != nullptr )
      ReleaseSRWLockShared(v10);
  }
  result = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, const _GUID *, unsigned int *, _QWORD **))&a4->Data1)(
             a2,
             a4,
             a3,
             &Ptr);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)a2 & 4) != 0 )
      goto LABEL_17;
    v14 = nullptr;
    v15 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
    AcquireSRWLockExclusive(v15);
    v16 = **(void ***)a4[1].Data4;
    if ( v16 != nullptr )
    {
      v14 = DecodePointer(v16);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v14 + 8LL))(v14);
    }
    else
    {
      **(_QWORD **)a4[1].Data4 = EncodePointer(Ptr);
    }
    if ( v15 != nullptr )
      ReleaseSRWLockExclusive(v15);
    if ( v14 == nullptr )
    {
LABEL_17:
      v14 = Ptr;
    }
    else
    {
      (*(void (__fastcall **)(_QWORD *))(*Ptr + 16LL))(Ptr);
      (*(void (__fastcall **)(_QWORD *))(*Ptr + 16LL))(Ptr);
    }
    *v9 = v14;
    return 0;
  }
  return result;
}


// ==================== 0x1800028d0: ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentryfirst;
}


// ==================== 0x1800028e0: ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrylast;
}


// ==================== 0x1800028f0: ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ ====================
_RTL_SRWLOCK *__fastcall Microsoft::WRL::Details::ModuleBase::GetLock(Microsoft::WRL::Details::ModuleBase *this)
{
  return (_RTL_SRWLOCK *)&Microsoft::WRL::Details::ModuleBase::moduleLock_;
}


// ==================== 0x180002900: ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrymid;
}


// ==================== 0x180002910: ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::ModuleBase::GetObjectCount(Microsoft::WRL::Details::ModuleBase *this)
{
  return Microsoft::WRL::Details::ModuleBase::objectCount_;
}


// ==================== 0x180002920: ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount(
        Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1>> *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}


// ==================== 0x180002940: ?GetTrustLevel@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::GetTrustLevel(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *this,
        TrustLevel *a2)
{
  RoOriginateError(2147500033LL, 0);
  return 2147500033LL;
}


// ==================== 0x180002968: ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z ====================
bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details *this,
        Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3)
{
  char v3; // r15
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r14
  RTL_SRWLOCK *v7; // rdi
  void **v8; // rax
  void *v9; // rbp
  PVOID v10; // rax

  v3 = (char)a3;
  v5 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *, Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 32LL))(
         this,
         a2)
     + 8;
  v6 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 48LL))(this);
  if ( v5 >= v6 )
    return (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0;
  while ( *(_QWORD *)v5 == 0 )
  {
LABEL_12:
    v5 += 8LL;
    if ( v5 >= v6 )
      return (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0;
  }
  if ( (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0 || v3 != 0 )
  {
    if ( **(_QWORD **)(*(_QWORD *)v5 + 24LL) != 0 )
    {
      v7 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
      AcquireSRWLockExclusive(v7);
      v8 = *(void ***)(*(_QWORD *)v5 + 24LL);
      v9 = *v8;
      if ( *v8 != nullptr )
      {
        *v8 = nullptr;
        if ( v7 != nullptr )
          ReleaseSRWLockExclusive(v7);
        v10 = DecodePointer(v9);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
      }
      else if ( v7 != nullptr )
      {
        ReleaseSRWLockExclusive(v7);
      }
    }
    goto LABEL_12;
  }
  return false;
}


// ==================== 0x180002ab0: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT result; // eax
  Microsoft::WRL::Details::ModuleBase *v1; // rdx

  result = NdrDllCanUnloadNow(&gPFactory);
  if ( result == 0 )
  {
    InitOnceExecuteOnce(
      &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
      (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
      nullptr,
      nullptr);
    byte_18001CC20 = 1;
    return !Microsoft::WRL::Details::TerminateMap(
              (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
              v1,
              nullptr);
  }
  return result;
}


// ==================== 0x180002b20: DllGetActivationFactory ====================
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
  BOOL hasEmbedNull; // [rsp+30h] [rbp-58h] BYREF
  int v15; // [rsp+34h] [rbp-54h] BYREF
  wchar_t v16[19]; // [rsp+38h] [rbp-50h] BYREF

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_18001CC20 = 1;
  *Ptr = 0;
  hasEmbedNull = false;
  if ( WindowsIsStringEmpty(string) || WindowsStringHasEmbeddedNull(string, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    wcscpy(v16, L"activatibleClassId");
    v12 = 0x80070057;
    RoOriginateErrorW(2147942487LL, 18, v16);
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
      v15 = 1;
      return (unsigned int)Microsoft::WRL::Details::GetCacheEntry(
                             (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
                             (Microsoft::WRL::Details::ModuleBase *)&v15,
                             &GUID_00000035_0000_0000_c000_000000000046.Data1,
                             *v5,
                             Ptr);
    }
  }
  return v12;
}


// ==================== 0x180002d00: DllGetClassObject ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  HRESULT result; // eax
  const _GUID **v7; // rbx
  unsigned __int64 v8; // rdx
  const _GUID *v9; // r9
  _QWORD *v10; // rax
  int v11; // [rsp+58h] [rbp+20h] BYREF

  result = NdrDllGetClassObject(
             rclsid,
             riid,
             ppv,
             (const ProxyFileInfo **)&aProxyFileList,
             &CLSID_PSFactoryBuffer,
             &gPFactory);
  if ( result < 0 )
  {
    InitOnceExecuteOnce(
      &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
      (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
      nullptr,
      nullptr);
    byte_18001CC20 = 1;
    *ppv = nullptr;
    v7 = (const _GUID **)((*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                            + 32LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
                        + 8);
    v8 = (*(__int64 (__fastcall **)(void *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                           + 40LL))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
    if ( (unsigned __int64)v7 >= v8 )
    {
      return -2147221231;
    }
    else
    {
      while ( 1 )
      {
        v9 = *v7;
        if ( *v7 != nullptr )
        {
          v10 = *(_QWORD **)v9->Data4;
          if ( *v10 == *(_QWORD *)&rclsid->Data1 && v10[1] == *(_QWORD *)rclsid->Data4 )
            break;
        }
        if ( (unsigned __int64)++v7 >= v8 )
          return -2147221231;
      }
      v11 = 1;
      return Microsoft::WRL::Details::GetCacheEntry(
               (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
               (Microsoft::WRL::Details::ModuleBase *)&v11,
               &riid->Data1,
               v9,
               ppv);
    }
  }
  return result;
}


// ==================== 0x180002e20: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return true;
}


// ==================== 0x180002e30: ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rbx
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v5; // rdx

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


// ==================== 0x180002e90: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002ec0: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002ef0: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180002f70: ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z ====================
static void __fastcall <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *a1)
{
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v1; // rdx

  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( wil::details::g_enabledStateManager != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        v1);
      byte_18001C280 = 0;
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x180002fd0: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180003070: ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}


// ==================== 0x180003080: ??$CreateActivationFactory@V?$SimpleSealedActivationFactory@VIsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<Microsoft::WRL::SimpleSealedActivationFactory<Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData,0>>(
        Microsoft::WRL::Details *this,
        unsigned int *a2,
        const struct Microsoft::WRL::Details::CreatorMap *a3,
        const _GUID *a4)
{
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // rbx
  signed __int32 v11; // edx
  int v12; // edx
  signed __int32 v13; // eax

  v8 = (volatile signed __int32 *)operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 == nullptr )
    return 2147942414LL;
  *((_DWORD *)v8 + 3) = 1;
  *(_QWORD *)v8 = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable';
  *((_QWORD *)v8 + 3) = 0;
  *((_DWORD *)v8 + 8) = 4;
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                  + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v9 = &Microsoft::WRL::SimpleSealedActivationFactory<Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData,0>::`vftable';
  do
  {
    v11 = *((_DWORD *)v9 + 3);
    if ( v11 == 0x7FFFFFFF )
    {
      v12 = 0x7FFFFFFF;
      goto LABEL_9;
    }
  }
  while ( v11 != _InterlockedCompareExchange(v9 + 3, v11 + 1, v11) );
  v12 = v11 + 1;
LABEL_9:
  if ( (v9[8] & 4) == 0 && v12 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                  + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)v9);
  if ( *(_DWORD *)a3 == 53
    && *((_DWORD *)a3 + 1) == 0
    && *((_DWORD *)a3 + 2) == 192
    && *((_DWORD *)a3 + 3) == 1174405120 )
  {
    *(_QWORD *)&a4->Data1 = v9;
    if ( (*(_BYTE *)this & 4) == 0 )
    {
      do
        v13 = *((_DWORD *)v9 + 3);
      while ( v13 != 0x7FFFFFFF && v13 != _InterlockedCompareExchange(v9 + 3, v13 + 1, v13) );
    }
    *((_DWORD *)v9 + 8) = *(_DWORD *)this;
    *((_QWORD *)v9 + 3) = a2;
    return 0;
  }
  else
  {
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)v9);
    return 2147500034LL;
  }
}


// ==================== 0x1800031e0: ??$CreateActivationFactory@VIsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<Windows::Security::Isolation::IsolatedWindowsEnvironmentHost>(
        Microsoft::WRL::Details *this,
        unsigned int *a2,
        const _GUID *a3,
        _GUID *a4)
{
  char *v8; // rax
  char *v9; // rbx
  _QWORD *v11; // rdi
  signed __int32 v12; // edx
  int v13; // edx
  bool *v14; // r9
  int CanCastTo; // edi
  signed __int32 v16; // eax

  v8 = (char *)operator new(0x60u, (const std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 == nullptr )
    return 2147942414LL;
  v11 = v8 + 8;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v8 + 8));
  *((_DWORD *)v9 + 17) = 1;
  *(_QWORD *)v9 = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable';
  *v11 = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>>'};
  *((_QWORD *)v9 + 5) = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>>'};
  *((_QWORD *)v9 + 10) = 0;
  *((_DWORD *)v9 + 22) = 4;
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                  + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v9 = &Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::`vftable';
  *v11 = &Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>>'};
  *((_QWORD *)v9 + 5) = &Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>>'};
  do
  {
    v12 = *((_DWORD *)v9 + 17);
    if ( v12 == 0x7FFFFFFF )
    {
      v13 = 0x7FFFFFFF;
      goto LABEL_9;
    }
  }
  while ( v12 != _InterlockedCompareExchange((volatile signed __int32 *)v9 + 17, v12 + 1, v12) );
  v13 = v12 + 1;
LABEL_9:
  if ( (v9[88] & 4) == 0 && v13 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                  + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)v9);
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *)v9,
                a3,
                (void **)a4,
                v14);
  if ( CanCastTo >= 0 )
  {
    if ( (*(_BYTE *)this & 4) == 0 )
    {
      do
        v16 = *((_DWORD *)v9 + 17);
      while ( v16 != 0x7FFFFFFF && v16 != _InterlockedCompareExchange((volatile signed __int32 *)v9 + 17, v16 + 1, v16) );
    }
    *((_DWORD *)v9 + 22) = *(_DWORD *)this;
    *((_QWORD *)v9 + 10) = a2;
    return 0;
  }
  else
  {
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)v9);
    return (unsigned int)CanCastTo;
  }
}


// ==================== 0x180003360: ??$CreateActivationFactory@VIsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::CreateActivationFactory<Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration>(
        Microsoft::WRL::Details *this,
        unsigned int *a2,
        const _GUID *a3,
        _GUID *a4)
{
  char *v8; // rax
  char *v9; // rbx
  _QWORD *v11; // rdi
  signed __int32 v12; // edx
  int v13; // edx
  bool *v14; // r9
  int CanCastTo; // edi
  signed __int32 v16; // eax

  v8 = (char *)operator new(0x60u, (const std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 == nullptr )
    return 2147942414LL;
  v11 = v8 + 8;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v8 + 8));
  *((_DWORD *)v9 + 17) = 1;
  *(_QWORD *)v9 = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable';
  *v11 = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>>'};
  *((_QWORD *)v9 + 5) = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>>'};
  *((_QWORD *)v9 + 10) = 0;
  *((_DWORD *)v9 + 22) = 4;
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                  + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)v9 = &Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::`vftable';
  *v11 = &Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>>'};
  *((_QWORD *)v9 + 5) = &Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>>'};
  do
  {
    v12 = *((_DWORD *)v9 + 17);
    if ( v12 == 0x7FFFFFFF )
    {
      v13 = 0x7FFFFFFF;
      goto LABEL_9;
    }
  }
  while ( v12 != _InterlockedCompareExchange((volatile signed __int32 *)v9 + 17, v12 + 1, v12) );
  v13 = v12 + 1;
LABEL_9:
  if ( (v9[88] & 4) == 0 && v13 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                  + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)v9);
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *)v9,
                a3,
                (void **)a4,
                v14);
  if ( CanCastTo >= 0 )
  {
    if ( (*(_BYTE *)this & 4) == 0 )
    {
      do
        v16 = *((_DWORD *)v9 + 17);
      while ( v16 != 0x7FFFFFFF && v16 != _InterlockedCompareExchange((volatile signed __int32 *)v9 + 17, v16 + 1, v16) );
    }
    *((_DWORD *)v9 + 22) = *(_DWORD *)this;
    *((_QWORD *)v9 + 10) = a2;
    return 0;
  }
  else
  {
    Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release((Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)v9);
    return (unsigned int)CanCastTo;
  }
}


// ==================== 0x1800034dc: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// attributes: thunk
void __fastcall wil::details::ReportFailure_Base<1,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  wil::details::ReportFailure_Return<1>(this, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ==================== 0x1800034e8: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Base<2,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7)
{
  const unsigned __int16 *v7; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v8; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_Return<2>(this, a2, a3, a4, a5, a6, a7, nullptr, v7, v8);
}


// ==================== 0x18000352c: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<3,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  const char *v10; // [rsp+20h] [rbp-38h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-18h]
  enum wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, a8, v11, v12);
}


// ==================== 0x180003564: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<0,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  const char *v10; // [rsp+20h] [rbp-38h]
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x180003590: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // edi
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rax
  const char *v12; // r9
  __int64 v13; // xmm0_8
  const char *v15; // r9
  const char *v16; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-B8h]
  _BYTE v19[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-A0h]
  _BYTE v22[24]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v23[2048]; // [rsp+80h] [rbp-80h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v23, 0, sizeof(v23));
  v19[0] = 0;
  v10 = -1;
  do
    ++v10;
  while ( v23[v10] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v11 = g_pfnResultFromCaughtExceptionInternal(v22, &v23[v10], 2048 - v10, v19),
        v13 = *(_QWORD *)v11,
        LODWORD(v11) = *(_DWORD *)(v11 + 8),
        v20 = v13,
        v21 = v11,
        (int)v13 >= 0) )
  {
    LODWORD(v20) = -2147024322;
    HIDWORD(v20) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL, v9);
    v21 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v7,
      a3,
      v15,
      v16,
      a6,
      &v20,
      (const struct wil::details::ResultStatus *)v23,
      v17,
      v18);
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v7,
    a3,
    v12,
    v16,
    a6,
    &v20,
    (const struct wil::details::ResultStatus *)v23,
    v17,
    v18);
  return (unsigned int)v20;
}


// ==================== 0x1800036d8: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7)
{
  unsigned int v7; // ebx
  signed int LastErrorFail; // eax
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  const char *v12; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  const char *v14; // [rsp+20h] [rbp-58h]
  void *v15; // [rsp+30h] [rbp-48h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  _BYTE v20[24]; // [rsp+60h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(
                    this,
                    a2,
                    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                    a4,
                    v13,
                    a6,
                    v15);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v10 = wil::details::ResultStatus::FromResult(v20, (unsigned int)LastErrorFail);
  v11 = *(_QWORD *)v10;
  v19 = *(_DWORD *)(v10 + 8);
  v18 = v11;
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v7,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v12,
    v14,
    a6,
    &v18,
    nullptr,
    v16,
    v17);
}


// ==================== 0x18000375c: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  int v8; // edx
  DWORD LastError; // ebx
  const char *v10; // r9
  const char *v12; // [rsp+20h] [rbp-48h]
  wil::details *v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-20h]
  _DWORD v17[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v13) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v6, (unsigned int)"wil", nullptr, nullptr, a6, v13, v14);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v17[0] = LastError;
  v17[1] = wil::details::HrToNtStatus((wil::details *)LastError, v8);
  v17[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v6, (unsigned int)"wil", v10, v12, a6, v17, nullptr, v15, v16);
  return LastError;
}


// ==================== 0x180003824: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  const char *v7; // r9
  unsigned int v8; // r8d
  wil::details *v9; // r10
  const char *v10; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v9, (void *)(unsigned int)v7, v8, v7, v10, a6, v13, nullptr, v11, v12);
}


// ==================== 0x18000387c: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r10d
  unsigned int v8; // r8d
  const char *v9; // r9
  wil::details *v10; // r11
  _DWORD v11[6]; // [rsp+50h] [rbp-18h] BYREF

  v11[0] = (_DWORD)a7;
  v11[2] = 0;
  v11[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<2,0>(v10, (void *)v7, v8, v9, a5, a6, v11);
}


// ==================== 0x1800038dc: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        int a8)
{
  __int64 v8; // rax
  unsigned int v9; // r10d
  __int64 v10; // xmm0_8
  const char *v11; // r9
  wil::details *v12; // r11
  const char *v13; // [rsp+20h] [rbp-58h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-20h]
  _BYTE v18[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v18, 2147549183LL);
  v10 = *(_QWORD *)v8;
  v17 = *(_DWORD *)(v8 + 8);
  v16 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v16, nullptr, v14, v15);
}


// ==================== 0x18000393c: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        int a8)
{
  __int64 v8; // rax
  unsigned int v9; // r10d
  __int64 v10; // xmm0_8
  const char *v11; // r9
  wil::details *v12; // r11
  const char *v13; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<0,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x180003998: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        enum wil::details::ReportFailureOptions a10)
{
  int v11; // esi
  int v13; // edx
  int v14; // r12d
  int v15; // ecx
  const struct wil::FailureInfo *v16; // rdx
  __int64 v17; // rcx
  const struct wil::FailureInfo *v18; // r9
  bool v19; // zf
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  int v21; // [rsp+24h] [rbp-DCh]
  int v22; // [rsp+28h] [rbp-D8h]
  int v23; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v24; // [rsp+30h] [rbp-D0h]
  const struct wil::details::ResultStatus *v25; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+60h] [rbp-A0h]
  int v31; // [rsp+64h] [rbp-9Ch]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int128 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int128 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v38; // [rsp+A8h] [rbp-58h]
  wil::details *v39; // [rsp+B0h] [rbp-50h]
  char v40[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2072]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v11 = (int)a2;
  memset_0(&v20, 0, 0x98u);
  OutputString[0] = 0;
  v40[0] = 0;
  v22 = *a7;
  v23 = a7[1];
  v14 = wil::details::RecordFailFast((wil::details *)(unsigned int)v22, v13);
  v20 = 3;
  v15 = 0;
  if ( a7[2] == 1 )
    v15 = 8;
  v21 = v15;
  v24 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( a8 == nullptr || (v19 = *(_WORD *)a8 == 0, v25 = a8, v19) )
    v25 = nullptr;
  CurrentThreadId = GetCurrentThreadId();
  v29 = a3;
  v30 = v11;
  v31 = v14;
  v27 = 0;
  v28 = 0;
  v38 = a6;
  v39 = this;
  v32 = 0;
  v35 = 0;
  v36 = 0;
  v33 = 0;
  v34 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v17);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v20);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v20, v40, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v20);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v21 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v20);
  if ( v22 >= 0 )
  {
    v22 = -2147418113;
    v23 = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL, (int)v16);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v19 = !IsDebuggerPresent())
      : (v19 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v17) == 0),
        v19)
    || (v21 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v20, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v20, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v20, v18);
    OutputDebugStringW(OutputString);
  }
  if ( ((v21 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v17);
  wil::details::WilFailFast((wil::details *)&v20, v16);
}


// ==================== 0x180003c2c: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  int v11; // esi
  bool v13; // r12
  int v14; // ebx
  int v15; // ecx
  __int64 v16; // rdx
  const struct wil::FailureInfo *v17; // rdx
  wil::details::in1diag3 *v18; // rcx
  const struct wil::FailureInfo *v19; // r9
  bool v20; // zf
  char v21; // bl
  const struct wil::FailureInfo *v22; // rdx
  int v23; // [rsp+20h] [rbp-E0h] BYREF
  int v24; // [rsp+24h] [rbp-DCh]
  int v25; // [rsp+28h] [rbp-D8h]
  int v26; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  int v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+64h] [rbp-9Ch]
  __int64 v35; // [rsp+68h] [rbp-98h]
  __int128 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int128 v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v41; // [rsp+A8h] [rbp-58h]
  wil::details *v42; // [rsp+B0h] [rbp-50h]
  char v43[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2072]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v11 = (int)a2;
  v13 = g_pfnThrowPlatformException != 0;
  memset_0(&v23, 0, 0x98u);
  OutputString[0] = 0;
  v43[0] = 0;
  v25 = *a7;
  v26 = a7[1];
  v14 = wil::details::RecordException((wil::details *)(unsigned int)v25, (int)a7);
  v23 = 0;
  v15 = 0;
  if ( *(_DWORD *)(v16 + 8) == 1 )
    v15 = 8;
  v24 = v15;
  v27 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v28 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v32 = a3;
  v33 = v11;
  v34 = v14;
  v30 = 0;
  v31 = 0;
  v41 = a6;
  v42 = this;
  v35 = 0;
  v38 = 0;
  v39 = 0;
  v36 = 0;
  v37 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v18);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v23);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v23, v43, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v23);
  if ( wil::details::g_pfnOriginateCallback != nullptr && !v13 && (v24 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v23);
  if ( v25 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v18);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v20 = !IsDebuggerPresent())
      : (v20 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v18) == 0),
        v20)
    || (v21 = 1, (v24 & 2) != 0) )
  {
    v21 = 0;
  }
  if ( v13 || v21 != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v23, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v23, v19);
    if ( v21 != 0 )
      OutputDebugStringW(OutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(&v23, 0, 0);
  }
  if ( ((v24 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v18);
  if ( (v24 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v23, v17);
  if ( v13 )
    ((void (__fastcall *)(int *, WCHAR *))g_pfnThrowPlatformException)(&v23, OutputString);
  wil::ThrowResultException((wil *)&v23, v17);
  wil::details::WilFailFast((wil::details *)&v23, v22);
}


// ==================== 0x180003ef0: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7,
        const struct wil::details::ResultStatus *a8)
{
  int v9; // edi
  int v11; // r15d
  int v12; // ecx
  __int64 v13; // rdx
  const struct wil::FailureInfo *v14; // rdx
  wil::details::in1diag3 *v15; // rcx
  const struct wil::FailureInfo *v16; // r9
  bool v17; // zf
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+24h] [rbp-DCh]
  int v20; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v22; // [rsp+30h] [rbp-D0h]
  const struct wil::details::ResultStatus *v23; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  int v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+64h] [rbp-9Ch]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v36; // [rsp+A8h] [rbp-58h]
  wil::details *v37; // [rsp+B0h] [rbp-50h]
  char v38[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2048]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v9 = (int)a2;
  memset_0(&v18, 0, 0x98u);
  OutputString[0] = 0;
  v38[0] = 0;
  v20 = *a7;
  v21 = a7[1];
  v11 = wil::details::RecordReturn((wil::details *)(unsigned int)v20, (int)a7);
  v18 = 1;
  v12 = 0;
  if ( *(_DWORD *)(v13 + 8) == 1 )
    v12 = 8;
  v19 = v12;
  v22 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( a8 == nullptr || (v17 = *(_WORD *)a8 == 0, v23 = a8, v17) )
    v23 = nullptr;
  CurrentThreadId = GetCurrentThreadId();
  v27 = a3;
  v28 = v9;
  v29 = v11;
  v25 = 0;
  v26 = 0;
  v36 = a6;
  v37 = this;
  v30 = 0;
  v33 = 0;
  v34 = 0;
  v31 = 0;
  v32 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v15);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v18);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v18, v38, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v18);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v19 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v18);
  if ( v20 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v15);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v17 = !IsDebuggerPresent())
      : (v17 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v15) == 0),
        v17)
    || (v19 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v18, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v18, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v18, v16);
    OutputDebugStringW(OutputString);
  }
  if ( ((v19 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v15);
  if ( (v19 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v18, v14);
}


// ==================== 0x1800041b0: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Return<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8)
{
  unsigned int v9; // r15d
  const struct wil::FailureInfo *v12; // rdx
  void *v13; // [rsp+30h] [rbp-1548h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-1530h]
  struct wil::FailureInfo *v15; // [rsp+78h] [rbp-1500h]
  _BYTE v16[160]; // [rsp+80h] [rbp-14F8h] BYREF
  unsigned __int64 v17[128]; // [rsp+120h] [rbp-1458h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1058h] BYREF

  v9 = (unsigned int)a2;
  memset_0(v16, 0, 0x98u);
  LOBYTE(v14) = 0;
  LODWORD(v13) = 2;
  wil::details::LogFailure(
    this,
    (void *)v9,
    a3,
    a4,
    a5,
    a6,
    v13,
    (enum wil::FailureType)a7,
    a8,
    v14,
    OutputString,
    (unsigned __int16 *)0x800,
    (unsigned __int64)v17,
    (char *)0x400,
    (unsigned __int64)v16,
    v15);
  if ( (v16[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v16, v12);
}


// ==================== 0x1800042cc: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
static unsigned __int16 *__fastcall std::wstring::_Allocate_for_capacity<0>(
        struct std::allocator<unsigned short> *a1,
        unsigned __int64 *a2)
{
  size_t v3; // rcx
  void *v4; // rax
  void *v5; // rcx
  unsigned __int16 *result; // rax

  if ( ++*a2 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_10;
  v3 = 2 * *a2;
  if ( v3 >= 0x1000 )
  {
    if ( v3 + 39 >= v3 )
    {
      v4 = operator new(v3 + 39);
      v5 = v4;
      if ( v4 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn();
        __debugbreak();
      }
      result = (unsigned __int16 *)(((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)result - 1) = v5;
      goto LABEL_9;
    }
LABEL_10:
    __scrt_throw_std_bad_array_new_length();
  }
  result = nullptr;
  if ( v3 != 0 )
    result = (unsigned __int16 *)operator new(v3);
LABEL_9:
  --*a2;
  return result;
}


// ==================== 0x18000434c: ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::wstring>>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const a2,
        std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx

  if ( this != a2 )
  {
    v4 = this;
    do
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v4 + 32);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x180004384: ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
        std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // r9
  __int64 v6; // rdx
  __int64 v7; // rax
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // r12
  void *v13; // rax
  unsigned __int64 v14; // rdx
  char *v15; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // rbx
  __int64 v17; // rdx
  char *v18; // rax
  __int64 v19; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // r8
  __int64 v21; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v22; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v23; // r8
  char *v24; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v25; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // rdi
  char *v27; // rcx
  unsigned __int64 v28; // rdx
  char *v29; // r8
  std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v31; // rcx
  char *v32; // [rsp+20h] [rbp-48h]
  unsigned __int64 v33; // [rsp+70h] [rbp+8h]
  __int64 v35; // [rsp+88h] [rbp+20h]
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v36; // [rsp+88h] [rbp+20h]

  v3 = a3;
  v6 = ((__int64)a2 - *(_QWORD *)this) >> 5;
  v35 = v6;
  v7 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 5;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<std::wstring>::_Xlength();
  v8 = v7 + 1;
  v9 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 5;
  v10 = v9 >> 1;
  if ( v9 <= 0x7FFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v11 = v7 + 1;
    if ( v10 + v9 >= v8 )
      v11 = v10 + v9;
    if ( v11 <= 0x7FFFFFFFFFFFFFFLL )
    {
      v12 = 32 * v11;
      v33 = v11;
      if ( 32 * v11 < 0x1000 )
      {
        if ( v12 != 0 )
        {
          v16 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)operator new(32 * v11);
          v6 = v35;
          v3 = a3;
        }
        else
        {
          v16 = nullptr;
        }
        v33 = v11;
        goto LABEL_14;
      }
      if ( v12 + 39 >= v12 )
      {
        v13 = operator new(v12 + 39);
        if ( v13 == nullptr )
          goto LABEL_36;
        v16 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v16 - 1) = v13;
        v6 = v35;
        v3 = a3;
LABEL_14:
        v17 = 32 * v6;
        v18 = (char *)v16 + v17;
        v32 = (char *)v16 + v17;
        v19 = (__int64)v16 + v17 + 32;
        try
        {
          *(_OWORD *)v18 = 0;
          *((_QWORD *)v18 + 2) = 0;
          *((_QWORD *)v18 + 3) = 0;
          *(_OWORD *)v18 = *(_OWORD *)v3;
          *((_OWORD *)v18 + 1) = *((_OWORD *)v3 + 1);
          *((_QWORD *)v3 + 2) = 0;
          *((_QWORD *)v3 + 3) = 7;
          *(_WORD *)v3 = 0;
          v36 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v16 + v17);
          v20 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          v21 = *(_QWORD *)this;
          if ( a2 == v20 )
          {
            v22 = v16;
            while ( (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21 != v20 )
            {
              *(_OWORD *)v22 = 0;
              *((_QWORD *)v22 + 2) = 0;
              *((_QWORD *)v22 + 3) = 0;
              *(_OWORD *)v22 = *(_OWORD *)v21;
              *((_OWORD *)v22 + 1) = *(_OWORD *)(v21 + 16);
              *(_QWORD *)(v21 + 16) = 0;
              *(_QWORD *)(v21 + 24) = 7;
              *(_WORD *)v21 = 0;
              v22 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v22 + 32);
              v21 += 32;
            }
          }
          else
          {
            v23 = v16;
            while ( (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const)v21 != a2 )
            {
              *(_OWORD *)v23 = 0;
              *((_QWORD *)v23 + 2) = 0;
              *((_QWORD *)v23 + 3) = 0;
              *(_OWORD *)v23 = *(_OWORD *)v21;
              *((_OWORD *)v23 + 1) = *(_OWORD *)(v21 + 16);
              *(_QWORD *)(v21 + 16) = 0;
              *(_QWORD *)(v21 + 24) = 7;
              *(_WORD *)v21 = 0;
              v23 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v23 + 32);
              v21 += 32;
            }
            v36 = v16;
            v20 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                  + 1);
            if ( a2 != v20 )
            {
              v24 = (char *)((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const)((char *)a2 - v17)
                           - v16);
              do
              {
                *(_OWORD *)v19 = 0;
                *(_QWORD *)(v19 + 16) = 0;
                *(_QWORD *)(v19 + 24) = 0;
                *(_OWORD *)v19 = *(_OWORD *)&v24[v19 - 32];
                *(_OWORD *)(v19 + 16) = *(_OWORD *)&v24[v19 - 16];
                *(_QWORD *)&v24[v19 - 16] = 0;
                *(_QWORD *)&v24[v19 - 8] = 7;
                *(_WORD *)&v24[v19 - 32] = 0;
                v19 += 32;
              }
              while ( &v24[v19 - 32] != (char *)v20 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(
            v36,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v16 + v17 + 32),
            v20);
          std::allocator<std::wstring>::deallocate(v31, v16, v33);
          throw;
        }
        v25 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        if ( *(_QWORD *)this != 0 )
        {
          v26 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          while ( v25 != v26 )
          {
            std::wstring::~wstring(v25);
            v25 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v25 + 32);
          }
          v27 = *(char **)this;
          v28 = (*((_QWORD *)this + 2) - *(_QWORD *)this) & 0xFFFFFFFFFFFFFFE0uLL;
          if ( v28 < 0x1000 )
            goto LABEL_34;
          v14 = v28 + 39;
          v29 = *((char **)v27 - 1);
          v15 = (char *)(v27 - v29);
          if ( (unsigned __int64)(v15 - 8) <= 0x1F )
          {
            v27 = v29;
LABEL_34:
            operator delete(v27);
            goto LABEL_35;
          }
LABEL_36:
          _o__invalid_parameter_noinfo_noreturn(v15, v14);
          __debugbreak();
        }
LABEL_35:
        *(_QWORD *)this = v16;
        *((_QWORD *)this + 1) = (char *)v16 + 32 * v8;
        *((_QWORD *)this + 2) = (char *)v16 + v12;
        return (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x180004658: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>, void *> *v3; // rbx
  struct std::_Tree_node<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>, void *> *v6; // rcx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>, void *> **)v3;
    operator delete(v6);
  }
}


// ==================== 0x1800046b4: ??$_Find_hint@J@?$_Tree@V?$_Tmap_traits@JW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@U?$less@J@std@@V?$allocator@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@PEAX@1@AEBJ@Z ====================
__int64 __fastcall std::map<long,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>::_Find_hint<long>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int *a4)
{
  __int64 *v4; // r10
  int v6; // r9d
  __int64 *v7; // rcx
  __int64 *v8; // r11
  __int64 *v9; // rax
  __int64 *v10; // rbx
  __int64 *v11; // rdi
  __int64 *i; // rax
  bool v13; // zf
  __int64 *v14; // rcx
  char v15; // bl
  __int64 *v16; // rax
  __int64 **v17; // r11
  __int64 *v18; // r11
  __int64 *v19; // rax
  char v20; // al
  __int128 v22; // [rsp+0h] [rbp-38h]

  v4 = (__int64 *)qword_18001CC28;
  if ( *((_BYTE *)a3 + 25) != 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(qword_18001CC28 + 8LL) + 25LL) != 0
      || (v6 = *a4, *(_DWORD *)(*(_QWORD *)(qword_18001CC28 + 16LL) + 28LL) < v6) )
    {
      *(_QWORD *)a2 = *(_QWORD *)(qword_18001CC28 + 16LL);
      *(_BYTE *)(a2 + 16) = 0;
LABEL_51:
      *(_QWORD *)(a2 + 8) = 0;
      goto LABEL_52;
    }
    goto LABEL_36;
  }
  v6 = *a4;
  if ( a3 == (__int64 *)*qword_18001CC28 )
  {
    if ( v6 < *((_DWORD *)a3 + 7) )
    {
      *(_QWORD *)a2 = a3;
      *(_QWORD *)(a2 + 8) = 1;
LABEL_8:
      *(_BYTE *)(a2 + 16) = 0;
      goto LABEL_52;
    }
LABEL_36:
    v19 = *(__int64 **)(qword_18001CC28 + 8LL);
    v22 = (unsigned __int64)v19;
    while ( *((_BYTE *)v19 + 25) == 0 )
    {
      *(_QWORD *)&v22 = v19;
      if ( *((_DWORD *)v19 + 7) >= v6 )
      {
        v4 = v19;
        DWORD2(v22) = 1;
        v19 = (__int64 *)*v19;
      }
      else
      {
        v19 = (__int64 *)v19[2];
        DWORD2(v22) = 0;
      }
    }
    if ( *((_BYTE *)v4 + 25) != 0 || (v20 = 1, *a4 < *((_DWORD *)v4 + 7)) )
      v20 = 0;
    if ( v20 != 0 )
    {
      *(_QWORD *)a2 = v4;
      *(_QWORD *)(a2 + 8) = 2;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_52;
    }
    *(_OWORD *)a2 = v22;
    goto LABEL_8;
  }
  if ( v6 >= *((_DWORD *)a3 + 7) )
  {
    if ( v6 <= *((_DWORD *)a3 + 7) )
    {
      *(_QWORD *)a2 = a3;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_51;
    }
    v14 = (__int64 *)a3[2];
    v15 = *((_BYTE *)v14 + 25);
    if ( v15 != 0 )
    {
      v14 = (__int64 *)a3[1];
      if ( *((_BYTE *)v14 + 25) != 0 )
      {
LABEL_47:
        *(_BYTE *)(a2 + 16) = 0;
        if ( v15 != 0 )
        {
          *(_QWORD *)a2 = a3;
          *(_QWORD *)(a2 + 8) = 0;
        }
        else
        {
          *(_QWORD *)a2 = v14;
          *(_QWORD *)(a2 + 8) = 1;
        }
        goto LABEL_52;
      }
      v16 = a3;
      do
      {
        v17 = (__int64 **)v14;
        if ( v16 != (__int64 *)v14[2] )
          break;
        v14 = (__int64 *)v14[1];
        v16 = (__int64 *)v17;
      }
      while ( *((_BYTE *)v14 + 25) == 0 );
    }
    else
    {
      v18 = (__int64 *)*v14;
      if ( *(_BYTE *)(*v14 + 25) == 0 )
      {
        do
        {
          v14 = v18;
          v18 = (__int64 *)*v18;
        }
        while ( *((_BYTE *)v18 + 25) == 0 );
      }
    }
    if ( *((_BYTE *)v14 + 25) == 0 && v6 >= *((_DWORD *)v14 + 7) )
      goto LABEL_36;
    goto LABEL_47;
  }
  v7 = (__int64 *)*a3;
  if ( *(_BYTE *)(*a3 + 25) != 0 )
  {
    v7 = (__int64 *)a3[1];
    v8 = a3;
    v9 = a3;
    if ( *((_BYTE *)v7 + 25) == 0 )
    {
      v10 = a3;
      v11 = a3;
      do
      {
        v8 = v11;
        if ( v10 != (__int64 *)*v7 )
          break;
        v9 = v7;
        v7 = (__int64 *)v7[1];
        v10 = v9;
        v11 = v9;
        v8 = v9;
      }
      while ( *((_BYTE *)v7 + 25) == 0 );
    }
    if ( *((_BYTE *)v9 + 25) != 0 )
      v7 = v8;
  }
  else
  {
    for ( i = (__int64 *)v7[2]; *((_BYTE *)i + 25) == 0; i = (__int64 *)i[2] )
      v7 = i;
  }
  if ( *((_DWORD *)v7 + 7) >= v6 )
    goto LABEL_36;
  v13 = *(_BYTE *)(v7[2] + 25) == 0;
  *(_BYTE *)(a2 + 16) = 0;
  if ( !v13 )
  {
    *(_QWORD *)a2 = v7;
    goto LABEL_51;
  }
  *(_QWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = 1;
LABEL_52:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}


// ==================== 0x180005a24: ??A?$map@JW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@U?$less@J@std@@V?$allocator@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@@6@@std@@QEAAAEAW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@AEBJ@Z ====================
// Hidden C++ exception states: #wind=1
enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus *__fastcall std::map<long,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>::operator[](
        std::map<long, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus, struct std::less<long>, class std::allocator<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>> *this,
        int *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 inserted; // rcx
  int v6; // edx
  __int64 *v7; // rax
  __m128i v9; // [rsp+20h] [rbp-38h] BYREF
  __m128i v10; // [rsp+30h] [rbp-28h]

  v3 = qword_18001CC28;
  v4 = *(_QWORD *)(qword_18001CC28 + 8);
  v10 = (__m128i)(unsigned __int64)v4;
  inserted = qword_18001CC28;
  if ( *(_BYTE *)(v4 + 25) == 0 )
  {
    v6 = *a2;
    do
    {
      v10.m128i_i64[0] = v4;
      if ( *(_DWORD *)(v4 + 28) >= v6 )
      {
        v10.m128i_i32[2] = 1;
        inserted = v4;
        v4 = *(_QWORD *)v4;
      }
      else
      {
        v10.m128i_i32[2] = 0;
        v4 = *(_QWORD *)(v4 + 16);
      }
    }
    while ( *(_BYTE *)(v4 + 25) == 0 );
  }
  if ( *(_BYTE *)(inserted + 25) != 0 || *a2 < *(_DWORD *)(inserted + 28) )
  {
    if ( qword_18001CC30 == 0x666666666666666LL )
      std::_Throw_tree_length_error();
    v9.m128i_i64[0] = (__int64)&qword_18001CC28;
    v9.m128i_i64[1] = 0;
    v7 = (__int64 *)operator new(0x28u);
    *(__int64 *)((char *)v7 + 28) = (unsigned int)*a2;
    *v7 = v3;
    v7[1] = v3;
    v7[2] = v3;
    *((_WORD *)v7 + 12) = 0;
    v9 = v10;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>>::_Insert_node(
                 &qword_18001CC28,
                 &v9);
  }
  return (enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus *)(inserted + 32);
}


// ==================== 0x180005b20: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
char __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        size_t *a5,
        unsigned int *a6)
{
  bool v7; // al
  char v8; // dl

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16)
    || (v7 = wil::details_abi::RawUsageIndex::RecordUsage(
               *(wil::details_abi::RawUsageIndex **)(a1 + 24),
               *a2,
               *a3,
               *a4,
               *a5,
               *a6),
        v8 = 0,
        v7) )
  {
    v8 = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return v8;
}


// ==================== 0x180005b88: ??_9IVectorStatics@Detail@Collections@Foundation@Windows@@$BNI@AA ====================
__int64 __fastcall  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{216,{flat}}(__int64 a1)
{
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 216LL))(a1);
}


// ==================== 0x180005fec: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // r14
  int ValueInternal; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // edi
  unsigned int v16; // r8d
  const char *v17; // r9
  unsigned int v18; // r8d
  const char *v19; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v20; // rcx
  HANDLE v21; // rbx
  char *v22; // rax
  char *v23; // rdi
  unsigned int v24; // esi
  int v25; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v27; // r8d
  const char *v28; // r9
  unsigned int v29; // r8d
  const char *v30; // r9
  __int64 v31; // rax
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+20h] [rbp-E0h]
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v40; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  hHandle = nullptr;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Mutex);
  v6 = hHandle;
  if ( hHandle == nullptr )
    return wil::details::GetLastErrorFailHr(v5);
  v8 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v8 == 258 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v9, v10, v11);
    v12 = v6;
  }
  v41 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v41, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v15, v36);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v15, v37);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v16, v17);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v18, v19);
    return v15;
  }
  v20 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v41);
  if ( 4 * v41 != 0 )
  {
    *a2 = v20;
    v21 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v20 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v22 = (char *)wil::details::ProcessHeapAlloc(8u, 0x130u, v14);
  v23 = v22;
  if ( v22 != nullptr )
  {
    v40 = 0;
    v25 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v40, Name, v22);
    v24 = v25;
    if ( v25 >= 0 )
    {
      *((_QWORD *)v23 + 2) = v40.m128i_i64[0];
      v31 = v40.m128i_i64[1];
      *((_QWORD *)v23 + 1) = v6;
      v21 = nullptr;
      v40 = 0u;
      *((_QWORD *)v23 + 3) = v31;
      *(_DWORD *)v23 = 1;
      memset_0(v23 + 40, 0, 0x108u);
      *((_QWORD *)v23 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v23 + 40));
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v23 + 232), 0, 0);
      *((_QWORD *)v23 + 34) = 0;
      *((_QWORD *)v23 + 35) = 0;
      *((_QWORD *)v23 + 36) = 0;
      *((_QWORD *)v23 + 37) = 0;
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v23;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v40);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
      if ( v21 != nullptr && !CloseHandle(v21) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v25, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v40);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v23);
  }
  else
  {
    v24 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, 304);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)v24, v38);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v27, v28);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
  return v24;
}


// ==================== 0x180006400: ?GetRuntimeClassName@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@@Details@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::GetRuntimeClassName(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  RoOriginateError(2147500033LL, 0);
  return 2147500033LL;
}


// ==================== 0x180006430: ?ActivateInstance@?$SimpleActivationFactory@VIsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@$0A@@WRL@Microsoft@@UEAAJPEAPEAUIInspectable@@@Z ====================
__int64 __fastcall Microsoft::WRL::SimpleActivationFactory<Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData,0>::ActivateInstance(
        Microsoft::WRL::SimpleActivationFactory<Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData, 0> *this,
        IInspectable **a2)
{
  Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *v3; // rax
  unsigned int Interface; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *v5; // rdi

  *a2 = nullptr;
  v3 = (Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *)operator new(
                                                                                          0x40u,
                                                                                          (const std::nothrow_t *)&std::nothrow);
  if ( v3 != nullptr )
  {
    v5 = Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::IsolatedWindowsEnvironmentOwnerRegistrationData(v3);
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::QueryInterface(
                  v5,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  (void **)a2);
    if ( v5 != nullptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::Release(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}


// ==================== 0x1800064a0: ?AddRef@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@UEAAKXZ ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::AddRef(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHost *this)
{
  unsigned int v1; // ebx
  signed __int32 v2; // r8d

  v1 = 0x7FFFFFFF;
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 17);
    if ( v2 == 0x7FFFFFFF )
      break;
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)this + 17, v2 + 1, v2) )
    {
      v1 = v2 + 1;
      break;
    }
  }
  if ( (*((_BYTE *)this + 88) & 4) == 0 && v1 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                  + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v1;
}


// ==================== 0x180006500: ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        __int64 a1)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::AddRef((Windows::Security::Isolation::IsolatedWindowsEnvironmentHost *)(a1 - 8));
}


// ==================== 0x180006510: ?AddRef@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        __int64 a1)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::AddRef((Windows::Security::Isolation::IsolatedWindowsEnvironmentHost *)(a1 - 40));
}


// ==================== 0x180006520: ?AddRef@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this)
{
  unsigned int v1; // ebx
  signed __int32 v2; // r8d

  v1 = 0x7FFFFFFF;
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 3);
    if ( v2 == 0x7FFFFFFF )
      break;
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)this + 3, v2 + 1, v2) )
    {
      v1 = v2 + 1;
      break;
    }
  }
  if ( (*((_BYTE *)this + 32) & 4) == 0 && v1 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                  + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v1;
}


// ==================== 0x180006580: ?AddRef@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::AddRef(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this)
{
  signed __int64 v1; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  bool v5; // zf
  signed __int64 v6; // rax
  signed __int32 v7; // r9d

  v1 = *((_QWORD *)this + 7);
  v3 = 0x7FFFFFFF;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return v3;
    v4 = v1 + 1;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v1 + 1, v1);
    v5 = v1 == v6;
    v1 = v6;
    if ( v5 )
      return v4;
  }
  while ( 1 )
  {
    v7 = *(_DWORD *)(2 * v1 + 0x10);
    if ( v7 == 0x7FFFFFFF )
      break;
    if ( v7 == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v7 + 1, v7) )
      return (unsigned int)(v7 + 1);
  }
  return v3;
}


// ==================== 0x1800065e0: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::AddRef((Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 8));
}


// ==================== 0x1800065f0: ?AddRef@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBA@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::AddRef(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::AddRef((Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 16));
}


// ==================== 0x180006600: ?AddRef@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::AddRef(
        Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this)
{
  signed __int64 v1; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  bool v5; // zf
  signed __int64 v6; // rax
  signed __int32 v7; // r9d

  v1 = *((_QWORD *)this + 8);
  v3 = 0x7FFFFFFF;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return v3;
    v4 = v1 + 1;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 8, v1 + 1, v1);
    v5 = v1 == v6;
    v1 = v6;
    if ( v5 )
      return v4;
  }
  while ( 1 )
  {
    v7 = *(_DWORD *)(2 * v1 + 0x10);
    if ( v7 == 0x7FFFFFFF )
      break;
    if ( v7 == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v7 + 1, v7) )
      return (unsigned int)(v7 + 1);
  }
  return v3;
}


// ==================== 0x180006660: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::AddRef((Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 8));
}


// ==================== 0x180006670: ?AddRef@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBA@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::AddRef(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::AddRef((Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 16));
}


// ==================== 0x180006680: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::AddRef((Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 24));
}


// ==================== 0x180006690: ?AddRef@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@UEAAKXZ ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::AddRef(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *this)
{
  signed __int64 v1; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  bool v5; // zf
  signed __int64 v6; // rax
  signed __int32 v7; // r9d

  v1 = *((_QWORD *)this + 3);
  v3 = 0x7FFFFFFF;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return v3;
    v4 = v1 + 1;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 3, v1 + 1, v1);
    v5 = v1 == v6;
    v1 = v6;
    if ( v5 )
      return v4;
  }
  while ( 1 )
  {
    v7 = *(_DWORD *)(2 * v1 + 0x10);
    if ( v7 == 0x7FFFFFFF )
      break;
    if ( v7 == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v7 + 1, v7) )
      return (unsigned int)(v7 + 1);
  }
  return v3;
}


// ==================== 0x1800066f0: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@@Details@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::AddRef(
        __int64 a1)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::AddRef((Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *)(a1 - 8));
}


// ==================== 0x180006700: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::AddRef(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IWeakReference> *this)
{
  unsigned int v1; // r9d
  signed __int32 v2; // r8d

  v1 = 0x7FFFFFFF;
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 3);
    if ( v2 == 0x7FFFFFFF )
      break;
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)this + 3, v2 + 1, v2) )
      return (unsigned int)(v2 + 1);
  }
  return v1;
}


// ==================== 0x180006730: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::AddRef(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *this)
{
  signed __int64 v1; // rdx
  unsigned int v3; // r8d
  unsigned int v4; // ecx
  bool v5; // zf
  signed __int64 v6; // rax
  signed __int32 v7; // r9d

  v1 = *((_QWORD *)this + 9);
  v3 = 0x7FFFFFFF;
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return v3;
    v4 = v1 + 1;
    v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, v1 + 1, v1);
    v5 = v1 == v6;
    v1 = v6;
    if ( v5 )
      return v4;
  }
  while ( 1 )
  {
    v7 = *(_DWORD *)(2 * v1 + 0x10);
    if ( v7 == 0x7FFFFFFF )
      break;
    if ( v7 == _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v7 + 1, v7) )
      return (unsigned int)(v7 + 1);
  }
  return v3;
}


// ==================== 0x180006790: ?AddRef@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@W7EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *)(a1 - 8));
}


// ==================== 0x1800067a0: ?AddRef@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBA@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *)(a1 - 16));
}


// ==================== 0x1800067b0: ?AddRef@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBI@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *)(a1 - 24));
}


// ==================== 0x1800067c0: ?AddRef@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WCA@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *)(a1 - 32));
}


// ==================== 0x1800067d0: ?Append@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Append(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError a2)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::InsertAtInternal(
           this,
           0,
           a2,
           true);
}


// ==================== 0x1800067e4: ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z ====================
__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<3>, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, IWeakReferenceSource, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  int v5; // eax

  if ( a2->Data1 != 975915200
    || a2->Data2 != 0x292Eu
    || a2->Data3 != 0x564Cu
    || *(_DWORD *)a2->Data4 != 7297423
    || *(_DWORD *)&a2->Data4[4] != -139687714 )
  {
    this = (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<3>, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, IWeakReferenceSource, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *)((char *)this + 8);
    if ( a2->Data1 != 56
      || a2->Data2 != 0u
      || a2->Data3 != 0u
      || *(_DWORD *)a2->Data4 != 192
      || *(_DWORD *)&a2->Data4[4] != 1174405120 )
    {
      this = (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<3>, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, IWeakReferenceSource, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *)((char *)this + 8);
      if ( a2->Data1 != -490681223
        || a2->Data2 != 0x8015u
        || a2->Data3 != 0x5196u
        || *(_DWORD *)a2->Data4 != 142226059
        || *(_DWORD *)&a2->Data4[4] != -1114529657 )
      {
        this = (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<3>, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, IWeakReferenceSource, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *)((char *)this + 8);
        if ( a2->Data1 != 1029538205
          || a2->Data2 != 0x3FCEu
          || a2->Data3 != 0x4CA2u
          || *(_DWORD *)a2->Data4 != -1478203471
          || *(_DWORD *)&a2->Data4[4] != 812050935 )
        {
          this = (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<3>, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, IWeakReferenceSource, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *)((char *)this + 8);
          if ( a2->Data1 == -1796592748 )
          {
            if ( a2->Data2 != 0xE9CCu || a2->Data3 != 0x49E0u || *(_DWORD *)a2->Data4 != 1693384640 )
              return 2147500034LL;
            v5 = -1873047606;
          }
          else
          {
            if ( a2->Data1 != 3 || a2->Data2 != 0u || a2->Data3 != 0u || *(_DWORD *)a2->Data4 != 192 )
              return 2147500034LL;
            v5 = 1174405120;
          }
          if ( *(_DWORD *)&a2->Data4[4] != v5 )
            return 2147500034LL;
        }
      }
    }
  }
  *a3 = this;
  return 0;
}


// ==================== 0x1800068fc: ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentHostStatics@Isolation@Security@Windows@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z ====================
__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  if ( a2->Data1 != 53
    || a2->Data2 != 0u
    || a2->Data3 != 0u
    || *(_DWORD *)a2->Data4 != 192
    || *(_DWORD *)&a2->Data4[4] != 1174405120 )
  {
    this = (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *)((char *)this + 8);
    if ( (a2->Data1 != -1796592748
       || a2->Data2 != 0xE9CCu
       || a2->Data3 != 0x49E0u
       || *(_DWORD *)a2->Data4 != 1693384640
       || *(_DWORD *)&a2->Data4[4] != -1873047606)
      && (a2->Data1 != 3
       || a2->Data2 != 0u
       || a2->Data3 != 0u
       || *(_DWORD *)a2->Data4 != 192
       || *(_DWORD *)&a2->Data4[4] != 1174405120) )
    {
      this = (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *)((char *)this + 32);
      if ( a2->Data1 != 739123911
        || a2->Data2 != 0x5A0u
        || a2->Data3 != 0x517Au
        || *(_DWORD *)a2->Data4 != -395436872
        || *(_DWORD *)&a2->Data4[4] != 523766905 )
      {
        return 2147500034LL;
      }
    }
  }
  *a3 = this;
  return 0;
}


// ==================== 0x1800069bc: ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z ====================
__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
        Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  if ( a2->Data1 != 53
    || a2->Data2 != 0u
    || a2->Data3 != 0u
    || *(_DWORD *)a2->Data4 != 192
    || *(_DWORD *)&a2->Data4[4] != 1174405120 )
  {
    this = (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *)((char *)this + 8);
    if ( (a2->Data1 != -1796592748
       || a2->Data2 != 0xE9CCu
       || a2->Data3 != 0x49E0u
       || *(_DWORD *)a2->Data4 != 1693384640
       || *(_DWORD *)&a2->Data4[4] != -1873047606)
      && (a2->Data1 != 3
       || a2->Data2 != 0u
       || a2->Data3 != 0u
       || *(_DWORD *)a2->Data4 != 192
       || *(_DWORD *)&a2->Data4[4] != 1174405120) )
    {
      this = (Microsoft::WRL::Details::ImplementsHelper<struct Microsoft::WRL::RuntimeClassFlags<13>, 0, struct IActivationFactory, struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil> *)((char *)this + 32);
      if ( a2->Data1 != 278206292
        || a2->Data2 != 0x204Bu
        || a2->Data3 != 0x5EC9u
        || *(_DWORD *)a2->Data4 != 2044715933
        || *(_DWORD *)&a2->Data4[4] != 1632241453 )
      {
        return 2147500034LL;
      }
    }
  }
  *a3 = this;
  return 0;
}


// ==================== 0x180006a80: ?Clear@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Clear(
        RTL_SRWLOCK *this)
{
  _DWORD *v1; // rbx
  unsigned int v2; // edi
  RTL_SRWLOCK *v3; // rsi
  int v5; // r15d
  void *v6; // r14
  unsigned __int8 v8; // [rsp+50h] [rbp+8h] BYREF

  v1 = this + 14;
  v2 = 0;
  v3 = this + 15;
  if ( *((_DWORD *)this + 28) == 1 )
  {
    if ( LODWORD(v3->Ptr) == 0 )
      LODWORD(v3->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 15);
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(
    (XWinRT::detail::ReentrancyGuard<0> *)&v8,
    *((unsigned __int8 *)this + 133),
    this + 17);
  ++*((_DWORD *)this + 32);
  v5 = *((_DWORD *)this + 20);
  v6 = *((void **)this + 12);
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 12) = 0;
  if ( v1 != nullptr )
  {
    if ( *v1 == 1 )
      LODWORD(v3->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v3);
  }
  if ( v6 != nullptr )
    free(v6);
  if ( v5 != 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>::RaiseEvent(
                           v8,
                           *((unsigned __int8 *)this + 132),
                           this,
                           0,
                           0);
  return v2;
}


// ==================== 0x180006b70: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromPointer(
        wil::details_abi::SemaphoreValue *this,
        char *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // rbx
  signed __int64 v5; // r8
  WCHAR *v6; // rcx
  unsigned __int64 v7; // rdx
  LONG v8; // edi
  WCHAR v9; // ax
  WCHAR *v10; // rax
  LONG v11; // r8d
  unsigned __int64 v12; // rsi
  LONG v13; // ebx
  wil::details *v14; // rcx
  HANDLE Semaphore; // rbx
  int LastErrorFailHr; // eax
  unsigned __int64 v17; // rdx
  unsigned int v18; // ebx
  __int64 v19; // rdx
  wil::details *v20; // rcx
  HANDLE v21; // rbx
  DWORD dwFlags; // [rsp+20h] [rbp-248h]
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  if ( (a3 & 3) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  v4 = a3 >> 2;
  v5 = a2 - (char *)Name;
  v6 = Name;
  v7 = 260;
  v8 = 1;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v9 = *(WCHAR *)((char *)v6 + v5);
    if ( v9 == 0 )
      break;
    *v6++ = v9;
    --v7;
  }
  while ( v7 != 0 );
  v10 = v6 - 1;
  if ( v7 != 0 )
    v10 = v6;
  *v10 = 0;
  StringCchCatW(Name, v7, L"_p0");
  v11 = 1;
  v12 = v4 >> 31;
  v13 = v4 & 0x7FFFFFFF;
  if ( v13 != 0 )
    v11 = v13;
  Semaphore = CreateSemaphoreExW(nullptr, v13, v11, Name, 0, 0x1F0003u);
  if ( Semaphore != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      this,
      Semaphore);
LABEL_15:
    StringCchCatW(Name, v17, L"h");
    if ( (_DWORD)v12 != 0 )
      v8 = v12;
    v21 = CreateSemaphoreExW(nullptr, v12, v8, Name, 0, 0x1F0003u);
    if ( v21 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 8,
        v21);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v20);
      v18 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v19 = 141;
        goto LABEL_13;
      }
    }
    return 0;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v14);
  v18 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_15;
  v19 = 136;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"wil",
    (const char *)(unsigned int)LastErrorFailHr,
    dwFlags);
  return v18;
}


// ==================== 0x180006d34: ?CreateWeakReference@Details@WRL@Microsoft@@YAPEAVWeakReferenceImpl@123@PEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
Microsoft::WRL::Details::WeakReferenceImpl *__fastcall Microsoft::WRL::Details::CreateWeakReference(
        Microsoft::WRL::Details *this,
        IUnknown *a2)
{
  _DWORD *v3; // rax
  _DWORD *v4; // rbx

  v3 = operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 == nullptr )
    return nullptr;
  v3[3] = 1;
  *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IWeakReference>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                  + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  v4[4] = 0x3FFFFFFF;
  *(_QWORD *)v4 = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
  *((_QWORD *)v4 + 3) = this;
  v4[3] = 2;
  return (Microsoft::WRL::Details::WeakReferenceImpl *)v4;
}


// ==================== 0x180006dc0: ?DisconnectObject@FtmBase@WRL@Microsoft@@UEAAJK@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::DisconnectObject(Microsoft::WRL::FtmBase *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 3);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  else
    return 2147942414LL;
}


// ==================== 0x180006de4: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
bool __fastcall wil::details::FeatureStateManager::EnsureStateData(RTL_SRWLOCK *this)
{
  DWORD LastError; // ebp
  __int64 v3; // rsi
  const char *v4; // rcx
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 3) == 0 )
  {
    LastError = GetLastError();
    if ( *((_QWORD *)this + 3) != 0 )
    {
      v3 = 0;
    }
    else
    {
      if ( *((_QWORD *)this + 2) == 0 )
      {
        v4 = *((const char **)this + 1);
        v6 = nullptr;
        if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(v4, &v6) >= 0
          && *((_QWORD *)this + 2) == 0 )
        {
          *((_QWORD *)this + 2) = v6;
        }
      }
      v3 = (*((_QWORD *)this + 2) + 32LL) & -(__int64)(*((_QWORD *)this + 2) != 0);
    }
    AcquireSRWLockExclusive(this + 4);
    if ( *((_QWORD *)this + 3) == 0 )
      *((_QWORD *)this + 3) = v3;
    if ( this != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(this + 4);
    SetLastError(LastError);
  }
  return *((_QWORD *)this + 3) != 0;
}


// ==================== 0x180006ec4: ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::EnsureSubscribedToFeatureConfigurationChanges(wil::details *this)
{
  unsigned int v1; // ebx
  void (__fastcall *v2)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *); // rax

  v1 = dword_18001C284;
  if ( dword_18001C284 == 0 )
  {
    if ( wil::details::g_enabledStateManager != 0 )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( qword_18001C2C8 != 0 )
      {
        v1 = dword_18001C284;
LABEL_5:
        ReleaseSRWLockExclusive(&SRWLock);
        return v1;
      }
      qword_18001C2C8 = 0;
      v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v2(
          &qword_18001C2C8,
          <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>,
          &wil::details::g_enabledStateManager);
      }
      if ( qword_18001C2C8 != 0 )
      {
        v1 = 1;
        dword_18001C284 = 1;
        goto LABEL_5;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    return 0;
  }
  return v1;
}


// ==================== 0x180006f98: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::EnsureTimerUnderLock(char *pv)
{
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v1; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *v5; // rcx
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)(pv + 48);
  if ( pv[65] == 0 )
  {
    if ( *(_QWORD *)v1 == 0 )
    {
      LastError = GetLastError();
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)<lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>,
                          pv,
                          nullptr);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        v1,
        ThreadpoolTimer);
      SetLastError(LastError);
    }
    v5 = *(struct _TP_TIMER **)v1;
    if ( *(_QWORD *)v1 != 0 )
    {
      pftDueTime = (struct _FILETIME)-3000000000LL;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0x124F8u);
      pv[65] = 1;
    }
  }
}


// ==================== 0x180007048: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0xC37,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x180007070: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  _DWORD *v6; // rdi
  char v7; // bl
  int v8; // r12d
  unsigned __int8 *v9; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  char v14; // al
  _WORD *v15; // rax
  _DWORD *v16; // rax
  unsigned __int64 v17; // rsi
  size_t v18; // rdi
  __int64 v19; // rax
  unsigned __int8 *v20; // r8
  int v21; // ecx
  unsigned __int8 *v22; // r8
  __int64 v23; // rcx
  int v24; // esi
  unsigned __int8 *v25; // r8
  bool v26; // zf
  _WORD *v28; // rax
  _DWORD *v29; // rax
  int v30; // r8d
  unsigned __int8 *v31; // [rsp+20h] [rbp-50h]
  __int16 v32; // [rsp+28h] [rbp-48h] BYREF
  char v33; // [rsp+2Ah] [rbp-46h]
  int v34; // [rsp+2Ch] [rbp-44h]
  unsigned __int16 v35; // [rsp+30h] [rbp-40h]
  void *v36[2]; // [rsp+38h] [rbp-38h]
  __int16 v37; // [rsp+48h] [rbp-28h] BYREF
  char v38; // [rsp+4Ah] [rbp-26h]
  int v39; // [rsp+4Ch] [rbp-24h]
  unsigned __int16 v40; // [rsp+50h] [rbp-20h]
  __m128i Buf2; // [rsp+58h] [rbp-18h]
  unsigned __int8 *v42; // [rsp+B0h] [rbp+40h] BYREF
  void *Buf1; // [rsp+C8h] [rbp+58h]

  Buf1 = a4;
  v6 = (_DWORD *)((char *)a2 + 4);
  v7 = 0;
  v32 = *((_WORD *)this + 3);
  v8 = -1;
  v33 = *((_BYTE *)this + 8);
  v9 = a3;
  v34 = 0;
  v35 = 0;
  *(__m128i *)v36 = 0;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    v13 = (unsigned int)*v6;
    if ( v13 <= v12 || (_DWORD)v13 == (_DWORD)v12 )
      goto LABEL_13;
    v14 = *((_BYTE *)a2 + 2);
    *v6 = v12;
    if ( v14 == 1 )
    {
      v15 = *((_WORD **)a2 + 2);
      if ( v15 != nullptr )
      {
        *v15 = v12;
LABEL_13:
        v17 = (unsigned int)*v6;
        v18 = Size;
        v19 = *((_QWORD *)this + 2) * (unsigned int)v17;
        Buf2 = 0;
        v39 = 0;
        v40 = 0;
        v31 = &v9[v19];
        v37 = *((_WORD *)this + 3);
        v38 = *((_BYTE *)this + 8);
        while ( v17 != 0 )
        {
          v20 = *((unsigned __int8 **)this + 4);
          v42 = &v9[*((_QWORD *)this + 2) * (v17 >> 1)];
          wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v37, &v42, v20);
          if ( v18 == v40 )
            v21 = memcmp_0(Buf1, (const void *)Buf2.m128i_i64[1], v18);
          else
            v21 = v18 - v40;
          if ( v21 <= 0 )
          {
            v17 >>= 1;
          }
          else
          {
            v9 = v42;
            v17 += -1LL - (v17 >> 1);
          }
        }
        if ( v9 < v31 )
        {
          v22 = *((unsigned __int8 **)this + 4);
          v42 = v9;
          wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v32, &v42, v22);
          if ( v18 == v35 )
            v8 = memcmp_0(Buf1, v36[1], v18);
          else
            v8 = v18 - v35;
          goto LABEL_43;
        }
        return v9;
      }
    }
    else
    {
      if ( v14 != 2 )
        goto LABEL_13;
      v16 = *((_DWORD **)a2 + 2);
      if ( v16 != nullptr )
      {
        if ( a2 != (wil::details_abi::UsageIndexProperty *)-4LL )
        {
          *v16 = v12;
          goto LABEL_13;
        }
        v12 = 0;
        *v16 = 0;
      }
    }
    *(_DWORD *)_o__errno(v12) = 22;
    invalid_parameter_noinfo();
    goto LABEL_13;
  }
  v24 = 0;
  if ( *v6 == 0 )
    return v9;
  while ( 1 )
  {
    v25 = *((unsigned __int8 **)this + 4);
    v42 = v9;
    if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v32, &v42, v25) )
      break;
    if ( Size == v35 )
    {
      v8 = memcmp_0(Buf1, v36[1], Size);
    }
    else
    {
      v23 = (unsigned int)Size - v35;
      v8 = Size - v35;
    }
    v26 = v8 == 0;
    if ( v8 <= 0 )
      goto LABEL_44;
    v9 = v42;
    if ( (unsigned int)++v24 >= *v6 )
      return v9;
  }
  if ( *v6 != v24 )
  {
    v26 = *((_BYTE *)a2 + 2) == 1;
    *v6 = v24;
    if ( v26 )
    {
      v28 = *((_WORD **)a2 + 2);
      v23 = (unsigned __int16)v24;
      if ( v28 != nullptr )
      {
        *v28 = v24;
        goto LABEL_43;
      }
    }
    else
    {
      if ( *((_BYTE *)a2 + 2) != 2 )
        goto LABEL_43;
      v29 = *((_DWORD **)a2 + 2);
      if ( v29 != nullptr )
      {
        if ( v6 != nullptr )
        {
          *v29 = v24;
          goto LABEL_43;
        }
        v23 = 0;
        *v29 = 0;
      }
    }
    *(_DWORD *)_o__errno(v23) = 22;
    invalid_parameter_noinfo();
  }
LABEL_43:
  v26 = v8 == 0;
LABEL_44:
  if ( !v26 )
    return v9;
  if ( v33 != 0 )
  {
    v30 = v34 + a6;
    if ( v34 != v34 + a6 )
    {
      if ( v33 == 1 )
      {
        if ( v36[0] != nullptr )
        {
          *(_WORD *)v36[0] = v30;
          goto LABEL_55;
        }
      }
      else
      {
        if ( v33 != 2 )
          goto LABEL_55;
        if ( v36[0] != nullptr )
        {
          *(_DWORD *)v36[0] = v30;
          goto LABEL_55;
        }
      }
      *(_DWORD *)_o__errno(v23) = 22;
      invalid_parameter_noinfo();
    }
LABEL_55:
    v7 = 1;
    goto LABEL_56;
  }
  if ( *((_BYTE *)this + 56) != 0 )
    goto LABEL_55;
LABEL_56:
  *((_BYTE *)this + 56) = v7;
  return nullptr;
}


// ==================== 0x180007350: ?First@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@345@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::First(
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> **a2)
{
  __int64 v4; // rbp
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  *a2 = nullptr;
  v4 = *((_QWORD *)this + 7);
  v5 = *((_DWORD *)this + 16);
  if ( v5 >= 0 )
  {
    v9 = 0;
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4)(
           v4,
           &GUID_e2c0cc79_8015_5196_8b32_7a0887a091bd,
           &v9);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(__int64, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> **))(*(_QWORD *)v9 + 48LL))(
             v9,
             a2);
    v6 = v9;
    if ( v9 != 0 )
    {
      v9 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( *((_DWORD *)this + 17) != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(v4 + 24) + 24LL))(v4 + 24) )
    {
      *((_DWORD *)this + 16) = -2147483636;
      if ( v5 < 0 )
      {
        RoTransformError((unsigned int)v5, 2147483660LL, 0);
      }
      else
      {
        RoOriginateError(2147483660LL, 0);
        v7 = (__int64)*a2;
        *a2 = nullptr;
        if ( v7 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v5, 0);
  }
  return (unsigned int)v5;
}


// ==================== 0x180007470: ?First@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@345@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::First(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> **a2)
{
  char *v3; // rbx
  void *v4; // rax
  __int64 v5; // rax
  struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> *v6; // rbx
  int v7; // edi

  *a2 = nullptr;
  v3 = (char *)this - 16;
  v4 = operator new(0x60u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 != nullptr
    && (v5 = Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>(
               v4,
               v3),
        v6 = (struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> *)v5,
        v5 != 0) )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v5 + 64) + 56LL))(*(_QWORD *)(v5 + 64), v5 + 76);
    if ( v7 >= 0 )
    {
      if ( v6 != nullptr )
        (*(void (__fastcall **)(struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> *))(*(_QWORD *)v6 + 8LL))(v6);
      *a2 = v6;
    }
    else
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(v6);
      v6 = nullptr;
    }
    if ( v6 != nullptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}


// ==================== 0x180007520: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
__int64 __fastcall wil::details::ResultStatus::FromResult(unsigned int *a1, unsigned int a2)
{
  int v2; // eax
  __int64 v3; // r8

  *a1 = a2;
  v2 = wil::details::HrToNtStatus((wil::details *)a2, a2);
  *(_DWORD *)(v3 + 8) = 0;
  *(_DWORD *)(v3 + 4) = v2;
  return v3;
}


// ==================== 0x180007550: ?GetAt@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetAt(
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        __int64 a2,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *a3)
{
  int v5; // ebx
  _QWORD *v6; // r14

  *a3 = 0;
  v5 = *((_DWORD *)this + 20);
  v6 = *((_QWORD **)this + 9);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD))(*v6 + 48LL))(*((_QWORD *)this + 9));
    if ( *((_DWORD *)this + 21) != (*(unsigned int (__fastcall **)(_QWORD *))(v6[3] + 24LL))(v6 + 3) )
    {
      *((_DWORD *)this + 20) = -2147483636;
      if ( v5 < 0 )
      {
        RoTransformError((unsigned int)v5, 2147483660LL, 0);
      }
      else
      {
        RoOriginateError(2147483660LL, 0);
        *a3 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v5, 0);
  }
  return (unsigned int)v5;
}


// ==================== 0x180007620: ?GetAt@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetAt(
        RTL_SRWLOCK *this,
        unsigned int a2,
        enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *a3)
{
  __int64 v3; // r14
  _DWORD *v4; // rbx
  unsigned int v5; // edi
  RTL_SRWLOCK *v6; // rsi
  int v9; // ebp
  __int64 v10; // rax

  v3 = a2;
  v4 = this + 14;
  *a3 = 0;
  v5 = 0;
  v6 = this + 15;
  if ( *((_DWORD *)this + 28) == 1 )
  {
    if ( SLODWORD(v6->Ptr) >= 0 )
      ++LODWORD(v6->Ptr);
  }
  else
  {
    AcquireSRWLockShared(this + 15);
  }
  if ( (unsigned int)v3 < *((_DWORD *)this + 20) )
  {
    v10 = *((_QWORD *)this + 12);
    v9 = 0;
    *a3 = *(enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *)(v10 + 4 * v3);
  }
  else
  {
    v9 = -2147483637;
    RoOriginateError(2147483659LL, 0);
  }
  if ( v4 != nullptr )
  {
    if ( *v4 == 1 )
      --LODWORD(v6->Ptr);
    else
      ReleaseSRWLockShared(v6);
  }
  if ( v9 < 0 )
    return (unsigned int)v9;
  return v5;
}


// ==================== 0x1800076e0: ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WdagAsIsolationPlatform@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ ====================
_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  char v3; // al
  enum wil_FeatureChangeTime v4; // eax
  unsigned int v5; // r9d
  enum wil_FeatureChangeTime v6; // ebp
  __int64 (__fastcall *v7)(__int64, _QWORD, int *); // rax
  int v8; // edx
  int v9; // edi
  int v10; // edi
  int v11; // eax
  signed __int32 i; // edx
  bool v13; // zf
  signed __int32 v14; // ecx
  signed __int32 v15; // eax
  int v17; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0;
  v3 = Feature_WdagAsIsolationPlatform__private_cppFeatureState;
  *(_DWORD *)a2 = Feature_WdagAsIsolationPlatform__private_cppFeatureState;
  if ( (v3 & 6) != 6 )
  {
    v4 = (unsigned int)wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
    v17 = 0;
    v6 = v4;
    v7 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
    v8 = 0;
    if ( g_wil_details_internalGetFeatureEnabledState != 0
      || (v7 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState,
          g_wil_details_apiGetFeatureEnabledState != 0) )
    {
      v8 = v7(22756199, 0, &v17);
    }
    v9 = 8 * (v8 & 0x80 | (4 * (v8 & 0x40 | (4 * (v8 & 3)))));
    if ( (v8 & 0xFFFFFF3F) != 0 )
    {
      v11 = 0;
      if ( (v8 & 0xFFFFFF3F) == 2 )
        v11 = 64;
      v10 = v11 | v9;
    }
    else
    {
      v10 = v9 | 0x40;
    }
    if ( v6 == 0 )
      v17 = 0;
    for ( i = *(_DWORD *)a2; ; i = v15 )
    {
      v13 = v17 == 0;
      v14 = i;
      *(_DWORD *)a2 = i;
      if ( !v13 && (i & 2) == 0 )
      {
        v14 = ((i | 0x40000)
             ^ ((unsigned __int16)v10
              ^ (unsigned __int16)i)
             & 0x180
             ^ (v10
              ^ (i | 0x40000)
              ^ ((unsigned __int16)v10
               ^ (unsigned __int16)i)
              & 0x180)
             & 0x40
             | 1)
            ^ ((unsigned __int16)v10
             ^ ((unsigned __int16)(i ^ (v10 ^ i) & 0x180 ^ (v10 ^ i ^ (v10 ^ i) & 0x180) & 0x40) | 1))
            & 0x800
            | 2;
        *(_DWORD *)a2 = v14;
      }
      if ( (i & 4) == 0 )
      {
        v14 = ((unsigned __int16)v14 ^ (unsigned __int16)v10) & 0x400 ^ v14 | 4;
        *(_DWORD *)a2 = v14;
      }
      v15 = _InterlockedCompareExchange(
              (volatile signed __int32 *)&Feature_WdagAsIsolationPlatform__private_cppFeatureState,
              v14,
              i);
      if ( i == v15 )
        break;
    }
    if ( (i & 4) == 0 )
      wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        (wil::details *)&Feature_WdagAsIsolationPlatform__private_cppFeatureState,
        nullptr,
        v6,
        v5);
    if ( (*(_BYTE *)a2 & 2) == 0 )
      *(_DWORD *)a2 = (*(_DWORD *)a2
                     ^ ((unsigned __int16)v10
                      ^ (unsigned __int16)*(_DWORD *)a2)
                     & 0x180
                     ^ (v10
                      ^ *(_DWORD *)a2
                      ^ ((unsigned __int16)v10
                       ^ (unsigned __int16)*(_DWORD *)a2)
                      & 0x180)
                     & 0x40
                     | 1)
                    ^ ((unsigned __int16)v10
                     ^ (*(_WORD *)a2
                      ^ ((unsigned __int16)v10
                       ^ (unsigned __int16)*(_DWORD *)a2)
                      & 0x180
                      ^ ((unsigned __int16)v10
                       ^ *(_WORD *)a2
                       ^ ((unsigned __int16)v10
                        ^ (unsigned __int16)*(_DWORD *)a2)
                       & 0x180)
                      & 0x40
                      | 1))
                    & 0x800;
  }
  return a2;
}


// ==================== 0x180007850: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
__int64 __fastcall wil::GetFailureLogString(
        wil *this,
        unsigned __int16 *a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  const char *v7; // rsi
  const char *v8; // rax
  DWORD v9; // ebp
  unsigned __int16 *v10; // rdi
  const unsigned __int16 *v11; // r9
  __int64 v12; // rax
  const unsigned __int16 *v13; // rcx
  unsigned __int16 *v14; // rax
  wil::details *v15; // r14
  const unsigned __int16 *v16; // r9
  wil::details *v17; // rax
  const unsigned __int16 *v18; // r9
  unsigned __int16 *v19; // rax
  const unsigned __int16 *v20; // r9
  const unsigned __int16 *v21; // r9
  const unsigned __int16 *v22; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-258h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-258h]
  DWORD nSize[2]; // [rsp+28h] [rbp-250h]
  va_list *Arguments; // [rsp+30h] [rbp-248h]
  WCHAR Buffer[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( a2 == nullptr )
    return 0;
  if ( this == nullptr )
    return 0;
  *(_WORD *)this = 0;
  if ( g_pfnResultLoggingCallback != nullptr && wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a3, this, a2);
    if ( *(_WORD *)this != 0 )
      return 0;
  }
  v7 = (const char *)&word_18001836A;
  if ( *(_DWORD *)a3 != 0 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      v8 = "ReturnHr";
      v7 = "ReturnNt";
    }
    else
    {
      if ( *(_DWORD *)a3 != 2 )
      {
        if ( *(_DWORD *)a3 == 3 )
          v7 = "FailFast";
        goto LABEL_17;
      }
      v8 = "LogHr";
      v7 = "LogNt";
    }
    if ( (*(_BYTE *)(a3 + 4) & 8) == 0 )
      v7 = v8;
    goto LABEL_17;
  }
  v7 = "Exception";
LABEL_17:
  memset_0(Buffer, 0, sizeof(Buffer));
  if ( (*(_BYTE *)(a3 + 4) & 8) != 0 )
  {
    v9 = *(_DWORD *)(a3 + 12);
    if ( wil::details::g_pfnFormatNtStatusMsg != nullptr )
      wil::details::g_pfnFormatNtStatusMsg(v9, Buffer, 0x100u);
  }
  else
  {
    v9 = *(_DWORD *)(a3 + 8);
    FormatMessageW(0x1200u, nullptr, v9, 0x400u, Buffer, 0x100u, nullptr);
  }
  v10 = (unsigned __int16 *)((char *)this + 2 * (_QWORD)a2);
  v11 = *(const unsigned __int16 **)(a3 + 56);
  v12 = *(_QWORD *)(a3 + 136);
  v13 = *(const unsigned __int16 **)(a3 + 128);
  if ( v11 != nullptr )
  {
    LODWORD(lpBuffer) = *(_DWORD *)(a3 + 64);
    v14 = wil::details::LogStringPrintf(this, v10, L"%hs(%u)\\%hs!%p: ", v11, lpBuffer, v13, v12);
  }
  else
  {
    v14 = wil::details::LogStringPrintf(this, v10, L"%hs!%p: ", v13, v12);
  }
  v15 = (wil::details *)v14;
  v16 = *(const unsigned __int16 **)(a3 + 144);
  if ( v16 != nullptr )
    v15 = (wil::details *)wil::details::LogStringPrintf((wil::details *)v14, v10, L"(caller: %p) ", v16);
  LODWORD(Arguments) = v9;
  nSize[0] = GetCurrentThreadId();
  LODWORD(lpBuffera) = *(_DWORD *)(a3 + 68);
  v17 = (wil::details *)wil::details::LogStringPrintf(
                          v15,
                          v10,
                          L"%hs(%d) tid(%x) %08X %ws",
                          (const unsigned __int16 *)v7,
                          lpBuffera,
                          *(_QWORD *)nSize,
                          Arguments,
                          Buffer);
  if ( *(_QWORD *)(a3 + 24) != 0 || *(_QWORD *)(a3 + 72) != 0 || *(_QWORD *)(a3 + 48) != 0 )
  {
    v19 = wil::details::LogStringPrintf(v17, v10, L"    ", v18);
    v20 = *(const unsigned __int16 **)(a3 + 24);
    if ( v20 != nullptr )
      v19 = wil::details::LogStringPrintf((wil::details *)v19, v10, L"Msg:[%ws] ", v20);
    v21 = *(const unsigned __int16 **)(a3 + 72);
    if ( v21 != nullptr )
      v19 = wil::details::LogStringPrintf((wil::details *)v19, v10, L"CallContext:[%hs] ", v21);
    v22 = *(const unsigned __int16 **)(a3 + 48);
    if ( *(_QWORD *)(a3 + 40) != 0 )
    {
      wil::details::LogStringPrintf((wil::details *)v19, v10, L"[%hs(%hs)]\n", v22, *(_QWORD *)(a3 + 40));
    }
    else if ( v22 != nullptr )
    {
      wil::details::LogStringPrintf((wil::details *)v19, v10, L"[%hs]\n", v22);
    }
    else
    {
      wil::details::LogStringPrintf((wil::details *)v19, v10, L"\n", nullptr);
    }
  }
  return 0;
}


// ==================== 0x180007b20: ?GetIids@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentHostStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        unsigned int *a2,
        _GUID **a3)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *a3 = nullptr;
  *a2 = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20u);
  if ( v6 != nullptr )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_2c0e22c7_05a0_517a_b81c_6ee8790c381f;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}


// ==================== 0x180007b90: ?GetIids@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentHostStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2,
           a3);
}


// ==================== 0x180007ba0: ?GetIids@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        unsigned int *a2,
        _GUID **a3)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *a3 = nullptr;
  *a2 = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20u);
  if ( v6 != nullptr )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    v6[1] = GUID_10951754_204b_5ec9_9de3_df792d074a61;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}


// ==================== 0x180007c10: ?GetIids@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<class Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2,
           a3);
}


// ==================== 0x180007c20: ?GetIids@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
        Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        unsigned int *a2,
        _GUID **a3)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *a3 = nullptr;
  *a2 = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x10u);
  if ( v6 != nullptr )
  {
    *v6 = GUID_00000035_0000_0000_c000_000000000046;
    *a2 = 1;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}


// ==================== 0x180007c90: ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::GetIids(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, class Microsoft::WRL::FtmBase> *this,
        unsigned int *a2,
        _GUID **a3)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *a3 = nullptr;
  *a2 = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20u);
  if ( v6 != nullptr )
  {
    *v6 = GUID_63675c12_3214_5510_82d9_cb807ff89bc8;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}


// ==================== 0x180007d00: ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::GetIids(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, class Microsoft::WRL::FtmBase> *this,
        unsigned int *a2,
        _GUID **a3)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *a3 = nullptr;
  *a2 = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30u);
  if ( v6 != nullptr )
  {
    *v6 = GUID_a830f621_a4ae_5f5c_a003_985fe3e01e51;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_e2c0cc79_8015_5196_8b32_7a0887a091bd;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}


// ==================== 0x180007d80: ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::GetIids(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, class Microsoft::WRL::FtmBase> *)(a1 - 16),
           a2,
           a3);
}


// ==================== 0x180007d90: ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::GetIids(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *this,
        unsigned int *a2,
        _GUID **a3)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *a3 = nullptr;
  *a2 = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20u);
  if ( v6 != nullptr )
  {
    *v6 = GUID_f888ec22_e8cf_56c0_b1df_90af4ad80e84;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}


// ==================== 0x180007e00: ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::GetIids(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *this,
        unsigned int *a2,
        _GUID **a3)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *a3 = nullptr;
  *a2 = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x20u);
  if ( v6 != nullptr )
  {
    *v6 = GUID_6dab9451_6169_55df_8f51_790e99d7277d;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    *a2 = 2;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}


// ==================== 0x180007e70: ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::GetIids(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *this,
        unsigned int *a2,
        _GUID **a3)
{
  unsigned int v3; // ebx
  _GUID *v6; // rax

  v3 = 0;
  *a3 = nullptr;
  *a2 = 0;
  v6 = (_GUID *)CoTaskMemAlloc(0x30u);
  if ( v6 != nullptr )
  {
    *v6 = GUID_3a2b48c0_292e_564c_8f59_6f00de88acf7;
    v6[1] = GUID_00000038_0000_0000_c000_000000000046;
    v6[2] = GUID_e2c0cc79_8015_5196_8b32_7a0887a091bd;
    *a2 = 3;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}


// ==================== 0x180007ef0: ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::GetIids(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *)(a1 - 16),
           a2,
           a3);
}


// ==================== 0x180007f00: ?GetIids@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetIids(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::GetIids(
           this,
           a2,
           a3);
}


// ==================== 0x180007f10: ?GetIids@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetIids(
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::GetIids(
           this,
           a2,
           a3);
}


// ==================== 0x180007f20: ?GetIids@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetIids(
           (Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 16),
           a2,
           a3);
}


// ==================== 0x180007f30: ?GetIids@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetIids(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::GetIids(
           this,
           a2,
           a3);
}


// ==================== 0x180007f40: ?GetIids@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetIids(
           (Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *)(a1 - 16),
           a2,
           a3);
}


// ==================== 0x180007f50: ?GetIids@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::GetIids(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHost *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
           this,
           a2,
           a3);
}


// ==================== 0x180007f60: ?GetIids@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::GetIids(
           (Windows::Security::Isolation::IsolatedWindowsEnvironmentHost *)(a1 - 40),
           a2,
           a3);
}


// ==================== 0x180007f70: ?GetIids@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::GetIids(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetIids(
           this,
           a2,
           a3);
}


// ==================== 0x180007f80: ?GetIids@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@WCI@EAAJPEAKPEAPEAU_GUID@@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::GetIids(
        __int64 a1,
        unsigned int *a2,
        _GUID **a3)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::GetIids(
           (Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *)(a1 - 40),
           a2,
           a3);
}


// ==================== 0x180007f90: ?GetIids@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::GetIids(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::GetIids(
           this,
           a2,
           a3);
}


// ==================== 0x180007fa0: ?GetIids@IsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::GetIids(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult *this,
        unsigned int *a2,
        _GUID **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::GetIids(
           this,
           a2,
           a3);
}


// ==================== 0x180007fac: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
DWORD __fastcall wil::details::GetLastErrorFail(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // edi
  DWORD result; // eax
  wil::details *v10; // [rsp+30h] [rbp-18h]

  v7 = (unsigned int)a2;
  result = GetLastError();
  if ( result == 0 )
  {
    LODWORD(v10) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v7, a3, nullptr, nullptr, a6, v10);
    return 668;
  }
  return result;
}


// ==================== 0x180008018: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
// Hidden C++ exception states: #wind=1
signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed int result; // eax
  wil::details *v2; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  result = GetLastError();
  if ( result == 0 )
  {
    LODWORD(v2) = -2147024228;
    wil::details::ReportFailure_Hr<2>(nullptr, nullptr, 0, nullptr, nullptr, retaddr, v2);
    result = 668;
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180008080: ?GetMany@?$IIterator_impl@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAW4IsolatedWindowsEnvironmentHostError@Isolation@Security@4@PEAI@Z ====================
__int64 __fastcall Windows::Foundation::Collections::IIterator_impl<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,1>::GetMany(
        Windows::Foundation::Collections::IIterator_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *this,
        unsigned int a2,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *a3,
        unsigned int *a4)
{
  __int64 v8; // rbx
  __int64 result; // rax
  char v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0;
  v8 = 0;
  memset_0(a3, 0, 4LL * a2);
  *a4 = 0;
  result = (*(__int64 (__fastcall **)(Windows::Foundation::Collections::IIterator_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *, char *))(*(_QWORD *)this + 56LL))(
             this,
             &v10);
  if ( (int)result >= 0 )
  {
    while ( v10 != 0 )
    {
      if ( (unsigned int)v8 < a2 )
      {
        result = (*(__int64 (__fastcall **)(Windows::Foundation::Collections::IIterator_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *, Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *))(*(_QWORD *)this + 48LL))(
                   this,
                   &a3[v8]);
        if ( (int)result < 0 )
          return result;
        v8 = (unsigned int)(v8 + 1);
        result = (*(__int64 (__fastcall **)(Windows::Foundation::Collections::IIterator_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *, char *))(*(_QWORD *)this + 64LL))(
                   this,
                   &v10);
        if ( (int)result >= 0 )
          continue;
      }
      if ( (int)result < 0 )
        return result;
      break;
    }
    *a4 = v8;
  }
  return result;
}


// ==================== 0x180008130: ?GetMany@?$IVectorView_impl@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$00@Collections@Foundation@Windows@@UEAAJIIPEAW4IsolatedWindowsEnvironmentHostError@Isolation@Security@4@PEAI@Z ====================
__int64 __fastcall Windows::Foundation::Collections::IVectorView_impl<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,1>::GetMany(
        Windows::Foundation::Collections::IVectorView_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *this,
        unsigned int a2,
        unsigned int a3,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *a4,
        unsigned int *a5)
{
  unsigned int *v9; // r14
  __int64 result; // rax
  unsigned int v11; // ecx
  __int64 v12; // rbx
  __int64 v13; // rdx
  unsigned int v14; // [rsp+50h] [rbp+18h] BYREF

  v14 = 0;
  memset_0(a4, 0, 4LL * a3);
  v9 = a5;
  *a5 = 0;
  result = (*(__int64 (__fastcall **)(Windows::Foundation::Collections::IVectorView_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *, unsigned int *))(*(_QWORD *)this + 56LL))(
             this,
             &v14);
  if ( (int)result >= 0 )
  {
    v11 = v14;
    if ( a2 <= v14 )
    {
      v12 = 0;
      if ( a3 != 0 )
      {
        while ( 1 )
        {
          v13 = (unsigned int)v12 + a2;
          if ( (unsigned int)v13 >= v11 )
            break;
          result = (*(__int64 (__fastcall **)(Windows::Foundation::Collections::IVectorView_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *, __int64, Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *))(*(_QWORD *)this + 48LL))(
                     this,
                     v13,
                     &a4[v12]);
          if ( (int)result < 0 )
            return result;
          v12 = (unsigned int)(v12 + 1);
          if ( (unsigned int)v12 >= a3 )
            break;
          v11 = v14;
        }
      }
      *v9 = v12;
    }
    else
    {
      return 2147483659LL;
    }
  }
  return result;
}


// ==================== 0x1800081f0: ?GetMany@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@PEAI@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetMany(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        unsigned int a2,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *a3,
        unsigned int *a4)
{
  __int64 i; // rcx
  int v9; // ebx
  __int64 v10; // r13
  unsigned __int32 v11; // r15d
  bool v12; // zf
  signed __int32 v13; // eax
  __int64 j; // rcx
  __int64 k; // rcx

  *a4 = 0;
  for ( i = 0; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    a3[i] = 0;
  v9 = *((_DWORD *)this + 20);
  v10 = *((_QWORD *)this + 8);
  if ( v9 >= 0 )
  {
    v11 = *((_DWORD *)this + 18);
    while ( 1 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *, unsigned int *))(**((_QWORD **)this + 8) + 128LL))(
             *((_QWORD *)this + 8),
             v11,
             a2,
             a3,
             a4);
      if ( v9 < 0 )
        break;
      v13 = _InterlockedCompareExchange((volatile signed __int32 *)this + 18, v11 + *a4, v11);
      v12 = v11 == v13;
      v11 = v13;
      if ( v12 )
        break;
      for ( j = 0; (unsigned int)j < *a4; j = (unsigned int)(j + 1) )
        a3[j] = 0;
      *a4 = 0;
    }
    if ( *((_DWORD *)this + 21) != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(v10 + 24) + 24LL))(v10 + 24) )
    {
      *((_DWORD *)this + 20) = -2147483636;
      if ( v9 < 0 )
      {
        RoTransformError((unsigned int)v9, 2147483660LL, 0);
      }
      else
      {
        RoOriginateError(2147483660LL, 0);
        for ( k = 0; (unsigned int)k < *a4; k = (unsigned int)(k + 1) )
          a3[k] = 0;
        *a4 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v9, 0);
  }
  return (unsigned int)v9;
}


// ==================== 0x180008330: ?GetMany@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIIPEAW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@PEAI@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetMany(
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        __int64 a2,
        unsigned int a3,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *a4,
        unsigned int *a5)
{
  __int64 i; // r10
  int v8; // ebx
  _QWORD *v9; // r15
  __int64 j; // rcx

  for ( i = 0; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
    a4[i] = 0;
  *a5 = 0;
  v8 = *((_DWORD *)this + 20);
  v9 = *((_QWORD **)this + 9);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD))(*v9 + 128LL))(*((_QWORD *)this + 9));
    if ( *((_DWORD *)this + 21) != (*(unsigned int (__fastcall **)(_QWORD *))(v9[3] + 24LL))(v9 + 3) )
    {
      *((_DWORD *)this + 20) = -2147483636;
      if ( v8 < 0 )
      {
        RoTransformError((unsigned int)v8, 2147483660LL, 0);
      }
      else
      {
        RoOriginateError(2147483660LL, 0);
        for ( j = 0; (unsigned int)j < *a5; j = (unsigned int)(j + 1) )
          a4[j] = 0;
        *a5 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v8, 0);
  }
  return (unsigned int)v8;
}


// ==================== 0x180008430: ?GetMany@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@PEAI@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetMany(
        RTL_SRWLOCK *this,
        unsigned int a2,
        unsigned int a3,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *a4,
        unsigned int *a5)
{
  unsigned int v5; // r12d
  Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *v7; // r15
  int *v10; // rsi
  unsigned int v11; // edx
  int v12; // edi
  __int64 v13; // rcx

  v5 = 0;
  v7 = a4;
  if ( a3 != 0 )
    memset_0(a4, 0, 4LL * a3);
  v10 = (int *)(this + 15);
  *a5 = 0;
  if ( *((_DWORD *)this + 28) == 1 )
  {
    if ( *v10 >= 0 )
      ++*v10;
  }
  else
  {
    AcquireSRWLockShared(this + 15);
  }
  v11 = *((_DWORD *)this + 20);
  v12 = 0;
  if ( a2 <= v11 )
  {
    if ( a3 != 0 )
    {
      do
      {
        v12 = 0;
        if ( a2 >= v11 )
          break;
        ++v5;
        v13 = a2++;
        *v7++ = *(Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *)(*((_QWORD *)this + 12) + 4 * v13);
      }
      while ( v5 < a3 );
    }
  }
  else
  {
    v12 = -2147483637;
    RoOriginateError(2147483659LL, 0);
  }
  if ( this != (RTL_SRWLOCK *)-112LL )
  {
    if ( *((_DWORD *)this + 28) == 1 )
      --*v10;
    else
      ReleaseSRWLockShared(this + 15);
  }
  if ( v12 >= 0 )
    *a5 = v5;
  operator delete(nullptr);
  return (unsigned int)v12;
}


// ==================== 0x180008540: ?GetMarshalSizeMax@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::GetMarshalSizeMax(
        Microsoft::WRL::FtmBase *this,
        const _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, void *, _QWORD, void *, unsigned int, unsigned int *))(*(_QWORD *)v7 + 32LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}


// ==================== 0x1800085a0: ?GetRuntimeClassName@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJPEAPEAUHSTRING__@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetRuntimeClassName(
        Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  RoOriginateError(2147483662LL, 0);
  return 2147483662LL;
}


// ==================== 0x1800085d0: ?GetRuntimeClassName@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentHostStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAJPEAPEAUHSTRING__@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetRuntimeClassName(
           (Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2);
}


// ==================== 0x1800085e0: ?GetRuntimeClassName@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAPEAUHSTRING__@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::GetRuntimeClassName(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *)(a1 - 16),
           a2);
}


// ==================== 0x1800085f0: ?GetRuntimeClassName@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z ====================
HRESULT __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetRuntimeClassName(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IIterator`1<Windows.Security.Isolation.IsolatedWindowsEnvironmentHostError>",
           0x6Au,
           a2);
}


// ==================== 0x180008620: ?GetRuntimeClassName@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z ====================
HRESULT __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetRuntimeClassName(
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IVectorView`1<Windows.Security.Isolation.IsolatedWindowsEnvironmentHostError>",
           0x6Cu,
           a2);
}


// ==================== 0x180008650: ?GetRuntimeClassName@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z ====================
HRESULT __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetRuntimeClassName(
           (Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 16),
           a2);
}


// ==================== 0x180008660: ?GetRuntimeClassName@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAUHSTRING__@@@Z ====================
HRESULT __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetRuntimeClassName(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(
           L"Windows.Foundation.Collections.IVector`1<Windows.Security.Isolation.IsolatedWindowsEnvironmentHostError>",
           0x68u,
           a2);
}


// ==================== 0x180008690: ?GetRuntimeClassName@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAPEAUHSTRING__@@@Z ====================
HRESULT __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetRuntimeClassName(
           (Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *)(a1 - 16),
           a2);
}


// ==================== 0x1800086a0: ?GetRuntimeClassName@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@UEAAJPEAPEAUHSTRING__@@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::GetRuntimeClassName(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHost *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return 2147483662LL;
}


// ==================== 0x1800086c0: ?GetRuntimeClassName@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@WCI@EAAJPEAPEAUHSTRING__@@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::GetRuntimeClassName(
           (Windows::Security::Isolation::IsolatedWindowsEnvironmentHost *)(a1 - 40),
           a2);
}


// ==================== 0x1800086d0: ?GetRuntimeClassName@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@UEAAJPEAPEAUHSTRING__@@@Z ====================
HRESULT __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::GetRuntimeClassName(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Security.Isolation.IsolatedWindowsEnvironmentOwnerRegistrationData", 0x4Au, a2);
}


// ==================== 0x180008700: ?GetRuntimeClassName@IsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@UEAAJPEAPEAUHSTRING__@@@Z ====================
HRESULT __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::GetRuntimeClassName(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult *this,
        HSTRING *a2)
{
  *a2 = nullptr;
  return WindowsCreateString(L"Windows.Security.Isolation.IsolatedWindowsEnvironmentOwnerRegistrationResult", 0x4Cu, a2);
}


// ==================== 0x180008730: ?GetTrustLevel@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        TrustLevel *a2)
{
  __int64 v2; // rax
  TrustLevel v4; // eax

  v2 = *((_QWORD *)this + 10);
  if ( v2 != 0 )
    v4 = (*(unsigned int (**)(void))(v2 + 16))();
  else
    v4 = FullTrust;
  *a2 = v4;
  return 0;
}


// ==================== 0x180008770: ?GetTrustLevel@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2);
}


// ==================== 0x180008780: ?GetTrustLevel@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::GetTrustLevel(
        Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        TrustLevel *a2)
{
  __int64 v2; // rax
  TrustLevel v4; // eax

  v2 = *((_QWORD *)this + 3);
  if ( v2 != 0 )
    v4 = (*(unsigned int (**)(void))(v2 + 16))();
  else
    v4 = FullTrust;
  *a2 = v4;
  return 0;
}


// ==================== 0x1800087c0: ?GetTrustLevel@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::GetTrustLevel(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, class Microsoft::WRL::FtmBase> *)(a1 - 16),
           a2);
}


// ==================== 0x1800087d0: ?GetTrustLevel@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetTrustLevel(
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        TrustLevel *a2)
{
  *a2 = BaseTrust;
  return 0;
}


// ==================== 0x1800087e0: ?GetTrustLevel@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBA@EAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::GetTrustLevel(
           (Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 16),
           a2);
}


// ==================== 0x1800087f0: ?GetTrustLevel@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@UEAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::GetTrustLevel(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *this,
        TrustLevel *a2)
{
  *a2 = FullTrust;
  return 0;
}


// ==================== 0x180008800: ?GetTrustLevel@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@WCI@EAAJPEAW4TrustLevel@@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::GetTrustLevel(
        __int64 a1,
        TrustLevel *a2)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::GetTrustLevel(
           (Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *)(a1 - 40),
           a2);
}


// ==================== 0x180008810: ?GetUnmarshalClass@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAU4@@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::GetUnmarshalClass(
        Microsoft::WRL::FtmBase *this,
        const _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        _GUID *a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, void *, _QWORD, void *, unsigned int, _GUID *))(*(_QWORD *)v7 + 24LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}


// ==================== 0x18000886c: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // rdx
  DWORD v10; // eax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  int v14; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v7 = 153;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
  }
  if ( v4 == 0 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 != 0 )
    {
      v14 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v14) )
      {
        v7 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v14 != 0 )
      {
        v9 = 178;
        goto LABEL_25;
      }
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v9 = 181;
        goto LABEL_25;
      }
      v10 = WaitForSingleObject(hHandle, 0);
      if ( v10 == -1 )
      {
        v7 = 184;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v10 != 0 )
      {
        v9 = 185;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        v7 = 162;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      ++PreviousCount;
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v9 = 167;
        goto LABEL_25;
      }
    }
    *a2 = PreviousCount;
    return 0;
  }
  v9 = 154;
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (unsigned int)"wil", (const char *)0x8000FFFFLL, v11);
  return 2147549183LL;
}


// ==================== 0x1800089f0: ?GetVersion@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAHXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetVersion(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this)
{
  return *((unsigned int *)this + 26);
}


// ==================== 0x180008a00: ?GetView@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAPEAU?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@345@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetView(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> **a2)
{
  void *v4; // rax
  __int64 v5; // rax
  struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> *v6; // rbx
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *v7; // rcx
  unsigned int v8; // edi

  *a2 = nullptr;
  v4 = operator new(0x58u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 != nullptr )
  {
    v5 = Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>(
           v4,
           this);
    v6 = (struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> *)v5;
    if ( v5 != 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      *a2 = v6;
      v7 = v6;
      v8 = 0;
    }
    else
    {
      v7 = nullptr;
      v8 = 0x8007000E;
    }
    if ( v7 != nullptr )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}


// ==================== 0x180008a90: ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::GetWeakReference(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *this,
        IWeakReference **a2)
{
  signed __int64 v2; // rdi
  __int64 v5; // r8
  signed __int32 v6; // eax
  __int64 WeakReference; // rax
  unsigned __int64 v9; // rdx
  bool i; // zf
  signed __int64 v11; // rax
  signed __int64 v12; // rdi
  signed __int32 v13; // eax

  v2 = *((_QWORD *)this + 6);
  *a2 = nullptr;
  if ( v2 >= 0 )
  {
    WeakReference = (__int64)Microsoft::WRL::Details::CreateWeakReference(
                               (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)((char *)this - 8),
                               (IUnknown *)a2);
    v5 = WeakReference;
    if ( WeakReference == 0 )
      return 2147942414LL;
    *(_DWORD *)(WeakReference + 16) = v2;
    v9 = (WeakReference >> 1) | 0x8000000000000000uLL;
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 6, v9, v2);
    for ( i = v2 == v11; ; i = v11 == v12 )
    {
      v12 = v11;
      if ( i )
        break;
      if ( v11 < 0 )
      {
        *(_QWORD *)v5 = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
        *(_DWORD *)(v5 + 16) = -1073741823;
        *(_DWORD *)(v5 + 12) = -1073741823;
        operator delete((void *)v5);
        v5 = 2 * v12;
        do
          v13 = *(_DWORD *)(2 * v12 + 0xC);
        while ( v13 != 0x7FFFFFFF
             && v13 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 12), v13 + 1, v13) );
        break;
      }
      *(_DWORD *)(v5 + 16) = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 6, v9, v11);
    }
  }
  else
  {
    v5 = 2 * v2;
    do
      v6 = *(_DWORD *)(2 * v2 + 0xC);
    while ( v6 != 0x7FFFFFFF && v6 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 12), v6 + 1, v6) );
  }
  *a2 = (IWeakReference *)v5;
  return 0;
}


// ==================== 0x180008ba0: ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::GetWeakReference(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *this,
        IWeakReference **a2)
{
  signed __int64 v2; // rdi
  __int64 v5; // r8
  signed __int32 v6; // eax
  __int64 WeakReference; // rax
  unsigned __int64 v9; // rdx
  bool i; // zf
  signed __int64 v11; // rax
  signed __int64 v12; // rdi
  signed __int32 v13; // eax

  v2 = *((_QWORD *)this + 7);
  *a2 = nullptr;
  if ( v2 >= 0 )
  {
    WeakReference = (__int64)Microsoft::WRL::Details::CreateWeakReference(
                               (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)((char *)this - 8),
                               (IUnknown *)a2);
    v5 = WeakReference;
    if ( WeakReference == 0 )
      return 2147942414LL;
    *(_DWORD *)(WeakReference + 16) = v2;
    v9 = (WeakReference >> 1) | 0x8000000000000000uLL;
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v9, v2);
    for ( i = v2 == v11; ; i = v11 == v12 )
    {
      v12 = v11;
      if ( i )
        break;
      if ( v11 < 0 )
      {
        *(_QWORD *)v5 = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
        *(_DWORD *)(v5 + 16) = -1073741823;
        *(_DWORD *)(v5 + 12) = -1073741823;
        operator delete((void *)v5);
        v5 = 2 * v12;
        do
          v13 = *(_DWORD *)(2 * v12 + 0xC);
        while ( v13 != 0x7FFFFFFF
             && v13 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 12), v13 + 1, v13) );
        break;
      }
      *(_DWORD *)(v5 + 16) = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v9, v11);
    }
  }
  else
  {
    v5 = 2 * v2;
    do
      v6 = *(_DWORD *)(2 * v2 + 0xC);
    while ( v6 != 0x7FFFFFFF && v6 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 12), v6 + 1, v6) );
  }
  *a2 = (IWeakReference *)v5;
  return 0;
}


// ==================== 0x180008cb0: ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::GetWeakReference(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *this,
        IWeakReference **a2)
{
  signed __int64 v2; // rdi
  __int64 v5; // r8
  signed __int32 v6; // eax
  __int64 WeakReference; // rax
  unsigned __int64 v9; // rdx
  bool i; // zf
  signed __int64 v11; // rax
  signed __int64 v12; // rdi
  signed __int32 v13; // eax

  v2 = *((_QWORD *)this + 2);
  *a2 = nullptr;
  if ( v2 >= 0 )
  {
    WeakReference = (__int64)Microsoft::WRL::Details::CreateWeakReference(
                               (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *)((char *)this - 8),
                               (IUnknown *)a2);
    v5 = WeakReference;
    if ( WeakReference == 0 )
      return 2147942414LL;
    *(_DWORD *)(WeakReference + 16) = v2;
    v9 = (WeakReference >> 1) | 0x8000000000000000uLL;
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v9, v2);
    for ( i = v2 == v11; ; i = v11 == v12 )
    {
      v12 = v11;
      if ( i )
        break;
      if ( v11 < 0 )
      {
        *(_QWORD *)v5 = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
        *(_DWORD *)(v5 + 16) = -1073741823;
        *(_DWORD *)(v5 + 12) = -1073741823;
        operator delete((void *)v5);
        v5 = 2 * v12;
        do
          v13 = *(_DWORD *)(2 * v12 + 0xC);
        while ( v13 != 0x7FFFFFFF
             && v13 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 12), v13 + 1, v13) );
        break;
      }
      *(_DWORD *)(v5 + 16) = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v9, v11);
    }
  }
  else
  {
    v5 = 2 * v2;
    do
      v6 = *(_DWORD *)(2 * v2 + 0xC);
    while ( v6 != 0x7FFFFFFF && v6 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 12), v6 + 1, v6) );
  }
  *a2 = (IWeakReference *)v5;
  return 0;
}


// ==================== 0x180008dc0: ?GetWeakReference@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJPEAPEAUIWeakReference@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::GetWeakReference(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *this,
        IWeakReference **a2)
{
  signed __int64 v2; // rdi
  __int64 v5; // r8
  signed __int32 v6; // eax
  __int64 WeakReference; // rax
  unsigned __int64 v9; // rdx
  bool i; // zf
  signed __int64 v11; // rax
  signed __int64 v12; // rdi
  signed __int32 v13; // eax

  v2 = *((_QWORD *)this + 8);
  *a2 = nullptr;
  if ( v2 >= 0 )
  {
    WeakReference = (__int64)Microsoft::WRL::Details::CreateWeakReference(
                               (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)((char *)this - 8),
                               (IUnknown *)a2);
    v5 = WeakReference;
    if ( WeakReference == 0 )
      return 2147942414LL;
    *(_DWORD *)(WeakReference + 16) = v2;
    v9 = (WeakReference >> 1) | 0x8000000000000000uLL;
    v11 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 8, v9, v2);
    for ( i = v2 == v11; ; i = v11 == v12 )
    {
      v12 = v11;
      if ( i )
        break;
      if ( v11 < 0 )
      {
        *(_QWORD *)v5 = &Microsoft::WRL::Details::WeakReferenceImpl::`vftable';
        *(_DWORD *)(v5 + 16) = -1073741823;
        *(_DWORD *)(v5 + 12) = -1073741823;
        operator delete((void *)v5);
        v5 = 2 * v12;
        do
          v13 = *(_DWORD *)(2 * v12 + 0xC);
        while ( v13 != 0x7FFFFFFF
             && v13 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 12), v13 + 1, v13) );
        break;
      }
      *(_DWORD *)(v5 + 16) = v11;
      v11 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 8, v9, v11);
    }
  }
  else
  {
    v5 = 2 * v2;
    do
      v6 = *(_DWORD *)(2 * v2 + 0xC);
    while ( v6 != 0x7FFFFFFF && v6 != _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 12), v6 + 1, v6) );
  }
  *a2 = (IWeakReference *)v5;
  return 0;
}


// ==================== 0x180008ed0: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
__int64 __fastcall wil::details::HrToNtStatus(wil::details *this)
{
  unsigned int v1; // edx

  v1 = (unsigned int)this;
  if ( (int)this > -2147024662 )
  {
    if ( (int)this > -2147023746 )
    {
      switch ( (_DWORD)this )
      {
        case 0x8007050C:
          return (unsigned int)-1073740757;
        case 0x8007054F:
          return (unsigned int)-1073741595;
        case 0x800705B9:
          return (unsigned int)-1073700733;
        case 0:
          return 0;
        default:
          break;
      }
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x8007047E:
          return (unsigned int)-1073741735;
        case 0x80070216:
          return (unsigned int)-1073741675;
        case 0x8007023E:
          return (unsigned int)-1073741787;
        case 0x80070246:
          return (unsigned int)-1073741471;
        case 0x80070247:
          return (unsigned int)-1073741469;
        case 0x80070272:
          return (unsigned int)-1073741197;
        default:
          break;
      }
    }
  }
  else
  {
    if ( (_DWORD)this == -2147024662 )
      return (unsigned int)-2147483643;
    if ( (int)this > -2147024809 )
    {
      switch ( (_DWORD)this )
      {
        case 0x80070070:
          return (unsigned int)-1073741697;
        case 0x8007007A:
          return (unsigned int)-1073741789;
        case 0x8007007B:
          return (unsigned int)-1073741773;
        case 0x8007007E:
          return (unsigned int)-1073741515;
        default:
          break;
      }
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x80070057:
          return (unsigned int)-1073741811;
        case 0x80004005:
          return (unsigned int)-1073741823;
        case 0x80070001:
          return (unsigned int)-1073741822;
        case 0x80070002:
          return (unsigned int)-1073741772;
        case 0x80070003:
          return (unsigned int)-1073741766;
        case 0x8007000E:
          return (unsigned int)-1073741801;
        default:
          break;
      }
    }
  }
  if ( ((unsigned int)this & 0x10000000) != 0 )
    return (unsigned int)this & 0xEFFFFFFF;
  if ( ((unsigned int)this & 0x1FFF0000) == 0x70000 )
  {
    v1 = (unsigned __int16)this;
    if ( (_WORD)this != 0 )
      return (unsigned __int16)this | 0xC0070000;
    return v1;
  }
  if ( ((unsigned int)this & 0x1FFF0000) != 0x90000 )
    return (unsigned int)-1073741595;
  if ( (int)this > 0 )
    return (unsigned __int16)this | 0xC0090000;
  return v1;
}


// ==================== 0x1800090a0: ?IndexOf@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@PEAIPEAE@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::IndexOf(
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        __int64 a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  int v6; // ebx
  _QWORD *v8; // r15

  *a3 = 0;
  *a4 = 0;
  v6 = *((_DWORD *)this + 20);
  v8 = *((_QWORD **)this + 9);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*v8 + 72LL))(*((_QWORD *)this + 9), a2);
    if ( *((_DWORD *)this + 21) != (*(unsigned int (__fastcall **)(_QWORD *))(v8[3] + 24LL))(v8 + 3) )
    {
      *((_DWORD *)this + 20) = -2147483636;
      if ( v6 < 0 )
      {
        RoTransformError((unsigned int)v6, 2147483660LL, 0);
      }
      else
      {
        RoOriginateError(2147483660LL, 0);
        *a3 = 0;
        *a4 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v6, 0);
  }
  return (unsigned int)v6;
}


// ==================== 0x180009170: ?IndexOf@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@PEAIPEAE@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::IndexOf(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError a2,
        unsigned int *a3,
        unsigned __int8 *a4)
{
  _DWORD *v4; // rbx
  RTL_SRWLOCK *v5; // rdi
  _DWORD *v10; // rcx
  unsigned int v11; // eax

  *a3 = 0;
  v4 = (_DWORD *)((char *)this + 112);
  *a4 = 0;
  v5 = (RTL_SRWLOCK *)((char *)this + 120);
  if ( *((_DWORD *)this + 28) == 1 )
  {
    if ( SLODWORD(v5->Ptr) >= 0 )
      ++LODWORD(v5->Ptr);
  }
  else
  {
    AcquireSRWLockShared(v5);
  }
  v10 = *((_DWORD **)this + 12);
  v11 = 0;
  if ( *((_DWORD *)this + 20) != 0 )
  {
    while ( a2 != *v10 )
    {
      ++v11;
      ++v10;
      if ( v11 >= *((_DWORD *)this + 20) )
        goto LABEL_10;
    }
    *a4 = 1;
    *a3 = v11;
  }
LABEL_10:
  if ( v4 != nullptr )
  {
    if ( *v4 == 1 )
      --LODWORD(v5->Ptr);
    else
      ReleaseSRWLockShared(v5);
  }
  operator delete(nullptr);
  return 0;
}


// ==================== 0x180009230: ?InsertAt@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::InsertAt(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        unsigned int a2,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError a3)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::InsertAtInternal(
           this,
           a2,
           a3,
           false);
}


// ==================== 0x180009240: ?InsertAtInternal@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJIW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@_N@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::InsertAtInternal(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        unsigned int a2,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError a3,
        char a4)
{
  RTL_SRWLOCK *v4; // rbx
  bool v6; // zf
  RTL_SRWLOCK *v7; // rcx
  int v11; // esi
  unsigned int v12; // r9d
  int v13; // edx
  unsigned int v14; // eax
  __int64 v15; // rdx
  size_t v16; // r8
  void *v17; // rcx
  RTL_SRWLOCK *v18; // rcx
  unsigned int v20; // [rsp+20h] [rbp-28h]
  unsigned __int8 v21; // [rsp+60h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 112);
  v6 = *((_DWORD *)this + 28) == 1;
  v7 = (RTL_SRWLOCK *)((char *)this + 120);
  if ( v6 )
  {
    if ( LODWORD(v7->Ptr) == 0 )
      LODWORD(v7->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive(v7);
  }
  if ( a4 != 0 )
    a2 = *((_DWORD *)this + 20);
  if ( a2 > *((_DWORD *)this + 20) )
  {
    v11 = -2147483637;
LABEL_9:
    RoOriginateError((unsigned int)v11, 0);
    goto LABEL_26;
  }
  if ( *((_DWORD *)this + 20) >= 0x7FFFFFFFu )
  {
    v11 = -2147024882;
    goto LABEL_26;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(
    (XWinRT::detail::ReentrancyGuard<0> *)&v21,
    *((unsigned __int8 *)this + 133),
    (char *)this + 136);
  v11 = 0;
  v12 = *((_DWORD *)this + 21);
  if ( *((_DWORD *)this + 20) + 1 <= v12 )
    goto LABEL_16;
  v13 = 1;
  if ( v12 + 1 <= (v12 >> 1) + v12 )
    v13 = v12 >> 1;
  v11 = Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::ResizeStorage(
          this,
          v12 + v13);
  if ( v11 >= 0 )
  {
LABEL_16:
    v14 = *((_DWORD *)this + 20);
    if ( a2 < v14 )
    {
      v15 = *((_QWORD *)this + 12);
      v16 = 4LL * (v14 - a2);
      v17 = (void *)(v15 + 4LL * (a2 + 1));
      if ( v16 != 0 )
      {
        if ( v17 == nullptr || v15 + 4LL * a2 == 0 )
        {
          *(_DWORD *)_o__errno(v17) = 22;
LABEL_23:
          invalid_parameter_noinfo();
          v11 = -2147418113;
          goto LABEL_9;
        }
        if ( 4 * (unsigned __int64)(*((_DWORD *)this + 21) - a2 - 1) < v16 )
        {
          *(_DWORD *)_o__errno(v17) = 34;
          goto LABEL_23;
        }
        memmove_0(v17, (const void *)(v15 + 4LL * a2), v16);
      }
    }
    *(_DWORD *)(*((_QWORD *)this + 12) + 4LL * a2) = a3;
    ++*((_DWORD *)this + 20);
    ++*((_DWORD *)this + 32);
  }
LABEL_26:
  if ( v4 != nullptr )
  {
    v18 = v4 + 1;
    if ( LODWORD(v4->Ptr) == 1 )
      LODWORD(v18->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v18);
  }
  if ( v11 >= 0 )
  {
    v20 = a2;
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>::RaiseEvent(
                           v21,
                           *((unsigned __int8 *)this + 132),
                           this,
                           1,
                           v20);
  }
  return (unsigned int)v11;
}


// ==================== 0x180009410: ?InternalGetRuntimeClassName@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@SAPEBGXZ ====================
static const unsigned __int16 *__fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::InternalGetRuntimeClassName()
{
  return L"Windows.Security.Isolation.IsolatedWindowsEnvironmentOwnerRegistrationData";
}


// ==================== 0x180009420: ?InternalGetRuntimeClassNameStatic@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@SAPEBGXZ ====================
static const unsigned __int16 *__fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::InternalGetRuntimeClassNameStatic()
{
  return L"Windows.Security.Isolation.IsolatedWindowsEnvironmentHost";
}


// ==================== 0x180009430: ?InternalGetRuntimeClassNameStatic@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@SAPEBGXZ ====================
static const unsigned __int16 *__fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::InternalGetRuntimeClassNameStatic()
{
  return L"Windows.Security.Isolation.IsolatedWindowsEnvironmentOwnerRegistration";
}


// ==================== 0x180009440: ?InternalGetTrustLevelStatic@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@SA?AW4TrustLevel@@XZ ====================
static __int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::InternalGetTrustLevelStatic()
{
  return 2;
}


// ==================== 0x180009450: ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z ====================
bool __fastcall wil::details::IsFeatureConfigured(
        wil::details *this,
        struct wil_FeatureState *a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5)
{
  int v5; // edi
  int v6; // esi
  volatile __int32 *v7; // rbx
  int v8; // ebp
  enum wil_FeatureChangeTime v10; // r14d
  int v11; // r9d
  bool v12; // di
  unsigned int v13; // r9d
  char v14; // dl
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  v6 = (int)a2;
  v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v8 = (int)this;
  if ( a4 != 0 )
    v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( (*v7 & 2) != 0 )
    return (*v7 & 1) != 0 && (unsigned int)wil_QueryFeatureState((_DWORD)this, (_DWORD)a2, a3, a4, 0, a5) != 0;
  v15 = 1;
  v10 = (unsigned int)wil::details::EnsureSubscribedToFeatureConfigurationChanges(this);
  v12 = (unsigned int)wil_QueryFeatureState(v8, v6, v5, v11, (__int64)&v15, a5) != 0;
  v14 = _InterlockedExchange(v7, (v15 != 0) + 6);
  if ( v15 == 0 && (v14 & 4) == 0 )
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges((wil::details *)v7, nullptr, v10, v13);
  return v12;
}


// ==================== 0x18000952c: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
void __fastcall wil::details::LogFailure(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        char *a6,
        void *a7,
        unsigned int *a8,
        const struct wil::details::ResultStatus *a9,
        const unsigned __int16 *a10,
        wil *lpOutputString,
        unsigned __int16 *a12,
        _BYTE *a13,
        char *a14,
        unsigned __int64 a15)
{
  unsigned int v17; // edi
  int v18; // esi
  int v19; // eax
  const struct wil::details::ResultStatus *v20; // rax
  unsigned __int64 IsDebuggerPresent; // rcx
  const struct wil::FailureInfo *v22; // r9
  __int64 ModuleName; // rax
  wil::details *v24; // [rsp+30h] [rbp-48h]
  int v26; // [rsp+88h] [rbp+10h]

  v26 = (int)a2;
  *(_WORD *)lpOutputString = 0;
  *a13 = 0;
  v17 = *a8;
  *(_DWORD *)(a15 + 8) = *a8;
  *(_DWORD *)(a15 + 12) = a8[1];
  v18 = 0;
  switch ( (_DWORD)a7 )
  {
    case 0:
      v19 = wil::details::RecordException((wil::details *)v17, (int)a2);
      break;
    case 1:
      v19 = wil::details::RecordReturn((wil::details *)v17, (int)a2);
      break;
    case 2:
      if ( (v17 & 0x80000000) == 0 )
      {
        v17 = 0x8007029C;
        LODWORD(v24) = -2147024228;
        wil::details::ReportFailure_Hr<2>(this, a2, a3, a4, a5, a6, v24);
        *(_DWORD *)(a15 + 8) = -2147024228;
        *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
      }
      v19 = wil::details::RecordLog((wil::details *)v17, (int)a2);
      break;
    case 3:
      v19 = wil::details::RecordFailFast((wil::details *)v17, (int)a2);
      break;
    default:
      goto LABEL_12;
  }
  v18 = v19;
LABEL_12:
  *(_DWORD *)a15 = (_DWORD)a7;
  *(_DWORD *)(a15 + 4) = 0;
  if ( a8[2] == 1 )
    *(_DWORD *)(a15 + 4) = 8;
  *(_DWORD *)(a15 + 16) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v20 = a9;
  if ( a9 == nullptr || *(_WORD *)a9 == 0 )
    v20 = nullptr;
  *(_QWORD *)(a15 + 24) = v20;
  *(_DWORD *)(a15 + 32) = GetCurrentThreadId();
  *(_QWORD *)(a15 + 56) = a3;
  *(_DWORD *)(a15 + 64) = v26;
  *(_DWORD *)(a15 + 68) = v18;
  *(_QWORD *)(a15 + 40) = a5;
  *(_QWORD *)(a15 + 48) = a4;
  *(_QWORD *)(a15 + 136) = a6;
  *(_QWORD *)(a15 + 144) = this;
  *(_QWORD *)(a15 + 72) = 0;
  *(_OWORD *)(a15 + 104) = 0;
  *(_QWORD *)(a15 + 120) = 0;
  *(_OWORD *)(a15 + 80) = 0;
  *(_QWORD *)(a15 + 96) = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(IsDebuggerPresent);
  else
    ModuleName = 0;
  *(_QWORD *)(a15 + 128) = ModuleName;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(a15);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(a15, a13, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(a15);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (*(_BYTE *)(a15 + 4) & 2) == 0 )
    wil::details::g_pfnOriginateCallback(a15);
  if ( *(int *)(a15 + 8) >= 0 )
  {
    if ( (_DWORD)a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected((wil::details::in1diag3 *)IsDebuggerPresent);
    *(_DWORD *)(a15 + 8) = -2147418113;
    *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( (wil::g_fIsDebuggerPresent
     || (wil::g_pfnIsDebuggerPresent == nullptr
       ? (IsDebuggerPresent = ::IsDebuggerPresent())
       : (IsDebuggerPresent = (unsigned __int8)wil::g_pfnIsDebuggerPresent(IsDebuggerPresent)),
         (_DWORD)IsDebuggerPresent != 0))
    && (*(_BYTE *)(a15 + 4) & 2) == 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a15, 0, 0);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(IsDebuggerPresent);
}


// ==================== 0x180009844: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
unsigned __int16 *wil::details::LogStringPrintf(
        wil::details *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  unsigned __int64 v4; // rdi
  unsigned __int16 *v6; // rbx
  size_t v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  const unsigned __int16 *Args; // [rsp+78h] [rbp+20h] BYREF

  Args = a4;
  v4 = (a2 - (char *)this) >> 1;
  v6 = (unsigned __int16 *)this;
  if ( v4 != 0 )
  {
    if ( v4 > 0x7FFFFFFF )
    {
      *(_WORD *)this = 0;
    }
    else
    {
      v7 = v4 - 1;
      v8 = vsnwprintf((wchar_t *)this, v7, a3, (va_list)&Args);
      if ( v8 < 0 || v8 >= v7 )
        v6[v7] = 0;
    }
  }
  if ( a2 != (char *)v6 )
  {
    v9 = -1;
    do
      ++v9;
    while ( v6[v9] != 0 );
    v6 += v9;
  }
  return v6;
}


// ==================== 0x1800098c4: ?Make@?$AgileVector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@$0A@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z ====================
// Hidden C++ exception states: #wind=2
static __int64 __fastcall Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,0>::Make(
        struct Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>, 0> **a1)
{
  HRESULT v2; // eax
  int v3; // edx
  unsigned int v4; // r8d
  int ActivationFactory; // ebx
  __int64 v6; // rcx
  struct Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>, 0> *v7; // rcx
  __int64 v8; // rcx
  struct Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>, 0> *v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>, 0> *v13; // [rsp+28h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+30h] [rbp-30h] BYREF
  HSTRING string; // [rsp+48h] [rbp-18h] BYREF

  *a1 = nullptr;
  v12 = 0;
  string = nullptr;
  v2 = WindowsCreateStringReference(L"Windows.Foundation.Collections.Detail.Vector", 0x2Cu, &hstringHeader, &string);
  if ( v2 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v2, v3, v4);
    JUMPOUT(0x180009A01LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_08c77958_89bf_5cf8_a9cd_c72147b9b3a9, &v12);
  string = nullptr;
  if ( ActivationFactory >= 0 )
  {
    v13 = nullptr;
    ActivationFactory =  Windows::Foundation::Collections::Detail::IVectorStatics::`vcall'{216,{flat}}(v12);
    if ( ActivationFactory >= 0 )
    {
      v9 = v13;
      v13 = nullptr;
      *a1 = v9;
      v10 = v12;
      if ( v12 != 0 )
      {
        v12 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      return 0;
    }
    else
    {
      v7 = v13;
      if ( v13 != nullptr )
      {
        v13 = nullptr;
        (*(void (__fastcall **)(struct Windows::Foundation::Collections::Internal::AgileVector<HSTRING__ *, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>, 0> *))(*(_QWORD *)v7 + 16LL))(v7);
      }
      v8 = v12;
      if ( v12 != 0 )
      {
        v12 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
    }
  }
  else
  {
    v6 = v12;
    if ( v12 != 0 )
    {
      v12 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)ActivationFactory;
}


// ==================== 0x180009a10: ?MarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::MarshalInterface(
        Microsoft::WRL::FtmBase *this,
        IStream *a2,
        const _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *, const _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v7 + 40LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}


// ==================== 0x180009a70: ?MoveNext@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::MoveNext(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        bool *a2)
{
  int v3; // ebx
  __int64 v5; // rbp
  __int64 v6; // rdx
  bool v7; // zf
  unsigned __int32 v8; // eax

  *a2 = false;
  v3 = *((_DWORD *)this + 20);
  v5 = *((_QWORD *)this + 8);
  if ( v3 >= 0 )
  {
    LODWORD(v6) = *((_DWORD *)this + 18);
    while ( 1 )
    {
      *a2 = false;
      if ( (unsigned int)v6 >= *((_DWORD *)this + 19) )
        break;
      v3 = 0;
      *a2 = (unsigned int)(v6 + 1) < *((_DWORD *)this + 19);
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)this + 18, v6 + 1, v6);
      v7 = (_DWORD)v6 == v8;
      v6 = v8;
      if ( v7 )
        goto LABEL_8;
      *a2 = false;
    }
    v3 = -2147483637;
    RoOriginateError(2147483659LL, 0);
LABEL_8:
    if ( *((_DWORD *)this + 21) != (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)(v5 + 24) + 24LL))(
                                     v5 + 24,
                                     v6) )
    {
      *((_DWORD *)this + 20) = -2147483636;
      if ( v3 < 0 )
      {
        RoTransformError((unsigned int)v3, 2147483660LL, 0);
      }
      else
      {
        RoOriginateError(2147483660LL, 0);
        *a2 = false;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0);
  }
  return (unsigned int)v3;
}


// ==================== 0x180009b54: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
__int64 __fastcall wil::details::NtStatusToHr(wil::details *this)
{
  int v1; // ebx
  __int64 result; // rax

  v1 = (int)this;
  if ( (int)this >= 0 )
    return 0;
  if ( (_DWORD)this == -1073741801 )
    return 2147942414LL;
  if ( wil::details::g_pfnRtlNtStatusToDosErrorNoTeb == nullptr )
    return v1 | 0x10000000u;
  result = wil::details::g_pfnRtlNtStatusToDosErrorNoTeb();
  if ( (_DWORD)result == 0 || (_DWORD)result == 317 )
    return v1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180009bb0: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
void __fastcall wil::details_abi::SubscriptionList::OnSignaled(LPCRITICAL_SECTION lpCriticalSection, PSRWLOCK SRWLock)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(unsigned __int64); // r14
  unsigned __int64 v7; // r15
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  WORD *v9; // rax
  unsigned __int64 v10; // rcx
  __m128i v11; // xmm1

  AcquireSRWLockShared(SRWLock);
  v4 = (*(_QWORD *)&lpCriticalSection[1].LockCount - (unsigned __int64)lpCriticalSection[1].DebugInfo) >> 4;
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  v5 = 0;
  while ( v5 < v4 )
  {
    v6 = nullptr;
    v7 = 0;
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    if ( v5 < v4 )
    {
      DebugInfo = lpCriticalSection[1].DebugInfo;
      v9 = &DebugInfo->Type + 8 * v5;
      while ( 1 )
      {
        v10 = v5 + 1;
        if ( *(_QWORD *)v9 != 0 )
          break;
        ++v5;
        v9 += 8;
        if ( v10 >= v4 )
          goto LABEL_10;
      }
      v11 = *((__m128i *)&DebugInfo->Type + v5++);
      v7 = _mm_srli_si128(v11, 8).m128i_u64[0];
      v6 = (void (__fastcall *)(unsigned __int64))v11.m128i_i64[0];
    }
LABEL_10:
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v6 != nullptr )
      v6(v7);
    if ( lpCriticalSection != nullptr )
      LeaveCriticalSection(lpCriticalSection);
  }
}


// ==================== 0x180009cd4: ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // eax

  if ( LODWORD(this->Ptr) != 0 )
  {
    v2 = this + 1;
    AcquireSRWLockExclusive(this + 1);
    v3 = *((_QWORD *)this + 8);
    v4 = *((_QWORD *)this + 9);
    while ( v3 != v4 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v3 + 8), *(_DWORD *)v3 != 0 ? -5 : -2111);
      v3 += 16;
    }
    *(this + 9) = *(this + 8);
    v5 = 1;
    if ( *((_DWORD *)this + 7) != -1 )
      v5 = *((_DWORD *)this + 7) + 1;
    *((_DWORD *)this + 7) = v5;
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
  }
}


// ==================== 0x180009d68: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
LPVOID __fastcall wil::details::ProcessHeapAlloc(DWORD dwFlags, SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rsi
  LPVOID v5; // rbx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, dwFlags, dwBytes);
  ProcAddress = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation;
  if ( `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation != 0
    || `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation == 0
    && ((ModuleHandleW = GetModuleHandleW(L"ntdll.dll")) == nullptr
      ? (ProcAddress = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation)
      : (FARPROC)(ProcAddress = GetProcAddress(ModuleHandleW, "RtlDisownModuleHeapAllocation"),
                  `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation = (__int64)ProcAddress),
        `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation = 1,
        ProcAddress != nullptr) )
  {
    ((void (__fastcall *)(HANDLE, LPVOID))ProcAddress)(ProcessHeap, v5);
  }
  return v5;
}


// ==================== 0x180009e28: ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::ProcessShutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  struct _TP_TIMER *v2; // rax
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v4; // rdx
  struct _TP_TIMER *v5; // rbx
  PTP_TIMER pti; // [rsp+30h] [rbp+8h] BYREF

  LODWORD(this->Ptr) = 0;
  v1 = this + 1;
  v2 = *((struct _TP_TIMER **)this + 2);
  *((_QWORD *)this + 2) = 0;
  pti = v2;
  AcquireSRWLockExclusive(this + 1);
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)this, v4);
  if ( v1 != nullptr )
    ReleaseSRWLockExclusive(v1);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pti,
    nullptr);
  v5 = pti;
  if ( pti != nullptr )
  {
    SetThreadpoolTimer(pti, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(v5, true);
    CloseThreadpoolTimer(v5);
  }
}


// ==================== 0x180009ee0: ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentHostStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  unsigned int v4; // ebx
  int CanCastTo; // edi
  _QWORD *v6; // r8

  v4 = 0;
  *a3 = nullptr;
  if ( a2->Data1 == 0u
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120
    || a2->Data1 == -1350114592
    && a2->Data2 == 0xB12Du
    && a2->Data3 == 0x4C6Au
    && *(_DWORD *)a2->Data4 == -1428727140
    && *(_DWORD *)&a2->Data4[4] == -1877077915 )
  {
    *a3 = this;
    (*(void (__fastcall **)(Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  this,
                  a2,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)CanCastTo;
  }
  return v4;
}


// ==================== 0x180009f80: ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentHostStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 8),
           a2,
           a3,
           a4);
}


// ==================== 0x180009f90: ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentHostStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2,
           a3,
           a4);
}


// ==================== 0x180009fa0: ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  unsigned int v4; // ebx
  int CanCastTo; // edi
  _QWORD *v6; // r8

  v4 = 0;
  *a3 = nullptr;
  if ( a2->Data1 == 0u
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120
    || a2->Data1 == -1350114592
    && a2->Data2 == 0xB12Du
    && a2->Data3 == 0x4C6Au
    && *(_DWORD *)a2->Data4 == -1428727140
    && *(_DWORD *)&a2->Data4[4] == -1877077915 )
  {
    *a3 = this;
    (*(void (__fastcall **)(Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::CanCastTo(
                  this,
                  a2,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)CanCastTo;
  }
  return v4;
}


// ==================== 0x18000a040: ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 8),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a050: ?QueryInterface@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a060: ?QueryInterface@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  int v4; // eax

  v3 = 0;
  *a3 = nullptr;
  if ( a2->Data1 != 0u
    || a2->Data2 != 0u
    || a2->Data3 != 0u
    || *(_DWORD *)a2->Data4 != 192
    || *(_DWORD *)&a2->Data4[4] != 1174405120 )
  {
    if ( a2->Data1 == -1350114592 )
    {
      if ( a2->Data2 != 0xB12Du || a2->Data3 != 0x4C6Au || *(_DWORD *)a2->Data4 != -1428727140 )
        return (unsigned int)-2147467262;
      v4 = -1877077915;
    }
    else
    {
      if ( a2->Data1 != 53 || a2->Data2 != 0u || a2->Data3 != 0u || *(_DWORD *)a2->Data4 != 192 )
        return (unsigned int)-2147467262;
      v4 = 1174405120;
    }
    if ( *(_DWORD *)&a2->Data4[4] != v4 )
      return (unsigned int)-2147467262;
  }
  *a3 = this;
  (*(void (__fastcall **)(Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *))(*(_QWORD *)this + 8LL))(this);
  return v3;
}


// ==================== 0x18000a110: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  char *v5; // rcx
  int v6; // eax

  v3 = 0;
  *a3 = nullptr;
  if ( (a2->Data1 != 0u
     || a2->Data2 != 0u
     || a2->Data3 != 0u
     || *(_DWORD *)a2->Data4 != 192
     || *(_DWORD *)&a2->Data4[4] != 1174405120)
    && (a2->Data1 != -1350114592
     || a2->Data2 != 0xB12Du
     || a2->Data3 != 0x4C6Au
     || *(_DWORD *)a2->Data4 != -1428727140
     || *(_DWORD *)&a2->Data4[4] != -1877077915) )
  {
    if ( a2->Data1 == 1667718162
      && a2->Data2 == 0x3214u
      && a2->Data3 == 0x5510u
      && *(_DWORD *)a2->Data4 == -2134124158
      && *(_DWORD *)&a2->Data4[4] == -929302401
      || (this = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)((char *)this + 8),
          a2->Data1 == 56)
      && a2->Data2 == 0u
      && a2->Data3 == 0u
      && *(_DWORD *)a2->Data4 == 192
      && *(_DWORD *)&a2->Data4[4] == 1174405120 )
    {
      *a3 = this;
      v4 = 0;
      goto LABEL_30;
    }
    v5 = (char *)this + 8;
    if ( a2->Data1 == -1796592748 )
    {
      if ( a2->Data2 != 0xE9CCu || a2->Data3 != 0x49E0u || *(_DWORD *)a2->Data4 != 1693384640 )
        goto LABEL_28;
      v6 = -1873047606;
    }
    else
    {
      if ( a2->Data1 != 3 || a2->Data2 != 0u || a2->Data3 != 0u || *(_DWORD *)a2->Data4 != 192 )
        goto LABEL_28;
      v6 = 1174405120;
    }
    if ( *(_DWORD *)&a2->Data4[4] == v6 )
    {
      *a3 = v5;
      v4 = 0;
      goto LABEL_29;
    }
LABEL_28:
    v4 = -2147467262;
LABEL_29:
    if ( v4 < 0 )
      return (unsigned int)v4;
LABEL_30:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v4;
  }
  *a3 = this;
  (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *))(*(_QWORD *)this + 8LL))(this);
  return v3;
}


// ==================== 0x18000a270: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 8),
           a2,
           a3);
}


// ==================== 0x18000a280: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 16),
           a2,
           a3);
}


// ==================== 0x18000a290: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *this,
        const _GUID *a2,
        void **a3)
{
  int v4; // ebx
  char *v6; // rcx
  int v7; // eax

  *a3 = nullptr;
  if ( a2->Data1 == 0u
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120 )
  {
    goto LABEL_11;
  }
  if ( a2->Data1 != -1350114592 )
  {
    if ( a2->Data1 == -1473186271
      && a2->Data2 == 0xA4AEu
      && a2->Data3 == 0x5F5Cu
      && *(_DWORD *)a2->Data4 == 1603797920
      && *(_DWORD *)&a2->Data4[4] == 1360978147 )
    {
      goto LABEL_17;
    }
  }
  else if ( a2->Data2 == 0xB12Du
         && a2->Data3 == 0x4C6Au
         && *(_DWORD *)a2->Data4 == -1428727140
         && *(_DWORD *)&a2->Data4[4] == -1877077915 )
  {
LABEL_11:
    *a3 = this;
    (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  this = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)((char *)this + 8);
  if ( a2->Data1 != 56
    || a2->Data2 != 0u
    || a2->Data3 != 0u
    || *(_DWORD *)a2->Data4 != 192
    || *(_DWORD *)&a2->Data4[4] != 1174405120 )
  {
    v6 = (char *)this + 8;
    if ( a2->Data1 == -490681223
      && a2->Data2 == 0x8015u
      && a2->Data3 == 0x5196u
      && *(_DWORD *)a2->Data4 == 142226059
      && *(_DWORD *)&a2->Data4[4] == -1114529657 )
    {
      goto LABEL_26;
    }
    v6 += 8;
    if ( a2->Data1 == -1796592748 )
    {
      if ( a2->Data2 != 0xE9CCu || a2->Data3 != 0x49E0u || *(_DWORD *)a2->Data4 != 1693384640 )
        goto LABEL_32;
      v7 = -1873047606;
    }
    else
    {
      if ( a2->Data1 != 3 || a2->Data2 != 0u || a2->Data3 != 0u || *(_DWORD *)a2->Data4 != 192 )
        goto LABEL_32;
      v7 = 1174405120;
    }
    if ( *(_DWORD *)&a2->Data4[4] == v7 )
    {
LABEL_26:
      *a3 = v6;
      v4 = 0;
      goto LABEL_33;
    }
LABEL_32:
    v4 = -2147467262;
LABEL_33:
    if ( v4 < 0 )
      return (unsigned int)v4;
LABEL_34:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v4;
  }
LABEL_17:
  *a3 = this;
  v4 = 0;
  goto LABEL_34;
}


// ==================== 0x18000a420: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 8),
           a2,
           a3);
}


// ==================== 0x18000a430: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 16),
           a2,
           a3);
}


// ==================== 0x18000a440: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 24),
           a2,
           a3);
}


// ==================== 0x18000a450: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a3 = nullptr;
  if ( a2->Data1 == 0u
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120
    || a2->Data1 == -1350114592
    && a2->Data2 == 0xB12Du
    && a2->Data3 == 0x4C6Au
    && *(_DWORD *)a2->Data4 == -1428727140
    && *(_DWORD *)&a2->Data4[4] == -1877077915 )
  {
    *a3 = this;
  }
  else
  {
    if ( a2->Data1 != -125244382
      || a2->Data2 != 0xE8CFu
      || a2->Data3 != 0x56C0u
      || *(_DWORD *)a2->Data4 != -1349460047
      || *(_DWORD *)&a2->Data4[4] != -2079401910 )
    {
      this = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *)((char *)this + 8);
      if ( a2->Data1 != 56
        || a2->Data2 != 0u
        || a2->Data3 != 0u
        || *(_DWORD *)a2->Data4 != 192
        || *(_DWORD *)&a2->Data4[4] != 1174405120 )
      {
        return (unsigned int)-2147467262;
      }
    }
    *a3 = this;
  }
  (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *))(*(_QWORD *)this + 8LL))(this);
  return v3;
}


// ==================== 0x18000a530: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *)(a1 - 8),
           a2,
           a3);
}


// ==================== 0x18000a540: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a3 = nullptr;
  if ( a2->Data1 == 0u
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120
    || a2->Data1 == -1350114592
    && a2->Data2 == 0xB12Du
    && a2->Data3 == 0x4C6Au
    && *(_DWORD *)a2->Data4 == -1428727140
    && *(_DWORD *)&a2->Data4[4] == -1877077915 )
  {
    *a3 = this;
  }
  else
  {
    if ( a2->Data1 != 1839961169
      || a2->Data2 != 0x6169u
      || a2->Data3 != 0x55DFu
      || *(_DWORD *)a2->Data4 != 242831759
      || *(_DWORD *)&a2->Data4[4] != 2099763097 )
    {
      this = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *)((char *)this + 8);
      if ( a2->Data1 != 56
        || a2->Data2 != 0u
        || a2->Data3 != 0u
        || *(_DWORD *)a2->Data4 != 192
        || *(_DWORD *)&a2->Data4[4] != 1174405120 )
      {
        return (unsigned int)-2147467262;
      }
    }
    *a3 = this;
  }
  (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *))(*(_QWORD *)this + 8LL))(this);
  return v3;
}


// ==================== 0x18000a620: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *)(a1 - 8),
           a2,
           a3);
}


// ==================== 0x18000a630: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IWeakReference> *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a3 = nullptr;
  if ( a2->Data1 == 0u
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120
    || a2->Data1 == 55
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120 )
  {
    *a3 = this;
    (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IWeakReference> *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}


// ==================== 0x18000a6b0: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  unsigned int v4; // ebx
  int CanCastTo; // edi
  _QWORD *v6; // r8

  v4 = 0;
  *a3 = nullptr;
  if ( a2->Data1 == 0u
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120
    || a2->Data1 == -1350114592
    && a2->Data2 == 0xB12Du
    && a2->Data3 == 0x4C6Au
    && *(_DWORD *)a2->Data4 == -1428727140
    && *(_DWORD *)&a2->Data4[4] == -1877077915 )
  {
    *a3 = this;
    (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::CanCastTo(
                  this,
                  a2,
                  a3,
                  a4);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 8LL))(*v6);
    return (unsigned int)CanCastTo;
  }
  return v4;
}


// ==================== 0x18000a750: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 8),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a760: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 16),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a770: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 24),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a780: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 32),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a790: ?QueryInterface@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
           this,
           a2,
           a3);
}


// ==================== 0x18000a7a0: ?QueryInterface@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
           (Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 8),
           a2,
           a3);
}


// ==================== 0x18000a7b0: ?QueryInterface@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
           (Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 16),
           a2,
           a3);
}


// ==================== 0x18000a7c0: ?QueryInterface@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::QueryInterface(
           this,
           a2,
           a3);
}


// ==================== 0x18000a7d0: ?QueryInterface@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
           (Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 8),
           a2,
           a3);
}


// ==================== 0x18000a7e0: ?QueryInterface@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
           (Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 16),
           a2,
           a3);
}


// ==================== 0x18000a7f0: ?QueryInterface@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::QueryInterface(
           (Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *)(a1 - 24),
           a2,
           a3);
}


// ==================== 0x18000a800: ?QueryInterface@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::QueryInterface(
           this,
           a2,
           a3,
           a4);
}


// ==================== 0x18000a810: ?QueryInterface@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 8),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a820: ?QueryInterface@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 16),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a830: ?QueryInterface@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 24),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a840: ?QueryInterface@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 32),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a850: ?QueryInterface@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::QueryInterface(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           this,
           a2,
           a3,
           a4);
}


// ==================== 0x18000a860: ?QueryInterface@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 8),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a870: ?QueryInterface@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a880: ?QueryInterface@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::QueryInterface(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
           this,
           a2,
           a3,
           a4);
}


// ==================== 0x18000a890: ?QueryInterface@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 8),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a8a0: ?QueryInterface@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3,
        bool *a4)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::QueryInterface(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2,
           a3,
           a4);
}


// ==================== 0x18000a8b0: ?QueryInterface@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::QueryInterface(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::QueryInterface(
           this,
           a2,
           a3);
}


// ==================== 0x18000a8c0: ?QueryInterface@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::QueryInterface(
           (Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *)(a1 - 8),
           a2,
           a3);
}


// ==================== 0x18000a8d0: ?QueryInterface@IsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::QueryInterface(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult *this,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::QueryInterface(
           this,
           a2,
           a3);
}


// ==================== 0x18000a8e0: ?QueryInterface@IsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::QueryInterface(
           (Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult *)(a1 - 8),
           a2,
           a3);
}


// ==================== 0x18000a8f0: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
void __fastcall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        RTL_SRWLOCK *pv,
        int a2,
        __int16 a3,
        int a4)
{
  RTL_SRWLOCK *v8; // r14
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *Ptr; // rcx
  int Source; // [rsp+20h] [rbp-28h] BYREF
  __int16 v13; // [rsp+24h] [rbp-24h]
  __int16 v14; // [rsp+26h] [rbp-22h]
  int v15; // [rsp+28h] [rbp-20h]
  struct _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF

  if ( LOBYTE(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
  {
    AcquireSRWLockExclusive(pv + 5);
    v14 = 0;
    Source = a2;
    v13 = a3;
    v15 = a4;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[29], &Source, 0xCu);
    v8 = pv + 7;
    if ( LOBYTE(pv[8].Ptr) == 0 )
    {
      if ( v8->Ptr == nullptr )
      {
        LastError = GetLastError();
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)<lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>,
                            pv,
                            nullptr);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pv[7],
          ThreadpoolTimer);
        SetLastError(LastError);
      }
      Ptr = (struct _TP_TIMER *)v8->Ptr;
      if ( v8->Ptr != nullptr )
      {
        pftDueTime = (struct _FILETIME)-50000000LL;
        SetThreadpoolTimer(Ptr, &pftDueTime, 0, 0x4E2u);
        LOBYTE(pv[8].Ptr) = 1;
      }
    }
    if ( pv != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockExclusive(pv + 5);
  }
}


// ==================== 0x18000aa38: ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z ====================
void __fastcall wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        RTL_SRWLOCK *pv,
        __int64 a2,
        struct wil_details_FeatureReportingCache *a3)
{
  RTL_SRWLOCK *v5; // r14
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *Ptr; // rcx
  _QWORD Source[3]; // [rsp+20h] [rbp-18h] BYREF
  struct _FILETIME pftDueTime; // [rsp+40h] [rbp+8h] BYREF

  if ( LODWORD(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
  {
    AcquireSRWLockExclusive(pv + 1);
    if ( LODWORD(pv->Ptr) != 0
      && !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
    {
      Source[0] = 22756199;
      Source[1] = a3;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[4], Source, 0x10u);
      v5 = pv + 2;
      if ( LOBYTE(pv[3].Ptr) == 0 )
      {
        if ( v5->Ptr == nullptr )
        {
          LastError = GetLastError();
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)<lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>,
                              pv,
                              nullptr);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pv[2],
            ThreadpoolTimer);
          SetLastError(LastError);
        }
        Ptr = (struct _TP_TIMER *)v5->Ptr;
        if ( v5->Ptr != nullptr )
        {
          pftDueTime = (struct _FILETIME)-3000000000LL;
          SetThreadpoolTimer(Ptr, &pftDueTime, 0, 0x124F8u);
          LOBYTE(pv[3].Ptr) = 1;
        }
      }
    }
    if ( pv != (RTL_SRWLOCK *)-8LL )
      ReleaseSRWLockExclusive(pv + 1);
  }
}


// ==================== 0x18000aba0: ?RaiseEvent@?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ ====================
__int64 Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>::RaiseEvent()
{
  return 0;
}


// ==================== 0x18000abc0: ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z ====================
void __fastcall Microsoft::WRL::Details::RaiseException(Microsoft::WRL::Details *this)
{
  RaiseException((DWORD)this, 1u, 0, nullptr);
}


// ==================== 0x18000abdc: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  unsigned __int16 *v4; // r9
  wil::details_abi::UsageIndexProperty *v7; // rbx
  unsigned __int16 *v8; // rdi
  unsigned __int16 v9; // ax
  __int16 v10; // ax
  unsigned __int16 *v11; // rdi
  unsigned __int16 *v12; // rsi
  unsigned __int8 *v13; // rcx

  v3 = *((_BYTE *)this + 2);
  v4 = (unsigned __int16 *)*a2;
  v7 = this;
  if ( v3 == 1 )
  {
    v8 = v4 + 1;
    if ( v4 + 1 > (unsigned __int16 *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v4;
    if ( v4 != nullptr )
    {
      v9 = *v4;
    }
    else
    {
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      v9 = 0;
    }
    *((_DWORD *)v7 + 1) = v9;
    goto LABEL_14;
  }
  if ( v3 != 2 )
    goto LABEL_15;
  v8 = v4 + 2;
  if ( v4 + 2 > (unsigned __int16 *)a3 )
    return 0;
  *((_QWORD *)this + 2) = v4;
  this = (wil::details_abi::UsageIndexProperty *)((char *)this + 4);
  if ( this == nullptr )
    goto LABEL_13;
  if ( v4 == nullptr )
  {
    *(_DWORD *)this = 0;
LABEL_13:
    *(_DWORD *)_o__errno(this) = 22;
    invalid_parameter_noinfo();
    goto LABEL_14;
  }
  *(_DWORD *)this = *(_DWORD *)v4;
LABEL_14:
  v4 = v8;
LABEL_15:
  v10 = *(_WORD *)v7;
  v11 = (unsigned __int16 *)((char *)v7 + 8);
  *((_WORD *)v7 + 4) = *(_WORD *)v7;
  if ( v10 == 0 )
  {
    v12 = v4 + 1;
    if ( v4 + 1 > (unsigned __int16 *)a3 )
      return 0;
    if ( v7 == (wil::details_abi::UsageIndexProperty *)-8LL )
    {
LABEL_21:
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      goto LABEL_22;
    }
    if ( v4 == nullptr )
    {
      *v11 = 0;
      goto LABEL_21;
    }
    *v11 = *v4;
LABEL_22:
    v4 = v12;
  }
  v13 = (unsigned __int8 *)v4 + *v11;
  if ( v13 > a3 )
    return 0;
  *((_QWORD *)v7 + 3) = v4;
  *a2 = v13;
  return 1;
}


// ==================== 0x18000ad08: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h]

  if ( *((_BYTE *)this + 56) != 0 )
  {
    v5 = 0x418A073AA3BC1C75LL;
    v6 = 0x418A073AA3BC2475LL;
    v7 = 0x418A073AA3BC2C75LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this,
      a4);
  }
  if ( *((_BYTE *)this + 120) != 0 )
  {
    v5 = 0x418A073AA3BC3475LL;
    v6 = 0x418A073AA3BC3C75LL;
    v7 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) != 0 )
  {
    v5 = 0x418A073AA3BC4C75LL;
    v6 = 0x418A073AA3BC5475LL;
    v7 = 0x418A073AA3BC5C75LL;
    v8 = 0x418A073AA3BC6475LL;
    v9 = 0x418A073AA3BC6C75LL;
    v10 = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (unsigned __int64)this + 128,
      a4);
  }
}


// ==================== 0x18000ae18: ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *a2)
{
  int *v3; // rsi
  int *v4; // rbx
  __int64 v5; // r9
  int v6; // r10d
  unsigned __int32 v7; // edx
  unsigned int v8; // ecx
  char *v9; // r8
  signed __int64 v10; // r8
  void (__fastcall *v11)(_QWORD, __int64, _QWORD, _QWORD); // rax
  _DWORD v12[2]; // [rsp+38h] [rbp-50h] BYREF
  char v13; // [rsp+40h] [rbp-48h] BYREF

  v3 = *((int **)this + 5);
  v4 = *((int **)this + 4);
  if ( (unsigned __int64)((char *)v3 - (char *)v4) >= 0x10 )
  {
    while ( v4 != v3 )
    {
      v5 = *((_QWORD *)v4 + 1);
      v6 = *v4;
      _m_prefetchw((const void *)v5);
      v7 = _InterlockedAnd((volatile signed __int32 *)v5, 0xFFC0401E);
      v8 = (v7 >> 1) & 0xF;
      if ( v8 != 0 )
      {
        _m_prefetchw((const void *)(v5 + 4));
        v8 &= ~_InterlockedOr((volatile signed __int32 *)(v5 + 4), v8);
      }
      v9 = (char *)v12;
      if ( (v8 & 1) != 0 )
      {
        v12[0] = v6;
        v12[1] = 65538;
        v9 = &v13;
      }
      if ( (v8 & 2) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65542;
        v9 += 8;
      }
      if ( (v8 & 4) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65539;
        v9 += 8;
      }
      if ( v8 >= 8 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65543;
        v9 += 8;
      }
      if ( ((v7 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_WORD *)v9 + 2) = 4 * ((v7 & 0x4000) != 0);
        *((_WORD *)v9 + 3) = (v7 >> 5) & 0x1FF;
        v9 += 8;
      }
      if ( ((v7 >> 15) & 0x7F) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_WORD *)v9 + 2) = 4 * ((v7 & 0x400000) != 0) + 1;
        *((_WORD *)v9 + 3) = (v7 >> 15) & 0x7F;
        v9 += 8;
      }
      v10 = (v9 - (char *)v12) >> 3;
      if ( v10 > 0 )
        wil::details::WilApi_RecordFeatureUsageReports(
          (wil::details *)v12,
          (struct __WIL_RTL_FEATURE_USAGE_DATA *)v10,
          v10);
      v4 += 4;
    }
    *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
    v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v11(0, 254, 0, 0);
    }
  }
}


// ==================== 0x18000afec: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x18000b010: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x18000b024: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
void __fastcall wil::details::FeatureStateManager::RecordFeatureUsage(
        PVOID pv,
        unsigned int a2,
        wil_details_ServiceReportingKind a3,
        unsigned int a4)
{
  __int64 v8; // rdi
  unsigned int v9; // r9d
  int v10; // eax
  char v11; // bl

  if ( *(_BYTE *)pv == 0 || !wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)pv) )
    return;
  v8 = *((_QWORD *)pv + 3);
  if ( a3 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage(*((PSRWLOCK *)pv + 3));
LABEL_17:
    if ( !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)pv + 4);
      wil::details::FeatureStateManager::EnsureTimerUnderLock((char *)pv);
      if ( pv != (PVOID)-32LL )
        ReleaseSRWLockExclusive((PSRWLOCK)pv + 4);
    }
    return;
  }
  if ( (unsigned int)a3 < 0xC8 || a3 >= 256 && (unsigned int)a3 < 0x200 )
  {
    if ( (AcquireSRWLockExclusive(*((PSRWLOCK *)pv + 3)), (unsigned int)a3 <= 7)
      && (v10 = 204, _bittest(&v10, (unsigned __int8)a3))
      || (unsigned int)(a3 - 256) <= 0x7F )
    {
      wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        (wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 0> *)(v8 + 8),
        a3,
        a2,
        v9);
      v11 = *(_BYTE *)(v8 + 64);
    }
    else
    {
      v11 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
              (wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 2> *)(v8 + 72),
              a3,
              a2,
              a4);
    }
    if ( v8 != 0 )
      ReleaseSRWLockExclusive((PSRWLOCK)v8);
    if ( v11 != 0 )
      goto LABEL_17;
  }
}


// ==================== 0x18000b170: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x18000b190: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x18000b1b0: ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z ====================
void __fastcall wil::details::RecordSRUMFeatureUsage(wil::details *this, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(wil::details *, __int64, __int64, _QWORD); // rax

  v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
  LODWORD(a2) = a2 | 0x40000000;
  if ( g_wil_details_internalRecordFeatureUsage != 0
    || (v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage,
        g_wil_details_apiRecordFeatureUsage != 0) )
  {
    v3(this, a2, a3, 0);
  }
}


// ==================== 0x18000b1e4: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 2> *this,
        wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  wil_details_ServiceReportingKind v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v5, 4u, &v6, 4u, a4);
}


// ==================== 0x18000b21c: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 0> *this,
        wil_details_ServiceReportingKind a2,
        int a3)
{
  wil_details_ServiceReportingKind v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v4, 4u, &v5, 4u, 1u);
}


// ==================== 0x18000b254: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[64]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v6[64]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v7[72]; // [rsp+A0h] [rbp-48h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v5);
  AcquireSRWLockExclusive(SRWLock);
  if ( LOBYTE(SRWLock[8].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v5,
      (wil::details_abi::RawUsageIndex *)&SRWLock[1]);
  if ( LOBYTE(SRWLock[16].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v6,
      (wil::details_abi::RawUsageIndex *)&SRWLock[9]);
  if ( LOBYTE(SRWLock[24].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v7,
      (wil::details_abi::RawUsageIndex *)&SRWLock[17]);
  ReleaseSRWLockExclusive(SRWLock);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v5, v2, v3, v4);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v5);
}


// ==================== 0x18000b2f8: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  unsigned __int64 v11; // r8
  void *v12; // rsi
  void *v13; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  void *v18[2]; // [rsp+30h] [rbp-48h] BYREF
  __m128i v19; // [rsp+40h] [rbp-38h]

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, Buf1, Size, a4, a5, a6) )
    return true;
  v11 = Size + a5 + 32;
  if ( *((_QWORD *)this + 3) != 0 )
  {
    if ( *((_BYTE *)this + 58) != 0 )
    {
      v16 = *((_QWORD *)this + 5) - *((_QWORD *)this + 3);
      if ( v11 + *((_QWORD *)this + 4) - *((_QWORD *)this + 3) >= v16 )
      {
        v17 = 2 * v16;
        if ( v11 >= v17 )
          v17 = Size + a5 + 32;
        wil::details_abi::heap_buffer::reserve((wil::details_abi::RawUsageIndex *)((char *)this + 24), v17);
      }
    }
  }
  else
  {
    *(__m128i *)v18 = 0;
    v19 = 0;
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)v18, Size + a5 + 42) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(this, v18[0], 0, v19.m128i_i64[0] - (unsigned __int64)v18[0]);
      v12 = *((void **)this + 6);
      v13 = nullptr;
      *((_QWORD *)this + 6) = v19.m128i_i64[1];
      if ( v12 != nullptr )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
      }
      *((_BYTE *)this + 58) = 1;
    }
    else
    {
      v13 = (void *)v19.m128i_i64[1];
    }
    if ( v13 != nullptr )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v13);
    }
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, Buf1, Size, a4, a5, a6);
}


// ==================== 0x18000b470: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  char v7; // r13
  unsigned __int8 *v11; // r8
  char *v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned int v15; // esi
  unsigned int v16; // r14d
  unsigned int v17; // esi
  char v18; // si
  char v19; // r14
  __int64 v20; // rcx
  int v21; // r13d
  _WORD *v22; // rsi
  __int64 v24; // rax
  char v25; // dl
  unsigned __int64 v26; // rdx
  __int64 v27; // r15
  unsigned __int64 v28; // r8
  char *v29; // rcx
  size_t v30; // rdx
  size_t v31; // r8
  unsigned __int8 *v32; // r8
  int v33; // eax
  void *Src; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v35; // [rsp+38h] [rbp-48h] BYREF
  char v36; // [rsp+3Ah] [rbp-46h]
  unsigned int v37; // [rsp+3Ch] [rbp-44h]
  unsigned __int16 v38; // [rsp+40h] [rbp-40h]
  void *Buf2[2]; // [rsp+48h] [rbp-38h]
  __int16 v40; // [rsp+58h] [rbp-28h] BYREF
  char v41; // [rsp+5Ah] [rbp-26h]
  unsigned int v42; // [rsp+5Ch] [rbp-24h]
  __int16 v43; // [rsp+60h] [rbp-20h]
  __m128i v44; // [rsp+68h] [rbp-18h]
  char v45; // [rsp+C0h] [rbp+40h]

  v6 = *((_QWORD *)this + 3);
  v7 = 0;
  if ( v6 == 0 )
    return 0;
  v11 = *((unsigned __int8 **)this + 4);
  v12 = (char *)(v6 + 10);
  v35 = *((_WORD *)this + 1);
  v36 = *((_BYTE *)this + 4);
  v37 = 0;
  v38 = 0;
  *(__m128i *)Buf2 = 0;
  v45 = 0;
  while ( 1 )
  {
    Src = v12;
    v18 = wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v35,
            (unsigned __int8 **)&Src,
            v11);
    if ( v18 == 0 )
    {
      v12 = (char *)Src;
      *((_QWORD *)this + 4) = Src;
      goto LABEL_35;
    }
    if ( Size == v38 )
      v13 = (unsigned int)memcmp_0(Buf1, Buf2[1], Size);
    else
      v13 = (unsigned int)Size - v38;
    if ( (int)v13 < 0 )
    {
      Src = v12;
      goto LABEL_35;
    }
    if ( (_DWORD)v13 == 0 )
      break;
    v12 = (char *)Src;
    if ( *((_QWORD *)this + 2) != 0 )
    {
      v14 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      v15 = v37;
      if ( v37 <= v14 || v37 == (_DWORD)v14 )
        goto LABEL_18;
      v15 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      v37 = v15;
      if ( v36 == 1 )
      {
        if ( Buf2[0] != nullptr )
        {
          *(_WORD *)Buf2[0] = v14;
LABEL_18:
          v12 += *((_QWORD *)this + 2) * v15;
          goto LABEL_32;
        }
      }
      else
      {
        if ( v36 != 2 )
          goto LABEL_18;
        if ( Buf2[0] != nullptr )
        {
          *(_DWORD *)Buf2[0] = v14;
          goto LABEL_18;
        }
      }
      *(_DWORD *)_o__errno(v13) = 22;
      invalid_parameter_noinfo();
      goto LABEL_18;
    }
    v16 = v37;
    v17 = 0;
    v40 = *((_WORD *)this + 3);
    v41 = *((_BYTE *)this + 8);
    v42 = 0;
    v43 = 0;
    v44 = 0;
    if ( v37 != 0 )
    {
      v7 = 0;
      do
      {
        if ( wil::details_abi::UsageIndexProperty::Read(
               (wil::details_abi::UsageIndexProperty *)&v40,
               (unsigned __int8 **)&Src,
               *((unsigned __int8 **)this + 4)) == 0 )
          break;
        ++v17;
      }
      while ( v17 < v16 );
      v12 = (char *)Src;
    }
    if ( v16 != v17 )
    {
      v37 = v17;
      if ( v36 == 1 )
      {
        if ( Buf2[0] != nullptr )
        {
          *(_WORD *)Buf2[0] = v17;
          goto LABEL_32;
        }
      }
      else
      {
        if ( v36 != 2 )
          goto LABEL_32;
        if ( Buf2[0] != nullptr )
        {
          *(_DWORD *)Buf2[0] = v17;
          goto LABEL_32;
        }
      }
      *(_DWORD *)_o__errno(v13) = 22;
      invalid_parameter_noinfo();
    }
LABEL_32:
    v11 = *((unsigned __int8 **)this + 4);
  }
  Src = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
          this,
          (wil::details_abi::UsageIndexProperty *)&v35,
          (unsigned __int8 *)Src,
          a4,
          a5,
          a6);
  v12 = (char *)Src;
  if ( Src == nullptr )
    return 1;
  v7 = 1;
  v45 = 1;
LABEL_35:
  v19 = v36;
  v20 = 0;
  if ( v7 != 0 )
  {
    v22 = Buf2[0];
    v21 = v37;
  }
  else
  {
    v21 = 1;
    v37 = 1;
    v22 = nullptr;
    v38 = Size;
    Buf2[0] = nullptr;
    Buf2[1] = Buf1;
    if ( v35 != 0 )
      v20 = v35;
    else
      v20 = (unsigned __int16)Size + 2LL;
    if ( v36 == 1 )
    {
      v20 += 2;
    }
    else if ( v36 == 2 )
    {
      v20 += 4;
    }
  }
  v24 = *((unsigned __int16 *)this + 3);
  v25 = *((_BYTE *)this + 8);
  v42 = a6;
  v43 = a5;
  v40 = v24;
  v41 = v25;
  v44.m128i_i64[0] = 0;
  v44.m128i_i64[1] = (__int64)a4;
  if ( (_WORD)v24 == 0 )
    v24 = (unsigned __int16)a5 + 2LL;
  if ( v25 == 1 )
  {
    v24 += 2;
  }
  else if ( v25 == 2 )
  {
    v24 += 4;
  }
  v26 = *((_QWORD *)this + 5);
  v27 = v24 + v20;
  v28 = *((_QWORD *)this + 4);
  if ( ((v26 - v28) & -(__int64)(v28 < v26)) >= v24 + v20 )
  {
    v29 = &v12[v27];
    v30 = v26 - v27 - (_QWORD)v12;
    v31 = v28 - (_QWORD)v12;
    if ( v31 != 0 )
    {
      if ( v29 != nullptr && v12 != nullptr )
      {
        if ( v30 >= v31 )
        {
          memmove_0(v29, v12, v31);
          goto LABEL_63;
        }
        *(_DWORD *)_o__errno(v29) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v29) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_63:
    v32 = (unsigned __int8 *)(v27 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v32;
    if ( v45 != 0 )
    {
      if ( v19 != 0 )
      {
        v33 = v21 + 1;
        if ( v19 == 1 )
        {
          if ( v22 != nullptr )
          {
            *v22 = v33;
            goto LABEL_73;
          }
        }
        else
        {
          if ( v19 != 2 )
            goto LABEL_73;
          if ( v22 != nullptr )
          {
            *(_DWORD *)v22 = v33;
            goto LABEL_73;
          }
        }
        *(_DWORD *)_o__errno(v29) = 22;
        invalid_parameter_noinfo();
      }
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v35,
        (unsigned __int8 **)&Src,
        v32);
    }
LABEL_73:
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v40,
      (unsigned __int8 **)&Src,
      *((unsigned __int8 **)this + 4));
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}


// ==================== 0x18000b864: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  __int64 v4; // rdi
  wil::details_abi *v5; // rsi
  wil::details_abi *v6; // r13
  unsigned __int64 v7; // r15
  unsigned int v8; // r9d
  __int16 v9; // cx
  __int64 v10; // rax
  wil::details *WnfStateData; // rbx
  unsigned int v12; // eax
  char v13; // cl
  char v14; // cl
  int v15; // ebx
  unsigned int v16; // r14d
  __int64 v17; // r12
  int v18; // r9d
  char v19; // bl
  int updated; // eax
  int v21; // r9d
  void *v22; // r14
  HANDLE ProcessHeap; // rax
  void *v24; // rbx
  HANDLE v25; // rax
  __int64 *v26; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 *v30[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v32; // [rsp+70h] [rbp-90h]
  _WORD v33[2]; // [rsp+80h] [rbp-80h] BYREF
  char v34; // [rsp+84h] [rbp-7Ch]
  __int16 v35; // [rsp+86h] [rbp-7Ah]
  char v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  __m128i v39; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-50h]
  __int16 v41; // [rsp+B8h] [rbp-48h]
  char v42; // [rsp+BAh] [rbp-46h]
  __int64 v43; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v46; // [rsp+D8h] [rbp-28h] BYREF
  char v47; // [rsp+DAh] [rbp-26h]
  int v48; // [rsp+DCh] [rbp-24h]
  unsigned __int16 v49; // [rsp+E0h] [rbp-20h]
  __m128i v50; // [rsp+E8h] [rbp-18h]
  __int64 v51; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v52; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v53[2]; // [rsp+108h] [rbp+8h] BYREF
  char v54; // [rsp+118h] [rbp+18h] BYREF
  void **v55; // [rsp+120h] [rbp+20h] BYREF
  __int128 v56; // [rsp+128h] [rbp+28h]
  _WORD *v57; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *v58; // [rsp+188h] [rbp+88h]
  _BYTE v59[4096]; // [rsp+190h] [rbp+90h] BYREF

  v4 = a3;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0;
  v44 = 0;
  while ( 1 )
  {
    LOBYTE(a3) = *(_BYTE *)(v4 + 8);
    v8 = *(unsigned __int16 *)(v4 + 6);
    LOBYTE(a2) = *(_BYTE *)(v4 + 4);
    v9 = *(_WORD *)(v4 + 2);
    v33[0] = *(_WORD *)v4;
    v33[1] = v9;
    v34 = (char)a2;
    v35 = v8;
    v36 = a3;
    if ( (_WORD)v8 != 0 )
    {
      v10 = v8;
      if ( (_BYTE)a3 == 1 )
      {
        v10 = v8 + 2LL;
      }
      else if ( (_BYTE)a3 == 2 )
      {
        v10 = v8 + 4LL;
      }
      v37 = v10;
    }
    else
    {
      v37 = 0;
    }
    v38 = 0;
    v39 = 0;
    lpMem = nullptr;
    v41 = 0;
    v42 = 0;
    v29 = 0;
    v28 = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v5,
                                                   (_DWORD)a2,
                                                   a3,
                                                   (unsigned int)&v29,
                                                   (__int64)v59,
                                                   (__int64)&v28);
    wil::details::NtStatusToHr(WnfStateData);
    if ( (_DWORD)WnfStateData != 0 )
    {
      v12 = 0;
      v28 = 0;
      v29 = 0;
    }
    else
    {
      v12 = v28;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v33, v59, v12, 0x1000u);
    if ( HIBYTE(v41) != 0 )
      break;
    v43 = 0;
    *(_QWORD *)&v31 = &v43;
    *((_QWORD *)&v31 + 1) = &v44;
    v32.m128i_i64[0] = (__int64)v33;
    v55 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v56 = v31;
    v57 = v33;
    v58 = (wil::details::in1diag3 *)&v55;
    v53[1] = &v54;
    v30[0] = (unsigned __int8 *)(*(_QWORD *)(v4 + 24) + 10LL);
    v13 = *(_BYTE *)(v4 + 4);
    LOWORD(v31) = *(_WORD *)(v4 + 2);
    BYTE2(v31) = v13;
    DWORD1(v31) = 0;
    WORD4(v31) = 0;
    v32 = 0;
    v14 = *(_BYTE *)(v4 + 8);
    v46 = *(_WORD *)(v4 + 6);
    v47 = v14;
    v48 = 0;
    v49 = 0;
    v50 = 0;
LABEL_20:
    while ( wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v31,
              v30,
              *(unsigned __int8 **)(v4 + 32)) != 0 )
    {
      v15 = 0;
      v16 = DWORD1(v31);
      if ( DWORD1(v31) != 0 )
      {
        v17 = v32.m128i_i64[1];
        while ( wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v46,
                  v30,
                  *(unsigned __int8 **)(v4 + 32)) != 0 )
        {
          v28 = v48;
          v51 = v49;
          v52 = v50.m128i_i64[1];
          v53[0] = WORD4(v31);
          v45 = v17;
          if ( v58 == nullptr )
            wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
          v26 = &v51;
          if ( (*(unsigned __int8 (__fastcall **)(wil::details::in1diag3 *, __int64 *, _QWORD *, __int64 *))(*(_QWORD *)v58 + 32LL))(
                 v58,
                 &v45,
                 v53,
                 &v52) == 0 )
          {
            if ( v58 != nullptr )
              (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v58 + 24LL))(v58);
            v19 = 0;
            goto LABEL_24;
          }
          if ( ++v15 >= v16 )
            goto LABEL_20;
        }
      }
    }
    if ( v58 != nullptr )
      (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v58 + 24LL))(v58);
    v19 = 1;
LABEL_24:
    if ( (_BYTE)v41 == 0 )
      goto LABEL_32;
    updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v38, v39.m128i_i32[0] - (int)v38, v18, (_DWORD)v26, v29, 1);
    if ( updated != -1073741823 )
    {
      if ( updated != 0 )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v38, v39.m128i_i32[0] - v38, v21, v27, 0, 0);
LABEL_32:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v44 = v43;
      goto LABEL_33;
    }
    ++v7;
    v19 = 0;
LABEL_33:
    v22 = lpMem;
    lpMem = nullptr;
    if ( v22 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v22);
    }
    if ( v19 != 0 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v24 = lpMem;
  lpMem = nullptr;
  if ( v24 != nullptr )
  {
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v24);
  }
}


// ==================== 0x18000bc30: ?Register@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@UEAAJPEAUHSTRING__@@PEAUIIsolatedWindowsEnvironmentOwnerRegistrationData@234@PEAPEAUIIsolatedWindowsEnvironmentOwnerRegistrationResult@234@@Z ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Register(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *this,
        HSTRING a2,
        struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData *a3,
        struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult **a4)
{
  Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *v8; // rcx
  int v9; // edi
  _QWORD *v10; // rax
  enum wil::ReportingKind v11; // r8d
  unsigned __int64 v12; // r9
  _QWORD *v13; // rbx
  int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rcx
  enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus v17; // eax
  const char *v18; // r9
  _QWORD *v19; // rcx
  __int64 result; // rax
  int v21; // [rsp+20h] [rbp-48h] BYREF
  void *v22; // [rsp+28h] [rbp-40h] BYREF
  _QWORD *v23; // [rsp+30h] [rbp-38h]
  _QWORD *v24; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
      (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
      true,
      (enum wil::ReportingKind)a3,
      (unsigned __int64)a4);
    v9 = Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::RegisterOwner(v8, a2, a3);
    if ( v9 < 0 )
      Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Unregister(this, a2);
    v22 = nullptr;
    v10 = operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
    v13 = v10;
    v23 = v10;
    if ( v10 != nullptr )
    {
      v10[3] = 1;
      *v10 = &Microsoft::WRL::RuntimeClass<Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::`vftable'{for `Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult'};
      v10[1] = &Microsoft::WRL::RuntimeClass<Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
        (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                      + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *v13 = &Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::`vftable'{for `Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult'};
      v13[1] = &Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
      v24 = v13;
      v23 = nullptr;
      v21 = v9;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
        (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
        true,
        v11,
        v12);
      *((_DWORD *)v13 + 8) = v9;
      v15 = *(_QWORD *)(qword_18001CC28 + 8);
      v16 = qword_18001CC28;
      while ( *(_BYTE *)(v15 + 25) == 0 )
      {
        if ( *(_DWORD *)(v15 + 28) >= v9 )
        {
          v16 = v15;
          v15 = *(_QWORD *)v15;
        }
        else
        {
          v15 = *(_QWORD *)(v15 + 16);
        }
      }
      if ( *(_BYTE *)(v16 + 25) != 0 || v9 < *(_DWORD *)(v16 + 28) )
        v16 = qword_18001CC28;
      if ( v16 == qword_18001CC28 )
        v17 = 4;
      else
        v17 = *std::map<long,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>::operator[](
                 (std::map<long, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus, struct std::less<long>, class std::allocator<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>> *)v16,
                 &v21);
      *((_DWORD *)v13 + 9) = v17;
      v14 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::QueryInterface(
              (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *)v13,
              &GUID_6dab9451_6169_55df_8f51_790e99d7277d,
              &v22);
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *)v13);
      if ( v14 >= 0 )
      {
        *a4 = (struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult *)v22;
        return 0;
      }
    }
    else
    {
      v14 = -2147024882;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE4,
      (unsigned int)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
      (const char *)(unsigned int)v14,
      v21);
    v19 = v22;
    if ( v22 != nullptr )
    {
      v22 = nullptr;
      (*(void (__fastcall **)(_QWORD *, _QWORD))(*v19 + 16LL))(v19, *v19);
    }
    result = (unsigned int)v14;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE8,
                           (unsigned int)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                           v18);
  }
  return result;
}


// ==================== 0x18000bdfc: ?RegisterOwner@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@AEAAJPEAUHSTRING__@@PEAUIIsolatedWindowsEnvironmentOwnerRegistrationData@234@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::RegisterOwner(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *this,
        HSTRING a2,
        struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData *a3,
        unsigned __int64 a4)
{
  __int64 v6; // rdx
  const unsigned __int16 *StringRawBuffer; // rbx
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *v11; // rcx
  int v12; // esi
  __int64 v13; // rdx
  __int64 v15; // rax
  Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *v16; // rcx
  __int64 v17; // rax
  Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *v21; // rcx
  unsigned int v22; // edi
  int v23; // ebx
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> *v24; // [rsp+20h] [rbp-10h] BYREF
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> *v25; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> *v27; // [rsp+50h] [rbp+20h] BYREF
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> *v28; // [rsp+68h] [rbp+38h] BYREF

  v27 = this;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
    true,
    (enum wil::ReportingKind)a3,
    a4);
  if ( a2 == nullptr )
  {
    v6 = 162;
LABEL_29:
    v23 = -2147024809;
    goto LABEL_30;
  }
  if ( a3 == nullptr )
  {
    v6 = 163;
    goto LABEL_29;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(a2, nullptr);
  v8 = -1;
  v9 = -1;
  do
    ++v9;
  while ( StringRawBuffer[v9] != 0 );
  if ( v9 != 0 )
  {
    do
      ++v8;
    while ( StringRawBuffer[v8] != 0 );
    if ( v8 < 0x104 )
    {
      v10 = *(_QWORD *)a3;
      v27 = nullptr;
      v12 = (*(__int64 (__fastcall **)(struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **))(v10 + 48))(
              a3,
              &v27);
      if ( v12 < 0 )
      {
        v13 = 169;
LABEL_12:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (unsigned int)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
          (const char *)(unsigned int)v12,
          (int)v24);
        return (unsigned int)v12;
      }
      v12 = Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData(
              v11,
              StringRawBuffer,
              v27,
              L"ShareableHostFolders");
      if ( v12 < 0 )
      {
        v13 = 170;
        goto LABEL_12;
      }
      v15 = *(_QWORD *)a3;
      v28 = nullptr;
      v12 = (*(__int64 (__fastcall **)(struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **))(v15 + 56))(
              a3,
              &v28);
      if ( v12 < 0 )
      {
        v13 = 173;
        goto LABEL_12;
      }
      v12 = Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData(
              v16,
              StringRawBuffer,
              v28,
              L"ProcessesRunnableAsSystem");
      if ( v12 < 0 )
      {
        v13 = 174;
        goto LABEL_12;
      }
      v17 = *(_QWORD *)a3;
      v24 = nullptr;
      v12 = (*(__int64 (__fastcall **)(struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **))(v17 + 64))(
              a3,
              &v24);
      if ( v12 < 0 )
      {
        v13 = 177;
        goto LABEL_12;
      }
      v12 = Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData(
              v18,
              StringRawBuffer,
              v24,
              L"ProcessesRunnableAsUser");
      if ( v12 < 0 )
      {
        v13 = 178;
        goto LABEL_12;
      }
      v19 = *(_QWORD *)a3;
      v25 = nullptr;
      v20 = (*(__int64 (__fastcall **)(struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **))(v19 + 72))(
              a3,
              &v25);
      v22 = v20;
      if ( v20 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB5,
          (unsigned int)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
          (const char *)(unsigned int)v20,
          (int)v24);
        return v22;
      }
      v23 = Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData(
              v21,
              StringRawBuffer,
              v25,
              L"ActivationFileExtensions");
      if ( v23 >= 0 )
        return 0;
      v6 = 182;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (unsigned int)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
        (const char *)(unsigned int)v23,
        (int)v24);
      return (unsigned int)v23;
    }
  }
  v6 = 166;
  goto LABEL_29;
}


// ==================== 0x18000c010: ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentHostStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  unsigned int v4; // edi
  int v5; // ebx

  v2 = 0x7FFFFFFF;
  do
  {
    v3 = *((unsigned int *)this + 17);
    if ( (_DWORD)v3 == 0x7FFFFFFF )
      break;
    a2 = (unsigned int)(v3 - 1);
  }
  while ( (_DWORD)v3 != _InterlockedCompareExchange((volatile signed __int32 *)this + 17, a2, v3) );
  v4 = v3 - 1;
  v5 = *((_DWORD *)this + 22) & 4;
  if ( (_DWORD)v3 == 1 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *, __int64, __int64, __int64))(*(_QWORD *)this + 56LL))(
        this,
        1,
        v3,
        0x7FFFFFFF);
    if ( v5 != 0 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, __int64, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                               + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        a2,
        v3,
        v2);
  }
  else if ( v5 == 0 && (_DWORD)v3 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
  {
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                            + 16LL))(
      Microsoft::WRL::Details::ModuleBase::module_,
      *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
      v3,
      0x7FFFFFFF);
  }
  return v4;
}


// ==================== 0x18000c0b0: ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 8),
           a2);
}


// ==================== 0x18000c0c0: ?Release@?$ActivationFactory@U?$Implements@VFtmBase@WRL@Microsoft@@UIIsolatedWindowsEnvironmentOwnerRegistrationStatics@Isolation@Security@Windows@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@WCI@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1,
        __int64 a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2);
}


// ==================== 0x18000c0d0: ?Release@?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  unsigned int v4; // edi
  int v5; // ebx

  v2 = 0x7FFFFFFF;
  do
  {
    v3 = *((unsigned int *)this + 3);
    if ( (_DWORD)v3 == 0x7FFFFFFF )
      break;
    a2 = (unsigned int)(v3 - 1);
  }
  while ( (_DWORD)v3 != _InterlockedCompareExchange((volatile signed __int32 *)this + 3, a2, v3) );
  v4 = v3 - 1;
  v5 = *((_DWORD *)this + 8) & 4;
  if ( (_DWORD)v3 == 1 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::ActivationFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *, __int64, __int64, __int64))(*(_QWORD *)this + 56LL))(
        this,
        1,
        v3,
        0x7FFFFFFF);
    if ( v5 != 0 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, __int64, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                               + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        a2,
        v3,
        v2);
  }
  else if ( v5 == 0 && (_DWORD)v3 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
  {
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                            + 16LL))(
      Microsoft::WRL::Details::ModuleBase::module_,
      *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
      v3,
      0x7FFFFFFF);
  }
  return v4;
}


// ==================== 0x18000c16c: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  DWORD LastError; // ebp
  unsigned int v8; // r8d
  const char *v9; // r9
  void *v10; // rcx
  unsigned int v11; // r8d
  const char *v12; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v14; // r8d
  const char *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  const wil::details_abi::RawUsageIndex *v18; // r9
  _BYTE v19[64]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v20[64]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v21[64]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() != 0 )
  {
    if ( --*(_DWORD *)this == 0 )
    {
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v19);
      if ( *((_BYTE *)this + 96) != 0 )
        wil::details_abi::RawUsageIndex::Swap(
          (wil::details_abi::RawUsageIndex *)v19,
          (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 40));
      if ( *((_BYTE *)this + 160) != 0 )
        wil::details_abi::RawUsageIndex::Swap(
          (wil::details_abi::RawUsageIndex *)v20,
          (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 104));
      if ( *((_BYTE *)this + 224) != 0 )
        wil::details_abi::RawUsageIndex::Swap(
          (wil::details_abi::RawUsageIndex *)v21,
          (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 168));
      wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v19, v16, v17, v18);
      wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v19);
    }
  }
  else
  {
    v2 = *((void **)this + 1);
    v3 = WaitForSingleObjectEx(v2, 0xFFFFFFFF, false);
    if ( v3 == 258 )
    {
      v2 = nullptr;
    }
    else if ( (v3 & 0xFFFFFF7F) != 0 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v4, v5, v6);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
    }
    else
    {
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 16,
        0);
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 24,
        0);
      if ( v2 != nullptr )
      {
        LastError = GetLastError();
        if ( !ReleaseMutex(v2) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v8, v9);
        SetLastError(LastError);
      }
      wil::details_abi::FeatureStateData::~FeatureStateData((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x18000c390: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *this)
{
  signed __int64 v1; // rdx
  unsigned __int32 v2; // ebx
  bool v3; // zf
  signed __int64 v4; // rax
  signed __int32 v5; // r8d

  v1 = *((_QWORD *)this + 7);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v2 = v1 - 1;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v1 - 1, v1);
    v3 = v1 == v4;
    v1 = v4;
    if ( v3 )
      goto LABEL_10;
  }
  do
    v5 = *(_DWORD *)(2 * v1 + 0x10);
  while ( v5 != 0x7FFFFFFF && v5 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v5 - 1, v5) );
  v2 = v5 - 1;
LABEL_10:
  if ( v2 == 0 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *, __int64))(*(_QWORD *)this + 80LL))(
        this,
        1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                    + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}


// ==================== 0x18000c430: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 8));
}


// ==================== 0x18000c440: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 16));
}


// ==================== 0x18000c450: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *this)
{
  signed __int64 v1; // rdx
  unsigned __int32 v2; // ebx
  bool v3; // zf
  signed __int64 v4; // rax
  signed __int32 v5; // r8d

  v1 = *((_QWORD *)this + 8);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v2 = v1 - 1;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 8, v1 - 1, v1);
    v3 = v1 == v4;
    v1 = v4;
    if ( v3 )
      goto LABEL_10;
  }
  do
    v5 = *(_DWORD *)(2 * v1 + 0x10);
  while ( v5 != 0x7FFFFFFF && v5 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v5 - 1, v5) );
  v2 = v5 - 1;
LABEL_10:
  if ( v2 == 0 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *, __int64))(*(_QWORD *)this + 80LL))(
        this,
        1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                    + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}


// ==================== 0x18000c4f0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 8));
}


// ==================== 0x18000c500: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 16));
}


// ==================== 0x18000c510: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 24));
}


// ==================== 0x18000c520: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *this)
{
  signed __int64 v1; // rdx
  unsigned __int32 v2; // ebx
  bool v3; // zf
  signed __int64 v4; // rax
  signed __int32 v5; // r8d

  v1 = *((_QWORD *)this + 3);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v2 = v1 - 1;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 3, v1 - 1, v1);
    v3 = v1 == v4;
    v1 = v4;
    if ( v3 )
      goto LABEL_10;
  }
  do
    v5 = *(_DWORD *)(2 * v1 + 0x10);
  while ( v5 != 0x7FFFFFFF && v5 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v5 - 1, v5) );
  v2 = v5 - 1;
LABEL_10:
  if ( v2 == 0 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *, __int64))(*(_QWORD *)this + 80LL))(
        this,
        1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                    + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}


// ==================== 0x18000c5c0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@@Details@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *)(a1 - 8));
}


// ==================== 0x18000c5d0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *this)
{
  signed __int64 v1; // rdx
  unsigned __int32 v2; // ebx
  bool v3; // zf
  signed __int64 v4; // rax
  signed __int32 v5; // r8d

  v1 = *((_QWORD *)this + 3);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v2 = v1 - 1;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 3, v1 - 1, v1);
    v3 = v1 == v4;
    v1 = v4;
    if ( v3 )
      goto LABEL_10;
  }
  do
    v5 = *(_DWORD *)(2 * v1 + 0x10);
  while ( v5 != 0x7FFFFFFF && v5 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v5 - 1, v5) );
  v2 = v5 - 1;
LABEL_10:
  if ( v2 == 0 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *, __int64))(*(_QWORD *)this + 64LL))(
        this,
        1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                    + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}


// ==================== 0x18000c670: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIIsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@@Details@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *)(a1 - 8));
}


// ==================== 0x18000c680: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IWeakReference> *this)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx

  v1 = 0x7FFFFFFF;
  do
    v2 = *((unsigned int *)this + 3);
  while ( (_DWORD)v2 != 0x7FFFFFFF
       && (_DWORD)v2 != _InterlockedCompareExchange((volatile signed __int32 *)this + 3, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<2>, 1, 0, 0, IWeakReference> *, __int64, __int64, __int64))(*(_QWORD *)this + 32LL))(
        this,
        1,
        v2,
        0x7FFFFFFF);
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                              + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
        v2,
        v1);
  }
  return v3;
}


// ==================== 0x18000c6f0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *this)
{
  signed __int64 v1; // rdx
  unsigned __int32 v2; // ebx
  bool v3; // zf
  signed __int64 v4; // rax
  signed __int32 v5; // r8d

  v1 = *((_QWORD *)this + 9);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646;
    v2 = v1 - 1;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 9, v1 - 1, v1);
    v3 = v1 == v4;
    v1 = v4;
    if ( v3 )
      goto LABEL_10;
  }
  do
    v5 = *(_DWORD *)(2 * v1 + 0x10);
  while ( v5 != 0x7FFFFFFF && v5 != _InterlockedCompareExchange((volatile signed __int32 *)(2 * v1 + 16), v5 - 1, v5) );
  v2 = v5 - 1;
LABEL_10:
  if ( v2 == 0 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *, __int64))(*(_QWORD *)this + 144LL))(
        this,
        1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                    + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v2;
}


// ==================== 0x18000c790: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 8));
}


// ==================== 0x18000c7a0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 16));
}


// ==================== 0x18000c7b0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WBI@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 24));
}


// ==================== 0x18000c7c0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@Windows@@U?$IIterable@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@WCA@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 32));
}


// ==================== 0x18000c7d0: ?Release@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ ====================
// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(this);
}


// ==================== 0x18000c7e0: ?Release@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@W7EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 8));
}


// ==================== 0x18000c7f0: ?Release@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBA@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 16));
}


// ==================== 0x18000c800: ?Release@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAKXZ ====================
// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Foundation::Collections::IVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::FtmBase>::Release(this);
}


// ==================== 0x18000c810: ?Release@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@W7EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 8));
}


// ==================== 0x18000c820: ?Release@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBA@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 16));
}


// ==================== 0x18000c830: ?Release@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@WBI@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, Microsoft::WRL::FtmBase> *)(a1 - 24));
}


// ==================== 0x18000c840: ?Release@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAKXZ ====================
// attributes: thunk
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(this);
}


// ==================== 0x18000c850: ?Release@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@W7EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Release(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 8));
}


// ==================== 0x18000c860: ?Release@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBA@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Release(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 16));
}


// ==================== 0x18000c870: ?Release@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WBI@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Release(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 24));
}


// ==================== 0x18000c880: ?Release@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@WCA@EAAKXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Release(
        __int64 a1)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)(a1 - 32));
}


// ==================== 0x18000c890: ?Release@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@UEAAKXZ ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::Release(
        Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        __int64 a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::FtmBase,Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
           this,
           a2);
}


// ==================== 0x18000c8a0: ?Release@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@W7EAAKXZ ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::Release(__int64 a1, __int64 a2)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::Release(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 8),
           a2);
}


// ==================== 0x18000c8b0: ?Release@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@WCI@EAAKXZ ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::Release(__int64 a1, __int64 a2)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::Release(
           (Microsoft::WRL::ActivationFactory<struct Microsoft::WRL::Implements<Microsoft::WRL::FtmBase, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentHostStatics>, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)(a1 - 40),
           a2);
}


// ==================== 0x18000c8c0: ?Release@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@UEAAKXZ ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData>::Release(this);
}


// ==================== 0x18000c8d0: ?Release@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@W7EAAKXZ ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::Release(__int64 a1)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationData> *)(a1 - 8));
}


// ==================== 0x18000c8e0: ?Release@IsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@UEAAKXZ ====================
// attributes: thunk
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::Release(this);
}


// ==================== 0x18000c8f0: ?Release@IsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@W7EAAKXZ ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::Release(__int64 a1)
{
  return Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<1>, 1, 1, 0, struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *)(a1 - 8));
}


// ==================== 0x18000c900: ?ReleaseMarshalData@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::ReleaseMarshalData(Microsoft::WRL::FtmBase *this, IStream *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v2 + 56LL))(v2, a2);
  else
    return 2147942414LL;
}


// ==================== 0x18000c930: ?RemoveAt@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJI@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::RemoveAt(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        unsigned int a2)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::RemoveAtInternal(
           this,
           a2,
           false);
}


// ==================== 0x18000c940: ?RemoveAtEnd@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJXZ ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::RemoveAtEnd(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this)
{
  return Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::RemoveAtInternal(
           this,
           0,
           true);
}


// ==================== 0x18000c950: ?RemoveAtInternal@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::RemoveAtInternal(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        unsigned int a2,
        char a3)
{
  RTL_SRWLOCK *v3; // rbx
  bool v5; // zf
  RTL_SRWLOCK *v6; // rcx
  int v9; // esi
  int v10; // ecx
  __int64 v11; // rdx
  size_t v12; // r8
  void *v13; // rcx
  unsigned int v14; // r9d
  unsigned int v15; // r8d
  RTL_SRWLOCK *v16; // rcx
  char v18; // [rsp+40h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)((char *)this + 112);
  v5 = *((_DWORD *)this + 28) == 1;
  v6 = (RTL_SRWLOCK *)((char *)this + 120);
  if ( v5 )
  {
    if ( LODWORD(v6->Ptr) == 0 )
      LODWORD(v6->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive(v6);
  }
  if ( a3 != 0 )
    a2 = *((_DWORD *)this + 20) - 1;
  if ( a2 >= *((_DWORD *)this + 20) )
  {
    v9 = -2147483637;
LABEL_14:
    RoOriginateError((unsigned int)v9, 0);
    goto LABEL_20;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(
    (XWinRT::detail::ReentrancyGuard<0> *)&v18,
    *((unsigned __int8 *)this + 133),
    (char *)this + 136);
  v10 = *((_DWORD *)this + 20);
  v9 = 0;
  if ( a2 < v10 - 1 )
  {
    v11 = *((_QWORD *)this + 12);
    v12 = 4LL * (v10 - a2 - 1);
    v13 = (void *)(v11 + 4LL * a2);
    if ( v12 != 0 )
    {
      if ( v13 == nullptr || v11 + 4LL * (a2 + 1) == 0 )
      {
        *(_DWORD *)_o__errno(v13) = 22;
        invalid_parameter_noinfo();
        v9 = -2147418113;
        goto LABEL_14;
      }
      memmove_0(v13, (const void *)(v11 + 4LL * (a2 + 1)), v12);
    }
  }
  v14 = *((_DWORD *)this + 21);
  ++*((_DWORD *)this + 32);
  if ( --*((_DWORD *)this + 20) < v14 / 3 )
  {
    v15 = 1;
    if ( v14 - 1 >= v14 - v14 / 3 )
      v15 = v14 / 3;
    v9 = Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::ResizeStorage(
           this,
           v14 - v15);
  }
LABEL_20:
  if ( v3 != nullptr )
  {
    v16 = v3 + 1;
    if ( LODWORD(v3->Ptr) == 1 )
      LODWORD(v16->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v16);
  }
  if ( v9 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>::RaiseEvent();
  return (unsigned int)v9;
}


// ==================== 0x18000cae0: ?ReplaceAll@?$IVector_impl@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$00@Collections@Foundation@Windows@@UEAAJIPEAW4IsolatedWindowsEnvironmentHostError@Isolation@Security@4@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::IVector_impl<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,1>::ReplaceAll(
        Windows::Foundation::Collections::IVector_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *this,
        unsigned int a2,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *a3)
{
  int v6; // esi
  unsigned int v7; // ebx

  v6 = (*(__int64 (__fastcall **)(Windows::Foundation::Collections::IVector_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *))(*(_QWORD *)this + 120LL))(this);
  if ( v6 >= 0 )
  {
    v7 = 0;
    if ( a2 != 0 )
    {
      while ( 1 )
      {
        v6 = (*(__int64 (__fastcall **)(Windows::Foundation::Collections::IVector_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *, _QWORD))(*(_QWORD *)this + 104LL))(
               this,
               *(unsigned int *)a3);
        if ( v6 < 0 )
          break;
        ++v7;
        ++a3;
        if ( v7 >= a2 )
          return (unsigned int)v6;
      }
      (*(void (__fastcall **)(Windows::Foundation::Collections::IVector_impl<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 1> *))(*(_QWORD *)this + 120LL))(this);
    }
  }
  return (unsigned int)v6;
}


// ==================== 0x18000cb70: ?ReplaceAll@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIPEAW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::ReplaceAll(
        RTL_SRWLOCK *this,
        unsigned int a2,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *a3,
        _DWORD *a4)
{
  __int64 v4; // rbx
  _DWORD *v7; // rax
  __int64 v9; // rcx
  char *v10; // rdi
  int v11; // ebp
  _DWORD *v12; // r14
  int v13; // r15d
  _DWORD *v14; // rdi
  void *v15; // rbp
  char v16; // [rsp+68h] [rbp+20h] BYREF

  v4 = a2;
  if ( a2 != 0 )
  {
    v7 = malloc(4LL * a2);
    a4 = v7;
    if ( v7 == nullptr )
      return 2147942414LL;
    v9 = v4;
    v10 = (char *)((char *)a3 - (char *)v7);
    v11 = v4;
    v12 = v7;
    v13 = v4;
    do
    {
      *a4 = *(_DWORD *)((char *)a4 + (_QWORD)v10);
      ++a4;
      --v9;
    }
    while ( v9 != 0 );
  }
  else
  {
    v11 = 0;
    v12 = nullptr;
    v13 = 0;
  }
  v14 = this + 15;
  if ( *((_DWORD *)this + 28) == 1 )
  {
    if ( *v14 == 0 )
      *v14 = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 15);
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(
    (XWinRT::detail::ReentrancyGuard<0> *)&v16,
    *((unsigned __int8 *)this + 133),
    this + 17,
    a4);
  ++*((_DWORD *)this + 32);
  *((_DWORD *)this + 20) = v11;
  v15 = *((void **)this + 12);
  *((_DWORD *)this + 21) = v13;
  *((_QWORD *)this + 12) = v12;
  if ( this != (RTL_SRWLOCK *)-112LL )
  {
    if ( *((_DWORD *)this + 28) == 1 )
      *v14 += 0x10000000;
    else
      ReleaseSRWLockExclusive(this + 15);
  }
  if ( v15 != nullptr )
    free(v15);
  return Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>::RaiseEvent();
}


// ==================== 0x18000ccac: ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WdagAsIsolationPlatform@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z ====================
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
        wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *this,
        struct wil_details_FeatureReportingCache *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  enum wil_details_ServiceReportingKind v6; // [rsp+28h] [rbp-40h]
  unsigned int v7; // [rsp+30h] [rbp-38h]
  int v8; // [rsp+30h] [rbp-38h]
  unsigned __int64 v9; // [rsp+38h] [rbp-30h]
  unsigned __int8 v10; // [rsp+40h] [rbp-28h]
  _QWORD v11[3]; // [rsp+50h] [rbp-18h] BYREF
  int v12; // [rsp+70h] [rbp+8h] BYREF
  __int16 v13; // [rsp+74h] [rbp+Ch]
  int v14; // [rsp+80h] [rbp+18h] BYREF
  __int64 v15; // [rsp+88h] [rbp+20h]

  v15 = a4;
  LOBYTE(v14) = a3;
  v5 = (unsigned __int8)a2;
  LOWORD(a3) = Feature_WdagAsIsolationPlatform__private_cppFeatureState[0];
  if ( (Feature_WdagAsIsolationPlatform__private_cppFeatureState[0] & 4) == 0 )
  {
    a3 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetCachedFeatureEnabledState(
            this,
            v11);
    v15 = a3;
  }
  LOBYTE(v9) = 3;
  v13 = 3;
  v14 = 3;
  v12 = 0;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)((char *)this + 8),
                       a2,
                       (a3 & 0x400) != 0,
                       (a3 & 0x800) != 0,
                       4 * (v5 ^ 1) + 2,
                       v6,
                       v7,
                       v9,
                       v10) != 0
    && g_wil_details_pfnFeatureLoggingHook != nullptr )
  {
    LOBYTE(v8) = 0;
    g_wil_details_pfnFeatureLoggingHook(22756199, &v12, 0, v5, &v14, 0, v8, 1);
  }
}


// ==================== 0x18000cd8c: ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        wil::details *this,
        struct wil_details_FeatureReportingCache *a2,
        int a3,
        int a4,
        unsigned int a5,
        enum wil_details_ServiceReportingKind a6,
        unsigned int a7,
        unsigned __int64 a8)
{
  __int64 v11; // rax
  __int64 v12; // rdx
  __m128i v13; // xmm1
  unsigned int v14; // esi
  __int64 v15; // r8
  void (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v17)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v18; // rdx
  void (__fastcall *v19)(__int64, __int64, _QWORD, _QWORD); // rax
  __m128i v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+50h] [rbp-38h]
  __int64 v23; // [rsp+58h] [rbp-30h] BYREF

  v11 = wil_details_FeatureReporting_RecordUsageInCache(&v23, this, a5);
  v13 = *(__m128i *)v11;
  v21 = *(__m128i *)v11;
  v22 = *(_QWORD *)(v11 + 16);
  v14 = 1;
  if ( g_wil_details_RecordSRUMFeatureUsage != nullptr && (a5 == 0 || a5 - 100 <= 0x31) )
  {
    g_wil_details_RecordSRUMFeatureUsage(22756199, a5, 1);
    v13 = v21;
  }
  if ( _mm_cvtsi128_si32(v13) != 0 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      v12,
      this);
    v13 = v21;
  }
  v15 = v13.m128i_u32[1];
  if ( v13.m128i_i32[1] != 0 )
  {
    v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v16(22756199, v13.m128i_u32[2], v13.m128i_u32[1], 0);
    }
  }
  if ( (_DWORD)v22 == 0 && wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( qword_18001C2D0 == 0 )
    {
      qword_18001C2D0 = 0;
      v17 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v17 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v17(&qword_18001C2D0, <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>, -1);
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( a3 != 0 )
  {
    v18 = a5;
    LODWORD(v18) = a5 | 0x80000000;
    if ( a4 == 0 )
      v18 = a5;
    v19 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v19 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v19(22756199, v18, 0, 0);
    }
  }
  if ( (_DWORD)v22 != 0 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook != nullptr )
  {
    LOBYTE(v15) = a8;
    g_wil_details_realtimeFeatureUsageHook(22756199, a5, v15);
  }
  return v14;
}


// ==================== 0x18000cf60: ?ResizeStorage@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@AEAAJI@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::ResizeStorage(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        unsigned int a2)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  size_t v6; // rdx
  void *v7; // rax

  v4 = *((_QWORD *)this + 12);
  v5 = 0;
  v6 = 4LL * a2;
  if ( v4 != 0 )
    v7 = (void *)_o_realloc(v4, v6);
  else
    v7 = malloc(v6);
  if ( v7 != nullptr )
  {
    *((_QWORD *)this + 12) = v7;
    *((_DWORD *)this + 21) = a2;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}


// ==================== 0x18000cfd0: ?Resolve@WeakReferenceImpl@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAUIInspectable@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::WeakReferenceImpl::Resolve(
        Microsoft::WRL::Details::WeakReferenceImpl *this,
        const _GUID *a2,
        IInspectable **a3)
{
  __int64 result; // rax
  unsigned int v5; // ebx

  *a3 = nullptr;
  while ( 1 )
  {
    result = *((unsigned int *)this + 4);
    if ( (_DWORD)result == 0 )
      break;
    if ( (_DWORD)result == _InterlockedCompareExchange((volatile signed __int32 *)this + 4, result + 1, result) )
    {
      v5 = (***((__int64 (__fastcall ****)(_QWORD, const _GUID *, IInspectable **))this + 3))(
             *((_QWORD *)this + 3),
             a2,
             a3);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
      return v5;
    }
  }
  return result;
}


// ==================== 0x18000d034: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x18000d054: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x18000d074: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000d0a0: ?SetAt@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJIW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::SetAt(
        RTL_SRWLOCK *this,
        unsigned int a2,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError a3)
{
  _DWORD *v3; // rbx
  __int64 v4; // rbp
  RTL_SRWLOCK *v5; // r14
  int v8; // edi
  __int64 v9; // rax
  char v11; // [rsp+60h] [rbp+18h] BYREF

  v3 = this + 14;
  v4 = a2;
  v5 = this + 15;
  if ( *((_DWORD *)this + 28) == 1 )
  {
    if ( LODWORD(v5->Ptr) == 0 )
      LODWORD(v5->Ptr) = -268435456;
  }
  else
  {
    AcquireSRWLockExclusive(this + 15);
  }
  if ( (unsigned int)v4 >= *((_DWORD *)this + 20) )
  {
    v8 = -2147483637;
LABEL_9:
    RoOriginateError((unsigned int)v8, 0);
    goto LABEL_11;
  }
  XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>(
    (XWinRT::detail::ReentrancyGuard<0> *)&v11,
    *((unsigned __int8 *)this + 133),
    this + 17);
  v9 = *((_QWORD *)this + 12);
  v8 = 0;
  if ( v9 + 4 * v4 == 0 )
  {
    *(_DWORD *)_o__errno(0) = 22;
    invalid_parameter_noinfo();
    v8 = -2147418113;
    goto LABEL_9;
  }
  *(_DWORD *)(v9 + 4 * v4) = a3;
  ++*((_DWORD *)this + 32);
LABEL_11:
  if ( v3 != nullptr )
  {
    if ( *v3 == 1 )
      LODWORD(v5->Ptr) += 0x10000000;
    else
      ReleaseSRWLockExclusive(v5);
  }
  if ( v8 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>::RaiseEvent();
  return (unsigned int)v8;
}


// ==================== 0x18000d1c0: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  _WORD *v10; // rcx
  char v11; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned __int64)a4 < 0xA )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, a2, a3, a4);
  v8 = *((void **)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v8 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = &a2[a3];
  *((_QWORD *)this + 5) = &a4[(_QWORD)a2];
  *((_BYTE *)this + 57) = 0;
  if ( a3 < 0xA )
    goto LABEL_14;
  v10 = a2 + 2;
  if ( *(_WORD *)a2 != 0 || (v11 = 0, *v10 > *(_WORD *)this) )
    v11 = 1;
  *((_BYTE *)this + 57) = v11;
  if ( *(_WORD *)a2 != 0
    || *v10 != *(_WORD *)this
    || *((_WORD *)a2 + 2) != *((_WORD *)this + 1)
    || a2[8] != *((_BYTE *)this + 4)
    || *((_WORD *)a2 + 3) != *((_WORD *)this + 3)
    || a2[9] != *((_BYTE *)this + 8) )
  {
LABEL_14:
    *(_WORD *)a2 = 0;
    *((_WORD *)a2 + 1) = *(_WORD *)this;
    *((_WORD *)a2 + 2) = *((_WORD *)this + 1);
    a2[8] = *((_BYTE *)this + 4);
    *((_WORD *)a2 + 3) = *((_WORD *)this + 3);
    a2[9] = *((_BYTE *)this + 8);
    *((_QWORD *)this + 4) = *((_QWORD *)this + 3) + 10LL;
  }
}


// ==================== 0x18000d2e8: ?StoreRegistrationData@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@AEAAJPEBGPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@4@0@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *this,
        struct wil_details_FeatureReportingCache *a2,
        struct Windows::Foundation::Collections::IVector<HSTRING__ *> *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v6; // r12
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // r15
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  int v12; // r14d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rsi
  int i; // eax
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> *v15; // rdi
  __int64 (__fastcall *v16)(struct Windows::Foundation::Collections::IVector<HSTRING__ *> *, _QWORD, HSTRING *); // rbx
  int v17; // eax
  const unsigned __int16 *StringRawBuffer; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v19; // rax
  int v21; // [rsp+20h] [rbp-59h] BYREF
  int v22; // [rsp+24h] [rbp-55h] BYREF
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> *v23; // [rsp+28h] [rbp-51h]
  unsigned int v24; // [rsp+30h] [rbp-49h]
  HSTRING string; // [rsp+38h] [rbp-41h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26[2]; // [rsp+40h] [rbp-39h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v27; // [rsp+50h] [rbp-29h]
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> *v28; // [rsp+58h] [rbp-21h]
  int v29; // [rsp+60h] [rbp-19h]
  __int64 v30; // [rsp+68h] [rbp-11h]
  _BYTE v31[32]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v6 = (const unsigned __int16 *)a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
    a2,
    (__int64)a3,
    (__int64)a4);
  *(__m128i *)v26 = 0;
  v7 = nullptr;
  v27 = nullptr;
  v22 = 0;
  v8 = (*(__int64 (__fastcall **)(struct Windows::Foundation::Collections::IVector<HSTRING__ *> *, int *))(*(_QWORD *)a3 + 56LL))(
         a3,
         &v22);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 143;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
      (const char *)(unsigned int)v8);
    std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v26);
    return v9;
  }
  v23 = a3;
  v24 = 0;
  string = nullptr;
  v21 = 0;
  v11 = (*(__int64 (__fastcall **)(struct Windows::Foundation::Collections::IVector<HSTRING__ *> *, int *))(*(_QWORD *)a3 + 56LL))(
          a3,
          &v21);
  if ( v11 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x563,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\winrt.h",
      (const char *)(unsigned int)v11,
      v21);
  v28 = a3;
  v12 = v21;
  v29 = v21;
  v30 = 0;
  v13 = v26[1];
  for ( i = v24; i != v12; i = ++v24 )
  {
    v15 = v23;
    v16 = *(__int64 (__fastcall **)(struct Windows::Foundation::Collections::IVector<HSTRING__ *> *, _QWORD, HSTRING *))(*(_QWORD *)v23 + 48LL);
    WindowsDeleteString(string);
    string = nullptr;
    v17 = v16(v15, v24, &string);
    if ( v17 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x1C7E,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v17,
        v21);
    StringRawBuffer = WindowsGetStringRawBuffer(string, nullptr);
    v19 = std::wstring::wstring(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31,
            StringRawBuffer);
    if ( v13 == v7 )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(
        (std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v26,
        v13,
        v19);
      v7 = v27;
      v13 = v26[1];
    }
    else
    {
      *(_OWORD *)v13 = 0;
      *((_QWORD *)v13 + 2) = 0;
      *((_QWORD *)v13 + 3) = 0;
      *(_OWORD *)v13 = *(_OWORD *)v19;
      *((_OWORD *)v13 + 1) = *((_OWORD *)v19 + 1);
      *((_QWORD *)v19 + 2) = 0;
      *((_QWORD *)v19 + 3) = 7;
      *(_WORD *)v19 = 0;
      v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v13 + 32);
      v26[1] = v13;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
  }
  WindowsDeleteString(nullptr);
  WindowsDeleteString(string);
  v8 = HvsiAppRegistration::StoreApplicationRegistrationData(
         v6,
         a4,
         (const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v26);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 152;
    goto LABEL_13;
  }
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v26);
  return 0;
}


// ==================== 0x18000d530: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x18000d5d8: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x18000d64c: ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z ====================
void __fastcall wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        wil::details *this,
        union wil_details_FeatureStateCache *a2,
        enum wil_FeatureChangeTime a3)
{
  int v4; // ebx
  _DWORD Source[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details *v7; // [rsp+28h] [rbp-10h]

  v4 = (int)a2;
  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( a3 == 0
      || a3 != dword_18001C284
      || (Source[1] = 0,
          Source[0] = v4,
          v7 = this,
          !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_18001C2A8, Source, 0x10u)) )
    {
      _InterlockedAnd((volatile signed __int32 *)this, v4 != 0 ? -5 : -2111);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x18000d6f4: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        RTL_SRWLOCK *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  RTL_SRWLOCK *v8; // rdi
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v11; // eax

  *a2 = nullptr;
  if ( LOBYTE(this->Ptr) != 0 )
  {
    v8 = this + 4;
    AcquireSRWLockExclusive(this + 4);
    if ( *((_QWORD *)this + 18) != 0 )
      goto LABEL_10;
    *((_QWORD *)this + 18) = 0;
    ProcAddress = (FARPROC)g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
    if ( g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification != 0 )
      goto LABEL_8;
    ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
    if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlRegisterFeatureConfigurationChangeNotification");
    g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (__int64)ProcAddress;
    if ( ProcAddress != nullptr )
LABEL_8:
      v11 = ((__int64 (__fastcall *)(void (__fastcall *)(char *), RTL_SRWLOCK *, _QWORD, RTL_SRWLOCK *))ProcAddress)(
              <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>,
              this,
              0,
              this + 18);
    else
      v11 = -1073741511;
    if ( v11 == 0 )
LABEL_10:
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)(this + 9),
        a2,
        a3,
        a4);
    if ( v8 != nullptr )
      ReleaseSRWLockExclusive(v8);
  }
}


// ==================== 0x18000d804: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        wil::details::FeatureStateManager *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  RTL_SRWLOCK *v6; // rbp

  *a2 = nullptr;
  if ( *(_BYTE *)this != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0)
    && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)this) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    if ( *((_QWORD *)this + 28) == 0 )
    {
      v6 = *((RTL_SRWLOCK **)this + 3);
      if ( v6 != nullptr )
      {
        *((_QWORD *)this + 28) = 0;
        AcquireSRWLockExclusive(v6);
        wil::details_abi::SubscriptionList::SubscribeUnderLock(
          (wil::details_abi::SubscriptionList *)&v6[25],
          (FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 28,
          (void (*)(void *))<lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>,
          this);
        ReleaseSRWLockExclusive(v6);
      }
    }
    wil::details_abi::SubscriptionList::SubscribeUnderLock(
      (wil::details::FeatureStateManager *)((char *)this + 152),
      a2,
      a3,
      nullptr);
    if ( *a2 != nullptr )
      *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
    if ( this != (wil::details::FeatureStateManager *)-32LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  }
}


// ==================== 0x18000d928: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  wil::details_abi::heap_buffer *v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v9; // r10
  _QWORD *v10; // rdx
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // r8
  __int64 v12; // rax
  _QWORD Source[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = nullptr;
  v4 = (wil::details_abi::SubscriptionList *)((char *)this + 40);
  v5 = *((_QWORD **)this + 5);
  v6 = 0;
  v9 = (*((_QWORD *)v4 + 1) - (_QWORD)v5) >> 4;
  if ( v9 != 0 )
  {
    v10 = v5;
    while ( 1 )
    {
      v11 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
      if ( *v10 == 0 )
        break;
      v10 += 2;
      ++v6;
      if ( (unsigned __int64)v11 >= v9 )
        goto LABEL_5;
    }
    v12 = 2 * v6;
    v5[v12] = a3;
    v5[v12 + 1] = a4;
    *a2 = v11;
  }
  else
  {
LABEL_5:
    Source[0] = a3;
    Source[1] = a4;
    if ( wil::details_abi::heap_buffer::push_back(v4, Source, 0x10u) )
      *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 4);
  }
}


// ==================== 0x18000d9c0: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *a2)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  void *v6; // rsi
  HANDLE ProcessHeap; // rax
  void *v8; // rsi
  HANDLE v9; // rax
  char v10; // cl
  char v11; // al
  char v12; // cl
  __int128 v13; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp+8h]

  v13 = *(_OWORD *)((char *)this + 24);
  v14 = *((_QWORD *)this + 5);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  v5 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 6) = 0;
  v6 = *((void **)this + 6);
  *((_QWORD *)this + 6) = v5;
  if ( v6 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  *(_OWORD *)((char *)a2 + 24) = v13;
  *((_QWORD *)a2 + 5) = v14;
  v8 = *((void **)a2 + 6);
  *((_QWORD *)a2 + 6) = v4;
  if ( v8 != nullptr )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v8);
  }
  v10 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  v11 = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 56) = v10;
  v12 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = v11;
  *((_BYTE *)a2 + 57) = v12;
}


// ==================== 0x18000dab4: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x18000dad8: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v4; // rdx
  signed __int64 v5; // rcx
  __int64 i; // r9
  WCHAR v8; // ax
  WCHAR *v9; // rax
  HANDLE v10; // rax
  void *v11; // rbx
  int ValueFromSemaphore; // eax
  __int64 v13; // rdx
  unsigned int LastError; // edi
  unsigned int v15; // r8d
  const char *v16; // r9
  HANDLE v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  void *v21; // rdi
  int v22; // eax
  unsigned int v23; // esi
  unsigned int v24; // r8d
  const char *v25; // r9
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  unsigned int v32; // r8d
  const char *v33; // r9
  __int64 v34; // r8
  const char *v35; // r9
  int v36; // [rsp+28h] [rbp-E0h] BYREF
  int v37[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  *a3 = 0;
  v4 = Name;
  v5 = a1 - (char *)Name;
  for ( i = 260; i != 0; --i )
  {
    if ( i == -2147483386 )
      break;
    v8 = *(WCHAR *)((char *)v4 + v5);
    if ( v8 == 0 )
      break;
    *v4++ = v8;
  }
  v9 = v4 - 1;
  if ( i != 0 )
    v9 = v4;
  *v9 = 0;
  StringCchCatW(Name, (__int64)v4, (char *)L"_p0");
  v10 = OpenSemaphoreW(0x1F0003u, false, Name);
  v11 = v10;
  if ( v10 == nullptr )
  {
    if ( GetLastError() != 2 )
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, v34, v35);
    return 0;
  }
  v37[0] = 0;
  v36 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, v37);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD3,
      (__int64)"wil",
      (const char *)(unsigned int)ValueFromSemaphore);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    return LastError;
  }
  StringCchCatW(Name, v13, (char *)L"h");
  v18 = OpenSemaphoreW(0x1F0003u, false, Name);
  v21 = v18;
  if ( v18 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, v19, v20);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
    return LastError;
  }
  v22 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v18, &v36);
  v23 = v22;
  if ( v22 >= 0 )
  {
    if ( !CloseHandle(v21) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
    *a3 = v37[0] | (unsigned __int64)((__int64)v36 << 31);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (__int64)"wil", (const char *)(unsigned int)v22);
  if ( !CloseHandle(v21) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v24, v25);
  if ( !CloseHandle(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v26, v27);
  return v23;
}


// ==================== 0x18000ddb0: ?UnmarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::UnmarshalInterface(
        Microsoft::WRL::FtmBase *this,
        IStream *a2,
        const _GUID *a3,
        void **a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 3);
  if ( v4 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *, const _GUID *, void **))(*(_QWORD *)v4 + 48LL))(
             v4,
             a2,
             a3,
             a4);
  else
    return 2147942414LL;
}


// ==================== 0x18000dde0: ?Unregister@IsolatedWindowsEnvironmentOwnerRegistration@Isolation@Security@Windows@@UEAAJPEAUHSTRING__@@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Unregister(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration *this,
        struct wil_details_FeatureReportingCache *a2,
        __int64 a3,
        __int64 a4)
{
  HSTRING v4; // rbx
  const WCHAR *StringRawBuffer; // rbx
  unsigned int v6; // eax
  int v7; // ebx
  const char *v8; // r9
  __int64 result; // rax
  unsigned int phkResult; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  v4 = (HSTRING)a2;
  LOBYTE(a2) = 1;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
      (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
      a2,
      a3,
      a4);
    StringRawBuffer = WindowsGetStringRawBuffer(v4, nullptr);
    hKey = nullptr;
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Hvsi\\OwnerRegistration\\", 0, 0x10109u, &hKey);
    if ( v6 != 0 )
    {
      v7 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x116,
             (unsigned int)"windows\\hvsi\\common\\lib\\hvsiappregistration.cpp",
             (const char *)v6,
             phkResult);
    }
    else
    {
      v7 = RegDeleteTreeW(hKey, StringRawBuffer);
      if ( (unsigned int)(v7 - 2) > 1 )
      {
        if ( v7 > 0 )
          v7 = (unsigned __int16)v7 | 0x80070000;
      }
      else
      {
        v7 = 0;
      }
    }
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    if ( v7 >= 0 )
    {
      result = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEE,
        (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
        (const char *)(unsigned int)v7);
      result = (unsigned int)v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF0,
                           (unsigned int)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                           v8);
  }
  return result;
}


// ==================== 0x18000dedc: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::UnregisterWilFeatureConfigurationChange(wil::details *this, void *a2)
{
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification != 0 )
    goto LABEL_5;
  ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlUnregisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
LABEL_5:
    ((void (__fastcall *)(wil::details *, void *))ProcAddress)(this, a2);
}


// ==================== 0x18000df50: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details_abi::SubscriptionList::Unsubscribe(
        LPCRITICAL_SECTION lpCriticalSection,
        PSRWLOCK SRWLock,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a3)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx

  if ( a3 != nullptr )
  {
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    DebugInfo = lpCriticalSection[1].DebugInfo;
    if ( (unsigned __int64)a3 - 1 < (*(_QWORD *)&lpCriticalSection[1].LockCount - (_QWORD)DebugInfo) >> 4 )
      *((__m128i *)&DebugInfo->Type + (unsigned __int64)a3 - 1) = (__m128i)0LL;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    if ( lpCriticalSection != nullptr )
      LeaveCriticalSection(lpCriticalSection);
  }
}


// ==================== 0x18000dff0: ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z ====================
__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, __int64 a3, int *a4)
{
  bool IsFeatureConfigured; // al
  unsigned int v5; // ecx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v7 = 0;
  v8 = 0;
  IsFeatureConfigured = wil::details::IsFeatureConfigured(
                          (wil::details *)&v7,
                          (struct wil_FeatureState *)(unsigned int)this,
                          (a2 & 0xFFFFFF7F) - 2 <= 1,
                          (a2 & 0x80) != 0,
                          a3);
  v5 = 0;
  if ( IsFeatureConfigured )
    v5 = v7;
  if ( (_DWORD)v8 != 0 )
    v5 |= 0x80u;
  if ( HIDWORD(v8) != 0 )
    v5 |= 0x40u;
  return v5;
}


// ==================== 0x18000e060: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  wil_details_ServiceReportingKind v4; // edx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h]

  v4 = a2 & 0x7FFFFFFF;
  if ( (_DWORD)this != 0 || a3 != 0 || v4 != 0 )
  {
    if ( (v4 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
        (int)this,
        v4,
        a3);
    }
    else if ( a3 != 0 || v4 == 254 )
    {
      wil::details::FeatureStateManager::RecordFeatureUsage(
        &wil::details::g_featureStateManager,
        (unsigned int)this,
        v4,
        a3);
    }
    else
    {
      v7 = (int)this;
      v8 = (unsigned __int16)v4;
      if ( a2 < 0 )
        HIWORD(v8) |= 1u;
      ProcAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
      if ( g_wil_details_pfnRtlNotifyFeatureUsage != 0 )
        goto LABEL_20;
      ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
      if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
      {
        ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
        `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
      }
      ProcAddress = GetProcAddress(ModuleHandleW, "RtlNotifyFeatureUsage");
      g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)ProcAddress;
      if ( ProcAddress != nullptr )
LABEL_20:
        ((void (__fastcall *)(int *))ProcAddress)(&v7);
    }
  }
  else if ( !wil::details::g_processShutdownInProgress
         && (wil::details::g_pfnDllShutdownInProgress == nullptr
          || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0)
         && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&qword_18001C018[25], qword_18001C018);
    wil::details_abi::FeatureStateData::RecordUsage(qword_18001C018);
  }
}


// ==================== 0x18000e1a0: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  if ( a3 == (void (*)(void *))-1LL )
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
  else
    wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
      (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2,
      a3);
}


// ==================== 0x18000e1e0: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        unsigned __int64 this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v2; // r8
  struct _RTL_CRITICAL_SECTION *v3; // rcx

  if ( (this & 0x80000000) != 0 )
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(this & 0xFFFFFFFF7FFFFFFFuLL);
    v3 = &stru_18001C098;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_18001C020, v2);
}


// ==================== 0x18000e238: ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z ====================
void __fastcall wil::details::WilApi_RecordFeatureUsageReports(
        wil::details *this,
        struct __WIL_RTL_FEATURE_USAGE_DATA *a2)
{
  struct __WIL_RTL_FEATURE_USAGE_DATA *v2; // rdi
  unsigned __int16 *v3; // rbx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  if ( a2 != nullptr )
  {
    v2 = a2;
    v3 = (unsigned __int16 *)((char *)this + 4);
    do
    {
      v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage != 0
        || (v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
            g_wil_details_apiRecordFeatureUsage != 0) )
      {
        v4(*((unsigned int *)v3 - 1), *v3, v3[1], 0);
      }
      v3 += 4;
      v2 = (struct __WIL_RTL_FEATURE_USAGE_DATA *)((char *)v2 - 1);
    }
    while ( v2 != nullptr );
  }
}


// ==================== 0x18000e298: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::WilFailFast(wil::details *this, const struct wil::FailureInfo *a2)
{
  _EXCEPTION_RECORD *v3; // rdx
  unsigned int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+30h] [rbp-98h]
  int v9; // [rsp+38h] [rbp-90h]
  __int64 v10; // [rsp+40h] [rbp-88h]
  __int64 v11; // [rsp+48h] [rbp-80h]
  __int64 v12; // [rsp+50h] [rbp-78h]

  if ( wil::g_pfnWilFailFast != nullptr )
    wil::g_pfnWilFailFast(this, a2);
  if ( wil::details::g_pfnFailfastWithContextCallback != nullptr )
    wil::details::g_pfnFailfastWithContextCallback(this, a2);
  memset_0(v7, 0, 0x98u);
  v5 = *((_QWORD *)this + 17);
  v9 = 1;
  v7[0] = -1073740791;
  v7[1] = 1;
  v10 = 7;
  if ( v5 == 0 )
    wil::details::WilRaiseFailFastException((wil::details *)v7, v3, (_CONTEXT *)1, v4);
  v11 = *((int *)this + 2);
  v6 = *((unsigned int *)this + 16);
  v8 = v5;
  v12 = v6;
  v9 = 3;
  wil::details::WilRaiseFailFastException((wil::details *)v7, v3, nullptr, v4);
}


// ==================== 0x18000e348: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x18000e374: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  _DWORD *v4; // rbx
  _DWORD *v8; // rbp
  unsigned __int16 *v9; // rbp
  rsize_t v10; // r9

  v3 = *((_BYTE *)this + 2);
  v4 = *a2;
  if ( v3 != 1 )
  {
    if ( v3 != 2 )
      goto LABEL_13;
    v8 = v4 + 1;
    if ( v4 + 1 > (_DWORD *)a3 )
      return 0;
    if ( v4 != nullptr )
    {
      if ( this != (wil::details_abi::UsageIndexProperty *)-4LL )
      {
        *v4 = *((_DWORD *)this + 1);
        goto LABEL_12;
      }
      *v4 = 0;
    }
LABEL_11:
    *(_DWORD *)_o__errno(this) = 22;
    invalid_parameter_noinfo();
    goto LABEL_12;
  }
  v8 = (_DWORD *)((char *)v4 + 2);
  if ( (unsigned __int8 *)((char *)v4 + 2) > a3 )
    return 0;
  if ( v4 == nullptr )
    goto LABEL_11;
  *(_WORD *)v4 = *((_WORD *)this + 2);
LABEL_12:
  v4 = v8;
LABEL_13:
  if ( *(_WORD *)this == 0 )
  {
    if ( (unsigned __int8 *)((char *)v4 + 2) <= a3 )
    {
      v9 = (unsigned __int16 *)((char *)this + 8);
      memcpy_s(v4, a3 - (unsigned __int8 *)v4, (char *)this + 8, 2u);
      v4 = (_DWORD *)((char *)v4 + 2);
      goto LABEL_17;
    }
    return 0;
  }
  v9 = (unsigned __int16 *)((char *)this + 8);
LABEL_17:
  v10 = *v9;
  if ( (unsigned __int8 *)((char *)v4 + v10) > a3 )
    return 0;
  memcpy_s(v4, a3 - (unsigned __int8 *)v4, *((const void *const *)this + 3), v10);
  *a2 = (unsigned __int8 *)v4 + *v9;
  return 1;
}


// ==================== 0x18000e480: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x18000e490: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<3>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000e4ac: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0x148A,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x18000e4d4: ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBJW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@Isolation@Security@Windows@@@std@@PEAX@std@@@2@QEAU32@@Z ====================
__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>>::_Insert_node(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // r10
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *i; // rdx
  __int64 v8; // rcx
  __int64 *v9; // r9
  __int64 v10; // rax
  _QWORD *v11; // r9
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r9
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // r9
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax

  ++a1[1];
  v4 = (_QWORD *)*a1;
  v5 = *(_QWORD **)a2;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
  if ( v5 != v4 )
  {
    if ( *(_DWORD *)(a2 + 8) != 0 )
    {
      *v5 = a3;
      if ( v5 == (_QWORD *)*v4 )
        *v4 = a3;
    }
    else
    {
      v5[2] = a3;
      if ( v5 == (_QWORD *)v4[2] )
        v4[2] = a3;
    }
    v6 = *(_QWORD *)(a3 + 8);
    for ( i = (_QWORD *)a3; ; v6 = i[1] )
    {
      if ( *(_BYTE *)(v6 + 24) != 0 )
      {
        *(_BYTE *)(v4[1] + 24LL) = 1;
        return a3;
      }
      v8 = i[1];
      v9 = *(__int64 **)(v8 + 8);
      v10 = *v9;
      if ( v8 == *v9 )
      {
        v10 = v9[2];
        if ( *(_BYTE *)(v10 + 24) == 0 )
          goto LABEL_29;
        v11 = *(_QWORD **)(v8 + 16);
        if ( i == v11 )
        {
          i = (_QWORD *)i[1];
          *(_QWORD *)(v8 + 16) = *v11;
          if ( *(_BYTE *)(*v11 + 25LL) == 0 )
            *(_QWORD *)(*v11 + 8LL) = v8;
          v11[1] = *(_QWORD *)(v8 + 8);
          if ( v8 == *(_QWORD *)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v11;
          }
          else
          {
            v12 = *(_QWORD **)(v8 + 8);
            if ( v8 == *v12 )
              *v12 = v11;
            else
              v12[2] = v11;
          }
          *v11 = v8;
          *(_QWORD *)(v8 + 8) = v11;
        }
        *(_BYTE *)(i[1] + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
        v13 = *(_QWORD **)(i[1] + 8LL);
        v14 = (_QWORD *)*v13;
        *v13 = *(_QWORD *)(*v13 + 16LL);
        v15 = v14[2];
        if ( *(_BYTE *)(v15 + 25) == 0 )
          *(_QWORD *)(v15 + 8) = v13;
        v14[1] = v13[1];
        if ( v13 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v14;
        }
        else
        {
          v16 = (_QWORD *)v13[1];
          if ( v13 == (_QWORD *)v16[2] )
            v16[2] = v14;
          else
            *v16 = v14;
        }
        v14[2] = v13;
      }
      else
      {
        if ( *(_BYTE *)(v10 + 24) == 0 )
        {
LABEL_29:
          *(_BYTE *)(v8 + 24) = 1;
          *(_BYTE *)(v10 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
          i = *(_QWORD **)(i[1] + 8LL);
          continue;
        }
        v17 = *(_QWORD **)v8;
        if ( i == *(_QWORD **)v8 )
        {
          i = (_QWORD *)i[1];
          *(_QWORD *)v8 = v17[2];
          v18 = v17[2];
          if ( *(_BYTE *)(v18 + 25) == 0 )
            *(_QWORD *)(v18 + 8) = v8;
          v17[1] = *(_QWORD *)(v8 + 8);
          if ( v8 == *(_QWORD *)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v17;
          }
          else
          {
            v19 = *(_QWORD **)(v8 + 8);
            if ( v8 == v19[2] )
              v19[2] = v17;
            else
              *v19 = v17;
          }
          v17[2] = v8;
          *(_QWORD *)(v8 + 8) = v17;
        }
        *(_BYTE *)(i[1] + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
        v13 = *(_QWORD **)(i[1] + 8LL);
        v14 = (_QWORD *)v13[2];
        v13[2] = *v14;
        if ( *(_BYTE *)(*v14 + 25LL) == 0 )
          *(_QWORD *)(*v14 + 8LL) = v13;
        v14[1] = v13[1];
        if ( v13 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v14;
        }
        else
        {
          v20 = (_QWORD *)v13[1];
          if ( v13 == (_QWORD *)*v20 )
            *v20 = v14;
          else
            v20[2] = v14;
        }
        *v14 = v13;
      }
      v13[1] = v14;
    }
  }
  *v4 = a3;
  v4[1] = a3;
  v4[2] = a3;
  *(_BYTE *)(a3 + 24) = 1;
  return a3;
}


// ==================== 0x18000e704: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  void *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000e724: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x18000e74c: ?_Throw_tree_length_error@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_tree_length_error()
{
  std::_Xlength_error("map/set too long");
}


// ==================== 0x18000e76c: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x18000e78c: ?_Xlength@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<std::wstring>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x18000e7b0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x18000e7d4: ?deallocate@?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXQEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@_K@Z ====================
void __fastcall std::allocator<std::wstring>::deallocate(
        std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const a2,
        __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(32 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
    }
    v3 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2
         - 1);
  }
  operator delete(v3);
}


// ==================== 0x18000e830: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x18000e840: ?get_ActivationFileExtensions@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@UEAAJPEAPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@4@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::get_ActivationFileExtensions(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *this,
        struct Windows::Foundation::Collections::IVector<HSTRING__ *> **a2,
        __int64 a3,
        __int64 a4)
{
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> **v4; // rdi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **); // rcx
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
    (struct wil_details_FeatureReportingCache *)a2,
    a3,
    a4);
  v6 = *((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **))this
       + 7);
  if ( v6 == nullptr )
  {
    v7 = -2147024882;
    v8 = 129;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = (**v6)(v6, &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90, v4);
  if ( v7 < 0 )
  {
    v8 = 130;
    goto LABEL_3;
  }
  return 0;
}


// ==================== 0x18000e8c0: ?get_Current@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAW4IsolatedWindowsEnvironmentHostError@Isolation@Security@5@@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::get_Current(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *a2)
{
  int v4; // ebx
  _QWORD *v5; // r14

  *a2 = 0;
  v4 = *((_DWORD *)this + 20);
  v5 = *((_QWORD **)this + 8);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError *))(*v5 + 48LL))(
           *((_QWORD *)this + 8),
           *((unsigned int *)this + 18),
           a2);
    if ( *((_DWORD *)this + 21) != (*(unsigned int (__fastcall **)(_QWORD *))(v5[3] + 24LL))(v5 + 3) )
    {
      *((_DWORD *)this + 20) = -2147483636;
      if ( v4 < 0 )
      {
        RoTransformError((unsigned int)v4, 2147483660LL, 0);
      }
      else
      {
        RoOriginateError(2147483660LL, 0);
        *a2 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v4, 0);
  }
  return (unsigned int)v4;
}


// ==================== 0x18000e990: ?get_ExtendedError@IsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@UEAAJPEAJ@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::get_ExtendedError(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult *this,
        struct wil_details_FeatureReportingCache *a2,
        __int64 a3,
        __int64 a4)
{
  struct wil_details_FeatureReportingCache *v4; // rdi

  v4 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
    a2,
    a3,
    a4);
  *(_DWORD *)v4 = *((_DWORD *)this + 8);
  return 0;
}


// ==================== 0x18000e9d0: ?get_HasCurrent@?$SimpleVectorIterator@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAE@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorIterator<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::get_HasCurrent(
        Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        bool *a2)
{
  __int64 v3; // rcx
  int v5; // ebx

  *a2 = false;
  v3 = *((_QWORD *)this + 8);
  v5 = *((_DWORD *)this + 20);
  if ( v5 >= 0 )
  {
    *a2 = *((_DWORD *)this + 18) < *((_DWORD *)this + 19);
    v5 = 0;
    if ( *((_DWORD *)this + 21) != (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(v3 + 24) + 24LL))(v3 + 24) )
    {
      v5 = -2147483636;
      *((_DWORD *)this + 20) = -2147483636;
      RoOriginateError(2147483660LL, 0);
      *a2 = false;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v5, 0);
  }
  return (unsigned int)v5;
}


// ==================== 0x18000ea60: ?get_HostErrors@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@UEAAJPEAPEAU?$IVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Collections@Foundation@4@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::get_HostErrors(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHost *this,
        struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> **a2,
        __int64 a3,
        __int64 a4)
{
  struct Windows::Foundation::Collections::IVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError> **v4; // r14
  const unsigned __int16 *v5; // rdx
  const char *v6; // r9
  __int64 result; // rax
  const unsigned __int16 *v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *v11; // rbx
  int v12; // edi
  void *v13; // rax
  __int64 v14; // rax
  char v15; // di
  int v16; // eax
  unsigned int v17; // esi
  int v18; // eax
  unsigned int v19; // esi
  int v20; // eax
  unsigned int v21; // esi
  int v22; // eax
  unsigned int v23; // edi
  int Size; // eax
  unsigned int v25; // edi
  int v26; // eax
  unsigned int v27; // edi
  int View; // eax
  unsigned int v29; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v31; // [rsp+50h] [rbp+18h] BYREF

  v4 = a2;
  LOBYTE(a2) = 1;
  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
      (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
      (struct wil_details_FeatureReportingCache *)a2,
      a3,
      a4);
    *v4 = nullptr;
    if ( IsPlatformModeEnabled() )
    {
      result = 0;
    }
    else
    {
      v31 = 0;
      if ( (int)HvsiPlatformModeUtils::RegQueryDWORD(L"Software\\Microsoft\\HVSIGP", v5, &v31) >= 0
        || (v9 = HvsiPlatformModeUtils::RegQueryDWORD(L"Software\\Microsoft\\HVSICSP", v8, &v31), v10 = v9, v9 >= 0) )
      {
        v11 = nullptr;
        v12 = 0;
        v13 = operator new(0x90u, (const std::nothrow_t *)&std::nothrow);
        if ( v13 != nullptr
          && (v14 = Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>(v13)) != 0 )
        {
          v11 = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<3>, 1, 1, 0, struct Windows::Foundation::Collections::IVector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::IIterable<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Microsoft::WRL::CloakedIid<struct Windows::Foundation::Collections::Internal::IVersionedVector>, Microsoft::WRL::FtmBase> *)v14;
        }
        else
        {
          v12 = -2147024882;
        }
        if ( v12 >= 0 )
        {
          v15 = v31;
          if ( (v31 & 1) != 0
            || (v16 = Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::InsertAtInternal(
                        v11,
                        0,
                        (Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError)0,
                        1),
                v17 = v16,
                v16 >= 0) )
          {
            if ( (v15 & 0xA) == 0xA
              || (v18 = Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::InsertAtInternal(
                          v11,
                          0,
                          (Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError)1,
                          1),
                  v19 = v18,
                  v18 >= 0) )
            {
              if ( (v15 & 0x20) != 0
                || (v20 = Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::InsertAtInternal(
                            v11,
                            0,
                            (Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError)2,
                            1),
                    v21 = v20,
                    v20 >= 0) )
              {
                if ( (v15 & 0x40) != 0
                  && (v22 = Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::InsertAtInternal(
                              v11,
                              0,
                              (Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError)3,
                              1),
                      v23 = v22,
                      v22 < 0) )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x51,
                    (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                    (const char *)(unsigned int)v22);
                  if ( v11 != nullptr )
                    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(v11);
                  result = v23;
                }
                else
                {
                  v31 = 0;
                  Size = Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::get_Size(
                           v11,
                           &v31);
                  v25 = Size;
                  if ( Size >= 0 )
                  {
                    if ( v31 != 0
                      || (v26 = Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::InsertAtInternal(
                                  v11,
                                  0,
                                  (Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError)4,
                                  1),
                          v27 = v26,
                          v26 >= 0) )
                    {
                      View = Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::GetView(
                               v11,
                               v4);
                      v29 = View;
                      if ( View >= 0 )
                      {
                        if ( v11 != nullptr )
                          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(v11);
                        result = 0;
                      }
                      else
                      {
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          (void *)0x5E,
                          (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                          (const char *)(unsigned int)View);
                        if ( v11 != nullptr )
                          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(v11);
                        result = v29;
                      }
                    }
                    else
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x5B,
                        (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                        (const char *)(unsigned int)v26);
                      if ( v11 != nullptr )
                        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(v11);
                      result = v27;
                    }
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x55,
                      (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                      (const char *)(unsigned int)Size);
                    if ( v11 != nullptr )
                      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(v11);
                    result = v25;
                  }
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x4D,
                  (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                  (const char *)(unsigned int)v20);
                if ( v11 != nullptr )
                  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(v11);
                result = v21;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x49,
                (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                (const char *)(unsigned int)v18);
              if ( v11 != nullptr )
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(v11);
              result = v19;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x45,
              (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
              (const char *)(unsigned int)v16);
            if ( v11 != nullptr )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(v11);
            result = v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x41,
            (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
            (const char *)(unsigned int)v12);
          if ( v11 != nullptr )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::IIterable<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>::Release(v11);
          result = (unsigned int)v12;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3D,
          (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
          (const char *)(unsigned int)v9);
        result = v10;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x60,
                           (unsigned int)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                           v6);
  }
  return result;
}


// ==================== 0x18000ed70: ?get_IsReady@IsolatedWindowsEnvironmentHost@Isolation@Security@Windows@@UEAAJPEAE@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::get_IsReady(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentHost *this,
        struct wil_details_FeatureReportingCache *a2,
        __int64 a3,
        __int64 a4)
{
  struct wil_details_FeatureReportingCache *v4; // rbx

  v4 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
    a2,
    a3,
    a4);
  *(_BYTE *)v4 = 0;
  *(_BYTE *)v4 = IsPlatformModeEnabled();
  return 0;
}


// ==================== 0x18000edb0: ?get_ProcessesRunnableAsSystem@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@UEAAJPEAPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@4@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::get_ProcessesRunnableAsSystem(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *this,
        struct Windows::Foundation::Collections::IVector<HSTRING__ *> **a2,
        __int64 a3,
        __int64 a4)
{
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> **v4; // rdi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **); // rcx
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
    (struct wil_details_FeatureReportingCache *)a2,
    a3,
    a4);
  v6 = *((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **))this
       + 5);
  if ( v6 == nullptr )
  {
    v7 = -2147024882;
    v8 = 111;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = (**v6)(v6, &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90, v4);
  if ( v7 < 0 )
  {
    v8 = 112;
    goto LABEL_3;
  }
  return 0;
}


// ==================== 0x18000ee30: ?get_ProcessesRunnableAsUser@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@UEAAJPEAPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@4@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::get_ProcessesRunnableAsUser(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *this,
        struct Windows::Foundation::Collections::IVector<HSTRING__ *> **a2,
        __int64 a3,
        __int64 a4)
{
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> **v4; // rdi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **); // rcx
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
    (struct wil_details_FeatureReportingCache *)a2,
    a3,
    a4);
  v6 = *((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **))this
       + 6);
  if ( v6 == nullptr )
  {
    v7 = -2147024882;
    v8 = 120;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = (**v6)(v6, &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90, v4);
  if ( v7 < 0 )
  {
    v8 = 121;
    goto LABEL_3;
  }
  return 0;
}


// ==================== 0x18000eeb0: ?get_ShareableFolders@IsolatedWindowsEnvironmentOwnerRegistrationData@Isolation@Security@Windows@@UEAAJPEAPEAU?$IVector@PEAUHSTRING__@@@Collections@Foundation@4@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData::get_ShareableFolders(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationData *this,
        struct Windows::Foundation::Collections::IVector<HSTRING__ *> **a2,
        __int64 a3,
        __int64 a4)
{
  struct Windows::Foundation::Collections::IVector<HSTRING__ *> **v4; // rdi
  __int64 (__fastcall ***v6)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **); // rcx
  int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
    (struct wil_details_FeatureReportingCache *)a2,
    a3,
    a4);
  v6 = *((__int64 (__fastcall ****)(_QWORD, GUID *, struct Windows::Foundation::Collections::IVector<HSTRING__ *> **))this
       + 4);
  if ( v6 == nullptr )
  {
    v7 = -2147024882;
    v8 = 102;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = (**v6)(v6, &GUID_98b9acc1_4b56_532e_ac73_03d5291cca90, v4);
  if ( v7 < 0 )
  {
    v8 = 103;
    goto LABEL_3;
  }
  return 0;
}


// ==================== 0x18000ef30: ?get_Size@?$SimpleVectorView@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@V?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::SimpleVectorView<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,XWinRT::IntVersionTag,1>::get_Size(
        Windows::Foundation::Collections::Internal::SimpleVectorView<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, class Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct XWinRT::IntVersionTag, 1> *this,
        unsigned int *a2)
{
  int v3; // ebx
  _QWORD *v5; // r14

  *a2 = 0;
  v3 = *((_DWORD *)this + 20);
  v5 = *((_QWORD **)this + 9);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*v5 + 56LL))(*((_QWORD *)this + 9));
    if ( *((_DWORD *)this + 21) != (*(unsigned int (__fastcall **)(_QWORD *))(v5[3] + 24LL))(v5 + 3) )
    {
      *((_DWORD *)this + 20) = -2147483636;
      if ( v3 < 0 )
      {
        RoTransformError((unsigned int)v3, 2147483660LL, 0);
      }
      else
      {
        RoOriginateError(2147483660LL, 0);
        *a2 = 0;
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError((unsigned int)v3, 0);
  }
  return (unsigned int)v3;
}


// ==================== 0x18000eff0: ?get_Size@?$Vector@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@U?$DefaultEqualityPredicate@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@@6784@U?$VectorOptions@W4IsolatedWindowsEnvironmentHostError@Isolation@Security@Windows@@$0A@$00$0A@@6784@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z ====================
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>,Windows::Foundation::Collections::Internal::VectorOptions<enum Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError,0,1,0>>::get_Size(
        Windows::Foundation::Collections::Internal::Vector<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, struct Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError>, struct Windows::Foundation::Collections::Internal::VectorOptions<Windows::Security::Isolation::IsolatedWindowsEnvironmentHostError, 0, 1, 0>> *this,
        unsigned int *a2)
{
  _DWORD *v2; // rbx
  RTL_SRWLOCK *v3; // rdi

  *a2 = 0;
  v2 = (_DWORD *)((char *)this + 112);
  v3 = (RTL_SRWLOCK *)((char *)this + 120);
  if ( *((_DWORD *)this + 28) == 1 )
  {
    if ( SLODWORD(v3->Ptr) >= 0 )
      ++LODWORD(v3->Ptr);
  }
  else
  {
    AcquireSRWLockShared(v3);
  }
  *a2 = *((_DWORD *)this + 20);
  if ( v2 != nullptr )
  {
    if ( *v2 == 1 )
      --LODWORD(v3->Ptr);
    else
      ReleaseSRWLockShared(v3);
  }
  return 0;
}


// ==================== 0x18000f080: ?get_Status@IsolatedWindowsEnvironmentOwnerRegistrationResult@Isolation@Security@Windows@@UEAAJPEAW4IsolatedWindowsEnvironmentOwnerRegistrationStatus@234@@Z ====================
__int64 __fastcall Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult::get_Status(
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus *this,
        Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus *a2,
        __int64 a3,
        __int64 a4)
{
  Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus *v4; // rdi

  v4 = a2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::ReportUsage(
    (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_WdagAsIsolationPlatform> *)&`wil::Feature<__WilFeatureTraits_Feature_WdagAsIsolationPlatform>::GetImpl'::`2'::impl,
    (struct wil_details_FeatureReportingCache *)a2,
    a3,
    a4);
  *v4 = *(this + 9);
  return 0;
}


// ==================== 0x18000f0b8: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
bool __fastcall wil::details_abi::heap_buffer::push_back(
        wil::details_abi::heap_buffer *this,
        const void *Source,
        rsize_t SourceSize)
{
  rsize_t v6; // rcx
  _QWORD *v7; // rdi
  unsigned __int64 v8; // rdx
  bool result; // al

  v6 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( SourceSize + *((_QWORD *)this + 1) - *(_QWORD *)this < v6 )
  {
    v7 = (_QWORD *)((char *)this + 8);
LABEL_7:
    memcpy_s(
      *((void *const *)this + 1),
      (*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) & -(__int64)(*((_QWORD *)this + 1) < *((_QWORD *)this + 2)),
      Source,
      SourceSize);
    *v7 += SourceSize;
    return true;
  }
  v8 = SourceSize;
  if ( SourceSize < 2 * v6 )
    v8 = 2 * v6;
  result = wil::details_abi::heap_buffer::reserve(this, v8);
  if ( result )
  {
    v7 = (_QWORD *)((char *)this + 8);
    goto LABEL_7;
  }
  return result;
}


// ==================== 0x18000f15c: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  DWORD LastError; // ebp
  char *v5; // rax
  char *v6; // rsi
  rsize_t v8; // r14
  void *v9; // r15
  HANDLE ProcessHeap; // rax

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    LastError = GetLastError();
    v5 = (char *)wil::details::ProcessHeapAlloc(0, v3);
    v6 = v5;
    if ( v5 == nullptr )
    {
      SetLastError(LastError);
      return 0;
    }
    v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v5, v3, *(const void *const *)this, v8);
    v9 = *((void **)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v9 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = &v6[v8];
    *((_QWORD *)this + 2) = &v6[v3];
    SetLastError(LastError);
  }
  return 1;
}


// ==================== 0x18000f24c: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        struct _TP_TIMER **this,
        _TP_TIMER *a2)
{
  struct _TP_TIMER *v2; // rsi
  DWORD LastError; // ebx

  v2 = *this;
  if ( *this != nullptr )
  {
    LastError = GetLastError();
    SetThreadpoolTimer(v2, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(v2, true);
    CloseThreadpoolTimer(v2);
    SetLastError(LastError);
  }
  *this = a2;
}


// ==================== 0x18000f2e4: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  DWORD LastError; // ebp
  __int64 v6; // r8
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


// ==================== 0x18000f370: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x18000f38c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(
        struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *a1)
{
  unsigned int WnfStateData; // ebx
  unsigned int updated; // edi
  int v4; // esi
  int v5; // edx
  int v6; // r8d
  unsigned int v7; // r9d
  __int64 v8; // r8
  unsigned int v9; // r10d
  unsigned __int64 v10; // rdi
  _DWORD *v11; // rdx
  _WORD *v12; // rcx
  int v14; // [rsp+20h] [rbp-E0h]
  unsigned int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v17[1024]; // [rsp+50h] [rbp-B0h] BYREF

  WnfStateData = 0;
  updated = 0;
  if ( *((_QWORD *)a1 + 1) - *(_QWORD *)a1 >= 0xCu )
  {
    v4 = 0;
    do
    {
      memset_0(v17, 0, sizeof(v17));
      v16 = 0;
      v15 = 4096;
      WnfStateData = wil_details_NtQueryWnfStateData(
                       (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                       v5,
                       v6,
                       (unsigned int)&v16,
                       (__int64)v17,
                       (__int64)&v15);
      if ( WnfStateData == 0 )
      {
        v7 = v15;
        if ( v15 != 12 * (v15 / 0xCuLL) )
        {
          v7 = 0;
          v15 = 0;
        }
        v8 = *(_QWORD *)a1;
        v9 = v7 / 0xC;
        v10 = *(_QWORD *)a1 + 12 * ((*((_QWORD *)a1 + 1) - *(_QWORD *)a1) / 0xCuLL);
        while ( v8 != v10 )
        {
          v11 = &v17[3 * v9];
          v12 = v17;
          if ( v17 == v11 )
          {
LABEL_11:
            if ( (unsigned __int64)v7 + 12 <= 0x1000 )
            {
              v7 += 12;
              *(_QWORD *)v11 = *(_QWORD *)v8;
              ++v9;
              v11[2] = *(_DWORD *)(v8 + 8);
              v15 = v7;
            }
          }
          else
          {
            while ( *(_DWORD *)v12 != *(_DWORD *)v8 || v12[2] != *(_WORD *)(v8 + 4) )
            {
              v12 += 6;
              if ( v12 == (_WORD *)v11 )
                goto LABEL_11;
            }
            *((_DWORD *)v12 + 2) += *(_DWORD *)(v8 + 8);
            v7 = v15;
          }
          v8 += 12;
        }
        updated = wil_details_NtUpdateWnfStateData(
                    (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                    (unsigned int)v17,
                    v7,
                    v7,
                    v14,
                    v16,
                    1);
      }
      ++v4;
    }
    while ( updated == -1073741823 && v4 < 100 && WnfStateData == 0 );
  }
  if ( WnfStateData == 0 )
    return updated;
  return WnfStateData;
}


// ==================== 0x18000f61c: wil_QueryFeatureState ====================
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
    ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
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


// ==================== 0x18000f790: wil_StagingConfig_LogStagedFeatureUsage ====================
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


// ==================== 0x18000f834: wil_details_FeatureReporting_RecordUsageInCache ====================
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


// ==================== 0x18000fb1c: wil_details_NtQueryWnfStateData ====================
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
  ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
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


// ==================== 0x18000fbc4: wil_details_NtUpdateWnfStateData ====================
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
  ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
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


// ==================== 0x18000fc80: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
wil::details *__fastcall wil::details::WriteResultString<unsigned short const *>(
        wil::details *this,
        wil::details *a2,
        unsigned __int8 *a3,
        unsigned __int16 *a4)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  rsize_t v8; // rdx

  if ( this == a2 )
    goto LABEL_10;
  if ( a3 == nullptr )
    goto LABEL_10;
  if ( *(_WORD *)a3 == 0 )
    goto LABEL_10;
  v6 = -1;
  do
    ++v6;
  while ( *(_WORD *)&a3[2 * v6] != 0 );
  v7 = 2 * v6 + 2;
  v8 = a2 - this;
  if ( v8 >= v7 )
  {
    memcpy_s(this, v8, a3, 2 * v6 + 2);
    if ( a4 != nullptr )
      *(_QWORD *)a4 = this;
    return (wil::details *)((char *)this + v7);
  }
  else
  {
LABEL_10:
    if ( a4 != nullptr )
      *(_QWORD *)a4 = 0;
    return this;
  }
}


// ==================== 0x18001016c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static signed int __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v6; // rcx
  HANDLE v7; // rbx
  DWORD v9; // eax
  void *v10; // rdx
  __int64 v11; // r8
  char *v12; // r9
  void *v13; // rsi
  int ValueInternal; // eax
  unsigned int v15; // edi
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // r8
  const char *v19; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v20; // rcx
  HANDLE v21; // rbx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  unsigned int v24; // r14d
  int v25; // eax
  HANDLE ProcessHeap; // rax
  __int64 v27; // r8
  const char *v28; // r9
  __int64 v29; // r8
  const char *v30; // r9
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // r8
  const char *v34; // r9
  __int64 v35; // r8
  const char *v36; // r9
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v38; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v39; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 260, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId, 120, a1);
  hHandle = nullptr;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Mutex);
  v7 = hHandle;
  if ( hHandle == nullptr )
    return wil::details::GetLastErrorFailHr(v6);
  v9 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v9 == 258 )
  {
    v13 = nullptr;
  }
  else
  {
    if ( (v9 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v10, v11, v12);
    v13 = v7;
  }
  v39 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal((char *)Name, (__int64)v10, &v39, (bool *)v12);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, (__int64)"wil", (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (__int64)"wil", (const char *)v15);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (__int64)"wil", (const char *)v15);
    if ( v13 != nullptr && !ReleaseMutex(v13) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v16, v17);
    if ( !CloseHandle(v7) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v18, v19);
    return v15;
  }
  v20 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v39);
  if ( 4 * v39 != 0 )
  {
    *a2 = v20;
    v21 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v20 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v22 = wil::details::ProcessHeapAlloc(8u, 0x78u);
  v23 = v22;
  if ( v22 != nullptr )
  {
    v38 = 0;
    v25 = wil::details_abi::SemaphoreValue::CreateFromPointer(
            (wil::details_abi::SemaphoreValue *)&v38,
            (char *)Name,
            (unsigned __int64)v22);
    v24 = v25;
    if ( v25 >= 0 )
    {
      v31 = v38.m128i_i64[0];
      v23[1] = v7;
      v21 = nullptr;
      v23[2] = v31;
      v32 = v38.m128i_i64[1];
      v38 = 0u;
      *(_DWORD *)v23 = 1;
      hHandle = nullptr;
      v23[3] = v32;
      memset_0((char *)v23 + 34, 0, 0x56u);
      *((_WORD *)v23 + 16) = 88;
      *((_DWORD *)v23 + 9) = 1;
      memset_0(v23 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v23;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v38);
LABEL_24:
      if ( v13 != nullptr && !ReleaseMutex(v13) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v33, v34);
      if ( v21 != nullptr && !CloseHandle(v21) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v35, v36);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (__int64)"wil", (const char *)(unsigned int)v25);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v38);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v23);
  }
  else
  {
    v24 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (__int64)"wil", (const char *)0x8007000ELL);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (__int64)"wil", (const char *)v24);
  if ( v13 != nullptr && !ReleaseMutex(v13) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v27, v28);
  if ( v7 != nullptr && !CloseHandle(v7) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
  return v24;
}


// ==================== 0x180010560: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180010580: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HMODULE ModuleHandleW; // rax

  ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  FormatMessageW(0x1A00u, ModuleHandleW, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x180010600: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::GetContextAndNotifyFailure(unsigned __int64 this, struct wil::FailureInfo *a2, char *a3)
{
  wil::details *v5; // rdi
  char v6; // bp
  wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *v7; // rbx
  unsigned __int64 CurrentThreadId; // r9
  __int64 i; // rbx
  struct wil::details::ThreadFailureCallbackHolder *v10; // rbx
  char v11; // al
  DWORD v12; // eax
  bool v13; // dl
  wil::details_abi *v14; // rcx
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax

  v5 = (wil::details *)this;
  *(_BYTE *)a2 = 0;
  v6 = 0;
  v7 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks != nullptr )
  {
    CurrentThreadId = GetCurrentThreadId();
    this = 10 * (CurrentThreadId / 0xA);
    for ( i = *((_QWORD *)v7 + CurrentThreadId % 0xA); i != 0; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == (_DWORD)CurrentThreadId )
      {
        i += 16;
        break;
      }
    }
    if ( i != 0 && *(_QWORD *)i != 0 )
    {
      *(_BYTE *)a2 = 0;
      if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(
             v5,
             *(struct wil::details::ThreadFailureCallbackHolder **)i,
             (char *)a2,
             (unsigned __int64)a3) )
      {
        *((_QWORD *)v5 + 9) = a2;
      }
      v10 = *(struct wil::details::ThreadFailureCallbackHolder **)i;
      do
      {
        v11 = *((_BYTE *)v10 + 40);
        *((_BYTE *)v10 + 40) = 1;
        if ( v11 == 0 )
        {
          v6 |= (***((__int64 (__fastcall ****)(_QWORD, wil::details *))v10 + 1))(*((_QWORD *)v10 + 1), v5);
          *((_BYTE *)v10 + 40) = 0;
        }
        v10 = *((struct wil::details::ThreadFailureCallbackHolder **)v10 + 2);
      }
      while ( v10 != nullptr );
    }
  }
  if ( wil::details::g_pfnTelemetryCallback != nullptr )
  {
    if ( v6 != 0 || (*((_BYTE *)v5 + 4) & 2) != 0 )
      LOBYTE(this) = 1;
    else
      this = 0;
    wil::details::g_pfnTelemetryCallback(this, v5);
  }
  v12 = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != v12 )
  {
    v14 = (wil::details_abi *)(unsigned int)_InterlockedIncrement(&`wil::SetLastError'::`5'::depth);
    if ( (int)v14 < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = v12;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v14, v13);
      if ( ThreadLocalDataCache != nullptr )
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, v5);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}


// ==================== 0x180010780: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  unsigned __int64 v2; // [rsp+20h] [rbp-8h]

  if ( `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid == 0 )
  {
    wil::details::GetModuleInformation(
      (LPCWSTR)wil::details::RecordFailFast,
      nullptr,
      &`wil::details::GetCurrentModuleName'::`2'::s_szModule,
      (char *)0x40,
      v2);
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}


// ==================== 0x1800107c4: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
char __fastcall wil::details::GetModuleInformation(LPCWSTR lpModuleName, _DWORD *a2, unsigned int *a3, char *a4)
{
  HMODULE v6; // rcx
  __int64 v10; // rax
  CHAR *i; // rcx
  __int64 v12; // r8
  signed __int64 v13; // rcx
  char v14; // dl
  unsigned int *v15; // rcx
  HMODULE phModule; // [rsp+20h] [rbp-148h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-138h] BYREF

  v6 = nullptr;
  phModule = nullptr;
  if ( lpModuleName != nullptr )
  {
    if ( !GetModuleHandleExW(6u, lpModuleName, &phModule) )
    {
      if ( a2 != nullptr )
        *a2 = 0;
      return 0;
    }
    v6 = phModule;
  }
  if ( a2 != nullptr )
  {
    if ( lpModuleName != nullptr )
      LODWORD(lpModuleName) = (_DWORD)lpModuleName - (_DWORD)v6;
    *a2 = (_DWORD)lpModuleName;
  }
  if ( a3 != nullptr )
  {
    if ( GetModuleFileNameA(v6, Filename, 0x104u) == 0 )
      return 0;
    v10 = -1;
    do
      ++v10;
    while ( Filename[v10] != 0 );
    for ( i = &Filename[v10]; i > Filename && *(i - 1) != 92; --i )
      ;
    if ( a4 != nullptr )
    {
      if ( (unsigned __int64)a4 <= 0x7FFFFFFF )
      {
        v12 = 2147483646LL - (_QWORD)a4;
        v13 = i - (CHAR *)a3;
        do
        {
          if ( &a4[v12] == nullptr )
            break;
          v14 = *((_BYTE *)a3 + v13);
          if ( v14 == 0 )
            break;
          *(_BYTE *)a3 = v14;
          a3 = (unsigned int *)((char *)a3 + 1);
          --a4;
        }
        while ( a4 != nullptr );
        v15 = (unsigned int *)((char *)a3 - 1);
        if ( a4 != nullptr )
          v15 = a3;
        *(_BYTE *)v15 = 0;
      }
      else
      {
        *(_BYTE *)a3 = 0;
      }
    }
  }
  return 1;
}


// ==================== 0x180010908: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
static bool __fastcall wil::details::ThreadFailureCallbackHolder::GetThreadContext(
        struct wil::FailureInfo *a1,
        struct wil::details::ThreadFailureCallbackHolder **a2,
        char *a3,
        unsigned __int64 a4)
{
  bool result; // al
  struct wil::details::ThreadFailureCallbackHolder *v9; // rdx
  char *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  char *v13; // rdi
  _BYTE *v14; // rdi
  _BYTE *v15; // r8
  rsize_t v16; // rcx
  rsize_t v17; // rbx

  result = false;
  *a3 = 0;
  if ( a2 != nullptr )
  {
    result = wil::details::ThreadFailureCallbackHolder::GetThreadContext(a1, a2[2], a3, a4);
    v9 = a2[4];
    if ( v9 != nullptr )
    {
      if ( *(_DWORD *)v9 == 0 )
        *(_DWORD *)v9 = _InterlockedIncrement(&wil::details::ThreadFailureCallbackHolder::s_telemetryId);
      if ( *((_DWORD *)a1 + 20) == 0 )
      {
        *((_OWORD *)a1 + 5) = *(_OWORD *)v9;
        *((_QWORD *)a1 + 12) = *((_QWORD *)v9 + 2);
      }
      v10 = &a3[a4];
      *(_OWORD *)((char *)a1 + 104) = *(_OWORD *)v9;
      *((_QWORD *)a1 + 15) = *((_QWORD *)v9 + 2);
      v11 = -1;
      v12 = -1;
      do
        ++v12;
      while ( a3[v12] != 0 );
      v13 = &a3[v12];
      if ( v10 - v13 > 2 )
      {
        *v13 = 92;
        v14 = v13 + 1;
        v15 = *((_BYTE **)v9 + 1);
        do
          ++v11;
        while ( v15[v11] != 0 );
        v16 = v10 - v14;
        v17 = v11 + 1;
        if ( v17 >= v16 )
          v17 = v16;
        memcpy_s(v14, v16, v15, v17);
        v14[v17 - 1] = 0;
      }
      return true;
    }
  }
  return result;
}


// ==================== 0x180010a00: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  struct wil::details_abi::ProcessLocalStorage<struct wil::details_abi::ProcessLocalData> *v1; // rbx
  __int64 v2; // rdi
  const char *v3; // rcx
  __int64 v4; // rbx
  DWORD CurrentThreadId; // r9d
  __int64 i; // rcx
  bool v7; // zf
  __int64 v8; // rcx
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = 0;
  if ( wil::details_abi::g_pProcessLocalData != nullptr )
  {
    if ( *((_QWORD *)wil::details_abi::g_pProcessLocalData + 1) == 0 )
    {
      v3 = *(const char **)wil::details_abi::g_pProcessLocalData;
      v10 = nullptr;
      if ( wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v3, &v10) >= 0
        && *((_QWORD *)v1 + 1) == 0 )
      {
        *((_QWORD *)v1 + 1) = v10;
      }
    }
    v4 = (*((_QWORD *)v1 + 1) + 32LL) & -(__int64)(*((_QWORD *)v1 + 1) != 0);
    if ( v4 != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      for ( i = *(_QWORD *)(v4 + 8 * (CurrentThreadId % 0xAuLL) + 8); i != 0; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v7 = i == -16;
          v8 = i + 16;
          v2 = v8;
          if ( !v7 && *(_QWORD *)(v8 + 8) == 0 )
            *(_QWORD *)(v8 + 8) = v4 + 4;
          return (wil::details_abi::ThreadLocalData *)v2;
        }
      }
    }
  }
  return (wil::details_abi::ThreadLocalData *)v2;
}


// ==================== 0x180010ad0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  _DWORD v5[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v6; // [rsp+28h] [rbp-28h]
  char v7; // [rsp+30h] [rbp-20h]
  char v8; // [rsp+31h] [rbp-1Fh]
  __int16 v9; // [rsp+32h] [rbp-1Eh]
  int v10; // [rsp+34h] [rbp-1Ch]
  __int16 v11; // [rsp+38h] [rbp-18h]
  __int16 v12; // [rsp+3Ah] [rbp-16h]
  int v13; // [rsp+3Ch] [rbp-14h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  __int64 v16; // [rsp+60h] [rbp+10h] BYREF

  v5[1] = 0;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v5[0] = *((_DWORD *)this + 2);
  v6 = *((_QWORD *)this + 3);
  v7 = *(_BYTE *)this;
  v9 = wil::g_moduleFailureReportFlags;
  v11 = *((_WORD *)this + 32);
  v13 = 0;
  v14 = *((_QWORD *)this + 7);
  v15 = *((_QWORD *)this + 16);
  v16 = 0;
  ProcAddress = (FARPROC)`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers != 0 )
    goto LABEL_6;
  ProcAddress = nullptr;
  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr
    || (ModuleHandleW = GetModuleHandleW(L"kernelbase.dll"),
        `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW,
        ModuleHandleW != nullptr) )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  }
  `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
LABEL_6:
    ((void (__fastcall *)(_QWORD, _DWORD *, __int64 *))ProcAddress)(0, v5, &v16);
  *((_DWORD *)this + 4) = v16;
  switch ( BYTE4(v16) )
  {
    case 1u:
      *((_DWORD *)this + 1) |= 1u;
      break;
    case 2u:
      *((_DWORD *)this + 1) |= 2u;
      break;
    case 3u:
      *((_DWORD *)this + 1) |= 4u;
      break;
    default:
      break;
  }
}


// ==================== 0x180010bf0: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
__int64 __fastcall wil::details::RecognizeCaughtExceptionFromCallback(wil::details *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 *v4; // rbp
  unsigned __int16 *v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  __int64 *v9; // rdx
  __int64 v10; // [rsp+0h] [rbp-38h] BYREF
  std::exception *v11; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h]

  result = wil::g_pfnResultFromCaughtException();
  if ( (int)result >= 0 )
    goto LABEL_9;
  while ( this != nullptr )
  {
LABEL_9:
    try
    {
      throw;
    }
    catch ( std::exception *v11 )
    {
      v9 = &v10;
      v4 = v9;
      v5 = (unsigned __int16 *)v9[8];
      if ( v5 != nullptr )
      {
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4[4] + 8LL))(v4[4]);
        StringCchPrintfW(v5, v4[9], L"std::exception: %hs", v6);
      }
      v7 = *((_DWORD *)v4 + 20);
      v8 = -2147024322;
      if ( v7 >= 0 )
        v7 = v8;
      *((_DWORD *)v4 + 20) = v7;
      return v12;
    }
    catch ( ... )
    {
      return v12;
    }
  }
  return result;
}


// ==================== 0x180010c3c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  DWORD LastError; // ebp
  __int64 v8; // r8
  const char *v9; // r9
  void *v10; // rcx
  __int64 v11; // r8
  const char *v12; // r9
  HANDLE ProcessHeap; // rax
  __int64 v14; // r8
  const char *v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() != 0 )
  {
    --*(_DWORD *)this;
  }
  else
  {
    v2 = *((void **)this + 1);
    v3 = WaitForSingleObjectEx(v2, 0xFFFFFFFF, false);
    if ( v3 == 258 )
    {
      v2 = nullptr;
    }
    else if ( (v3 & 0xFFFFFF7F) != 0 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v4, v5, v6);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
    }
    else
    {
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (void **)this + 2,
        nullptr);
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (void **)this + 3,
        nullptr);
      if ( v2 != nullptr )
      {
        LastError = GetLastError();
        if ( !ReleaseMutex(v2) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v8, v9);
        SetLastError(LastError);
      }
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 40));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x180010dd0: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
int *__fastcall wil::details::ResultFromCaughtExceptionInternal(
        int *a1,
        wil *a2,
        unsigned __int16 *a3,
        const struct wil::FailureInfo *a4)
{
  int v8; // eax
  int v10; // eax
  __int64 v11; // r8
  const wil::ResultException *v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  unsigned __int16 **v15; // rbp
  wil *v16; // rcx
  __int64 v17; // rbx
  const struct wil::FailureInfo *v18; // r9
  _BYTE *v19; // rbp
  unsigned __int16 *v20; // rbx
  __int64 v21; // rax
  _BYTE *v22; // rbp
  unsigned __int16 *v23; // rbx
  __int64 v24; // rax
  _BYTE *v25; // rdx
  _BYTE *v26; // rdx
  _BYTE *v27; // rdx
  _BYTE v28[32]; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v29; // [rsp+20h] [rbp-68h] BYREF
  const wil::ResultException *v30; // [rsp+28h] [rbp-60h] BYREF
  const std::bad_alloc *v31; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v32; // [rsp+38h] [rbp-50h] BYREF
  std::exception *v33; // [rsp+40h] [rbp-48h] BYREF
  __int64 v34; // [rsp+48h] [rbp-40h]
  BOOL v35; // [rsp+50h] [rbp-38h]
  __int64 v37; // [rsp+90h] [rbp+8h]

  if ( a2 != nullptr )
    *(_WORD *)a2 = 0;
  *(_BYTE *)a4 = 0;
  if ( g_pfnResultFromCaughtException_CppWinRt != nullptr )
  {
    v8 = g_pfnResultFromCaughtException_CppWinRt(a2, a3, a4);
    if ( v8 < 0 )
      goto LABEL_5;
  }
  if ( g_pfnResultFromCaughtException_WinRt != nullptr )
  {
    v8 = g_pfnResultFromCaughtException_WinRt(a2, a3, a4);
LABEL_5:
    *a1 = v8;
    a1[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)v8);
    a1[2] = 0;
    return a1;
  }
  try
  {
    if ( wil::g_pfnResultFromCaughtException != nullptr )
      throw;
  }
  catch ( const wil::ResultException *v29 )
  {
    *(_BYTE *)a4 = 1;
    v12 = v29;
    if ( a2 != nullptr )
      wil::GetFailureLogString(a2, a3, (__int64)v29 + 24, a4);
    v34 = *((_QWORD *)v12 + 4);
    v35 = (*((_BYTE *)v12 + 28) & 8) != 0;
    *(_QWORD *)a1 = v34;
    a1[2] = v35;
    return a1;
  }
  catch ( const std::bad_alloc *v31 )
  {
    if ( a2 != nullptr )
    {
      v13 = (*(__int64 (__fastcall **)(const std::bad_alloc *))(*(_QWORD *)v31 + 8LL))(v31);
      StringCchPrintfW((unsigned __int16 *)a2, (__int64)a3, L"std::exception: %hs", v13);
    }
    LODWORD(v34) = -2147024882;
    HIDWORD(v34) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    v35 = false;
    *(_QWORD *)a1 = v34;
    a1[2] = v35;
    return a1;
  }
  catch ( ... )
  {
    v14 = wil::details::RecognizeCaughtExceptionFromCallback(a2, a3);
    if ( v14 < 0 )
    {
      LODWORD(v34) = v14;
      HIDWORD(v34) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v14);
      v35 = false;
      *(_QWORD *)a1 = v34;
      a1[2] = v35;
      return a1;
    }
    goto LABEL_10;
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v30 )
  {
    v25 = v28;
    v15 = (unsigned __int16 **)v25;
    **((_BYTE **)v25 + 21) = 1;
    v16 = *((wil **)v25 + 19);
    v17 = *((_QWORD *)v25 + 5);
    if ( v16 != nullptr )
      wil::GetFailureLogString(v16, v15[20], v17 + 24, v18);
    *((_DWORD *)v15 + 18) = *(_DWORD *)(v17 + 32);
    *((_DWORD *)v15 + 19) = *(_DWORD *)(v17 + 36);
    *((_DWORD *)v15 + 20) = (*(_BYTE *)(v17 + 28) & 8) != 0;
    *(_QWORD *)v37 = v34;
    *(_DWORD *)(v37 + 8) = v35;
    return (int *)v37;
  }
  catch ( const std::bad_alloc *v32 )
  {
    v26 = v28;
    v19 = v26;
    v20 = *((unsigned __int16 **)v26 + 19);
    if ( v20 != nullptr )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v19 + 7) + 8LL))(*((_QWORD *)v19 + 7));
      StringCchPrintfW(v20, *((_QWORD *)v19 + 20), L"std::exception: %hs", v21);
    }
    *((_DWORD *)v19 + 18) = -2147024882;
    *((_DWORD *)v19 + 19) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    *((_DWORD *)v19 + 20) = 0;
    *(_QWORD *)v37 = v34;
    *(_DWORD *)(v37 + 8) = v35;
    return (int *)v37;
  }
  catch ( std::exception *v33 )
  {
    v27 = v28;
    v22 = v27;
    v23 = *((unsigned __int16 **)v27 + 19);
    if ( v23 != nullptr )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v22 + 8) + 8LL))(*((_QWORD *)v22 + 8));
      StringCchPrintfW(v23, *((_QWORD *)v22 + 20), L"std::exception: %hs", v24);
    }
    *((_DWORD *)v22 + 18) = -2147024322;
    *((_DWORD *)v22 + 19) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    *((_DWORD *)v22 + 20) = 0;
    *(_QWORD *)v37 = v34;
    *(_DWORD *)(v37 + 8) = v35;
    return (int *)v37;
  }
  catch ( ... )
  {
LABEL_10:
    *a1 = 0;
    v10 = wil::details::HrToNtStatus(nullptr);
    *(_DWORD *)(v11 + 4) = v10;
    *(_DWORD *)(v11 + 8) = 0;
    return (int *)v11;
  }
}


// ==================== 0x180010ed0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180010ef0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
char __fastcall wil::details::RtlDllShutdownInProgress(wil::details *this)
{
  FARPROC ProcAddress; // rax
  char v2; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v2 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress != 0 )
    return ((__int64 (__fastcall *)(wil::details *))ProcAddress)(this);
  ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
  `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((__int64 (__fastcall *)(wil::details *))ProcAddress)(this);
  return v2;
}


// ==================== 0x180010f70: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
__int64 __fastcall wil::details::RtlNtStatusToDosErrorNoTeb(wil::details *this)
{
  unsigned int v1; // edi
  FARPROC ProcAddress; // rax
  unsigned int v3; // ebx
  HMODULE ModuleHandleW; // rax

  v1 = (unsigned int)this;
  ProcAddress = (FARPROC)`wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  v3 = 0;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb != 0 )
    return ((unsigned int (__fastcall *)(_QWORD))ProcAddress)(v1);
  ModuleHandleW = `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlNtStatusToDosErrorNoTeb");
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((unsigned int (__fastcall *)(_QWORD))ProcAddress)(v1);
  return v3;
}


// ==================== 0x180010ff0: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  __int64 v4; // r14
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  rsize_t *v16; // rdi
  LPVOID v17; // r15
  void *v18; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v20; // rbx
  rsize_t v21; // rdx
  wil::details **v22; // rdi
  _BYTE *v23; // r8
  wil::details *v24; // r15
  __int64 v25; // rbp
  rsize_t v26; // rbp
  _BYTE *v27; // r8
  wil::details **v28; // rdi
  rsize_t v29; // r14
  wil::details *v30; // rax

  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  v4 = -1;
  *((_QWORD *)this + 2) = 0;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 32);
  *((_BYTE *)this + 26) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 7) = 0;
  v6 = *((_QWORD *)a2 + 7);
  if ( v6 != 0 )
  {
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(v6 + v8) != 0 );
    v7 = v8 + 1;
  }
  else
  {
    v7 = 1;
  }
  v9 = *((_QWORD *)a2 + 16);
  if ( v9 != 0 )
  {
    v11 = -1;
    do
      ++v11;
    while ( *(_BYTE *)(v9 + v11) != 0 );
    v10 = v11 + 1;
  }
  else
  {
    v10 = 1;
  }
  v12 = *((_QWORD *)a2 + 3);
  if ( v12 != 0 )
  {
    v14 = -1;
    do
      ++v14;
    while ( *(_WORD *)(v12 + 2 * v14) != 0 );
    v13 = 2 * v14 + 2;
  }
  else
  {
    v13 = 2;
  }
  v15 = v7 + v13 + v10;
  v16 = (rsize_t *)((char *)this + 72);
  if ( *((_QWORD *)this + 8) == 0 || *v16 < v15 )
  {
    v17 = wil::details::ProcessHeapAlloc(8u, v7 + v13 + v10);
    if ( v17 != nullptr )
    {
      v18 = *((void **)this + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v18);
      *((_QWORD *)this + 8) = v17;
      *v16 = v15;
    }
  }
  v20 = *((wil::details **)this + 8);
  if ( v20 != nullptr )
  {
    v21 = *v16;
    v22 = (wil::details **)((char *)this + 16);
    v23 = *((_BYTE **)a2 + 7);
    v24 = (wil::details *)((char *)v20 + v21);
    if ( v20 == (wil::details *)((char *)v20 + v21) )
      goto LABEL_30;
    if ( v23 == nullptr )
      goto LABEL_30;
    if ( *v23 == 0 )
      goto LABEL_30;
    v25 = -1;
    do
      ++v25;
    while ( v23[v25] != 0 );
    v26 = v25 + 1;
    if ( v21 >= v26 )
    {
      memcpy_s(*((void *const *)this + 8), v21, v23, v26);
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-16LL )
        *v22 = v20;
      v20 = (wil::details *)((char *)v20 + v26);
    }
    else
    {
LABEL_30:
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-16LL )
        *v22 = nullptr;
    }
    v27 = *((_BYTE **)a2 + 16);
    v28 = (wil::details **)((char *)this + 32);
    if ( v20 == v24 || v27 == nullptr || *v27 == 0 )
      goto LABEL_40;
    do
      ++v4;
    while ( v27[v4] != 0 );
    v29 = v4 + 1;
    if ( v24 - v20 >= v29 )
    {
      memcpy_s(v20, v24 - v20, v27, v29);
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-32LL )
        *v28 = v20;
      v20 = (wil::details *)((char *)v20 + v29);
    }
    else
    {
LABEL_40:
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-32LL )
        *v28 = nullptr;
    }
    v30 = wil::details::WriteResultString<unsigned short const *>(
            v20,
            v24,
            *((unsigned __int8 **)a2 + 3),
            (unsigned __int16 *)this + 28);
    memset_0(v30, 0, v24 - v30);
  }
}


// ==================== 0x180011204: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v3; // rdi
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // r10
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rsi
  __int64 v33; // r8
  void **v34; // rsi
  __int64 v35; // r15
  volatile signed __int32 *v36; // rcx
  unsigned __int64 v37; // r15
  void *v38; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v40; // rcx
  wil::details *v41; // rsi
  wil::details *v42; // rax
  _BYTE *v43; // r8
  wil::details *v44; // rbx
  wil::details **v45; // r12
  __int64 v46; // r15
  rsize_t v47; // r15
  _BYTE *v48; // r8
  wil::details **v49; // r12
  __int64 v50; // r15
  rsize_t v51; // r15
  _BYTE *v52; // r8
  wil::details **v53; // r12
  __int64 v54; // r15
  rsize_t v55; // r15
  _BYTE *v56; // r8
  wil::details **v57; // r12
  __int64 v58; // r15
  rsize_t v59; // r15
  _BYTE *v60; // r8
  wil::details **v61; // r12
  __int64 v62; // r15
  rsize_t v63; // r15
  _BYTE *v64; // r8
  wil::details **v65; // r12
  __int64 v66; // r15
  rsize_t v67; // r15
  wil::details *v68; // rax
  _BYTE *v69; // r8
  wil::details **v70; // r15
  wil::details *v71; // rbx
  rsize_t v72; // rdi
  wil::details *v73; // rax
  __int64 v74; // [rsp+50h] [rbp+8h]

  v3 = -1;
  *(_OWORD *)this = *(_OWORD *)a2;
  v5 = 2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v6 = *((_QWORD *)a2 + 3);
  if ( v6 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_WORD *)(v6 + 2 * v7) != 0 );
    v74 = 2 * v7 + 2;
  }
  else
  {
    v74 = 2;
  }
  v8 = *((_QWORD *)a2 + 5);
  if ( v8 != 0 )
  {
    v10 = -1;
    do
      ++v10;
    while ( *(_BYTE *)(v8 + v10) != 0 );
    v9 = v10 + 1;
  }
  else
  {
    v9 = 1;
  }
  v11 = *((_QWORD *)a2 + 6);
  if ( v11 != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(_BYTE *)(v11 + v13) != 0 );
    v12 = v13 + 1;
  }
  else
  {
    v12 = 1;
  }
  v14 = *((_QWORD *)a2 + 7);
  if ( v14 != 0 )
  {
    v16 = -1;
    do
      ++v16;
    while ( *(_BYTE *)(v14 + v16) != 0 );
    v15 = v16 + 1;
  }
  else
  {
    v15 = 1;
  }
  v17 = *((_QWORD *)a2 + 9);
  if ( v17 != 0 )
  {
    v19 = -1;
    do
      ++v19;
    while ( *(_BYTE *)(v17 + v19) != 0 );
    v18 = v19 + 1;
  }
  else
  {
    v18 = 1;
  }
  v20 = *((_QWORD *)a2 + 16);
  if ( v20 != 0 )
  {
    v22 = -1;
    do
      ++v22;
    while ( *(_BYTE *)(v20 + v22) != 0 );
    v21 = v22 + 1;
  }
  else
  {
    v21 = 1;
  }
  v23 = *((_QWORD *)a2 + 14);
  if ( v23 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(v23 + v25) != 0 );
    v24 = v25 + 1;
  }
  else
  {
    v24 = 1;
  }
  v26 = *((_QWORD *)a2 + 15);
  if ( v26 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_WORD *)(v26 + 2 * v28) != 0 );
    v27 = 2 * v28 + 2;
  }
  else
  {
    v27 = 2;
  }
  v29 = *((_QWORD *)a2 + 11);
  if ( v29 != 0 )
  {
    v31 = -1;
    do
      ++v31;
    while ( *(_BYTE *)(v29 + v31) != 0 );
    v30 = v31 + 1;
  }
  else
  {
    v30 = 1;
  }
  v32 = *((_QWORD *)a2 + 12);
  if ( v32 != 0 )
  {
    v33 = -1;
    do
      ++v33;
    while ( *(_WORD *)(v32 + 2 * v33) != 0 );
    v5 = 2 * v33 + 2;
  }
  v34 = (void **)((char *)this + 152);
  v35 = v24 + v27 + v30 + v5;
  v36 = *((volatile signed __int32 **)this + 19);
  v37 = v74 + v9 + v12 + v15 + v18 + v21 + v35;
  if ( v36 == nullptr )
    goto LABEL_56;
  if ( *v36 != 1 || *((_QWORD *)this + 20) < v37 )
  {
    if ( _InterlockedExchangeAdd(v36, 0xFFFFFFFF) == 1 )
    {
      v38 = *v34;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v38);
    }
    *v34 = nullptr;
    *((_QWORD *)this + 20) = 0;
LABEL_56:
    wil::details::shared_buffer::create((wil::StoredFailureInfo *)((char *)this + 152), v37);
  }
  v40 = (wil::details *)(((unsigned __int64)*v34 + 4) & -(__int64)(*v34 != nullptr));
  if ( v40 != nullptr )
  {
    v41 = (wil::details *)((char *)v40 + *((_QWORD *)this + 20));
    v42 = wil::details::WriteResultString<unsigned short const *>(
            v40,
            v41,
            *((unsigned __int8 **)a2 + 3),
            (unsigned __int16 *)this + 12);
    v43 = *((_BYTE **)a2 + 5);
    v44 = v42;
    v45 = (wil::details **)((char *)this + 40);
    if ( v42 == v41 )
      goto LABEL_67;
    if ( v43 == nullptr )
      goto LABEL_67;
    if ( *v43 == 0 )
      goto LABEL_67;
    v46 = -1;
    do
      ++v46;
    while ( v43[v46] != 0 );
    v47 = v46 + 1;
    if ( v41 - v42 >= v47 )
    {
      memcpy_s(v42, v41 - v42, v43, v47);
      if ( this != (wil::StoredFailureInfo *)-40LL )
        *v45 = v44;
      v44 = (wil::details *)((char *)v44 + v47);
    }
    else
    {
LABEL_67:
      if ( this != (wil::StoredFailureInfo *)-40LL )
        *v45 = nullptr;
    }
    v48 = *((_BYTE **)a2 + 6);
    v49 = (wil::details **)((char *)this + 48);
    if ( v44 == v41 )
      goto LABEL_78;
    if ( v48 == nullptr )
      goto LABEL_78;
    if ( *v48 == 0 )
      goto LABEL_78;
    v50 = -1;
    do
      ++v50;
    while ( v48[v50] != 0 );
    v51 = v50 + 1;
    if ( v41 - v44 >= v51 )
    {
      memcpy_s(v44, v41 - v44, v48, v51);
      if ( this != (wil::StoredFailureInfo *)-48LL )
        *v49 = v44;
      v44 = (wil::details *)((char *)v44 + v51);
    }
    else
    {
LABEL_78:
      if ( this != (wil::StoredFailureInfo *)-48LL )
        *v49 = nullptr;
    }
    v52 = *((_BYTE **)a2 + 7);
    v53 = (wil::details **)((char *)this + 56);
    if ( v44 == v41 )
      goto LABEL_89;
    if ( v52 == nullptr )
      goto LABEL_89;
    if ( *v52 == 0 )
      goto LABEL_89;
    v54 = -1;
    do
      ++v54;
    while ( v52[v54] != 0 );
    v55 = v54 + 1;
    if ( v41 - v44 >= v55 )
    {
      memcpy_s(v44, v41 - v44, v52, v55);
      if ( this != (wil::StoredFailureInfo *)-56LL )
        *v53 = v44;
      v44 = (wil::details *)((char *)v44 + v55);
    }
    else
    {
LABEL_89:
      if ( this != (wil::StoredFailureInfo *)-56LL )
        *v53 = nullptr;
    }
    v56 = *((_BYTE **)a2 + 9);
    v57 = (wil::details **)((char *)this + 72);
    if ( v44 == v41 )
      goto LABEL_100;
    if ( v56 == nullptr )
      goto LABEL_100;
    if ( *v56 == 0 )
      goto LABEL_100;
    v58 = -1;
    do
      ++v58;
    while ( v56[v58] != 0 );
    v59 = v58 + 1;
    if ( v41 - v44 >= v59 )
    {
      memcpy_s(v44, v41 - v44, v56, v59);
      if ( this != (wil::StoredFailureInfo *)-72LL )
        *v57 = v44;
      v44 = (wil::details *)((char *)v44 + v59);
    }
    else
    {
LABEL_100:
      if ( this != (wil::StoredFailureInfo *)-72LL )
        *v57 = nullptr;
    }
    v60 = *((_BYTE **)a2 + 16);
    v61 = (wil::details **)((char *)this + 128);
    if ( v44 == v41 )
      goto LABEL_111;
    if ( v60 == nullptr )
      goto LABEL_111;
    if ( *v60 == 0 )
      goto LABEL_111;
    v62 = -1;
    do
      ++v62;
    while ( v60[v62] != 0 );
    v63 = v62 + 1;
    if ( v41 - v44 >= v63 )
    {
      memcpy_s(v44, v41 - v44, v60, v63);
      if ( this != (wil::StoredFailureInfo *)-128LL )
        *v61 = v44;
      v44 = (wil::details *)((char *)v44 + v63);
    }
    else
    {
LABEL_111:
      if ( this != (wil::StoredFailureInfo *)-128LL )
        *v61 = nullptr;
    }
    v64 = *((_BYTE **)a2 + 14);
    v65 = (wil::details **)((char *)this + 112);
    if ( v44 == v41 )
      goto LABEL_122;
    if ( v64 == nullptr )
      goto LABEL_122;
    if ( *v64 == 0 )
      goto LABEL_122;
    v66 = -1;
    do
      ++v66;
    while ( v64[v66] != 0 );
    v67 = v66 + 1;
    if ( v41 - v44 >= v67 )
    {
      memcpy_s(v44, v41 - v44, v64, v67);
      if ( this != (wil::StoredFailureInfo *)-112LL )
        *v65 = v44;
      v44 = (wil::details *)((char *)v44 + v67);
    }
    else
    {
LABEL_122:
      if ( this != (wil::StoredFailureInfo *)-112LL )
        *v65 = nullptr;
    }
    v68 = wil::details::WriteResultString<unsigned short const *>(
            v44,
            v41,
            *((unsigned __int8 **)a2 + 15),
            (unsigned __int16 *)this + 60);
    v69 = *((_BYTE **)a2 + 11);
    v70 = (wil::details **)((char *)this + 88);
    v71 = v68;
    if ( v68 == v41 || v69 == nullptr || *v69 == 0 )
      goto LABEL_132;
    do
      ++v3;
    while ( v69[v3] != 0 );
    v72 = v3 + 1;
    if ( v41 - v68 >= v72 )
    {
      memcpy_s(v68, v41 - v68, v69, v72);
      if ( this != (wil::StoredFailureInfo *)-88LL )
        *v70 = v71;
      v71 = (wil::details *)((char *)v71 + v72);
    }
    else
    {
LABEL_132:
      if ( this != (wil::StoredFailureInfo *)-88LL )
        *v70 = nullptr;
    }
    v73 = wil::details::WriteResultString<unsigned short const *>(
            v71,
            v41,
            *((unsigned __int8 **)a2 + 12),
            (unsigned __int16 *)this + 48);
    memset_0(v73, 0, v41 - v73);
  }
}


// ==================== 0x180011734: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _WORD *v5; // rax
  _WORD *v6; // rcx
  _DWORD *v7; // r8
  _DWORD *v8; // rcx
  _DWORD *v9; // rdx
  unsigned __int16 v10; // dx

  v2 = *((_DWORD *)this + 4);
  if ( *((_QWORD *)this + 3) == 0 && v2 != 0 )
  {
    v5 = wil::details::ProcessHeapAlloc(8u, 0x190u);
    *((_QWORD *)this + 3) = v5;
    if ( v5 != nullptr )
    {
      *((_DWORD *)this + 8) = 5;
      v6 = v5 + 200;
      while ( v5 != v6 )
      {
        *v5 = 80;
        v5 += 40;
      }
    }
  }
  v7 = *((_DWORD **)this + 3);
  if ( v7 != nullptr )
  {
    if ( v2 == 0 || (v8 = &v7[20 * *((unsigned __int16 *)this + 16)], v7 == v8) )
    {
LABEL_14:
      v10 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
      *((_WORD *)this + 17) = v10;
      wil::details_abi::ThreadLocalFailureInfo::Set(
        (wil::details_abi::ThreadLocalFailureInfo *)&v7[20 * v10],
        a2,
        _InterlockedIncrement(*((volatile signed __int32 **)this + 1)));
    }
    else
    {
      v9 = v7 + 2;
      while ( *(v9 - 1) <= *((_DWORD *)this + 4) || *v9 != *((_DWORD *)a2 + 2) )
      {
        v9 += 20;
        if ( v9 - 2 == v8 )
          goto LABEL_14;
      }
    }
  }
}


// ==================== 0x180011840: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x180011870: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall wil::details::WilDynamicLoadRaiseFailFastException(
        wil::details *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  unsigned int v4; // ebx
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax

  v4 = (unsigned int)a3;
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  ProcAddress = GetProcAddress(ModuleHandleW, "RaiseFailFastException");
  if ( ProcAddress != nullptr )
    ((void (__fastcall *)(wil::details *, _EXCEPTION_RECORD *, _QWORD))ProcAddress)(this, a2, v4);
}


// ==================== 0x1800118dc: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
__int64 __fastcall wil::details::shared_buffer::create(volatile signed __int32 **this, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rbx
  HANDLE v6; // rax
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v9; // rsi
  volatile signed __int32 *v10; // rbx
  HANDLE v11; // rax

  if ( a2 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    result = (__int64)HeapAlloc(ProcessHeap, 0, (SIZE_T)(a2 + 1));
    v9 = (volatile signed __int32 *)result;
    if ( result != 0 )
    {
      *(_DWORD *)result = 0;
      if ( *this != nullptr )
      {
        if ( _InterlockedExchangeAdd(*this, 0xFFFFFFFF) == 1 )
        {
          v10 = *this;
          v11 = GetProcessHeap();
          HeapFree(v11, 0, (LPVOID)v10);
        }
        *(this + 1) = nullptr;
      }
      *this = v9;
      *(this + 1) = a2;
      _InterlockedAdd(v9, 1u);
      return 1;
    }
  }
  else
  {
    v4 = *this;
    if ( v4 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 )
      {
        v5 = *this;
        v6 = GetProcessHeap();
        HeapFree(v6, 0, (LPVOID)v5);
      }
      *this = nullptr;
      *(this + 1) = nullptr;
    }
    return 1;
  }
  return result;
}


// ==================== 0x1800119e0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
const char *__fastcall wil::ResultException::what(
        wil::ResultException *this,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  volatile signed __int32 **v4; // rbx
  int cbMultiByte; // edi
  WCHAR WideCharStr[2048]; // [rsp+40h] [rbp-1018h] BYREF

  v4 = (volatile signed __int32 **)((char *)this + 192);
  if ( *((_QWORD *)this + 24) == 0 )
  {
    wil::GetFailureLogString((wil *)WideCharStr, (unsigned __int16 *)0x800, (__int64)this + 24, a4);
    cbMultiByte = WideCharToMultiByte(0, 0, WideCharStr, -1, nullptr, 0, nullptr, nullptr);
    if ( (unsigned __int8)wil::details::shared_buffer::create(v4, (volatile signed __int32 *)cbMultiByte) == 0 )
      return "WIL Exception";
    WideCharToMultiByte(
      0,
      0,
      WideCharStr,
      -1,
      (LPSTR)((unsigned __int64)(*v4 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)*v4 >> 64)),
      cbMultiByte,
      nullptr,
      nullptr);
  }
  return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != nullptr));
}


// ==================== 0x180011aec: ??$ReportFailure_Win32@$00@details@wil@@YAJPEAXIPEBD110K@Z ====================
__int64 __fastcall wil::details::ReportFailure_Win32<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // ebx
  const char *v8; // r9
  unsigned int v9; // r8d
  wil::details *v10; // r10
  const char *v12; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  v15[0] = v7;
  v15[2] = 0;
  v15[1] = wil::details::HrToNtStatus((wil::details *)v7);
  wil::details::ReportFailure_Base<1,0>(v10, (void *)(unsigned int)v8, v9, v8, v12, a6, v15, nullptr, v13, v14);
  return v7;
}


// ==================== 0x180011b7c: ?RegQueryDWORD@HvsiPlatformModeUtils@@SAJPEBG0AEAK@Z ====================
static __int64 __fastcall HvsiPlatformModeUtils::RegQueryDWORD(
        LPCWSTR lpSubKey,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  unsigned int v4; // ebx
  unsigned int ValueW; // eax
  __int64 v7; // rdx
  HKEY v8; // rcx
  unsigned int phkResult; // [rsp+20h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  DWORD pcbData; // [rsp+50h] [rbp+10h] BYREF
  unsigned int pvData; // [rsp+58h] [rbp+18h] BYREF
  int v13; // [rsp+5Ch] [rbp+1Ch]
  HKEY hKey; // [rsp+68h] [rbp+28h] BYREF

  v13 = HIDWORD(a2);
  hKey = nullptr;
  pvData = 0;
  pcbData = 4;
  if ( lpSubKey == nullptr )
  {
    v4 = 0x80070057;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7F,
      (__int64)"windows\\hvsi\\common\\lib\\hvsiplatformmodeutils.cpp",
      (const char *)0x80070057LL);
LABEL_3:
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v4;
  }
  *a3 = 0;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey);
  if ( ValueW != 0 )
  {
    v7 = 131;
LABEL_8:
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)v7,
           (unsigned int)"windows\\hvsi\\common\\lib\\hvsiplatformmodeutils.cpp",
           (const char *)ValueW,
           phkResult);
    goto LABEL_3;
  }
  ValueW = RegGetValueW(hKey, nullptr, L"PlatformStatus", 0x10u, nullptr, &pvData, &pcbData);
  if ( ValueW != 0 )
  {
    v7 = 132;
    goto LABEL_8;
  }
  v8 = hKey;
  *a3 = pvData;
  if ( v8 != nullptr )
    RegCloseKey(v8);
  return 0;
}


// ==================== 0x180011c9c: ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  return wil::details::ReportFailure_Win32<1>(this, a2, a3, a4, v5, retaddr, v6);
}


// ==================== 0x180011cc4: ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@$$QEAV10@@Z ====================
__int64 __fastcall std::operator+<unsigned short>(__int64 a1, __int64 *a2, void **a3)
{
  unsigned __int64 v3; // r14
  void **v4; // rdi
  char *v5; // rsi
  void *v7; // r8
  bool v8; // cc
  char *v9; // r12
  __int64 v10; // r15

  v3 = a2[2];
  v4 = a3;
  v5 = (char *)a2;
  if ( (unsigned __int64)a2[3] > 7 )
    v5 = (char *)*a2;
  v7 = a3[2];
  if ( v3 > (_BYTE *)v4[3] - (_BYTE *)v7 )
  {
    v4 = (void **)std::wstring::_Reallocate_grow_by<<lambda_156f8c05752017390d6185e99ef4c093>,unsigned __int64,unsigned short const *,unsigned __int64>(
                    v4,
                    v5,
                    a2[2]);
  }
  else
  {
    v8 = (unsigned __int64)v4[3] <= 7;
    v4[2] = (char *)v7 + v3;
    v9 = (char *)v4;
    if ( !v8 )
      v9 = (char *)*v4;
    if ( &v5[2 * v3] <= v9 || v5 > &v9[2 * (_QWORD)v7] )
    {
      v10 = v3;
    }
    else if ( v9 > v5 )
    {
      v10 = (v9 - v5) >> 1;
    }
    else
    {
      v10 = 0;
    }
    memmove_0(&v9[2 * v3], v9, 2LL * (_QWORD)v7 + 2);
    memcpy_0(v9, v5, 2 * v10);
    memcpy_0(&v9[2 * v10], &v5[2 * v3 + 2 * v10], 2 * (v3 - v10));
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v4;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v4 + 1);
  v4[2] = nullptr;
  v4[3] = (void *)7;
  *(_WORD *)v4 = 0;
  return a1;
}


// ==================== 0x180011e00: ??$_Reallocate_grow_by@V<lambda_156f8c05752017390d6185e99ef4c093>@@_KPEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_156f8c05752017390d6185e99ef4c093>@@_KPEBG2@Z ====================
void **std::wstring::_Reallocate_grow_by<<lambda_156f8c05752017390d6185e99ef4c093>,unsigned __int64,unsigned short const *,unsigned __int64>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        ...)
{
  void *v3; // r14
  unsigned __int64 v4; // r8
  void **v5; // rdi
  unsigned __int64 v6; // rbp
  char *v7; // rbx
  unsigned __int64 v8; // rdx
  unsigned __int16 *v9; // rsi
  const void *v10; // rdx
  size_t v11; // r14
  __int64 v12; // rcx
  size_t v13; // r8
  unsigned __int16 *v14; // r15
  void *v15; // rbx
  __int64 v16; // rcx
  unsigned __int64 v18; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  void *Srca; // [rsp+60h] [rbp+28h]
  __int64 v21; // [rsp+68h] [rbp+30h]
  va_list va1; // [rsp+70h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  Srca = va_arg(va1, void *);
  v21 = va_arg(va1, _QWORD);
  v3 = Src[2];
  v4 = 0x7FFFFFFFFFFFFFFELL;
  v5 = Src;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v3 < a2 )
    std::_Xlen_string();
  v6 = (unsigned __int64)Src[3];
  v7 = (char *)v3 + a2;
  v8 = ((unsigned __int64)v3 + a2) | 7;
  if ( v8 <= 0x7FFFFFFFFFFFFFFELL )
  {
    Src = (void **)(v6 >> 1);
    if ( v6 <= 0x7FFFFFFFFFFFFFFELL - (v6 >> 1) )
    {
      v4 = (unsigned __int64)Src + v6;
      if ( v8 >= (unsigned __int64)Src + v6 )
        v4 = v8;
    }
  }
  v18 = v4;
  v9 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)Src, (unsigned __int64 *)va);
  v10 = Srca;
  v11 = 2LL * (_QWORD)v3 + 2;
  v5[3] = (void *)v18;
  v12 = v21;
  v5[2] = v7;
  v13 = 2 * v12;
  v14 = &v9[v12];
  if ( v6 <= 7 )
  {
    memcpy_0(v9, v10, v13);
    memcpy_0(v14, v5, v11);
  }
  else
  {
    v15 = *v5;
    memcpy_0(v9, v10, v13);
    memcpy_0(v14, v15, v11);
    if ( 2 * v6 + 2 >= 0x1000 )
    {
      v16 = *((_QWORD *)v15 - 1);
      if ( (unsigned __int64)v15 - v16 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v16, 2 * v6 + 41);
        __debugbreak();
      }
      v15 = *((void **)v15 - 1);
    }
    operator delete(v15);
  }
  *v5 = v9;
  return v5;
}


// ==================== 0x180011f44: ?StoreApplicationRegistrationData@HvsiAppRegistration@@SAJPEBG0AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
static __int64 __fastcall HvsiAppRegistration::StoreApplicationRegistrationData(
        const unsigned __int16 *a1,
        LPCWSTR lpValueName,
        const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *a3)
{
  const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *v3; // r14
  void **v6; // r8
  __int64 v7; // rbx
  WCHAR *v8; // rcx
  DWORD LastError; // ebx
  const WCHAR *v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // ebx
  unsigned __int64 v14; // rdi
  unsigned int v15; // edx
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  size_t v18; // rax
  void *v19; // rax
  void *v20; // rbx
  unsigned __int64 v21; // r12
  unsigned int v22; // r15d
  _WORD *v23; // rsi
  __int64 v24; // rcx
  unsigned int v25; // eax
  unsigned int v26; // edi
  HKEY hKey; // [rsp+50h] [rbp-B8h] BYREF
  const std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *v28; // [rsp+58h] [rbp-B0h]
  LPCWSTR lpSubKey[2]; // [rsp+60h] [rbp-A8h] BYREF
  __m128i v30; // [rsp+70h] [rbp-98h]
  _BYTE v31[32]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v32[32]; // [rsp+A0h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v3 = a3;
  v28 = a3;
  if ( a1 != nullptr && *a1 != 0 )
  {
    if ( lpValueName != nullptr && *lpValueName != 0 )
    {
      hKey = nullptr;
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey,
        L"SOFTWARE\\Microsoft\\Hvsi\\OwnerRegistration\\");
      v6 = (void **)std::wstring::wstring(
                      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32,
                      a1);
      v7 = std::operator+<unsigned short>((__int64)v31, (__int64 *)lpSubKey, v6);
      if ( lpSubKey != (LPCWSTR *)v7 )
      {
        if ( v30.m128i_i64[1] > 7uLL )
        {
          v8 = (WCHAR *)lpSubKey[0];
          if ( (unsigned __int64)(2 * v30.m128i_i64[1] + 2) >= 0x1000 )
          {
            v8 = *((WCHAR **)lpSubKey[0] - 1);
            if ( (unsigned __int64)((char *)lpSubKey[0] - (char *)v8 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v8, 2 * v30.m128i_i64[1] + 41);
              __debugbreak();
            }
          }
          operator delete(v8);
        }
        v30 = (__m128i)_xmm;
        LOWORD(lpSubKey[0]) = 0;
        *(_OWORD *)lpSubKey = *(_OWORD *)v7;
        v30 = *(__m128i *)(v7 + 16);
        *(_QWORD *)(v7 + 16) = 0;
        *(_QWORD *)(v7 + 24) = 7;
        *(_WORD *)v7 = 0;
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v31);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v32);
      if ( hKey != nullptr )
      {
        LastError = GetLastError();
        RegCloseKey(hKey);
        SetLastError(LastError);
      }
      hKey = nullptr;
      v10 = (const WCHAR *)lpSubKey;
      if ( v30.m128i_i64[1] > 7uLL )
        v10 = lpSubKey[0];
      v11 = RegCreateKeyExW(HKEY_LOCAL_MACHINE, v10, 0, nullptr, 0, 0x20106u, nullptr, &hKey, nullptr);
      if ( v11 != 0 )
      {
        v12 = wil::details::in1diag3::Return_Win32(
                retaddr,
                (void *)0xED,
                (__int64)"windows\\hvsi\\common\\lib\\hvsiappregistration.cpp",
                (const char *)v11);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
        if ( hKey != nullptr )
          RegCloseKey(hKey);
        return v12;
      }
      else
      {
        v14 = 1;
        v15 = 0;
        v16 = (__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 5;
        if ( v16 != 0 )
        {
          v17 = 0;
          do
          {
            v14 += *(_QWORD *)(*(_QWORD *)v3 + 32 * v17 + 16) + 1LL;
            v17 = ++v15;
          }
          while ( v15 < v16 );
        }
        v18 = 2 * v14;
        if ( !is_mul_ok(v14, 2u) )
          v18 = -1;
        v19 = operator new[](v18, (const std::nothrow_t *)&std::nothrow);
        v20 = v19;
        if ( v19 != nullptr )
        {
          v21 = v14;
          v22 = 0;
          v23 = v19;
          while ( v22 < (unsigned __int64)((__int64)(*((_QWORD *)v3 + 1) - *(_QWORD *)v3) >> 5) )
          {
            if ( (unsigned int)_o_wcscpy_s(v23, v21) != 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0xFC,
                (__int64)"windows\\hvsi\\common\\lib\\hvsiappregistration.cpp",
                (const char *)0x80070057LL);
              operator delete(v20);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
              if ( hKey != nullptr )
                RegCloseKey(hKey);
              return 2147942487LL;
            }
            v24 = *(_QWORD *)(*(_QWORD *)v28 + 32LL * v22 + 16);
            v23 += v24 + 1;
            v21 += -1 - v24;
            ++v22;
            v3 = v28;
          }
          *v23 = 0;
          v25 = RegSetValueExW(hKey, lpValueName, 0, 7u, (const BYTE *)v20, 2 * v14);
          if ( v25 != 0 )
          {
            v26 = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x108,
                    (__int64)"windows\\hvsi\\common\\lib\\hvsiappregistration.cpp",
                    (const char *)v25);
            operator delete(v20);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
            if ( hKey != nullptr )
              RegCloseKey(hKey);
            return v26;
          }
          else
          {
            operator delete(v20);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
            if ( hKey != nullptr )
              RegCloseKey(hKey);
            return 0;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0xF6,
            (__int64)"windows\\hvsi\\common\\lib\\hvsiappregistration.cpp",
            (const char *)0x8007000ELL);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpSubKey);
          if ( hKey != nullptr )
            RegCloseKey(hKey);
          return 2147942414LL;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDF,
        (__int64)"windows\\hvsi\\common\\lib\\hvsiappregistration.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDE,
      (__int64)"windows\\hvsi\\common\\lib\\hvsiappregistration.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}


// ==================== 0x180012500: _alloca_probe ====================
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


// ==================== 0x180012554: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x180012696: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_1800024E0;
}


// ==================== 0x1800126b7: `std::vector<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::_Emplace_reallocate<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >'::`1'::catch$12 ====================
void __fastcall __noreturn `std::vector<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::_Emplace_reallocate<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >'::`1'::catch$12(
        __int64 a1,
        __int64 a2,
        std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *a3)
{
  std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::wstring>>(
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 136),
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)(a2 + 40),
    a3);
  std::allocator<std::wstring>::deallocate(
    v4,
    *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)(a2 + 120),
    *(_QWORD *)(a2 + 112));
  throw;
}


// ==================== 0x1800126f1: ``dynamic initializer for 'g_ownerRegistrationStatusMap'''::`1'::dtor$3 ====================
void __fastcall ``dynamic initializer for 'g_ownerRegistrationStatusMap'''::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>, void *>>> *)(a2 + 32));
}


// ==================== 0x180012703: ``dynamic initializer for 'g_ownerRegistrationStatusMap'''::`1'::dtor$0 ====================
void ``dynamic initializer for 'g_ownerRegistrationStatusMap'''::`1'::dtor$0()
{
  std::map<long,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>::~map<long,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>((std::_Tree<class std::_Tmap_traits<long, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus, struct std::less<long>, class std::allocator<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>, 0>> *)&qword_18001CC28);
}


// ==================== 0x180012715: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$1 ====================
void __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x180012727: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 128));
}


// ==================== 0x180012739: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 272));
}


// ==================== 0x18001274b: `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Register'::`1'::dtor$0 ====================
void __fastcall `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Register'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>::~ComPtr<Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult>((Microsoft::WRL::ComPtr<struct Windows::Security::Isolation::IIsolatedWindowsEnvironmentOwnerRegistrationResult> *)(a2 + 40));
}


// ==================== 0x18001275d: `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Register'::`1'::dtor$2 ====================
void __fastcall `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Register'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Details::MakeAllocator<Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult>::~MakeAllocator<Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult>((Microsoft::WRL::Details::MakeAllocator<class Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult> *)(a2 + 48));
}


// ==================== 0x18001276f: `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Register'::`1'::dtor$3 ====================
void __fastcall `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Register'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult>::~ComPtr<Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult>((Microsoft::WRL::ComPtr<Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationResult> *)(a2 + 56));
}


// ==================== 0x180012781: `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Register'::`1'::catch$8 ====================
__int64 __fastcall `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Register'::`1'::catch$8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0xE8,
                           (unsigned int)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800127bd: `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData'::`1'::dtor$0 ====================
void __fastcall `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a2 + 64));
}


// ==================== 0x1800127cf: `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData'::`1'::dtor$1 ====================
void __fastcall `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  wil::vector_range<Windows::Foundation::Collections::IVector<HSTRING__ *>,wil::err_exception_policy>::vector_iterator::~vector_iterator((wil::vector_range<struct Windows::Foundation::Collections::IVector<HSTRING__ *>, struct wil::err_exception_policy>::vector_iterator *)(a2 + 40));
}


// ==================== 0x1800127e1: `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData'::`1'::dtor$2 ====================
void __fastcall `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  wil::vector_range<Windows::Foundation::Collections::IVector<HSTRING__ *>,wil::err_exception_policy>::vector_iterator::~vector_iterator((wil::vector_range<struct Windows::Foundation::Collections::IVector<HSTRING__ *>, struct wil::err_exception_policy>::vector_iterator *)(a2 + 88));
}


// ==================== 0x1800127f3: `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData'::`1'::dtor$3 ====================
void __fastcall `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::StoreRegistrationData'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x180012805: `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Unregister'::`1'::catch$5 ====================
__int64 __fastcall `Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistration::Unregister'::`1'::catch$5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xF0,
                           (unsigned int)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                           a4);
  return 0;
}


// ==================== 0x180012841: `Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::get_HostErrors'::`1'::catch$4 ====================
__int64 __fastcall `Windows::Security::Isolation::IsolatedWindowsEnvironmentHost::get_HostErrors'::`1'::catch$4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x60,
                           (unsigned int)"windows\\hvsi\\hvsimanagementapi\\winrt\\isolatedenvironmentmanagementimpl.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001287d: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax
  int v5; // eax

  v3 = *(unsigned __int16 **)(a2 + 64);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 32) + 8LL))(*(_QWORD *)(a2 + 32));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 72), L"std::exception: %hs", v4);
  }
  v5 = *(_DWORD *)(a2 + 80);
  if ( v5 >= 0 )
    v5 = -2147024322;
  *(_DWORD *)(a2 + 80) = v5;
  return 0;
}


// ==================== 0x1800128e2: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x180012906: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  wil *v5; // rcx
  __int64 v6; // rbx

  **(_BYTE **)(a2 + 168) = 1;
  v5 = *(wil **)(a2 + 152);
  v6 = *(_QWORD *)(a2 + 32);
  if ( v5 != nullptr )
    wil::GetFailureLogString(v5, *(unsigned __int16 **)(a2 + 160), v6 + 24, a4);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(v6 + 36);
  *(_DWORD *)(a2 + 80) = (*(_BYTE *)(v6 + 28) & 8) != 0;
  return 0;
}


// ==================== 0x18001296f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax

  v3 = *(unsigned __int16 **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 48) + 8LL))(*(_QWORD *)(a2 + 48));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 72) = -2147024882;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x1800129e2: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::details::RecognizeCaughtExceptionFromCallback(
         *(wil::details **)(a2 + 152),
         *(unsigned __int16 **)(a2 + 160));
  if ( v3 >= 0 )
    return 1;
  *(_DWORD *)(a2 + 72) = v3;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v3);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x180012a3a: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  wil *v5; // rcx
  __int64 v6; // rbx

  **(_BYTE **)(a2 + 168) = 1;
  v5 = *(wil **)(a2 + 152);
  v6 = *(_QWORD *)(a2 + 40);
  if ( v5 != nullptr )
    wil::GetFailureLogString(v5, *(unsigned __int16 **)(a2 + 160), v6 + 24, a4);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(v6 + 36);
  *(_DWORD *)(a2 + 80) = (*(_BYTE *)(v6 + 28) & 8) != 0;
  return 0;
}


// ==================== 0x180012aa3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax

  v3 = *(unsigned __int16 **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 56) + 8LL))(*(_QWORD *)(a2 + 56));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 72) = -2147024882;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x180012b16: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax

  v3 = *(unsigned __int16 **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 64) + 8LL))(*(_QWORD *)(a2 + 64));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 72) = -2147024322;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x180012b89: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x180012bad: `HvsiAppRegistration::StoreApplicationRegistrationData'::`1'::dtor$0 ====================
void __fastcall `HvsiAppRegistration::StoreApplicationRegistrationData'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)(a2 + 80));
}


// ==================== 0x180012bbf: `HvsiAppRegistration::StoreApplicationRegistrationData'::`1'::dtor$1 ====================
void __fastcall `HvsiAppRegistration::StoreApplicationRegistrationData'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 96));
}


// ==================== 0x180012bd1: `HvsiAppRegistration::StoreApplicationRegistrationData'::`1'::dtor$2 ====================
void __fastcall `HvsiAppRegistration::StoreApplicationRegistrationData'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 160));
}


// ==================== 0x180012be3: `HvsiAppRegistration::StoreApplicationRegistrationData'::`1'::catch$13 ====================
__int64 __fastcall `HvsiAppRegistration::StoreApplicationRegistrationData'::`1'::catch$13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 264),
                           (void *)0x10B,
                           (unsigned int)"windows\\hvsi\\common\\lib\\hvsiappregistration.cpp",
                           a4);
  return 0;
}


// ==================== 0x180012c30: `dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_'' ====================
__int64 `dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_''()
{
  __int64 result; // rax

  if ( byte_18001CC20 != 0 )
  {
    result = ((__int64 (__fastcall *)(void *, _QWORD))*Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)(
               &Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
               0);
    byte_18001CC20 = 0;
  }
  return result;
}


// ==================== 0x180012d20: `dynamic atexit destructor for 'g_ownerRegistrationStatusMap'' ====================
void __fastcall `dynamic atexit destructor for 'g_ownerRegistrationStatusMap''()
{
  void *v0; // rcx
  _QWORD *v1; // rbx
  void *v2; // rcx

  v0 = (void *)qword_18001CC28;
  v1 = *(_QWORD **)(qword_18001CC28 + 8);
  if ( *((_BYTE *)v1 + 25) == 0 )
  {
    do
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<long const,enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>>> *)&qword_18001CC28,
        (struct std::allocator<struct std::_Tree_node<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>, void *>> *)&qword_18001CC28,
        (struct std::_Tree_node<struct std::pair<long const, enum Windows::Security::Isolation::IsolatedWindowsEnvironmentOwnerRegistrationStatus>, void *> *)v1[2]);
      v2 = v1;
      v1 = (_QWORD *)*v1;
      operator delete(v2);
    }
    while ( *((_BYTE *)v1 + 25) == 0 );
    v0 = (void *)qword_18001CC28;
  }
  operator delete(v0);
}

