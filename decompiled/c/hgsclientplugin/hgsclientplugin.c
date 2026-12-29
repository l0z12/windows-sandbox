// Binary: hgsclientplugin.dll
// Group:  hgsclientplugin.c
// Functions: 239

// ==================== 0x180001130: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001154: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001164: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001180: initialize_msvcrt_compatibility ====================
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


// ==================== 0x1800011b0: dllmain_crt_dispatch ====================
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


// ==================== 0x180001208: dllmain_crt_process_attach ====================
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


// ==================== 0x180001320: dllmain_crt_process_detach ====================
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


// ==================== 0x1800013a8: dllmain_dispatch ====================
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
      JUMPOUT(0x180001486LL);
  }
  return v7;
}


// ==================== 0x1800014e0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001554: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001594: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x1800015d0: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x1800015ec: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x18000161c: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180001638: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x1800016a0: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x1800016d8: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x1800016f4: __scrt_initialize_crt ====================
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


// ==================== 0x180001734: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x1800017BELL);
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


// ==================== 0x1800017c8: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180001868: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180001894: __scrt_uninitialize_crt ====================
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


// ==================== 0x1800018c4: _onexit ====================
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


// ==================== 0x180001904: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001924: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x18000195c: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = o_malloc_0(Size);
    if ( result != nullptr )
      break;
    if ( (unsigned int)o__callnewh_0(i) == 0 )
    {
      if ( i != -1 )
        __scrt_throw_std_bad_alloc();
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}


// ==================== 0x1800019a0: ??_U@YAPEAX_K@Z ====================
// attributes: thunk
void *__fastcall operator new[](size_t a1)
{
  return operator new(a1);
}


// ==================== 0x180001a64: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    DisableThreadLibraryCalls(hinstDLL);
  return true;
}


// ==================== 0x180001a90: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001aa4: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180001ab8: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180001adc: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180001aec: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180001afc: __scrt_fastfail ====================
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


// ==================== 0x180001cf8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180001e18: capture_previous_context ====================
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


// ==================== 0x180001ea4: __isa_available_init ====================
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


// ==================== 0x180002058: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002064: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180002078: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x1800020a8: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1800020e6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x1800020f2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x1800020fe: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x18000210a: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002116: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002122: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x18000212e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x18000213a: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002146: _o___stdio_common_vswscanf_0 ====================
// attributes: thunk
int __cdecl o___stdio_common_vswscanf_0(
        unsigned __int64 Options,
        const wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswscanf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}


// ==================== 0x180002152: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x18000215e: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x18000216a: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002176: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002182: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x18000218e: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x18000219a: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1800021a6: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1800021b2: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x1800021be: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800021ca: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x1800021d6: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x1800021fa: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002208: _vsnwprintf ====================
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


// ==================== 0x180002270: swscanf_s ====================
int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, nullptr, va);
}


// ==================== 0x1800022c4: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x1800022d0: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x1800022dc: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z ====================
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
        const wchar_t *a9,
        wil::details::ReportFailureOptions a10)
{
  wil::details::ReportFailure_Return<1>(this, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ==================== 0x1800022e8: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Base<2,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8)
{
  const wchar_t *v8; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v9; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_Return<2>(this, a2, a3, a4, a5, a6, a7, a8, v8, v9);
}


// ==================== 0x180002330: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<3,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const wchar_t *a9,
        wil::details::ReportFailureOptions a10)
{
  const char *v10; // [rsp+20h] [rbp-38h]
  const wchar_t *v11; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, a8, v11, v12);
}


// ==================== 0x180002368: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  const wchar_t *v16; // [rsp+40h] [rbp-38h]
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


// ==================== 0x1800023ec: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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
  const wchar_t *v15; // [rsp+40h] [rbp-28h]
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


// ==================== 0x1800024b4: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const wchar_t *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v9, (void *)(unsigned int)v7, v8, v7, v10, a6, v13, nullptr, v11, v12);
}


// ==================== 0x18000250c: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  wil::details::ReportFailure_Base<2,0>(v10, (void *)v7, v8, v9, a5, a6, v11, nullptr);
}


// ==================== 0x180002570: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const char *v9; // r9
  __int64 v10; // xmm0_8
  wil::details *v11; // r10
  const char *v12; // [rsp+20h] [rbp-58h]
  const wchar_t *v13; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-30h]
  __int64 v15; // [rsp+50h] [rbp-28h] BYREF
  int v16; // [rsp+58h] [rbp-20h]
  _BYTE v17[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v17, 2147549183LL);
  v10 = *(_QWORD *)v8;
  v16 = *(_DWORD *)(v8 + 8);
  v15 = v10;
  wil::details::ReportFailure_Base<3,0>(
    v11,
    (void *)(unsigned int)v9,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v9,
    v12,
    a6,
    &v15,
    nullptr,
    v13,
    v14);
}


// ==================== 0x1800025d0: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z ====================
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
        const wchar_t *a9,
        wil::details::ReportFailureOptions a10)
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
      wil::GetFailureLogString((wil *)OutputString, (wchar_t *)0x800, (unsigned __int64)&v20, v18);
    OutputDebugStringW(OutputString);
  }
  if ( ((v21 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v17);
  wil::details::WilFailFast((wil::details *)&v20, v16);
}


// ==================== 0x180002864: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z ====================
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
      wil::GetFailureLogString((wil *)OutputString, (wchar_t *)0x800, (unsigned __int64)&v18, v16);
    OutputDebugStringW(OutputString);
  }
  if ( ((v19 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v15);
  if ( (v19 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v18, v14);
}


// ==================== 0x180002b24: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z ====================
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
  wchar_t *v14; // [rsp+48h] [rbp-1530h]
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
    (wchar_t *)0x800,
    (unsigned __int64)v17,
    (char *)0x400,
    (unsigned __int64)v16,
    v15);
  if ( (v16[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v16, v12);
}


// ==================== 0x180002c40: ??$WriteResultString@PEB_W@details@wil@@YAPEAEPEAE0PEB_WPEAPEB_W@Z ====================
wil::details *__fastcall wil::details::WriteResultString<wchar_t const *>(
        wil::details *this,
        wil::details *a2,
        unsigned __int8 *a3,
        wchar_t *a4)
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


// ==================== 0x180002cc8: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x18000322c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // rdi
  int ValueInternal; // eax
  unsigned int v14; // esi
  unsigned int v15; // r8d
  const char *v16; // r9
  unsigned int v17; // r8d
  const char *v18; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v19; // rcx
  unsigned int v20; // r8d
  const char *v21; // r9
  unsigned int v22; // r8d
  const char *v23; // r9
  int v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  int v30; // [rsp+20h] [rbp-E0h]
  int v31; // [rsp+20h] [rbp-E0h]
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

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
  v33 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v33, (bool *)v11);
  v14 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v14, v30);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v14, v31);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v15, v16);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
    return v14;
  }
  v19 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v33);
  if ( 4 * v33 != 0 )
  {
    *a2 = v19;
    *(_DWORD *)*a2 = *(_DWORD *)v19 + 1;
    goto LABEL_14;
  }
  v24 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
          Name,
          &hHandle,
          a2);
  v25 = v24;
  if ( v24 >= 0 )
  {
LABEL_14:
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v20, v21);
    if ( hHandle != nullptr && !CloseHandle(hHandle) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v22, v23);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)(unsigned int)v24, 120);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v26, v27);
  if ( hHandle != nullptr && !CloseHandle(hHandle) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v25;
}


// ==================== 0x180003520: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180003534: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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

  wil::details::ReportFailure_Hr<3>(this, (void *)0xC37, a3, a4, v4, retaddr, v5, v6);
}


// ==================== 0x180003560: ?FormatNtStatusMsg@details@wil@@YAXJPEA_WK@Z ====================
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


// ==================== 0x1800035e0: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x180003610: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x180003790: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x1800037d4: ?GetFailureLogString@wil@@YAJPEA_W_KAEBUFailureInfo@1@@Z ====================
__int64 __fastcall wil::GetFailureLogString(wil *this, wchar_t *a2, __int64 a3, const struct wil::FailureInfo *a4)
{
  const char *v7; // rsi
  const char *v8; // rax
  DWORD v9; // ebp
  wchar_t *v10; // rdi
  const wchar_t *v11; // r9
  __int64 v12; // rax
  const wchar_t *v13; // rcx
  wchar_t *v14; // rax
  wil::details *v15; // r14
  const wchar_t *v16; // r9
  wil::details *v17; // rax
  const wchar_t *v18; // r9
  wchar_t *v19; // rax
  const wchar_t *v20; // r9
  const wchar_t *v21; // r9
  const wchar_t *v22; // r9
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
  v7 = (const char *)&unk_18000D74F;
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
  v10 = (wchar_t *)((char *)this + 2 * (_QWORD)a2);
  v11 = *(const wchar_t **)(a3 + 56);
  v12 = *(_QWORD *)(a3 + 136);
  v13 = *(const wchar_t **)(a3 + 128);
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
  v16 = *(const wchar_t **)(a3 + 144);
  if ( v16 != nullptr )
    v15 = (wil::details *)wil::details::LogStringPrintf((wil::details *)v14, v10, L"(caller: %p) ", v16);
  LODWORD(Arguments) = v9;
  nSize[0] = GetCurrentThreadId();
  LODWORD(lpBuffera) = *(_DWORD *)(a3 + 68);
  v17 = (wil::details *)wil::details::LogStringPrintf(
                          v15,
                          v10,
                          L"%hs(%d) tid(%x) %08X %ws",
                          (const wchar_t *)v7,
                          lpBuffera,
                          *(_QWORD *)nSize,
                          Arguments,
                          Buffer);
  if ( *(_QWORD *)(a3 + 24) != 0 || *(_QWORD *)(a3 + 72) != 0 || *(_QWORD *)(a3 + 48) != 0 )
  {
    v19 = wil::details::LogStringPrintf(v17, v10, L"    ", v18);
    v20 = *(const wchar_t **)(a3 + 24);
    if ( v20 != nullptr )
      v19 = wil::details::LogStringPrintf((wil::details *)v19, v10, L"Msg:[%ws] ", v20);
    v21 = *(const wchar_t **)(a3 + 72);
    if ( v21 != nullptr )
      v19 = wil::details::LogStringPrintf((wil::details *)v19, v10, L"CallContext:[%hs] ", v21);
    v22 = *(const wchar_t **)(a3 + 48);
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


// ==================== 0x180003a9c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180003b08: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x180003b64: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180003ca8: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180003da0: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180003e6c: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x180003fec: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1800041bc: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEB_W_NPEA_W_KPEAD7PEAUFailureInfo@2@@Z ====================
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
        const wchar_t *a10,
        wil *lpOutputString,
        wchar_t *a12,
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
      wil::GetFailureLogString(lpOutputString, (wchar_t *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a15, 0, 0);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(IsDebuggerPresent);
}


// ==================== 0x1800044d4: ?LogStringPrintf@details@wil@@YAPEA_WPEA_WPEB_W1ZZ ====================
wchar_t *wil::details::LogStringPrintf(wil::details *this, wchar_t *a2, const wchar_t *a3, const wchar_t *a4, ...)
{
  unsigned __int64 v4; // rdi
  wchar_t *v6; // rbx
  size_t v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  const wchar_t *Args; // [rsp+78h] [rbp+20h] BYREF

  Args = a4;
  v4 = ((char *)a2 - (char *)this) >> 1;
  v6 = (wchar_t *)this;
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
  if ( a2 != v6 )
  {
    v9 = -1;
    do
      ++v9;
    while ( v6[v9] != 0 );
    v6 += v9;
  }
  return v6;
}


// ==================== 0x180004554: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEB_W$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  _DWORD *v8; // rbx
  WCHAR *v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdi
  unsigned __int64 i; // rdx
  WCHAR v13; // ax
  WCHAR *v14; // rax
  LONG v15; // r8d
  unsigned __int64 v16; // r14
  LONG v17; // esi
  wil::details *v18; // rcx
  HANDLE Semaphore; // rdi
  signed int LastErrorFailHr; // eax
  unsigned __int64 v21; // rdx
  unsigned int v22; // edi
  __int64 v23; // rdx
  LONG v24; // r8d
  wil::details *v25; // rcx
  HANDLE v26; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v29; // rax
  DWORD dwFlags; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsb; // [rsp+20h] [rbp-E0h]
  __m128i v33; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  v8 = (_DWORD *)v6;
  if ( v6 != 0 )
  {
    v33 = 0;
    if ( (v6 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v9 = Name;
    v10 = v6 >> 2;
    v11 = a1 - (_QWORD)Name;
    for ( i = 260; i != 0; --i )
    {
      if ( i == -2147483386 )
        break;
      v13 = *(WCHAR *)((char *)v9 + v11);
      if ( v13 == 0 )
        break;
      *v9++ = v13;
    }
    v14 = v9 - 1;
    if ( i != 0 )
      v14 = v9;
    *v14 = 0;
    StringCchCatW(Name, i, L"_p0");
    v15 = 1;
    v16 = v10 >> 31;
    v17 = v10 & 0x7FFFFFFF;
    if ( v17 != 0 )
      v15 = v17;
    Semaphore = CreateSemaphoreExW(nullptr, v17, v15, Name, 0, 0x1F0003u);
    if ( Semaphore != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v33,
        Semaphore);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v18);
      v22 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v23 = 136;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (unsigned int)"wil",
          (const char *)(unsigned int)LastErrorFailHr,
          dwFlagsa);
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)v22, dwFlagsb);
        wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v33);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
        return v22;
      }
    }
    StringCchCatW(Name, v21, L"h");
    v24 = 1;
    if ( (_DWORD)v16 != 0 )
      v24 = v16;
    v26 = CreateSemaphoreExW(nullptr, v16, v24, Name, 0, 0x1F0003u);
    if ( v26 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v33.m128i_u64[1],
        v26);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v25);
      v22 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v23 = 141;
        goto LABEL_20;
      }
    }
    *v8 = 1;
    *((_QWORD *)v8 + 1) = *a2;
    v29 = v33.m128i_i64[0];
    *a2 = 0;
    *((_OWORD *)v8 + 1) = __PAIR128__(v33.m128i_u64[1], v29);
    v33 = 0u;
    memset_0((char *)v8 + 34, 0, 0x56u);
    *((_WORD *)v8 + 16) = 88;
    v8[9] = 1;
    memset_0(v8 + 10, 0, 0x50u);
    *a3 = v8;
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v33);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, dwFlags);
    return 2147942414LL;
  }
}


// ==================== 0x180004820: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180004940: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180004a00: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEA_W_K@Z ====================
__int64 __fastcall wil::details::RecognizeCaughtExceptionFromCallback(wil::details *this, wchar_t *a2)
{
  __int64 result; // rax
  __int64 *v4; // rbp
  wchar_t *v5; // rbx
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
      v5 = (wchar_t *)v9[8];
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


// ==================== 0x180004a4c: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180004a70: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180004a84: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180004aa4: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180004ac4: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180004c60: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEA_W_KPEA_N@Z ====================
int *__fastcall wil::details::ResultFromCaughtExceptionInternal(
        int *a1,
        wil *a2,
        wchar_t *a3,
        const struct wil::FailureInfo *a4)
{
  int v8; // eax
  int v10; // eax
  __int64 v11; // r8
  const wil::ResultException *v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  wchar_t **v15; // rbp
  wil *v16; // rcx
  __int64 v17; // rbx
  const struct wil::FailureInfo *v18; // r9
  _BYTE *v19; // rbp
  wchar_t *v20; // rbx
  __int64 v21; // rax
  _BYTE *v22; // rbp
  wchar_t *v23; // rbx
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
      StringCchPrintfW((wchar_t *)a2, (unsigned __int64)a3, L"std::exception: %hs", v13);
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
    v15 = (wchar_t **)v25;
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
    v20 = *((wchar_t **)v26 + 19);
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
    v23 = *((wchar_t **)v27 + 19);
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


// ==================== 0x180004d60: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180004d74: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180004d94: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180004dc0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180004e34: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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
    v30 = wil::details::WriteResultString<wchar_t const *>(
            v20,
            v24,
            *((unsigned __int8 **)a2 + 3),
            (wchar_t *)this + 28);
    memset_0(v30, 0, v24 - v30);
  }
}


// ==================== 0x180005048: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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
    v42 = wil::details::WriteResultString<wchar_t const *>(
            v40,
            v41,
            *((unsigned __int8 **)a2 + 3),
            (wchar_t *)this + 12);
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
    v68 = wil::details::WriteResultString<wchar_t const *>(
            v44,
            v41,
            *((unsigned __int8 **)a2 + 15),
            (wchar_t *)this + 60);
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
    v73 = wil::details::WriteResultString<wchar_t const *>(
            v71,
            v41,
            *((unsigned __int8 **)a2 + 12),
            (wchar_t *)this + 48);
    memset_0(v73, 0, v41 - v73);
  }
}


// ==================== 0x180005578: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x18000567c: ?StringCchCatW@@YAJPEA_W_KPEB_W@Z ====================
__int64 __fastcall StringCchCatW(wchar_t *a1, __int64 a2, const wchar_t *a3)
{
  __int64 v4; // r9
  wchar_t *v5; // rax
  __int64 v6; // r8
  __int64 result; // rax
  wchar_t *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r10
  wchar_t v12; // r8
  wchar_t *v13; // rax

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
      v11 = (char *)((char *)a3 - (char *)v8);
      do
      {
        if ( v10 == 0 )
          break;
        v12 = *(wchar_t *)((char *)v8 + (_QWORD)v11);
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


// ==================== 0x180005724: ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ ====================
__int64 StringCchPrintfW(wchar_t *a1, __int64 a2, const wchar_t *a3, ...)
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


// ==================== 0x180005798: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x1800057c0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x1800057ec: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEB_W_NPEA_KPEA_N@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        const wchar_t *a1,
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
  v5 = (char *)a1 - (char *)Name;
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
  StringCchCatW(Name, (__int64)v4, L"_p0");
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
  StringCchCatW(Name, v13, L"h");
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


// ==================== 0x180005ad0: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x180005b3c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180005bec: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180005c18: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180005c28: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180005c44: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180005d40: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180005dc0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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
    wil::GetFailureLogString((wil *)WideCharStr, (wchar_t *)0x800, (__int64)this + 24, a4);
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


// ==================== 0x180005ed0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180005f88: ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::wstring>>(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const a2,
        std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>> *a3)
{
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v4; // rbx

  if ( this != a2 )
  {
    v4 = this;
    do
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)v4 + 32);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x180005fc0: ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV21@@Z ====================
std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
        std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *this,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const a2,
        const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a3)
{
  unsigned __int64 v5; // r15
  __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  size_t v10; // rcx
  void *v11; // rax
  __int64 v12; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v13; // rbx
  char *v14; // r13
  char *v15; // r15
  std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>> *v16; // r8
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v17; // rdx
  __int64 v18; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v19; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v20; // rcx
  char *v21; // r14
  std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>> *v23; // rcx
  unsigned __int64 v24; // [rsp+20h] [rbp-48h]
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v25; // [rsp+70h] [rbp+8h]
  unsigned __int64 v26; // [rsp+78h] [rbp+10h]
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v27; // [rsp+80h] [rbp+18h]

  v27 = a3;
  v5 = (unsigned __int64)a2 - *(_QWORD *)this;
  v6 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 5;
  if ( v6 == 0x7FFFFFFFFFFFFFFLL )
    std::vector<enum AttestationResultType>::_Xlength();
  v24 = v6 + 1;
  v7 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 5;
  v8 = v7 >> 1;
  if ( v7 <= 0x7FFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v9 = v6 + 1;
    if ( v8 + v7 >= v6 + 1 )
      v9 = v8 + v7;
    if ( v9 <= 0x7FFFFFFFFFFFFFFLL )
    {
      v10 = 32 * v9;
      v26 = v9;
      if ( 32 * v9 < 0x1000 )
      {
        if ( v10 != 0 )
        {
          v13 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)operator new(v10);
          a3 = v27;
        }
        else
        {
          v13 = nullptr;
        }
        v26 = v9;
        goto LABEL_15;
      }
      if ( v10 + 39 >= v10 )
      {
        v11 = operator new(v10 + 39);
        if ( v11 == nullptr )
        {
          _o__invalid_parameter_noinfo_noreturn(v12);
          __debugbreak();
        }
        v13 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v13 - 1) = v11;
        a3 = v27;
LABEL_15:
        v14 = (char *)v13 + (v5 & 0xFFFFFFFFFFFFFFE0uLL);
        v15 = v14 + 32;
        try
        {
          std::wstring::wstring(
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v14,
            a3);
          v25 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v14;
          v17 = *((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this
                + 1);
          v18 = *(_QWORD *)this;
          v19 = v13;
          if ( a2 == v17 )
          {
            while ( (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v18 != v17 )
            {
              *(_OWORD *)v19 = 0;
              *((_QWORD *)v19 + 2) = 0;
              *((_QWORD *)v19 + 3) = 0;
              *(_OWORD *)v19 = *(_OWORD *)v18;
              *((_OWORD *)v19 + 1) = *(_OWORD *)(v18 + 16);
              *(_QWORD *)(v18 + 16) = 0;
              *(_QWORD *)(v18 + 24) = 7;
              *(_WORD *)v18 = 0;
              v19 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)v19 + 32);
              v18 += 32;
            }
          }
          else
          {
            while ( (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const)v18 != a2 )
            {
              *(_OWORD *)v19 = 0;
              *((_QWORD *)v19 + 2) = 0;
              *((_QWORD *)v19 + 3) = 0;
              *(_OWORD *)v19 = *(_OWORD *)v18;
              *((_OWORD *)v19 + 1) = *(_OWORD *)(v18 + 16);
              *(_QWORD *)(v18 + 16) = 0;
              *(_QWORD *)(v18 + 24) = 7;
              *(_WORD *)v18 = 0;
              v19 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)v19 + 32);
              v18 += 32;
            }
            v25 = v13;
            v20 = *((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this
                  + 1);
            if ( a2 != v20 )
            {
              v21 = (char *)(a2
                           - (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const)v14);
              do
              {
                *(_OWORD *)v15 = 0;
                *((_QWORD *)v15 + 2) = 0;
                *((_QWORD *)v15 + 3) = 0;
                *(_OWORD *)v15 = *(_OWORD *)&v15[(_QWORD)v21 - 32];
                *((_OWORD *)v15 + 1) = *(_OWORD *)&v15[(_QWORD)v21 - 16];
                *(_QWORD *)&v15[(_QWORD)v21 - 16] = 0;
                *(_QWORD *)&v15[(_QWORD)v21 - 8] = 7;
                *(_WORD *)&v15[(_QWORD)v21 - 32] = 0;
                v15 += 32;
              }
              while ( (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v21[(_QWORD)v15 - 32] != v20 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(
            v25,
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const)(v14 + 32),
            v16);
          std::allocator<std::wstring>::deallocate(v23, v13, v26);
          throw;
        }
        std::vector<std::wstring>::_Change_array(this, v13, v24, v9);
        return (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v14;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x180006200: ??$_Reallocate@$0A@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXAEA_K@Z ====================
void __fastcall std::vector<std::wstring>::_Reallocate<0>(
        std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rsi
  size_t v5; // rcx
  void *v6; // rax
  void *v7; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v8; // rax
  __int64 v9; // r8
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v10; // rdx
  __int64 i; // rcx
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r8
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v14; // rdx
  std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>> *v15; // rcx

  v4 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 5;
  if ( *a2 > 0x7FFFFFFFFFFFFFFLL )
    goto LABEL_14;
  v5 = 32 * *a2;
  if ( v5 < 0x1000 )
  {
    if ( v5 != 0 )
      v8 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)operator new(v5);
    else
      v8 = nullptr;
    goto LABEL_18;
  }
  if ( v5 + 39 < v5 )
LABEL_14:
    __scrt_throw_std_bad_array_new_length();
  v6 = operator new(v5 + 39);
  v7 = v6;
  if ( v6 == nullptr )
  {
    _o__invalid_parameter_noinfo_noreturn(0);
    __debugbreak();
  }
  v8 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(((unsigned __int64)v6 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v8 - 1) = v7;
LABEL_18:
  try
  {
    v9 = *((_QWORD *)this + 1);
    v10 = v8;
    for ( i = *(_QWORD *)this; i != v9; i += 32 )
    {
      *(_OWORD *)v10 = 0;
      *((_QWORD *)v10 + 2) = 0;
      *((_QWORD *)v10 + 3) = 0;
      *(_OWORD *)v10 = *(_OWORD *)i;
      *((_OWORD *)v10 + 1) = *(_OWORD *)(i + 16);
      *(_QWORD *)(i + 16) = 0;
      *(_QWORD *)(i + 24) = 7;
      *(_WORD *)i = 0;
      v10 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)v10 + 32);
    }
    v12 = *a2;
    v13 = v4;
    v14 = v8;
    v15 = this;
  }
  catch ( ... )
  {
    std::allocator<std::wstring>::deallocate(v15, v8, *a2);
    throw;
  }
  std::vector<std::wstring>::_Change_array(v15, v14, v13, v12);
}


// ==================== 0x180006914: ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall std::wstring::operator=(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a2)
{
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  char *v6; // r8
  char *v7; // rcx

  if ( this != a2 )
  {
    v4 = *((_QWORD *)this + 3);
    if ( v4 > 7 )
    {
      v5 = *(char **)this;
      if ( 2 * v4 + 2 >= 0x1000 )
      {
        v6 = *((char **)v5 - 1);
        v7 = (char *)(v5 - v6);
        if ( (unsigned __int64)(v7 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v7);
          __debugbreak();
        }
        v5 = v6;
      }
      operator delete(v5);
    }
    *((_QWORD *)this + 3) = 7;
    *((_QWORD *)this + 2) = 0;
    *(_WORD *)this = 0;
    *(_OWORD *)this = *(_OWORD *)a2;
    *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 7;
    *(_WORD *)a2 = 0;
  }
  return this;
}


// ==================== 0x1800069b4: ?SetCACertSupportedFromRegistry@HgsClientData@Plugin@Client@HostGuardian@Microsoft@@AEAAXXZ ====================
void __fastcall Microsoft::HostGuardian::Client::Plugin::HgsClientData::SetCACertSupportedFromRegistry(
        Microsoft::HostGuardian::Client::Plugin::HgsClientData *this)
{
  unsigned int ValueW; // eax
  const wchar_t *v3; // rdx
  wchar_t *v4; // rcx
  unsigned int pvData; // [rsp+58h] [rbp+18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+20h] BYREF
  HKEY hkey; // [rsp+68h] [rbp+28h] BYREF

  pvData = 0;
  hkey = nullptr;
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\HgsClient", 0, 0x20019u, &hkey);
  if ( ValueW != 0 )
  {
    v3 = L"SOFTWARE\\Microsoft\\HgsClient";
    v4 = (wchar_t *)L"Failed to call RegOpenKeyEx. Key: %ws. Error code:0X%08X";
LABEL_3:
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(v4, v3, ValueW);
    *((_BYTE *)this + 128) = 0;
    goto LABEL_7;
  }
  pcbData = 4;
  ValueW = RegGetValueW(hkey, nullptr, L"LocalCACertSupported", 0x10u, nullptr, &pvData, &pcbData);
  v3 = L"LocalCACertSupported";
  if ( ValueW != 0 )
  {
    v4 = L"Failed to call RegGetValue. ValueName: %ws. Error code:0X%08X";
    goto LABEL_3;
  }
  Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceInfo(
    (wchar_t *)L"Retrieves Registry Value %s : %d",
    L"LocalCACertSupported",
    pvData);
  *((_BYTE *)this + 128) = pvData != 0;
LABEL_7:
  if ( hkey != nullptr )
    RegCloseKey(hkey);
}


// ==================== 0x180006ab4: ?SetShsValuesFromRegistry@HgsClientData@Plugin@Client@HostGuardian@Microsoft@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::HostGuardian::Client::Plugin::HgsClientData::SetShsValuesFromRegistry(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **this)
{
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *RegistryKeyForString; // rax
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v3; // rax
  unsigned __int64 v4; // rbx
  unsigned int v5; // eax
  HKEY v6; // rdx
  const wchar_t *v7; // r9
  int v8; // edi
  Microsoft::HostGuardian::Client::Plugin::RegistryUtilities *v9; // rcx
  __int64 RegistryKeyForQword; // rax
  const wchar_t *v11; // r9
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  __int64 v21; // r14
  BYTE Data[8]; // [rsp+30h] [rbp-19h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-11h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-9h] BYREF
  __int64 v25; // [rsp+48h] [rbp-1h] BYREF
  __int64 v26; // [rsp+50h] [rbp+7h]
  _BYTE v27[32]; // [rsp+60h] [rbp+17h] BYREF

  RegistryKeyForString = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForString((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v27);
  std::wstring::operator=(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)this,
    RegistryKeyForString);
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v27);
  v3 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForString((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v27);
  std::wstring::operator=(
    (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(this + 4),
    v3);
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v27);
  Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForMultiString((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)&v25);
  v4 = 0;
  *(_DWORD *)Data = 0;
  hKey = nullptr;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\HgsClient", 0, 0x20019u, &hKey);
  if ( v5 != 0 )
  {
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(
      (wchar_t *)L"Failed to call RegOpenKeyEx. subKey: %ws. Error code:0X%08X",
      L"SOFTWARE\\Microsoft\\HgsClient",
      v5);
LABEL_3:
    v8 = *(_DWORD *)Data;
    goto LABEL_4;
  }
  cbData = 4;
  v13 = RegQueryValueExW(hKey, L"MaxRetries", nullptr, nullptr, Data, &cbData);
  if ( v13 == 0 )
    goto LABEL_3;
  Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(
    (wchar_t *)L"Failed to call RegQueryValueEx. subKey: %ws. valueName: %ws. Error code:0X%08X",
    L"SOFTWARE\\Microsoft\\HgsClient",
    L"MaxRetries",
    v13);
  v8 = 0;
  *(_DWORD *)Data = 0;
LABEL_4:
  v9 = (Microsoft::HostGuardian::Client::Plugin::RegistryUtilities *)hKey;
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( v8 != 0 )
    *((_DWORD *)this + 29) = v8;
  RegistryKeyForQword = Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForQword(
                          v9,
                          v6,
                          L"RequestTimeout",
                          v7);
  if ( RegistryKeyForQword > 0 )
    v12 = RegistryKeyForQword / 1000;
  else
    v12 = 0;
  *((_DWORD *)this + 31) = v12;
  v14 = Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForQword(
          (Microsoft::HostGuardian::Client::Plugin::RegistryUtilities *)RegistryKeyForQword,
          (HKEY)v12,
          L"OperationTimeout",
          v11);
  if ( v14 > 0 )
    v15 = v14 / 1000;
  else
    LODWORD(v15) = 0;
  *((_DWORD *)this + 30) = v15;
  v16 = v25;
  v17 = v26;
  if ( v25 == v26 )
    goto LABEL_36;
  v18 = (v26 - v25) >> 5;
  if ( (v18 & 1) != 0 )
  {
    if ( v25 != v26 )
      v4 = (v26 - v25) >> 5;
LABEL_36:
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(
      (wchar_t *)L"Failed to read the fallback service URL settings because the number of URL's found was %d.",
      (const wchar_t *)v4);
    goto LABEL_37;
  }
  v19 = v18 >> 1;
  hKey = (HKEY)v19;
  if ( v19 > (*(this + 10) - *(this + 8)) >> 5 )
  {
    if ( v19 > 0x7FFFFFFFFFFFFFFLL )
      goto LABEL_38;
    std::vector<std::wstring>::_Reallocate<0>(
      (std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)(this + 8),
      (unsigned __int64 *)&hKey);
    v17 = v26;
    v16 = v25;
  }
  v20 = (unsigned __int64)((v17 - v16) >> 5) >> 1;
  hKey = (HKEY)v20;
  if ( v20 > (*(this + 13) - *(this + 11)) >> 5 )
  {
    if ( v20 > 0x7FFFFFFFFFFFFFFLL )
LABEL_38:
      std::vector<enum AttestationResultType>::_Xlength();
    std::vector<std::wstring>::_Reallocate<0>(
      (std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)(this + 11),
      (unsigned __int64 *)&hKey);
    v17 = v26;
    v16 = v25;
  }
  if ( (v17 - v16) >> 5 != 0 )
  {
    v21 = 0;
    do
    {
      if ( *(this + 9) == *(this + 10) )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
          (std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)(this + 8),
          *(this + 9),
          (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v21 + v16));
      }
      else
      {
        std::wstring::wstring(
          *(this + 9),
          (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v21 + v16));
        *(this + 9) = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)*(this + 9) + 32);
      }
      if ( *(this + 12) == *(this + 13) )
      {
        std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
          (std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)(this + 11),
          *(this + 12),
          (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v21 + v25 + 32));
      }
      else
      {
        std::wstring::wstring(
          *(this + 12),
          (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(v21 + v25 + 32));
        *(this + 12) = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)*(this + 12) + 32);
      }
      v4 += 2LL;
      v21 += 64;
      v16 = v25;
    }
    while ( v4 < (v26 - v25) >> 5 );
  }
LABEL_37:
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)&v25);
}


// ==================== 0x180006df4: ?TraceError@EventUtilities@Plugin@Client@HostGuardian@Microsoft@@YAXPEB_WZZ ====================
void Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceError(
        wchar_t *Format,
        const wchar_t *a2,
        __int64 a3,
        __int64 a4,
        ...)
{
  unsigned int v5; // eax
  int v6; // r8d
  int v7; // r9d
  __int64 v8; // rax
  wchar_t *p_Buffer; // rcx
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *v11; // [rsp+50h] [rbp-B8h]
  int v12; // [rsp+58h] [rbp-B0h]
  int v13; // [rsp+5Ch] [rbp-ACh]
  wchar_t Buffer; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v15[506]; // [rsp+6Ah] [rbp-9Eh] BYREF
  __int16 v16; // [rsp+264h] [rbp+15Ch]
  const wchar_t *Args; // [rsp+2A0h] [rbp+198h] BYREF

  Args = a2;
  Buffer = 0;
  memset_0(v15, 0, 0x1FCu);
  v5 = vsnwprintf(&Buffer, 0xFEu, Format, (va_list)&Args);
  if ( v5 > 0xFE )
  {
    v16 = 0;
    if ( (Microsoft_Windows_HostGuardianService_ClientEnableBits & 4) == 0 )
      return;
    p_Buffer = (wchar_t *)L"Event format failed.";
    v8 = -1;
    do
      ++v8;
    while ( *(_WORD *)&aEventFormatFai_0[2 * v8] != 0 );
    goto LABEL_11;
  }
  if ( v5 == 254 )
    v16 = 0;
  if ( (Microsoft_Windows_HostGuardianService_ClientEnableBits & 4) != 0 )
  {
    v8 = -1;
    do
      ++v8;
    while ( *(_WORD *)&v15[2 * v8 - 2] != 0 );
    p_Buffer = &Buffer;
LABEL_11:
    v11 = p_Buffer;
    v12 = 2 * v8 + 2;
    v13 = 0;
    McGenEventWrite_EventWriteTransfer((int)p_Buffer, (int)&CommonDebugError, v6, v7, &v10);
  }
}


// ==================== 0x180006f04: ?TraceInfo@EventUtilities@Plugin@Client@HostGuardian@Microsoft@@YAXPEB_WZZ ====================
void Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceInfo(
        wchar_t *Format,
        const wchar_t *a2,
        __int64 a3,
        __int64 a4,
        ...)
{
  unsigned int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *p_Buffer; // [rsp+50h] [rbp-B8h]
  int v11; // [rsp+58h] [rbp-B0h]
  int v12; // [rsp+5Ch] [rbp-ACh]
  wchar_t Buffer; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v14[506]; // [rsp+6Ah] [rbp-9Eh] BYREF
  __int16 v15; // [rsp+264h] [rbp+15Ch]
  const wchar_t *Args; // [rsp+2A0h] [rbp+198h] BYREF

  Args = a2;
  Buffer = 0;
  memset_0(v14, 0, 0x1FCu);
  v5 = vsnwprintf(&Buffer, 0xFEu, Format, (va_list)&Args);
  if ( v5 > 0xFE )
  {
    v15 = 0;
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceError(
      (wchar_t *)L"Event format failed. (ErrorCode: 0x%08x).",
      (const wchar_t *)0x8007007ALL,
      v6,
      v7);
  }
  else
  {
    if ( v5 == 254 )
      v15 = 0;
    if ( (Microsoft_Windows_HostGuardianService_ClientEnableBits & 1) != 0 )
    {
      v8 = -1;
      do
        ++v8;
      while ( *(_WORD *)&v14[2 * v8 - 2] != 0 );
      v12 = 0;
      v11 = 2 * v8 + 2;
      p_Buffer = &Buffer;
      McGenEventWrite_EventWriteTransfer((int)&Buffer, (int)&CommonDebugInfo, v6, v7, &v9);
    }
  }
}


// ==================== 0x180007008: ?TraceWarning@EventUtilities@Plugin@Client@HostGuardian@Microsoft@@YAXPEB_WZZ ====================
void Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(
        wchar_t *Format,
        const wchar_t *a2,
        __int64 a3,
        __int64 a4,
        ...)
{
  unsigned int v5; // eax
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rax
  struct _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t *p_Buffer; // [rsp+50h] [rbp-B8h]
  int v11; // [rsp+58h] [rbp-B0h]
  int v12; // [rsp+5Ch] [rbp-ACh]
  wchar_t Buffer; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v14[506]; // [rsp+6Ah] [rbp-9Eh] BYREF
  __int16 v15; // [rsp+264h] [rbp+15Ch]
  const wchar_t *Args; // [rsp+2A0h] [rbp+198h] BYREF

  Args = a2;
  Buffer = 0;
  memset_0(v14, 0, 0x1FCu);
  v5 = vsnwprintf(&Buffer, 0xFEu, Format, (va_list)&Args);
  if ( v5 > 0xFE )
  {
    v15 = 0;
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceError(
      (wchar_t *)L"Event format failed. (ErrorCode: 0x%08x).",
      (const wchar_t *)0x8007007ALL,
      v6,
      v7);
  }
  else
  {
    if ( v5 == 254 )
      v15 = 0;
    if ( (Microsoft_Windows_HostGuardianService_ClientEnableBits & 2) != 0 )
    {
      v8 = -1;
      do
        ++v8;
      while ( *(_WORD *)&v14[2 * v8 - 2] != 0 );
      v12 = 0;
      v11 = 2 * v8 + 2;
      p_Buffer = &Buffer;
      McGenEventWrite_EventWriteTransfer((int)&Buffer, (int)&CommonDebugWarning, v6, v7, &v9);
    }
  }
}


// ==================== 0x18000710c: ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z ====================
void __fastcall std::vector<std::wstring>::_Change_array(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **this,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const a2,
        __int64 a3,
        __int64 a4)
{
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v4; // rbx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v9; // r14
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v10; // rcx
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v11; // r8
  char *v12; // rcx

  v4 = *this;
  if ( *this != nullptr )
  {
    v9 = *(this + 1);
    while ( v4 != v9 )
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)v4 + 32);
    }
    v10 = *this;
    if ( ((*(this + 2) - *this) & 0xFFFFFFFFFFFFFFE0uLL) >= 0x1000 )
    {
      v11 = *((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)v10 - 1);
      v12 = (char *)(v10 - v11);
      if ( (unsigned __int64)(v12 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12);
        __debugbreak();
      }
      v10 = v11;
    }
    operator delete(v10);
  }
  *this = a2;
  *(this + 1) = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const)((char *)a2 + 32 * a3);
  *(this + 2) = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const)((char *)a2 + 32 * a4);
}


// ==================== 0x1800071cc: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x1800071f4: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x180007214: ?_Xlength@?$vector@W4AttestationResultType@@V?$allocator@W4AttestationResultType@@@std@@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<enum AttestationResultType>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x180007234: ?deallocate@?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K@Z ====================
void __fastcall std::allocator<std::wstring>::deallocate(
        std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>> *this,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const a2,
        __int64 a3)
{
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(32 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4);
      __debugbreak();
    }
    v3 = *((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x1800072f0: <lambda_e8e7ebfc1054336f25f124d90993409f>::<lambda_invoker_cdecl> ====================
__int64 __fastcall <lambda_e8e7ebfc1054336f25f124d90993409f>::<lambda_invoker_cdecl>(__int64 a1)
{
  const struct wil::FailureInfo *v2; // r9
  __int64 result; // rax
  int v4; // r8d
  int v5; // r9d
  __int64 v6; // rax
  struct _EVENT_DATA_DESCRIPTOR v7; // [rsp+30h] [rbp-1038h] BYREF
  int *v8; // [rsp+40h] [rbp-1028h]
  int v9; // [rsp+48h] [rbp-1020h]
  int v10; // [rsp+4Ch] [rbp-101Ch]
  _WORD v11[2048]; // [rsp+50h] [rbp-1018h] BYREF

  memset_0(v11, 0, sizeof(v11));
  result = wil::GetFailureLogString((wil *)v11, (wchar_t *)0x800, a1, v2);
  if ( (Microsoft_Windows_HostGuardianService_ClientEnableBits & 4) != 0 )
  {
    v6 = -1;
    do
      ++v6;
    while ( v11[v6] != 0 );
    v10 = 0;
    v9 = 2 * v6 + 2;
    v8 = (int *)v11;
    return McGenEventWrite_EventWriteTransfer((int)v11, (int)&CommonDebugError, v4, v5, &v7);
  }
  return result;
}


// ==================== 0x1800073a4: ??$?0PEAW4AttestationResultType@@$0A@@?$vector@W4AttestationResultType@@V?$allocator@W4AttestationResultType@@@std@@@std@@QEAA@PEAW4AttestationResultType@@0AEBV?$allocator@W4AttestationResultType@@@1@@Z ====================
std::vector<enum AttestationResultType, class std::allocator<enum AttestationResultType>> *__fastcall std::vector<enum AttestationResultType>::vector<enum AttestationResultType>(
        std::vector<enum AttestationResultType, class std::allocator<enum AttestationResultType>> *this,
        enum AttestationResultType *a2,
        enum AttestationResultType *a3,
        const struct std::allocator<enum AttestationResultType> *a4)
{
  size_t v4; // r14
  unsigned __int64 v5; // rbp
  unsigned __int64 v8; // rdi
  void *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  const struct std::allocator<enum AttestationResultType> *v13; // [rsp+58h] [rbp+20h] BYREF

  v13 = a4;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  v4 = (char *)a3 - (char *)a2;
  *((_QWORD *)this + 2) = 0;
  v5 = a3 - a2;
  if ( v5 != 0 )
  {
    if ( v5 > 0x3FFFFFFFFFFFFFFFLL )
      std::vector<enum AttestationResultType>::_Xlength();
    v8 = 4 * v5;
    if ( 4 * v5 < 0x1000 )
    {
      if ( v8 != 0 )
        v11 = operator new(4 * v5);
      else
        v11 = nullptr;
    }
    else
    {
      if ( v8 + 39 < v8 )
        __scrt_throw_std_bad_array_new_length();
      v9 = operator new(v8 + 39);
      if ( v9 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v10);
        __debugbreak();
      }
      v11 = (_QWORD *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v11 - 1) = v9;
    }
    *(_QWORD *)this = v11;
    *((_QWORD *)this + 1) = v11;
    *((_QWORD *)this + 2) = (char *)v11 + v8;
    memmove_0(v11, a2, v4);
    v13 = nullptr;
    *((_QWORD *)this + 1) = (char *)v11 + 4 * v5;
    std::_Tidy_guard<std::vector<enum AttestationResultType>>::~_Tidy_guard<std::vector<enum AttestationResultType>>((std::_Tidy_guard<class std::vector<enum AttestationResultType, class std::allocator<enum AttestationResultType>>> *)&v13);
  }
  return this;
}


// ==================== 0x1800074b8: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<0,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const wchar_t *a9,
        wil::details::ReportFailureOptions a10)
{
  const char *v10; // [rsp+20h] [rbp-38h]
  const wchar_t *v11; // [rsp+40h] [rbp-18h]
  enum wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, a7, a8, v11, v12);
}


// ==================== 0x1800074f0: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  const char *v10; // r9
  __int64 v11; // xmm0_8
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-E0h]
  const wchar_t *v15; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-B8h]
  _BYTE v17[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h] BYREF
  int v19; // [rsp+60h] [rbp-A0h]
  _BYTE v20[24]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v21[2048]; // [rsp+80h] [rbp-80h] BYREF

  v6 = (unsigned int)a2;
  memset_0(v21, 0, sizeof(v21));
  v17[0] = 0;
  v8 = -1;
  do
    ++v8;
  while ( v21[v8] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v9 = g_pfnResultFromCaughtExceptionInternal(v20, &v21[v8], 2048 - v8, v17),
        v11 = *(_QWORD *)v9,
        LODWORD(v9) = *(_DWORD *)(v9 + 8),
        v18 = v11,
        v19 = v9,
        (int)v11 >= 0) )
  {
    LODWORD(v18) = -2147024322;
    HIDWORD(v18) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v19 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v6,
      (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
      v13,
      v14,
      a6,
      &v18,
      (const struct wil::details::ResultStatus *)v21,
      v15,
      v16);
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v6,
    (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
    v10,
    v14,
    a6,
    &v18,
    (const struct wil::details::ResultStatus *)v21,
    v15,
    v16);
  return (unsigned int)v18;
}


// ==================== 0x180007640: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const wchar_t *v14; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-20h]
  unsigned int v18[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v18, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v17 = *(_DWORD *)(v8 + 8);
  v16 = v10;
  wil::details::ReportFailure_Base<0,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v16, nullptr, v14, v15);
}


// ==================== 0x1800076a4: ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_HrMsg<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v9; // esi
  wchar_t *v10; // rdx
  unsigned __int64 v11; // r8
  const char *v12; // r9
  const char *v13; // r9
  char *v14; // [rsp+20h] [rbp-1068h]
  const char *v15; // [rsp+20h] [rbp-1068h]
  const wchar_t *v16; // [rsp+40h] [rbp-1048h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-1040h]
  _DWORD v18[4]; // [rsp+50h] [rbp-1038h] BYREF
  _BYTE v19[4096]; // [rsp+60h] [rbp-1028h] BYREF

  v9 = (unsigned int)a2;
  v18[0] = (_DWORD)a7;
  v18[2] = 0;
  v18[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::PrintLoggingMessage((wil::details *)v19, v10, v11, v12, v14);
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v9,
    a3,
    v13,
    v15,
    a6,
    v18,
    (const struct wil::details::ResultStatus *)v19,
    v16,
    v17);
}


// ==================== 0x180007760: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z ====================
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
        const wchar_t *a9,
        enum wil::details::ReportFailureOptions a10)
{
  int v11; // esi
  bool v13; // di
  int v14; // r12d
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
  const struct wil::details::ResultStatus *v28; // [rsp+38h] [rbp-C8h]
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
  v14 = wil::details::RecordException((wil::details *)(unsigned int)v25);
  v23 = 0;
  v15 = 0;
  if ( *(_DWORD *)(v16 + 8) == 1 )
    v15 = 8;
  v24 = v15;
  v27 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( a8 == nullptr || (v20 = *(_WORD *)a8 == 0, v28 = a8, v20) )
    v28 = nullptr;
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
      wil::GetFailureLogString((wil *)OutputString, (wchar_t *)0x800, (__int64)&v23, v19);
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


// ==================== 0x180007a40: ??$make_unique_string@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_WP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@@0@PEB_W_K@Z ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>>(
        _QWORD *a1,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  unsigned __int64 v4; // rsi
  char v7; // al
  __int64 v8; // rbx
  __int64 v9; // rax
  char *i; // rbx
  _WORD *v11; // rax
  void *v12; // rdx
  unsigned int v13; // r8d
  const char *v14; // r9
  _WORD *v15; // rdi
  size_t v16; // rbx
  __int64 v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = a3;
  if ( a2 != nullptr || (v7 = 1, a3 != -1) )
    v7 = 0;
  if ( v7 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, (void *)0xDBF, a3, a4);
  v8 = a3;
  if ( a2 != nullptr )
  {
    v9 = a3;
    if ( a3 >= 0x7FFFFFFF )
      v9 = 0x7FFFFFFF;
    for ( i = a2; v9 != 0; --v9 )
    {
      if ( *(_WORD *)i == 0 )
        break;
      i += 2;
    }
    v8 = (i - a2) >> 1;
  }
  if ( a3 == -1 )
    v4 = v8;
  v11 = CoTaskMemAlloc(2 * v4 + 2);
  v15 = v11;
  if ( v11 != nullptr )
  {
    if ( a2 != nullptr )
    {
      v16 = 2 * v8;
      if ( v16 != 0 )
      {
        if ( 2 * v4 + 2 < v16 )
        {
          memset_0(v11, 0, 2 * v4 + 2);
          *(_DWORD *)_o__errno(v17) = 34;
          invalid_parameter_noinfo();
        }
        else
        {
          memcpy_0(v11, a2, v16);
        }
      }
      v15[v16 / 2] = 0;
    }
    else
    {
      *v11 = 0;
    }
    v15[v4] = 0;
  }
  *a1 = v15;
  if ( v15 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v12, v13, v14);
  return a1;
}


// ==================== 0x180007ce0: ?DecryptDataWithKeyProtector@@YAJPEAXUHgBlob@@1PEAU1@@Z ====================
__int64 __fastcall DecryptDataWithKeyProtector(
        Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *a1,
        _MI_Application *a2,
        __int64 a3,
        const struct HgBlob *a4)
{
  __int64 result; // rax
  unsigned int v5; // r8d
  const char *v6; // r9
  struct HgBlob *v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( LODWORD(a2->reserved1) != 0 && a2->reserved2 != 0 && *(_DWORD *)a3 != 0 && *(_QWORD *)(a3 + 8) != 0 )
  {
    if ( a4 != nullptr )
    {
      try
      {
        Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::DecryptDataWithKeyProtector(
          a1,
          a2,
          (const struct HgBlob *)a3,
          a4,
          v7);
        result = 0;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x120, v5, v6);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x119,
        (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}


// ==================== 0x180007d60: ?EncryptDataWithKeyProtector@@YAJPEAXUHgBlob@@I1HPEAU1@2@Z ====================
__int64 __fastcall EncryptDataWithKeyProtector(
        __int64 a1,
        _MI_Application *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        _MI_Value *a6,
        _MI_Value *a7)
{
  unsigned int v7; // r8d
  const char *v8; // r9
  __int64 result; // rax
  struct HgBlob *v10; // [rsp+20h] [rbp-28h]
  struct HgBlob *v11; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( LODWORD(a2->reserved1) != 0 && a2->reserved2 != 0 && *(_DWORD *)a4 != 0 && *(_QWORD *)(a4 + 8) != 0 )
  {
    if ( a6 != nullptr && a7 != nullptr )
    {
      try
      {
        LOBYTE(v10) = a5 != 0;
        Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::EncryptDataWithKeyProtector(
          (Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *)a6,
          a2,
          (const struct HgBlob *)a3,
          a4,
          v10,
          a6,
          a7,
          v11);
        result = 0;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x10E, v7, v8);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x104,
        (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}


// ==================== 0x180007e10: ?FreeAttestationResults@@YAJPEAXPEA_WIPEAUAttestationResult@@@Z ====================
__int64 __fastcall FreeAttestationResults(void *a1, wchar_t *a2, unsigned int a3, struct AttestationResult *a4)
{
  unsigned int v5; // edi

  if ( a3 != 0 && a4 != nullptr )
  {
    v5 = ReleaseAttestationResult(a3, a4);
    if ( a2 != nullptr )
      CoTaskMemFree(a2);
    return v5;
  }
  else
  {
    if ( a2 != nullptr )
      CoTaskMemFree(a2);
    return 0;
  }
}


// ==================== 0x180007e90: ?FreeBlobData@@YAJPEAXUHgBlob@@@Z ====================
__int64 __fastcall FreeBlobData(__int64 a1, Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *a2)
{
  Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::FreeBlobData(a2, a2);
  return 0;
}


// ==================== 0x180007eb0: ?InitializeAttestationPlugin@@YAJPEAUHgServicePluginFunctionTable@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall InitializeAttestationPlugin(struct HgServicePluginFunctionTable *a1, void **a2)
{
  MI_Result v3; // eax
  const wchar_t *v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  MI_Result v7; // ebx
  _MI_Result v8; // edx
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  const char *v11; // r9
  __int64 result; // rax
  const struct wil::FailureInfo *v13; // rdx
  _QWORD v14[8]; // [rsp+20h] [rbp-E8h] BYREF
  _BYTE v15[168]; // [rsp+60h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]
  MI_Instance *extendedError; // [rsp+110h] [rbp+8h] BYREF

  try
  {
    if ( a1 != nullptr && *(_DWORD *)a1 == 64 )
    {
      McGenEventRegister_EventRegister();
      if ( wil::details::g_pfnLoggingCallback != nullptr
        && wil::details::g_pfnLoggingCallback != <lambda_e8e7ebfc1054336f25f124d90993409f>::<lambda_invoker_cdecl> )
      {
        memset_0(v15, 0, 0x98u);
        wil::details::WilFailFast((wil::details *)v15, v13);
      }
      wil::details::g_pfnLoggingCallback = <lambda_e8e7ebfc1054336f25f124d90993409f>::<lambda_invoker_cdecl>;
      memset_0(v14, 0, sizeof(v14));
      qmemcpy(a1, v14, 64);
      *(_DWORD *)a1 = 64;
      *((_QWORD *)a1 + 1) = QueryAttestationResults;
      *((_QWORD *)a1 + 2) = RequestCAIntermediateCertificate;
      *((_QWORD *)a1 + 3) = FreeAttestationResults;
      *((_QWORD *)a1 + 4) = UnwrapKeyProtector;
      *((_QWORD *)a1 + 5) = EncryptDataWithKeyProtector;
      *((_QWORD *)a1 + 6) = DecryptDataWithKeyProtector;
      *((_QWORD *)a1 + 7) = FreeBlobData;
      extendedError = nullptr;
      v3 = MI_Application_InitializeV1(0, L"HGS_Plugin", &extendedError, &miApplication);
      v7 = v3;
      if ( v3 != MI_RESULT_OK )
      {
        Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceError(
          (wchar_t *)L"Failed to initialize MI application. %d.",
          (const wchar_t *)(unsigned int)v3,
          v5,
          v6);
        v9 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
               (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)(unsigned int)v7,
               v8);
        if ( extendedError != nullptr && extendedError->ft != nullptr )
          ((void (*)(void))extendedError->ft->Delete)();
        result = v9;
      }
      else
      {
        Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceInfo(
          (wchar_t *)L"Built-in HGS plugin initialized",
          v4,
          v5,
          v6);
        if ( extendedError != nullptr && extendedError->ft != nullptr )
          ((void (*)(void))extendedError->ft->Delete)();
        result = 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
        (const char *)0x80070057LL);
      result = 2147942487LL;
    }
  }
  catch ( ... )
  {
    LODWORD(extendedError) = wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x51, v10, v11);
    return (unsigned int)extendedError;
  }
  return result;
}


// ==================== 0x180008074: ?PrintLoggingMessage@details@wil@@YAXPEA_W_KPEBDPEAD@Z ====================
void __fastcall wil::details::PrintLoggingMessage(wil::details *this, wchar_t *a2, __int64 a3, va_list a4)
{
  wchar_t Format[2048]; // [rsp+20h] [rbp-1028h] BYREF

  if ( a3 != 0 )
  {
    if ( a4 != nullptr )
    {
      StringCchPrintfW(Format, 2048, L"%hs", a3);
      if ( (unsigned int)vsnwprintf((wchar_t *)this, 0x7FFu, Format, a4) > 0x7FE )
        *((_WORD *)this + 2047) = 0;
    }
    else
    {
      StringCchPrintfW((wchar_t *)this, 2048, L"%hs", a3);
    }
  }
  else
  {
    *(_WORD *)this = 0;
  }
}


// ==================== 0x180008120: ?QueryAttestationResults@@YAJPEAXPEB_WIPEAW4AttestationResultType@@PEAW4ShsAttestationFlag@@PEAPEA_WPEAIPEAPEAUAttestationResult@@@Z ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall QueryAttestationResults(
        void *a1,
        const wchar_t *a2,
        unsigned int a3,
        AttestationResultType *a4,
        ShsAttestationFlag *a5,
        wchar_t **a6,
        unsigned int *a7,
        struct AttestationResult **a8)
{
  __int64 v9; // r12
  const struct std::allocator<enum AttestationResultType> *v10; // r9
  ShsAttestationFlag v11; // r14d
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9
  AttestationError v14; // ebx
  char *v16; // rdx
  ShsAttestationFlag v17; // [rsp+30h] [rbp-148h] BYREF
  wchar_t *v18; // [rsp+38h] [rbp-140h] BYREF
  _QWORD v19[3]; // [rsp+40h] [rbp-138h] BYREF
  int v20; // [rsp+58h] [rbp-120h] BYREF
  __m128i v21; // [rsp+5Ch] [rbp-11Ch]
  int v22; // [rsp+6Ch] [rbp-10Ch]
  int v23; // [rsp+70h] [rbp-108h]
  int v24; // [rsp+74h] [rbp-104h]
  __int64 v25; // [rsp+78h] [rbp-100h]
  __int128 v26; // [rsp+80h] [rbp-F8h] BYREF
  unsigned __int64 v27; // [rsp+90h] [rbp-E8h]
  __int64 v28; // [rsp+98h] [rbp-E0h]
  _BYTE v29[32]; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v30[32]; // [rsp+C0h] [rbp-B8h] BYREF
  _BYTE v31[24]; // [rsp+E0h] [rbp-98h] BYREF
  _BYTE v32[24]; // [rsp+F8h] [rbp-80h] BYREF
  int v33; // [rsp+110h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v9 = a3;
  if ( a4 == nullptr || a3 == 0 || a7 == nullptr || a8 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x73,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( a5 != nullptr )
    *a5 = 0;
  if ( a6 != nullptr )
    *a6 = nullptr;
  *a7 = 0;
  *a8 = nullptr;
  Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData(
    (Microsoft::HostGuardian::Client::Plugin::HgsClientData *)v29,
    a2);
  v18 = (wchar_t *)v29;
  std::vector<enum AttestationResultType>::vector<enum AttestationResultType>(
    (std::vector<enum AttestationResultType, class std::allocator<enum AttestationResultType>> *)v19,
    a4,
    &a4[v9],
    v10);
  v11 = 0;
  v17 = 0;
  v26 = 0;
  v12 = 0;
  v27 = 0;
  v13 = 7;
  v28 = 7;
  LOWORD(v26) = 0;
  if ( v33 == 1 )
  {
    v21 = 0;
    v22 = 0;
    v24 = 0;
    v20 = 40;
    v25 = v19[0];
    v23 = (__int64)(v19[1] - v19[0]) >> 2;
    v14 = (unsigned int)Attest(1, &v20, a7, a8);
    goto LABEL_14;
  }
  if ( v33 == 2 )
  {
    v14 = Microsoft::HostGuardian::Client::Plugin::AttestationHandler::AttestShs(
            (Microsoft::HostGuardian::Client::Plugin::AttestationHandler *)&v18,
            (const struct std::vector<AttestationResultType, class std::allocator<AttestationResultType>> *)v19,
            &v17,
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v26,
            a7,
            a8);
    v11 = v17;
LABEL_14:
    if ( v14 == -2063724543 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
        (const char *)0x84FE1001LL);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v26);
      std::vector<enum AttestationResultType>::~vector<enum AttestationResultType>((std::vector<enum AttestationResultType, class std::allocator<enum AttestationResultType>> *)v19);
      std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)v32);
      std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)v31);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v30);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v29);
      return 2231242753LL;
    }
    v13 = v28;
    v12 = v27;
    goto LABEL_17;
  }
  v14 = -2147467263;
LABEL_17:
  if ( a5 != nullptr )
    *a5 = v11;
  if ( v12 != 0 && a6 != nullptr )
  {
    v16 = (char *)&v26;
    if ( v13 > 7 )
      v16 = (char *)v26;
    wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>>(
      &v18,
      v16,
      v12,
      (const char *)v13);
    *a6 = v18;
  }
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v26);
  std::vector<enum AttestationResultType>::~vector<enum AttestationResultType>((std::vector<enum AttestationResultType, class std::allocator<enum AttestationResultType>> *)v19);
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)v32);
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)v31);
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v30);
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v29);
  return (unsigned int)v14;
}


// ==================== 0x180008410: ?RequestCAIntermediateCertificate@@YAJPEAXPEB_WQEAUHgBlob@@222PEAW4ShsAttestationFlag@@PEAPEA_WPEAIPEAPEAUAttestationResult@@@Z ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall RequestCAIntermediateCertificate(
        void *a1,
        const wchar_t *a2,
        struct HgBlob *const a3,
        struct HgBlob *const a4,
        struct HgBlob *const a5,
        struct HgBlob *const a6,
        ShsAttestationFlag *a7,
        wchar_t **a8,
        unsigned int *a9,
        struct AttestationResult **a10)
{
  AttestationError v13; // esi
  const char *v14; // r9
  char *v15; // rdx
  ShsAttestationFlag *v16; // [rsp+28h] [rbp-140h]
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v17; // [rsp+30h] [rbp-138h]
  ShsAttestationFlag v18; // [rsp+50h] [rbp-118h] BYREF
  wchar_t *v19; // [rsp+58h] [rbp-110h] BYREF
  struct HgBlob *v20; // [rsp+60h] [rbp-108h]
  __int128 v21; // [rsp+68h] [rbp-100h] BYREF
  unsigned __int64 v22; // [rsp+78h] [rbp-F0h]
  unsigned __int64 v23; // [rsp+80h] [rbp-E8h]
  _BYTE v24[32]; // [rsp+90h] [rbp-D8h] BYREF
  _BYTE v25[32]; // [rsp+B0h] [rbp-B8h] BYREF
  _BYTE v26[24]; // [rsp+D0h] [rbp-98h] BYREF
  _BYTE v27[56]; // [rsp+E8h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v20 = a6;
  if ( a3 != nullptr
    && a4 != nullptr
    && a5 != nullptr
    && *(_DWORD *)a3 != 0
    && *((_QWORD *)a3 + 1) != 0
    && *(_DWORD *)a4 != 0
    && *((_QWORD *)a4 + 1) != 0
    && *(_DWORD *)a5 != 0
    && *((_QWORD *)a5 + 1) != 0
    && a9 != nullptr
    && a10 != nullptr )
  {
    if ( a7 != nullptr )
      *a7 = 0;
    if ( a8 != nullptr )
      *a8 = nullptr;
    *a9 = 0;
    *a10 = nullptr;
    Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData(
      (Microsoft::HostGuardian::Client::Plugin::HgsClientData *)v24,
      a2);
    if ( v27[40] != 0 )
    {
      v19 = (wchar_t *)v24;
      v18 = 0;
      v21 = 0;
      v22 = 0;
      v23 = 7;
      LOWORD(v21) = 0;
      v13 = Microsoft::HostGuardian::Client::Plugin::AttestationHandler::RequestCAIntermediateCertificate(
              (Microsoft::HostGuardian::Client::Plugin::AttestationHandler *)&v19,
              a3,
              a4,
              a5,
              v20,
              &v18,
              v17,
              a9,
              a10);
      if ( v13 == -2063724543 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC6,
          (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
          (const char *)0x84FE1001LL);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v21);
        std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)v27);
        std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)v26);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v25);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v24);
        return 2231242753LL;
      }
      else
      {
        if ( a7 != nullptr )
          *a7 = v18;
        if ( v22 != 0 && a8 != nullptr )
        {
          v15 = (char *)&v21;
          if ( v23 > 7 )
            v15 = (char *)v21;
          wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>>(
            &v19,
            v15,
            v22,
            v14);
          *a8 = v19;
        }
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v21);
        std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)v27);
        std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)v26);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v25);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v24);
        return (unsigned int)v13;
      }
    }
    else
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0xB6,
        (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
        (const char *)0x80070032LL,
        (int)"CA cert is not supported",
        (const char *)v16);
      std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)v27);
      std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)v26);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v25);
      std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v24);
      return 2147942450LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAA,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}


// ==================== 0x180008718: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180008738: ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ ====================
void wil::details::in1diag3::Return_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  const char *v6; // [rsp+20h] [rbp-48h]
  wil::details *v7; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v7) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<1>(this, a2, a3, a4, v6, retaddr, v7);
}


// ==================== 0x180008770: ?UninitializeAttestationPlugin@@YAJPEAX@Z ====================
__int64 __fastcall UninitializeAttestationPlugin(void *a1, const wchar_t *a2, __int64 a3, __int64 a4)
{
  Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceInfo(
    (wchar_t *)L"Built-in HGS plugin uninitialized",
    a2,
    a3,
    a4);
  McGenEventUnregister_EventUnregister();
  return 0;
}


// ==================== 0x1800087a0: ?UnwrapKeyProtector@@YAJPEAXUHgBlob@@PEAU1@222@Z ====================
__int64 __fastcall UnwrapKeyProtector(
        __int64 a1,
        _MI_Application *a2,
        const struct HgBlob *a3,
        struct HgBlob *a4,
        struct HgBlob *a5,
        struct HgBlob *a6)
{
  __int64 v6; // r8
  const char *v7; // r9
  __int64 result; // rax
  struct HgBlob *v9; // [rsp+30h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( LODWORD(a2->reserved1) != 0 && a2->reserved2 != 0 )
  {
    if ( a3 != nullptr && a4 != nullptr && a5 != nullptr && a6 != nullptr )
    {
      try
      {
        Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::UnwrapKeyProtector(a6, a2, a3, a4, a5, a6, v9);
        result = 0;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0xF6, v6, v7);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xED,
        (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
        (const char *)0x80070057LL);
      return 2147942487LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xEC,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}


// ==================== 0x180008838: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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

  wil::details::ReportFailure_Hr<3>(this, a2, a3, a4, v4, retaddr, v5, v6);
}


// ==================== 0x180008854: ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147024882;
  wil::details::ReportFailure_Hr<0>(
    this,
    (void *)0xE2E,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x180008890: GetPluginVersion ====================
__int64 __fastcall GetPluginVersion(_OWORD *a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 != nullptr )
  {
    *a1 = c_currentVersion;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\hgsclientplugin.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}


// ==================== 0x180008a88: ?QueryRegistryKeyForMultiString@RegistryUtilities@Plugin@Client@HostGuardian@Microsoft@@YA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAUHKEY__@@PEB_W1@Z ====================
// Hidden C++ exception states: #wind=4
std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *__fastcall Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForMultiString(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **this)
{
  unsigned int v2; // eax
  __int64 v3; // r9
  unsigned int ValueW; // eax
  DWORD v5; // ebx
  void *pvData; // rsi
  const wchar_t *v7; // rbx
  DWORD pcbData; // [rsp+40h] [rbp-9h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-1h] BYREF
  int v11; // [rsp+50h] [rbp+7h]
  DWORD pdwType; // [rsp+54h] [rbp+Bh] BYREF
  std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *v13; // [rsp+58h] [rbp+Fh]
  void *v14; // [rsp+60h] [rbp+17h]
  _BYTE v15[16]; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v16; // [rsp+78h] [rbp+2Fh]

  v13 = (std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)this;
  *this = nullptr;
  *(this + 1) = nullptr;
  *(this + 2) = nullptr;
  v11 = 1;
  pcbData = 0;
  hkey = nullptr;
  v2 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\HgsClient", 0, 0x20019u, &hkey);
  if ( v2 != 0 )
  {
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(
      (wchar_t *)L"Failed to call RegOpenKeyEx. subKey: %ws. Error code:0X%08X",
      L"SOFTWARE\\Microsoft\\HgsClient",
      v2,
      v3);
  }
  else
  {
    ValueW = RegGetValueW(hkey, nullptr, L"FallbackService", 0x20u, nullptr, nullptr, &pcbData);
    if ( ValueW != 0 || pcbData == 0 )
    {
      Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(
        (wchar_t *)L"Failed to call RegGetValue or bufferSize is 0. subKey: %ws. valueName: %ws. Error code:0X%08X",
        L"SOFTWARE\\Microsoft\\HgsClient",
        (__int64)L"FallbackService",
        ValueW);
    }
    else
    {
      pdwType = 0;
      v5 = pcbData;
      pvData = operator new[](pcbData);
      memset_0(pvData, 0, v5);
      v14 = pvData;
      v11 = 3;
      if ( RegGetValueW(hkey, nullptr, L"FallbackService", 0x20u, &pdwType, pvData, &pcbData) == 0 && pdwType == 7 )
      {
        v7 = (const wchar_t *)pvData;
        while ( *v7 != 0 )
        {
          std::wstring::wstring(
            (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v15,
            v7);
          if ( *(this + 1) == *(this + 2) )
          {
            std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(
              (std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)this,
              *(this + 1),
              (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v15);
          }
          else
          {
            std::wstring::wstring(
              *(this + 1),
              (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v15);
            *(this + 1) = (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)((char *)*(this + 1) + 32);
          }
          v7 += v16 + 1;
          std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v15);
        }
      }
      operator delete(pvData);
    }
  }
  if ( hkey != nullptr )
    RegCloseKey(hkey);
  return (std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)this;
}


// ==================== 0x180008c94: ?QueryRegistryKeyForQword@RegistryUtilities@Plugin@Client@HostGuardian@Microsoft@@YA_JQEAUHKEY__@@PEB_W1@Z ====================
unsigned __int64 __fastcall Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForQword(
        Microsoft::HostGuardian::Client::Plugin::RegistryUtilities *this,
        HKEY a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  unsigned int v5; // eax
  __int64 v6; // r9
  unsigned __int64 v7; // rbx
  unsigned int Value; // eax
  unsigned __int64 Data; // [rsp+40h] [rbp+10h] BYREF
  HKEY cbData; // [rsp+48h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+28h] BYREF

  cbData = a2;
  Data = 0;
  hKey = nullptr;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\HgsClient", 0, 0x20019u, &hKey);
  if ( v5 != 0 )
  {
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(
      (wchar_t *)L"Failed to call RegOpenKeyEx. subKey: %ws. Error code:0X%08X",
      L"SOFTWARE\\Microsoft\\HgsClient",
      v5,
      v6);
LABEL_3:
    v7 = Data;
    goto LABEL_4;
  }
  LODWORD(cbData) = 8;
  Value = RegQueryValueExW(hKey, a3, nullptr, nullptr, (LPBYTE)&Data, (LPDWORD)&cbData);
  if ( Value == 0 )
    goto LABEL_3;
  Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(
    (wchar_t *)L"Failed to call RegQueryValueEx. subKey: %ws. valueName: %ws. Error code:0X%08X",
    L"SOFTWARE\\Microsoft\\HgsClient",
    (__int64)a3,
    Value);
  v7 = 0x8000000000000000uLL;
  Data = 0x8000000000000000uLL;
LABEL_4:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  return v7;
}


// ==================== 0x180008d90: ?QueryRegistryKeyForString@RegistryUtilities@Plugin@Client@HostGuardian@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAUHKEY__@@PEB_W1@Z ====================
// Hidden C++ exception states: #wind=3
std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *__fastcall Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForString(
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *this,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4)
{
  unsigned int v6; // eax
  __int64 v7; // r9
  unsigned int ValueW; // eax
  DWORD v9; // ebx
  void *pvData; // rsi
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v11; // rax
  DWORD pcbData; // [rsp+40h] [rbp-19h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-11h] BYREF
  int v15; // [rsp+50h] [rbp-9h]
  DWORD pdwType; // [rsp+54h] [rbp-5h] BYREF
  std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v17; // [rsp+58h] [rbp-1h]
  void *v18; // [rsp+60h] [rbp+7h]
  _BYTE v19[32]; // [rsp+68h] [rbp+Fh] BYREF

  v17 = this;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  v15 = 1;
  pcbData = 0;
  hkey = nullptr;
  v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\HgsClient", 0, 0x20019u, &hkey);
  if ( v6 != 0 )
  {
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(
      (wchar_t *)L"Failed to call RegOpenKeyEx. subKey: %ws. Error code:0X%08X",
      L"SOFTWARE\\Microsoft\\HgsClient",
      v6,
      v7);
  }
  else
  {
    ValueW = RegGetValueW(hkey, nullptr, a4, 6u, nullptr, nullptr, &pcbData);
    if ( ValueW != 0 || pcbData == 0 )
    {
      Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceWarning(
        (wchar_t *)L"Failed to call RegGetValue or bufferSize is 0. subKey: %ws. valueName: %ws. Error code:0X%08X",
        L"SOFTWARE\\Microsoft\\HgsClient",
        (__int64)a4,
        ValueW);
    }
    else
    {
      pdwType = 0;
      v9 = pcbData;
      pvData = operator new[](pcbData);
      memset_0(pvData, 0, v9);
      v18 = pvData;
      v15 = 3;
      if ( RegGetValueW(hkey, nullptr, a4, 6u, &pdwType, pvData, &pcbData) == 0 && pdwType == 1 )
      {
        v11 = std::wstring::wstring(
                (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v19,
                (const wchar_t *const)pvData);
        std::wstring::operator=(this, v11);
        std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v19);
      }
      operator delete(pvData);
    }
  }
  if ( hkey != nullptr )
    RegCloseKey(hkey);
  return this;
}


// ==================== 0x180008f60: ??$_Reallocate_for@V<lambda_3fa8b2c8193a0f3144fc4b1b8f243931>@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV<lambda_3fa8b2c8193a0f3144fc4b1b8f243931>@@PEB_W@Z ====================
char **__fastcall std::wstring::_Reallocate_for<<lambda_3fa8b2c8193a0f3144fc4b1b8f243931>,wchar_t const *>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  __int64 v4; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  size_t v11; // rcx
  void *v12; // rax
  char *v13; // rcx
  _QWORD *v14; // rdi
  char *v15; // rcx
  char *v16; // r8

  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v8 = (unsigned __int64)a1[3];
  v9 = a2 | 7;
  if ( v9 <= 0x7FFFFFFFFFFFFFFELL && (v10 = v8 >> 1, v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
  {
    v4 = v10 + v8;
    if ( v9 >= v10 + v8 )
      v4 = v9;
    if ( (unsigned __int64)(v4 + 1) > 0x7FFFFFFFFFFFFFFFLL )
LABEL_23:
      __scrt_throw_std_bad_array_new_length();
    v11 = 2 * (v4 + 1);
    if ( v11 < 0x1000 )
    {
      if ( v11 != 0 )
        v14 = operator new(v11);
      else
        v14 = nullptr;
      goto LABEL_15;
    }
  }
  else
  {
    v11 = -2;
  }
  if ( v11 + 39 < v11 )
    goto LABEL_23;
  v12 = operator new(v11 + 39);
  if ( v12 == nullptr )
    goto LABEL_21;
  v14 = (_QWORD *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v14 - 1) = v12;
LABEL_15:
  a1[3] = (char *)v4;
  a1[2] = (char *)a2;
  memcpy_0(v14, a4, 2 * a2);
  *((_WORD *)v14 + a2) = 0;
  if ( v8 > 7 )
  {
    v15 = *a1;
    if ( 2 * v8 + 2 < 0x1000 )
    {
LABEL_19:
      operator delete(v15);
      goto LABEL_20;
    }
    v16 = *((char **)v15 - 1);
    v13 = (char *)(v15 - v16);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v15 = v16;
      goto LABEL_19;
    }
LABEL_21:
    _o__invalid_parameter_noinfo_noreturn(v13);
    __debugbreak();
  }
LABEL_20:
  *a1 = (char *)v14;
  return a1;
}


// ==================== 0x1800090d4: ?AttestShs@AttestationHandler@Plugin@Client@HostGuardian@Microsoft@@AEAA?AW4AttestationError@@AEBV?$vector@W4AttestationResultType@@V?$allocator@W4AttestationResultType@@@std@@@std@@AEAW4ShsAttestationFlag@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@8@PEAIPEAPEAUAttestationResult@@@Z ====================
__int64 __fastcall Microsoft::HostGuardian::Client::Plugin::AttestationHandler::AttestShs(
        Microsoft::HostGuardian::Client::Plugin::AttestationHandler *this,
        const struct std::vector<AttestationResultType, class std::allocator<AttestationResultType>> *a2,
        ShsAttestationFlag *a3,
        char **a4,
        unsigned int *a5,
        struct AttestationResult **a6)
{
  AttestationError v10; // ebp
  __int64 v11; // r8
  char **v12; // r9
  unsigned __int64 v13; // rdx
  char *v14; // rbp
  __int64 v15; // rbx
  _QWORD *v16; // r9
  unsigned __int64 v17; // rdx
  char *v18; // rsi
  __int64 v19; // rbx

  v10 = Microsoft::HostGuardian::Client::Plugin::AttestationHandler::AttestShsInternal(
          this,
          a2,
          *(const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)this,
          *(_DWORD *)(*(_QWORD *)this + 116LL),
          a3,
          a5,
          a6);
  if ( (unsigned int)(v10 + 2063724543) > 2
    || (v12 = *(char ***)(*(_QWORD *)this + 64LL)) == *(char ***)(*(_QWORD *)this + 72LL) )
  {
    v16 = *(_QWORD **)this;
    if ( a4 != *(char ***)this )
    {
      v17 = v16[2];
      if ( v16[3] > 7u )
        v16 = (_QWORD *)*v16;
      if ( v17 > (unsigned __int64)a4[3] )
      {
        std::wstring::_Reallocate_for<<lambda_3fa8b2c8193a0f3144fc4b1b8f243931>,wchar_t const *>(a4, v17, v11, v16);
      }
      else
      {
        v18 = (char *)a4;
        if ( (unsigned __int64)a4[3] > 7 )
          v18 = *a4;
        v19 = 2 * v17;
        a4[2] = (char *)v17;
        memmove_0(v18, v16, 2 * v17);
        *(_WORD *)&v18[v19] = 0;
      }
    }
  }
  else
  {
    if ( a4 != v12 )
    {
      v13 = (unsigned __int64)v12[2];
      if ( (unsigned __int64)v12[3] > 7 )
        v12 = (char **)*v12;
      if ( v13 > (unsigned __int64)a4[3] )
      {
        std::wstring::_Reallocate_for<<lambda_3fa8b2c8193a0f3144fc4b1b8f243931>,wchar_t const *>(a4, v13, v11, v12);
      }
      else
      {
        v14 = (char *)a4;
        if ( (unsigned __int64)a4[3] > 7 )
          v14 = *a4;
        v15 = 2 * v13;
        a4[2] = (char *)v13;
        memmove_0(v14, v12, 2 * v13);
        *(_WORD *)&v14[v15] = 0;
      }
    }
    return (unsigned int)Microsoft::HostGuardian::Client::Plugin::AttestationHandler::AttestShsInternal(
                           this,
                           a2,
                           (const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)a4,
                           *(_DWORD *)(*(_QWORD *)this + 116LL),
                           a3,
                           a5,
                           a6);
  }
  return (unsigned int)v10;
}


// ==================== 0x18000922c: ?AttestShsInternal@AttestationHandler@Plugin@Client@HostGuardian@Microsoft@@AEAA?AW4AttestationError@@AEBV?$vector@W4AttestationResultType@@V?$allocator@W4AttestationResultType@@@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@8@IAEAW4ShsAttestationFlag@@PEAIPEAPEAUAttestationResult@@@Z ====================
AttestationError __fastcall Microsoft::HostGuardian::Client::Plugin::AttestationHandler::AttestShsInternal(
        Microsoft::HostGuardian::Client::Plugin::AttestationHandler *this,
        const struct std::vector<AttestationResultType, class std::allocator<AttestationResultType>> *a2,
        const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a3,
        unsigned int a4,
        ShsAttestationFlag *a5,
        unsigned int *a6,
        struct AttestationResult **a7)
{
  char v7; // di
  AttestationError result; // eax
  char v13; // cl
  __int128 v14; // [rsp+40h] [rbp-58h] BYREF

  v7 = 0;
  if ( *a5 == 0 )
  {
    *a5 = 2;
    v14 = 0;
    v7 = 1;
    if ( (unsigned int)Tbsi_GetDeviceInfo(16, &v14) == 0 && DWORD1(v14) == 2 )
      *a5 = 1;
  }
  result = Microsoft::HostGuardian::Client::Plugin::AttestationHandler::AttestShsInternalRaw(
             this,
             a2,
             *a5,
             a3,
             a4,
             a6,
             a7);
  v13 = 0;
  switch ( result )
  {
    case -2063720448:
      *a5 = 2;
      break;
    case -2063720447:
      *a5 = 1;
      goto LABEL_12;
    case -2063720446:
      *a5 = 3;
      break;
    default:
      goto LABEL_12;
  }
  v13 = 1;
LABEL_12:
  if ( v7 != 0 && v13 != 0 )
    return Microsoft::HostGuardian::Client::Plugin::AttestationHandler::AttestShsInternalRaw(
             this,
             a2,
             *a5,
             a3,
             a4,
             a6,
             a7);
  return result;
}


// ==================== 0x180009358: ?AttestShsInternalRaw@AttestationHandler@Plugin@Client@HostGuardian@Microsoft@@AEAA?AW4AttestationError@@AEBV?$vector@W4AttestationResultType@@V?$allocator@W4AttestationResultType@@@std@@@std@@W4ShsAttestationFlag@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@8@IPEAIPEAPEAUAttestationResult@@@Z ====================
__int64 __fastcall Microsoft::HostGuardian::Client::Plugin::AttestationHandler::AttestShsInternalRaw(
        Microsoft::HostGuardian::Client::Plugin::AttestationHandler *this,
        const std::vector<enum AttestationResultType, class std::allocator<enum AttestationResultType>> *a2,
        enum ShsAttestationFlag a3,
        const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a4,
        unsigned int a5,
        unsigned int *a6,
        struct AttestationResult **a7)
{
  bool v7; // cc
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  _DWORD v12[4]; // [rsp+20h] [rbp-38h] BYREF
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v13; // [rsp+30h] [rbp-28h]
  int v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+3Ch] [rbp-1Ch]
  int v16; // [rsp+40h] [rbp-18h]
  int v17; // [rsp+44h] [rbp-14h]
  __int64 v18; // [rsp+48h] [rbp-10h]

  v17 = 0;
  v7 = *((_QWORD *)a4 + 3) <= 7u;
  v12[3] = *((_DWORD *)a4 + 4);
  if ( !v7 )
    a4 = *(const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)a4;
  v8 = *(_QWORD *)this;
  v13 = a4;
  v12[2] = a5;
  v12[1] = a3;
  v15 = *(_DWORD *)(v8 + 120);
  v9 = *(_DWORD *)(v8 + 124);
  v10 = *((_QWORD *)a2 + 1);
  v14 = v9;
  v18 = *(_QWORD *)a2;
  v16 = (v10 - v18) >> 2;
  v12[0] = 48;
  return Attest(2, v12, a6, a7);
}


// ==================== 0x1800093ec: ?RequestCAIntermediateCertificate@AttestationHandler@Plugin@Client@HostGuardian@Microsoft@@QEAA?AW4AttestationError@@QEAUHgBlob@@000AEAW4ShsAttestationFlag@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAIPEAPEAUAttestationResult@@@Z ====================
AttestationError __fastcall Microsoft::HostGuardian::Client::Plugin::AttestationHandler::RequestCAIntermediateCertificate(
        const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **this,
        struct HgBlob *const a2,
        struct HgBlob *const a3,
        struct HgBlob *const a4,
        struct HgBlob *const a5,
        ShsAttestationFlag *a6,
        std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *a7,
        unsigned int *a8,
        struct AttestationResult **a9)
{
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v11; // rdx
  const std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *v15; // rcx
  __int128 *v16; // rax
  AttestationError v17; // ebx
  int v18; // [rsp+40h] [rbp-71h] BYREF
  _DWORD v19[4]; // [rsp+48h] [rbp-69h] BYREF
  __int128 *v20; // [rsp+58h] [rbp-59h]
  int v21; // [rsp+60h] [rbp-51h]
  int v22; // [rsp+64h] [rbp-4Dh]
  int v23; // [rsp+68h] [rbp-49h]
  int v24; // [rsp+6Ch] [rbp-45h]
  int *v25; // [rsp+70h] [rbp-41h]
  __int128 v26; // [rsp+78h] [rbp-39h] BYREF
  __int128 v27; // [rsp+88h] [rbp-29h]
  __int64 v28; // [rsp+98h] [rbp-19h]

  v24 = 0;
  v11 = *this;
  v18 = 3;
  if ( *((_DWORD *)v11 + 28) == 1 )
  {
    *a6 = 0;
    v26 = 0;
    v28 = 0;
    LODWORD(v26) = 40;
    v27 = 0;
    return IssueCAIntermediateCertificate(1, &v26, a2, a3, a4, a5, a8, a9, v18);
  }
  else if ( *((_DWORD *)v11 + 28) == 2 )
  {
    std::wstring::wstring(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v26,
      v11);
    v15 = *this;
    v19[3] = v27;
    v16 = &v26;
    if ( *((_QWORD *)&v27 + 1) > 7u )
      v16 = (__int128 *)v26;
    v20 = v16;
    v19[1] = 1;
    v19[2] = *((_DWORD *)v15 + 29);
    v22 = *((_DWORD *)v15 + 30);
    v21 = *((_DWORD *)v15 + 31);
    v25 = &v18;
    v23 = 1;
    v19[0] = 48;
    v17 = IssueCAIntermediateCertificate(2, v19, a2, a3, a4, a5, a8, a9, v18);
    std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v26);
    return v17;
  }
  else
  {
    return -2147467263;
  }
}


// ==================== 0x180009590: ?DecryptDataWithKeyProtector@KeyProtectionOperations@Plugin@Client@HostGuardian@Microsoft@@YAXAEAU_MI_Application@@AEBUHgBlob@@1AEAU7@@Z ====================
// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::DecryptDataWithKeyProtector(
        Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *this,
        _MI_Application *a2,
        const struct HgBlob *a3,
        const _MI_Value *a4)
{
  __int64 v7; // rdx
  unsigned int v8; // ebx
  int v9; // r8d
  Microsoft::HostGuardian::Client::Plugin::CimUtilities *v10; // rbx
  unsigned __int64 v11; // r9
  struct HgBlob *v12; // r8
  int v13; // eax
  _MI_Result v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // r8d
  int v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+20h] [rbp-E0h]
  _BYTE v20[33]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-98h] BYREF
  __int64 v22; // [rsp+70h] [rbp-90h] BYREF
  __m128i v23; // [rsp+78h] [rbp-88h]
  Microsoft::HostGuardian::Client::Plugin::CimUtilities *v24; // [rsp+88h] [rbp-78h] BYREF
  _MI_Instance v25; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v26; // [rsp+D0h] [rbp-30h]
  int v27; // [rsp+D8h] [rbp-28h]
  int v28; // [rsp+E0h] [rbp-20h]
  const wchar_t *v29; // [rsp+E8h] [rbp-18h]
  __int64 *v30; // [rsp+F0h] [rbp-10h]
  char v31; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v32; // [rsp+F9h] [rbp-7h]
  __int128 v33; // [rsp+109h] [rbp+9h]
  int v34; // [rsp+119h] [rbp+19h]
  __int16 v35; // [rsp+11Dh] [rbp+1Dh]
  char v36; // [rsp+11Fh] [rbp+1Fh]
  _QWORD v37[4]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v38; // [rsp+140h] [rbp+40h]
  _QWORD v39[4]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v40; // [rsp+168h] [rbp+68h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v22 = 0;
  v23 = 0;
  if ( miApplication.ft == nullptr )
  {
    v8 = 4;
LABEL_15:
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceError(
      (wchar_t *)L"Failed to create a new session. %d.",
      (const wchar_t *)v8,
      (__int64)a3,
      (__int64)a4);
    v15 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
            (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)v8,
            v14);
    v16 = wil::verify_hresult<long>((wil *)v15);
    wil::details::in1diag3::Throw_Hr(retaddr, (void *)0xF7, v17, (const char *)v16, v18);
  }
  v18 = 0;
  v8 = ((__int64 (__fastcall *)(MI_Application *, _QWORD, _QWORD, _QWORD))miApplication.ft->NewSession)(
         &miApplication,
         0,
         0,
         0);
  if ( v8 != 0 )
    goto LABEL_15;
  v30 = &v22;
  memset(&v20[1], 0, 32);
  *(_QWORD *)v20 = a2->reserved2;
  *(_DWORD *)&v20[8] = a2->reserved1;
  qmemcpy(v37, v20, sizeof(v37));
  v38 = 0;
  memset(&v20[1], 0, 32);
  *(_QWORD *)v20 = *((_QWORD *)a3 + 1);
  *(_DWORD *)&v20[8] = *(_DWORD *)a3;
  qmemcpy(v39, v20, sizeof(v39));
  v40 = 0;
  v25.reserved[0] = (ptrdiff_t)v37;
  LODWORD(v25.reserved[1]) = 0;
  LODWORD(v25.reserved[2]) = 17;
  v25.reserved[3] = (ptrdiff_t)L"BaseKeyProtector";
  v26 = v39;
  v27 = 0;
  v28 = 17;
  v29 = L"EncryptedData";
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::SetInstanceProperties(&v21, v7, v25.reserved, 2);
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::InvokeStaticWmiMethod(
    (unsigned int)&v24,
    (unsigned int)&v22,
    v9,
    (unsigned int)L"DecryptDataWithKeyProtector",
    0,
    v21);
  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v25.ft = (const MI_InstanceFT *)&v31;
  LODWORD(v25.classDecl) = 0;
  LODWORD(v25.serverName) = 17;
  v25.nameSpace = L"PlainTextData";
  v10 = v24;
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::GetInstanceProperties(
    v24,
    &v25,
    (struct std::tuple<wchar_t const *, _MI_Type, unsigned int, _MI_Value *> *)1,
    v11);
  v13 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::MiValueToByteBlob(
          (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)&v31,
          a4,
          v12);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x117,
      (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\keyprotectionoperations.cpp",
      (const char *)(unsigned int)v13,
      v19);
  if ( v10 != nullptr && *(_QWORD *)v10 != 0 )
    (*(void (__fastcall **)(Microsoft::HostGuardian::Client::Plugin::CimUtilities *))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v21 != 0 && *(_QWORD *)v21 != 0 )
    (*(void (**)(void))(*(_QWORD *)v21 + 16LL))();
  if ( v23.m128i_i64[1] != 0 )
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))v23.m128i_i64[1])(&v22, 0, 0);
}


// ==================== 0x180009844: ?EncryptDataWithKeyProtector@KeyProtectionOperations@Plugin@Client@HostGuardian@Microsoft@@YAXAEAU_MI_Application@@AEBUHgBlob@@I1_NAEAU7@3@Z ====================
// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::EncryptDataWithKeyProtector(
        Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *this,
        _MI_Application *a2,
        const struct HgBlob *a3,
        __int64 a4,
        const struct HgBlob *a5,
        _MI_Value *a6,
        _MI_Value *a7)
{
  int v8; // r12d
  __int64 v10; // rdx
  unsigned int v11; // ebx
  int v12; // r8d
  Microsoft::HostGuardian::Client::Plugin::CimUtilities *v13; // rbx
  unsigned __int64 v14; // r9
  struct HgBlob *v15; // r8
  struct HgBlob *v16; // rdx
  int v17; // edi
  struct HgBlob *v18; // r8
  struct HgBlob *v19; // rdx
  unsigned int v20; // eax
  unsigned int v21; // r8d
  _MI_Result v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // r8d
  int v26; // [rsp+28h] [rbp-E0h]
  int v27; // [rsp+28h] [rbp-E0h]
  _QWORD v28[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  __int64 v30; // [rsp+78h] [rbp-90h] BYREF
  __m128i v31; // [rsp+80h] [rbp-88h]
  Microsoft::HostGuardian::Client::Plugin::CimUtilities *v32; // [rsp+90h] [rbp-78h] BYREF
  _MI_Instance v33; // [rsp+98h] [rbp-70h] BYREF
  __int64 *v34; // [rsp+D8h] [rbp-30h]
  char v35; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v36; // [rsp+E1h] [rbp-27h]
  __int128 v37; // [rsp+F1h] [rbp-17h]
  int v38; // [rsp+101h] [rbp-7h]
  __int16 v39; // [rsp+105h] [rbp-3h]
  char v40; // [rsp+107h] [rbp-1h]
  char v41; // [rsp+108h] [rbp+0h] BYREF
  __int128 v42; // [rsp+109h] [rbp+1h]
  __int128 v43; // [rsp+119h] [rbp+11h]
  int v44; // [rsp+129h] [rbp+21h]
  __int16 v45; // [rsp+12Dh] [rbp+25h]
  char v46; // [rsp+12Fh] [rbp+27h]
  _BYTE v47[17]; // [rsp+130h] [rbp+28h] BYREF
  __int128 v48; // [rsp+141h] [rbp+39h]
  int v49; // [rsp+151h] [rbp+49h]
  __int16 v50; // [rsp+155h] [rbp+4Dh]
  char v51; // [rsp+157h] [rbp+4Fh]
  bool v52; // [rsp+158h] [rbp+50h] BYREF
  __int128 v53; // [rsp+159h] [rbp+51h]
  __int128 v54; // [rsp+169h] [rbp+61h]
  int v55; // [rsp+179h] [rbp+71h]
  __int16 v56; // [rsp+17Dh] [rbp+75h]
  char v57; // [rsp+17Fh] [rbp+77h]
  _QWORD v58[4]; // [rsp+180h] [rbp+78h] BYREF
  __int64 v59; // [rsp+1A0h] [rbp+98h]
  _QWORD v60[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v61; // [rsp+1C8h] [rbp+C0h]
  _QWORD *v62; // [rsp+1D8h] [rbp+D0h] BYREF
  int v63; // [rsp+1E0h] [rbp+D8h]
  int v64; // [rsp+1E8h] [rbp+E0h]
  const wchar_t *v65; // [rsp+1F0h] [rbp+E8h]
  _BYTE *v66; // [rsp+1F8h] [rbp+F0h]
  int v67; // [rsp+200h] [rbp+F8h]
  int v68; // [rsp+208h] [rbp+100h]
  const wchar_t *v69; // [rsp+210h] [rbp+108h]
  _QWORD *v70; // [rsp+218h] [rbp+110h]
  int v71; // [rsp+220h] [rbp+118h]
  int v72; // [rsp+228h] [rbp+120h]
  const wchar_t *v73; // [rsp+230h] [rbp+128h]
  bool *v74; // [rsp+238h] [rbp+130h]
  int v75; // [rsp+240h] [rbp+138h]
  int v76; // [rsp+248h] [rbp+140h]
  const wchar_t *v77; // [rsp+250h] [rbp+148h]
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  v8 = (int)a3;
  v30 = 0;
  v31 = 0;
  if ( miApplication.ft == nullptr )
  {
    v11 = 4;
LABEL_16:
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceError(
      (wchar_t *)L"Failed to create a new session. %d.",
      (const wchar_t *)v11,
      (__int64)a3,
      a4);
    v23 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
            (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)v11,
            v22);
    v24 = wil::verify_hresult<long>((wil *)v23);
    wil::details::in1diag3::Throw_Hr(retaddr, (void *)0xB1, v25, (const char *)v24, v26);
  }
  v26 = 0;
  v11 = ((__int64 (__fastcall *)(MI_Application *, _QWORD, _QWORD, _QWORD))miApplication.ft->NewSession)(
          &miApplication,
          0,
          0,
          0);
  if ( v11 != 0 )
    goto LABEL_16;
  v34 = &v30;
  memset((char *)v28 + 1, 0, 32);
  v28[0] = a2->reserved2;
  LODWORD(v28[1]) = a2->reserved1;
  qmemcpy(v58, v28, sizeof(v58));
  v59 = 0;
  memset((char *)v28 + 1, 0, 32);
  v28[0] = *(_QWORD *)(a4 + 8);
  LODWORD(v28[1]) = *(_DWORD *)a4;
  qmemcpy(v60, v28, sizeof(v60));
  v61 = 0;
  *(_OWORD *)&v47[1] = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  *(_DWORD *)v47 = v8;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v52 = (_BYTE)a5 != 0;
  v62 = v58;
  v63 = 0x2000;
  v64 = 17;
  v65 = L"BaseKeyProtector";
  v66 = v47;
  v67 = 0x2000;
  v68 = 5;
  v69 = L"UniqueEncryptionIdentifier";
  v70 = v60;
  v71 = 0x2000;
  v72 = 17;
  v73 = L"PlainTextData";
  v74 = &v52;
  v75 = 0x2000;
  v76 = 0;
  v77 = L"RollKeyProtector";
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::SetInstanceProperties(&v29, v10, &v62, 4);
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::InvokeStaticWmiMethod(
    (unsigned int)&v32,
    (unsigned int)&v30,
    v12,
    (unsigned int)L"EncryptDataWithKeyProtector",
    0,
    v29);
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v33.ft = (const MI_InstanceFT *)&v41;
  LODWORD(v33.classDecl) = 0;
  LODWORD(v33.serverName) = 17;
  v33.nameSpace = L"EncryptedData";
  v33.reserved[0] = (ptrdiff_t)&v35;
  LODWORD(v33.reserved[1]) = 0;
  LODWORD(v33.reserved[2]) = 17;
  v33.reserved[3] = (ptrdiff_t)L"EgressKeyProtector";
  v13 = v32;
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::GetInstanceProperties(
    v32,
    &v33,
    (struct std::tuple<wchar_t const *, _MI_Type, unsigned int, _MI_Value *> *)2,
    v14);
  v17 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::MiValueToByteBlob(
          (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)&v35,
          a6,
          v15);
  if ( v17 < 0
    || (v17 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::MiValueToByteBlob(
                (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)&v41,
                a7,
                v18)) < 0 )
  {
    Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::FreeBlobData(
      (Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *)a6,
      v16);
    Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::FreeBlobData(
      (Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *)a7,
      v19);
    v20 = wil::verify_hresult<long>((wil *)(unsigned int)v17);
    wil::details::in1diag3::Throw_Hr(retaddr, (void *)0xE1, v21, (const char *)v20, v27);
  }
  if ( v13 != nullptr && *(_QWORD *)v13 != 0 )
    (*(void (__fastcall **)(Microsoft::HostGuardian::Client::Plugin::CimUtilities *))(*(_QWORD *)v13 + 16LL))(v13);
  if ( v29 != 0 && *(_QWORD *)v29 != 0 )
    (*(void (**)(void))(*(_QWORD *)v29 + 16LL))();
  if ( v31.m128i_i64[1] != 0 )
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))v31.m128i_i64[1])(&v30, 0, 0);
}


// ==================== 0x180009c30: ?FreeBlobData@KeyProtectionOperations@Plugin@Client@HostGuardian@Microsoft@@YAXAEAUHgBlob@@@Z ====================
void __fastcall Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::FreeBlobData(
        Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *this,
        struct HgBlob *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *((void **)this + 1);
  if ( v2 != nullptr )
  {
    LastError = GetLastError();
    CoTaskMemFree(v2);
    SetLastError(LastError);
  }
  *(__m128i *)this = (__m128i)0LL;
}


// ==================== 0x180009c94: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
  wil::details::ReportFailure_Hr<0>(
    this,
    a2,
    (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\keyprotectionoperations.cpp",
    a4,
    v5,
    retaddr,
    v6,
    v7);
}


// ==================== 0x180009cbc: ?UnwrapKeyProtector@KeyProtectionOperations@Plugin@Client@HostGuardian@Microsoft@@YAXAEAU_MI_Application@@AEBUHgBlob@@AEAU7@222@Z ====================
// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::UnwrapKeyProtector(
        Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *this,
        _MI_Application *a2,
        _MI_Value *a3,
        struct HgBlob *a4,
        _MI_Value *a5,
        _MI_Value *a6)
{
  __int64 v9; // rdx
  unsigned int v10; // ebx
  int v11; // r8d
  Microsoft::HostGuardian::Client::Plugin::CimUtilities *v12; // rbx
  unsigned __int64 v13; // r9
  _MI_Result v14; // edx
  unsigned int v15; // eax
  struct HgBlob *v16; // r8
  char v17; // dl
  struct HgBlob *v18; // rdx
  int v19; // edi
  struct HgBlob *v20; // r8
  struct HgBlob *v21; // r8
  struct HgBlob *v22; // r8
  struct HgBlob *v23; // rdx
  struct HgBlob *v24; // rdx
  struct HgBlob *v25; // rdx
  unsigned int v26; // eax
  __int64 v27; // r8
  _MI_Result v28; // edx
  unsigned int v29; // eax
  unsigned int v30; // eax
  __int64 v31; // r8
  int v32; // [rsp+20h] [rbp-E0h]
  int v33; // [rsp+20h] [rbp-E0h]
  __int64 v34; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v35; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v36; // [rsp+50h] [rbp-B0h]
  Microsoft::HostGuardian::Client::Plugin::CimUtilities *v37; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v38[33]; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+89h] [rbp-77h]
  __int16 v40; // [rsp+8Dh] [rbp-73h]
  char v41; // [rsp+8Fh] [rbp-71h]
  _DWORD v42[10]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD *v43; // [rsp+B8h] [rbp-48h] BYREF
  int v44; // [rsp+C0h] [rbp-40h]
  int v45; // [rsp+C8h] [rbp-38h]
  const wchar_t *v46; // [rsp+D0h] [rbp-30h]
  __int64 *v47; // [rsp+D8h] [rbp-28h]
  char v48; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v49; // [rsp+E1h] [rbp-1Fh]
  __int128 v50; // [rsp+F1h] [rbp-Fh]
  int v51; // [rsp+101h] [rbp+1h]
  __int16 v52; // [rsp+105h] [rbp+5h]
  char v53; // [rsp+107h] [rbp+7h]
  char v54; // [rsp+108h] [rbp+8h] BYREF
  __int128 v55; // [rsp+109h] [rbp+9h]
  __int128 v56; // [rsp+119h] [rbp+19h]
  int v57; // [rsp+129h] [rbp+29h]
  __int16 v58; // [rsp+12Dh] [rbp+2Dh]
  char v59; // [rsp+12Fh] [rbp+2Fh]
  char v60; // [rsp+130h] [rbp+30h] BYREF
  __int128 v61; // [rsp+131h] [rbp+31h]
  __int128 v62; // [rsp+141h] [rbp+41h]
  int v63; // [rsp+151h] [rbp+51h]
  __int16 v64; // [rsp+155h] [rbp+55h]
  char v65; // [rsp+157h] [rbp+57h]
  char v66; // [rsp+158h] [rbp+58h] BYREF
  __int128 v67; // [rsp+159h] [rbp+59h]
  __int128 v68; // [rsp+169h] [rbp+69h]
  int v69; // [rsp+179h] [rbp+79h]
  __int16 v70; // [rsp+17Dh] [rbp+7Dh]
  char v71; // [rsp+17Fh] [rbp+7Fh]
  _QWORD v72[4]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v73; // [rsp+1A0h] [rbp+A0h]
  _MI_Instance v74; // [rsp+1B0h] [rbp+B0h] BYREF
  char *v75; // [rsp+1F0h] [rbp+F0h]
  int v76; // [rsp+1F8h] [rbp+F8h]
  int v77; // [rsp+200h] [rbp+100h]
  const wchar_t *v78; // [rsp+208h] [rbp+108h]
  char *v79; // [rsp+210h] [rbp+110h]
  int v80; // [rsp+218h] [rbp+118h]
  int v81; // [rsp+220h] [rbp+120h]
  const wchar_t *v82; // [rsp+228h] [rbp+128h]
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v35 = 0;
  v36 = 0;
  if ( miApplication.ft == nullptr )
  {
    v10 = 4;
LABEL_19:
    Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceError(
      (wchar_t *)L"Failed to create a new session. %d.",
      (const wchar_t *)v10,
      (__int64)a3,
      (__int64)a4);
    v29 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
            (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)v10,
            v28);
    v30 = wil::verify_hresult<long>((wil *)v29);
    wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x21, v31, (const char *)v30, v32);
  }
  v32 = 0;
  v10 = ((__int64 (__fastcall *)(MI_Application *, _QWORD, _QWORD, _QWORD))miApplication.ft->NewSession)(
          &miApplication,
          0,
          0,
          0);
  if ( v10 != 0 )
    goto LABEL_19;
  v47 = &v35;
  memset(&v38[1], 0, 32);
  v39 = 0;
  v40 = 0;
  v41 = 0;
  *(_QWORD *)v38 = a2->reserved2;
  *(_DWORD *)&v38[8] = a2->reserved1;
  qmemcpy(v72, v38, sizeof(v72));
  v73 = 0;
  v43 = v72;
  v44 = 0x2000;
  v45 = 17;
  v46 = L"IngressKeyProtector";
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::SetInstanceProperties(&v34, v9, &v43, 1);
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::InvokeStaticWmiMethod(
    (unsigned int)&v37,
    (unsigned int)&v35,
    v11,
    (unsigned int)L"UnwrapKeyProtector",
    0,
    v34);
  memset(v42, 0, 17);
  v48 = 0;
  v49 = 0;
  v50 = 0;
  v51 = 0;
  v52 = 0;
  v53 = 0;
  v54 = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  v58 = 0;
  v59 = 0;
  v60 = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  v64 = 0;
  v65 = 0;
  v66 = 0;
  v67 = 0;
  v68 = 0;
  v69 = 0;
  v70 = 0;
  v71 = 0;
  v74.ft = (const MI_InstanceFT *)&v48;
  LODWORD(v74.classDecl) = 0;
  LODWORD(v74.serverName) = 17;
  v74.nameSpace = L"EncryptedTransferKey";
  v74.reserved[0] = (ptrdiff_t)&v54;
  LODWORD(v74.reserved[1]) = 0;
  LODWORD(v74.reserved[2]) = 17;
  v74.reserved[3] = (ptrdiff_t)L"EncryptedWrappingKey";
  v75 = &v60;
  v76 = 0;
  v77 = 17;
  v78 = L"EncryptedKeys";
  v79 = &v66;
  v80 = 0;
  v81 = 17;
  v82 = L"EgressKeyProtector";
  v12 = v37;
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::GetInstanceProperties(
    v37,
    &v74,
    (struct std::tuple<wchar_t const *, _MI_Type, unsigned int, _MI_Value *> *)4,
    v13);
  LOBYTE(v14) = v42[0] != 0;
  v15 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
          (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)v42[0],
          v14);
  if ( v17 != 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x4A,
      (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\keyprotectionoperations.cpp",
      (const char *)v15,
      v33);
  v19 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::MiValueToByteBlob(
          (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)&v48,
          a3,
          v16);
  if ( v19 < 0
    || (v19 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::MiValueToByteBlob(
                (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)&v54,
                (const _MI_Value *)a4,
                v20)) < 0
    || (v19 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::MiValueToByteBlob(
                (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)&v60,
                a5,
                v21)) < 0
    || (v19 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::MiValueToByteBlob(
                (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)&v66,
                a6,
                v22)) < 0 )
  {
    Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::FreeBlobData(
      (Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *)a3,
      v18);
    Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::FreeBlobData(a4, v23);
    Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::FreeBlobData(
      (Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *)a5,
      v24);
    Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::FreeBlobData(
      (Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations *)a6,
      v25);
    v26 = wil::verify_hresult<long>((wil *)(unsigned int)v19);
    wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x56, v27, (const char *)v26, v33);
  }
  if ( v12 != nullptr && *(_QWORD *)v12 != 0 )
    (*(void (__fastcall **)(Microsoft::HostGuardian::Client::Plugin::CimUtilities *))(*(_QWORD *)v12 + 16LL))(v12);
  if ( v34 != 0 && *(_QWORD *)v34 != 0 )
    (*(void (**)(void))(*(_QWORD *)v34 + 16LL))();
  if ( v36.m128i_i64[1] != 0 )
    (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))v36.m128i_i64[1])(&v35, 0, 0);
}


// ==================== 0x18000a098: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x18000a0b8: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  const char *v10; // r9
  char *v11; // [rsp+20h] [rbp-E0h]
  const wchar_t *v12; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-B8h]
  char v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  int v16; // [rsp+60h] [rbp-A0h]
  _BYTE v17[24]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v18[2048]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v18, 0, sizeof(v18));
  v14 = 0;
  v7 = -1;
  do
    ++v7;
  while ( v18[v7] != 0 );
  v15 = 0;
  v16 = 1;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v8 = g_pfnResultFromCaughtExceptionInternal(v17, &v18[v7], 2048 - v7, &v14),
        v15 = *(_QWORD *)v8,
        v16 = *(_DWORD *)(v8 + 8),
        (int)v15 >= 0) )
  {
    LODWORD(v15) = -2147024322;
    HIDWORD(v15) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v16 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)0x3F,
      (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
      v10,
      v11,
      a6,
      &v15,
      (const struct wil::details::ResultStatus *)v18,
      v12,
      v13);
  }
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)0x3F,
    (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
    nullptr,
    nullptr,
    a6,
    &v15,
    (const struct wil::details::ResultStatus *)v18);
  return (unsigned int)v15;
}


// ==================== 0x18000a220: ??$ReportFailure_HrMsg@$0A@@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_HrMsg<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        struct wil::details::ResultStatus *a8,
        char *a9,
        char *a10)
{
  __int64 v10; // rax
  unsigned int v11; // r10d
  __int64 v12; // xmm0_8
  const char *v13; // r9
  wil::details *v14; // r11
  const char *v15; // [rsp+20h] [rbp-58h]
  char *v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v10 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v12 = *(_QWORD *)v10;
  v18 = *(_DWORD *)(v10 + 8);
  v17 = v12;
  wil::details::ReportFailure_Msg<0>(v14, (void *)v11, (unsigned int)v13, v13, v15, a6, &v17, a8, a9, v16);
}


// ==================== 0x18000a298: ??$ReportFailure_Msg@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Msg<0>(
        wil::details *this,
        wchar_t *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        char *a9,
        char *a10)
{
  unsigned int v12; // ebp
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-1058h]
  const wchar_t *v15; // [rsp+40h] [rbp-1038h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-1030h]
  _BYTE v17[4136]; // [rsp+50h] [rbp-1028h] BYREF

  v12 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v17, a2, (__int64)a8, a9);
  wil::details::ReportFailure_Base<0,0>(
    this,
    (void *)v12,
    a3,
    v13,
    v14,
    a6,
    a7,
    (const struct wil::details::ResultStatus *)v17,
    v15,
    v16);
}


// ==================== 0x18000a328: ?GetInstanceProperties@CimUtilities@Plugin@Client@HostGuardian@Microsoft@@YAXPEBU_MI_Instance@@PEAV?$tuple@PEB_WW4_MI_Type@@IPEAT_MI_Value@@@std@@_K@Z ====================
void __fastcall Microsoft::HostGuardian::Client::Plugin::CimUtilities::GetInstanceProperties(
        Microsoft::HostGuardian::Client::Plugin::CimUtilities *this,
        const _MI_Instance *a2,
        struct std::tuple<wchar_t const *, _MI_Type, unsigned int, _MI_Value *> *a3)
{
  const MI_Char **p_nameSpace; // rbx
  struct std::tuple<wchar_t const *, _MI_Type, unsigned int, _MI_Value *> *v4; // rsi
  int v6; // r14d
  const char *v7; // rbp
  unsigned int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // eax
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v16; // [rsp+80h] [rbp+18h] BYREF
  int v17; // [rsp+88h] [rbp+20h] BYREF

  if ( a3 != nullptr )
  {
    v17 = 0;
    p_nameSpace = &a2->nameSpace;
    v4 = a3;
    v16 = 0x20000000;
    while ( 1 )
    {
      v6 = *((_DWORD *)p_nameSpace - 2);
      v7 = (const char *)*p_nameSpace;
      if ( this == nullptr || *(_QWORD *)this == 0 )
        break;
      v8 = (*(__int64 (__fastcall **)(Microsoft::HostGuardian::Client::Plugin::CimUtilities *, const char *, _QWORD, int *, int *, _QWORD))(*(_QWORD *)this + 88LL))(
             this,
             v7,
             *(p_nameSpace - 3),
             &v17,
             &v16,
             0);
      v9 = v8;
      if ( v8 != 0 || (v16 | 0x20000000) == 0x20000000 )
      {
        LOBYTE(a2) = 1;
        if ( v8 != 0 )
          goto LABEL_11;
      }
      else
      {
        LOBYTE(a2) = 0;
      }
      v10 = 0x80004003;
LABEL_12:
      LOBYTE(v11) = (_BYTE)a2;
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0x71,
        (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
        (const char *)v10,
        v11,
        (bool)"Failed to get %ws",
        v7);
      LODWORD(v14) = v17;
      LODWORD(v13) = v6;
      LOBYTE(v12) = v17 != v6;
      wil::details::in1diag3::Throw_HrIfMsg(
        retaddr,
        (void *)0x75,
        (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
        (const char *)0x8007070CLL,
        v12,
        (bool)"Unexpected output type for %ws Expected: %u, Actual: %u",
        v7,
        v13,
        v14);
      p_nameSpace += 4;
      v4 = (struct std::tuple<wchar_t const *, _MI_Type, unsigned int, _MI_Value *> *)((char *)v4 - 1);
      if ( v4 == nullptr )
        return;
    }
    v9 = 4;
    LOBYTE(a2) = 1;
LABEL_11:
    v10 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
            (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)v9,
            (_MI_Result)a2);
    goto LABEL_12;
  }
}


// ==================== 0x18000a470: ?GetMessageIdFromCimError@CimUtilities@Plugin@Client@HostGuardian@Microsoft@@YAXPEBU_MI_Instance@@_KPEA_WAEAI@Z ====================
void __fastcall Microsoft::HostGuardian::Client::Plugin::CimUtilities::GetMessageIdFromCimError(
        Microsoft::HostGuardian::Client::Plugin::CimUtilities *this,
        const _MI_Instance *a2,
        __int64 a3,
        wchar_t *a4)
{
  int v6; // [rsp+20h] [rbp-78h]
  _MI_Instance v7; // [rsp+40h] [rbp-58h] BYREF
  __int64 v8; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  memset(v7.reserved, 0, sizeof(v7.reserved));
  v8 = 0;
  v7.ft = (const MI_InstanceFT *)v7.reserved;
  LODWORD(v7.classDecl) = 0;
  LODWORD(v7.serverName) = 13;
  v7.nameSpace = L"MessageID";
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::GetInstanceProperties(
    this,
    &v7,
    (struct std::tuple<wchar_t const *, _MI_Type, unsigned int, _MI_Value *> *)1);
  LOBYTE(v6) = swscanf_s((const wchar_t *const)v7.reserved[0], L"%s %x", a3, 20, a4) == 2;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0xF0,
    (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
    (const char *)0x8000FFFFLL,
    v6,
    (bool)"Unexpected MessageID string '%ws'.",
    (const char *)v7.reserved[0]);
}


// ==================== 0x18000a560: ?HRESULT_FROM_MIRESULT@CimUtilities@Plugin@Client@HostGuardian@Microsoft@@YAJW4_MI_Result@@@Z ====================
__int64 __fastcall Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
        Microsoft::HostGuardian::Client::Plugin::CimUtilities *this,
        _MI_Result a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx

  if ( (int)this <= 13 )
  {
    if ( (_DWORD)this == 13 )
      return 2147749893LL;
    if ( (int)this <= 6 )
    {
      if ( (_DWORD)this == 6 )
        return 2147749890LL;
      if ( (_DWORD)this == 0 )
        return 0;
      v2 = (_DWORD)this - 1;
      if ( v2 == 0 )
        return 2147749889LL;
      v3 = v2 - 1;
      if ( v3 == 0 )
        return 2147749891LL;
      v4 = v3 - 1;
      if ( v4 == 0 )
        return 2147749902LL;
      v5 = v4 - 1;
      if ( v5 != 0 )
      {
        if ( v5 == 1 )
          return 2147749904LL;
        return 2147749889LL;
      }
      return 2147749896LL;
    }
    v7 = (_DWORD)this - 7;
    if ( v7 != 0 )
    {
      v8 = v7 - 1;
      if ( v8 == 0 )
        return 2147749925LL;
      v9 = v8 - 1;
      if ( v9 == 0 )
        return 2147749926LL;
      v10 = v9 - 1;
      if ( v10 == 0 )
        return 2147749901LL;
      v11 = v10 - 1;
      if ( v11 == 0 )
        return 2147749913LL;
      if ( v11 == 1 )
        return 2147749937LL;
      return 2147749889LL;
    }
    return 2147749900LL;
  }
  if ( (int)this <= 22 )
  {
    if ( (_DWORD)this != 22 )
    {
      v12 = (_DWORD)this - 14;
      if ( v12 == 0 )
        return 2147749912LL;
      v13 = v12 - 1;
      if ( v13 == 0 )
        return 2147749911LL;
      v14 = v13 - 1;
      if ( v14 == 0 )
        return 2147749973LL;
      v15 = v14 - 1;
      if ( v15 == 0 )
        return 2147749934LL;
      if ( v15 == 4 )
        return 2147749895LL;
      return 2147749889LL;
    }
    return 2147749896LL;
  }
  v16 = (_DWORD)this - 23;
  if ( v16 != 0 )
  {
    v17 = v16 - 1;
    if ( v17 != 0 )
    {
      v18 = v17 - 1;
      if ( v18 != 0 )
      {
        v19 = v18 - 1;
        if ( v19 != 0 )
        {
          v20 = v19 - 1;
          if ( v20 == 0 )
            return 2147749996LL;
          if ( v20 == 1 )
            return 2147749939LL;
          return 2147749889LL;
        }
      }
      return 2147749900LL;
    }
  }
  return 2147749889LL;
}


// ==================== 0x18000a6a0: ?InvokeStaticWmiMethod@CimUtilities@Plugin@Client@HostGuardian@Microsoft@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_MI_Instance@@P6A?AW4_MI_Result@@PEAU1@@Z$1?MI_Instance_Delete_Private@CimUtilities@Plugin@Client@HostGuardian@Microsoft@@YA?AW42@0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAU_MI_Session@@PEB_W11PEBU_MI_Instance@@@Z ====================
// Hidden C++ exception states: #wind=1
_MI_Operation **__fastcall Microsoft::HostGuardian::Client::Plugin::CimUtilities::InvokeStaticWmiMethod(
        _MI_Operation **a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  _MI_Operation **v6; // r14
  __int64 v7; // rax
  void *v8; // rcx
  const _MI_Instance *v9; // rdx
  unsigned int v10; // edi
  unsigned int v11; // esi
  unsigned int v12; // eax
  void *v13; // r8
  const char *v14; // r9
  unsigned int v15; // r8d
  const char *v16; // r9
  char v17; // al
  unsigned int v18; // eax
  char v19; // dl
  _MI_Result v20; // edx
  unsigned int v21; // eax
  _MI_Operation *v22; // rdx
  __int64 v24; // [rsp+0h] [rbp-108h] BYREF
  unsigned int *v25; // [rsp+20h] [rbp-E8h]
  Microsoft::HostGuardian::Client::Plugin::CimUtilities **v26; // [rsp+28h] [rbp-E0h]
  __int64 v27; // [rsp+30h] [rbp-D8h]
  __int64 v28; // [rsp+38h] [rbp-D0h]
  __int64 v29; // [rsp+40h] [rbp-C8h]
  __int64 *v30; // [rsp+48h] [rbp-C0h]
  char v31[4]; // [rsp+60h] [rbp-A8h] BYREF
  int v32; // [rsp+64h] [rbp-A4h] BYREF
  int v33; // [rsp+68h] [rbp-A0h]
  _MI_Result v34[2]; // [rsp+70h] [rbp-98h] BYREF
  void *v35; // [rsp+78h] [rbp-90h] BYREF
  Microsoft::HostGuardian::Client::Plugin::CimUtilities *v36; // [rsp+80h] [rbp-88h] BYREF
  __int64 (__fastcall ***v37)(_QWORD, _MI_Result *); // [rsp+88h] [rbp-80h] BYREF
  __int64 v38; // [rsp+90h] [rbp-78h] BYREF
  __m128i v39; // [rsp+98h] [rbp-70h]
  _MI_Operation **v40; // [rsp+B0h] [rbp-58h]
  __int64 *v41; // [rsp+B8h] [rbp-50h]
  unsigned __int64 v42[5]; // [rsp+C0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v6 = a1;
  v40 = a1;
  v32 = 0;
  v38 = 0;
  v39 = 0;
  if ( a2 != 0 )
  {
    v7 = *(_QWORD *)(a2 + 16);
    if ( v7 != 0 )
    {
      v30 = &v38;
      v29 = 0;
      v28 = a6;
      v27 = 0;
      v26 = (Microsoft::HostGuardian::Client::Plugin::CimUtilities **)a4;
      v25 = (unsigned int *)L"MSFT_HgsKeyProtectorOperations";
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, const wchar_t *))(v7 + 48))(
        a2,
        0,
        0,
        L"Root\\Microsoft\\Windows\\Hgs");
    }
  }
  v41 = &v38;
  v31[0] = 0;
  v8 = nullptr;
  v35 = nullptr;
  v37 = nullptr;
  v36 = nullptr;
  if ( v39.m128i_i64[1] != 0 )
  {
    v26 = &v36;
    v25 = (unsigned int *)&v35;
    v10 = (*(__int64 (__fastcall **)(__int64 *, __int64 (__fastcall ****)(_QWORD, _MI_Result *), char *, int *))(v39.m128i_i64[1] + 24))(
            &v38,
            &v37,
            v31,
            &v32);
    v33 = v10;
    v11 = 4;
    if ( v10 != 0 )
    {
      v12 = v32;
    }
    else
    {
      v33 = 0;
      v12 = v32;
      if ( v32 == 0 )
        goto LABEL_22;
    }
    v8 = v35;
  }
  else
  {
    v11 = 4;
    v12 = 4;
    v32 = 4;
    v10 = 4;
    v33 = 4;
  }
  v13 = &unk_18000DEC8;
  if ( v8 != nullptr )
    v13 = v8;
  if ( v10 != 0 )
    v12 = v10;
  Microsoft::HostGuardian::Client::Plugin::EventUtilities::TraceError(
    (wchar_t *)L"Failed to get the output instance. Error code:%u. Message:%s",
    (const wchar_t *)v12,
    (__int64)v13,
    a4,
    v25,
    v26,
    v27,
    v28,
    v29,
    v30);
  v14 = nullptr;
  v34[0] = MI_RESULT_OK;
  if ( v36 == nullptr )
    goto LABEL_18;
  try
  {
    Microsoft::HostGuardian::Client::Plugin::CimUtilities::GetMessageIdFromCimError(
      v36,
      v9,
      (__int64)v42,
      (wchar_t *)v34);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, &v24, v15, v16);
    v11 = 4;
    v10 = v33;
    v6 = v40;
  }
  v14 = (const char *)(unsigned int)v34[0];
  if ( v34[0] < MI_RESULT_OK )
  {
    LOBYTE(v9) = 1;
    v17 = 1;
  }
  else
  {
LABEL_18:
    v17 = 0;
    LOBYTE(v9) = 1;
  }
  if ( v17 != 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x41,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
      v14,
      (int)v25);
  v12 = v32;
  if ( v10 == 0 )
  {
    if ( v32 != 0 )
    {
LABEL_23:
      v10 = v12;
      goto LABEL_24;
    }
LABEL_22:
    LOBYTE(v9) = 0;
    goto LABEL_23;
  }
LABEL_24:
  v18 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
          (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)v10,
          (_MI_Result)v9);
  if ( v19 != 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x45,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
      (const char *)v18,
      (int)v25);
  if ( v37 == nullptr )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x46,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
      (const char *)0x80070490LL,
      (int)v25);
  v20 = MI_RESULT_OK;
  *(_QWORD *)v34 = 0;
  if ( *v37 != nullptr )
  {
    v11 = (**v37)(v37, v34);
    v20 = v34[0];
  }
  v21 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
          (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)v11,
          v20);
  if ( v11 != 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
      (const char *)v21,
      (int)v25);
  if ( v22 == nullptr )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x52,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
      (const char *)0x80004003LL,
      (int)v25);
  *v6 = v22;
  Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Operation_Close_Private(
    (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)&v38,
    v22);
  return v6;
}


// ==================== 0x18000a9b0: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x18000a9d0: ?MI_Operation_Close_Private@CimUtilities@Plugin@Client@HostGuardian@Microsoft@@YA?AW4_MI_Result@@PEAU_MI_Operation@@@Z ====================
__int64 __fastcall Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Operation_Close_Private(
        Microsoft::HostGuardian::Client::Plugin::CimUtilities *this,
        _MI_Operation *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  __int64 v5; // rax
  char v7; // [rsp+70h] [rbp+28h] BYREF
  int v8; // [rsp+78h] [rbp+30h] BYREF
  __int64 v9; // [rsp+80h] [rbp+38h] BYREF
  __int64 v10; // [rsp+88h] [rbp+40h] BYREF

  v10 = 0;
  v8 = 0;
  v3 = 4;
  v9 = 0;
  v7 = 0;
  if ( this != nullptr )
  {
    while ( 1 )
    {
      v4 = (__int64)this + 16;
      v5 = *((_QWORD *)this + 2);
      if ( v5 == 0 )
        break;
      if ( (*(unsigned int (__fastcall **)(Microsoft::HostGuardian::Client::Plugin::CimUtilities *, __int64 *, char *, int *, __int64 *, _QWORD))(v5 + 24))(
             this,
             &v10,
             &v7,
             &v8,
             &v9,
             0) != 0
        || v8 != 0 )
      {
        goto LABEL_10;
      }
      if ( v7 != 1 )
        goto LABEL_9;
    }
  }
  else
  {
    v4 = 16;
  }
  v8 = 4;
  v7 = 0;
LABEL_9:
  if ( this != nullptr )
  {
LABEL_10:
    if ( *(_QWORD *)v4 != 0 )
      return (**(unsigned int (__fastcall ***)(Microsoft::HostGuardian::Client::Plugin::CimUtilities *))v4)(this);
  }
  return v3;
}


// ==================== 0x18000aa78: ?MiValueToByteBlob@CimUtilities@Plugin@Client@HostGuardian@Microsoft@@YAJAEBT_MI_Value@@AEAUHgBlob@@@Z ====================
__int64 __fastcall Microsoft::HostGuardian::Client::Plugin::CimUtilities::MiValueToByteBlob(
        Microsoft::HostGuardian::Client::Plugin::CimUtilities *this,
        const _MI_Value *a2,
        struct HgBlob *a3)
{
  SIZE_T v5; // rsi
  char *v6; // rax
  char *v7; // rbx
  size_t v8; // r8
  const void *v9; // rdx
  __int64 v11; // rcx
  char *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_DWORD *)this + 2) == 0 || *(_QWORD *)this == 0 )
    return 0;
  v5 = *((unsigned int *)this + 2);
  v6 = (char *)CoTaskMemAlloc(v5);
  v7 = v6;
  if ( v6 != nullptr )
  {
    if ( v6 != &v6[v5] )
      memset_0(v6, 0, (unsigned int)v5);
    v8 = *((unsigned int *)this + 2);
    v9 = *(const void **)this;
    if ( *((_DWORD *)this + 2) == 0 )
      goto LABEL_9;
    if ( v9 != nullptr )
    {
      memcpy_0(v7, v9, v8);
LABEL_9:
      a2->uint32 = *((_DWORD *)this + 2);
      *(&a2->uint64 + 1) = (MI_Uint64)v7;
      return 0;
    }
    memset_0(v7, 0, v8);
    *(_DWORD *)_o__errno(v11) = 22;
    invalid_parameter_noinfo();
    LODWORD(v12) = 22;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xCD,
      (unsigned int)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
      (const char *)0x80004005LL,
      (int)"Failed to call memcpy_s. Error:%d",
      v12);
    CoTaskMemFree(v7);
    return 2147500037LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}


// ==================== 0x18000ab98: ?SetInstanceProperties@CimUtilities@Plugin@Client@HostGuardian@Microsoft@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_MI_Instance@@P6A?AW4_MI_Result@@PEAU1@@Z$1?MI_Instance_Delete_Private@CimUtilities@Plugin@Client@HostGuardian@Microsoft@@YA?AW42@0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEAU_MI_Application@@PEAV?$tuple@PEB_WW4_MI_Type@@IPEAT_MI_Value@@@std@@_K@Z ====================
// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::HostGuardian::Client::Plugin::CimUtilities::SetInstanceProperties(
        __int64 *a1,
        _MI_Result a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned int v7; // esi
  unsigned __int64 v8; // rbp
  unsigned int *v9; // rdi
  _MI_Result v10; // edx
  __int64 v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // eax
  char v14; // dl
  unsigned int v16; // eax
  int v17; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a1 = 0;
  if ( a3 == 0 )
    return a1;
  *a1 = 0;
  if ( miApplication.ft == nullptr )
  {
    *a1 = 0;
    v7 = 4;
LABEL_16:
    v16 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
            (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)v7,
            a2);
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x89,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
      (const char *)v16,
      v17);
  }
  v7 = ((__int64 (__fastcall *)(MI_Application *, const wchar_t *, _QWORD, __int64 *))miApplication.ft->NewInstance)(
         &miApplication,
         L"__parameters",
         0,
         a1);
  if ( v7 != 0 )
    goto LABEL_16;
  if ( *a1 == 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x8A,
      (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
      (const char *)0x80004003LL,
      v17);
  v8 = 0;
  if ( a4 != 0 )
  {
    v9 = (unsigned int *)(a3 + 16);
    do
    {
      v10 = *(v9 - 2);
      v11 = *a1;
      if ( *a1 != 0 && *(_QWORD *)v11 != 0 )
      {
        v17 = *(v9 - 2);
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v11 + 64LL))(
                v11,
                *((_QWORD *)v9 + 1),
                *((_QWORD *)v9 - 2),
                *v9);
        LOBYTE(v10) = v12 != 0;
      }
      else
      {
        v12 = 4;
        LOBYTE(v10) = 1;
      }
      v13 = Microsoft::HostGuardian::Client::Plugin::CimUtilities::HRESULT_FROM_MIRESULT(
              (Microsoft::HostGuardian::Client::Plugin::CimUtilities *)v12,
              v10);
      if ( v14 != 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x99,
          (__int64)"servercommon\\base\\securehostingservice\\common\\service\\plugin\\cimutilities.cpp",
          (const char *)v13,
          v17);
      ++v8;
      v9 += 8;
    }
    while ( v8 < a4 );
  }
  return a1;
}


// ==================== 0x18000acec: ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ ====================
bool wil::details::in1diag3::Throw_HrIfMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        char a5,
        int a6,
        const char *a7,
        ...)
{
  void *v8; // [rsp+20h] [rbp-38h]
  char *v9; // [rsp+38h] [rbp-20h]
  const char *retaddr; // [rsp+58h] [rbp+0h]

  if ( a5 != 0 )
  {
    LODWORD(v8) = (_DWORD)a4;
    wil::details::in1diag3::_Throw_HrMsg(this, a2, a3, retaddr, v8, a6, (const char *)&a7, v9);
  }
  return false;
}


// ==================== 0x18000ad38: ?_Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBD0J1PEAD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        char *a4,
        void *a5,
        struct wil::details::ResultStatus *a6,
        char *a7,
        char *a8)
{
  const char *v8; // [rsp+20h] [rbp-38h]
  void *v9; // [rsp+30h] [rbp-28h]
  char *v10; // [rsp+48h] [rbp-10h]

  LODWORD(v9) = (_DWORD)a5;
  wil::details::ReportFailure_HrMsg<0>(this, a2, a3, a4, v8, a4, v9, a6, a7, v10);
}


// ==================== 0x18000ae90: _alloca_probe ====================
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


// ==================== 0x18000b016: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0(__int64 a1, __int64 a2)
{
  wchar_t *v3; // rbx
  __int64 v4; // rax
  int v5; // eax

  v3 = *(wchar_t **)(a2 + 64);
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


// ==================== 0x18000b07b: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x18000b09f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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
    wil::GetFailureLogString(v5, *(wchar_t **)(a2 + 160), v6 + 24, a4);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(v6 + 36);
  *(_DWORD *)(a2 + 80) = (*(_BYTE *)(v6 + 28) & 8) != 0;
  return 0;
}


// ==================== 0x18000b108: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1(__int64 a1, __int64 a2)
{
  wchar_t *v3; // rbx
  __int64 v4; // rax

  v3 = *(wchar_t **)(a2 + 152);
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


// ==================== 0x18000b17b: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::details::RecognizeCaughtExceptionFromCallback(*(wil::details **)(a2 + 152), *(wchar_t **)(a2 + 160));
  if ( v3 >= 0 )
    return 1;
  *(_DWORD *)(a2 + 72) = v3;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v3);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x18000b1d3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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
    wil::GetFailureLogString(v5, *(wchar_t **)(a2 + 160), v6 + 24, a4);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(v6 + 36);
  *(_DWORD *)(a2 + 80) = (*(_BYTE *)(v6 + 28) & 8) != 0;
  return 0;
}


// ==================== 0x18000b23c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4(__int64 a1, __int64 a2)
{
  wchar_t *v3; // rbx
  __int64 v4; // rax

  v3 = *(wchar_t **)(a2 + 152);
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


// ==================== 0x18000b2af: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5(__int64 a1, __int64 a2)
{
  wchar_t *v3; // rbx
  __int64 v4; // rax

  v3 = *(wchar_t **)(a2 + 152);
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


// ==================== 0x18000b322: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x18000b346: `std::vector<std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t> >,std::allocator<std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t> > > >::_Emplace_reallocate<std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t> > const &>'::`1'::catch$9 ====================
void __fastcall __noreturn `std::vector<std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t> >,std::allocator<std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t> > > >::_Emplace_reallocate<std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t> > const &>'::`1'::catch$9(
        __int64 a1,
        __int64 a2,
        std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>> *a3)
{
  std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::wstring>>(
    *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)(a2 + 112),
    *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const *)(a2 + 40),
    a3);
  std::allocator<std::wstring>::deallocate(
    v4,
    *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const *)(a2 + 136),
    *(_QWORD *)(a2 + 120));
  throw;
}


// ==================== 0x18000b380: `std::vector<std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t> >,std::allocator<std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t> > > >::_Reallocate<0>'::`1'::catch$3 ====================
void __fastcall __noreturn `std::vector<std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t> >,std::allocator<std::basic_string<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t> > > >::_Reallocate<0>'::`1'::catch$3(
        std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>> *a1,
        __int64 a2)
{
  std::allocator<std::wstring>::deallocate(
    a1,
    *(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *const *)(a2 + 64),
    **(_QWORD **)(a2 + 72));
  throw;
}


// ==================== 0x18000b3ad: `Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData'::`1'::dtor$0 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring(*(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)(a2 + 32));
}


// ==================== 0x18000b3bf: `Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData'::`1'::dtor$1 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(*(_QWORD *)(a2 + 32) + 32LL));
}


// ==================== 0x18000b3d5: `Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData'::`1'::dtor$2 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)(*(_QWORD *)(a2 + 32) + 64LL));
}


// ==================== 0x18000b3eb: `Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData'::`1'::dtor$3 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)(*(_QWORD *)(a2 + 32) + 88LL));
}


// ==================== 0x18000b401: `Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData'::`1'::dtor$5 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::HgsClientData::HgsClientData'::`1'::dtor$5(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(a2 + 48));
}


// ==================== 0x18000b413: `Microsoft::HostGuardian::Client::Plugin::HgsClientData::SetShsValuesFromRegistry'::`1'::dtor$2 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::HgsClientData::SetShsValuesFromRegistry'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::vector<std::wstring>::~vector<std::wstring>((std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> *)(a2 + 72));
}


// ==================== 0x18000b425: `wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t> > > >'::`1'::dtor$0 ====================
void __fastcall `wil::make_unique_string<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (__cdecl*)(void *),&CoTaskMemFree,wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t> > > >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<wchar_t *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, wchar_t *, wchar_t *, 0, std::nullptr_t>>> **)(a2 + 96));
  }
}


// ==================== 0x18000b452: `DecryptDataWithKeyProtector'::`1'::catch$0 ====================
__int64 __fastcall `DecryptDataWithKeyProtector'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x120,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18000b487: `EncryptDataWithKeyProtector'::`1'::catch$0 ====================
__int64 __fastcall `EncryptDataWithKeyProtector'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x10E,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18000b4bc: `FreeAttestationResults'::`1'::catch$4 ====================
__int64 __fastcall `FreeAttestationResults'::`1'::catch$4(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0xDE,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18000b4f1: `FreeBlobData'::`1'::catch$0 ====================
__int64 __fastcall `FreeBlobData'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x129,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18000b526: `InitializeAttestationPlugin'::`1'::catch$8 ====================
__int64 __fastcall `InitializeAttestationPlugin'::`1'::catch$8(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 272) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 264),
                            (void *)0x51,
                            a3,
                            a4);
  return 0;
}


// ==================== 0x18000b561: `QueryAttestationResults'::`1'::dtor$0 ====================
void __fastcall `QueryAttestationResults'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::HostGuardian::Client::Plugin::HgsClientData::~HgsClientData((Microsoft::HostGuardian::Client::Plugin::HgsClientData *)(a2 + 160));
}


// ==================== 0x18000b573: `QueryAttestationResults'::`1'::dtor$1 ====================
void __fastcall `QueryAttestationResults'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::vector<enum AttestationResultType>::~vector<enum AttestationResultType>((std::vector<enum AttestationResultType, class std::allocator<enum AttestationResultType>> *)(a2 + 64));
}


// ==================== 0x18000b585: `QueryAttestationResults'::`1'::dtor$2 ====================
void __fastcall `QueryAttestationResults'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(a2 + 128));
}


// ==================== 0x18000b597: `QueryAttestationResults'::`1'::catch$10 ====================
__int64 __fastcall `QueryAttestationResults'::`1'::catch$10(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 376),
                           (void *)0x92,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18000b5cf: `RequestCAIntermediateCertificate'::`1'::dtor$0 ====================
void __fastcall `RequestCAIntermediateCertificate'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::HostGuardian::Client::Plugin::HgsClientData::~HgsClientData((Microsoft::HostGuardian::Client::Plugin::HgsClientData *)(a2 + 144));
}


// ==================== 0x18000b5e1: `Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForMultiString'::`1'::dtor$3 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForMultiString'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)(a2 + 104));
}


// ==================== 0x18000b5f3: `RequestCAIntermediateCertificate'::`1'::catch$10 ====================
__int64 __fastcall `RequestCAIntermediateCertificate'::`1'::catch$10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 360),
                           (void *)0xCF,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18000b62b: `UninitializeAttestationPlugin'::`1'::catch$0 ====================
__int64 __fastcall `UninitializeAttestationPlugin'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x5F,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18000b660: `UnwrapKeyProtector'::`1'::catch$0 ====================
__int64 __fastcall `UnwrapKeyProtector'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xF6,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18000b695: `Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForMultiString'::`1'::dtor$0 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForMultiString'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    std::vector<std::wstring>::~vector<std::wstring>(*(std::vector<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>, class std::allocator<class std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>>>> **)(a2 + 88));
  }
}


// ==================== 0x18000b6c2: `Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForString'::`1'::dtor$1 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForString'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)(a2 + 72));
}


// ==================== 0x18000b6d4: `Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForString'::`1'::dtor$2 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForString'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::unique_ptr<unsigned char [0]>::~unique_ptr<unsigned char [0]>((std::unique_ptr<unsigned char [0], struct std::default_delete<unsigned char [0]>> *)(a2 + 96));
}


// ==================== 0x18000b6e6: `Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForString'::`1'::dtor$0 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::RegistryUtilities::QueryRegistryKeyForString'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> **)(a2 + 88));
  }
}


// ==================== 0x18000b713: `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::DecryptDataWithKeyProtector'::`1'::dtor$0 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::DecryptDataWithKeyProtector'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Session *,enum _MI_Result (*)(_MI_Session *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Session_Close_Private(_MI_Session *),wistd::integral_constant<unsigned __int64,0>,_MI_Session *,_MI_Session *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Session *,enum _MI_Result (*)(_MI_Session *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Session_Close_Private(_MI_Session *),wistd::integral_constant<unsigned __int64,0>,_MI_Session *,_MI_Session *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MI_Session *, _MI_Result (*)(_MI_Session *), &_MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Session_Close_Private(_MI_Session *), struct wistd::integral_constant<unsigned __int64, 0>, _MI_Session *, _MI_Session *, 0, std::nullptr_t>>> *)(a2 + 240));
}


// ==================== 0x18000b725: `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::EncryptDataWithKeyProtector'::`1'::dtor$1 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::EncryptDataWithKeyProtector'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Instance *,enum _MI_Result (*)(_MI_Instance *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *),wistd::integral_constant<unsigned __int64,0>,_MI_Instance *,_MI_Instance *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Instance *,enum _MI_Result (*)(_MI_Instance *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *),wistd::integral_constant<unsigned __int64,0>,_MI_Instance *,_MI_Instance *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MI_Instance *, _MI_Result (*)(_MI_Instance *), &_MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *), struct wistd::integral_constant<unsigned __int64, 0>, _MI_Instance *, _MI_Instance *, 0, std::nullptr_t>>> *)(a2 + 104));
}


// ==================== 0x18000b737: `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::EncryptDataWithKeyProtector'::`1'::dtor$2 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::EncryptDataWithKeyProtector'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Instance *,enum _MI_Result (*)(_MI_Instance *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *),wistd::integral_constant<unsigned __int64,0>,_MI_Instance *,_MI_Instance *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Instance *,enum _MI_Result (*)(_MI_Instance *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *),wistd::integral_constant<unsigned __int64,0>,_MI_Instance *,_MI_Instance *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MI_Instance *, _MI_Result (*)(_MI_Instance *), &_MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *), struct wistd::integral_constant<unsigned __int64, 0>, _MI_Instance *, _MI_Instance *, 0, std::nullptr_t>>> *)(a2 + 136));
}


// ==================== 0x18000b749: `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::EncryptDataWithKeyProtector'::`1'::dtor$0 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::EncryptDataWithKeyProtector'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Session *,enum _MI_Result (*)(_MI_Session *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Session_Close_Private(_MI_Session *),wistd::integral_constant<unsigned __int64,0>,_MI_Session *,_MI_Session *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Session *,enum _MI_Result (*)(_MI_Session *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Session_Close_Private(_MI_Session *),wistd::integral_constant<unsigned __int64,0>,_MI_Session *,_MI_Session *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MI_Session *, _MI_Result (*)(_MI_Session *), &_MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Session_Close_Private(_MI_Session *), struct wistd::integral_constant<unsigned __int64, 0>, _MI_Session *, _MI_Session *, 0, std::nullptr_t>>> *)(a2 + 208));
}


// ==================== 0x18000b75b: `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::UnwrapKeyProtector'::`1'::dtor$0 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::UnwrapKeyProtector'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Session *,enum _MI_Result (*)(_MI_Session *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Session_Close_Private(_MI_Session *),wistd::integral_constant<unsigned __int64,0>,_MI_Session *,_MI_Session *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Session *,enum _MI_Result (*)(_MI_Session *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Session_Close_Private(_MI_Session *),wistd::integral_constant<unsigned __int64,0>,_MI_Session *,_MI_Session *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MI_Session *, _MI_Result (*)(_MI_Session *), &_MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Session_Close_Private(_MI_Session *), struct wistd::integral_constant<unsigned __int64, 0>, _MI_Session *, _MI_Session *, 0, std::nullptr_t>>> *)(a2 + 216));
}


// ==================== 0x18000b76d: `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::UnwrapKeyProtector'::`1'::dtor$1 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::UnwrapKeyProtector'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Instance *,enum _MI_Result (*)(_MI_Instance *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *),wistd::integral_constant<unsigned __int64,0>,_MI_Instance *,_MI_Instance *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Instance *,enum _MI_Result (*)(_MI_Instance *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *),wistd::integral_constant<unsigned __int64,0>,_MI_Instance *,_MI_Instance *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MI_Instance *, _MI_Result (*)(_MI_Instance *), &_MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *), struct wistd::integral_constant<unsigned __int64, 0>, _MI_Instance *, _MI_Instance *, 0, std::nullptr_t>>> *)(a2 + 64));
}


// ==================== 0x18000b77f: `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::UnwrapKeyProtector'::`1'::dtor$2 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::KeyProtectionOperations::UnwrapKeyProtector'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Instance *,enum _MI_Result (*)(_MI_Instance *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *),wistd::integral_constant<unsigned __int64,0>,_MI_Instance *,_MI_Instance *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Instance *,enum _MI_Result (*)(_MI_Instance *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *),wistd::integral_constant<unsigned __int64,0>,_MI_Instance *,_MI_Instance *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MI_Instance *, _MI_Result (*)(_MI_Instance *), &_MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *), struct wistd::integral_constant<unsigned __int64, 0>, _MI_Instance *, _MI_Instance *, 0, std::nullptr_t>>> *)(a2 + 96));
}


// ==================== 0x18000b791: `Microsoft::HostGuardian::Client::Plugin::CimUtilities::InvokeStaticWmiMethod'::`1'::dtor$0 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::CimUtilities::InvokeStaticWmiMethod'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Operation *,enum _MI_Result (*)(_MI_Operation *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Operation_Close_Private(_MI_Operation *),wistd::integral_constant<unsigned __int64,0>,_MI_Operation *,_MI_Operation *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Operation *,enum _MI_Result (*)(_MI_Operation *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Operation_Close_Private(_MI_Operation *),wistd::integral_constant<unsigned __int64,0>,_MI_Operation *,_MI_Operation *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MI_Operation *, _MI_Result (*)(_MI_Operation *), &_MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Operation_Close_Private(_MI_Operation *), struct wistd::integral_constant<unsigned __int64, 0>, _MI_Operation *, _MI_Operation *, 0, std::nullptr_t>>> *)(a2 + 184));
}


// ==================== 0x18000b7a3: `Microsoft::HostGuardian::Client::Plugin::CimUtilities::InvokeStaticWmiMethod'::`1'::catch$6 ====================
__int64 __fastcall `Microsoft::HostGuardian::Client::Plugin::CimUtilities::InvokeStaticWmiMethod'::`1'::catch$6(
        __int64 a1,
        wil::details::in1diag3 **a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(a2[33], a2, a3, a4);
  return 0;
}


// ==================== 0x18000b7d4: `Microsoft::HostGuardian::Client::Plugin::CimUtilities::SetInstanceProperties'::`1'::dtor$0 ====================
void __fastcall `Microsoft::HostGuardian::Client::Plugin::CimUtilities::SetInstanceProperties'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Instance *,enum _MI_Result (*)(_MI_Instance *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *),wistd::integral_constant<unsigned __int64,0>,_MI_Instance *,_MI_Instance *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_MI_Instance *,enum _MI_Result (*)(_MI_Instance *),&enum _MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *),wistd::integral_constant<unsigned __int64,0>,_MI_Instance *,_MI_Instance *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_MI_Instance *, _MI_Result (*)(_MI_Instance *), &_MI_Result Microsoft::HostGuardian::Client::Plugin::CimUtilities::MI_Instance_Delete_Private(_MI_Instance *), struct wistd::integral_constant<unsigned __int64, 0>, _MI_Instance *, _MI_Instance *, 0, std::nullptr_t>>> **)(a2 + 96));
  }
}

