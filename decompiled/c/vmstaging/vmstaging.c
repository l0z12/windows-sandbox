// Binary: vmstaging.dll
// Group:  vmstaging.c
// Functions: 270

// ==================== 0x180001280: tip2::details::`dynamic initializer for 'g_header_init_tip_initialize_exceptions'' ====================
bool (__fastcall *tip2::details::`dynamic initializer for 'g_header_init_tip_initialize_exceptions''())(tip2::details *__hidden this, struct tip2::details::test_data_interface *, tson::output_archive *, tip2::details::serialize_options, tson::input_archive *, const struct TipReportingInfo *)
{
  tip2::details::g_test_interface_exception_guard = (__int64)tip2::details::test_interface_with_exception_guard;
  return tip2::details::test_interface_with_exception_guard;
}


// ==================== 0x1800012a0: `dynamic initializer for 'g_test'' ====================
int `dynamic initializer for 'g_test''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_test'');
}


// ==================== 0x1800012c0: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x1800012e4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800012f4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001310: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001340: dllmain_crt_dispatch ====================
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


// ==================== 0x180001398: dllmain_crt_process_attach ====================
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


// ==================== 0x1800014b0: dllmain_crt_process_detach ====================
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


// ==================== 0x180001538: dllmain_dispatch ====================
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
      JUMPOUT(0x180001616LL);
  }
  return v7;
}


// ==================== 0x180001670: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x1800016e4: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001724: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180001760: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x18000177c: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x1800017ac: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x1800017c8: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180001830: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180001868: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001884: __scrt_initialize_crt ====================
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


// ==================== 0x1800018c4: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x18000194ELL);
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


// ==================== 0x180001958: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x1800019f8: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180001a24: __scrt_uninitialize_crt ====================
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


// ==================== 0x180001a54: _onexit ====================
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


// ==================== 0x180001a94: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001ab4: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x180001aec: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180001c08: capture_previous_context ====================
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


// ==================== 0x180001d4c: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    DisableThreadLibraryCalls(hinstDLL);
  return true;
}


// ==================== 0x180001d78: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001d8c: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180001da0: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180001dc4: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180001dd4: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180001de4: __scrt_fastfail ====================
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


// ==================== 0x180001fd8: __isa_available_init ====================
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


// ==================== 0x18000218c: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002198: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x1800021ac: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x1800021d6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x1800021e2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x1800021ee: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x1800021fa: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002206: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002212: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x18000221e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x18000222a: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002236: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002242: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x18000224e: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x18000225a: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002266: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002272: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x18000227e: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002290: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x18000229c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x1800022a8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800022b4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x1800022d8: _vsnwprintf ====================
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


// ==================== 0x180002340: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x18000234c: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002360: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002390: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x1800023c0: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180002440: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x1800024e0: ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}


// ==================== 0x1800024ec: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800024f8: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000253c: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002574: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800025a0: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  const char *v10; // r9
  __int64 v11; // xmm0_8
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+58h] [rbp-A8h]
  _BYTE v19[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v21[2048]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v21, 0, sizeof(v21));
  v20[0] = 0;
  v8 = -1;
  do
    ++v8;
  while ( v21[v8] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v9 = g_pfnResultFromCaughtExceptionInternal(v19, &v21[v8], 2048 - v8, v20),
        v11 = *(_QWORD *)v9,
        LODWORD(v9) = *(_DWORD *)(v9 + 8),
        v17 = v11,
        v18 = v9,
        (int)v11 >= 0) )
  {
    LODWORD(v17) = -2147024322;
    HIDWORD(v17) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL, v7);
    v18 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)0x2F,
      (unsigned int)"vm\\ux\\staging\\dll\\featurestate.cpp",
      v13,
      v14,
      a6,
      &v17,
      (const struct wil::details::ResultStatus *)v21,
      v15,
      v16);
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)0x2F,
    (unsigned int)"vm\\ux\\staging\\dll\\featurestate.cpp",
    v10,
    v14,
    a6,
    &v17,
    (const struct wil::details::ResultStatus *)v21,
    v15,
    v16);
  return (unsigned int)v17;
}


// ==================== 0x1800026f8: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x18000277c: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x180002844: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  wil::details *v8; // r10
  const char *v9; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v10; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v11; // [rsp+48h] [rbp-20h]
  _DWORD v12[6]; // [rsp+50h] [rbp-18h] BYREF

  v12[0] = (_DWORD)a7;
  v12[2] = 0;
  v12[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(
    v8,
    (void *)(unsigned int)v7,
    (unsigned int)"wil",
    v7,
    v9,
    a6,
    v12,
    nullptr,
    v10,
    v11);
}


// ==================== 0x1800028a4: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002904: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002964: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  __int64 v9; // xmm0_8
  void *v10; // rdx
  unsigned int v11; // r8d
  wil::details *v12; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v9 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v9;
  wil::details::ReportFailure_Base<0,0>(v12, v10, v11, (const char *)v12, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x1800029b4: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002c48: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  bool v11; // r14
  int v12; // ebx
  int v13; // ecx
  __int64 v14; // rdx
  const struct wil::FailureInfo *v15; // rdx
  wil::details::in1diag3 *v16; // rcx
  const struct wil::FailureInfo *v17; // r9
  bool v18; // zf
  char v19; // bl
  const struct wil::FailureInfo *v20; // rdx
  int v21; // [rsp+20h] [rbp-E0h] BYREF
  int v22; // [rsp+24h] [rbp-DCh]
  int v23; // [rsp+28h] [rbp-D8h]
  int v24; // [rsp+2Ch] [rbp-D4h]
  __int64 v25; // [rsp+30h] [rbp-D0h]
  __int64 v26; // [rsp+38h] [rbp-C8h]
  __int64 v27; // [rsp+40h] [rbp-C0h]
  __int64 v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h]
  const char *v30; // [rsp+58h] [rbp-A8h]
  int v31; // [rsp+60h] [rbp-A0h]
  int v32; // [rsp+64h] [rbp-9Ch]
  _QWORD v33[6]; // [rsp+68h] [rbp-98h] BYREF
  __int64 v34; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v36; // [rsp+A8h] [rbp-58h]
  wil::details *v37; // [rsp+B0h] [rbp-50h]
  char v38[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2056]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v11 = g_pfnThrowPlatformException != 0;
  memset_0(&v21, 0, 0x98u);
  OutputString[0] = 0;
  v38[0] = 0;
  v23 = *a7;
  v24 = a7[1];
  v12 = wil::details::RecordException((wil::details *)(unsigned int)v23, (int)a7);
  v21 = 0;
  v13 = 0;
  if ( *(_DWORD *)(v14 + 8) == 1 )
    v13 = 8;
  v22 = v13;
  LODWORD(v25) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v26 = 0;
  LODWORD(v27) = GetCurrentThreadId();
  v30 = "vm\\ux\\staging\\dll\\featurestate.cpp";
  v31 = 42;
  v32 = v12;
  v28 = 0;
  v29 = 0;
  v36 = a6;
  v37 = this;
  memset(v33, 0, sizeof(v33));
  v34 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v16);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v21);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v21, v38, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v21);
  if ( wil::details::g_pfnOriginateCallback != nullptr && !v11 && (v22 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v21);
  if ( v23 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v16);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v18 = !IsDebuggerPresent())
      : (v18 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v16) == 0),
        v18)
    || (v19 = 1, (v22 & 2) != 0) )
  {
    v19 = 0;
  }
  if ( v11 || v19 != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v21, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v21, v17);
    if ( v19 != 0 )
      OutputDebugStringW(OutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(&v21, 0, 0);
  }
  if ( ((v22 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v16);
  if ( (v22 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v21, v15);
  if ( v11 )
    ((void (__fastcall *)(int *, WCHAR *))g_pfnThrowPlatformException)(&v21, OutputString);
  wil::ThrowResultException((wil *)&v21, v15);
  wil::details::WilFailFast((wil::details *)&v21, v20);
}


// ==================== 0x180002f18: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800031d8: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800032f4: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x18000337c: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x180003dd0: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
char __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        unsigned __int64 *a5,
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


// ==================== 0x180003f4c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rdi
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // rsi
  int ValueInternal; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // ebx
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const char *v19; // r9
  unsigned int v20; // r8d
  const char *v21; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v22; // rcx
  HANDLE v23; // rdi
  _QWORD *v24; // rax
  unsigned int v25; // r8d
  _QWORD *v26; // rbx
  unsigned int v27; // r14d
  unsigned int v28; // r8d
  int v29; // eax
  unsigned int v30; // r8d
  HANDLE ProcessHeap; // rax
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  __int64 v36; // rax
  __int64 v37; // rax
  unsigned int v38; // r8d
  const char *v39; // r9
  unsigned int v40; // r8d
  const char *v41; // r9
  int v42; // [rsp+20h] [rbp-E0h]
  int v43; // [rsp+20h] [rbp-E0h]
  int v44; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v45; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v47; // [rsp+40h] [rbp-C0h] BYREF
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
  v45 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v45, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal, 120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15, v42);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15, v43);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v45);
  if ( 4 * v45 != 0 )
  {
    *a2 = v22;
    v23 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v24 = wil::details::ProcessHeapAlloc(8u, 0x78u, v14);
  v26 = v24;
  if ( v24 != nullptr )
  {
    v47 = 0;
    v29 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v47, Name, v24);
    v27 = v29;
    if ( v29 >= 0 )
    {
      v36 = v47.m128i_i64[0];
      v26[1] = v6;
      v23 = nullptr;
      v26[2] = v36;
      v37 = v47.m128i_i64[1];
      v47 = 0u;
      *(_DWORD *)v26 = 1;
      hHandle = nullptr;
      v26[3] = v37;
      memset_0((char *)v26 + 34, 0, 0x56u);
      *((_WORD *)v26 + 16) = 88;
      *((_DWORD *)v26 + 9) = 1;
      memset_0(v26 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v26;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v47);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v38, v39);
      if ( v23 != nullptr && !CloseHandle(v23) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v40, v41);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v30, (const char *)(unsigned int)v29, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v47);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
  }
  else
  {
    v27 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v25, (const char *)0x8007000ELL, 120);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v28, (const char *)v27, v44);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
  return v27;
}


// ==================== 0x180004310: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const char *v19; // r9
  unsigned int v20; // r8d
  const char *v21; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v22; // rcx
  HANDLE v23; // rbx
  char *v24; // rax
  unsigned int v25; // r8d
  char *v26; // rdi
  unsigned int v27; // esi
  unsigned int v28; // r8d
  int v29; // eax
  unsigned int v30; // r8d
  HANDLE ProcessHeap; // rax
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  __int64 v36; // rax
  unsigned int v37; // r8d
  const char *v38; // r9
  unsigned int v39; // r8d
  const char *v40; // r9
  int v41; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+20h] [rbp-E0h]
  int v43; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v44; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v46; // [rsp+40h] [rbp-C0h] BYREF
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
  v44 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v44, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal, 304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15, v41);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15, v42);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v44);
  if ( 4 * v44 != 0 )
  {
    *a2 = v22;
    v23 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v24 = (char *)wil::details::ProcessHeapAlloc(8u, 0x130u, v14);
  v26 = v24;
  if ( v24 != nullptr )
  {
    v46 = 0;
    v29 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v46, Name, v24);
    v27 = v29;
    if ( v29 >= 0 )
    {
      *((_QWORD *)v26 + 2) = v46.m128i_i64[0];
      v36 = v46.m128i_i64[1];
      *((_QWORD *)v26 + 1) = v6;
      v23 = nullptr;
      v46 = 0u;
      *((_QWORD *)v26 + 3) = v36;
      *(_DWORD *)v26 = 1;
      memset_0(v26 + 40, 0, 0x108u);
      *((_QWORD *)v26 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v26 + 40));
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v26 + 232), 0, 0);
      *((_QWORD *)v26 + 34) = 0;
      *((_QWORD *)v26 + 35) = 0;
      *((_QWORD *)v26 + 36) = 0;
      *((_QWORD *)v26 + 37) = 0;
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v26;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v46);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v37, v38);
      if ( v23 != nullptr && !CloseHandle(v23) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v30, (const char *)(unsigned int)v29, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v46);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
  }
  else
  {
    v27 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v25, (const char *)0x8007000ELL, 304);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v28, (const char *)v27, v43);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
  return v27;
}


// ==================== 0x1800046e8: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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
  unsigned int v18; // r8d
  unsigned int v19; // ebx
  __int64 v20; // rdx
  wil::details *v21; // rcx
  HANDLE v22; // rbx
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
    v22 = CreateSemaphoreExW(nullptr, v12, v8, Name, 0, 0x1F0003u);
    if ( v22 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 8,
        v22);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v21);
      v19 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v20 = 141;
        goto LABEL_13;
      }
    }
    return 0;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v14);
  v19 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_15;
  v20 = 136;
LABEL_13:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v20, v18, (const char *)(unsigned int)LastErrorFailHr, dwFlags);
  return v19;
}


// ==================== 0x1800048b0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x1800048c4: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
bool __fastcall wil::details::FeatureStateManager::EnsureStateData(RTL_SRWLOCK *this)
{
  DWORD LastError; // ebp
  __int64 v3; // rsi
  const char *v4; // rcx
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v6; // [rsp+20h] [rbp-18h] BYREF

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


// ==================== 0x1800049a4: ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::EnsureSubscribedToFeatureConfigurationChanges(wil::details *this)
{
  unsigned int v1; // ebx
  void (__fastcall *v2)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *); // rax

  v1 = dword_1800165A4;
  if ( dword_1800165A4 == 0 )
  {
    if ( wil::details::g_enabledStateManager != 0 )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( qword_1800165E8 != 0 )
      {
        v1 = dword_1800165A4;
LABEL_5:
        ReleaseSRWLockExclusive(&SRWLock);
        return v1;
      }
      qword_1800165E8 = 0;
      v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v2(
          &qword_1800165E8,
          <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>,
          &wil::details::g_enabledStateManager);
      }
      if ( qword_1800165E8 != 0 )
      {
        v1 = 1;
        dword_1800165A4 = 1;
        goto LABEL_5;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    return 0;
  }
  return v1;
}


// ==================== 0x180004a78: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::EnsureTimerUnderLock(char *pv)
{
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v1; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *v5; // rcx
  struct _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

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


// ==================== 0x180004b44: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180004b6c: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  _DWORD *v6; // rsi
  char v7; // di
  int v8; // ebx
  unsigned __int8 *v9; // r13
  wil::details_abi::RawUsageIndex *v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  bool v14; // zf
  unsigned __int64 v15; // rcx
  _WORD *v16; // rax
  unsigned __int64 v17; // r8
  void *v18; // rsi
  unsigned __int8 *v19; // rbx
  unsigned __int8 *v20; // rax
  unsigned __int8 *v21; // r8
  __int64 v22; // rcx
  int v23; // r14d
  char v25; // al
  _WORD *v26; // rax
  _DWORD *v27; // rax
  int v28; // r8d
  unsigned __int8 *v30; // [rsp+38h] [rbp-40h] BYREF
  void *Buf1; // [rsp+40h] [rbp-38h]
  __int16 v32; // [rsp+48h] [rbp-30h] BYREF
  char v33; // [rsp+4Ah] [rbp-2Eh]
  int v34; // [rsp+4Ch] [rbp-2Ch]
  unsigned __int16 v35; // [rsp+50h] [rbp-28h]
  void *Buf2[2]; // [rsp+58h] [rbp-20h]

  v6 = (_DWORD *)((char *)a2 + 4);
  v7 = 0;
  v32 = *((_WORD *)this + 3);
  v8 = -1;
  v9 = a3;
  v33 = *((_BYTE *)this + 8);
  Buf1 = a4;
  v11 = this;
  v34 = 0;
  v35 = 0;
  *(__m128i *)Buf2 = 0;
  if ( *((_QWORD *)this + 2) == 0 )
  {
    v23 = 0;
    if ( *v6 == 0 )
      return v9;
    while ( 1 )
    {
      v30 = v9;
      if ( !wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v32,
              &v30,
              *((unsigned __int8 **)this + 4)) )
        break;
      if ( Size == v35 )
        v8 = memcmp_0(Buf1, Buf2[1], Size);
      else
        v8 = Size - v35;
      if ( v8 <= 0 )
        goto LABEL_35;
      v9 = v30;
      if ( (unsigned int)++v23 >= *v6 )
        return v9;
    }
    if ( *v6 != v23 )
    {
      v25 = *((_BYTE *)a2 + 2);
      *v6 = v23;
      if ( v25 == 1 )
      {
        v26 = *((_WORD **)a2 + 2);
        v22 = (unsigned __int16)v23;
        if ( v26 != nullptr )
        {
          *v26 = v23;
          goto LABEL_35;
        }
      }
      else
      {
        if ( v25 != 2 )
          goto LABEL_35;
        v27 = *((_DWORD **)a2 + 2);
        if ( v27 != nullptr )
        {
          if ( v6 != nullptr )
          {
            *v27 = v23;
            goto LABEL_35;
          }
          v22 = 0;
          *v27 = 0;
        }
      }
      *(_DWORD *)_o__errno(v22) = 22;
      invalid_parameter_noinfo();
    }
LABEL_35:
    v11 = this;
    goto LABEL_36;
  }
  v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
  v13 = (unsigned int)*v6;
  if ( v13 > v12 && (_DWORD)v13 != (_DWORD)v12 )
  {
    v14 = *((_BYTE *)a2 + 2) == 1;
    *v6 = v12;
    if ( v14 )
    {
      v15 = (unsigned __int16)v12;
      v16 = *((_WORD **)a2 + 2);
      if ( v16 != nullptr )
      {
        *v16 = v15;
        goto LABEL_13;
      }
    }
    else
    {
      if ( *((_BYTE *)a2 + 2) != 2 )
        goto LABEL_13;
      v15 = *((_QWORD *)a2 + 2);
      if ( v15 != 0 )
      {
        if ( a2 != (wil::details_abi::UsageIndexProperty *)-4LL )
        {
          *(_DWORD *)v15 = v12;
          goto LABEL_13;
        }
        *(_DWORD *)v15 = 0;
      }
    }
    *(_DWORD *)_o__errno(v15) = 22;
    invalid_parameter_noinfo();
  }
LABEL_13:
  v17 = (unsigned int)*v6;
  v18 = Buf1;
  v19 = &v9[*((_QWORD *)v11 + 2) * (unsigned int)v17];
  v20 = wil::details_abi::RawUsageIndex::LowerBound(v11, v9, v17, Buf1, Size);
  v9 = v20;
  if ( v20 >= v19 )
    return v9;
  v21 = *((unsigned __int8 **)v11 + 4);
  v30 = v20;
  wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v32, &v30, v21);
  if ( Size == v35 )
    v8 = memcmp_0(v18, Buf2[1], Size);
  else
    v8 = Size - v35;
LABEL_36:
  if ( v8 != 0 )
    return v9;
  if ( v33 != 0 )
  {
    v28 = v34 + a6;
    if ( v34 != v34 + a6 )
    {
      if ( v33 == 1 )
      {
        if ( Buf2[0] != nullptr )
        {
          *(_WORD *)Buf2[0] = v28;
          goto LABEL_47;
        }
      }
      else
      {
        if ( v33 != 2 )
          goto LABEL_47;
        if ( Buf2[0] != nullptr )
        {
          *(_DWORD *)Buf2[0] = v28;
          goto LABEL_47;
        }
      }
      *(_DWORD *)_o__errno(v22) = 22;
      invalid_parameter_noinfo();
    }
LABEL_47:
    v7 = 1;
    goto LABEL_48;
  }
  if ( *((_BYTE *)v11 + 56) != 0 )
    goto LABEL_47;
LABEL_48:
  *((_BYTE *)v11 + 56) = v7;
  return nullptr;
}


// ==================== 0x180004e00: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HMODULE ModuleHandleW; // rax

  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  FormatMessageW(0x1A00u, ModuleHandleW, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x180004e80: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x180004eb0: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x180005030: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180005074: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_1800127D0;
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


// ==================== 0x18000533c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x1800053a8: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x180005404: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180005548: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180005640: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v3, &v10) >= 0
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


// ==================== 0x18000570c: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // rdx
  DWORD v10; // eax
  int PreviousCount; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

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
      v12 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v12) )
      {
        v7 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v12 != 0 )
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
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, v5, (const char *)0x8000FFFFLL, PreviousCount);
  return 2147549183LL;
}


// ==================== 0x1800058a0: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180005a70: ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z ====================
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


// ==================== 0x180005b50: ?IsFeatureEnabled@@YAJW4Feature@@PEAH@Z ====================
__int64 __fastcall IsFeatureEnabled(enum Feature a1, int *a2)
{
  int v3; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  const char *v7; // r9
  unsigned int v8; // r8d
  const char *v9; // r9
  int *v10; // rdx
  int v11[10]; // [rsp+0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+30h] [rbp+8h]

  if ( a1 != 1 )
  {
    if ( a1 != 2 )
    {
      v7 = (const char *)(unsigned int)wil::verify_hresult<long>((wil *)0x80070057LL);
      try
      {
        wil::details::in1diag3::Throw_Hr(retaddr, v5, v6, v7, v11[8]);
      }
      catch ( ... )
      {
        v10 = v11;
        v10[12] = wil::details::in1diag3::Return_CaughtException(*((wil::details::in1diag3 **)v10 + 5), v10, v8, v9);
        return v13;
      }
    }
    v3 = 0;
  }
  else
  {
    v3 = 1;
  }
  *a2 = v3;
  return 0;
}


// ==================== 0x180005b98: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180005eb0: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x180005f4c: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        size_t Size)
{
  unsigned __int64 v6; // rbx
  unsigned __int8 *v9; // r8
  int v10; // ecx
  unsigned __int8 *v12; // [rsp+20h] [rbp-58h] BYREF
  __int16 v13; // [rsp+28h] [rbp-50h] BYREF
  char v14; // [rsp+2Ah] [rbp-4Eh]
  int v15; // [rsp+2Ch] [rbp-4Ch]
  unsigned __int16 v16; // [rsp+30h] [rbp-48h]
  void *Buf2[2]; // [rsp+38h] [rbp-40h]

  v13 = *((_WORD *)this + 3);
  v14 = *((_BYTE *)this + 8);
  v6 = a3;
  v15 = 0;
  v16 = 0;
  *(__m128i *)Buf2 = 0;
  while ( v6 != 0 )
  {
    v9 = *((unsigned __int8 **)this + 4);
    v12 = &a2[*((_QWORD *)this + 2) * (v6 >> 1)];
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v13, &v12, v9);
    if ( Size == v16 )
      v10 = memcmp_0(a4, Buf2[1], Size);
    else
      v10 = Size - v16;
    if ( v10 <= 0 )
    {
      v6 >>= 1;
    }
    else
    {
      a2 = v12;
      v6 += -1LL - (v6 >> 1);
    }
  }
  return a2;
}


// ==================== 0x180006050: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  _DWORD v5[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  char v7; // [rsp+30h] [rbp-30h]
  char v8; // [rsp+31h] [rbp-2Fh]
  __int16 v9; // [rsp+32h] [rbp-2Eh]
  int v10; // [rsp+34h] [rbp-2Ch]
  __int16 v11; // [rsp+38h] [rbp-28h]
  __int16 v12; // [rsp+3Ah] [rbp-26h]
  int v13; // [rsp+3Ch] [rbp-24h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF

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


// ==================== 0x18000618c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1800061e8: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x1800062fc: ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ ====================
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


// ==================== 0x180006390: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180006450: ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::ProcessShutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  struct _TP_TIMER *v2; // rax
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v4; // rdx
  struct _TP_TIMER *v5; // rbx
  PTP_TIMER pti; // [rsp+20h] [rbp-18h] BYREF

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


// ==================== 0x180006520: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  _BYTE v2[64]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v3[64]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v4[64]; // [rsp+A0h] [rbp-58h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v2);
  if ( *((_BYTE *)this + 64) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v2,
      (wil::details_abi::FeatureStateData *)((char *)this + 8));
  if ( *((_BYTE *)this + 128) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v3,
      (wil::details_abi::FeatureStateData *)((char *)this + 72));
  if ( *((_BYTE *)this + 192) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v4,
      (wil::details_abi::FeatureStateData *)((char *)this + 136));
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v2);
}


// ==================== 0x1800065c8: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
void __fastcall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        RTL_SRWLOCK *pv,
        DWORD a2,
        unsigned __int16 a3,
        int a4)
{
  RTL_SRWLOCK *v8; // r14
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *Ptr; // rcx
  struct _FILETIME pftDueTime; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+28h] [rbp-50h]

  if ( LOBYTE(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
  {
    AcquireSRWLockExclusive(pv + 5);
    pftDueTime.dwLowDateTime = a2;
    pftDueTime.dwHighDateTime = a3;
    v13 = a4;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[29], &pftDueTime, 0xCu);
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


// ==================== 0x180006714: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x18000685c: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x1800068a8: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x1800069b8: ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z ====================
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


// ==================== 0x180006b8c: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180006bb0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180006bc4: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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


// ==================== 0x180006d00: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180006d20: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180006d40: ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z ====================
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


// ==================== 0x180006d74: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 2> *this,
        wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  int v5; // [rsp+30h] [rbp-28h] BYREF
  wil_details_ServiceReportingKind v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  v5 = a3;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v6, 4u, &v5, 4u, a4);
}


// ==================== 0x180006dc8: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 0> *this,
        wil_details_ServiceReportingKind a2,
        int a3)
{
  int v4; // [rsp+30h] [rbp-28h] BYREF
  wil_details_ServiceReportingKind v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = a2;
  v4 = a3;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v5, 4u, &v4, 4u, 1u);
}


// ==================== 0x180006e20: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[64]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v6[64]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v7[64]; // [rsp+A0h] [rbp-58h] BYREF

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


// ==================== 0x180006ee4: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  unsigned __int64 v11; // r8
  void *v12; // rsi
  void *v13; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  void *v18[2]; // [rsp+30h] [rbp-78h] BYREF
  __m128i v19; // [rsp+40h] [rbp-68h]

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


// ==================== 0x180007060: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v7; // rdi
  void *v8; // r13
  char *v11; // rdi
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned int v14; // esi
  unsigned int v15; // r14d
  unsigned int v16; // esi
  unsigned __int8 *v17; // r8
  char v18; // si
  __int64 v19; // rcx
  char v20; // r14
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
  char v34; // [rsp+30h] [rbp-79h]
  __int16 v36; // [rsp+48h] [rbp-61h] BYREF
  char v37; // [rsp+4Ah] [rbp-5Fh]
  unsigned int v38; // [rsp+4Ch] [rbp-5Dh]
  __int16 v39; // [rsp+50h] [rbp-59h]
  __int64 v40; // [rsp+58h] [rbp-51h]
  void *v41; // [rsp+60h] [rbp-49h]
  void *Src; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int16 v43; // [rsp+70h] [rbp-39h] BYREF
  char v44; // [rsp+72h] [rbp-37h]
  unsigned int v45; // [rsp+74h] [rbp-35h]
  unsigned __int16 v46; // [rsp+78h] [rbp-31h]
  void *Buf2[2]; // [rsp+80h] [rbp-29h]
  __int16 v48; // [rsp+90h] [rbp-19h] BYREF
  char v49; // [rsp+92h] [rbp-17h]
  int v50; // [rsp+94h] [rbp-15h]
  __int16 v51; // [rsp+98h] [rbp-11h]
  __m128i v52; // [rsp+A0h] [rbp-9h]

  v7 = *((_QWORD *)this + 3);
  v8 = a4;
  if ( v7 == 0 )
    return 0;
  v43 = *((_WORD *)this + 1);
  v11 = (char *)(v7 + 10);
  v44 = *((_BYTE *)this + 4);
  v45 = 0;
  v46 = 0;
  *(__m128i *)Buf2 = 0;
  v34 = 0;
  while ( 1 )
  {
    v17 = *((unsigned __int8 **)this + 4);
    Src = v11;
    v18 = wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v43,
            (unsigned __int8 **)&Src,
            v17);
    if ( v18 == 0 )
    {
      v11 = (char *)Src;
      *((_QWORD *)this + 4) = Src;
      goto LABEL_33;
    }
    if ( Size == v46 )
      v12 = (unsigned int)memcmp_0(Buf1, Buf2[1], Size);
    else
      v12 = (unsigned int)Size - v46;
    if ( (int)v12 < 0 )
    {
      Src = v11;
      goto LABEL_33;
    }
    if ( (_DWORD)v12 == 0 )
      break;
    v11 = (char *)Src;
    if ( *((_QWORD *)this + 2) != 0 )
    {
      v13 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      v14 = v45;
      if ( v45 > v13 && v45 != (_DWORD)v13 )
      {
        v14 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
        v45 = v14;
        if ( v44 == 1 )
        {
          if ( Buf2[0] != nullptr )
          {
            *(_WORD *)Buf2[0] = v13;
            goto LABEL_18;
          }
        }
        else
        {
          if ( v44 != 2 )
            goto LABEL_18;
          if ( Buf2[0] != nullptr )
          {
            *(_DWORD *)Buf2[0] = v13;
            goto LABEL_18;
          }
        }
        *(_DWORD *)_o__errno(v12) = 22;
        invalid_parameter_noinfo();
      }
LABEL_18:
      v11 += *((_QWORD *)this + 2) * v14;
    }
    else
    {
      v15 = v45;
      v16 = 0;
      v48 = *((_WORD *)this + 3);
      v49 = *((_BYTE *)this + 8);
      v50 = 0;
      v51 = 0;
      v52 = 0;
      if ( v45 != 0 )
      {
        do
        {
          if ( wil::details_abi::UsageIndexProperty::Read(
                 (wil::details_abi::UsageIndexProperty *)&v48,
                 (unsigned __int8 **)&Src,
                 *((unsigned __int8 **)this + 4)) == 0 )
            break;
          ++v16;
        }
        while ( v16 < v15 );
        v11 = (char *)Src;
        v8 = a4;
      }
      if ( v15 != v16 )
      {
        v45 = v16;
        if ( v44 == 1 )
        {
          if ( Buf2[0] == nullptr )
            goto LABEL_30;
          *(_WORD *)Buf2[0] = v16;
        }
        else if ( v44 == 2 )
        {
          if ( Buf2[0] != nullptr )
          {
            *(_DWORD *)Buf2[0] = v16;
          }
          else
          {
LABEL_30:
            *(_DWORD *)_o__errno(v12) = 22;
            invalid_parameter_noinfo();
          }
        }
      }
    }
  }
  Src = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
          this,
          (wil::details_abi::UsageIndexProperty *)&v43,
          (unsigned __int8 *)Src,
          v8,
          a5,
          a6);
  v11 = (char *)Src;
  if ( Src == nullptr )
    return 1;
  v34 = 1;
LABEL_33:
  v19 = 0;
  v20 = v44;
  if ( v34 != 0 )
  {
    v22 = Buf2[0];
    v21 = v45;
  }
  else
  {
    v21 = 1;
    v45 = 1;
    v22 = nullptr;
    v46 = Size;
    Buf2[0] = nullptr;
    Buf2[1] = Buf1;
    if ( v43 != 0 )
      v19 = v43;
    else
      v19 = (unsigned __int16)Size + 2LL;
    if ( v44 == 1 )
    {
      v19 += 2;
    }
    else if ( v44 == 2 )
    {
      v19 += 4;
    }
  }
  v24 = *((unsigned __int16 *)this + 3);
  v25 = *((_BYTE *)this + 8);
  v38 = a6;
  v39 = a5;
  v36 = v24;
  v37 = v25;
  v40 = 0;
  v41 = a4;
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
  v27 = v24 + v19;
  v28 = *((_QWORD *)this + 4);
  if ( ((v26 - v28) & -(__int64)(v28 < v26)) >= v24 + v19 )
  {
    v29 = &v11[v27];
    v30 = v26 - v27 - (_QWORD)v11;
    v31 = v28 - (_QWORD)v11;
    if ( v31 != 0 )
    {
      if ( v29 != nullptr && v11 != nullptr )
      {
        if ( v30 >= v31 )
        {
          memmove_0(v29, v11, v31);
          goto LABEL_61;
        }
        *(_DWORD *)_o__errno(v29) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v29) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_61:
    v32 = (unsigned __int8 *)(v27 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v32;
    if ( v34 != 0 )
    {
      if ( v20 != 0 )
      {
        v33 = v21 + 1;
        if ( v20 == 1 )
        {
          if ( v22 != nullptr )
          {
            *v22 = v33;
            goto LABEL_71;
          }
        }
        else
        {
          if ( v20 != 2 )
            goto LABEL_71;
          if ( v22 != nullptr )
          {
            *(_DWORD *)v22 = v33;
            goto LABEL_71;
          }
        }
        *(_DWORD *)_o__errno(v29) = 22;
        invalid_parameter_noinfo();
      }
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v43,
        (unsigned __int8 **)&Src,
        v32);
    }
LABEL_71:
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v36,
      (unsigned __int8 **)&Src,
      *((unsigned __int8 **)this + 4));
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}


// ==================== 0x180007478: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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
  unsigned __int8 *v28[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v29; // [rsp+50h] [rbp-B0h] BYREF
  void **v30; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v31; // [rsp+60h] [rbp-A0h]
  _WORD *v32; // [rsp+70h] [rbp-90h]
  wil::details::in1diag3 *v33; // [rsp+C0h] [rbp-40h]
  __int128 v34; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v37; // [rsp+F8h] [rbp-8h] BYREF
  char v38; // [rsp+FAh] [rbp-6h]
  int v39; // [rsp+FCh] [rbp-4h]
  unsigned __int16 v40; // [rsp+100h] [rbp+0h]
  __m128i v41; // [rsp+108h] [rbp+8h]
  __int64 v42; // [rsp+118h] [rbp+18h] BYREF
  int v43; // [rsp+120h] [rbp+20h] BYREF
  int v44; // [rsp+128h] [rbp+28h] BYREF
  _WORD v45[2]; // [rsp+130h] [rbp+30h] BYREF
  char v46; // [rsp+134h] [rbp+34h]
  __int16 v47; // [rsp+136h] [rbp+36h]
  char v48; // [rsp+138h] [rbp+38h]
  __int64 v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  __m128i v51; // [rsp+150h] [rbp+50h]
  LPVOID lpMem; // [rsp+160h] [rbp+60h]
  __int16 v53; // [rsp+168h] [rbp+68h]
  char v54; // [rsp+16Ah] [rbp+6Ah]
  __int64 v55; // [rsp+170h] [rbp+70h] BYREF
  __int64 v56; // [rsp+178h] [rbp+78h] BYREF
  __int64 v57; // [rsp+180h] [rbp+80h] BYREF
  __int64 v58; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v59[4096]; // [rsp+190h] [rbp+90h] BYREF

  v4 = a3;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0;
  v56 = 0;
  while ( 1 )
  {
    LOBYTE(a3) = *(_BYTE *)(v4 + 8);
    v8 = *(unsigned __int16 *)(v4 + 6);
    LOBYTE(a2) = *(_BYTE *)(v4 + 4);
    v9 = *(_WORD *)(v4 + 2);
    v45[0] = *(_WORD *)v4;
    v45[1] = v9;
    v46 = (char)a2;
    v47 = v8;
    v48 = a3;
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
      v49 = v10;
    }
    else
    {
      v49 = 0;
    }
    v50 = 0;
    v51 = 0;
    lpMem = nullptr;
    v53 = 0;
    v54 = 0;
    v44 = 0;
    v43 = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v5,
                                                   (_DWORD)a2,
                                                   a3,
                                                   (unsigned int)&v44,
                                                   (__int64)v59,
                                                   (__int64)&v43);
    wil::details::NtStatusToHr(WnfStateData);
    if ( (_DWORD)WnfStateData != 0 )
    {
      v12 = 0;
      v43 = 0;
      v44 = 0;
    }
    else
    {
      v12 = v43;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v45, v59, v12, 0x1000u);
    if ( HIBYTE(v53) != 0 )
      break;
    v55 = 0;
    *(_QWORD *)&v34 = &v55;
    *((_QWORD *)&v34 + 1) = &v56;
    v35.m128i_i64[0] = (__int64)v45;
    v30 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v31 = v34;
    v32 = v45;
    v33 = (wil::details::in1diag3 *)&v30;
    v28[1] = (unsigned __int8 *)&v29;
    v28[0] = (unsigned __int8 *)(*(_QWORD *)(v4 + 24) + 10LL);
    v13 = *(_BYTE *)(v4 + 4);
    LOWORD(v34) = *(_WORD *)(v4 + 2);
    BYTE2(v34) = v13;
    DWORD1(v34) = 0;
    WORD4(v34) = 0;
    v35 = 0;
    v14 = *(_BYTE *)(v4 + 8);
    v37 = *(_WORD *)(v4 + 6);
    v38 = v14;
    v39 = 0;
    v40 = 0;
    v41 = 0;
LABEL_20:
    while ( wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v34,
              v28,
              *(unsigned __int8 **)(v4 + 32)) != 0 )
    {
      v15 = 0;
      v16 = DWORD1(v34);
      if ( DWORD1(v34) != 0 )
      {
        v17 = v35.m128i_i64[1];
        while ( wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v37,
                  v28,
                  *(unsigned __int8 **)(v4 + 32)) != 0 )
        {
          v43 = v39;
          v57 = v40;
          v42 = v41.m128i_i64[1];
          v58 = WORD4(v34);
          v36 = v17;
          if ( v33 == nullptr )
            wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
          v26 = &v57;
          if ( (*(unsigned __int8 (__fastcall **)(wil::details::in1diag3 *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v33 + 32LL))(
                 v33,
                 &v36,
                 &v58,
                 &v42) == 0 )
          {
            if ( v33 != nullptr )
              (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v33 + 24LL))(v33);
            v19 = 0;
            goto LABEL_24;
          }
          if ( ++v15 >= v16 )
            goto LABEL_20;
        }
      }
    }
    if ( v33 != nullptr )
      (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v33 + 24LL))(v33);
    v19 = 1;
LABEL_24:
    if ( (_BYTE)v53 == 0 )
      goto LABEL_32;
    updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v50, v51.m128i_i32[0] - (int)v50, v18, (_DWORD)v26, v44, 1);
    if ( updated != -1073741823 )
    {
      if ( updated != 0 )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v50, v51.m128i_i32[0] - v50, v21, v27, 0, 0);
LABEL_32:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v56 = v55;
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


// ==================== 0x180007830: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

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


// ==================== 0x1800079c0: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() != 0 )
  {
    if ( --*(_DWORD *)this == 0 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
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


// ==================== 0x180007b60: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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
      StringCchPrintfW((unsigned __int16 *)a2, (unsigned __int64)a3, L"std::exception: %hs", v13);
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


// ==================== 0x180007c60: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180007c74: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x180007c94: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180007cb4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180007ce0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
char __fastcall wil::details::RtlDllShutdownInProgress(wil::details *this)
{
  FARPROC ProcAddress; // rax
  char v2; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v2 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress != 0 )
    return ((__int64 (__fastcall *)(wil::details *))ProcAddress)(this);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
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


// ==================== 0x180007d60: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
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


// ==================== 0x180007de0: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180007ff4: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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


// ==================== 0x18000811c: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000864c: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x180008740: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x1800087e8: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x180008878: ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z ====================
void __fastcall wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        wil::details *this,
        union wil_details_FeatureStateCache *a2,
        enum wil_FeatureChangeTime a3)
{
  int v4; // edi
  _DWORD Source[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details *v7; // [rsp+28h] [rbp-10h]

  v4 = (int)a2;
  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( a3 == 0
      || a3 != dword_1800165A4
      || (Source[1] = 0,
          Source[0] = v4,
          v7 = this,
          !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1800165C8, Source, 0x10u)) )
    {
      _InterlockedAnd((volatile signed __int32 *)this, v4 != 0 ? -5 : -2111);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x180008920: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        RTL_SRWLOCK *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  RTL_SRWLOCK *v8; // rbx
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
    ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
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


// ==================== 0x180008a18: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x180008b2c: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180008bc4: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *a2)
{
  __int64 v2; // rbp
  __int64 v5; // xmm0_8
  __int64 v6; // rax
  void *v7; // rsi
  HANDLE ProcessHeap; // rax
  void *v9; // rsi
  HANDLE v10; // rax
  char v11; // cl
  char v12; // al
  char v13; // cl
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int128 v15; // [rsp+28h] [rbp-30h]

  v2 = *((_QWORD *)this + 6);
  v15 = *(_OWORD *)((char *)this + 24);
  v5 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 6) = 0;
  v14 = v5;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  v6 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 6) = 0;
  v7 = *((void **)this + 6);
  *((_QWORD *)this + 6) = v6;
  if ( v7 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  *(_OWORD *)((char *)a2 + 24) = v15;
  *((_QWORD *)a2 + 5) = v14;
  v9 = *((void **)a2 + 6);
  *((_QWORD *)a2 + 6) = v2;
  if ( v9 != nullptr )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v9);
  }
  v11 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  v12 = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 56) = v11;
  v13 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = v12;
  *((_BYTE *)a2 + 57) = v13;
}


// ==================== 0x180008ca8: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180008cd0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x180008cfc: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_Hr(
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


// ==================== 0x180008d1c: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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
  __int64 v14; // r8
  unsigned int LastError; // edi
  unsigned int v16; // r8d
  const char *v17; // r9
  HANDLE v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  void *v22; // rdi
  int v23; // eax
  __int64 v24; // r8
  unsigned int v25; // esi
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  int v38; // [rsp+28h] [rbp-E0h] BYREF
  int v39[3]; // [rsp+2Ch] [rbp-DCh] BYREF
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
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, v36, v37);
    return 0;
  }
  v39[0] = 0;
  v38 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, v39);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD3, v14, (const char *)(unsigned int)ValueFromSemaphore);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v16, v17);
    return LastError;
  }
  StringCchCatW(Name, v13, (char *)L"h");
  v19 = OpenSemaphoreW(0x1F0003u, false, Name);
  v22 = v19;
  if ( v19 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, v20, v21);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
    return LastError;
  }
  v23 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v19, &v38);
  v25 = v23;
  if ( v23 >= 0 )
  {
    if ( !CloseHandle(v22) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
    *a3 = v39[0] | (unsigned __int64)((__int64)v38 << 31);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, v24, (const char *)(unsigned int)v23);
  if ( !CloseHandle(v22) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v26, v27);
  if ( !CloseHandle(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v25;
}


// ==================== 0x180008fe4: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::UnregisterWilFeatureConfigurationChange(wil::details *this, void *a2)
{
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification != 0 )
    goto LABEL_5;
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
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


// ==================== 0x180009058: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x1800090f0: ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z ====================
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


// ==================== 0x180009160: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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
        (DWORD)this,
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
      ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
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
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&qword_180016018[25], qword_180016018);
    wil::details_abi::FeatureStateData::RecordUsage(qword_180016018);
  }
}


// ==================== 0x1800092b0: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x1800092f0: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_180016098;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_180016020, v2);
}


// ==================== 0x180009348: ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z ====================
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


// ==================== 0x1800093b0: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000941c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800094cc: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x1800094f8: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180009604: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180009614: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180009630: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180009660: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x180009684: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009780: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x18000978c: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x180009830: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009920: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x1800099b8: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180009a40: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180009b50: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180009b6c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x180009dfc: wil_QueryFeatureState ====================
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


// ==================== 0x180009f70: wil_StagingConfig_LogStagedFeatureUsage ====================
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


// ==================== 0x18000a014: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x18000a0bc: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000a180: ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x18000a1e0: ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z ====================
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
      byte_1800165A0 = 0;
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x18000a240: ??$?RAEAUansistring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUansistring_tag@1@@Z ====================
tson::output_archive *__fastcall tson::output_archive::operator()<tson::ansistring_tag &>(
        tson::output_archive *this,
        __m128i *a2)
{
  void *v3; // rsi
  __int64 v4; // rbx
  unsigned __int64 v5; // r9
  __m128i v7; // [rsp+20h] [rbp-38h]

  v7 = *a2;
  v3 = (void *)a2->m128i_i64[0];
  if ( tson::output_archive::write_name(this, a2->m128i_i64[0] == 0) )
  {
    v4 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v4 + 2072) < *(_QWORD *)(v4 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      *(_BYTE *)(*(_QWORD *)(v4 + 2072))++ = 23;
    }
    v5 = _mm_srli_si128(v7, 8).m128i_u64[0];
    tson::output_archive::write_string_bytes(this, v5, v3, v5);
  }
  return this;
}


// ==================== 0x18000a2e0: ??$?RAEAUstring_tag@tson@@@output_archive@tson@@QEAAAEAV01@AEAUstring_tag@1@@Z ====================
tson::output_archive *__fastcall tson::output_archive::operator()<tson::string_tag &>(
        tson::output_archive *this,
        __m128i *a2)
{
  void *v3; // rsi
  __int64 v4; // rbx
  unsigned __int64 v5; // rdx
  __m128i v7; // [rsp+20h] [rbp-38h]

  v7 = *a2;
  v3 = (void *)a2->m128i_i64[0];
  if ( tson::output_archive::write_name(this, a2->m128i_i64[0] == 0) )
  {
    v4 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v4 + 2072) < *(_QWORD *)(v4 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      *(_BYTE *)(*(_QWORD *)(v4 + 2072))++ = 24;
    }
    v5 = _mm_srli_si128(v7, 8).m128i_u64[0];
    tson::output_archive::write_string_bytes(this, v5, v3, 2 * v5);
  }
  return this;
}


// ==================== 0x18000a380: ??$?RAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@input_archive@tson@@QEAAAEAV01@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@Z ====================
tson::input_archive *__fastcall tson::input_archive::operator()<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>(
        tson::input_archive *this,
        void **a2)
{
  LPVOID v4; // rax
  void *v5; // r14
  void *v6; // rbp
  DWORD LastError; // ebx
  void *v8; // rbp
  DWORD v9; // ebx
  void *v11; // [rsp+20h] [rbp-28h] BYREF
  SIZE_T cb; // [rsp+28h] [rbp-20h]
  char v13; // [rsp+30h] [rbp-18h]
  int v14; // [rsp+31h] [rbp-17h]
  __int16 v15; // [rsp+35h] [rbp-13h]
  char v16; // [rsp+37h] [rbp-11h]

  v11 = nullptr;
  cb = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  tson::input_archive::loadValue(this, (struct tson::ansistring_tag *)&v11);
  if ( cb != 0 )
  {
    v4 = CoTaskMemAlloc(cb);
    v5 = *a2;
    v6 = v4;
    if ( *a2 != nullptr )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
    }
    *a2 = v6;
    if ( v6 != nullptr )
    {
      v11 = v6;
      tson::input_archive::loadValue(this, (struct tson::ansistring_tag *)&v11);
      return this;
    }
    if ( *((int *)this + 2) >= 0 )
      *((_DWORD *)this + 2) = -2147024882;
  }
  v8 = *a2;
  if ( *a2 != nullptr )
  {
    v9 = GetLastError();
    CoTaskMemFree(v8);
    SetLastError(v9);
  }
  *a2 = nullptr;
  return this;
}


// ==================== 0x18000a498: ??$?RV?$nvp@AEAE@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAE@1@@Z ====================
tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<unsigned char &>>(
        tson::output_archive *this,
        __int64 *a2)
{
  __int64 v2; // rax
  char v4; // si
  __int64 v5; // rbx
  __int64 v6; // rbx

  v2 = *a2;
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)this = v2;
  v4 = *(_BYTE *)a2[2];
  if ( tson::output_archive::write_name(this, v4 == 0) )
  {
    v5 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v5 + 2072) < *(_QWORD *)(v5 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      *(_BYTE *)(*(_QWORD *)(v5 + 2072))++ = 12;
    }
    v6 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v6 + 2072) < *(_QWORD *)(v6 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      *(_BYTE *)(*(_QWORD *)(v6 + 2072))++ = v4;
    }
  }
  return this;
}


// ==================== 0x18000a55c: ??$?RV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@@input_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@1@@Z ====================
tson::input_archive *__fastcall tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> &>>(
        tson::input_archive *this,
        __int64 *a2)
{
  __int64 v2; // rax
  char v4; // r8
  void **v5; // rsi
  LPVOID v6; // rax
  void *v7; // r14
  void *v8; // rbp
  DWORD LastError; // ebx
  void *v10; // rbp
  DWORD v11; // ebx
  void *v13; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+28h] [rbp-20h]
  char v15; // [rsp+30h] [rbp-18h]
  int v16; // [rsp+31h] [rbp-17h]
  __int16 v17; // [rsp+35h] [rbp-13h]
  char v18; // [rsp+37h] [rbp-11h]

  v2 = *a2;
  v13 = nullptr;
  v14 = 0;
  v4 = *((_BYTE *)a2 + 8);
  *((_QWORD *)this + 2) = v2;
  *((_BYTE *)this + 24) = v4;
  v5 = (void **)a2[2];
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v15 = 0;
  tson::input_archive::loadValue(this, (struct tson::string_tag *)&v13);
  if ( v14 != 0 )
  {
    v6 = CoTaskMemAlloc(2 * v14);
    v7 = *v5;
    v8 = v6;
    if ( *v5 != nullptr )
    {
      LastError = GetLastError();
      CoTaskMemFree(v7);
      SetLastError(LastError);
    }
    *v5 = v8;
    if ( v8 != nullptr )
    {
      v13 = v8;
      tson::input_archive::loadValue(this, (struct tson::string_tag *)&v13);
      return this;
    }
    if ( *((int *)this + 2) >= 0 )
      *((_DWORD *)this + 2) = -2147024882;
  }
  v10 = *v5;
  if ( *v5 != nullptr )
  {
    v11 = GetLastError();
    CoTaskMemFree(v10);
    SetLastError(v11);
  }
  *v5 = nullptr;
  return this;
}


// ==================== 0x18000a688: ??$?RV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z ====================
tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        tson::output_archive *this,
        __int64 *a2,
        struct tson::nvp<class tip2::vector_nothrow<wil::StoredFailureInfo> &> *a3,
        struct tson::nvp<class tip2::vector_nothrow<tip2::test_flag> &> *a4)
{
  __int64 v4; // rax
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  char *v11; // rcx
  void **v12; // rdi
  __int64 v13; // r15
  _BYTE *v14; // r14
  unsigned __int64 v15; // rbp
  __int64 v16; // rsi

  v4 = *a2;
  *((_BYTE *)this + 8) = *((_BYTE *)a2 + 8);
  *(_QWORD *)this = v4;
  v8 = a2[2];
  tson::output_archive::write_name(this, false);
  v9 = *((_QWORD *)this + 16);
  if ( v9 >= 0x19 )
  {
    *((_BYTE *)this + 24) = 1;
  }
  else
  {
    *((_DWORD *)this + v9 + 7) = 0;
    v9 = ++*((_QWORD *)this + 16);
  }
  v10 = *(_QWORD *)(v8 + 16);
  if ( v9 != 0 )
  {
    v11 = (char *)this + 4 * v9 + 24;
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    v11 = (char *)this + 28;
  }
  *(_DWORD *)v11 = 2;
  if ( v10 > 0xFFFF && *((int *)this + 34) >= 0 )
    *((_DWORD *)this + 34) = -2147483637;
  *((_WORD *)this + 5) = v10;
  v12 = *(void ***)v8;
  v13 = *(_QWORD *)v8 + 8LL * *(_QWORD *)(v8 + 16);
  while ( v12 != (void **)v13 )
  {
    v14 = *v12;
    if ( *v12 != nullptr )
    {
      v15 = -1;
      do
        ++v15;
      while ( v14[v15] != 0 );
    }
    else
    {
      v15 = 0;
    }
    if ( tson::output_archive::write_name(this, v14 == nullptr) )
    {
      v16 = *((_QWORD *)this + 18);
      if ( *(_QWORD *)(v16 + 2072) < *(_QWORD *)(v16 + 2080)
        || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
      {
        *(_BYTE *)(*(_QWORD *)(v16 + 2072))++ = 23;
      }
      tson::output_archive::write_string_bytes(this, v15, v14, v15);
    }
    ++v12;
  }
  tson::output_archive::finishNode(this);
  tson::output_archive::process<tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
    this,
    a3,
    a4);
  return this;
}


// ==================== 0x18000a7ec: ??$load_nothrow@Utest_flag@tip2@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@Z ====================
void __fastcall tson::load_nothrow<tip2::test_flag>(
        tson *this,
        tson::input_archive *a2,
        tip2::vector_nothrow<tip2::test_flag> *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  char *v7; // rax
  __int64 v8; // rax
  unsigned __int16 v9; // cx
  unsigned __int16 *v10; // rdx
  tip2::test_flag *v11; // r8
  unsigned __int64 v12; // rcx
  __int64 v13; // rbp
  HANDLE ProcessHeap; // rax
  char *v15; // r12
  char v16; // al
  unsigned __int64 v17; // r15
  __int64 v18; // rdi
  void *v19; // rdi
  HANDLE v20; // rax
  _BYTE v21[16]; // [rsp+20h] [rbp-B8h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v23[72]; // [rsp+48h] [rbp-90h] BYREF

  v5 = 0;
  if ( *((_BYTE *)this + 25) == 0 )
  {
    v6 = *((_QWORD *)this + 17);
    if ( v6 != 0 )
    {
      v7 = (char *)this + 4 * v6 + 32;
    }
    else
    {
      *((_BYTE *)this + 32) = 1;
      v7 = (char *)this + 36;
    }
    if ( *(_DWORD *)v7 != 1 && *((int *)this + 2) >= 0 )
      *((_DWORD *)this + 2) = -2147023267;
    v8 = *(_QWORD *)this;
    v9 = 0;
    v10 = *(unsigned __int16 **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)(v10 + 1) > *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v8 + 24) = 1;
    }
    else
    {
      v9 = *v10;
      *(_QWORD *)(v8 + 8) = v10 + 1;
    }
    v5 = v9;
  }
  tip2::vector_nothrow<tip2::test_flag>::clear(a2);
  while ( v5 != 0 )
  {
    --v5;
    memset_0(v21, 0, 0x68u);
    memset(&pvar, 0, sizeof(pvar));
    memset_0(v23, 0, 0x40u);
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (tson::input_archive *)v21, v11);
    tson::input_archive::finishNode(this);
    v12 = *((_QWORD *)a2 + 1);
    if ( *((_QWORD *)a2 + 2) >= v12 )
    {
      if ( v12 == 0 )
      {
        v13 = 10;
        goto LABEL_18;
      }
      v13 = 2 * v12;
      if ( 2 * v12 > v12 )
      {
LABEL_18:
        ProcessHeap = GetProcessHeap();
        v15 = (char *)HeapAlloc(ProcessHeap, 0, 104 * v13);
        if ( v15 == nullptr )
        {
          v16 = 0;
          goto LABEL_27;
        }
        if ( *(_QWORD *)a2 != 0 )
        {
          v17 = 0;
          if ( *((_QWORD *)a2 + 2) != 0 )
          {
            v18 = 0;
            do
            {
              tip2::test_flag::test_flag((tip2::test_flag *)&v15[v18], (struct tip2::test_flag *)(v18 + *(_QWORD *)a2));
              PropVariantClear((PROPVARIANT *)(v18 + *(_QWORD *)a2 + 16LL));
              ++v17;
              v18 += 104;
            }
            while ( v17 < *((_QWORD *)a2 + 2) );
          }
          v19 = *(void **)a2;
          v20 = GetProcessHeap();
          HeapFree(v20, 0, v19);
        }
        *(_QWORD *)a2 = v15;
        *((_QWORD *)a2 + 1) = v13;
      }
      v16 = 1;
LABEL_27:
      if ( v16 == 0 )
        goto LABEL_29;
    }
    tip2::test_flag::test_flag(
      (tip2::test_flag *)(*(_QWORD *)a2 + 104LL * *((_QWORD *)a2 + 2)),
      (struct tip2::test_flag *)v21);
    ++*((_QWORD *)a2 + 2);
LABEL_29:
    PropVariantClear(&pvar);
  }
}


// ==================== 0x18000aa08: ??$load_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@tip2@@@Z ====================
void __fastcall tson::load_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
        tson *this,
        tson::input_archive *a2,
        tip2::vector_nothrow<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>> *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  char *v7; // rax
  __int64 v8; // rax
  unsigned __int16 v9; // cx
  unsigned __int16 *v10; // rdx
  unsigned __int64 i; // rdi
  void *v12; // rcx
  void *v13; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rbp
  HANDLE v17; // rax
  _QWORD *v18; // r15
  char v19; // al
  unsigned __int64 j; // rdi
  __int64 v21; // rcx
  void *v22; // rcx
  void *v23; // rdi
  HANDLE v24; // rax
  void *v25; // rcx
  void *v26; // [rsp+20h] [rbp-38h] BYREF

  v5 = 0;
  if ( *((_BYTE *)this + 25) == 0 )
  {
    v6 = *((_QWORD *)this + 17);
    if ( v6 != 0 )
    {
      v7 = (char *)this + 4 * v6 + 32;
    }
    else
    {
      *((_BYTE *)this + 32) = 1;
      v7 = (char *)this + 36;
    }
    if ( *(_DWORD *)v7 != 1 && *((int *)this + 2) >= 0 )
      *((_DWORD *)this + 2) = -2147023267;
    v8 = *(_QWORD *)this;
    v9 = 0;
    v10 = *(unsigned __int16 **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)(v10 + 1) > *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v8 + 24) = 1;
    }
    else
    {
      v9 = *v10;
      *(_QWORD *)(v8 + 8) = v10 + 1;
    }
    v5 = v9;
  }
  if ( *(_QWORD *)a2 != 0 )
  {
    for ( i = 0; i < *((_QWORD *)a2 + 2); ++i )
    {
      v12 = *(void **)(*(_QWORD *)a2 + 8 * i);
      if ( v12 != nullptr )
        CoTaskMemFree(v12);
    }
    v13 = *(void **)a2;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v13);
    *(_QWORD *)a2 = 0;
  }
  *((_QWORD *)a2 + 1) = 0;
  *((_QWORD *)a2 + 2) = 0;
  while ( v5 != 0 )
  {
    v26 = nullptr;
    --v5;
    tson::input_archive::operator()<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>(
      this,
      &v26);
    v15 = *((_QWORD *)a2 + 1);
    if ( *((_QWORD *)a2 + 2) < v15 )
      goto LABEL_36;
    if ( v15 != 0 )
    {
      v16 = 2 * v15;
      if ( 2 * v15 <= v15 )
        goto LABEL_33;
    }
    else
    {
      v16 = 10;
    }
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 0, 8 * v16);
    if ( v18 == nullptr )
    {
      v19 = 0;
      goto LABEL_34;
    }
    if ( *(_QWORD *)a2 != 0 )
    {
      for ( j = 0; j < *((_QWORD *)a2 + 2); ++j )
      {
        v21 = *(_QWORD *)a2;
        v18[j] = *(_QWORD *)(*(_QWORD *)a2 + 8 * j);
        *(_QWORD *)(v21 + 8 * j) = 0;
        v22 = *(void **)(*(_QWORD *)a2 + 8 * j);
        if ( v22 != nullptr )
          CoTaskMemFree(v22);
      }
      v23 = *(void **)a2;
      v24 = GetProcessHeap();
      HeapFree(v24, 0, v23);
    }
    *(_QWORD *)a2 = v18;
    *((_QWORD *)a2 + 1) = v16;
LABEL_33:
    v19 = 1;
LABEL_34:
    if ( v19 != 0 )
    {
LABEL_36:
      *(_QWORD *)(*(_QWORD *)a2 + 8LL * *((_QWORD *)a2 + 2)) = v26;
      v25 = nullptr;
      ++*((_QWORD *)a2 + 2);
      goto LABEL_37;
    }
    v25 = v26;
LABEL_37:
    if ( v25 != nullptr )
      CoTaskMemFree(v25);
  }
}


// ==================== 0x18000ac38: ??$load_nothrow@VStoredFailureInfo@wil@@@tson@@YAXAEAVinput_archive@0@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@Z ====================
void __fastcall tson::load_nothrow<wil::StoredFailureInfo>(
        tson *this,
        tson::input_archive *a2,
        tip2::vector_nothrow<wil::StoredFailureInfo> *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  char *v7; // rax
  __int64 v8; // rax
  unsigned __int16 v9; // cx
  unsigned __int16 *v10; // rdx
  wil::StoredFailureInfo *v11; // r8
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int64 v23; // rax
  _QWORD v24[19]; // [rsp+20h] [rbp-D8h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-40h]
  __int64 v26; // [rsp+C0h] [rbp-38h]

  v5 = 0;
  if ( *((_BYTE *)this + 25) == 0 )
  {
    v6 = *((_QWORD *)this + 17);
    if ( v6 != 0 )
    {
      v7 = (char *)this + 4 * v6 + 32;
    }
    else
    {
      *((_BYTE *)this + 32) = 1;
      v7 = (char *)this + 36;
    }
    if ( *(_DWORD *)v7 != 1 && *((int *)this + 2) >= 0 )
      *((_DWORD *)this + 2) = -2147023267;
    v8 = *(_QWORD *)this;
    v9 = 0;
    v10 = *(unsigned __int16 **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)(v10 + 1) > *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v8 + 24) = 1;
    }
    else
    {
      v9 = *v10;
      *(_QWORD *)(v8 + 8) = v10 + 1;
    }
    v5 = v9;
  }
  tip2::vector_nothrow<wil::StoredFailureInfo>::clear(a2);
  while ( v5 != 0 )
  {
    v25 = 0;
    v26 = 0;
    --v5;
    memset_0(v24, 0, sizeof(v24));
    tson::input_archive::startNode(this);
    tson::load_nothrow(this, (tson::input_archive *)v24, v11);
    tson::input_archive::finishNode(this);
    v12 = *((_QWORD *)a2 + 1);
    if ( *((_QWORD *)a2 + 2) < v12 )
      goto LABEL_17;
    v13 = 2 * v12;
    if ( v12 == 0 )
      v13 = 10;
    if ( tip2::vector_nothrow<wil::StoredFailureInfo>::reserve(a2, v13) )
    {
LABEL_17:
      v14 = *(_QWORD *)a2 + 168LL * *((_QWORD *)a2 + 2);
      v15 = *(_OWORD *)&v24[2];
      *(_OWORD *)v14 = *(_OWORD *)v24;
      v16 = *(_OWORD *)&v24[4];
      *(_OWORD *)(v14 + 16) = v15;
      v17 = *(_OWORD *)&v24[6];
      *(_OWORD *)(v14 + 32) = v16;
      v18 = *(_OWORD *)&v24[8];
      *(_OWORD *)(v14 + 48) = v17;
      v19 = *(_OWORD *)&v24[10];
      *(_OWORD *)(v14 + 64) = v18;
      v20 = *(_OWORD *)&v24[12];
      *(_OWORD *)(v14 + 80) = v19;
      v21 = *(_OWORD *)&v24[14];
      *(_OWORD *)(v14 + 96) = v20;
      v22 = *(_OWORD *)&v24[16];
      v23 = v24[18];
      *(_OWORD *)(v14 + 112) = v21;
      *(_OWORD *)(v14 + 128) = v22;
      *(_QWORD *)(v14 + 144) = v23;
      *(_QWORD *)(v14 + 152) = v25;
      *(_QWORD *)(v14 + 160) = v26;
      ++*((_QWORD *)a2 + 2);
      v25 = 0;
      v26 = 0;
    }
    wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)v24);
  }
}


// ==================== 0x18000ae0c: ??$process@AEAJ@output_archive@tson@@AEAAXAEAJ@Z ====================
void __fastcall tson::output_archive::process<long &>(tson::output_archive *this, int *a2)
{
  __int64 v3; // rbx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a2;
  if ( tson::output_archive::write_name(this, v4 == 0) )
  {
    v3 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v3 + 2072) < *(_QWORD *)(v3 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      *(_BYTE *)(*(_QWORD *)(v3 + 2072))++ = 17;
    }
    tson::write_buffer::push_back(*((tson::write_buffer **)this + 18), &v4, 4u);
  }
}


// ==================== 0x18000aeac: ??$process@AEAK@output_archive@tson@@AEAAXAEAK@Z ====================
void __fastcall tson::output_archive::process<unsigned long &>(tson::output_archive *this, unsigned int *a2)
{
  __int64 v3; // rbx
  int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a2;
  if ( tson::output_archive::write_name(this, v4 == 0) )
  {
    v3 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v3 + 2072) < *(_QWORD *)(v3 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      *(_BYTE *)(*(_QWORD *)(v3 + 2072))++ = 18;
    }
    tson::write_buffer::push_back(*((tson::write_buffer **)this + 18), &v4, 4u);
  }
}


// ==================== 0x18000af4c: ??$process@AEA_N@input_archive@tson@@AEAAXAEA_N@Z ====================
void __fastcall tson::input_archive::process<bool &>(tson::input_archive *this, bool *a2)
{
  __int64 v4; // r8
  _BYTE *v5; // rcx
  __int64 v6; // rdx
  char *v7; // rax
  char v8; // cl
  bool v9; // al

  if ( tson::input_archive::search(this) )
  {
    v4 = *(_QWORD *)this;
    v5 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v5 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v4 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v4 + 8) = v5 + 1;
      if ( v5 != nullptr && *v5 != 10 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
    }
    v6 = *(_QWORD *)this;
    v7 = *(char **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v7 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v6 + 24) = 1;
      return;
    }
    v8 = *v7;
    *(_QWORD *)(v6 + 8) = v7 + 1;
    v9 = v8 != 0;
  }
  else
  {
    v9 = false;
  }
  *a2 = v9;
}


// ==================== 0x18000afd4: ??$process@AEA_N@output_archive@tson@@AEAAXAEA_N@Z ====================
void __fastcall tson::output_archive::process<bool &>(tson::output_archive *this, bool *a2)
{
  char v2; // si
  __int64 v4; // rbx
  __int64 v5; // rbx

  v2 = *a2;
  if ( tson::output_archive::write_name(this, !*a2) )
  {
    v4 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v4 + 2072) < *(_QWORD *)(v4 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      *(_BYTE *)(*(_QWORD *)(v4 + 2072))++ = 10;
    }
    v5 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v5 + 2072) < *(_QWORD *)(v5 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      *(_BYTE *)(*(_QWORD *)(v5 + 2072))++ = v2;
    }
  }
}


// ==================== 0x18000b084: ??$process@V?$nvp@AEAG@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z ====================
void __fastcall tson::input_archive::process<tson::nvp<unsigned short &>>(
        tson::input_archive *this,
        struct tson::nvp<unsigned short &> *a2)
{
  char v2; // r8
  _WORD *v4; // rdi
  __int64 v5; // rcx
  _BYTE *v6; // rdx
  __int64 v7; // rcx
  _WORD *v8; // rdx

  v2 = *((_BYTE *)a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v2;
  v4 = *((_WORD **)a2 + 2);
  if ( tson::input_archive::search(this) )
  {
    v5 = *(_QWORD *)this;
    v6 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v6 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v5 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v5 + 8) = v6 + 1;
      if ( v6 != nullptr && *v6 != 14 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
    }
    v7 = *(_QWORD *)this;
    v8 = *(_WORD **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)(v8 + 1) > *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v7 + 24) = 1;
    }
    else
    {
      *v4 = *v8;
      *(_QWORD *)(v7 + 8) += 2LL;
    }
  }
  else
  {
    *v4 = 0;
  }
}


// ==================== 0x18000b11c: ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z ====================
void __fastcall tson::output_archive::process<tson::nvp<unsigned short &>>(
        tson::output_archive *this,
        struct tson::nvp<unsigned short &> *a2)
{
  char v3; // r8
  __int64 v4; // rbx
  __int16 v5; // [rsp+20h] [rbp-18h] BYREF

  v3 = *((_BYTE *)a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v3;
  v5 = **((_WORD **)a2 + 2);
  if ( tson::output_archive::write_name(this, v5 == 0) )
  {
    v4 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v4 + 2072) < *(_QWORD *)(v4 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      *(_BYTE *)(*(_QWORD *)(v4 + 2072))++ = 14;
    }
    tson::write_buffer::push_back(*((tson::write_buffer **)this + 18), &v5, 2u);
  }
}


// ==================== 0x18000b1d0: ??$process@V?$nvp@AEAI@tson@@V?$nvp@AEAUstring_buffer_tag@tson@@@2@V?$nvp@AEAUansistring_buffer_tag@tson@@@2@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAUstring_buffer_tag@tson@@@1@$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@@Z ====================
void __fastcall tson::input_archive::process<tson::nvp<unsigned int &>,tson::nvp<tson::string_buffer_tag &>,tson::nvp<tson::ansistring_buffer_tag &>>(
        tson::input_archive *this,
        struct tson::nvp<unsigned int &> *a2,
        struct tson::nvp<struct tson::string_buffer_tag &> *a3,
        struct tson::nvp<struct tson::ansistring_buffer_tag &> *a4)
{
  __int64 v4; // rax
  _DWORD *v8; // rdi
  __int64 v9; // rdx
  _BYTE *v10; // rcx
  __int64 v11; // rcx
  _DWORD *v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // rcx
  _BYTE *v16; // rdx
  __int64 v17; // rdx
  unsigned __int8 *v18; // rax
  __int16 v19; // cx
  __int64 v20; // rdx
  unsigned __int8 v21; // r8
  _BYTE *v22; // rax
  __int16 v23; // dx
  __int64 v24; // rdi
  unsigned __int64 v25; // r14
  unsigned __int64 v26; // rax
  const void *v27; // rdx
  size_t v28; // r14
  unsigned __int64 v29; // r12
  size_t v30; // r15
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx

  v4 = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = *((_BYTE *)a2 + 8);
  *((_QWORD *)this + 2) = v4;
  v8 = *((_DWORD **)a2 + 2);
  if ( tson::input_archive::search(this) )
  {
    v9 = *(_QWORD *)this;
    v10 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v10 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v9 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v9 + 8) = v10 + 1;
      if ( v10 != nullptr && *v10 != 16 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
    }
    v11 = *(_QWORD *)this;
    v12 = *(_DWORD **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)(v12 + 1) > *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v11 + 24) = 1;
    }
    else
    {
      *v8 = *v12;
      *(_QWORD *)(v11 + 8) += 4LL;
    }
  }
  else
  {
    *v8 = 0;
  }
  v13 = *(_QWORD *)a3;
  *((_BYTE *)this + 24) = *((_BYTE *)a3 + 8);
  *((_QWORD *)this + 2) = v13;
  v14 = *((_QWORD *)a3 + 2);
  if ( tson::input_archive::search(this) )
  {
    v15 = *(_QWORD *)this;
    v16 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v16 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v15 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v15 + 8) = v16 + 1;
      if ( v16 != nullptr && *v16 != 24 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
    }
    v17 = *(_QWORD *)this;
    v18 = *(unsigned __int8 **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v18 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v17 + 24) = 1;
    }
    else
    {
      v19 = *v18;
      *(_QWORD *)(v17 + 8) = v18 + 1;
      if ( (unsigned __int8)v19 > 1u )
      {
        if ( (v19 & 0x80u) == 0 )
        {
          v23 = v19;
        }
        else
        {
          v20 = *(_QWORD *)this;
          v21 = v19 & 0x7F;
          v22 = *(_BYTE **)(*(_QWORD *)this + 8LL);
          if ( (unsigned __int64)v22 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
          {
            *(_BYTE *)(v20 + 24) = 1;
          }
          else
          {
            LOBYTE(v19) = *v22;
            *(_QWORD *)(v20 + 8) = v22 + 1;
          }
          v23 = (unsigned __int8)v19 | (v21 << 8);
        }
        v24 = *(_QWORD *)this;
        v25 = (unsigned __int16)(v23 - 1);
        v26 = *(_QWORD *)(v14 + 8);
        v27 = *(const void **)(*(_QWORD *)this + 8LL);
        if ( v25 >= v26 )
        {
          v29 = v26 - 1;
          v30 = 2 * (v26 - 1);
          if ( (unsigned __int64)v27 + v30 > *(_QWORD *)(v24 + 16) )
          {
            *(_BYTE *)(v24 + 24) = 1;
          }
          else
          {
            memcpy_0(*(void **)v14, v27, v30);
            *(_QWORD *)(v24 + 8) += v30;
          }
          *(_WORD *)(v30 + *(_QWORD *)v14) = 0;
          v31 = *(_QWORD *)this;
          v32 = *(_QWORD *)(*(_QWORD *)this + 8LL) + 2 * (v25 - v29);
          if ( v32 > *(_QWORD *)(*(_QWORD *)this + 16LL) )
            *(_BYTE *)(v31 + 24) = 1;
          else
            *(_QWORD *)(v31 + 8) = v32;
        }
        else
        {
          v28 = 2 * v25;
          if ( (unsigned __int64)v27 + v28 > *(_QWORD *)(v24 + 16) )
          {
            *(_BYTE *)(v24 + 24) = 1;
          }
          else
          {
            memcpy_0(*(void **)v14, v27, v28);
            *(_QWORD *)(v24 + 8) += v28;
          }
          *(_WORD *)(v28 + *(_QWORD *)v14) = 0;
        }
        goto LABEL_40;
      }
    }
    **(_WORD **)v14 = 0;
  }
LABEL_40:
  tson::input_archive::process<tson::nvp<tson::ansistring_buffer_tag &>>(this, a4);
}


// ==================== 0x18000b3d4: ??$process@V?$nvp@AEAJ@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAJ@1@@Z ====================
void __fastcall tson::input_archive::process<tson::nvp<long &>>(
        tson::input_archive *this,
        struct tson::nvp<long &> *a2)
{
  char v2; // r8
  _DWORD *v4; // rdi
  __int64 v5; // rcx
  _BYTE *v6; // rdx
  __int64 v7; // rcx
  _DWORD *v8; // rdx

  v2 = *((_BYTE *)a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v2;
  v4 = *((_DWORD **)a2 + 2);
  if ( tson::input_archive::search(this) )
  {
    v5 = *(_QWORD *)this;
    v6 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v6 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v5 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v5 + 8) = v6 + 1;
      if ( v6 != nullptr && *v6 != 17 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
    }
    v7 = *(_QWORD *)this;
    v8 = *(_DWORD **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)(v8 + 1) > *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v7 + 24) = 1;
    }
    else
    {
      *v4 = *v8;
      *(_QWORD *)(v7 + 8) += 4LL;
    }
  }
  else
  {
    *v4 = 0;
  }
}


// ==================== 0x18000b468: ??$process@V?$nvp@AEAUansistring_buffer_tag@tson@@@tson@@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAUansistring_buffer_tag@tson@@@1@@Z ====================
void __fastcall tson::input_archive::process<tson::nvp<tson::ansistring_buffer_tag &>>(
        tson::input_archive *this,
        struct tson::nvp<struct tson::ansistring_buffer_tag &> *a2)
{
  char v2; // r8
  __int64 v4; // r14
  __int64 v5; // rdx
  _BYTE *v6; // rcx
  __int64 v7; // rdx
  unsigned __int8 *v8; // rax
  __int16 v9; // cx
  __int64 v10; // rdx
  unsigned __int8 v11; // r8
  _BYTE *v12; // rax
  __int16 v13; // dx
  __int64 v14; // rbx
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rdi
  const void *v17; // rdx
  size_t v18; // r15
  __int64 v19; // rcx
  size_t v20; // rdx

  v2 = *((_BYTE *)a2 + 8);
  *((_QWORD *)this + 2) = *(_QWORD *)a2;
  *((_BYTE *)this + 24) = v2;
  v4 = *((_QWORD *)a2 + 2);
  if ( !tson::input_archive::search(this) )
    return;
  v5 = *(_QWORD *)this;
  v6 = *(_BYTE **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v6 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    *(_BYTE *)(v5 + 24) = 1;
  }
  else
  {
    *(_QWORD *)(v5 + 8) = v6 + 1;
    if ( v6 != nullptr && *v6 != 23 && *((int *)this + 2) >= 0 )
      *((_DWORD *)this + 2) = -2147023267;
  }
  v7 = *(_QWORD *)this;
  v8 = *(unsigned __int8 **)(*(_QWORD *)this + 8LL);
  if ( (unsigned __int64)v8 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    *(_BYTE *)(v7 + 24) = 1;
    goto LABEL_28;
  }
  v9 = *v8;
  *(_QWORD *)(v7 + 8) = v8 + 1;
  if ( (unsigned __int8)v9 <= 1u )
  {
LABEL_28:
    **(_BYTE **)v4 = 0;
    return;
  }
  if ( (v9 & 0x80u) == 0 )
  {
    v13 = v9;
  }
  else
  {
    v10 = *(_QWORD *)this;
    v11 = v9 & 0x7F;
    v12 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v12 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v10 + 24) = 1;
    }
    else
    {
      LOBYTE(v9) = *v12;
      *(_QWORD *)(v10 + 8) = v12 + 1;
    }
    v13 = (unsigned __int8)v9 | (v11 << 8);
  }
  v14 = *(_QWORD *)this;
  v15 = *(_QWORD *)(v4 + 8);
  v16 = (unsigned __int16)(v13 - 1);
  v17 = *(const void **)(*(_QWORD *)this + 8LL);
  if ( v16 >= v15 )
  {
    v18 = v15 - 1;
    if ( (unsigned __int64)v17 + v18 > *(_QWORD *)(v14 + 16) )
    {
      *(_BYTE *)(v14 + 24) = 1;
    }
    else
    {
      memcpy_0(*(void **)v4, v17, v18);
      *(_QWORD *)(v14 + 8) += v18;
    }
    *(_BYTE *)(v18 + *(_QWORD *)v4) = 0;
    v19 = *(_QWORD *)this;
    v20 = v16 - v18 + *(_QWORD *)(*(_QWORD *)this + 8LL);
    if ( v20 > *(_QWORD *)(*(_QWORD *)this + 16LL) )
      *(_BYTE *)(v19 + 24) = 1;
    else
      *(_QWORD *)(v19 + 8) = v20;
  }
  else
  {
    if ( (unsigned __int64)v17 + v16 > *(_QWORD *)(v14 + 16) )
    {
      *(_BYTE *)(v14 + 24) = 1;
    }
    else
    {
      memcpy_0(*(void **)v4, v17, (unsigned int)v16);
      *(_QWORD *)(v14 + 8) += v16;
    }
    *(_BYTE *)(v16 + *(_QWORD *)v4) = 0;
  }
}


// ==================== 0x18000b5dc: ??$process@V?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@tson@@V?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@2@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAV?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@@1@$$QEAV?$nvp@AEAV?$vector_nothrow@Utest_flag@tip2@@@tip2@@@1@@Z ====================
void __fastcall tson::output_archive::process<tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        tson::output_archive *this,
        struct tson::nvp<class tip2::vector_nothrow<wil::StoredFailureInfo> &> *a2,
        struct tson::nvp<class tip2::vector_nothrow<tip2::test_flag> &> *a3)
{
  char v3; // r9
  __int64 v6; // rsi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rax
  tson::output_archive *v11; // rdi
  __int64 v12; // rsi
  wil::StoredFailureInfo *v13; // r8
  unsigned __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rsi
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  tson::output_archive *v19; // rdi
  __int64 v20; // rsi
  tip2::test_flag *v21; // r8
  unsigned __int64 v22; // rax

  v3 = *((_BYTE *)a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = v3;
  v6 = *((_QWORD *)a2 + 2);
  tson::output_archive::write_name(this, false);
  v7 = *((_QWORD *)this + 16);
  if ( v7 >= 0x19 )
  {
    *((_BYTE *)this + 24) = 1;
  }
  else
  {
    *((_DWORD *)this + v7 + 7) = 0;
    v7 = ++*((_QWORD *)this + 16);
  }
  v8 = *(_QWORD *)(v6 + 16);
  v9 = 4;
  if ( v7 != 0 )
  {
    v10 = 4 * v7;
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    v10 = 4;
  }
  *(_DWORD *)((char *)this + v10 + 24) = 2;
  if ( v8 > 0xFFFF && *((int *)this + 34) >= 0 )
    *((_DWORD *)this + 34) = -2147483637;
  *((_WORD *)this + 5) = v8;
  v11 = *(tson::output_archive **)v6;
  v12 = *(_QWORD *)v6 + 168LL * *(_QWORD *)(v6 + 16);
  while ( v11 != (tson::output_archive *)v12 )
  {
    tson::output_archive::write_name(this, false);
    v14 = *((_QWORD *)this + 16);
    if ( v14 >= 0x19 )
    {
      *((_BYTE *)this + 24) = 1;
    }
    else
    {
      *((_DWORD *)this + v14 + 7) = 0;
      ++*((_QWORD *)this + 16);
    }
    tson::save_nothrow(this, v11, v13);
    tson::output_archive::finishNode(this);
    v11 = (tson::output_archive *)((char *)v11 + 168);
  }
  tson::output_archive::finishNode(this);
  v15 = *(_QWORD *)a3;
  *((_BYTE *)this + 8) = *((_BYTE *)a3 + 8);
  *(_QWORD *)this = v15;
  v16 = *((_QWORD *)a3 + 2);
  tson::output_archive::write_name(this, false);
  v17 = *((_QWORD *)this + 16);
  if ( v17 >= 0x19 )
  {
    *((_BYTE *)this + 24) = 1;
  }
  else
  {
    *((_DWORD *)this + v17 + 7) = 0;
    v17 = ++*((_QWORD *)this + 16);
  }
  v18 = *(_QWORD *)(v16 + 16);
  if ( v17 != 0 )
    v9 = 4 * v17;
  else
    *((_BYTE *)this + 24) = 1;
  *(_DWORD *)((char *)this + v9 + 24) = 2;
  if ( v18 > 0xFFFF && *((int *)this + 34) >= 0 )
    *((_DWORD *)this + 34) = -2147483637;
  *((_WORD *)this + 5) = v18;
  v19 = *(tson::output_archive **)v16;
  v20 = *(_QWORD *)v16 + 104LL * *(_QWORD *)(v16 + 16);
  while ( v19 != (tson::output_archive *)v20 )
  {
    tson::output_archive::write_name(this, false);
    v22 = *((_QWORD *)this + 16);
    if ( v22 >= 0x19 )
    {
      *((_BYTE *)this + 24) = 1;
    }
    else
    {
      *((_DWORD *)this + v22 + 7) = 0;
      ++*((_QWORD *)this + 16);
    }
    tson::save_nothrow(this, v19, v21);
    tson::output_archive::finishNode(this);
    v19 = (tson::output_archive *)((char *)v19 + 104);
  }
  tson::output_archive::finishNode(this);
}


// ==================== 0x18000b7d4: ??$tip_make_shared_nothrow@V?$merged_data@U_tip_WebAuthnRedirectionInVMConnectTipTest@@U1@@details@tip2@@$$V@details@tip2@@YA?AV?$com_ptr_t@V?$merged_data@U_tip_WebAuthnRedirectionInVMConnectTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ ====================
_QWORD *__fastcall tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>,>(
        _QWORD *a1)
{
  char *v2; // rax
  wil::details::in1diag3 *v3; // rcx
  char *v4; // rbx
  __int128 v6; // [rsp+20h] [rbp-30h]

  v2 = (char *)CoTaskMemAlloc(0x130u);
  v4 = v2;
  if ( v2 == nullptr )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v3);
  *(_QWORD *)&v6 = 0x412003568D3DLL;
  *(_QWORD *)v2 = &tip2::details::test_data_interface::`vftable';
  *((_QWORD *)v2 + 2) = 0;
  *((_QWORD *)v2 + 1) = v2;
  *(_OWORD *)(v2 + 24) = 0;
  *((_QWORD *)&v6 + 1) = "WebAuthnRedirectionInVMConnectTipTest";
  *(_OWORD *)(v2 + 40) = 0;
  *(_OWORD *)(v2 + 56) = 0;
  *((_QWORD *)v2 + 10) = 0;
  *((_QWORD *)v2 + 11) = 0;
  *((_QWORD *)v2 + 12) = 0;
  *((_QWORD *)v2 + 13) = 0;
  *((_QWORD *)v2 + 14) = 0;
  *((_QWORD *)v2 + 15) = 0;
  *((_QWORD *)v2 + 16) = 0;
  *((_QWORD *)v2 + 17) = 0;
  *((_QWORD *)v2 + 18) = 0;
  *((_DWORD *)v2 + 18) = 0;
  *(_OWORD *)(v2 + 152) = 0;
  *((_WORD *)v2 + 85) = -1;
  v2[168] = 0;
  *((_QWORD *)v2 + 22) = 0;
  *((_QWORD *)v2 + 23) = 0;
  *((_QWORD *)v2 + 31) = 0;
  *(_OWORD *)(v2 + 24) = v6;
  *((_DWORD *)v2 + 48) = 0;
  *(_OWORD *)(v2 + 40) = 1u;
  *((_DWORD *)v2 + 60) = 0;
  *(_OWORD *)(v2 + 56) = 0u;
  InitializeCriticalSection((LPCRITICAL_SECTION)v2 + 5);
  v4[272] = 0;
  *(_QWORD *)v4 = &tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>::`vftable';
  *((_QWORD *)v4 + 33) = v4 + 16;
  *((_DWORD *)v4 + 69) = 0;
  *((_WORD *)v4 + 140) = 0;
  *((_DWORD *)v4 + 71) = 0;
  *((_QWORD *)v4 + 37) = 0;
  *((_DWORD *)v4 + 72) = 1;
  *a1 = v4;
  return a1;
}


// ==================== 0x18000bce8: ??C?$tip_test@V?$merged_data@U_tip_WebAuthnRedirectionInVMConnectTipTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_WebAuthnRedirectionInVMConnectTipTest@@U1@@details@tip2@@@1@XZ ====================
struct _RTL_CRITICAL_SECTION **__fastcall tip2::tip_test<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>::operator->(
        __int64 a1,
        struct _RTL_CRITICAL_SECTION **a2)
{
  struct wil::com_ptr_t<class tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest>, struct wil::err_returncode_policy> *v3; // rax
  struct _RTL_CRITICAL_SECTION *v4; // rcx
  struct _RTL_CRITICAL_SECTION *v5; // rbx
  int v6; // eax
  bool v7; // zf
  __int64 v8; // rcx
  __int64 SpinCount_low; // r8
  int v10; // eax
  void *v11; // rcx
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v15; // [rsp+40h] [rbp-28h]

  v3 = tip2::tip_test<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>::ensure_data((tip2::tip_test<class tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest>> *)&::pv);
  v4 = *(struct _RTL_CRITICAL_SECTION **)v3;
  *a2 = *(struct _RTL_CRITICAL_SECTION **)v3;
  if ( v4 != nullptr )
    _InterlockedIncrement(&v4[7].LockCount);
  v5 = *a2;
  EnterCriticalSection(*a2 + 5);
  v6 = LODWORD(v5[6].DebugInfo) + 1;
  v7 = (v5[1].SpinCount & 0x100) == 0;
  LODWORD(v5[6].DebugInfo) = v6;
  if ( v7 )
  {
    v8 = *(_QWORD *)&v5[6].LockCount;
    if ( v8 != 0 && v6 == 1 )
    {
      SpinCount_low = LODWORD(v5[4].SpinCount);
      v13 = 0;
      *(_OWORD *)pv = 0;
      v15 = 0;
      v10 = ((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *))TestQueryData)(v8, 1, SpinCount_low, &v13);
      v11 = pv[1];
      if ( v10 != 0 )
      {
        LODWORD(v5[1].SpinCount) |= HIDWORD(pv[0]);
        if ( v11 != nullptr )
        {
          tip2::details::shared_data<1,0,0>::deserialize_data(
            (tip2::details::shared_data<1, 0, 0> *)&v5->LockCount,
            (const struct TestInfo_ODR_guard::TestInfo *)&v13);
          v11 = pv[1];
        }
        else
        {
          LODWORD(v5[4].SpinCount) = pv[0];
        }
      }
      CoTaskMemFree(v11);
    }
  }
  return a2;
}


// ==================== 0x18000bde8: ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ ====================
_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  char v3; // al
  enum wil_FeatureChangeTime v4; // ebp
  __int64 (__fastcall *v5)(__int64, __int64, int *); // rax
  int v6; // edx
  int v7; // ebx
  int v8; // eax
  char v9; // cl
  int v10; // eax
  signed __int32 v11; // r8d
  int v12; // ebx
  bool v13; // zf
  signed __int32 v14; // edx
  signed __int32 v15; // eax
  int v16; // eax
  int v18; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v3 = Feature_TIPAddUsedFeatureStates__private_cppFeatureState;
  *(_DWORD *)a2 = Feature_TIPAddUsedFeatureStates__private_cppFeatureState;
  if ( (v3 & 6) == 6 )
    return a2;
  v18 = 0;
  v4 = (unsigned int)wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
  v5 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState != 0
    || (v5 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState,
        g_wil_details_apiGetFeatureEnabledState != 0) )
  {
    v6 = v5(62877103, 1, &v18);
  }
  else
  {
    v6 = 0;
  }
  v7 = 8 * (v6 & 0x80 | (4 * (v6 & 0x40 | (4 * (v6 & 3)))));
  if ( (v6 & 0xFFFFFF3F) != 0 )
  {
    v8 = 0;
    if ( (v6 & 0xFFFFFF3F) == 2 )
      v8 = 64;
    v7 |= v8;
  }
  v9 = 0;
  if ( (v7 & 0xC00) == 0xC00 )
  {
    v9 = 1;
  }
  else if ( (v7 & 0x40) != 0 )
  {
    goto LABEL_16;
  }
  if ( (v7 & 0x40) == 0 || v9 == 0 )
  {
    v10 = 0;
    goto LABEL_17;
  }
LABEL_16:
  v10 = 1;
LABEL_17:
  v11 = *(_DWORD *)a2;
  v12 = v10 | v7;
  while ( 1 )
  {
    v13 = v18 == 0;
    v14 = v11;
    *(_DWORD *)a2 = v11;
    if ( !v13 && (v11 & 2) == 0 )
    {
      v14 = (v11 | 0x40000)
          ^ ((unsigned __int16)v12
           ^ (unsigned __int16)v11)
          & 0x180
          ^ (v12
           ^ (v11 | 0x40000)
           ^ ((unsigned __int16)v12
            ^ (unsigned __int16)v11)
           & 0x180)
          & 0x40
          ^ ((unsigned __int8)v12
           ^ (unsigned __int8)(v11 ^ (v12 ^ v11) & 0x80 ^ (v12 ^ v11 ^ (v12 ^ v11) & 0x80) & 0x40))
          & 1
          ^ ((unsigned __int16)v12
           ^ (unsigned __int16)(v11
                              ^ (v12
                               ^ v11)
                              & 0x180
                              ^ (v12
                               ^ v11
                               ^ (v12
                                ^ v11)
                               & 0x180)
                              & 0x40
                              ^ ((unsigned __int8)v12
                               ^ (unsigned __int8)(v11 ^ (v12 ^ v11) & 0x80 ^ (v12 ^ v11 ^ (v12 ^ v11) & 0x80) & 0x40))
                              & 1))
          & 0x800
          | 2;
      *(_DWORD *)a2 = v14;
    }
    if ( (v11 & 4) == 0 )
    {
      v14 = ((unsigned __int16)v14 ^ (unsigned __int16)v12) & 0x400 ^ v14 | 4;
      *(_DWORD *)a2 = v14;
    }
    v15 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&Feature_TIPAddUsedFeatureStates__private_cppFeatureState,
            v14,
            v11);
    if ( v11 == v15 )
      break;
    v11 = v15;
  }
  if ( (v11 & 4) == 0 )
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
      (wil::details *)&Feature_TIPAddUsedFeatureStates__private_cppFeatureState,
      (union wil_details_FeatureStateCache *)1,
      v4);
  if ( (*(_BYTE *)a2 & 2) == 0 )
  {
    v16 = *(_DWORD *)a2 ^ (*(_DWORD *)a2 ^ v12) & 0x180;
    *(_DWORD *)a2 = v16
                  ^ (v16
                   ^ v12)
                  & 0x40
                  ^ ((unsigned __int8)v12
                   ^ (unsigned __int8)(v16 ^ (v16 ^ v12) & 0x40))
                  & 1
                  ^ ((unsigned __int16)v12
                   ^ (unsigned __int16)(v16
                                      ^ (v16
                                       ^ v12)
                                      & 0x40
                                      ^ ((unsigned __int8)v12
                                       ^ (unsigned __int8)(v16 ^ (v16 ^ v12) & 0x40))
                                      & 1))
                  & 0x800;
  }
  return a2;
}


// ==================== 0x18000bfb4: LockTest ====================
_QWORD *__fastcall LockTest(_QWORD *a1)
{
  AcquireSRWLockExclusive(&stru_180016E80);
  *a1 = &stru_180016E80;
  return a1;
}


// ==================== 0x18000bff0: ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z ====================
void __fastcall wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        RTL_SRWLOCK *pv,
        __int64 a2,
        struct wil_details_FeatureReportingCache *a3)
{
  struct _TP_TIMER **v5; // r14
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *v8; // rcx
  struct _FILETIME pftDueTime; // [rsp+20h] [rbp-38h] BYREF
  struct wil_details_FeatureReportingCache *v10; // [rsp+28h] [rbp-30h]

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
      pftDueTime = (struct _FILETIME)62877103LL;
      v10 = a3;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[4], &pftDueTime, 0x10u);
      v5 = (struct _TP_TIMER **)&pv[2];
      if ( LOBYTE(pv[3].Ptr) == 0 )
      {
        if ( *v5 == nullptr )
        {
          LastError = GetLastError();
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)<lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>,
                              pv,
                              nullptr);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            (struct _TP_TIMER **)&pv[2],
            ThreadpoolTimer);
          SetLastError(LastError);
        }
        v8 = *v5;
        if ( *v5 != nullptr )
        {
          pftDueTime = (struct _FILETIME)-3000000000LL;
          SetThreadpoolTimer(v8, &pftDueTime, 0, 0x124F8u);
          LOBYTE(pv[3].Ptr) = 1;
        }
      }
    }
    if ( pv != (RTL_SRWLOCK *)-8LL )
      ReleaseSRWLockExclusive(pv + 1);
  }
}


// ==================== 0x18000c164: ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z ====================
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::ReportUsage(
        wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_TIPAddUsedFeatureStates> *this,
        struct wil_details_FeatureReportingCache *a2,
        enum wil::ReportingKind a3)
{
  unsigned int v4; // edi
  __int16 v5; // r8
  enum wil_details_ServiceReportingKind v6; // [rsp+28h] [rbp-50h]
  unsigned int v7; // [rsp+30h] [rbp-48h]
  int v8; // [rsp+30h] [rbp-48h]
  unsigned __int64 v9; // [rsp+38h] [rbp-40h]
  unsigned __int8 v10; // [rsp+40h] [rbp-38h]
  int v11; // [rsp+50h] [rbp-28h] BYREF
  __int16 v12; // [rsp+54h] [rbp-24h]
  __int64 v13; // [rsp+58h] [rbp-20h] BYREF

  v4 = (unsigned __int8)a2;
  v5 = Feature_TIPAddUsedFeatureStates__private_cppFeatureState[0];
  if ( (Feature_TIPAddUsedFeatureStates__private_cppFeatureState[0] & 4) == 0 )
  {
    v13 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetCachedFeatureEnabledState(
             this,
             &v13);
    v5 = v13;
  }
  LOBYTE(v9) = 1;
  v12 = 1;
  v11 = 0;
  LODWORD(v13) = 3;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_TIPAddUsedFeatureStates> *)((char *)this + 8),
                       a2,
                       (v5 & 0x400) != 0,
                       (v5 & 0x800) != 0,
                       4 * (v4 ^ 1) + 2,
                       v6,
                       v7,
                       v9,
                       v10) != 0
    && g_wil_details_pfnFeatureLoggingHook != nullptr )
  {
    LOBYTE(v8) = 0;
    g_wil_details_pfnFeatureLoggingHook(62877103, &v11, 0, v4, &v13, 0, v8, 1);
  }
}


// ==================== 0x18000c25c: ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z ====================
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
    g_wil_details_RecordSRUMFeatureUsage(62877103, a5, 1);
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
      v16(62877103, v13.m128i_u32[2], v13.m128i_u32[1], 0);
    }
  }
  if ( (_DWORD)v22 == 0 && wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( qword_1800165F0 == 0 )
    {
      qword_1800165F0 = 0;
      v17 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v17 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v17(&qword_1800165F0, <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>, -1);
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
      v19(62877103, v18, 0, 0);
    }
  }
  if ( (_DWORD)v22 != 0 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook != nullptr )
  {
    LOBYTE(v15) = a8;
    g_wil_details_realtimeFeatureUsageHook(62877103, a5, v15);
  }
  return v14;
}


// ==================== 0x18000c430: ?WebAuthnRedirectionInVMConnectTipTest_Complete@@YAXXZ ====================
void __fastcall WebAuthnRedirectionInVMConnectTipTest_Complete()
{
  volatile signed __int32 *v0; // rbx
  __int64 v1; // rcx
  struct _RTL_CRITICAL_SECTION *v2; // rcx
  LONG *p_LockCount; // rcx
  struct _RTL_CRITICAL_SECTION *v4; // [rsp+20h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-20h] BYREF

  SRWLock = nullptr;
  LockTest(&SRWLock);
  v0 = (volatile signed __int32 *)pv;
  if ( pv != 0 )
  {
    if ( tip2::details::shared_data<1,0,0>::is_running((tip2::details::shared_data<1, 0, 0> *)(pv + 8)) )
    {
      v2 = *tip2::tip_test<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>::operator->(
              v1,
              &v4);
      LODWORD(v2[1].SpinCount) |= 0xB00u;
      p_LockCount = &v2->LockCount;
      if ( *((_QWORD *)p_LockCount + 30) != 0 )
        tip2::details::shared_data<1,0,0>::complete_helper(
          (tip2::details::shared_data<1, 0, 0> *)p_LockCount,
          (enum TestQueryOptions)10);
      tip2::test_data_control<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>::~test_data_control<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>((tip2::test_data_control<class tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest>> *)&v4);
    }
    v0 = (volatile signed __int32 *)pv;
  }
  pv = 0;
  if ( v0 != nullptr && _InterlockedExchangeAdd(v0 + 72, 0xFFFFFFFF) == 1 )
  {
    tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>::~merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>((tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *)v0);
    CoTaskMemFree((LPVOID)v0);
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
}


// ==================== 0x18000c510: ?WebAuthnRedirectionInVMConnectTipTest_SetConnected@@YAXH@Z ====================
void __fastcall WebAuthnRedirectionInVMConnectTipTest_SetConnected(int a1)
{
  __int64 v2; // rcx
  struct _RTL_CRITICAL_SECTION *v3; // [rsp+20h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-20h] BYREF

  SRWLock = nullptr;
  LockTest(&SRWLock);
  if ( pv != 0 && tip2::details::shared_data<1,0,0>::is_running((tip2::details::shared_data<1, 0, 0> *)(pv + 8)) )
  {
    LOBYTE((*tip2::tip_test<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>::operator->(
               v2,
               &v3))[7].DebugInfo) = a1 != 0;
    tip2::test_data_control<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>::~test_data_control<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>((tip2::test_data_control<class tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest>> *)&v3);
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
}


// ==================== 0x18000c5b0: ?WebAuthnRedirectionInVMConnectTipTest_SetRedirectionEnabled@@YAXH@Z ====================
void __fastcall WebAuthnRedirectionInVMConnectTipTest_SetRedirectionEnabled(int a1)
{
  __int64 v2; // rcx
  struct _RTL_CRITICAL_SECTION *v3; // [rsp+20h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+28h] [rbp-20h] BYREF

  SRWLock = nullptr;
  LockTest(&SRWLock);
  if ( pv != 0 && tip2::details::shared_data<1,0,0>::is_running((tip2::details::shared_data<1, 0, 0> *)(pv + 8)) )
  {
    LOBYTE((*tip2::tip_test<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>::operator->(
               v2,
               &v3))[6].SpinCount) = a1 != 0;
    tip2::test_data_control<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>::~test_data_control<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>((tip2::test_data_control<class tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest>> *)&v3);
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
}


// ==================== 0x18000c650: ?WebAuthnRedirectionInVMConnectTipTest_Start@@YAXXZ ====================
void __fastcall WebAuthnRedirectionInVMConnectTipTest_Start()
{
  struct wil::com_ptr_t<class tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest>, struct wil::err_returncode_policy> *v0; // rax
  volatile signed __int32 *v1; // rdi
  volatile signed __int32 *v2; // rbx
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  _GUID v4; // [rsp+30h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-18h] BYREF

  SRWLock = nullptr;
  LockTest(&SRWLock);
  v3 = 0;
  v0 = tip2::tip_test<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>::ensure_data((tip2::tip_test<class tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest>> *)&v3);
  tip2::details::shared_data<1,0,0>::start((tip2::details::shared_data<1, 0, 0> *)(*(_QWORD *)v0 + 8LL), &v4);
  v1 = (volatile signed __int32 *)pv;
  v2 = nullptr;
  pv = v3;
  v3 = 0;
  if ( v1 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v1 + 72, 0xFFFFFFFF) == 1 )
    {
      tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>::~merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>((tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *)v1);
      CoTaskMemFree((LPVOID)v1);
    }
    v2 = (volatile signed __int32 *)v3;
  }
  if ( v2 != nullptr && _InterlockedExchangeAdd(v2 + 72, 0xFFFFFFFF) == 1 )
  {
    tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>::~merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>((tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *)v2);
    CoTaskMemFree((LPVOID)v2);
  }
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
}


// ==================== 0x18000c748: ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ ====================
char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled(
        wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_TIPAddUsedFeatureStates> *this)
{
  char v2; // di
  struct wil_details_FeatureReportingCache *v3; // rdx
  enum wil::ReportingKind v4; // r8d
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetCachedFeatureEnabledState(this, v9);
  v2 = v9[0] & 1;
  LOBYTE(v3) = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::ReportUsage(this, v3, v4);
  v5 = __rdtsc();
  v6 = 0;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_TIPAddUsedFeatureStates__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}


// ==================== 0x18000c7a8: ?clear@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAAXXZ ====================
void __fastcall tip2::vector_nothrow<tip2::test_flag>::clear(tip2::vector_nothrow<tip2::test_flag> *this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rbx
  void *v5; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (unsigned __int64 *)((char *)this + 16);
  if ( *(_QWORD *)this != 0 )
  {
    v3 = 0;
    if ( *v1 != 0 )
    {
      v4 = 0;
      do
      {
        PropVariantClear((PROPVARIANT *)(v4 + *(_QWORD *)this + 16LL));
        ++v3;
        v4 += 104;
      }
      while ( v3 < *v1 );
    }
    v5 = *(void **)this;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
    *(_QWORD *)this = 0;
  }
  *((_QWORD *)this + 1) = 0;
  *v1 = 0;
}


// ==================== 0x18000c840: ?clear@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAAXXZ ====================
void __fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::clear(tip2::vector_nothrow<wil::StoredFailureInfo> *this)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rbx
  void *v5; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (unsigned __int64 *)((char *)this + 16);
  if ( *(_QWORD *)this != 0 )
  {
    v3 = 0;
    if ( *v1 != 0 )
    {
      v4 = 0;
      do
      {
        wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)(v4 + *(_QWORD *)this));
        ++v3;
        v4 += 168;
      }
      while ( v3 < *v1 );
    }
    v5 = *(void **)this;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
    *(_QWORD *)this = 0;
  }
  *((_QWORD *)this + 1) = 0;
  *v1 = 0;
}


// ==================== 0x18000c8d0: ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z ====================
void __fastcall tip2::details::shared_data<1,0,0>::complete_helper(
        tip2::details::shared_data<1, 0, 0> *this,
        __int64 a2)
{
  bool v2; // zf
  __int64 v4; // r8
  __int64 v5; // rcx
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int64 v8[2]; // [rsp+40h] [rbp-28h]

  v2 = *((_DWORD *)this + 58) == 0;
  v6 = 0;
  *(_OWORD *)pv = 0;
  *(_OWORD *)v8 = 0;
  if ( !v2 )
    a2 = (unsigned int)a2 | 8;
  v4 = *((unsigned int *)this + 46);
  v5 = *((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0;
  if ( (unsigned int)((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *))TestQueryData)(v5, a2, v4, &v6) != 0 )
  {
    *((_DWORD *)this + 16) |= HIDWORD(pv[0]);
    if ( pv[1] != nullptr )
      tip2::details::shared_data<1,0,0>::deserialize_data(this, (const struct TestInfo_ODR_guard::TestInfo *)&v6);
    else
      *((_DWORD *)this + 46) = pv[0];
    tip2::details::shared_data<1,0,0>::evaluate_and_report(this, v8[0]);
  }
  CoTaskMemFree(pv[1]);
}


// ==================== 0x18000c990: ?deserialize@?$merged_data@U_tip_WebAuthnRedirectionInVMConnectTipTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z ====================
void __fastcall tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>::deserialize(
        tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *this,
        tson::input_archive *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // r15
  __int64 v8; // r14
  __int64 v9; // rdx
  _BYTE *v10; // rcx
  __int64 v11; // rcx
  _DWORD *v12; // rdx
  __int64 v13; // rcx
  _BYTE *v14; // rdx
  __int64 v15; // rcx
  _DWORD *v16; // rdx

  *((_BYTE *)a2 + 24) = 4;
  *((_QWORD *)a2 + 2) = "test";
  tson::input_archive::startNode(a2);
  v4 = (__int64)this + 272;
  if ( this == nullptr )
    v4 = 16;
  tson::input_archive::process<bool &>(a2, (bool *)v4);
  v5 = (__int64)this + 284;
  v6 = (__int64)this + 281;
  if ( this == nullptr )
    v5 = 28;
  v7 = (__int64)this + 280;
  v8 = (__int64)this + 276;
  if ( this == nullptr )
  {
    v6 = 25;
    v7 = 24;
    v8 = 20;
  }
  if ( tson::input_archive::search(a2) )
  {
    v9 = *(_QWORD *)a2;
    v10 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
    if ( (unsigned __int64)v10 >= *(_QWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      *(_BYTE *)(v9 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v9 + 8) = v10 + 1;
      if ( v10 != nullptr && *v10 != 18 && *((int *)a2 + 2) >= 0 )
        *((_DWORD *)a2 + 2) = -2147023267;
    }
    v11 = *(_QWORD *)a2;
    v12 = *(_DWORD **)(*(_QWORD *)a2 + 8LL);
    if ( (unsigned __int64)(v12 + 1) > *(_QWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      *(_BYTE *)(v11 + 24) = 1;
    }
    else
    {
      *(_DWORD *)v8 = *v12;
      *(_QWORD *)(v11 + 8) += 4LL;
    }
  }
  else
  {
    *(_DWORD *)v8 = 0;
  }
  tson::input_archive::process<bool &>(a2, (bool *)v7);
  tson::input_archive::process<bool &>(a2, (bool *)v6);
  if ( tson::input_archive::search(a2) )
  {
    v13 = *(_QWORD *)a2;
    v14 = *(_BYTE **)(*(_QWORD *)a2 + 8LL);
    if ( (unsigned __int64)v14 >= *(_QWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      *(_BYTE *)(v13 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v13 + 8) = v14 + 1;
      if ( v14 != nullptr && *v14 != 17 && *((int *)a2 + 2) >= 0 )
        *((_DWORD *)a2 + 2) = -2147023267;
    }
    v15 = *(_QWORD *)a2;
    v16 = *(_DWORD **)(*(_QWORD *)a2 + 8LL);
    if ( (unsigned __int64)(v16 + 1) > *(_QWORD *)(*(_QWORD *)a2 + 16LL) )
    {
      *(_BYTE *)(v15 + 24) = 1;
    }
    else
    {
      *(_DWORD *)v5 = *v16;
      *(_QWORD *)(v15 + 8) += 4LL;
    }
  }
  else
  {
    *(_DWORD *)v5 = 0;
  }
  tson::input_archive::finishNode(a2);
}


// ==================== 0x18000cb28: ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall tip2::details::shared_data<1,0,0>::deserialize_data(
        tip2::details::shared_data<1, 0, 0> *this,
        const struct TestInfo_ODR_guard::TestInfo *a2)
{
  _BYTE *v4; // rdx
  unsigned int v5; // r8d
  char v6; // bl
  _BYTE *v7; // rcx
  int v8; // eax
  _BYTE *v9; // rdx
  int v10; // eax
  __int64 v11; // rax
  _BYTE *v12; // rcx
  int v13; // eax
  _QWORD *v14; // rdx
  unsigned __int8 *v15; // rax
  __int16 v16; // cx
  unsigned __int8 v17; // r8
  _BYTE *v18; // rax
  __int16 v19; // dx
  __int64 v20; // rcx
  unsigned __int64 v21; // r8
  tip2::vector_nothrow<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<char *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, char *, char *, 0, std::nullptr_t>>>> *v22; // r8
  tip2::vector_nothrow<wil::StoredFailureInfo> *v23; // r8
  tip2::vector_nothrow<tip2::test_flag> *v24; // r8
  _BYTE *v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  _QWORD *v28; // [rsp+38h] [rbp-79h] BYREF
  int v29; // [rsp+40h] [rbp-71h]
  const char *v30; // [rsp+48h] [rbp-69h]
  char v31; // [rsp+50h] [rbp-61h]
  char v32; // [rsp+51h] [rbp-60h]
  char v33; // [rsp+58h] [rbp-59h]
  _DWORD v34[25]; // [rsp+5Ch] [rbp-55h] BYREF
  unsigned __int64 v35; // [rsp+C0h] [rbp+Fh]
  _BYTE *v36; // [rsp+C8h] [rbp+17h] BYREF
  _BYTE *v37; // [rsp+D0h] [rbp+1Fh]
  _BYTE *v38; // [rsp+D8h] [rbp+27h]
  char v39; // [rsp+E0h] [rbp+2Fh]
  int v40; // [rsp+E1h] [rbp+30h]
  __int16 v41; // [rsp+E5h] [rbp+34h]
  char v42; // [rsp+E7h] [rbp+36h]

  if ( (*((_DWORD *)a2 + 5) & 0x1000) == 0 )
    goto LABEL_66;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v4 = *((_BYTE **)a2 + 3);
  v36 = v4;
  v37 = v4;
  v38 = v4;
  v39 = 0;
  if ( v4 != nullptr
    && *v4 != 0
    && v4[1] != 0
    && v4[2] != 0
    && v4[3] != 0
    && v4[4] == 0
    && (v5 = *(_DWORD *)v4, (*(_DWORD *)v4 & 0xC0C0C0C0) == 0x80408040) )
  {
    v37 = v4 + 5;
    v38 = &v4[v5 & 0x3F | ((v5 & 0x3F00 | ((v5 & 0x3F0000 | (v5 >> 2) & 0xFC00000) >> 2)) >> 2)];
  }
  else
  {
    v39 = 1;
  }
  memset_0(&v28, 0, 0x90u);
  v6 = *((_BYTE *)this + 33);
  v28 = &v36;
  v29 = 0;
  v32 = 0;
  v33 = 0;
  memset_0(v34, 0, sizeof(v34));
  v35 = 0;
  v7 = (_BYTE *)v28[1];
  if ( (unsigned __int64)v7 >= v28[2] )
  {
    *((_BYTE *)v28 + 24) = 1;
  }
  else
  {
    v28[1] = v7 + 1;
    if ( v7 != nullptr && *v7 != 0x80 )
    {
      v8 = v29;
      if ( v29 >= 0 )
        v8 = -2147024119;
      v29 = v8;
    }
  }
  v9 = (_BYTE *)v28[1];
  if ( (unsigned __int64)v9 >= v28[2] )
  {
    *((_BYTE *)v28 + 24) = 1;
  }
  else
  {
    v28[1] = v9 + 1;
    if ( v9 != nullptr && v6 != *v9 )
    {
      v10 = v29;
      if ( v29 >= 0 )
        v10 = -2147024119;
      v29 = v10;
    }
  }
  if ( v35 >= 0x19 )
    v33 = 1;
  else
    v34[v35++] = 0;
  if ( (*((_DWORD *)this + 5) & 0x40000) != 0 )
  {
    v31 = 4;
    v30 = "name";
    if ( *((_QWORD *)this + 3) != 0 )
    {
      if ( tson::input_archive::search((tson::input_archive *)&v28) )
      {
        v12 = (_BYTE *)v28[1];
        if ( (unsigned __int64)v12 >= v28[2] )
        {
          *((_BYTE *)v28 + 24) = 1;
        }
        else
        {
          v28[1] = v12 + 1;
          if ( v12 != nullptr && *v12 != 23 )
          {
            v13 = v29;
            if ( v29 >= 0 )
              v13 = -2147023267;
            v29 = v13;
          }
        }
        v14 = v28;
        v15 = (unsigned __int8 *)v28[1];
        if ( (unsigned __int64)v15 < v28[2] )
        {
          v16 = *v15;
          v28[1] = v15 + 1;
          if ( (unsigned __int8)v16 <= 1u )
            goto LABEL_51;
          if ( (v16 & 0x80u) == 0 )
          {
            v19 = v16;
          }
          else
          {
            v17 = v16 & 0x7F;
            v18 = (_BYTE *)v28[1];
            if ( (unsigned __int64)v18 >= v28[2] )
            {
              *((_BYTE *)v28 + 24) = 1;
            }
            else
            {
              LOBYTE(v16) = *v18;
              v28[1] = v18 + 1;
            }
            v19 = (unsigned __int8)v16 | (v17 << 8);
          }
          v20 = (unsigned __int16)(v19 - 1);
          v14 = v28;
          v21 = v20 + v28[1];
          if ( v21 <= v28[2] )
          {
            v28[1] = v21;
            goto LABEL_51;
          }
        }
        *((_BYTE *)v14 + 24) = 1;
      }
    }
    else
    {
      tson::input_archive::operator()<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>(
        (tson::input_archive *)&v28,
        (void **)this + 1);
      v11 = *((_QWORD *)this + 1);
      if ( v11 != 0 )
        *((_QWORD *)this + 3) = v11;
    }
  }
LABEL_51:
  v30 = "log";
  v31 = 3;
  tson::input_archive::startNode((tson::input_archive *)&v28);
  tson::load_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>>(
    (tson *)&v28,
    (tip2::details::shared_data<1, 0, 0> *)((char *)this + 96),
    v22);
  tson::input_archive::finishNode((tson::input_archive *)&v28);
  v30 = "errors";
  v31 = 6;
  tson::input_archive::startNode((tson::input_archive *)&v28);
  tson::load_nothrow<wil::StoredFailureInfo>(
    (tson *)&v28,
    (tip2::details::shared_data<1, 0, 0> *)((char *)this + 72),
    v23);
  tson::input_archive::finishNode((tson::input_archive *)&v28);
  v30 = "flags";
  v31 = 5;
  tson::input_archive::startNode((tson::input_archive *)&v28);
  tson::load_nothrow<tip2::test_flag>((tson *)&v28, (tip2::details::shared_data<1, 0, 0> *)((char *)this + 120), v24);
  tson::input_archive::finishNode((tson::input_archive *)&v28);
  v25 = (_BYTE *)v28[1];
  if ( (unsigned __int64)v25 < v28[2] && *v25 == 8 )
  {
    v28[1] = v25 + 1;
    v26 = v29;
    if ( *v25 != 8 )
    {
      if ( v29 < 0 )
        goto LABEL_66;
      v26 = -2147023267;
      v29 = -2147023267;
    }
  }
  else
  {
    v27 = *(_QWORD *)this;
    if ( tip2::details::g_test_interface_exception_guard != nullptr )
    {
      if ( (unsigned __int8)tip2::details::g_test_interface_exception_guard(v27, 0, 0, &v28, 0) == 0
        && *((_BYTE *)this + 160) == 0 )
      {
        *((_BYTE *)this + 160) = 3;
        *((_WORD *)this + 81) = 16397;
        *((_QWORD *)this + 21) = 0;
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v27 + 16LL))(v27, &v28);
    }
    v26 = v29;
  }
  if ( v26 >= 0 && *((_BYTE *)v28 + 24) == 0 && v33 == 0 )
  {
    *((_DWORD *)this + 46) = *((_DWORD *)a2 + 4);
    return;
  }
LABEL_66:
  *((_DWORD *)this + 16) |= 0x80000u;
}


// ==================== 0x18000cf34: ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ ====================
void __fastcall tip2::details::shared_data<1,0,0>::end_update(tip2::details::shared_data<1, 0, 0> *this)
{
  int v2; // eax
  const char *v3; // rdi
  __int64 v4; // rsi
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v7; // ecx
  __int128 v8; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v9; // [rsp+48h] [rbp-C0h]
  __int128 v10; // [rsp+58h] [rbp-B0h]
  LPVOID pv; // [rsp+68h] [rbp-A0h] BYREF
  char v12; // [rsp+70h] [rbp-98h]
  int v13; // [rsp+71h] [rbp-97h] BYREF
  char v14; // [rsp+75h] [rbp-93h]
  _BYTE v15[2043]; // [rsp+76h] [rbp-92h] BYREF
  char v16; // [rsp+871h] [rbp+769h] BYREF
  int *v17; // [rsp+878h] [rbp+770h]
  _BYTE *v18; // [rsp+880h] [rbp+778h]
  char *v19; // [rsp+888h] [rbp+780h]

  v2 = *((_DWORD *)this + 16) | 0x800;
  *((_DWORD *)this + 16) = v2;
  if ( *((_QWORD *)this + 30) != 0 && (v2 & 0x100) == 0 )
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
    memset_0(v15, 0, 0x802u);
    pv = nullptr;
    v12 = 0;
    v17 = &v13;
    v19 = &v16;
    v13 = -2143256512;
    v14 = 0;
    v18 = v15;
    v3 = tip2::details::shared_data<1,0,0>::serialize_data(
           this,
           (tson::write_buffer *)&pv,
           (tip2::details::serialize_options)1);
    v4 = *((_QWORD *)this + 30);
    ProcAddress = (FARPROC)`TestUnlockData'::`2'::s_pfnTestUnlockData;
    if ( `TestUnlockData'::`2'::s_pfnTestUnlockData != 0 )
      goto LABEL_8;
    ModuleHandleW = g_tip_details_kernelbaseModuleHandle;
    if ( g_tip_details_kernelbaseModuleHandle == nullptr )
    {
      ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
      g_tip_details_kernelbaseModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "TestUnlockData");
    `TestUnlockData'::`2'::s_pfnTestUnlockData = (__int64)ProcAddress;
    if ( ProcAddress != nullptr )
    {
LABEL_8:
      ((void (__fastcall *)(__int64, _QWORD, const char *, __int128 *))ProcAddress)(v4, 0, v3, &v8);
    }
    else
    {
      v8 = 0;
      v9 = 0;
      v10 = 0;
    }
    v7 = v9;
    *((_DWORD *)this + 16) |= DWORD1(v9);
    if ( *((_QWORD *)&v9 + 1) != 0 )
      tip2::details::shared_data<1,0,0>::deserialize_data(this, (const struct TestInfo_ODR_guard::TestInfo *)&v8);
    else
      *((_DWORD *)this + 46) = v7;
    if ( pv != nullptr )
      CoTaskMemFree(pv);
    CoTaskMemFree(*((LPVOID *)&v9 + 1));
  }
  --*((_DWORD *)this + 58);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
}


// ==================== 0x18000d120: ?ensure_data@?$tip_test@V?$merged_data@U_tip_WebAuthnRedirectionInVMConnectTipTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_WebAuthnRedirectionInVMConnectTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ ====================
volatile signed __int32 **__fastcall tip2::tip_test<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>>::ensure_data(
        volatile signed __int32 **this)
{
  volatile signed __int32 **v2; // rax
  volatile signed __int32 *v3; // rdx
  volatile signed __int32 *v4; // rbx
  tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *v5; // rbx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  if ( *this == nullptr )
  {
    v2 = (volatile signed __int32 **)tip2::details::tip_make_shared_nothrow<tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>,>(&pv);
    v3 = *v2;
    *v2 = nullptr;
    v4 = *this;
    *this = v3;
    if ( v4 != nullptr && _InterlockedExchangeAdd(v4 + 72, 0xFFFFFFFF) == 1 )
    {
      tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>::~merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>((tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *)v4);
      CoTaskMemFree((LPVOID)v4);
    }
    v5 = (tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *)pv;
    if ( pv != nullptr && _InterlockedExchangeAdd((volatile signed __int32 *)pv + 72, 0xFFFFFFFF) == 1 )
    {
      tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>::~merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>(v5);
      CoTaskMemFree(v5);
    }
  }
  return this;
}


// ==================== 0x18000d1c0: ?evaluate@?$merged_data@U_tip_WebAuthnRedirectionInVMConnectTipTest@@U1@@details@tip2@@EEAAXXZ ====================
void __fastcall tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>::evaluate(
        tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *this)
{
  const char *v2; // rcx
  char v3; // r9
  const char *v4; // r10
  const char *v5; // rax
  __int64 v6; // rcx
  const char *v7; // rcx
  char v8; // r9
  const char *v9; // r10
  char v10; // r9
  const char *v11; // rdx
  const char *v12; // r10
  const char *v13; // rdx
  const char *v14; // r10

  if ( *((_DWORD *)this + 69) != 0 )
  {
    v2 = "reason::plugin_failed_to_load";
    v3 = 114;
    v4 = "reason::plugin_failed_to_load";
    do
    {
      v5 = ++v2;
      if ( v3 != 58 )
        v5 = v4;
      v3 = *v2;
      v4 = v5;
    }
    while ( *v2 != 0 );
    v6 = *((_QWORD *)this + 33);
    if ( *(_BYTE *)(v6 + 152) == 0 )
    {
      *(_BYTE *)(v6 + 152) = 3;
      *(_WORD *)(v6 + 154) = 0;
LABEL_36:
      *(_QWORD *)(v6 + 160) = v5;
    }
  }
  else
  {
    if ( *((int *)this + 71) >= 0 )
    {
      v6 = *((_QWORD *)this + 33);
      if ( (*(_DWORD *)(v6 + 56) & 0x200) != 0 )
      {
        if ( *((_BYTE *)this + 280) == 0 )
        {
          v10 = 114;
          if ( *((_BYTE *)this + 272) != 0 )
          {
            v11 = "reason::unable_to_connect_with_redirection_enabled";
            v12 = "reason::unable_to_connect_with_redirection_enabled";
            do
            {
              v5 = ++v11;
              if ( v10 != 58 )
                v5 = v12;
              v10 = *v11;
              v12 = v5;
            }
            while ( *v11 != 0 );
            if ( *(_BYTE *)(v6 + 152) != 0 )
              return;
            *(_WORD *)(v6 + 154) = 2;
          }
          else
          {
            v13 = "reason::unable_to_connect_with_redirection_disabled";
            v14 = "reason::unable_to_connect_with_redirection_disabled";
            do
            {
              v5 = ++v13;
              if ( v10 != 58 )
                v5 = v14;
              v10 = *v13;
              v14 = v5;
            }
            while ( *v13 != 0 );
            if ( *(_BYTE *)(v6 + 152) != 0 )
              return;
            *(_WORD *)(v6 + 154) = 3;
          }
          *(_BYTE *)(v6 + 152) = 4;
          goto LABEL_36;
        }
        if ( *(_BYTE *)(v6 + 152) != 0 )
          return;
        *(_BYTE *)(v6 + 152) = 1;
        *(_WORD *)(v6 + 154) = 0x8000;
      }
      else
      {
        if ( *(_BYTE *)(v6 + 152) != 0 )
          return;
        *(_BYTE *)(v6 + 152) = 3;
        *(_WORD *)(v6 + 154) = 16385;
      }
      *(_QWORD *)(v6 + 160) = 0;
      return;
    }
    v7 = "reason::redirection_failed";
    v8 = 114;
    v9 = "reason::redirection_failed";
    do
    {
      v5 = ++v7;
      if ( v8 != 58 )
        v5 = v9;
      v8 = *v7;
      v9 = v5;
    }
    while ( *v7 != 0 );
    v6 = *((_QWORD *)this + 33);
    if ( *(_BYTE *)(v6 + 152) == 0 )
    {
      *(_BYTE *)(v6 + 152) = 3;
      *(_WORD *)(v6 + 154) = 1;
      goto LABEL_36;
    }
  }
}


// ==================== 0x18000d370: ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall tip2::details::shared_data<1,0,0>::evaluate_and_report(
        tip2::details::shared_data<1, 0, 0> *this,
        __int64 a2)
{
  void (__fastcall ***v4)(_QWORD); // rcx
  char v5; // cl
  unsigned __int8 v6; // al
  char v7; // si
  int v8; // edi
  tip2::details::serialize_options v9; // r8d
  const char *v10; // rbx
  int v11; // ecx
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  __int64 v19; // rcx
  FARPROC v20; // rax
  HMODULE v21; // rax
  const struct tip2::test_requirement *v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h]
  int v25; // [rsp+40h] [rbp-C0h]
  __m128i v26; // [rsp+44h] [rbp-BCh]
  int v27; // [rsp+54h] [rbp-ACh]
  char v28; // [rsp+58h] [rbp-A8h]
  __int16 v29; // [rsp+5Ah] [rbp-A6h]
  __int64 v30; // [rsp+60h] [rbp-A0h]
  __int64 v31; // [rsp+68h] [rbp-98h]
  const char *v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  __int16 v35; // [rsp+90h] [rbp-70h]
  int v36; // [rsp+9Ch] [rbp-64h]
  int v37; // [rsp+A0h] [rbp-60h]
  LPVOID pv; // [rsp+B0h] [rbp-50h] BYREF
  char v39; // [rsp+B8h] [rbp-48h]
  int v40; // [rsp+B9h] [rbp-47h] BYREF
  char v41; // [rsp+BDh] [rbp-43h]
  _BYTE v42[2043]; // [rsp+BEh] [rbp-42h] BYREF
  char v43; // [rsp+8B9h] [rbp+7B9h] BYREF
  int *v44; // [rsp+8C0h] [rbp+7C0h]
  _BYTE *v45; // [rsp+8C8h] [rbp+7C8h]
  char *v46; // [rsp+8D0h] [rbp+7D0h]

  if ( *((_BYTE *)this + 160) == 0
    && tip2::details::evaluate_flags(
         (tip2::details::shared_data<1, 0, 0> *)((char *)this + 8),
         *((const struct tip2::test_state **)this + 5),
         *((const struct tip2::test_requirement **)this + 7),
         *((const struct tip2::test_requirement **)this + 6),
         v22) )
  {
    v4 = *(void (__fastcall ****)(_QWORD))this;
    if ( tip2::details::g_test_interface_exception_guard != nullptr )
    {
      if ( (unsigned __int8)tip2::details::g_test_interface_exception_guard(v4, 0, 0, 0, 0) == 0
        && *((_BYTE *)this + 160) == 0 )
      {
        *((_BYTE *)this + 160) = 3;
        *((_WORD *)this + 81) = 16395;
        *((_QWORD *)this + 21) = 0;
      }
    }
    else
    {
      (**v4)(v4);
    }
  }
  v5 = *((_BYTE *)this + 160);
  if ( v5 != 5 )
  {
    if ( v5 != 0 )
    {
      if ( (unsigned __int8)(v5 - 2) > 1u && ((*((_DWORD *)this + 5) & 0x1000) == 0 || v5 == 4) )
        goto LABEL_16;
    }
    else
    {
      *((_BYTE *)this + 160) = 3;
      *((_WORD *)this + 81) = 16394;
      *((_QWORD *)this + 21) = 0;
    }
    if ( (*((_DWORD *)this + 16) & 0x800) != 0 )
    {
      v6 = 1;
LABEL_17:
      v7 = v6;
      v8 = v6 | 2;
      if ( (*((_DWORD *)this + 5) & 0x200) == 0 )
        v8 = v6;
      memset_0(v42, 0, 0x802u);
      pv = nullptr;
      v39 = 0;
      v44 = &v40;
      v46 = &v43;
      v40 = -2143256512;
      v41 = 0;
      v45 = v42;
      if ( (*((_DWORD *)this + 5) & 0x200) != 0 )
        v7 = 1;
      v9 = v8 | 4;
      if ( v7 == 0 )
        v9 = v8;
      v10 = tip2::details::shared_data<1,0,0>::serialize_data(this, (tson::write_buffer *)&pv, v9);
      memset_0(&v23, 0, 0x80u);
      v11 = *((_DWORD *)this + 45);
      if ( v11 != 0 )
        v23 = *((_DWORD *)this + 45);
      else
        v23 = *((_DWORD *)this + 4);
      v24 = *((_QWORD *)this + 3);
      v25 = *((_DWORD *)this + 5);
      v26 = *((__m128i *)this + 9);
      v27 = *((_DWORD *)this + 16) | 0x200000;
      v28 = *((_BYTE *)this + 160);
      v29 = *((_WORD *)this + 81);
      v30 = *((_QWORD *)this + 21);
      v31 = a2;
      v32 = v10;
      v36 = *((_DWORD *)this + 44);
      if ( v11 != 0 )
        v37 = *((_DWORD *)this + 4);
      else
        v37 = 0;
      v12 = 0;
      v13 = 0;
      v14 = *((_QWORD *)this + 9);
      v15 = v14 + 168LL * *((_QWORD *)this + 11);
      if ( v14 != v15 )
      {
        do
        {
          v16 = *(_DWORD *)(v14 + 8);
          if ( v12 != v16 )
            v13 = v14;
          v14 += 168;
          if ( v12 == v16 )
            v16 = v12;
          v12 = v16;
        }
        while ( v14 != v15 );
        if ( v13 != 0 )
        {
          v33 = *(_DWORD *)(v13 + 8);
          v34 = *(_QWORD *)(v13 + 56);
          v35 = *(_WORD *)(v13 + 64);
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_TIPAddUsedFeatureStates> *)&`wil::Feature<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetImpl'::`2'::impl) != 0 )
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)this + 32LL))(*(_QWORD *)this, &v23);
      ProcAddress = (FARPROC)`TestReport'::`2'::s_pfnTestReport;
      if ( `TestReport'::`2'::s_pfnTestReport != 0 )
        goto LABEL_43;
      ModuleHandleW = g_tip_details_kernelbaseModuleHandle;
      if ( g_tip_details_kernelbaseModuleHandle == nullptr )
      {
        ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
        g_tip_details_kernelbaseModuleHandle = ModuleHandleW;
      }
      ProcAddress = GetProcAddress(ModuleHandleW, "TestReport");
      `TestReport'::`2'::s_pfnTestReport = (__int64)ProcAddress;
      if ( ProcAddress != nullptr )
LABEL_43:
        ((void (__fastcall *)(int *))ProcAddress)(&v23);
      v19 = *(_QWORD *)this;
      if ( tip2::details::g_test_interface_exception_guard != nullptr )
      {
        if ( (unsigned __int8)tip2::details::g_test_interface_exception_guard(v19, 0, 0, 0, &v23) == 0 )
        {
          v29 = 16398;
          v28 = 3;
          v20 = (FARPROC)`TestReport'::`2'::s_pfnTestReport;
          if ( `TestReport'::`2'::s_pfnTestReport != 0 )
            goto LABEL_50;
          v21 = g_tip_details_kernelbaseModuleHandle;
          if ( g_tip_details_kernelbaseModuleHandle == nullptr )
          {
            v21 = GetModuleHandleW(L"kernelbase.dll");
            g_tip_details_kernelbaseModuleHandle = v21;
          }
          v20 = GetProcAddress(v21, "TestReport");
          `TestReport'::`2'::s_pfnTestReport = (__int64)v20;
          if ( v20 != nullptr )
LABEL_50:
            ((void (__fastcall *)(int *))v20)(&v23);
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 24LL))(v19, &v23);
      }
      if ( pv != nullptr )
        CoTaskMemFree(pv);
      return;
    }
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
}


// ==================== 0x18000d76c: ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z ====================
char __fastcall tip2::details::evaluate_flags(
        tip2::details *this,
        const struct tip2::test_state *a2,
        const struct tip2::test_requirement *a3,
        const struct tip2::test_requirement *a4)
{
  _WORD **v4; // rax
  __int16 v6; // r11
  const struct tip2::test_state *v7; // rdi
  _WORD *i; // r9
  __int64 v9; // rax
  _WORD *v10; // r11
  __int64 v11; // rdx
  __int16 v12; // r9
  const struct tip2::test_requirement *v13; // r10
  _WORD *v14; // rax
  const struct tip2::test_requirement *v15; // rdx
  const struct tip2::test_requirement *v16; // r10
  _WORD *j; // rax

  v4 = (_WORD **)((char *)this + 112);
  if ( a2 != nullptr )
  {
    while ( 2 )
    {
      v6 = *(_WORD *)a2;
      v7 = a2;
      for ( i = *v4; ; i += 52 )
      {
        if ( i == &(*v4)[52 * *((_QWORD *)this + 16)] )
          goto LABEL_6;
        if ( *i == v6 )
          break;
      }
      if ( i == nullptr )
      {
LABEL_6:
        if ( a2 == nullptr )
          break;
        v9 = *((_QWORD *)a2 + 1);
        if ( *((_BYTE *)this + 152) == 0 )
        {
          *((_WORD *)this + 77) = v6;
          goto LABEL_35;
        }
        return 0;
      }
      a2 = (const struct tip2::test_state *)((char *)a2 + 16);
      if ( *((_QWORD *)v7 + 3) != 0 )
        continue;
      break;
    }
  }
  if ( a3 != nullptr )
  {
    v10 = *v4;
    v11 = (__int64)&(*v4)[52 * *((_QWORD *)this + 16)];
    while ( 1 )
    {
      v12 = *(_WORD *)a3;
      v13 = a3;
      v14 = v10;
      if ( v10 != (_WORD *)v11 )
      {
        while ( *v14 != v12 )
        {
          v14 += 52;
          if ( v14 == (_WORD *)v11 )
            goto LABEL_18;
        }
        if ( v14 != nullptr )
          break;
      }
LABEL_18:
      a3 = (const struct tip2::test_requirement *)((char *)a3 + 16);
      if ( *((_QWORD *)v13 + 3) == 0 )
        goto LABEL_19;
    }
    if ( a3 != nullptr )
    {
      v9 = *((_QWORD *)a3 + 1);
      if ( *((_BYTE *)this + 152) != 0 )
        return 0;
      *((_WORD *)this + 77) = v12;
LABEL_35:
      *((_BYTE *)this + 152) = 3;
      *((_QWORD *)this + 20) = v9;
      return 0;
    }
  }
LABEL_19:
  if ( a4 != nullptr )
  {
    v15 = a4;
    while ( 2 )
    {
      v16 = v15;
      for ( j = *((_WORD **)this + 14); ; j += 52 )
      {
        if ( j == (_WORD *)(*((_QWORD *)this + 14) + 104LL * *((_QWORD *)this + 16)) )
          goto LABEL_30;
        if ( *j == *(_WORD *)v15 )
          break;
      }
      if ( j == nullptr )
      {
LABEL_30:
        v15 = (const struct tip2::test_requirement *)((char *)v15 + 16);
        if ( *((_QWORD *)v16 + 3) != 0 )
          continue;
        goto LABEL_33;
      }
      break;
    }
    if ( v15 != nullptr )
      return 1;
LABEL_33:
    v9 = *((_QWORD *)a4 + 1);
    if ( *((_BYTE *)this + 152) != 0 )
      return 0;
    *((_WORD *)this + 77) = *(_WORD *)a4;
    goto LABEL_35;
  }
  return 1;
}


// ==================== 0x18000d8c0: ?finishNode@input_archive@tson@@QEAAXXZ ====================
void __fastcall tson::input_archive::finishNode(tson::input_archive *this)
{
  __int64 v1; // rax
  __int64 v2; // rax
  __int64 v3; // rdx
  _BYTE *v4; // r8
  bool v5; // zf
  _BYTE *v6; // r8

  if ( *((_BYTE *)this + 25) != 0 )
    goto LABEL_15;
  v1 = *((_QWORD *)this + 17);
  if ( v1 != 0 )
  {
    v2 = v1 - 1;
    *((_QWORD *)this + 17) = v2;
    v3 = *(_QWORD *)this;
    if ( *((_DWORD *)this + v2 + 9) == 1 )
    {
      v4 = *(_BYTE **)(v3 + 8);
      if ( (unsigned __int64)v4 < *(_QWORD *)(v3 + 16) )
      {
        *(_QWORD *)(v3 + 8) = v4 + 1;
        if ( v4 == nullptr )
          goto LABEL_15;
        v5 = *v4 == 4;
        goto LABEL_11;
      }
LABEL_14:
      *(_BYTE *)(v3 + 24) = 1;
      goto LABEL_15;
    }
  }
  else
  {
    *((_BYTE *)this + 32) = 1;
    v3 = *(_QWORD *)this;
  }
  v6 = *(_BYTE **)(v3 + 8);
  if ( (unsigned __int64)v6 >= *(_QWORD *)(v3 + 16) )
    goto LABEL_14;
  *(_QWORD *)(v3 + 8) = v6 + 1;
  if ( v6 != nullptr )
  {
    v5 = *v6 == 2;
LABEL_11:
    if ( !v5 && *((int *)this + 2) >= 0 )
      *((_DWORD *)this + 2) = -2147023267;
  }
LABEL_15:
  *((_BYTE *)this + 25) = 0;
}


// ==================== 0x18000d94c: ?finishNode@output_archive@tson@@QEAAXXZ ====================
void __fastcall tson::output_archive::finishNode(tson::output_archive *this)
{
  __int64 v1; // rax
  char *v3; // rcx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  _QWORD *v7; // rdi
  wil::details::in1diag3 *v8; // rcx
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  tson::write_buffer *v11; // rdi
  tson::write_buffer *v12; // rcx
  _QWORD *v13; // rdi
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax

  v1 = *((_QWORD *)this + 16);
  if ( v1 != 0 )
  {
    v3 = (char *)this + 4 * v1 + 24;
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    v3 = (char *)this + 28;
  }
  v4 = *(_DWORD *)v3;
  if ( v4 == 0 )
  {
    v13 = *((_QWORD **)this + 18);
    v8 = *((wil::details::in1diag3 **)this + 2);
    v14 = v13[260];
    if ( v8 != nullptr )
    {
      v15 = v13[258];
      if ( (unsigned __int64)v8 >= v14 - v15 )
        goto LABEL_36;
      v13[259] = (char *)v8 + v15;
      v11 = *((tson::write_buffer **)this + 18);
      *((_QWORD *)this + 2) = 0;
      if ( *((_QWORD *)v11 + 259) >= *((_QWORD *)v11 + 260) && !tson::write_buffer::reserve(v11, 1u) )
        goto LABEL_33;
      **((_BYTE **)v11 + 259) = 8;
LABEL_32:
      ++*((_QWORD *)v11 + 259);
      goto LABEL_33;
    }
    if ( v13[259] < v14 || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
      *(_BYTE *)v13[259]++ = 1;
LABEL_29:
    v11 = *((tson::write_buffer **)this + 18);
    if ( *((_QWORD *)v11 + 259) >= *((_QWORD *)v11 + 260)
      && !tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      goto LABEL_33;
    }
    **((_BYTE **)v11 + 259) = 2;
    goto LABEL_32;
  }
  v5 = v4 - 1;
  if ( v5 == 0 )
    goto LABEL_29;
  v6 = v5 - 1;
  if ( v6 == 0 )
  {
    v7 = *((_QWORD **)this + 18);
    v8 = *((wil::details::in1diag3 **)this + 2);
    v9 = v7[260];
    if ( v8 == nullptr )
    {
      if ( v7[259] < v9 || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
        *(_BYTE *)v7[259]++ = 3;
      v12 = *((tson::write_buffer **)this + 18);
      *((_WORD *)this + 5) = 0;
      tson::write_buffer::push_back(v12, (char *)this + 10, 2u);
      goto LABEL_18;
    }
    v10 = v7[258];
    if ( (unsigned __int64)v8 < v9 - v10 )
    {
      v7[259] = (char *)v8 + v10;
      v11 = *((tson::write_buffer **)this + 18);
      *((_QWORD *)this + 2) = 0;
      if ( *((_QWORD *)v11 + 259) >= *((_QWORD *)v11 + 260) && !tson::write_buffer::reserve(v11, 1u) )
        goto LABEL_33;
      **((_BYTE **)v11 + 259) = 7;
      goto LABEL_32;
    }
LABEL_36:
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v8);
  }
  if ( v6 == 1 )
  {
LABEL_18:
    v11 = *((tson::write_buffer **)this + 18);
    if ( *((_QWORD *)v11 + 259) >= *((_QWORD *)v11 + 260)
      && !tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) )
    {
      goto LABEL_33;
    }
    **((_BYTE **)v11 + 259) = 4;
    goto LABEL_32;
  }
LABEL_33:
  v16 = *((_QWORD *)this + 16);
  if ( v16 != 0 )
    *((_QWORD *)this + 16) = v16 - 1;
  else
    *((_BYTE *)this + 24) = 1;
}


// ==================== 0x18000dba4: ?is_running@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ ====================
bool __fastcall tip2::details::shared_data<1,0,0>::is_running(tip2::details::shared_data<1, 0, 0> *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // eax
  void *v6; // rcx
  bool v8; // bl
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  LPVOID pv[2]; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h]

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  v3 = *((_QWORD *)this + 30);
  if ( v3 == 0 || (*((_DWORD *)this + 16) & 0x100) != 0 )
  {
LABEL_6:
    if ( v1 != nullptr )
      LeaveCriticalSection(v1);
    return false;
  }
  if ( *((_DWORD *)this + 58) == 0 )
  {
    v4 = *((unsigned int *)this + 46);
    v9 = 0;
    *(_OWORD *)pv = 0;
    v11 = 0;
    v5 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int128 *))TestQueryData)(v3, 0, v4, &v9);
    v6 = pv[1];
    if ( v5 == 0 )
    {
      CoTaskMemFree(pv[1]);
      pv[1] = nullptr;
      goto LABEL_6;
    }
    *((_DWORD *)this + 16) |= HIDWORD(pv[0]);
    if ( v6 != nullptr )
    {
      tip2::details::shared_data<1,0,0>::deserialize_data(this, (const struct TestInfo_ODR_guard::TestInfo *)&v9);
      v6 = pv[1];
    }
    else
    {
      *((_DWORD *)this + 46) = pv[0];
    }
    CoTaskMemFree(v6);
  }
  v8 = (*((_DWORD *)this + 16) & 0x100) == 0;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return v8;
}


// ==================== 0x18000dcc8: ?loadValue@input_archive@tson@@QEAAXAEAUansistring_tag@2@@Z ====================
void __fastcall tson::input_archive::loadValue(tson::input_archive *this, struct tson::ansistring_tag *a2)
{
  __int64 v4; // rdx
  _BYTE *v5; // rcx
  __int64 v6; // rcx
  unsigned __int8 v7; // dl
  unsigned __int8 *v8; // rax
  __int64 v9; // rcx
  unsigned __int8 v10; // r8
  unsigned __int8 *v11; // rax
  unsigned __int64 v12; // rcx
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rdi
  size_t v16; // rsi
  const void *v17; // rdx

  if ( *((_BYTE *)a2 + 16) == 0 )
  {
    *((_BYTE *)a2 + 16) = 1;
    if ( !tson::input_archive::search(this) )
      return;
    v4 = *(_QWORD *)this;
    v5 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v5 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v4 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v4 + 8) = v5 + 1;
      if ( v5 != nullptr && *v5 != 23 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
    }
    v6 = *(_QWORD *)this;
    v7 = 0;
    v8 = *(unsigned __int8 **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v8 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v6 + 24) = 1;
    }
    else
    {
      v7 = *v8;
      *(_QWORD *)(v6 + 8) = v8 + 1;
      if ( (v7 & 0x80u) != 0 )
      {
        v9 = *(_QWORD *)this;
        v10 = v7 & 0x7F;
        v11 = *(unsigned __int8 **)(*(_QWORD *)this + 8LL);
        if ( (unsigned __int64)v11 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
        {
          *(_BYTE *)(v9 + 24) = 1;
        }
        else
        {
          v7 = *v11;
          *(_QWORD *)(v9 + 8) = v11 + 1;
        }
        v12 = v7 | ((unsigned __int64)v10 << 8);
        goto LABEL_17;
      }
    }
    v12 = v7;
LABEL_17:
    *((_QWORD *)a2 + 1) = v12;
    return;
  }
  v13 = *(wil::details::in1diag3 **)a2;
  if ( *(_QWORD *)a2 == 0 || (v14 = *((_QWORD *)a2 + 1)) == 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v13);
  v15 = *(_QWORD *)this;
  v16 = v14 - 1;
  v17 = *(const void **)(v15 + 8);
  if ( (unsigned __int64)v17 + v16 > *(_QWORD *)(v15 + 16) )
  {
    *(_BYTE *)(v15 + 24) = 1;
  }
  else
  {
    memcpy_0(v13, v17, v16);
    *(_QWORD *)(v15 + 8) += v16;
  }
  *(_BYTE *)(*(_QWORD *)a2 + *((_QWORD *)a2 + 1) - 1LL) = 0;
}


// ==================== 0x18000dde8: ?loadValue@input_archive@tson@@QEAAXAEAUstring_tag@2@@Z ====================
void __fastcall tson::input_archive::loadValue(tson::input_archive *this, struct tson::string_tag *a2)
{
  __int64 v4; // rdx
  _BYTE *v5; // rcx
  __int64 v6; // rcx
  unsigned __int8 v7; // dl
  unsigned __int8 *v8; // rax
  __int64 v9; // rcx
  unsigned __int8 v10; // r8
  unsigned __int8 *v11; // rax
  unsigned __int64 v12; // rcx
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rdi
  size_t v16; // rsi
  const void *v17; // rdx

  if ( *((_BYTE *)a2 + 16) == 0 )
  {
    *((_BYTE *)a2 + 16) = 1;
    if ( !tson::input_archive::search(this) )
      return;
    v4 = *(_QWORD *)this;
    v5 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v5 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v4 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v4 + 8) = v5 + 1;
      if ( v5 != nullptr && *v5 != 24 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
    }
    v6 = *(_QWORD *)this;
    v7 = 0;
    v8 = *(unsigned __int8 **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v8 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v6 + 24) = 1;
    }
    else
    {
      v7 = *v8;
      *(_QWORD *)(v6 + 8) = v8 + 1;
      if ( (v7 & 0x80u) != 0 )
      {
        v9 = *(_QWORD *)this;
        v10 = v7 & 0x7F;
        v11 = *(unsigned __int8 **)(*(_QWORD *)this + 8LL);
        if ( (unsigned __int64)v11 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
        {
          *(_BYTE *)(v9 + 24) = 1;
        }
        else
        {
          v7 = *v11;
          *(_QWORD *)(v9 + 8) = v11 + 1;
        }
        v12 = v7 | ((unsigned __int64)v10 << 8);
        goto LABEL_17;
      }
    }
    v12 = v7;
LABEL_17:
    *((_QWORD *)a2 + 1) = v12;
    return;
  }
  v13 = *(wil::details::in1diag3 **)a2;
  if ( *(_QWORD *)a2 == 0 || (v14 = *((_QWORD *)a2 + 1)) == 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v13);
  v15 = *(_QWORD *)this;
  v16 = 2 * v14 - 2;
  v17 = *(const void **)(v15 + 8);
  if ( (unsigned __int64)v17 + v16 > *(_QWORD *)(v15 + 16) )
  {
    *(_BYTE *)(v15 + 24) = 1;
  }
  else
  {
    memcpy_0(v13, v17, v16);
    *(_QWORD *)(v15 + 8) += v16;
  }
  *(_WORD *)(*(_QWORD *)a2 + 2LL * *((_QWORD *)a2 + 1) - 2) = 0;
}


// ==================== 0x18000df08: ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAUtest_flag@tip2@@@Z ====================
void __fastcall tson::load_nothrow(tson *this, tson::input_archive *a2, tip2::test_flag *a3)
{
  _WORD *v3; // rbx
  unsigned int v6; // ecx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  __int64 v11; // rcx
  _BYTE *v12; // rdx
  bool v13; // zf
  __int64 v14; // rdx
  char *v15; // rax
  char v16; // cl
  __int16 v17; // ax
  __int64 v18; // rcx
  _BYTE *v19; // rdx
  bool v20; // zf
  __int64 v21; // rcx
  _QWORD *v22; // rdx
  __int64 v23; // rcx
  _BYTE *v24; // rdx
  _WORD *v25; // rdx
  _BYTE *v26; // rdx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  unsigned int v29; // ecx
  unsigned int v30; // ecx
  unsigned int v31; // ecx
  void *v32; // rax
  _BYTE *v33; // rdx
  _BYTE *v34; // rdx
  __int64 v35; // rcx
  _BYTE *v36; // rdx
  _DWORD *v37; // rdx
  const char *v38; // [rsp+20h] [rbp-29h] BYREF
  char v39; // [rsp+28h] [rbp-21h]
  void **v40; // [rsp+30h] [rbp-19h]
  const char *v41; // [rsp+38h] [rbp-11h] BYREF
  char v42; // [rsp+40h] [rbp-9h]
  tson::input_archive *v43; // [rsp+48h] [rbp-1h]
  const char *v44; // [rsp+50h] [rbp+7h] BYREF
  char v45; // [rsp+58h] [rbp+Fh]
  _QWORD *v46; // [rsp+60h] [rbp+17h]
  _QWORD v47[2]; // [rsp+68h] [rbp+1Fh] BYREF
  bool v48; // [rsp+78h] [rbp+2Fh] BYREF
  void *v49; // [rsp+80h] [rbp+37h] BYREF

  v43 = a2;
  *((_QWORD *)a2 + 1) = (char *)a2 + 40;
  v3 = (_WORD *)((char *)a2 + 16);
  v47[0] = (char *)a2 + 40;
  v47[1] = 64;
  v38 = "type";
  v39 = 4;
  v44 = "name";
  v40 = (void **)((char *)a2 + 16);
  v46 = v47;
  v41 = "reason";
  v45 = 4;
  v42 = 6;
  tson::input_archive::process<tson::nvp<unsigned short &>>(this, (struct tson::nvp<unsigned short &> *)&v41);
  tson::input_archive::process<tson::nvp<tson::ansistring_buffer_tag &>>(
    this,
    (struct tson::nvp<struct tson::ansistring_buffer_tag &> *)&v44);
  tson::input_archive::process<tson::nvp<unsigned short &>>(this, (struct tson::nvp<unsigned short &> *)&v38);
  v6 = (unsigned __int16)*v3;
  if ( v6 > 0x11 )
  {
    v27 = v6 - 18;
    if ( v27 == 0 )
    {
      v39 = 5;
      v38 = "value";
      v40 = (void **)((char *)a2 + 24);
      tson::input_archive::process<tson::nvp<unsigned short &>>(this, (struct tson::nvp<unsigned short &> *)&v38);
      return;
    }
    v28 = v27 - 1;
    if ( v28 != 0 )
    {
      v29 = v28 - 1;
      if ( v29 != 0 )
      {
        v30 = v29 - 1;
        if ( v30 != 0 )
        {
          v31 = v30 - 9;
          if ( v31 != 0 )
          {
            if ( v31 != 1 )
              goto LABEL_57;
            v49 = nullptr;
            v38 = "value";
            v39 = 5;
            v40 = &v49;
            tson::input_archive::operator()<tson::nvp<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> &>>(
              this,
              (__int64 *)&v38);
          }
          else
          {
            v49 = nullptr;
            *((_QWORD *)this + 2) = "value";
            *((_BYTE *)this + 24) = 5;
            tson::input_archive::operator()<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>> &>(
              this,
              &v49);
          }
          v32 = v49;
LABEL_71:
          *((_QWORD *)a2 + 3) = v32;
          return;
        }
        *((_BYTE *)this + 24) = 5;
        *((_QWORD *)this + 2) = "value";
        if ( tson::input_archive::search(this) )
        {
          v18 = *(_QWORD *)this;
          v33 = *(_BYTE **)(*(_QWORD *)this + 8LL);
          if ( (unsigned __int64)v33 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
          {
            *(_QWORD *)(v18 + 8) = v33 + 1;
            if ( v33 == nullptr )
              goto LABEL_32;
            v20 = *v33 == 20;
            goto LABEL_28;
          }
          goto LABEL_31;
        }
      }
      else
      {
        *((_BYTE *)this + 24) = 5;
        *((_QWORD *)this + 2) = "value";
        if ( tson::input_archive::search(this) )
        {
          v18 = *(_QWORD *)this;
          v34 = *(_BYTE **)(*(_QWORD *)this + 8LL);
          if ( (unsigned __int64)v34 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
          {
            *(_QWORD *)(v18 + 8) = v34 + 1;
            if ( v34 != nullptr )
            {
              v20 = *v34 == 19;
LABEL_28:
              if ( !v20 && *((int *)this + 2) >= 0 )
                *((_DWORD *)this + 2) = -2147023267;
            }
LABEL_32:
            v21 = *(_QWORD *)this;
            v22 = *(_QWORD **)(*(_QWORD *)this + 8LL);
            if ( (unsigned __int64)(v22 + 1) <= *(_QWORD *)(*(_QWORD *)this + 16LL) )
            {
              *((_QWORD *)a2 + 3) = *v22;
              *(_QWORD *)(v21 + 8) += 8LL;
              return;
            }
            goto LABEL_34;
          }
LABEL_31:
          *(_BYTE *)(v18 + 24) = 1;
          goto LABEL_32;
        }
      }
LABEL_70:
      v32 = nullptr;
      goto LABEL_71;
    }
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( !tson::input_archive::search(this) )
    {
      *((_DWORD *)a2 + 6) = 0;
      return;
    }
    v35 = *(_QWORD *)this;
    v36 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v36 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v35 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v35 + 8) = v36 + 1;
      if ( v36 != nullptr && *v36 != 18 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
    }
    v21 = *(_QWORD *)this;
    v37 = *(_DWORD **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)(v37 + 1) <= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *((_DWORD *)a2 + 6) = *v37;
      *(_QWORD *)(v21 + 8) += 4LL;
      return;
    }
LABEL_34:
    *(_BYTE *)(v21 + 24) = 1;
    return;
  }
  if ( v6 == 17 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      v11 = *(_QWORD *)this;
      v26 = *(_BYTE **)(*(_QWORD *)this + 8LL);
      if ( (unsigned __int64)v26 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        *(_QWORD *)(v11 + 8) = v26 + 1;
        if ( v26 != nullptr )
        {
          v13 = *v26 == 12;
          goto LABEL_13;
        }
LABEL_17:
        v14 = *(_QWORD *)this;
        v15 = *(char **)(*(_QWORD *)this + 8LL);
        if ( (unsigned __int64)v15 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
        {
          *(_BYTE *)(v14 + 24) = 1;
        }
        else
        {
          v16 = *v15;
          *(_QWORD *)(v14 + 8) = v15 + 1;
          *((_BYTE *)a2 + 24) = v16;
        }
        return;
      }
LABEL_16:
      *(_BYTE *)(v11 + 24) = 1;
      goto LABEL_17;
    }
LABEL_20:
    *((_BYTE *)a2 + 24) = 0;
    return;
  }
  if ( *v3 == 0 )
    return;
  v7 = v6 - 2;
  if ( v7 == 0 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( !tson::input_archive::search(this) )
    {
      v17 = 0;
LABEL_46:
      *((_WORD *)a2 + 12) = v17;
      return;
    }
    v23 = *(_QWORD *)this;
    v24 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v24 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v23 + 24) = 1;
    }
    else
    {
      *(_QWORD *)(v23 + 8) = v24 + 1;
      if ( v24 != nullptr && *v24 != 13 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
    }
    v21 = *(_QWORD *)this;
    v25 = *(_WORD **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)(v25 + 1) <= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *((_WORD *)a2 + 12) = *v25;
      *(_QWORD *)(v21 + 8) += 2LL;
      return;
    }
    goto LABEL_34;
  }
  v8 = v7 - 1;
  if ( v8 == 0 )
  {
    v39 = 5;
    v38 = "value";
    v40 = (void **)((char *)a2 + 24);
    tson::input_archive::process<tson::nvp<long &>>(this, (struct tson::nvp<long &> *)&v38);
    return;
  }
  v9 = v8 - 2;
  if ( v9 == 0 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      v18 = *(_QWORD *)this;
      v19 = *(_BYTE **)(*(_QWORD *)this + 8LL);
      if ( (unsigned __int64)v19 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        *(_QWORD *)(v18 + 8) = v19 + 1;
        if ( v19 == nullptr )
          goto LABEL_32;
        v20 = *v19 == 21;
        goto LABEL_28;
      }
      goto LABEL_31;
    }
    goto LABEL_70;
  }
  v10 = v9 - 6;
  if ( v10 == 0 )
  {
    v48 = false;
    *((_QWORD *)this + 2) = "value";
    *((_BYTE *)this + 24) = 5;
    tson::input_archive::process<bool &>(this, &v48);
    if ( v48 )
      v17 = -1;
    else
      v17 = 0;
    goto LABEL_46;
  }
  if ( v10 == 5 )
  {
    *((_BYTE *)this + 24) = 5;
    *((_QWORD *)this + 2) = "value";
    if ( tson::input_archive::search(this) )
    {
      v11 = *(_QWORD *)this;
      v12 = *(_BYTE **)(*(_QWORD *)this + 8LL);
      if ( (unsigned __int64)v12 < *(_QWORD *)(*(_QWORD *)this + 16LL) )
      {
        *(_QWORD *)(v11 + 8) = v12 + 1;
        if ( v12 != nullptr )
        {
          v13 = *v12 == 11;
LABEL_13:
          if ( !v13 && *((int *)this + 2) >= 0 )
            *((_DWORD *)this + 2) = -2147023267;
          goto LABEL_17;
        }
        goto LABEL_17;
      }
      goto LABEL_16;
    }
    goto LABEL_20;
  }
LABEL_57:
  if ( *((int *)this + 2) >= 0 )
    *((_DWORD *)this + 2) = -2147024119;
}


// ==================== 0x18000e3ec: ?load_nothrow@tson@@YAXAEAVinput_archive@1@AEAVStoredFailureInfo@wil@@@Z ====================
void __fastcall tson::load_nothrow(tson *this, tson::input_archive *a2, wil::StoredFailureInfo *a3)
{
  const char *v5; // [rsp+20h] [rbp-E0h] BYREF
  char v6; // [rsp+28h] [rbp-D8h]
  int *v7; // [rsp+30h] [rbp-D0h]
  const char *v8; // [rsp+38h] [rbp-C8h] BYREF
  char v9; // [rsp+40h] [rbp-C0h]
  _QWORD *v10; // [rsp+48h] [rbp-B8h]
  const char *v11; // [rsp+50h] [rbp-B0h] BYREF
  char v12; // [rsp+58h] [rbp-A8h]
  unsigned __int16 *v13; // [rsp+60h] [rbp-A0h]
  const char *v14; // [rsp+68h] [rbp-98h] BYREF
  char v15; // [rsp+70h] [rbp-90h]
  _QWORD *v16; // [rsp+78h] [rbp-88h]
  const char *v17; // [rsp+80h] [rbp-80h] BYREF
  char v18; // [rsp+88h] [rbp-78h]
  _QWORD *v19; // [rsp+90h] [rbp-70h]
  const char *v20; // [rsp+98h] [rbp-68h] BYREF
  char v21; // [rsp+A0h] [rbp-60h]
  _QWORD *v22; // [rsp+A8h] [rbp-58h]
  const char *v23; // [rsp+B0h] [rbp-50h] BYREF
  char v24; // [rsp+B8h] [rbp-48h]
  int *v25; // [rsp+C0h] [rbp-40h]
  _DWORD v26[6]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD *v27; // [rsp+E8h] [rbp-18h]
  _BYTE *v28; // [rsp+108h] [rbp+8h]
  int v29; // [rsp+110h] [rbp+10h]
  _BYTE *v30; // [rsp+118h] [rbp+18h]
  _BYTE *v31; // [rsp+150h] [rbp+50h]
  _QWORD v32[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v33[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v34[2]; // [rsp+190h] [rbp+90h] BYREF
  _QWORD v35[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  unsigned __int16 v36; // [rsp+1B0h] [rbp+B0h] BYREF
  int v37; // [rsp+1B4h] [rbp+B4h] BYREF
  int v38; // [rsp+1B8h] [rbp+B8h] BYREF
  _BYTE v39[128]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v40[256]; // [rsp+240h] [rbp+140h] BYREF
  _BYTE v41[256]; // [rsp+340h] [rbp+240h] BYREF
  _WORD v42[256]; // [rsp+440h] [rbp+340h] BYREF

  v34[1] = 128;
  v37 = 0;
  v36 = 0;
  v38 = 0;
  v40[0] = 0;
  v39[0] = 0;
  v42[0] = 0;
  v41[0] = 0;
  v35[0] = v40;
  v34[0] = v39;
  v33[0] = v42;
  v32[0] = v41;
  v17 = "context";
  v19 = v32;
  v20 = "message";
  v22 = v33;
  v23 = "type";
  v25 = &v38;
  v14 = "module";
  v16 = v34;
  v11 = "line";
  v13 = &v36;
  v8 = "file";
  v10 = v35;
  v5 = "hr";
  v35[1] = 256;
  v33[1] = 256;
  v32[1] = 256;
  v7 = &v37;
  v18 = 7;
  v21 = 7;
  v24 = 4;
  v15 = 6;
  v12 = 4;
  v9 = 4;
  v6 = 2;
  tson::input_archive::process<tson::nvp<long &>>(this, (struct tson::nvp<long &> *)&v5);
  tson::input_archive::process<tson::nvp<tson::ansistring_buffer_tag &>>(
    this,
    (struct tson::nvp<struct tson::ansistring_buffer_tag &> *)&v8);
  tson::input_archive::process<tson::nvp<unsigned short &>>(this, (struct tson::nvp<unsigned short &> *)&v11);
  tson::input_archive::process<tson::nvp<tson::ansistring_buffer_tag &>>(
    this,
    (struct tson::nvp<struct tson::ansistring_buffer_tag &> *)&v14);
  tson::input_archive::process<tson::nvp<unsigned int &>,tson::nvp<tson::string_buffer_tag &>,tson::nvp<tson::ansistring_buffer_tag &>>(
    this,
    (struct tson::nvp<unsigned int &> *)&v23,
    (struct tson::nvp<struct tson::string_buffer_tag &> *)&v20,
    (struct tson::nvp<struct tson::ansistring_buffer_tag &> *)&v17);
  memset_0(v26, 0, 0x98u);
  v26[2] = v37;
  v28 = v40;
  v29 = v36;
  v31 = v39;
  v26[0] = v38;
  v27 = v42;
  v30 = v41;
  wil::StoredFailureInfo::SetFailureInfo(a2, (const struct wil::FailureInfo *)v26);
}


// ==================== 0x18000e63c: ?push_back@write_buffer@tson@@QEAA_NPEBX_K@Z ====================
bool __fastcall tson::write_buffer::push_back(void **this, const void *a2, rsize_t a3)
{
  bool result; // al

  if ( (_BYTE *)*(this + 260) - (_BYTE *)*(this + 259) >= a3
    || (result = tson::write_buffer::reserve((tson::write_buffer *)this, a3)) )
  {
    memcpy_s(*(this + 259), (_BYTE *)*(this + 260) - (_BYTE *)*(this + 259), a2, a3);
    *(this + 259) = (char *)*(this + 259) + a3;
    return true;
  }
  return result;
}


// ==================== 0x18000e6b0: ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N_K@Z ====================
bool __fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::reserve(
        tip2::vector_nothrow<wil::StoredFailureInfo> *this,
        unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  char *v5; // rax
  char *v6; // rsi
  unsigned __int64 v7; // r15
  _QWORD *v8; // r14
  __int64 v9; // rbx
  _QWORD *v10; // rcx
  char *v11; // rdx
  void *v12; // rbx
  HANDLE v13; // rax

  if ( a2 <= *((_QWORD *)this + 1) )
  {
LABEL_9:
    LOBYTE(v5) = 1;
    return (char)v5;
  }
  ProcessHeap = GetProcessHeap();
  v5 = (char *)HeapAlloc(ProcessHeap, 0, 168 * a2);
  v6 = v5;
  if ( v5 != nullptr )
  {
    if ( *(_QWORD *)this != 0 )
    {
      v7 = 0;
      if ( *((_QWORD *)this + 2) != 0 )
      {
        v8 = v5 + 152;
        v9 = -152LL - (_QWORD)v5;
        do
        {
          v10 = v8 - 19;
          v11 = (char *)v8 + v9 + *(_QWORD *)this;
          *(_OWORD *)v10 = *(_OWORD *)v11;
          *((_OWORD *)v10 + 1) = *((_OWORD *)v11 + 1);
          *((_OWORD *)v10 + 2) = *((_OWORD *)v11 + 2);
          *((_OWORD *)v10 + 3) = *((_OWORD *)v11 + 3);
          *((_OWORD *)v10 + 4) = *((_OWORD *)v11 + 4);
          *((_OWORD *)v10 + 5) = *((_OWORD *)v11 + 5);
          *((_OWORD *)v10 + 6) = *((_OWORD *)v11 + 6);
          *((_OWORD *)v10 + 7) = *((_OWORD *)v11 + 7);
          *((_OWORD *)v10 + 8) = *((_OWORD *)v11 + 8);
          v10[18] = *((_QWORD *)v11 + 18);
          *v8 = *((_QWORD *)v11 + 19);
          v8[1] = *((_QWORD *)v11 + 20);
          *((_QWORD *)v11 + 19) = 0;
          *((_QWORD *)v11 + 20) = 0;
          wil::StoredFailureInfo::~StoredFailureInfo((wil::StoredFailureInfo *)((char *)v8 + v9 + *(_QWORD *)this));
          ++v7;
          v8 += 21;
        }
        while ( v7 < *((_QWORD *)this + 2) );
      }
      v12 = *(void **)this;
      v13 = GetProcessHeap();
      HeapFree(v13, 0, v12);
    }
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = a2;
    goto LABEL_9;
  }
  return (char)v5;
}


// ==================== 0x18000e830: ?reserve@write_buffer@tson@@AEAA_N_K@Z ====================
char __fastcall tson::write_buffer::reserve(tson::write_buffer *this, unsigned __int64 a2)
{
  rsize_t v3; // rbp
  char *v4; // rax
  char *v5; // rsi
  const void *v6; // r8
  rsize_t v7; // r14
  void *v8; // r15
  DWORD LastError; // ebx

  if ( *((_QWORD *)this + 260) - *((_QWORD *)this + 258) > a2 )
    a2 = *((_QWORD *)this + 260) - *((_QWORD *)this + 258);
  v3 = 2 * a2;
  v4 = (char *)CoTaskMemAlloc(2 * a2);
  v5 = v4;
  if ( v4 != nullptr )
  {
    v6 = *((const void **)this + 258);
    v7 = *((_QWORD *)this + 259) - (_QWORD)v6;
    memcpy_s(v4, v3, v6, v7);
    v8 = *(void **)this;
    if ( *(_QWORD *)this != 0 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v8);
      SetLastError(LastError);
    }
    *(_QWORD *)this = v5;
    *((_QWORD *)this + 259) = &v5[v7];
    *((_QWORD *)this + 260) = &v5[v3];
    *((_QWORD *)this + 258) = v5;
    return 1;
  }
  else
  {
    *((_BYTE *)this + 8) = 1;
    return 0;
  }
}


// ==================== 0x18000e918: ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAUtest_flag@tip2@@@Z ====================
void __fastcall tson::save_nothrow(void ***this, tson::output_archive *a2, tip2::test_flag *a3)
{
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int16 *v6; // r14
  __int64 v8; // rax
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  char v15; // r14
  __int64 v16; // rsi
  tson::write_buffer *v17; // rbx
  bool v18; // zf
  double v19; // xmm0_8
  bool v20; // dl
  __int64 v21; // rsi
  rsize_t v22; // r8
  bool *v23; // rdx
  __int64 v24; // rsi
  unsigned int v25; // ecx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  unsigned int v28; // ecx
  __int64 v29; // rax
  __m128i v30; // xmm0
  __int64 v31; // rax
  __m128i v32; // xmm0
  __int64 v33; // rsi
  const char *v34; // [rsp+20h] [rbp-49h] BYREF
  char v35; // [rsp+28h] [rbp-41h]
  char *v36; // [rsp+30h] [rbp-39h]
  const char *v37; // [rsp+38h] [rbp-31h]
  char v38; // [rsp+40h] [rbp-29h]
  __m128i v39; // [rsp+48h] [rbp-21h] BYREF
  __int64 v40; // [rsp+58h] [rbp-11h]
  const char *v41; // [rsp+60h] [rbp-9h] BYREF
  char v42; // [rsp+68h] [rbp-1h]
  tson::output_archive *v43; // [rsp+70h] [rbp+7h]
  bool v44[16]; // [rsp+78h] [rbp+Fh] BYREF
  char v45; // [rsp+88h] [rbp+1Fh]
  int v46; // [rsp+89h] [rbp+20h]
  __int16 v47; // [rsp+8Dh] [rbp+24h]
  char v48; // [rsp+8Fh] [rbp+26h]
  __int16 v49; // [rsp+90h] [rbp+27h] BYREF

  v35 = 4;
  v4 = *((_QWORD *)a2 + 1);
  v5 = -1;
  v34 = "type";
  *(_QWORD *)v44 = v4;
  v6 = (unsigned __int16 *)((char *)a2 + 16);
  v36 = (char *)a2 + 16;
  if ( v4 != 0 )
  {
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(v4 + v8) != 0 );
    *(_QWORD *)&v44[8] = v8;
  }
  else
  {
    *(_QWORD *)&v44[8] = 0;
  }
  v45 = 0;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v40 = 0;
  v41 = "reason";
  v37 = "name";
  v38 = 4;
  v39 = *(__m128i *)v44;
  v42 = 6;
  v43 = a2;
  tson::output_archive::process<tson::nvp<unsigned short &>>(
    (tson::output_archive *)this,
    (struct tson::nvp<unsigned short &> *)&v41);
  *this = (void **)"name";
  *((_BYTE *)this + 8) = 4;
  tson::output_archive::operator()<tson::ansistring_tag &>((tson::output_archive *)this, &v39);
  tson::output_archive::process<tson::nvp<unsigned short &>>(
    (tson::output_archive *)this,
    (struct tson::nvp<unsigned short &> *)&v34);
  v9 = *v6;
  if ( v9 > 0x12 )
  {
    v25 = v9 - 19;
    if ( v25 == 0 )
    {
      *((_BYTE *)this + 8) = 5;
      *this = (void **)"value";
      tson::output_archive::process<unsigned long &>((tson::output_archive *)this, (unsigned int *)a2 + 6);
      return;
    }
    v26 = v25 - 1;
    if ( v26 != 0 )
    {
      v27 = v26 - 1;
      if ( v27 != 0 )
      {
        v28 = v27 - 9;
        if ( v28 != 0 )
        {
          if ( v28 == 1 )
          {
            v29 = *((_QWORD *)a2 + 3);
            *(_QWORD *)v44 = v29;
            if ( v29 != 0 )
            {
              do
                ++v5;
              while ( *(_WORD *)(v29 + 2 * v5) != 0 );
              *(_QWORD *)&v44[8] = v5;
            }
            else
            {
              *(_QWORD *)&v44[8] = 0;
            }
            v30 = *(__m128i *)v44;
            v45 = 0;
            v46 = 0;
            v47 = 0;
            v48 = 0;
            v37 = "value";
            v40 = 0;
            *this = (void **)"value";
            v38 = 5;
            v39 = v30;
            *((_BYTE *)this + 8) = 5;
            tson::output_archive::operator()<tson::string_tag &>((tson::output_archive *)this, &v39);
          }
        }
        else
        {
          v31 = *((_QWORD *)a2 + 3);
          *(_QWORD *)v44 = v31;
          if ( v31 != 0 )
          {
            do
              ++v5;
            while ( *(_BYTE *)(v31 + v5) != 0 );
            *(_QWORD *)&v44[8] = v5;
          }
          else
          {
            *(_QWORD *)&v44[8] = 0;
          }
          v32 = *(__m128i *)v44;
          v45 = 0;
          v46 = 0;
          v47 = 0;
          v48 = 0;
          v37 = "value";
          v40 = 0;
          *this = (void **)"value";
          v38 = 5;
          v39 = v32;
          *((_BYTE *)this + 8) = 5;
          tson::output_archive::operator()<tson::ansistring_tag &>((tson::output_archive *)this, &v39);
        }
        return;
      }
      *((_BYTE *)this + 8) = 5;
      *this = (void **)"value";
      *(_QWORD *)v44 = *((_QWORD *)a2 + 3);
      if ( !tson::output_archive::write_name((tson::output_archive *)this, *(_QWORD *)v44 == 0) )
        return;
      v33 = (__int64)*(this + 18);
      if ( *(_QWORD *)(v33 + 2072) >= *(_QWORD *)(v33 + 2080)
        && tson::write_buffer::reserve((tson::write_buffer *)*(this + 18), 1u) == 0 )
      {
LABEL_63:
        v22 = 8;
        v23 = v44;
LABEL_37:
        tson::write_buffer::push_back(*(this + 18), v23, v22);
        return;
      }
      **(_BYTE **)(v33 + 2072) = 20;
    }
    else
    {
      *((_BYTE *)this + 8) = 5;
      *this = (void **)"value";
      *(_QWORD *)v44 = *((_QWORD *)a2 + 3);
      if ( !tson::output_archive::write_name((tson::output_archive *)this, *(_QWORD *)v44 == 0) )
        return;
      v33 = (__int64)*(this + 18);
      if ( *(_QWORD *)(v33 + 2072) >= *(_QWORD *)(v33 + 2080)
        && tson::write_buffer::reserve((tson::write_buffer *)*(this + 18), 1u) == 0 )
      {
        goto LABEL_63;
      }
      **(_BYTE **)(v33 + 2072) = 19;
    }
    ++*(_QWORD *)(v33 + 2072);
    goto LABEL_63;
  }
  if ( v9 == 18 )
  {
    v35 = 5;
    v34 = "value";
    v36 = (char *)a2 + 24;
    tson::output_archive::process<tson::nvp<unsigned short &>>(
      (tson::output_archive *)this,
      (struct tson::nvp<unsigned short &> *)&v34);
    return;
  }
  v10 = v9 - 2;
  if ( v10 == 0 )
  {
    *((_BYTE *)this + 8) = 5;
    *this = (void **)"value";
    v49 = *((_WORD *)a2 + 12);
    if ( !tson::output_archive::write_name((tson::output_archive *)this, v49 == 0) )
      return;
    v24 = (__int64)*(this + 18);
    if ( *(_QWORD *)(v24 + 2072) < *(_QWORD *)(v24 + 2080)
      || tson::write_buffer::reserve((tson::write_buffer *)*(this + 18), 1u) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(v24 + 2072))++ = 13;
    }
    v22 = 2;
    v23 = (bool *)&v49;
    goto LABEL_37;
  }
  v11 = v10 - 1;
  if ( v11 == 0 )
  {
    *((_BYTE *)this + 8) = 5;
    *this = (void **)"value";
    tson::output_archive::process<long &>((tson::output_archive *)this, (int *)a2 + 6);
    return;
  }
  v12 = v11 - 2;
  if ( v12 != 0 )
  {
    v13 = v12 - 6;
    if ( v13 != 0 )
    {
      v14 = v13 - 5;
      if ( v14 != 0 )
      {
        if ( v14 == 1 )
        {
          v35 = 5;
          v34 = "value";
          v36 = (char *)a2 + 24;
          tson::output_archive::operator()<tson::nvp<unsigned char &>>((tson::output_archive *)this, (__int64 *)&v34);
        }
      }
      else
      {
        *((_BYTE *)this + 8) = 5;
        *this = (void **)"value";
        v15 = *((_BYTE *)a2 + 24);
        if ( tson::output_archive::write_name((tson::output_archive *)this, v15 == 0) )
        {
          v16 = (__int64)*(this + 18);
          if ( *(_QWORD *)(v16 + 2072) < *(_QWORD *)(v16 + 2080)
            || tson::write_buffer::reserve((tson::write_buffer *)*(this + 18), 1u) != 0 )
          {
            *(_BYTE *)(*(_QWORD *)(v16 + 2072))++ = 11;
          }
          v17 = (tson::write_buffer *)*(this + 18);
          if ( *((_QWORD *)v17 + 259) < *((_QWORD *)v17 + 260) || tson::write_buffer::reserve(v17, 1u) != 0 )
            *(_BYTE *)(*((_QWORD *)v17 + 259))++ = v15;
        }
      }
    }
    else
    {
      v18 = *((_WORD *)a2 + 12) == 0;
      *(_QWORD *)v44 = "value";
      v44[8] = 5;
      v44[9] = !v18;
      *this = (void **)"value";
      *((_BYTE *)this + 8) = 5;
      tson::output_archive::process<bool &>((tson::output_archive *)this, &v44[9]);
    }
    return;
  }
  *((_BYTE *)this + 8) = 5;
  *this = (void **)"value";
  v19 = *((double *)a2 + 3);
  if ( isnan(v19) || (v20 = true, v19 != 0.0) )
    v20 = false;
  *(_QWORD *)v44 = *((_QWORD *)a2 + 3);
  if ( tson::output_archive::write_name((tson::output_archive *)this, v20) )
  {
    v21 = (__int64)*(this + 18);
    if ( *(_QWORD *)(v21 + 2072) < *(_QWORD *)(v21 + 2080)
      || tson::write_buffer::reserve((tson::write_buffer *)*(this + 18), 1u) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(v21 + 2072))++ = 21;
    }
    v22 = 8;
    v23 = v44;
    goto LABEL_37;
  }
}


// ==================== 0x18000eea4: ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAVStoredFailureInfo@wil@@@Z ====================
void __fastcall tson::save_nothrow(tson *this, tson::output_archive *a2, wil::StoredFailureInfo *a3)
{
  __int64 v3; // r8
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rcx
  __m128i v8; // xmm0
  __int64 v9; // r8
  __int64 v10; // rcx
  __m128i v11; // xmm0
  __int64 v12; // r8
  __int64 v13; // rcx
  __m128i v14; // xmm0
  __int64 v15; // rcx
  __m128i v16; // xmm0
  __int64 v17; // rdi
  __m128i v18; // [rsp+28h] [rbp-39h] BYREF
  __int16 *v19; // [rsp+38h] [rbp-29h]
  __int16 v20; // [rsp+40h] [rbp-21h] BYREF
  int v21; // [rsp+44h] [rbp-1Dh] BYREF
  int v22; // [rsp+48h] [rbp-19h] BYREF
  __m128i v23; // [rsp+50h] [rbp-11h] BYREF
  __int64 v24; // [rsp+60h] [rbp-1h]
  __m128i v25; // [rsp+68h] [rbp+7h] BYREF
  __int64 v26; // [rsp+78h] [rbp+17h]
  __m128i v27; // [rsp+80h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+90h] [rbp+2Fh]
  __m128i v29; // [rsp+98h] [rbp+37h] BYREF
  __int64 v30; // [rsp+A8h] [rbp+47h]

  v3 = *((_QWORD *)a2 + 7);
  v5 = *(_DWORD *)a2;
  v21 = *((_DWORD *)a2 + 2);
  v20 = *((_WORD *)a2 + 32);
  v6 = -1;
  v18.m128i_i64[0] = v3;
  if ( v3 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_BYTE *)(v3 + v7) != 0 );
    v18.m128i_i64[1] = v7;
  }
  else
  {
    v18 = 0u;
  }
  v8 = v18;
  v9 = *((_QWORD *)a2 + 16);
  v19 = nullptr;
  v24 = 0;
  v18.m128i_i64[0] = v9;
  v23 = v8;
  if ( v9 != 0 )
  {
    v10 = -1;
    do
      ++v10;
    while ( *(_BYTE *)(v9 + v10) != 0 );
    v18.m128i_i64[1] = v10;
  }
  else
  {
    v18 = 0u;
  }
  v11 = v18;
  v12 = *((_QWORD *)a2 + 3);
  v19 = nullptr;
  v26 = 0;
  v18.m128i_i64[0] = v12;
  v25 = v11;
  if ( v12 != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(_WORD *)(v12 + 2 * v13) != 0 );
    v18.m128i_i64[1] = v13;
  }
  else
  {
    v18 = 0u;
  }
  v14 = v18;
  v19 = nullptr;
  v15 = *((_QWORD *)a2 + 9);
  v28 = 0;
  v18.m128i_i64[0] = v15;
  v27 = v14;
  if ( v15 != 0 )
  {
    do
      ++v6;
    while ( *(_BYTE *)(v15 + v6) != 0 );
    v18.m128i_i64[1] = v6;
  }
  else
  {
    v18 = 0u;
  }
  v16 = v18;
  v18.m128i_i64[0] = (__int64)"line";
  v19 = &v20;
  *(_QWORD *)this = "hr";
  v29 = v16;
  v18.m128i_i8[8] = 4;
  v30 = 0;
  *((_BYTE *)this + 8) = 2;
  tson::output_archive::process<long &>(this, &v21);
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "file";
  tson::output_archive::operator()<tson::ansistring_tag &>(this, &v23);
  tson::output_archive::process<tson::nvp<unsigned short &>>(this, (struct tson::nvp<unsigned short &> *)&v18);
  *((_BYTE *)this + 8) = 6;
  *(_QWORD *)this = "module";
  tson::output_archive::operator()<tson::ansistring_tag &>(this, &v25);
  *((_BYTE *)this + 8) = 4;
  *(_QWORD *)this = "type";
  v22 = v5;
  if ( tson::output_archive::write_name(this, v5 == 0) )
  {
    v17 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v17 + 2072) < *(_QWORD *)(v17 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(v17 + 2072))++ = 16;
    }
    tson::write_buffer::push_back(*((void ***)this + 18), &v22, 4u);
  }
  *((_BYTE *)this + 8) = 7;
  *(_QWORD *)this = "message";
  tson::output_archive::operator()<tson::string_tag &>(this, &v27);
  *((_BYTE *)this + 8) = 7;
  *(_QWORD *)this = "context";
  tson::output_archive::operator()<tson::ansistring_tag &>(this, &v29);
}


// ==================== 0x18000f140: ?search@input_archive@tson@@AEAA_NXZ ====================
char __fastcall tson::input_archive::search(tson::input_archive *this)
{
  const char *v1; // r9
  __int64 v3; // rax
  char *v4; // rax
  __int64 v5; // rcx
  unsigned __int8 *v6; // rax
  unsigned __int8 v7; // al
  _BYTE *v8; // rdx
  _BYTE *v9; // r8
  unsigned __int64 v11; // rax

  v1 = *((const char **)this + 2);
  *((_QWORD *)this + 2) = 0;
  *((_BYTE *)this + 25) = 0;
  v3 = *((_QWORD *)this + 17);
  if ( v3 != 0 )
  {
    v4 = (char *)this + 4 * v3 + 32;
  }
  else
  {
    *((_BYTE *)this + 32) = 1;
    v4 = (char *)this + 36;
  }
  if ( *(_DWORD *)v4 == 1 )
    return 1;
  v5 = *(_QWORD *)this;
  v6 = *(unsigned __int8 **)(v5 + 8);
  if ( (unsigned __int64)v6 >= *(_QWORD *)(v5 + 16) )
    v7 = 0;
  else
    v7 = *v6;
  if ( v7 != 6 )
  {
    if ( (unsigned int)v7 - 7 >= 2 )
    {
      if ( v1 == nullptr )
      {
        v1 = "-";
        *((_BYTE *)this + 24) = 1;
      }
      v8 = *(_BYTE **)(v5 + 8);
      v9 = &v8[*((unsigned __int8 *)this + 24) + 2];
      if ( (unsigned __int64)v9 > *(_QWORD *)(v5 + 16) )
      {
        *(_BYTE *)(v5 + 24) = 1;
      }
      else
      {
        *(_QWORD *)(v5 + 8) = v9;
        if ( v8 != nullptr )
        {
          if ( *v8 != 5 && *((int *)this + 2) >= 0 )
            *((_DWORD *)this + 2) = -2147023267;
          if ( (v8[1] != *((_BYTE *)this + 24) || memcmp_0(v1, v8 + 2, *((unsigned __int8 *)this + 24)) != 0)
            && *((int *)this + 2) >= 0 )
          {
            *((_DWORD *)this + 2) = -2147023092;
          }
        }
      }
      return 1;
    }
    *((_BYTE *)this + 25) = 1;
  }
  v11 = *(_QWORD *)(v5 + 8);
  if ( v11 >= *(_QWORD *)(v5 + 16) )
    *(_BYTE *)(v5 + 24) = 1;
  else
    *(_QWORD *)(v5 + 8) = v11 + 1;
  return 0;
}


// ==================== 0x18000f250: ?serialize@?$merged_data@U_tip_WebAuthnRedirectionInVMConnectTipTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z ====================
void __fastcall tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>::serialize(
        tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *this,
        tson::output_archive *a2,
        enum tip2::details::serialize_options a3)
{
  char v3; // r14
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx

  v3 = a3;
  if ( (a3 & 2) != 0 )
  {
    *((_BYTE *)a2 + 8) = 7;
    *(_QWORD *)a2 = "metrics";
    tson::output_archive::write_name(a2, false);
    v6 = *((_QWORD *)a2 + 16);
    if ( v6 >= 0x19 )
    {
      *((_BYTE *)a2 + 24) = 1;
    }
    else
    {
      *((_DWORD *)a2 + v6 + 7) = 0;
      ++*((_QWORD *)a2 + 16);
    }
    *((_DWORD *)this + 46) = 0;
    tson::output_archive::finishNode(a2);
  }
  if ( (v3 & 1) != 0 )
  {
    *((_BYTE *)a2 + 8) = 4;
    *(_QWORD *)a2 = "test";
    tson::output_archive::write_name(a2, false);
    v7 = *((_QWORD *)a2 + 16);
    if ( v7 >= 0x19 )
    {
      *((_BYTE *)a2 + 24) = 1;
    }
    else
    {
      *((_DWORD *)a2 + v7 + 7) = 0;
      ++*((_QWORD *)a2 + 16);
    }
    v8 = (__int64)this + 272;
    if ( this == nullptr )
      v8 = 16;
    tson::output_archive::process<bool &>(a2, (bool *)v8);
    v9 = (__int64)this + 276;
    if ( this == nullptr )
      v9 = 20;
    tson::output_archive::process<unsigned long &>(a2, (unsigned int *)v9);
    v10 = (__int64)this + 280;
    if ( this == nullptr )
      v10 = 24;
    tson::output_archive::process<bool &>(a2, (bool *)v10);
    v11 = (__int64)this + 281;
    if ( this == nullptr )
      v11 = 25;
    tson::output_archive::process<bool &>(a2, (bool *)v11);
    v12 = (__int64)this + 284;
    if ( this == nullptr )
      v12 = 28;
    tson::output_archive::process<long &>(a2, (int *)v12);
    tson::output_archive::finishNode(a2);
  }
}


// ==================== 0x18000f3ac: ?serialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z ====================
// Hidden C++ exception states: #wind=1
const char *__fastcall tip2::details::shared_data<1,0,0>::serialize_data(
        tip2::details::shared_data<1, 0, 0> *this,
        tson::write_buffer *a2,
        unsigned int a3)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // r8
  unsigned int v11; // eax
  __m128i v13; // [rsp+30h] [rbp-D0h] BYREF
  char *v14; // [rsp+40h] [rbp-C0h]
  const char *v15; // [rsp+48h] [rbp-B8h] BYREF
  char v16; // [rsp+50h] [rbp-B0h]
  __m128i v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+68h] [rbp-98h]
  const char *v19; // [rsp+70h] [rbp-90h] BYREF
  char v20; // [rsp+78h] [rbp-88h]
  const char *v22; // [rsp+90h] [rbp-70h] BYREF
  char v23; // [rsp+98h] [rbp-68h]
  char v24; // [rsp+A8h] [rbp-58h]
  int v25; // [rsp+118h] [rbp+18h]
  __int64 v26; // [rsp+120h] [rbp+20h]

  if ( a3 == 0 )
    return nullptr;
  memset_0(&v22, 0, 0x98u);
  tson::output_archive::output_archive((tson::output_archive *)&v22, a2, *((_BYTE *)this + 33));
  if ( (a3 & 4) != 0 && *((_BYTE *)this + 33) != 0 )
  {
    v13.m128i_i64[0] = (__int64)"version";
    v13.m128i_i8[8] = 7;
    v14 = (char *)this + 33;
    tson::output_archive::operator()<tson::nvp<unsigned char &>>((tson::output_archive *)&v22, v13.m128i_i64);
  }
  if ( (a3 & 1) != 0 )
  {
    if ( (*((_DWORD *)this + 5) & 0x40000) == 0 )
    {
LABEL_15:
      v13.m128i_i64[0] = (__int64)"flags";
      v13.m128i_i8[8] = 5;
      v14 = (char *)this + 120;
      v19 = "errors";
      v20 = 6;
      v15 = "log";
      v16 = 3;
      v17.m128i_i64[0] = (__int64)this + 96;
      tson::output_archive::operator()<tson::nvp<tip2::vector_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>> &>,tson::nvp<tip2::vector_nothrow<wil::StoredFailureInfo> &>,tson::nvp<tip2::vector_nothrow<tip2::test_flag> &>>(
        (tson::output_archive *)&v22,
        (__int64 *)&v15,
        (struct tson::nvp<class tip2::vector_nothrow<wil::StoredFailureInfo> &> *)&v19,
        (struct tson::nvp<class tip2::vector_nothrow<tip2::test_flag> &> *)&v13);
      goto LABEL_16;
    }
    v6 = *((_QWORD *)this + 1);
    if ( v6 != 0 )
    {
      v13.m128i_i64[0] = *((_QWORD *)this + 1);
    }
    else
    {
      v6 = *((_QWORD *)this + 3);
      v13.m128i_i64[0] = v6;
      if ( v6 == 0 )
      {
        v13 = 0u;
LABEL_14:
        v14 = nullptr;
        v15 = "name";
        v16 = 4;
        v17 = v13;
        v18 = 0;
        v22 = "name";
        v23 = 4;
        tson::output_archive::operator()<tson::ansistring_tag &>((tson::output_archive *)&v22, &v17);
        goto LABEL_15;
      }
    }
    v7 = -1;
    do
      ++v7;
    while ( *(_BYTE *)(v6 + v7) != 0 );
    v13.m128i_i64[1] = v7;
    goto LABEL_14;
  }
LABEL_16:
  v8 = *(_QWORD *)this;
  if ( tip2::details::g_test_interface_exception_guard != nullptr )
  {
    if ( (unsigned __int8)tip2::details::g_test_interface_exception_guard(v8, &v22, a3, 0, 0) == 0 )
    {
      *((_BYTE *)this + 160) = 3;
      *((_WORD *)this + 81) = 16396;
      *((_QWORD *)this + 21) = 0;
    }
  }
  else
  {
    (*(void (__fastcall **)(__int64, const char **, _QWORD))(*(_QWORD *)v8 + 8LL))(v8, &v22, a3);
  }
  if ( v25 < 0 || v24 != 0 )
    goto LABEL_26;
  v10 = v26;
  if ( *(_BYTE *)(v26 + 8) != 0 )
  {
    *(_QWORD *)(v26 + 2064) = 0;
    *(_QWORD *)(v10 + 2072) = 0;
    *(_QWORD *)(v10 + 2080) = 0;
LABEL_26:
    *((_DWORD *)this + 16) |= 0x100000u;
    return nullptr;
  }
  v11 = *(_DWORD *)(v26 + 2072) - *(_DWORD *)(v26 + 2064);
  if ( v11 > 0xFFFFFFuLL )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v9);
  **(_DWORD **)(v26 + 2064) = v11 & 0x3F
                            | (16 * v11) & 0x3F0000
                            | (4 * (_WORD)v11) & 0x3F00
                            | (v11 << 6) & 0x3F000000
                            | 0x80408040;
  return *((const char **)a2 + 258);
}


// ==================== 0x18000f658: ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ ====================
_GUID *__fastcall tip2::details::shared_data<1,0,0>::start(
        tip2::details::shared_data<1, 0, 0> *this,
        _GUID *__return_ptr retstr)
{
  struct _RTL_CRITICAL_SECTION *v4; // r14
  __int64 v5; // r8
  __m128i *v6; // r13
  const char *v7; // rbx
  unsigned int v8; // esi
  char v9; // r15
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  __int64 v12; // r15
  __int64 v13; // rsi
  DWORD LastError; // ebx
  unsigned int v16; // [rsp+40h] [rbp-C0h]
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  char v18; // [rsp+58h] [rbp-A8h]
  int v19; // [rsp+59h] [rbp-A7h] BYREF
  char v20; // [rsp+5Dh] [rbp-A3h]
  _BYTE v21[2043]; // [rsp+5Eh] [rbp-A2h] BYREF
  char v22; // [rsp+859h] [rbp+759h] BYREF
  int *v23; // [rsp+860h] [rbp+760h]
  _BYTE *v24; // [rsp+868h] [rbp+768h]
  char *v25; // [rsp+870h] [rbp+770h]

  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 192);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 192));
  memset_0(v21, 0, 0x802u);
  pv = nullptr;
  v18 = 0;
  v23 = &v19;
  v25 = &v22;
  v19 = -2143256512;
  v20 = 0;
  v24 = v21;
  v6 = (__m128i *)((char *)this + 144);
  if ( (*((_DWORD *)this + 16) & 0x800) != 0 )
    v7 = tip2::details::shared_data<1,0,0>::serialize_data(this, (tson::write_buffer *)&pv, 1u);
  else
    v7 = nullptr;
  v8 = *((_DWORD *)this + 5);
  v9 = *((_BYTE *)this + 32);
  v16 = *((_DWORD *)this + 4);
  ProcAddress = (FARPROC)`TestCreate'::`2'::s_pfnTestCreate;
  if ( `TestCreate'::`2'::s_pfnTestCreate != 0 )
    goto LABEL_9;
  ModuleHandleW = g_tip_details_kernelbaseModuleHandle;
  if ( g_tip_details_kernelbaseModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
    g_tip_details_kernelbaseModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "TestCreate");
  `TestCreate'::`2'::s_pfnTestCreate = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
  {
LABEL_9:
    LOBYTE(v5) = v9;
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD, const char *, char *))ProcAddress)(
            v16,
            0,
            v5,
            v8,
            v7,
            (char *)this + 144);
  }
  else
  {
    *v6 = (__m128i)0LL;
    v12 = 0;
  }
  v13 = *((_QWORD *)this + 30);
  if ( v13 != 0 )
  {
    LastError = GetLastError();
    TestClose(v13);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 30) = v12;
  *((_DWORD *)this + 46) = 1;
  *retstr = *(_GUID *)v6;
  if ( pv != nullptr )
    CoTaskMemFree(pv);
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
  return retstr;
}


// ==================== 0x18000f858: ?startNode@input_archive@tson@@QEAAXXZ ====================
void __fastcall tson::input_archive::startNode(tson::input_archive *this)
{
  __int64 v2; // rdx
  _BYTE *v3; // rcx
  bool v4; // zf
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax

  tson::input_archive::search(this);
  if ( *((_BYTE *)this + 25) == 0 )
  {
    v2 = *(_QWORD *)this;
    v3 = *(_BYTE **)(*(_QWORD *)this + 8LL);
    if ( (unsigned __int64)v3 >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
    {
      *(_BYTE *)(v2 + 24) = 1;
    }
    else
    {
      v4 = *v3 == 3;
      *(_QWORD *)(v2 + 8) = v3 + 1;
      if ( v4 )
      {
        v5 = *((_QWORD *)this + 17);
        if ( v5 < 0x19 )
        {
          *((_DWORD *)this + v5 + 9) = 1;
LABEL_12:
          ++*((_QWORD *)this + 17);
          return;
        }
LABEL_13:
        *((_BYTE *)this + 32) = 1;
        return;
      }
      if ( *v3 != 1 && *((int *)this + 2) >= 0 )
        *((_DWORD *)this + 2) = -2147023267;
    }
    v6 = *((_QWORD *)this + 17);
    if ( v6 < 0x19 )
    {
      *((_DWORD *)this + v6 + 9) = 0;
      goto LABEL_12;
    }
    goto LABEL_13;
  }
}


// ==================== 0x18000f8f0: ?test_interface_with_exception_guard@details@tip2@@YA_NAEAUtest_data_interface@12@PEAVoutput_archive@tson@@W4serialize_options@12@PEAVinput_archive@5@PEBUTipReportingInfo@@@Z ====================
bool __fastcall tip2::details::test_interface_with_exception_guard(
        tip2::details *this,
        struct tip2::details::test_data_interface *a2,
        tson::output_archive *a3,
        __int64 a4,
        tson::input_archive *a5)
{
  __int64 v5; // rax
  bool result; // al

  try
  {
    v5 = *(_QWORD *)this;
    if ( a2 != nullptr )
    {
      (*(void (**)(void))(v5 + 8))();
    }
    else if ( a4 != 0 )
    {
      (*(void (__fastcall **)(tip2::details *, __int64))(v5 + 16))(this, a4);
    }
    else if ( a5 != nullptr )
    {
      (*(void (__fastcall **)(tip2::details *, tson::input_archive *))(v5 + 24))(this, a5);
    }
    else
    {
      (*(void (**)(void))v5)();
    }
    result = true;
  }
  catch ( ... )
  {
    return false;
  }
  return result;
}


// ==================== 0x18000f944: ?write_name@output_archive@tson@@AEAA_N_N@Z ====================
char __fastcall tson::output_archive::write_name(tson::output_archive *this, char a2)
{
  __int64 v2; // rax
  char *v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // rbx
  tson::write_buffer *v8; // rbx
  char *v10; // rbx
  tson::write_buffer **v11; // r14
  tson::write_buffer *v12; // rsi
  char *v13; // rbp
  tson::write_buffer **v14; // r15
  tson::write_buffer *v15; // rsi
  char v16; // cl

  v2 = *((_QWORD *)this + 16);
  if ( v2 != 0 )
  {
    v5 = (char *)this + 4 * v2 + 24;
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
    v5 = (char *)this + 28;
  }
  if ( *(_DWORD *)v5 == 2 )
  {
    *(_DWORD *)v5 = 3;
    v6 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v6 + 2072) < *(_QWORD *)(v6 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(v6 + 2072))++ = 3;
    }
    tson::write_buffer::push_back(*((void ***)this + 18), (char *)this + 10, 2u);
    *((_WORD *)this + 5) = 0;
  }
  else if ( *(_DWORD *)v5 == 0 )
  {
    *(_DWORD *)v5 = 1;
    v7 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v7 + 2072) < *(_QWORD *)(v7 + 2080)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) != 0 )
    {
      *(_BYTE *)(*(_QWORD *)(v7 + 2072))++ = 1;
    }
  }
  *((_QWORD *)this + 2) = 0;
  if ( *(_DWORD *)v5 == 3 )
    return 1;
  if ( a2 == 0 )
  {
    v10 = (char *)this + 8;
    if ( *(_QWORD *)this == 0 )
    {
      *v10 = 1;
      *(_QWORD *)this = "-";
    }
    v11 = (tson::write_buffer **)((char *)this + 144);
    v12 = *((tson::write_buffer **)this + 18);
    *((_QWORD *)this + 2) = *((_QWORD *)v12 + 259) - *((_QWORD *)v12 + 258);
    if ( *((_QWORD *)v12 + 259) < *((_QWORD *)v12 + 260)
      || (v13 = (char *)this + 8,
          v14 = (tson::write_buffer **)((char *)this + 144),
          tson::write_buffer::reserve(v12, 1u) != 0) )
    {
      v13 = (char *)this + 8;
      v14 = (tson::write_buffer **)((char *)this + 144);
      *(_BYTE *)(*((_QWORD *)v12 + 259))++ = 5;
    }
    v15 = *v11;
    if ( *((_QWORD *)*v11 + 259) < *((_QWORD *)*v11 + 260) || tson::write_buffer::reserve(*v11, 1u) != 0 )
    {
      v16 = *v10;
      v11 = v14;
      v10 = v13;
      *(_BYTE *)(*((_QWORD *)v15 + 259))++ = v16;
    }
    tson::write_buffer::push_back((void **)*v11, *(const void **)this, (unsigned __int8)*v10);
    *(_QWORD *)this = 0;
    return 1;
  }
  v8 = *((tson::write_buffer **)this + 18);
  *(_QWORD *)this = 0;
  if ( *((_QWORD *)v8 + 259) < *((_QWORD *)v8 + 260) || tson::write_buffer::reserve(v8, 1u) != 0 )
    *(_BYTE *)(*((_QWORD *)v8 + 259))++ = 6;
  return 0;
}


// ==================== 0x18000fb64: ?write_string_bytes@output_archive@tson@@AEAAX_KPEAX0@Z ====================
void __fastcall tson::output_archive::write_string_bytes(tson::output_archive *this, __int64 a2, void *a3, rsize_t a4)
{
  unsigned __int64 v4; // rsi
  tson::write_buffer **v7; // r14
  tson::write_buffer *v8; // rbx
  char v9; // bp
  __int16 v10; // si
  __int64 v11; // rbp
  tson::write_buffer **v12; // r15

  v4 = a2 + 1;
  if ( (unsigned __int64)(a2 + 1) > 0x7F )
  {
    if ( v4 > 0x7FFF && *((int *)this + 34) >= 0 )
      *((_DWORD *)this + 34) = -2147483637;
    v10 = v4 | 0x8000;
    v7 = (tson::write_buffer **)((char *)this + 144);
    v11 = *((_QWORD *)this + 18);
    if ( *(_QWORD *)(v11 + 2072) < *(_QWORD *)(v11 + 2080)
      || (v12 = (tson::write_buffer **)((char *)this + 144),
          tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) != 0) )
    {
      v12 = (tson::write_buffer **)((char *)this + 144);
      *(_BYTE *)(*(_QWORD *)(v11 + 2072))++ = HIBYTE(v10);
    }
    v8 = *v7;
    if ( *((_QWORD *)*v7 + 259) < *((_QWORD *)*v7 + 260) || tson::write_buffer::reserve(*v7, 1u) != 0 )
    {
      v7 = v12;
      **((_BYTE **)v8 + 259) = v10;
      goto LABEL_14;
    }
  }
  else
  {
    v7 = (tson::write_buffer **)((char *)this + 144);
    v8 = *((tson::write_buffer **)this + 18);
    v9 = a3 != nullptr ? v4 : 0;
    if ( *((_QWORD *)v8 + 259) < *((_QWORD *)v8 + 260)
      || tson::write_buffer::reserve(*((tson::write_buffer **)this + 18), 1u) != 0 )
    {
      **((_BYTE **)v8 + 259) = v9;
LABEL_14:
      ++*((_QWORD *)v8 + 259);
    }
  }
  tson::write_buffer::push_back((void **)*v7, a3, a4);
}


// ==================== 0x18000fcb0: TestClose ====================
FARPROC __fastcall TestClose(__int64 a1)
{
  FARPROC result; // rax
  HMODULE ModuleHandleW; // rax

  result = (FARPROC)`TestClose'::`2'::s_pfnTestClose;
  if ( `TestClose'::`2'::s_pfnTestClose != 0 )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  ModuleHandleW = g_tip_details_kernelbaseModuleHandle;
  if ( g_tip_details_kernelbaseModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
    g_tip_details_kernelbaseModuleHandle = ModuleHandleW;
  }
  result = GetProcAddress(ModuleHandleW, "TestClose");
  `TestClose'::`2'::s_pfnTestClose = (__int64)result;
  if ( result != nullptr )
    return (FARPROC)((__int64 (__fastcall *)(__int64))result)(a1);
  return result;
}


// ==================== 0x18000fd24: TestQueryData ====================
FARPROC __fastcall TestQueryData(__int64 a1, unsigned int a2, unsigned int a3, _OWORD *a4)
{
  FARPROC result; // rax
  HMODULE ModuleHandleW; // rax

  result = (FARPROC)`TestQueryData'::`2'::s_pfnTestQueryData;
  if ( `TestQueryData'::`2'::s_pfnTestQueryData != 0 )
    return (FARPROC)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _OWORD *))result)(a1, a2, a3, a4);
  ModuleHandleW = g_tip_details_kernelbaseModuleHandle;
  if ( g_tip_details_kernelbaseModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
    g_tip_details_kernelbaseModuleHandle = ModuleHandleW;
  }
  result = GetProcAddress(ModuleHandleW, "TestQueryData");
  `TestQueryData'::`2'::s_pfnTestQueryData = (__int64)result;
  if ( result != nullptr )
    return (FARPROC)((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, _OWORD *))result)(a1, a2, a3, a4);
  *a4 = 0;
  a4[1] = 0;
  a4[2] = 0;
  return result;
}


// ==================== 0x18000fdd4: wil_details_FeatureReporting_RecordUsageInCache ====================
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


// ==================== 0x1800101e0: _alloca_probe ====================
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


// ==================== 0x180010234: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180010240: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x180010376: `IsFeatureEnabled'::`1'::catch$0 ====================
__int64 __fastcall `IsFeatureEnabled'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)a2,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x1800103a6: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x1800103b8: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x18001041d: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x180010441: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 304));
}


// ==================== 0x180010453: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 72));
}


// ==================== 0x180010465: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x1800104ce: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x180010541: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x180010599: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x180010602: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x180010675: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x1800106e8: `tip2::details::test_interface_with_exception_guard'::`1'::catch$0 ====================
__int64 `tip2::details::test_interface_with_exception_guard'::`1'::catch$0()
{
  return 0;
}


// ==================== 0x180010810: `dynamic atexit destructor for 'g_test'' ====================
void `dynamic atexit destructor for 'g_test''()
{
  tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *v0; // rbx

  v0 = (tip2::details::merged_data<struct _tip_WebAuthnRedirectionInVMConnectTipTest, struct _tip_WebAuthnRedirectionInVMConnectTipTest> *)pv;
  if ( pv != 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(pv + 288), 0xFFFFFFFF) == 1 )
  {
    tip2::details::merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>::~merged_data<_tip_WebAuthnRedirectionInVMConnectTipTest,_tip_WebAuthnRedirectionInVMConnectTipTest>(v0);
    CoTaskMemFree(v0);
  }
}

