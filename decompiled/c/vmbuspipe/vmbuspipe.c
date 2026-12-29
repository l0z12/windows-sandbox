// Binary: vmbuspipe.dll
// Group:  vmbuspipe.c
// Functions: 205

// ==================== 0x180001150: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001174: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001184: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800011a0: initialize_msvcrt_compatibility ====================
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


// ==================== 0x1800011d0: dllmain_crt_dispatch ====================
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


// ==================== 0x180001228: dllmain_crt_process_attach ====================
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


// ==================== 0x180001340: dllmain_crt_process_detach ====================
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


// ==================== 0x1800013c8: dllmain_dispatch ====================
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
      JUMPOUT(0x1800014A6LL);
  }
  return v7;
}


// ==================== 0x180001500: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001574: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x180001580: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x1800015a4: __scrt_acquire_startup_lock ====================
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


// ==================== 0x1800015e4: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180001620: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x18000163c: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x18000166c: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180001688: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x1800016f0: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180001728: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001744: __scrt_initialize_crt ====================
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


// ==================== 0x180001784: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x18000180ELL);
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


// ==================== 0x180001818: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x1800018b8: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x1800018e4: __scrt_uninitialize_crt ====================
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


// ==================== 0x180001914: _onexit ====================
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


// ==================== 0x180001954: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001974: ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void *__fastcall operator new[](size_t a1, const std::nothrow_t *a2)
{
  return operator new(a1, a2);
}


// ==================== 0x180001a64: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001a78: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180001a8c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180001ab0: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180001ac0: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180001ad0: __scrt_fastfail ====================
void __fastcall _scrt_fastfail(unsigned int a1)
{
  ULONG64 Rip; // rbx
  struct _RUNTIME_FUNCTION *v3; // rax
  BOOL v4; // ebx
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v6[4]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD64 v7; // [rsp+60h] [rbp-A0h]
  CONTEXT ContextRecord; // [rsp+F0h] [rbp-10h] BYREF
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


// ==================== 0x180001cc8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180001de8: capture_previous_context ====================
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


// ==================== 0x180001e74: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180001e80: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180001ec4: __isa_available_init ====================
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


// ==================== 0x180002078: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002084: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x1800021e4: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x18000220c: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180002236: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002242: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x18000224e: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x18000225a: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002266: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002272: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x18000227e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x18000228a: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002296: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x1800022a2: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x1800022ae: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x1800022ba: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x1800022c6: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x1800022d2: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x1800022de: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1800022ea: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1800022f6: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002302: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x18000230e: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x18000231a: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002332: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x18000234a: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002358: _vsnwprintf ====================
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


// ==================== 0x1800023c0: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x1800023cc: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x1800023d8: ??$?0$00X@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z ====================
struct wistd::unique_ptr<void, struct wil::process_heap_deleter> *__fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
        wistd::unique_ptr<void, struct wil::process_heap_deleter> *this,
        void *a2)
{
  *(_QWORD *)this = a2;
  return this;
}


// ==================== 0x1800023e8: ??$?8XUprocess_heap_deleter@wil@@@wistd@@YA_NAEBV?$unique_ptr@XUprocess_heap_deleter@wil@@@0@$$T@Z ====================
bool __fastcall wistd::operator==<void,wil::process_heap_deleter>(_QWORD *a1)
{
  return *a1 == 0;
}


// ==================== 0x1800023f8: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
        enum wil::details::ReportFailureOptions a10)
{
  wil::details::ReportFailure_Return<1>(this, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ==================== 0x180002404: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  const unsigned __int16 *v8; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v9; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_Return<2>(this, a2, a3, a4, a5, a6, a7, a8, v8, v9);
}


// ==================== 0x18000244c: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<3,0>(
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
  const char *v10; // [rsp+20h] [rbp-38h]
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x180002478: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  int v10; // edx
  const char *v11; // r9
  const char *v12; // [rsp+20h] [rbp-48h]
  const char *v13; // [rsp+20h] [rbp-48h]
  void *v14; // [rsp+30h] [rbp-38h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-20h]
  _DWORD v18[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(
                    this,
                    a2,
                    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                    a4,
                    v12,
                    a6,
                    v14);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v18[0] = LastErrorFail;
  v18[2] = 0;
  v18[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)LastErrorFail, v10);
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v7,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v11,
    v13,
    a6,
    v18,
    v15,
    v16,
    v17);
}


// ==================== 0x1800024ec: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // esi
  int LastErrorFail; // eax
  int v10; // edx
  unsigned int v11; // ebx
  const char *v12; // r9
  const char *v14; // [rsp+20h] [rbp-48h]
  const char *v15; // [rsp+20h] [rbp-48h]
  void *v16; // [rsp+30h] [rbp-38h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-28h]
  enum wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-20h]
  _DWORD v19[4]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v14, a6, v16);
  v11 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v11 = (unsigned __int16)LastErrorFail | 0x80070000;
  v19[0] = v11;
  v19[2] = 0;
  v19[1] = wil::details::HrToNtStatus((wil::details *)v11, v10);
  wil::details::ReportFailure_Base<1,0>(this, (void *)v7, a3, v12, v15, a6, v19, nullptr, v17, v18);
  return v11;
}


// ==================== 0x180002588: ??$ReportFailure_GetLastErrorHrMsg@$00@details@wil@@YAJPEAXIPEBD1101PEAD@Z ====================
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHrMsg<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        struct wil::details::ResultStatus *a7,
        const char *a8)
{
  unsigned int v9; // esi
  int LastErrorFail; // eax
  int v12; // edx
  unsigned int v13; // ebx
  const char *v14; // r9
  const char *v16; // [rsp+20h] [rbp-48h]
  const char *v17; // [rsp+20h] [rbp-48h]
  void *v18; // [rsp+30h] [rbp-38h]
  char *v19; // [rsp+48h] [rbp-20h]
  _DWORD v20[4]; // [rsp+50h] [rbp-18h] BYREF

  v9 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v16, a6, v18);
  v13 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v13 = (unsigned __int16)LastErrorFail | 0x80070000;
  v20[0] = v13;
  v20[2] = 0;
  v20[1] = wil::details::HrToNtStatus((wil::details *)v13, v12);
  wil::details::ReportFailure_Msg<1>(this, (void *)v9, a3, v14, v17, a6, v20, a7, a8, v19);
  return v13;
}


// ==================== 0x180002638: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  enum wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v9, (void *)(unsigned int)v7, v8, v7, v10, a6, v13, nullptr, v11, v12);
}


// ==================== 0x180002690: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x1800026f4: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7,
        int a8)
{
  const char *v8; // r9
  unsigned int v9; // r8d
  wil::details *v10; // r10
  const char *v11; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v12; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v15[0] = (_DWORD)a7;
  v15[2] = 0;
  v15[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<3,0>(v10, (void *)(unsigned int)v8, v9, v8, v11, a6, v15, v12, v13, v14);
}


// ==================== 0x180002740: ??$ReportFailure_Msg@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_Msg<1>(
        wil::details *this,
        unsigned __int16 *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        char *a9)
{
  unsigned int v11; // esi
  const char *v12; // r9
  char *v13; // [rsp+20h] [rbp-1058h]
  const char *v14; // [rsp+20h] [rbp-1058h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-1038h]
  enum wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-1030h]
  _BYTE v17[4096]; // [rsp+50h] [rbp-1028h] BYREF

  v11 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v17, a2, (unsigned __int64)a8, a9, v13);
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v11,
    a3,
    v12,
    v14,
    a6,
    a7,
    (const struct wil::details::ResultStatus *)v17,
    v15,
    v16);
}


// ==================== 0x1800027e4: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<3>(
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
  unsigned int v11; // esi
  const struct wil::FailureInfo *v13; // rdx
  void *v14; // [rsp+30h] [rbp-1508h]
  const unsigned __int16 *v15; // [rsp+48h] [rbp-14F0h]
  unsigned __int16 *v16; // [rsp+58h] [rbp-14E0h]
  char *v17; // [rsp+68h] [rbp-14D0h]
  struct wil::FailureInfo *v18; // [rsp+78h] [rbp-14C0h]
  unsigned __int64 v19[20]; // [rsp+80h] [rbp-14B8h] BYREF
  unsigned __int64 v20[128]; // [rsp+120h] [rbp-1418h] BYREF
  WCHAR OutputString[2060]; // [rsp+520h] [rbp-1018h] BYREF

  v11 = (unsigned int)a2;
  memset_0(v19, 0, 0x98u);
  LODWORD(v14) = 3;
  wil::details::LogFailure(
    this,
    (void *)v11,
    a3,
    nullptr,
    nullptr,
    a6,
    v14,
    (enum wil::FailureType)a7,
    nullptr,
    v15,
    OutputString,
    v16,
    (unsigned __int64)v20,
    v17,
    (unsigned __int64)v19,
    v18);
  wil::details::WilFailFast((wil::details *)v19, v13);
}


// ==================== 0x180002890: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8)
{
  unsigned int v9; // esi
  const struct wil::FailureInfo *v11; // rdx
  void *v12; // [rsp+30h] [rbp-1518h]
  const unsigned __int16 *v13; // [rsp+48h] [rbp-1500h]
  unsigned __int16 *v14; // [rsp+58h] [rbp-14F0h]
  char *v15; // [rsp+68h] [rbp-14E0h]
  struct wil::FailureInfo *v16; // [rsp+78h] [rbp-14D0h]
  _BYTE v17[160]; // [rsp+80h] [rbp-14C8h] BYREF
  unsigned __int64 v18[128]; // [rsp+120h] [rbp-1428h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1028h] BYREF

  v9 = (unsigned int)a2;
  memset_0(v17, 0, 0x98u);
  LODWORD(v12) = 1;
  wil::details::LogFailure(
    this,
    (void *)v9,
    a3,
    nullptr,
    nullptr,
    a6,
    v12,
    (enum wil::FailureType)a7,
    a8,
    v13,
    OutputString,
    v14,
    (unsigned __int64)v18,
    v15,
    (unsigned __int64)v17,
    v16);
  if ( (v17[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v17, v11);
}


// ==================== 0x180002984: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002aa0: ??$ReportFailure_Win32@$00@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  enum wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  v15[0] = v7;
  v15[2] = 0;
  v15[1] = wil::details::HrToNtStatus((wil::details *)v7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v10, (void *)(unsigned int)v8, v9, v8, v12, a6, v15, nullptr, v13, v14);
  return v7;
}


// ==================== 0x180002b0c: ??$ReportFailure_Win32Msg@$00@details@wil@@YAJPEAXIPEBD110K1PEAD@Z ====================
__int64 __fastcall wil::details::ReportFailure_Win32Msg<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7,
        struct wil::details::ResultStatus *a8,
        char *a9)
{
  unsigned int v9; // ebx
  const char *v10; // r9
  unsigned int v11; // r8d
  wil::details *v12; // r10
  const char *v14; // [rsp+20h] [rbp-48h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v9 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v9 = (unsigned __int16)a7 | 0x80070000;
  v15[0] = v9;
  v15[2] = 0;
  v15[1] = wil::details::HrToNtStatus((wil::details *)v9, (int)a2);
  wil::details::ReportFailure_Msg<1>(v12, (unsigned __int16 *)(unsigned int)v10, v11, v10, v14, a6, v15, a8, a9);
  return v9;
}


// ==================== 0x180002b8c: ??$ReportFailure_Win32Msg@$01@details@wil@@YAJPEAXIPEBD110K1PEAD@Z ====================
__int64 __fastcall wil::details::ReportFailure_Win32Msg<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // ebx
  unsigned int v9; // esi
  unsigned __int16 *v11; // rdx
  unsigned __int64 v12; // r8
  const char *v13; // r9
  char *v15; // [rsp+20h] [rbp-1078h]
  _DWORD v16[4]; // [rsp+50h] [rbp-1048h] BYREF
  _BYTE v17[4096]; // [rsp+60h] [rbp-1038h] BYREF

  v7 = (unsigned int)a7;
  v9 = (unsigned int)a2;
  if ( (int)a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  v16[0] = v7;
  v16[2] = 0;
  v16[1] = wil::details::HrToNtStatus((wil::details *)v7, (int)a2);
  wil::details::PrintLoggingMessage((wil::details *)v17, v11, v12, v13, v15);
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v9,
    a3,
    nullptr,
    nullptr,
    a6,
    v16,
    (const struct wil::details::ResultStatus *)v17);
  return v7;
}


// ==================== 0x180002c5c: ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z ====================
wil::details *__fastcall wil::details::WriteResultString<char const *>(
        wil::details *this,
        const char *a2,
        wil::details *a3,
        char *a4)
{
  rsize_t v6; // rax
  const void *v7; // r8
  __int64 v8; // rdx
  rsize_t v9; // rdx
  rsize_t v10; // rsi

  if ( this != (wil::details *)a2
    && a3 != nullptr
    && *(_BYTE *)a3 != 0
    && (v6 = wil::details::ResultStringSize(a3, a2), v9 = v8 - (_QWORD)this, v10 = v6, v9 >= v6) )
  {
    memcpy_s(this, v9, v7, v6);
    if ( a4 != nullptr )
      *(_QWORD *)a4 = this;
    return (wil::details *)((char *)this + v10);
  }
  else
  {
    if ( a4 != nullptr )
      *(_QWORD *)a4 = 0;
    return this;
  }
}


// ==================== 0x180002cd0: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
wil::details *__fastcall wil::details::WriteResultString<unsigned short const *>(
        wil::details *this,
        const unsigned __int16 *a2,
        wil::details *a3,
        unsigned __int16 *a4)
{
  rsize_t v6; // rax
  const void *v7; // r8
  __int64 v8; // r10
  rsize_t v9; // r10
  rsize_t v10; // rsi

  if ( this != (wil::details *)a2
    && a3 != nullptr
    && *(_WORD *)a3 != 0
    && (v6 = wil::details::ResultStringSize(a3, a2), v9 = v8 - (_QWORD)this, v10 = v6, v9 >= v6) )
  {
    memcpy_s(this, v9, v7, v6);
    if ( a4 != nullptr )
      *(_QWORD *)a4 = this;
    return (wil::details *)((char *)this + v10);
  }
  else
  {
    if ( a4 != nullptr )
      *(_QWORD *)a4 = 0;
    return this;
  }
}


// ==================== 0x180003280: ??4?$unique_ptr@UChannelNotificationContext@@U?$default_delete@UChannelNotificationContext@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z ====================
wistd::unique_ptr<ChannelNotificationContext, struct wistd::default_delete<ChannelNotificationContext>> *__fastcall wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::operator=(
        wistd::unique_ptr<ChannelNotificationContext, struct wistd::default_delete<ChannelNotificationContext>> *this,
        ChannelNotificationContext **a2)
{
  ChannelNotificationContext *v4; // rdx

  v4 = *a2;
  *a2 = nullptr;
  wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::reset(this, v4);
  return this;
}


// ==================== 0x18000333c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  unsigned int LastErrorFailHr; // ebx
  bool v7; // dl
  bool *v8; // r9
  int ValueInternal; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v12; // rcx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  v15 = 120;
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  v18 = 0;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &v18,
    Mutex);
  if ( v18 != 0 )
  {
    v19[0] = 0;
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      &v18,
      v19);
    v17 = 0;
    ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v7, &v17, v8);
    LastErrorFailHr = ValueInternal;
    if ( ValueInternal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64,
        (unsigned int)"wil",
        (const char *)(unsigned int)ValueInternal,
        120);
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)LastErrorFailHr, v16);
      v10 = LastErrorFailHr;
      v11 = 299;
LABEL_5:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v11, (unsigned int)"wil", (const char *)v10, v15);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v19);
      goto LABEL_9;
    }
    v12 = (wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v17);
    if ( 4 * v17 != 0 )
    {
      *a2 = v12;
      *(_DWORD *)*a2 = *(_DWORD *)v12 + 1;
    }
    else
    {
      v14 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(Name);
      LastErrorFailHr = v14;
      if ( v14 < 0 )
      {
        v10 = (unsigned int)v14;
        v11 = 308;
        goto LABEL_5;
      }
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v19);
    LastErrorFailHr = 0;
    goto LABEL_9;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
LABEL_9:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v18);
  return LastErrorFailHr;
}


// ==================== 0x1800034fc: ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ThreadLocalData::Clear(wil::details_abi::ThreadLocalData *this)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  __int64 v4; // rdi
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  void *v7; // rbx
  HANDLE v8; // rax

  v1 = *((_QWORD *)this + 3);
  v3 = v1 + 80LL * *((unsigned __int16 *)this + 16);
  if ( v1 != v3 )
  {
    v4 = v1 + 64;
    do
    {
      v5 = *(void **)v4;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
      *(_QWORD *)v4 = 0;
      *(_QWORD *)(v4 + 8) = 0;
      v4 += 80;
    }
    while ( v4 - 64 != v3 );
  }
  v7 = *((void **)this + 3);
  v8 = GetProcessHeap();
  HeapFree(v8, 0, v7);
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
}


// ==================== 0x1800035b0: ?CloseHandle@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::CloseHandle(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CloseHandle(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v2, v3);
}


// ==================== 0x1800035e0: ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z ====================
__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        const unsigned __int16 *a2,
        size_t *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // rdx
  size_t v15; // [rsp+20h] [rbp-258h]
  int v16; // [rsp+20h] [rbp-258h]
  wchar_t pszDest[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  StringCopyWorkerW(pszDest, 0x104u, a3, a2, v15);
  StringCchCatW(pszDest, v6, L"_p0");
  v7 = a4 >> 31;
  v8 = 1;
  v9 = a4 & 0x7FFFFFFF;
  v10 = 1;
  if ( v9 != 0 )
    v10 = v9;
  v12 = ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          this,
          v9,
          v10,
          pszDest);
  if ( v12 < 0 )
  {
    v13 = 136;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v13, (unsigned int)"wil", (const char *)(unsigned int)v12, v16);
    return (unsigned int)v12;
  }
  StringCchCatW(pszDest, v11, L"h");
  if ( (_DWORD)v7 != 0 )
    v8 = v7;
  v12 = ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          (char *)this + 8,
          (unsigned int)v7,
          v8,
          pszDest);
  if ( v12 < 0 )
  {
    v13 = 141;
    goto LABEL_7;
  }
  return 0;
}


// ==================== 0x1800036f0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180003704: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147418113;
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


// ==================== 0x180003740: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HINSTANCE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  FormatMessageW(0x1A00u, NtDllModuleHandle, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x1800037a0: ?FreeProcessHeap@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::FreeProcessHeap(wil::details *this, void *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
}


// ==================== 0x1800037d4: ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z ====================
static void __fastcall wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(
        struct wil::FailureInfo *a1,
        char *a2,
        unsigned __int64 a3)
{
  struct wil::FailureInfo *v5; // rsi
  char v6; // bl
  char v7; // bp
  struct wil::details::ThreadFailureCallbackHolder **Local; // rax
  struct wil::details::ThreadFailureCallbackHolder **v9; // rdi
  struct wil::details::ThreadFailureCallbackHolder *v10; // rdi
  char v11; // al

  v5 = a1;
  v6 = 0;
  *a2 = 0;
  v7 = 0;
  if ( wil::details::g_pThreadFailureCallbacks != nullptr )
  {
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(a1, (bool)a2);
    v9 = Local;
    if ( Local != nullptr && *Local != nullptr )
    {
      *a2 = 0;
      if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(v5, *Local, a2, a3) )
        *((_QWORD *)v5 + 9) = a2;
      v10 = *v9;
      do
      {
        v11 = *((_BYTE *)v10 + 40);
        *((_BYTE *)v10 + 40) = 1;
        if ( v11 == 0 )
        {
          v7 |= (***((__int64 (__fastcall ****)(_QWORD, struct wil::FailureInfo *))v10 + 1))(*((_QWORD *)v10 + 1), v5);
          *((_BYTE *)v10 + 40) = 0;
        }
        v10 = *((struct wil::details::ThreadFailureCallbackHolder **)v10 + 2);
      }
      while ( v10 != nullptr );
    }
  }
  if ( wil::details::g_pfnTelemetryCallback != nullptr )
  {
    if ( v7 != 0 || (*((_BYTE *)v5 + 4) & 2) != 0 )
      v6 = 1;
    LOBYTE(a1) = v6;
    wil::details::g_pfnTelemetryCallback(a1, v5);
  }
}


// ==================== 0x1800038b0: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
void __fastcall wil::details::GetContextAndNotifyFailure(wil::details *this, struct wil::FailureInfo *a2, char *a3)
{
  DWORD CurrentThreadId; // eax
  wil::details_abi *v5; // rcx
  int v6; // edx
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax

  wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(this, (char *)a2, (unsigned __int64)a3);
  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    v6 = _InterlockedIncrement(&`wil::SetLastError'::`5'::depth);
    if ( v6 < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v5, v6);
      if ( ThreadLocalDataCache != nullptr )
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, this);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}


// ==================== 0x180003930: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180003974: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
    g_pfnResultLoggingCallback(a3, this, a2, a4);
    if ( *(_WORD *)this != 0 )
      return 0;
  }
  v7 = (const char *)&word_18000A775;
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


// ==================== 0x180003c3c: GetInstanceIdFromDevInfo ====================
int __fastcall GetInstanceIdFromDevInfo(__int64 a1, __int64 a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  DevObjGetDeviceInstanceId(a1, a2, 0, 0);
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x29D,
           (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
           v2);
}


// ==================== 0x180003d90: GetInstanceIdFromDevName ====================
int __fastcall GetInstanceIdFromDevName(wchar_t *Str, LPIID lpiid)
{
  __int64 v4; // rdx
  wchar_t *v6; // rdi
  unsigned __int64 v7; // rax
  wchar_t v8; // bx
  HRESULT v9; // eax
  unsigned int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wcsncmp(L"VMBUS\\", Str, 6u) != 0 )
  {
    v4 = 413;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v4,
             (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
             (const char *)0xD,
             v10);
  }
  v6 = wcsrchr(Str, 0x7Bu);
  if ( v6 == nullptr )
  {
    v4 = 422;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v4,
             (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
             (const char *)0xD,
             v10);
  }
  v7 = -1;
  do
    ++v7;
  while ( v6[v7] != 0 );
  if ( v7 < 0x26 )
  {
    v4 = 427;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v4,
             (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
             (const char *)0xD,
             v10);
  }
  v8 = v6[38];
  v6[38] = 0;
  v9 = IIDFromString(v6, lpiid);
  v6[38] = v8;
  if ( v9 >= 0 )
    return 0;
  else
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0x1B9,
             (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
             (const char *)0xD,
             (unsigned int)"%ls",
             (const char *)v6);
}


// ==================== 0x180003e9c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180003f08: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this, __int64 a2, __int64 a3, const char *a4)
{
  signed int result; // eax
  const char *v5; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  result = wil::details::GetLastErrorFail(nullptr, nullptr, 0, a4, v5, retaddr);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180003f3c: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
struct wil::details::ThreadFailureCallbackHolder **__fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
        wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *this)
{
  wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *v1; // rbx
  DWORD CurrentThreadId; // r9d
  struct wil::details::ThreadFailureCallbackHolder **result; // rax

  v1 = wil::details::g_pThreadFailureCallbacks;
  CurrentThreadId = GetCurrentThreadId();
  for ( result = *((struct wil::details::ThreadFailureCallbackHolder ***)v1 + CurrentThreadId % 0xAuLL);
        result != nullptr;
        result = (struct wil::details::ThreadFailureCallbackHolder **)result[1] )
  {
    if ( *(_DWORD *)result == CurrentThreadId )
    {
      result += 2;
      return result;
    }
  }
  return result;
}


// ==================== 0x180003f9c: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x1800040e0: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x1800041d8: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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
  wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v10; // [rsp+38h] [rbp+10h] BYREF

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


// ==================== 0x1800042a4: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v8; // rdx
  DWORD v9; // eax
  int PreviousCount; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v6 = 153;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
  }
  if ( v4 == 0 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 != 0 )
    {
      v11 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v11) )
      {
        v6 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
      }
      if ( v11 != 0 )
      {
        v8 = 178;
        goto LABEL_25;
      }
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v8 = 181;
        goto LABEL_25;
      }
      v9 = WaitForSingleObject(hHandle, 0);
      if ( v9 == -1 )
      {
        v6 = 184;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
      }
      if ( v9 != 0 )
      {
        v8 = 185;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        v6 = 162;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
      }
      ++PreviousCount;
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v8 = 167;
        goto LABEL_25;
      }
    }
    *a2 = PreviousCount;
    return 0;
  }
  v8 = 154;
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (unsigned int)"wil", (const char *)0x8000FFFFLL, PreviousCount);
  return 2147549183LL;
}


// ==================== 0x180004448: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180004620: InternalOnOfferNotification ====================
void __fastcall InternalOnOfferNotification(
        _QWORD *a1,
        unsigned __int8 *a2,
        struct _VMBUS_PIPE_CHANNEL_INFO *a3,
        const _GUID *a4)
{
  _QWORD *v5; // rcx
  __int64 v6; // rax
  _OWORD *v7; // rcx
  __int64 i; // rax
  __int128 v9; // xmm1

  v5 = (_QWORD *)a1[2];
  v6 = *(_QWORD *)&a4->Data1 - *v5;
  if ( *(_QWORD *)&a4->Data1 == *v5 )
    v6 = *(_QWORD *)a4->Data4 - v5[1];
  if ( v6 == 0 )
  {
    v7 = (_OWORD *)*a1;
    for ( i = 4; i != 0; --i )
    {
      *v7 = *(_OWORD *)a3;
      v7[1] = *((_OWORD *)a3 + 1);
      v7[2] = *((_OWORD *)a3 + 2);
      v7[3] = *((_OWORD *)a3 + 3);
      v7[4] = *((_OWORD *)a3 + 4);
      v7[5] = *((_OWORD *)a3 + 5);
      v7[6] = *((_OWORD *)a3 + 6);
      v7 += 8;
      v9 = *((_OWORD *)a3 + 7);
      a3 = (struct _VMBUS_PIPE_CHANNEL_INFO *)((char *)a3 + 128);
      *(v7 - 1) = v9;
    }
    *(_QWORD *)v7 = *(_QWORD *)a3;
    *((_BYTE *)a1 + 24) = 1;
  }
}


// ==================== 0x1800046ac: ?IsChannelOffered@@YAJPEAUClientChannelParameters@@PEA_N@Z ====================
__int64 __fastcall IsChannelOffered(struct ClientChannelParameters *a1, bool *a2)
{
  bool v5; // bl
  const _GUID *v6; // rcx
  int v7; // eax
  unsigned int v8; // edi
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v12; // [rsp+30h] [rbp+8h] BYREF

  v5 = false;
  v6 = *((const _GUID **)a1 + 1);
  v12 = false;
  v7 = VmbusPipeClientEnumeratePipesInternal(
         v6,
         a1,
         (void (*)(void *, unsigned __int8 *, struct _VMBUS_PIPE_CHANNEL_INFO *, const _GUID *))InternalOnOfferNotification,
         &v12);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( v12 )
      v5 = *((_BYTE *)a1 + 24) != 0;
    *a2 = v5;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EF,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
      (const char *)(unsigned int)v7,
      v10);
    return v8;
  }
}


// ==================== 0x180004738: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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
  wil::details::in1diag3 *v21; // rcx
  const struct wil::FailureInfo *v22; // r9
  __int64 ModuleName; // rax
  bool v24; // zf
  wil::details *v25; // [rsp+30h] [rbp-48h]
  int v27; // [rsp+88h] [rbp+10h]

  v27 = (int)a2;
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
        LODWORD(v25) = -2147024228;
        wil::details::ReportFailure_Hr<2>(this, a2, a3, a4, a5, a6, v25);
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
  *(_DWORD *)(a15 + 64) = v27;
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
    ModuleName = wil::details::g_pfnGetModuleName();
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
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v21);
    *(_DWORD *)(a15 + 8) = -2147418113;
    *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v24 = !IsDebuggerPresent())
      : (v24 = (unsigned __int8)wil::g_pfnIsDebuggerPresent() == 0),
        v24)
    || (*(_BYTE *)(a15 + 4) & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, 0, 0, v22);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048, v22);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak();
}


// ==================== 0x180004a44: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
unsigned __int16 *wil::details::LogStringPrintf(
        wil::details *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  unsigned __int16 *v5; // rdi
  __int64 v6; // rax
  const unsigned __int16 *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  v5 = (unsigned __int16 *)this;
  StringCchVPrintfW((unsigned __int16 *)this, (a2 - (char *)this) >> 1, a3, (char *)&v8);
  if ( a2 != (char *)v5 )
  {
    v6 = -1;
    do
      ++v6;
    while ( v5[v6] != 0 );
    v5 += v6;
  }
  return v5;
}


// ==================== 0x180004ab4: ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ ====================
__int64 wil::details::in1diag3::Log_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        unsigned int a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_Win32Msg<2>(this, a2, a3, a4, v8, retaddr, v9);
  return v6;
}


// ==================== 0x180004b0c: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  void *v6; // rax
  wil::details::in1diag3 *v7; // rcx
  size_t *v8; // r8
  unsigned int v9; // edi
  unsigned __int64 v10; // rbx
  int v11; // eax
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned __int64 v15; // [rsp+20h] [rbp-20h] BYREF
  __m128i v16; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a3 = 0;
  v6 = wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v15,
    v6);
  if ( wistd::operator==<void,wil::process_heap_deleter>(&v15) )
  {
    v9 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, v15);
LABEL_7:
    wistd::unique_ptr<void,wil::process_heap_deleter>::~unique_ptr<void,wil::process_heap_deleter>((wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v15);
    return v9;
  }
  v10 = v15;
  v16 = 0;
  if ( (v15 & 3) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
  v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
          (wil::details_abi::SemaphoreValue *)&v16,
          a1,
          v8,
          v15 >> 2);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v11, v15);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v16);
    goto LABEL_7;
  }
  *(_DWORD *)v10 = 1;
  *(_QWORD *)(v10 + 8) = *a2;
  v13 = v16.m128i_i64[0];
  *a2 = 0;
  v16.m128i_i64[0] = 0;
  *(_QWORD *)(v10 + 16) = v13;
  v14 = v16.m128i_i64[1];
  v16.m128i_i64[1] = 0;
  *(_QWORD *)(v10 + 24) = v14;
  memset_0((void *)(v10 + 32), 0, 0x58u);
  *(_WORD *)(v10 + 32) = 88;
  *(_DWORD *)(v10 + 36) = 1;
  memset_0((void *)(v10 + 40), 0, 0x50u);
  *a3 = wistd::unique_ptr<void,wil::process_heap_deleter>::release((wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v15);
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v16);
  wistd::unique_ptr<void,wil::process_heap_deleter>::~unique_ptr<void,wil::process_heap_deleter>((wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v15);
  return 0;
}


// ==================== 0x180004c80: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
void __fastcall wil::details::MicrosoftInternalNotifyFailure(
        wil::details *this,
        struct wil::FailureInfo *a2,
        __int64 a3,
        struct WilFailureReportInformation *a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h]
  char v10; // [rsp+30h] [rbp-30h]
  char v11; // [rsp+31h] [rbp-2Fh]
  __int16 v12; // [rsp+32h] [rbp-2Eh]
  int v13; // [rsp+34h] [rbp-2Ch]
  __int16 v14; // [rsp+38h] [rbp-28h]
  __int16 v15; // [rsp+3Ah] [rbp-26h]
  int v16; // [rsp+3Ch] [rbp-24h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF

  v8[1] = 0;
  v11 = 0;
  v8[0] = *((_DWORD *)this + 2);
  v9 = *((_QWORD *)this + 3);
  v10 = *(_BYTE *)this;
  v12 = wil::g_moduleFailureReportFlags;
  v14 = *((_WORD *)this + 32);
  v17 = *((_QWORD *)this + 7);
  v18 = *((_QWORD *)this + 16);
  v13 = 0;
  v15 = 0;
  v16 = 0;
  v19 = 0;
  wil::details::WilFailureNotifyWatchers(nullptr, (unsigned int)v8, (const struct WilFailureReport *)&v19, a4);
  v5 = BYTE4(v19);
  *((_DWORD *)this + 4) = v19;
  v6 = v5 - 1;
  if ( v6 != 0 )
  {
    v7 = v6 - 1;
    if ( v7 != 0 )
    {
      if ( v7 == 1 )
        *((_DWORD *)this + 1) |= 4u;
    }
    else
    {
      *((_DWORD *)this + 1) |= 2u;
    }
  }
  else
  {
    *((_DWORD *)this + 1) |= 1u;
  }
}


// ==================== 0x180004d50: NotificationDispatcherCallback ====================
// Hidden C++ exception states: #wind=2
void __fastcall NotificationDispatcherCallback(PTP_CALLBACK_INSTANCE Instance, char *Context, PTP_WORK Work)
{
  char *v4; // rbx
  char v5; // si
  struct HCMNOTIFICATION__ **v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 v8; // [rsp+28h] [rbp-30h] BYREF
  char *v9; // [rsp+30h] [rbp-28h] BYREF
  char *v10; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0;
  v4 = Context + 680;
  EnterCriticalSection((LPCRITICAL_SECTION)Context + 17);
  v10 = v4;
  v7 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(Context + 616));
  v9 = Context + 616;
  *(_WORD *)(Context + 665) = 0;
  v5 = Context[664];
  if ( v5 != 0 )
  {
    v6 = (struct HCMNOTIFICATION__ **)(Context + 8);
    if ( &v7 != (__int64 *)(Context + 8) )
    {
      wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>> *)&v7,
        *v6);
      *v6 = nullptr;
    }
    wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::operator=(
      (wistd::unique_ptr<ChannelNotificationContext, struct wistd::default_delete<ChannelNotificationContext>> *)&v8,
      (ChannelNotificationContext **)Context + 82);
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v9);
  wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>> *)&v7);
  if ( v5 == 0 )
    (*((void (__fastcall **)(_QWORD, _QWORD, _QWORD))Context + 90))(
      *((_QWORD *)Context + 91),
      *((_QWORD *)Context + 2),
      *((unsigned int *)Context + 167));
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v10);
  wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::reset(
    (wistd::unique_ptr<ChannelNotificationContext, struct wistd::default_delete<ChannelNotificationContext>> *)&v8,
    nullptr);
}


// ==================== 0x180004e70: OnChannelNotification ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall OnChannelNotification(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // r8d
  int v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a3 == 0 )
  {
    v4 = a2 + 616;
    EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 616));
    v9 = v4;
    *(_DWORD *)(a2 + 668) = 1;
    if ( (*(_BYTE *)(a2 + 608) & 1) != 0
      && *(_BYTE *)(a2 + 665) != 0
      && *(_BYTE *)(a2 + 666) == 0
      && *(_BYTE *)(a2 + 664) == 0 )
    {
      LOBYTE(v8) = 0;
      v5 = IsChannelOffered((struct ClientChannelParameters *)(a2 + 16), (bool *)&v8);
      if ( v5 >= 0 )
      {
        if ( (_BYTE)v8 != 0 )
        {
          SubmitThreadpoolWork(*(PTP_WORK *)(a2 + 672));
          *(_BYTE *)(a2 + 666) = 1;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x405, v6, (const char *)(unsigned int)v5, v8);
      }
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v9);
  }
  return 0;
}


// ==================== 0x180004f60: OnDeviceNotification ====================
__int64 __fastcall OnDeviceNotification(__int64 a1, __int64 a2, int a3)
{
  int v4; // eax
  unsigned int v5; // r8d
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v9; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 == 0 )
  {
    v9 = false;
    v4 = IsChannelOffered((struct ClientChannelParameters *)a2, &v9);
    if ( v4 >= 0 )
    {
      if ( v9 )
        SetEvent(*(HANDLE *)(a2 + 32));
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x278, v5, (const char *)(unsigned int)v4, v7);
    }
  }
  return 0;
}


// ==================== 0x180004fc0: ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z ====================
void __fastcall wil::details::PrintLoggingMessage(wil::details *this, unsigned __int16 *a2, __int64 a3, char *a4)
{
  unsigned __int16 v6[2048]; // [rsp+20h] [rbp-1018h] BYREF

  if ( a3 != 0 )
  {
    if ( a4 != nullptr )
    {
      StringCchPrintfW(v6, 0x800u, L"%hs", a3);
      StringCchVPrintfW((unsigned __int16 *)this, 0x800u, v6, a4);
    }
    else
    {
      StringCchPrintfW((unsigned __int16 *)this, 0x800u, L"%hs", a3);
    }
  }
  else
  {
    *(_WORD *)this = 0;
  }
}


// ==================== 0x18000505c: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x18000511c: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180005140: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180005154: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180005174: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180005194: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  wil::details *v2; // rbx
  void *v3; // rdx
  HANDLE ProcessHeap; // rax
  _BYTE v5[8]; // [rsp+30h] [rbp-28h] BYREF
  wil::details *v6; // [rsp+38h] [rbp-20h] BYREF

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() != 0 )
  {
    --*(_DWORD *)this;
  }
  else
  {
    v6 = nullptr;
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      (char *)this + 8,
      &v6);
    if ( --*(_DWORD *)this == 0 )
    {
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 16,
        0);
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 24,
        0);
      v2 = v6;
      if ( v6 != nullptr )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)v5);
        wil::details::ReleaseMutex(v2, v3);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v5);
      }
      v6 = nullptr;
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(this);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v6);
  }
}


// ==================== 0x180005294: ?ReleaseMutex@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::ReleaseMutex(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ReleaseMutex(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v2, v3);
}


// ==================== 0x1800052c4: ?ResultStringSize@details@wil@@YA_KPEBD@Z ====================
__int64 __fastcall wil::details::ResultStringSize(wil::details *this, const char *a2)
{
  __int64 v4; // rcx

  if ( this == nullptr )
    return 1;
  v4 = -1;
  do
    ++v4;
  while ( *((_BYTE *)this + v4) != 0 );
  return v4 + 1;
}


// ==================== 0x1800052f0: ?ResultStringSize@details@wil@@YA_KPEBG@Z ====================
__int64 __fastcall wil::details::ResultStringSize(wil::details *this, const unsigned __int16 *a2)
{
  __int64 v3; // rax

  if ( this == nullptr )
    return 2;
  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  return 2 * v3 + 2;
}


// ==================== 0x180005320: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180005334: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x180005354: ?Return_GetLastErrorMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ ====================
__int64 wil::details::in1diag3::Return_GetLastErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        char *a4,
        const char *a5,
        ...)
{
  const char *v6; // [rsp+20h] [rbp-38h]
  const char *retaddr; // [rsp+58h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHrMsg<1>(
           this,
           a2,
           a3,
           a4,
           v6,
           retaddr,
           (struct wil::details::ResultStatus *)a4,
           (const char *)&a5);
}


// ==================== 0x1800053a4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x1800053cc: ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z ====================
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


// ==================== 0x1800053f4: ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ ====================
__int64 wil::details::in1diag3::Return_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        struct wil::details::ResultStatus *a5,
        const char *a6,
        ...)
{
  const char *v7; // [rsp+20h] [rbp-48h]
  wil::details *v8; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v8) = (_DWORD)a4;
  return wil::details::ReportFailure_Win32Msg<1>(this, a2, a3, a4, v7, retaddr, v8, a5, (char *)&a6);
}


// ==================== 0x180005450: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
char __fastcall wil::details::RtlDllShutdownInProgress(wil::details *this)
{
  __int64 (*NtDllProcedureAddress)(); // rax
  char v2; // bl

  NtDllProcedureAddress = (__int64 (*)())`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v2 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress != 0 )
    return ((__int64 (__fastcall *)(wil::details *))NtDllProcedureAddress)(this);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlDllShutdownInProgress");
  `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(wil::details *))NtDllProcedureAddress)(this);
  return v2;
}


// ==================== 0x1800054a0: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
__int64 __fastcall wil::details::RtlNtStatusToDosErrorNoTeb(wil::details *this)
{
  unsigned int v1; // edi
  __int64 (*NtDllProcedureAddress)(); // rax
  unsigned int v3; // ebx

  v1 = (unsigned int)this;
  NtDllProcedureAddress = (__int64 (*)())`wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  v3 = 0;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb != 0 )
    return ((unsigned int (__fastcall *)(_QWORD))NtDllProcedureAddress)(v1);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlNtStatusToDosErrorNoTeb");
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((unsigned int (__fastcall *)(_QWORD))NtDllProcedureAddress)(v1);
  return v3;
}


// ==================== 0x1800054f0: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  unsigned __int16 *v3; // r14
  int v4; // eax
  __int64 v7; // rax
  __int64 v8; // rbp
  const char *v9; // rdx
  __int64 v10; // rbp
  const char *v11; // rdx
  SIZE_T v12; // rbp
  SIZE_T *v13; // rdi
  LPVOID v14; // r14
  void *v15; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v17; // rcx
  const char *v18; // rbx
  wil::details *v19; // rax
  wil::details *v20; // rax
  wil::details *v21; // rax

  *((_DWORD *)this + 1) = a3;
  v3 = (unsigned __int16 *)((char *)this + 56);
  v4 = *((_DWORD *)a2 + 2);
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 2) = v4;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 32);
  LOBYTE(v4) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0;
  *((_BYTE *)this + 26) = v4;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 17);
  v7 = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 6) = v7;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), (const unsigned __int16 *)a2);
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v11) + v10;
  v13 = (SIZE_T *)((char *)this + 72);
  if ( *((_QWORD *)this + 8) == 0 || *v13 < v12 )
  {
    v14 = wil::details::ProcessHeapAlloc(8u, v12);
    if ( v14 != nullptr )
    {
      v15 = *((void **)this + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v15);
      *((_QWORD *)this + 8) = v14;
      *v13 = v12;
    }
    v3 = (unsigned __int16 *)((char *)this + 56);
  }
  v17 = *((wil::details **)this + 8);
  if ( v17 != nullptr )
  {
    v18 = (char *)v17 + *v13;
    v19 = wil::details::WriteResultString<char const *>(v17, v18, *((wil::details **)a2 + 7), (char *)this + 16);
    v20 = wil::details::WriteResultString<char const *>(v19, v18, *((wil::details **)a2 + 16), (char *)this + 32);
    v21 = wil::details::WriteResultString<unsigned short const *>(
            v20,
            (const unsigned __int16 *)v18,
            *((wil::details **)a2 + 3),
            v3);
    memset_0(v21, 0, v18 - (const char *)v21);
  }
}


// ==================== 0x180005648: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rsi
  const unsigned __int16 *v5; // rdx
  __int64 v6; // rsi
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rsi
  const char *v9; // rdx
  __int64 v10; // rsi
  const char *v11; // rdx
  __int64 v12; // rsi
  const char *v13; // rdx
  __int64 v14; // rsi
  const char *v15; // rdx
  __int64 v16; // rsi
  const char *v17; // rdx
  __int64 v18; // rsi
  const char *v19; // rdx
  __int64 v20; // rsi
  const char *v21; // rdx
  unsigned __int64 v22; // rsi
  _DWORD *v23; // rax
  HANDLE ProcessHeap; // rax
  int *v25; // rax
  wil::details *v26; // rcx
  const unsigned __int16 *v27; // rbx
  wil::details *v28; // rax
  wil::details *v29; // rax
  wil::details *v30; // rax
  wil::details *v31; // rax
  wil::details *v32; // rax
  wil::details *v33; // rax
  wil::details *v34; // rax
  wil::details *v35; // rax
  wil::details *v36; // rax
  wil::details *v37; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v4 = wil::details::ResultStringSize(*((wil::details **)a2 + 15), (const unsigned __int16 *)a2);
  v6 = wil::details::ResultStringSize(*((wil::details **)a2 + 12), v5) + v4;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), v7) + v6;
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 14), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 11), v11) + v10;
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 9), v13) + v12;
  v16 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v15) + v14;
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v17) + v16;
  v20 = wil::details::ResultStringSize(*((wil::details **)a2 + 5), v19) + v18;
  v22 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v21) + v20;
  v23 = *((_DWORD **)this + 19);
  if ( v23 == nullptr || *v23 != 1 || *((_QWORD *)this + 20) < v22 )
  {
    wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 152));
    if ( v22 != 0 )
    {
      ProcessHeap = GetProcessHeap();
      v25 = (int *)HeapAlloc(ProcessHeap, 0, v22 + 4);
      if ( v25 != nullptr )
      {
        *v25 = 0;
        wil::details::shared_buffer::assign((wil::StoredFailureInfo *)((char *)this + 152), v25, v22);
      }
    }
    else
    {
      wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 152));
    }
  }
  v26 = (wil::details *)((*((_QWORD *)this + 19) + 4LL) & -(__int64)(*((_QWORD *)this + 19) != 0));
  if ( v26 != nullptr )
  {
    v27 = (const unsigned __int16 *)((char *)v26 + *((_QWORD *)this + 20));
    v28 = wil::details::WriteResultString<unsigned short const *>(
            v26,
            v27,
            *((wil::details **)a2 + 3),
            (unsigned __int16 *)this + 12);
    v29 = wil::details::WriteResultString<char const *>(
            v28,
            (const char *)v27,
            *((wil::details **)a2 + 5),
            (char *)this + 40);
    v30 = wil::details::WriteResultString<char const *>(
            v29,
            (const char *)v27,
            *((wil::details **)a2 + 6),
            (char *)this + 48);
    v31 = wil::details::WriteResultString<char const *>(
            v30,
            (const char *)v27,
            *((wil::details **)a2 + 7),
            (char *)this + 56);
    v32 = wil::details::WriteResultString<char const *>(
            v31,
            (const char *)v27,
            *((wil::details **)a2 + 9),
            (char *)this + 72);
    v33 = wil::details::WriteResultString<char const *>(
            v32,
            (const char *)v27,
            *((wil::details **)a2 + 16),
            (char *)this + 128);
    v34 = wil::details::WriteResultString<char const *>(
            v33,
            (const char *)v27,
            *((wil::details **)a2 + 14),
            (char *)this + 112);
    v35 = wil::details::WriteResultString<unsigned short const *>(
            v34,
            v27,
            *((wil::details **)a2 + 15),
            (unsigned __int16 *)this + 60);
    v36 = wil::details::WriteResultString<char const *>(
            v35,
            (const char *)v27,
            *((wil::details **)a2 + 11),
            (char *)this + 88);
    v37 = wil::details::WriteResultString<unsigned short const *>(
            v36,
            v27,
            *((wil::details **)a2 + 12),
            (unsigned __int16 *)this + 48);
    memset_0(v37, 0, (char *)v27 - (char *)v37);
  }
}


// ==================== 0x1800058b8: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _WORD *v5; // rax
  _WORD *v6; // rcx
  __int64 v7; // r8
  _DWORD *i; // rcx
  unsigned __int16 v9; // dx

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
  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
  {
    if ( v2 != 0 )
    {
      for ( i = (_DWORD *)(v7 + 8); i - 2 != (_DWORD *)(v7 + 80LL * *((unsigned __int16 *)this + 16)); i += 20 )
      {
        if ( *(i - 1) > *((_DWORD *)this + 4) && *i == *((_DWORD *)a2 + 2) )
          return;
      }
    }
    v9 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
    *((_WORD *)this + 17) = v9;
    wil::details_abi::ThreadLocalFailureInfo::Set(
      (wil::details_abi::ThreadLocalFailureInfo *)(v7 + 80LL * v9),
      a2,
      _InterlockedIncrement(*((volatile signed __int32 **)this + 1)));
  }
}


// ==================== 0x1800059a8: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
HRESULT __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  HRESULT result; // eax
  size_t v8; // [rsp+20h] [rbp-18h]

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
  result = v4 == 0 ? 0x80070057 : 0;
  if ( v4 != 0 )
  {
    v6 = (260 - v4) & -(__int64)(v4 != 0);
    return StringCopyWorkerW(&a1[v6], 260 - v6, (size_t *)v6, a3, v8);
  }
  return result;
}


// ==================== 0x180005a14: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
HRESULT StringCchPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, ...)
{
  HRESULT result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringVPrintfWorkerW(a1, a2, a3, (STRSAFE_LPCWSTR)a3, va);
  result = -2147024809;
  if ( a2 != 0 )
    *a1 = 0;
  return result;
}


// ==================== 0x180005a80: ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z ====================
HRESULT __fastcall StringCchVPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, va_list argList)
{
  HRESULT result; // eax

  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringVPrintfWorkerW(a1, a2, a3, (STRSAFE_LPCWSTR)a3, argList);
  result = -2147024809;
  if ( a2 != 0 )
    *a1 = 0;
  return result;
}


// ==================== 0x180005abc: StringCopyWorkerW ====================
static HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  STRSAFE_LPWSTR v5; // r8
  __int64 v6; // rax
  signed __int64 v7; // r9
  wchar_t v8; // cx
  STRSAFE_LPWSTR v9; // rcx
  HRESULT result; // eax

  v5 = pszDest;
  if ( cchDest != 0 )
  {
    v6 = 2147483646;
    v7 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( v6 == 0 )
        break;
      v8 = *(STRSAFE_LPWSTR)((char *)v5 + v7);
      if ( v8 == 0 )
        break;
      *v5 = v8;
      --v6;
      ++v5;
      --cchDest;
    }
    while ( cchDest != 0 );
  }
  v9 = v5 - 1;
  result = cchDest == 0 ? 0x8007007A : 0;
  if ( cchDest != 0 )
    v9 = v5;
  *v9 = 0;
  return result;
}


// ==================== 0x180005b18: StringVPrintfWorkerW ====================
static HRESULT __stdcall StringVPrintfWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCWSTR pszFormat,
        va_list argList)
{
  size_t v5; // rdi
  HRESULT v7; // ebx
  int v8; // eax

  v5 = cchDest - 1;
  v7 = 0;
  v8 = vsnwprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v8 < 0 || v8 > v5 )
  {
    pszDest[v5] = 0;
    return -2147024774;
  }
  else if ( v8 == v5 )
  {
    pszDest[v5] = 0;
  }
  return v7;
}


// ==================== 0x180005b80: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  void **pExceptionObject; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v3; // [rsp+28h] [rbp-D0h]
  _BYTE v4[152]; // [rsp+38h] [rbp-C0h] BYREF
  __m128i v5; // [rsp+D0h] [rbp-28h]
  __m128i v6; // [rsp+E0h] [rbp-18h]

  pExceptionObject = &wil::ResultException::`vftable';
  v3 = 0;
  v5 = 0;
  wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)v4, this);
  v6 = 0;
  throw (wil::ResultException *)&pExceptionObject;
}


// ==================== 0x180005bd8: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        STRSAFE_PCNZWCH pszSrc,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // ebx
  __int64 v6; // rdx
  HANDLE v7; // rax
  const char *v8; // r9
  int ValueFromSemaphore; // eax
  __int64 v10; // rdx
  int v11; // edi
  HANDLE v12; // rax
  const char *v13; // r9
  int v14; // eax
  size_t v16; // [rsp+28h] [rbp-E0h]
  int v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE v18; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t pszDest[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  LastError = 0;
  *a3 = 0;
  StringCopyWorkerW(pszDest, 0x104u, a3, pszSrc, v16);
  StringCchCatW(pszDest, v6, L"_p0");
  v7 = OpenSemaphoreW(0x1F0003u, false, pszDest);
  v19[0] = v7;
  if ( v7 != nullptr )
  {
    v17[1] = 0;
    v17[0] = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v7, &v17[1]);
    v11 = ValueFromSemaphore;
    if ( ValueFromSemaphore >= 0 )
    {
      StringCchCatW(pszDest, v10, L"h");
      v12 = OpenSemaphoreW(0x1F0003u, false, pszDest);
      v18 = v12;
      if ( v12 == nullptr )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (unsigned int)"wil", v13);
        ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v18);
        goto LABEL_12;
      }
      v14 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v12, v17);
      v11 = v14;
      if ( v14 >= 0 )
      {
        ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v18);
        *a3 = v17[1] | (unsigned __int64)((__int64)v17[0] << 31);
        goto LABEL_12;
      }
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (__int64)"wil", (const char *)(unsigned int)v14);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (__int64)"wil",
        (const char *)(unsigned int)ValueFromSemaphore);
    }
    LastError = v11;
  }
  else if ( GetLastError() != 2 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (unsigned int)"wil", v8);
  }
LABEL_12:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v19);
  return LastError;
}


// ==================== 0x180005db4: ?VmbusPipeClientEnumeratePipesInternal@@YAJPEBU_GUID@@PEAXP6AX1PEAEPEAU_VMBUS_PIPE_CHANNEL_INFO@@0@ZPEA_N@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VmbusPipeClientEnumeratePipesInternal(
        const _GUID *a1,
        void *a2,
        void (__fastcall *a3)(void *, BYTE *, BYTE *, __int128 *),
        bool *a4)
{
  unsigned int v8; // esi
  __int64 DeviceInfoList; // rbx
  const char *v10; // r9
  __int64 v11; // rdx
  bool v12; // di
  int InstanceIdFromDevInfo; // eax
  int v14; // edi
  HKEY v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // ebx
  DWORD v18; // eax
  unsigned int LastError; // eax
  _QWORD v21[6]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cbData; // [rsp+68h] [rbp-98h] BYREF
  DWORD Type; // [rsp+6Ch] [rbp-94h] BYREF
  HKEY v25; // [rsp+70h] [rbp-90h] BYREF
  __int128 v26; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v27[12]; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v28[4]; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v29; // [rsp+C8h] [rbp-38h]
  int v30; // [rsp+E0h] [rbp-20h] BYREF
  BYTE v31[524]; // [rsp+E4h] [rbp-1Ch] BYREF
  BYTE Data[112]; // [rsp+2F0h] [rbp+1F0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  v8 = 0;
  *a4 = false;
  DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v22 = DeviceInfoList;
  if ( (unsigned __int64)(DeviceInfoList - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v11 = 154;
    goto LABEL_23;
  }
  if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, a1, 0, 18, 0, 0) == 0 )
  {
    v11 = 161;
LABEL_23:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v11,
                  (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                  v10);
    goto LABEL_24;
  }
  v12 = false;
  while ( 1 )
  {
    *(_OWORD *)v28 = 0;
    v29 = 0;
    v28[0] = 32;
    if ( (unsigned int)DevObjEnumDeviceInterfaces(DeviceInfoList, 0, a1, v8, v28) == 0 )
      break;
    memset_0(v31, 0, sizeof(v31));
    v30 = 8;
    memset(v27, 0, sizeof(v27));
    v27[0] = 48;
    if ( (unsigned int)DevObjGetDeviceInterfaceDetail(DeviceInfoList, v28, &v30, 528, 0, v27) == 0 )
    {
      v11 = 201;
      goto LABEL_23;
    }
    v26 = 0;
    qmemcpy(v21, v27, sizeof(v21));
    InstanceIdFromDevInfo = GetInstanceIdFromDevInfo(DeviceInfoList, (__int64)v21);
    v14 = InstanceIdFromDevInfo;
    if ( InstanceIdFromDevInfo < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xCD,
        (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
        (const char *)(unsigned int)InstanceIdFromDevInfo);
      v17 = v14;
      goto LABEL_25;
    }
    v12 = true;
    v15 = (HKEY)DevObjOpenDevRegKey(DeviceInfoList, v27, 1, 0, 1, 1);
    if ( v15 == HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
    {
      v11 = 220;
      goto LABEL_23;
    }
    v25 = v15;
    Type = 3;
    cbData = 112;
    v16 = RegQueryValueExW(v15, L"UserDefined", nullptr, &Type, Data, &cbData);
    if ( v16 != 0 )
    {
      v17 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xE9,
              (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
              (const char *)v16);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&v25);
      goto LABEL_25;
    }
    if ( a3 != nullptr )
      a3(a2, Data, v31, &v26);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&v25);
    ++v8;
  }
  v18 = GetLastError();
  if ( v18 == 259 )
  {
    *a4 = v12;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int DevObjDestroyDeviceInfoList(void *)>> *)&v22);
    return 0;
  }
  if ( v18 != 0 )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xB6,
                  (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                  (const char *)v18);
LABEL_24:
    v17 = LastError;
    goto LABEL_25;
  }
  v17 = 0;
LABEL_25:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int DevObjDestroyDeviceInfoList(void *)>> *)&v22);
  return v17;
}


// ==================== 0x1800060d4: ?VmbusPipeClientOpenChannelInternal@@YAJPEBU_VMBUS_PIPE_CHANNEL_INFO@@IPEBUVMBUS_PIPE_OPEN_PARAMETERS@@PEAPEAX@Z ====================
__int64 __fastcall VmbusPipeClientOpenChannelInternal(
        const struct _VMBUS_PIPE_CHANNEL_INFO *a1,
        int a2,
        const struct VMBUS_PIPE_OPEN_PARAMETERS *a3,
        void **a4)
{
  __int64 v6; // rdx
  HANDLE FileW; // rax
  unsigned int LastErrorMsg; // ebx
  int dwCreationDisposition; // [rsp+20h] [rbp-268h]
  DWORD dwFlagsAndAttributes; // [rsp+28h] [rbp-260h]
  _QWORD v12[2]; // [rsp+40h] [rbp-248h] BYREF
  WCHAR FileName[264]; // [rsp+50h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+288h] [rbp+0h]

  if ( *(_DWORD *)a3 != 1 || *((_DWORD *)a3 + 1) < 0x10u || a1 == nullptr || *(_WORD *)a1 == 0 )
  {
    v6 = 335;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v6,
             (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
             (const char *)0x57);
  }
  dwFlagsAndAttributes = *((_DWORD *)a3 + 3);
  dwCreationDisposition = *((_DWORD *)a3 + 2);
  if ( StringCchPrintfW(
         FileName,
         0x104u,
         (size_t *)L"%s\\incoming_size=%#x,outgoing_size=%#x",
         a1,
         dwCreationDisposition,
         dwFlagsAndAttributes) < 0 )
  {
    v6 = 346;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v6,
             (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
             (const char *)0x57);
  }
  FileW = CreateFileW(FileName, 0x1F01FFu, 0, nullptr, 4u, a2 | 0x100000u, nullptr);
  v12[0] = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v12[0] = -1;
    *a4 = FileW;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)v12);
    return 0;
  }
  else
  {
    LastErrorMsg = wil::details::in1diag3::Return_GetLastErrorMsg(
                     retaddr,
                     (void *)0x167,
                     (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                     "%ls",
                     (const char *)FileName);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)v12);
    return LastErrorMsg;
  }
}


// ==================== 0x18000622c: ?VmbusPipeClientRegisterChannelNotificationInternal@@YAJPEBU_GUID@@0IP6AXPEAXPEAU_VMBUS_PIPE_CHANNEL_INFO@@W4_VMBUS_PIPE_CHANNEL_NOTIFICATION_TYPE@@@Z1PEAPEAUHVMBUS_PIPE_NOTIFICATION__@@@Z ====================
__int64 __fastcall VmbusPipeClientRegisterChannelNotificationInternal(
        __m128i *a1,
        __m128i *a2,
        __int32 a3,
        void (*a4)(void *, struct _VMBUS_PIPE_CHANNEL_INFO *, enum _VMBUS_PIPE_CHANNEL_NOTIFICATION_TYPE),
        void *a5,
        struct HVMBUS_PIPE_NOTIFICATION__ **a6)
{
  ChannelNotificationContext *v10; // rax
  ChannelNotificationContext *v11; // rbx
  __m128i *v12; // rax
  __m128i *v13; // rbx
  PTP_WORK ThreadpoolWork; // rax
  const char *v15; // r9
  struct _TP_WORK *v16; // rsi
  PTP_WORK v17; // rdi
  unsigned int LastError; // eax
  unsigned int v20; // ebx
  _BYTE v21[8]; // [rsp+20h] [rbp-38h] BYREF
  __m128i *v22; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  if ( a1 != nullptr && a2 != nullptr && a4 != nullptr )
  {
    v10 = (ChannelNotificationContext *)operator new(0x2E0u, (const std::nothrow_t *)&std::nothrow);
    v11 = v10;
    if ( v10 != nullptr )
    {
      memset_0(v10, 0, 0x2E0u);
      v12 = (__m128i *)ChannelNotificationContext::ChannelNotificationContext(v11);
      v22 = v12;
      v13 = v12;
      if ( v12 != nullptr )
      {
        v12[36] = *a1;
        v12[37] = *a2;
        v12[45].m128i_i64[0] = (__int64)a4;
        v12[45].m128i_i64[1] = (__int64)a5;
        v12[38].m128i_i32[0] = a3;
        v12[1].m128i_i64[0] = (__int64)&v12[3].m128i_i64[1];
        v12[1].m128i_i64[1] = (__int64)v12[36].m128i_i64;
        v12[2].m128i_i64[0] = (__int64)v12[37].m128i_i64;
        ThreadpoolWork = CreateThreadpoolWork((PTP_WORK_CALLBACK)NotificationDispatcherCallback, v12, nullptr);
        v16 = (struct _TP_WORK *)v13[42].m128i_i64[0];
        v17 = ThreadpoolWork;
        if ( v16 != nullptr )
        {
          wil::last_error_context::last_error_context((wil::last_error_context *)v21);
          CloseThreadpoolWork(v16);
          wil::last_error_context::~last_error_context((wil::last_error_context *)v21);
        }
        v13[42].m128i_i64[0] = (__int64)v17;
        if ( v17 != nullptr )
        {
          *a6 = (struct HVMBUS_PIPE_NOTIFICATION__ *)v13;
          wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::operator=(
            (wistd::unique_ptr<ChannelNotificationContext, struct wistd::default_delete<ChannelNotificationContext>> *)&v13[41],
            (ChannelNotificationContext **)&v22);
          wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::reset(
            (wistd::unique_ptr<ChannelNotificationContext, struct wistd::default_delete<ChannelNotificationContext>> *)&v22,
            nullptr);
          return 0;
        }
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x2EC,
                      (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                      v15);
        goto LABEL_13;
      }
    }
    else
    {
      v22 = nullptr;
    }
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0x2D9,
                  (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                  (const char *)8);
LABEL_13:
    v20 = LastError;
    wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::reset(
      (wistd::unique_ptr<ChannelNotificationContext, struct wistd::default_delete<ChannelNotificationContext>> *)&v22,
      nullptr);
    return v20;
  }
  return wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x2D3,
           (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
           (const char *)0x57);
}


// ==================== 0x180006424: ?VmbusPipeClientWaitChannelInternal@@YAJPEBU_GUID@@0IPEAU_VMBUS_PIPE_CHANNEL_INFO@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VmbusPipeClientWaitChannelInternal(
        __m128i *a1,
        const _GUID *a2,
        DWORD a3,
        struct _VMBUS_PIPE_CHANNEL_INFO *a4)
{
  HANDLE EventW; // rbx
  const char *v10; // r9
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int LastError; // eax
  int v14; // eax
  int v15; // edi
  DWORD v16; // eax
  const char *v17; // r9
  char *v18; // [rsp+28h] [rbp-D8h]
  bool v19; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v20[3]; // [rsp+38h] [rbp-C8h] BYREF
  char v21; // [rsp+50h] [rbp-B0h]
  int v22; // [rsp+51h] [rbp-AFh]
  __int16 v23; // [rsp+55h] [rbp-ABh]
  char v24; // [rsp+57h] [rbp-A9h]
  HANDLE v25; // [rsp+58h] [rbp-A8h]
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v27; // [rsp+68h] [rbp-98h] BYREF
  _DWORD v28[4]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v29; // [rsp+80h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  if ( a4 == nullptr )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x210,
             (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
             (const char *)0x57);
  EventW = CreateEventW(nullptr, true, false, nullptr);
  v27 = EventW;
  if ( (((unsigned __int64)EventW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v21 = 0;
    v22 = 0;
    v23 = 0;
    v24 = 0;
    v20[0] = a4;
    v20[1] = a1;
    v20[2] = a2;
    v25 = EventW;
    memset_0(v28, 0, 0x1A0u);
    v28[0] = 416;
    v28[2] = 0;
    v29 = *a1;
    v26 = 0;
    wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::reset(
      (wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>> *)&v26,
      nullptr);
    v12 = CM_Register_Notification(v28, v20, OnDeviceNotification, &v26);
    if ( v12 != 0 )
    {
      LODWORD(v18) = v12;
      LastError = wil::details::in1diag3::Return_Win32Msg(
                    retaddr,
                    (void *)0x229,
                    (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                    (const char *)0x1F,
                    (struct wil::details::ResultStatus *)"%d",
                    v18);
    }
    else
    {
      v19 = false;
      v14 = IsChannelOffered((struct ClientChannelParameters *)v20, &v19);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x22D,
          (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
          (const char *)(unsigned int)v14);
        wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>> *)&v26);
        v11 = v15;
        goto LABEL_16;
      }
      if ( v19 || (v16 = WaitForSingleObject(EventW, a3)) == 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>> *)&v26);
        v11 = 0;
        goto LABEL_16;
      }
      if ( v16 == 258 )
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x236,
                      (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                      (const char *)0x5B4);
      else
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x23C,
                      (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
                      v17);
    }
    v11 = LastError;
    wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>> *)&v26);
  }
  else
  {
    v11 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x214,
            (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
            v10);
  }
LABEL_16:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v27);
  return v11;
}


// ==================== 0x180006670: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x1800066dc: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000678c: ?WilFailureNotifyWatchers@details@wil@@YAXIPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z ====================
void __fastcall wil::details::WilFailureNotifyWatchers(
        wil::details *this,
        __int64 a2,
        const struct WilFailureReport *a3,
        struct WilFailureReportInformation *a4)
{
  __int64 (*KernelBaseProcAddress)(); // rax

  KernelBaseProcAddress = (__int64 (*)())`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers != 0
    || (KernelBaseProcAddress = wil_details_GetKernelBaseProcAddress((const char *)this),
        `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers = (__int64)KernelBaseProcAddress,
        KernelBaseProcAddress != nullptr) )
  {
    ((void (__fastcall *)(_QWORD, __int64, const struct WilFailureReport *, struct WilFailureReportInformation *))KernelBaseProcAddress)(
      0,
      a2,
      a3,
      a4);
  }
}


// ==================== 0x1800067dc: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180006808: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180006818: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180006834: ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(
    this,
    a2,
    (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
    nullptr,
    nullptr,
    retaddr,
    v4);
}


// ==================== 0x18000686c: ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z ====================
_QWORD *__fastcall ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
        HANDLE *a1,
        _QWORD *a2)
{
  HANDLE v2; // rbx
  DWORD v4; // eax
  void *v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  v4 = WaitForSingleObjectEx(*a1, 0xFFFFFFFF, false);
  if ( v4 == 258 )
  {
    v2 = nullptr;
  }
  else if ( (v4 & 0xFFFFFF7F) != 0 )
  {
    wil::details::in1diag3::FailFast_Unexpected(retaddr, v5, v6, v7);
  }
  *a2 = v2;
  return a2;
}


// ==================== 0x1800068c4: ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z ====================
void __fastcall wil::details::shared_buffer::assign(wil::details::shared_buffer *this, int *a2, __int64 a3)
{
  wil::details::shared_buffer::reset(this);
  if ( a2 != nullptr )
  {
    *(_QWORD *)this = a2;
    *((_QWORD *)this + 1) = a3;
    _InterlockedIncrement(a2);
  }
}


// ==================== 0x180006908: ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z ====================
__int64 __fastcall ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
        __int64 a1,
        LONG a2,
        LONG a3,
        const WCHAR *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details *v7; // rcx
  HANDLE Semaphore; // rdi
  __int64 v9; // r8
  const char *v10; // r9

  v5 = 0;
  Semaphore = CreateSemaphoreExW(nullptr, a2, a3, a4, 0, 0x1F0003u);
  if ( Semaphore != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      a1,
      Semaphore);
  }
  else
  {
    return (unsigned int)wil::details::GetLastErrorFailHr(v7, v6, v9, v10);
  }
  return v5;
}


// ==================== 0x180006978: ?release@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAPEAXXZ ====================
void *__fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::release(void **this)
{
  void *result; // rax

  result = *this;
  *this = nullptr;
  return result;
}


// ==================== 0x180006988: ?reset@?$unique_ptr@UChannelNotificationContext@@U?$default_delete@UChannelNotificationContext@@@wistd@@@wistd@@QEAAXPEAUChannelNotificationContext@@@Z ====================
void __fastcall wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::reset(
        ChannelNotificationContext **this,
        ChannelNotificationContext *a2)
{
  ChannelNotificationContext *v2; // rbx

  v2 = *this;
  *this = a2;
  if ( v2 != nullptr )
  {
    ChannelNotificationContext::~ChannelNotificationContext(v2);
    operator delete(v2);
  }
}


// ==================== 0x1800069bc: ?reset@?$unique_storage@U?$resource_policy@PEAUHCMNOTIFICATION__@@P6AKPEAU1@@Z$1?CM_Unregister_Notification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHCMNOTIFICATION__@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::reset(
        wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>> *this,
        struct HCMNOTIFICATION__ *a2)
{
  __int64 v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_QWORD *)this;
  if ( *(_QWORD *)this != 0 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    CM_Unregister_Notification(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *(_QWORD *)this = a2;
}


// ==================== 0x180006a18: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        wil::details **a1,
        wil::details *a2)
{
  wil::details *v2; // rdi
  void *v5; // rdx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v6);
    wil::details::CloseHandle(v2, v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = a2;
}


// ==================== 0x180006a6c: ?reset@shared_buffer@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::shared_buffer::reset(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  HANDLE ProcessHeap; // rax

  v2 = *this;
  if ( v2 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *this;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v3);
    }
    *this = nullptr;
    *(this + 1) = nullptr;
  }
}


// ==================== 0x180006ad0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
const char *__fastcall wil::ResultException::what(
        wil::ResultException *this,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  volatile signed __int32 **v4; // rdi
  int v5; // eax
  __int64 cbMultiByte; // rbp
  HANDLE ProcessHeap; // rax
  int *v8; // rax
  WCHAR WideCharStr[2048]; // [rsp+40h] [rbp-1018h] BYREF

  v4 = (volatile signed __int32 **)((char *)this + 192);
  if ( *((_QWORD *)this + 24) != 0 )
    return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != nullptr));
  wil::GetFailureLogString((wil *)WideCharStr, (unsigned __int16 *)0x800, (__int64)this + 24, a4);
  v5 = WideCharToMultiByte(0, 0, WideCharStr, -1, nullptr, 0, nullptr, nullptr);
  cbMultiByte = v5;
  if ( v5 == 0 )
  {
    wil::details::shared_buffer::reset(v4);
LABEL_6:
    WideCharToMultiByte(
      0,
      0,
      WideCharStr,
      -1,
      (LPSTR)((unsigned __int64)(*v4 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)*v4 >> 64)),
      cbMultiByte,
      nullptr,
      nullptr);
    return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != nullptr));
  }
  ProcessHeap = GetProcessHeap();
  v8 = (int *)HeapAlloc(ProcessHeap, 0, cbMultiByte + 4);
  if ( v8 != nullptr )
  {
    *v8 = 0;
    wil::details::shared_buffer::assign((wil::details::shared_buffer *)v4, v8, cbMultiByte);
    goto LABEL_6;
  }
  return "WIL Exception";
}


// ==================== 0x180006c30: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180006c4c: ?wil_details_GetKernelBaseProcAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetKernelBaseProcAddress(const char *a1)
{
  HMODULE ModuleHandleW; // rax
  __int64 v2; // rbx

  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  v2 = 0;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr )
    return GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW;
  if ( ModuleHandleW != nullptr )
    return GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  return (FARPROC)v2;
}


// ==================== 0x180006ca8: ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ ====================
HINSTANCE __fastcall wil_details_GetNtDllModuleHandle()
{
  HINSTANCE result; // rax

  result = (HINSTANCE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == 0 )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = (__int64)result;
  }
  return result;
}


// ==================== 0x180006ce0: ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetNtDllProcedureAddress(const char *a1)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return GetProcAddress(NtDllModuleHandle, a1);
}


// ==================== 0x180006d10: VmbusPipeClientEnumeratePipes ====================
__int64 __fastcall VmbusPipeClientEnumeratePipes(
        const _GUID *a1,
        void *a2,
        void (__fastcall *a3)(void *, BYTE *, BYTE *, __int128 *))
{
  int v3; // eax
  DWORD v4; // ecx
  bool v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = false;
  v3 = VmbusPipeClientEnumeratePipesInternal(a1, a2, a3, &v6);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( (v3 & 0x1FFF0000) == 0x70000 )
      v4 = (unsigned __int16)v3;
  }
  else
  {
    if ( v6 )
      return 1;
    v4 = 2;
  }
  SetLastError(v4);
  return 0;
}


// ==================== 0x180006d70: VmbusPipeClientOpenChannel ====================
__int64 __fastcall VmbusPipeClientOpenChannel(__int64 a1, __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[1] = 0;
  v3[0] = 0x1000000001LL;
  return VmbusPipeClientOpenChannelEx(a1, a2, v3);
}


// ==================== 0x180006da0: VmbusPipeClientOpenChannelEx ====================
__int64 __fastcall VmbusPipeClientOpenChannelEx(
        const struct _VMBUS_PIPE_CHANNEL_INFO *a1,
        int a2,
        const struct VMBUS_PIPE_OPEN_PARAMETERS *a3)
{
  int v3; // eax
  DWORD v4; // ecx
  void *v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = nullptr;
  v3 = VmbusPipeClientOpenChannelInternal(a1, a2, a3, &v6);
  v4 = v3;
  if ( v3 >= 0 )
    return (__int64)v6;
  if ( (v3 & 0x1FFF0000) == 0x70000 )
    v4 = (unsigned __int16)v3;
  SetLastError(v4);
  return -1;
}


// ==================== 0x180006df0: VmbusPipeClientReadyForChannelNotification ====================
void __fastcall VmbusPipeClientReadyForChannelNotification(__int64 a1, int a2)
{
  __int64 v2; // rbx
  bool v5; // zf
  __m128i v6; // xmm0
  int v7; // eax
  int v8; // eax
  __int64 v9; // r8
  struct _TP_WORK *v10; // rcx
  char *v11; // [rsp+28h] [rbp-1D0h]
  bool v12; // [rsp+30h] [rbp-1C8h] BYREF
  __int64 v13; // [rsp+38h] [rbp-1C0h] BYREF
  _DWORD v14[4]; // [rsp+40h] [rbp-1B8h] BYREF
  __m128i v15; // [rsp+50h] [rbp-1A8h]
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v2 = a1 + 616;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 616));
  v5 = *(_BYTE *)(a1 + 664) == 0;
  v13 = v2;
  if ( v5 )
  {
    *(_BYTE *)(a1 + 665) = 1;
    if ( *(_QWORD *)(a1 + 8) != 0
      || (memset_0(v14, 0, 0x1A0u),
          v6 = *(__m128i *)(a1 + 576),
          v14[2] = 0,
          v14[0] = 416,
          v15 = v6,
          wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>::reset(
            (wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>> *)(a1 + 8),
            nullptr),
          (v7 = CM_Register_Notification(v14, a1, OnChannelNotification, a1 + 8)) == 0) )
    {
      if ( a2 != 0 && *(_BYTE *)(a1 + 666) == 0 )
      {
        v12 = false;
        v8 = IsChannelOffered((struct ClientChannelParameters *)(a1 + 16), &v12);
        if ( v8 >= 0 )
        {
          if ( v12 )
          {
            v10 = *(struct _TP_WORK **)(a1 + 672);
            *(_DWORD *)(a1 + 668) = 1;
            SubmitThreadpoolWork(v10);
            *(_BYTE *)(a1 + 666) = 1;
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(retaddr, (void *)0x3A1, v9, (const char *)(unsigned int)v8);
        }
      }
    }
    else
    {
      LODWORD(v11) = v7;
      wil::details::in1diag3::Log_Win32Msg(
        retaddr,
        (void *)0x395,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\client.cpp",
        (const char *)0x1F,
        (unsigned int)"%d",
        v11);
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v13);
}


// ==================== 0x180006f80: VmbusPipeClientRegisterChannelNotification ====================
struct HVMBUS_PIPE_NOTIFICATION__ *__fastcall VmbusPipeClientRegisterChannelNotification(
        __m128i *a1,
        __m128i *a2,
        __int32 a3,
        void (*a4)(void *, struct _VMBUS_PIPE_CHANNEL_INFO *, enum _VMBUS_PIPE_CHANNEL_NOTIFICATION_TYPE),
        void *a5)
{
  int v5; // eax
  DWORD v6; // ecx
  struct HVMBUS_PIPE_NOTIFICATION__ *v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = nullptr;
  v5 = VmbusPipeClientRegisterChannelNotificationInternal(a1, a2, a3, a4, a5, &v8);
  v6 = v5;
  if ( v5 >= 0 )
    return v8;
  if ( (v5 & 0x1FFF0000) == 0x70000 )
    v6 = (unsigned __int16)v5;
  SetLastError(v6);
  return nullptr;
}


// ==================== 0x180006fe0: VmbusPipeClientUnregisterChannelNotification ====================
void __fastcall VmbusPipeClientUnregisterChannelNotification(__int64 a1, int a2)
{
  __int64 v2; // rdi
  ChannelNotificationContext *v4; // rbx
  ChannelNotificationContext *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = a1 + 616;
  v4 = nullptr;
  v6 = nullptr;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 616));
  v7 = v2;
  *(_BYTE *)(a1 + 664) = 1;
  if ( a2 != 0 )
  {
    wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::operator=(
      (wistd::unique_ptr<ChannelNotificationContext, struct wistd::default_delete<ChannelNotificationContext>> *)&v6,
      (ChannelNotificationContext **)(a1 + 656));
    v4 = v6;
  }
  if ( *(_BYTE *)(a1 + 666) == 0 )
    SubmitThreadpoolWork(*(PTP_WORK *)(a1 + 672));
  wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v7);
  if ( a2 != 0 )
    WaitForThreadpoolWorkCallbacks(*((PTP_WORK *)v4 + 84), false);
  wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::reset(&v6, nullptr);
}


// ==================== 0x1800070c0: VmbusPipeClientWaitChannel ====================
__int64 __fastcall VmbusPipeClientWaitChannel(
        __m128i *a1,
        const _GUID *a2,
        DWORD a3,
        struct _VMBUS_PIPE_CHANNEL_INFO *a4)
{
  int v4; // eax
  DWORD v5; // ecx

  v4 = VmbusPipeClientWaitChannelInternal(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 >= 0 )
    return 1;
  if ( (v4 & 0x1FFF0000) == 0x70000 )
    v5 = (unsigned __int16)v4;
  SetLastError(v5);
  return 0;
}


// ==================== 0x18000719c: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    DisableThreadLibraryCalls(hinstDLL);
  return true;
}


// ==================== 0x1800071c4: ??$ReportFailure_NtStatus@$00@details@wil@@YAJPEAXIPEBD110J@Z ====================
__int64 __fastcall wil::details::ReportFailure_NtStatus<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v8; // edi
  const char *v9; // r9
  const char *v11; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-28h]
  enum wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v8 = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7, (int)a2);
  v14[0] = v8;
  v14[1] = (_DWORD)a7;
  v14[2] = 1;
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)0x6F,
    (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
    v9,
    v11,
    a6,
    v14,
    nullptr,
    v12,
    v13);
  return v8;
}


// ==================== 0x180007240: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x18000729c: ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  return wil::details::ReportFailure_NtStatus<1>(this, a2, a3, a4, v5, retaddr, v6);
}


// ==================== 0x1800072c4: ?StringCbCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z ====================
__int64 __fastcall StringCbCopyExW(
        STRSAFE_LPWSTR pszDest,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5)
{
  HRESULT v7; // edx
  size_t v8; // rbx
  size_t pcchNewDestLength[5]; // [rsp+30h] [rbp-28h] BYREF

  v7 = StringExValidateDestW(pszDest, 0x36u, (const size_t)a3, 0);
  if ( v7 < 0 )
  {
    *pszDest = 0;
  }
  else
  {
    pcchNewDestLength[0] = 0;
    v7 = StringCopyWorkerW_0(pszDest, 0x36u, pcchNewDestLength, L"\\??\\VMBus\\pipe\\", 0x7FFFFFFEu);
    v8 = 54 - pcchNewDestLength[0];
    if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147024774 )
    {
      if ( a4 != nullptr )
        *a4 = &pszDest[pcchNewDestLength[0]];
      if ( a5 != nullptr )
        *a5 = 2 * v8;
    }
  }
  return (unsigned int)v7;
}


// ==================== 0x180007378: ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z ====================
HRESULT __fastcall StringCchCopyNExW(
        unsigned __int16 *a1,
        __int64 a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 **a5,
        unsigned __int64 *a6)
{
  size_t v6; // rbx
  HRESULT result; // eax
  size_t v8; // r8
  DWORD v9; // r9d
  _WORD *v10; // r10
  wchar_t *v11; // r10
  size_t pcchNewDestLength; // [rsp+30h] [rbp-38h] BYREF
  STRSAFE_PCNZWCH ppszSrc; // [rsp+38h] [rbp-30h] BYREF
  size_t pcchToRead[2]; // [rsp+40h] [rbp-28h] BYREF

  v6 = 64;
  ppszSrc = a3;
  pcchToRead[0] = 64;
  result = StringExValidateDestW(a1, 0x40u, (const size_t)a3, 0x100u);
  if ( result < 0 )
  {
    *v10 = 0;
    return result;
  }
  result = StringExValidateSrcW(&ppszSrc, pcchToRead, v8, v9);
  if ( result < 0 )
  {
    *v11 = 0;
    goto LABEL_6;
  }
  pcchNewDestLength = 0;
  result = StringCopyWorkerW_0(v11, 0x40u, &pcchNewDestLength, ppszSrc, pcchToRead[0]);
  v6 = 64 - pcchNewDestLength;
  if ( result < 0 )
  {
LABEL_6:
    if ( result != -2147024774 )
      return result;
  }
  if ( a6 != nullptr )
    *a6 = v6;
  return result;
}


// ==================== 0x180007444: StringCopyWorkerW_0 ====================
static HRESULT __stdcall StringCopyWorkerW_0(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  size_t v8; // rcx
  signed __int64 v9; // r9
  wchar_t v10; // r8
  size_t v11; // r8
  STRSAFE_LPWSTR v12; // rcx
  HRESULT result; // eax

  v8 = 0;
  v9 = (char *)pszSrc - (char *)pszDest;
  do
  {
    if ( cchToCopy == 0 )
      break;
    v10 = *(STRSAFE_LPWSTR)((char *)pszDest + v9);
    if ( v10 == 0 )
      break;
    *pszDest = v10;
    --cchToCopy;
    ++pszDest;
    ++v8;
    --cchDest;
  }
  while ( cchDest != 0 );
  v11 = v8 - 1;
  if ( cchDest != 0 )
    v11 = v8;
  v12 = pszDest - 1;
  result = cchDest == 0 ? 0x8007007A : 0;
  if ( cchDest != 0 )
    v12 = pszDest;
  *v12 = 0;
  if ( pcchNewDestLength != nullptr )
    *pcchNewDestLength = v11;
  return result;
}


// ==================== 0x1800074bc: StringExValidateDestW ====================
static HRESULT __stdcall StringExValidateDestW(
        STRSAFE_PCNZWCH pszDest,
        size_t cchDest,
        const size_t cchMax,
        DWORD dwFlags)
{
  HRESULT result; // eax

  result = 0;
  if ( (dwFlags & 0x100) == 0 )
    return cchDest > 0x7FFFFFFF ? 0x80070057 : 0;
  if ( pszDest == nullptr || cchDest > 0x7FFFFFFF )
    return -2147024809;
  return result;
}


// ==================== 0x1800074f4: StringExValidateSrcW ====================
static HRESULT __stdcall StringExValidateSrcW(
        STRSAFE_PCNZWCH *ppszSrc,
        size_t *pcchToRead,
        const size_t cchMax,
        DWORD dwFlags)
{
  HRESULT result; // eax

  result = 0;
  if ( pcchToRead != nullptr && *pcchToRead >= 0x7FFFFFFF )
    return -2147024809;
  if ( (dwFlags & 0x100) != 0 && *ppszSrc == nullptr )
  {
    *ppszSrc = (STRSAFE_PCNZWCH)&unk_18000AB0C;
    if ( pcchToRead != nullptr )
      *pcchToRead = 0;
  }
  return result;
}


// ==================== 0x180007534: ?VmbusPipeOfferChannelInternal@@YAJPEAU_GUID@@PEAXPEAU_VMBUS_CREATE_PIPE_INPUT_PARAMETERS@@IPEAPEAX@Z ====================
__int64 __fastcall VmbusPipeOfferChannelInternal(
        _GUID *rguid,
        void *a2,
        struct _VMBUS_CREATE_PIPE_INPUT_PARAMETERS *a3,
        unsigned int a4,
        void **a5)
{
  WCHAR *v9; // rdx
  int v10; // eax
  void *v11; // rdx
  unsigned int v12; // r8d
  void *v13; // rdx
  unsigned int v14; // r8d
  const char *v15; // r9
  NTSTATUS v16; // eax
  void *v17; // rdx
  __int64 v18; // r8
  unsigned int LastError; // eax
  const char *v20; // r9
  unsigned int v21; // ebx
  void *v23; // rax
  int ShareAccess; // [rsp+20h] [rbp-E0h]
  int cchMax[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPOLESTR lpsz; // [rsp+48h] [rbp-B8h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-B0h] BYREF
  void *FileHandle; // [rsp+80h] [rbp-80h] BYREF
  DWORD BytesReturned; // [rsp+88h] [rbp-78h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SourceString[56]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0;
  if ( a2 != nullptr )
  {
    v9 = (WCHAR *)L"pipe";
  }
  else
  {
    *(_QWORD *)cchMax = 0;
    lpsz = nullptr;
    v10 = StringCbCopyExW(SourceString, 0, (const unsigned __int16 *)a3, &lpsz, (unsigned __int64 *)cchMax);
    if ( v10 < 0 )
      wil::details::in1diag3::_FailFast_Hr(retaddr, v11, v12, (const char *)(unsigned int)v10, ShareAccess);
    if ( StringFromGUID2(rguid, lpsz, cchMax[0]) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, v13, v14, v15);
    v9 = SourceString;
  }
  RtlInitUnicodeString(&DestinationString, v9);
  FileHandle = nullptr;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = &DestinationString;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  IoStatusBlock = 0;
  v16 = NtOpenFile(&FileHandle, 0x1F01FFu, &ObjectAttributes, &IoStatusBlock, 3u, ~(a4 >> 25) & 0x20 | 0x40);
  if ( v16 < 0 )
  {
    LastError = wil::details::in1diag3::Return_NtStatus(retaddr, v17, v18, (const char *)(unsigned int)v16);
LABEL_12:
    v21 = LastError;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandle);
    return v21;
  }
  BytesReturned = 0;
  if ( !DeviceIoControl(FileHandle, 0x3EC03Cu, a3, 0x120u, nullptr, 0, &BytesReturned, nullptr) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x79,
                  (unsigned int)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
                  v20);
    goto LABEL_12;
  }
  v23 = FileHandle;
  FileHandle = nullptr;
  *a5 = v23;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandle);
  return 0;
}


// ==================== 0x180007718: ?VmbusPipeServerConnectPipeInternal@@YAJPEAXPEAU_OVERLAPPED@@PEA_N@Z ====================
__int64 __fastcall VmbusPipeServerConnectPipeInternal(void *a1, _OVERLAPPED *a2, bool *a3)
{
  DWORD LastError; // eax
  DWORD v6; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6 = 0;
  if ( DeviceIoControl(a1, 0x3EC058u, nullptr, 0, nullptr, 0, &v6, a2) )
  {
    *a3 = false;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError == 535 )
    {
      *a3 = true;
    }
    else if ( LastError != 0 )
    {
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x154,
               (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
               (const char *)LastError);
    }
  }
  return 0;
}


// ==================== 0x1800077c0: ?VmbusPipeServerOfferChannelExInternal@@YAJPEBU_VMBUS_PIPE_SERVER_OFFER_EX@@IIPEAPEAX@Z ====================
__int64 __fastcall VmbusPipeServerOfferChannelExInternal(
        const struct _VMBUS_PIPE_SERVER_OFFER_EX *a1,
        unsigned int a2,
        int a3,
        void **a4)
{
  const unsigned __int16 *v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r9
  __m128i v12; // xmm0
  __int16 v13; // dx
  char *v14; // r10
  __m128i v15; // xmm1
  char v16; // al
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  char v19; // al
  __int128 v20; // xmm0
  char v21; // al
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  int v28; // eax
  unsigned int v29; // ebx
  void **v30; // [rsp+20h] [rbp-E0h]
  void *v31; // [rsp+40h] [rbp-C0h] BYREF
  _GUID rguid; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v34; // [rsp+62h] [rbp-9Eh]
  char v35; // [rsp+63h] [rbp-9Dh]
  __m128i v36; // [rsp+64h] [rbp-9Ch]
  __m128i v37; // [rsp+74h] [rbp-8Ch]
  int v38; // [rsp+84h] [rbp-7Ch]
  __int16 v39; // [rsp+88h] [rbp-78h]
  __int16 v40; // [rsp+8Ah] [rbp-76h]
  __int128 v41; // [rsp+8Ch] [rbp-74h]
  __int128 v42; // [rsp+9Ch] [rbp-64h]
  __int128 v43; // [rsp+ACh] [rbp-54h]
  __int128 v44; // [rsp+BCh] [rbp-44h]
  __int128 v45; // [rsp+CCh] [rbp-34h]
  __int128 v46; // [rsp+DCh] [rbp-24h]
  __int128 v47; // [rsp+ECh] [rbp-14h]
  __int16 v48; // [rsp+FCh] [rbp-4h]
  unsigned __int16 v49[65]; // [rsp+FEh] [rbp-2h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  if ( a4 == nullptr
    || a1 == nullptr
    || *(_DWORD *)a1 == 0
    || *((_DWORD *)a1 + 1) < 0xC0u
    || (*((_WORD *)a1 + 33) & 0xEEE) != 0 )
  {
    v17 = 198;
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v17,
             (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
             (const char *)0x57);
  }
  memset_0(v33, 0, 0x120u);
  v8 = *((const unsigned __int16 **)a1 + 23);
  v31 = nullptr;
  if ( StringCchCopyNExW(v49, v9, v8, v10, (unsigned __int16 **)v30, (unsigned __int64 *)&v31) < 0 )
    return wil::details::in1diag3::Return_Win32Msg(
             retaddr,
             (void *)0xD3,
             (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
             (const char *)0x57,
             (struct wil::details::ResultStatus *)"%ls",
             *((const char **)a1 + 23));
  v12 = *(__m128i *)((char *)a1 + 28);
  v13 = *((_WORD *)a1 + 33);
  v14 = nullptr;
  v15 = *(__m128i *)((char *)a1 + 44);
  v48 = 64 - (_WORD)v31;
  v16 = v33[0];
  if ( (v13 & 1) != 0 )
    v16 = 1;
  v36 = v12;
  v33[0] = v16;
  v37 = v15;
  rguid = 0;
  if ( (v13 & 0x100) == 0 )
  {
    if ( (v13 & 0x2000) != 0 )
    {
      v14 = *((char **)a1 + 1);
      if ( (unsigned __int64)(v14 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
      {
        v17 = 233;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v17,
                 (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
                 (const char *)0x57);
      }
    }
    else
    {
      v18 = *((_QWORD *)a1 + 1);
      if ( v18 == 0 )
        v18 = *((_QWORD *)a1 + 2) - _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
      if ( v18 == 0 )
      {
        v17 = 242;
        return wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)v17,
                 (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
                 (const char *)0x57);
      }
      rguid = *(_GUID *)((char *)a1 + 8);
    }
  }
  if ( (v13 & 0x10) != 0 || a3 != 8 )
  {
    v19 = v35;
    v33[1] = 1;
    if ( (v13 & 0x4000) != 0 )
      v19 = 1;
    v35 = v19;
  }
  v20 = *(_OWORD *)((char *)a1 + 68);
  v21 = v34;
  v22 = *(_OWORD *)((char *)a1 + 84);
  if ( (v13 & 0x1000) != 0 )
    v21 = 1;
  v38 = a3;
  v34 = v21;
  v39 = *((_WORD *)a1 + 32);
  v41 = v20;
  v23 = *(_OWORD *)((char *)a1 + 100);
  v42 = v22;
  v24 = *(_OWORD *)((char *)a1 + 116);
  v43 = v23;
  v25 = *(_OWORD *)((char *)a1 + 132);
  v44 = v24;
  v26 = *(_OWORD *)((char *)a1 + 148);
  v45 = v25;
  v27 = *(_OWORD *)((char *)a1 + 164);
  v46 = v26;
  v47 = v27;
  if ( v13 < 0 )
    v40 |= 1u;
  v31 = nullptr;
  v28 = VmbusPipeOfferChannelInternal(&rguid, v14, (struct _VMBUS_CREATE_PIPE_INPUT_PARAMETERS *)v33, a2, &v31);
  v29 = v28;
  if ( v28 >= 0 )
  {
    *a4 = v31;
    v31 = nullptr;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v31);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x114,
      (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
      (const char *)(unsigned int)v28);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v31);
    return v29;
  }
}


// ==================== 0x180007a80: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0x52,
    (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
    a4,
    v5,
    retaddr,
    v6,
    v7);
}


// ==================== 0x180007aac: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147418113;
  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0x56,
    (__int64)"onecore\\vm\\dv\\vmbus\\pipes\\server.cpp",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x180007ae0: VmbusPipeServerConnectPipe ====================
__int64 __fastcall VmbusPipeServerConnectPipe(void *a1, _OVERLAPPED *a2)
{
  int v2; // eax
  DWORD v3; // ecx
  bool v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = false;
  v2 = VmbusPipeServerConnectPipeInternal(a1, a2, &v5);
  v3 = v2;
  if ( v2 < 0 )
  {
    if ( (v2 & 0x1FFF0000) == 0x70000 )
      v3 = (unsigned __int16)v2;
  }
  else
  {
    if ( !v5 )
      return 1;
    v3 = 535;
  }
  SetLastError(v3);
  return 0;
}


// ==================== 0x180007b40: VmbusPipeServerOfferChannel ====================
__int64 __fastcall VmbusPipeServerOfferChannel(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v6; // eax
  __m128i v7; // xmm0
  __m128i v8; // xmm1
  int v9; // eax
  __m128i v10; // xmm0
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  DWORD v18; // eax
  __int64 v20; // [rsp+20h] [rbp-99h] BYREF
  _DWORD v21[2]; // [rsp+30h] [rbp-89h] BYREF
  __m128i v22; // [rsp+38h] [rbp-81h]
  int v23; // [rsp+48h] [rbp-71h]
  __m128i v24; // [rsp+4Ch] [rbp-6Dh]
  __m128i v25; // [rsp+5Ch] [rbp-5Dh]
  int v26; // [rsp+6Ch] [rbp-4Dh]
  __int16 v27; // [rsp+70h] [rbp-49h]
  __int16 v28; // [rsp+72h] [rbp-47h]
  __int128 v29; // [rsp+74h] [rbp-45h]
  __int128 v30; // [rsp+84h] [rbp-35h]
  __int128 v31; // [rsp+94h] [rbp-25h]
  __int128 v32; // [rsp+A4h] [rbp-15h]
  __int128 v33; // [rsp+B4h] [rbp-5h]
  __int128 v34; // [rsp+C4h] [rbp+Bh]
  __int128 v35; // [rsp+D4h] [rbp+1Bh]
  const wchar_t *v36; // [rsp+E8h] [rbp+2Fh]

  memset_0(v21, 0, 0xC0u);
  v6 = *(_DWORD *)(a1 + 16);
  v7 = *(__m128i *)a1;
  v20 = 0;
  v8 = *(__m128i *)(a1 + 36);
  v23 = v6;
  v9 = *(_DWORD *)(a1 + 52);
  v22 = v7;
  v26 = v9;
  v10 = *(__m128i *)(a1 + 20);
  v27 = *(_WORD *)(a1 + 56);
  LOWORD(v9) = *(_WORD *)(a1 + 58);
  v24 = v10;
  v28 = v9;
  v11 = *(_OWORD *)(a1 + 60);
  v21[0] = 1;
  v25 = v8;
  v21[1] = 192;
  v12 = *(_OWORD *)(a1 + 76);
  v36 = L"VMBusUserPipe";
  v29 = v11;
  v13 = *(_OWORD *)(a1 + 92);
  v30 = v12;
  v14 = *(_OWORD *)(a1 + 108);
  v31 = v13;
  v15 = *(_OWORD *)(a1 + 124);
  v32 = v14;
  v16 = *(_OWORD *)(a1 + 140);
  v33 = v15;
  v17 = *(_OWORD *)(a1 + 156);
  v34 = v16;
  v35 = v17;
  v18 = VmbusPipeServerOfferChannelEx(v21, a2, a3, &v20);
  if ( v18 == 0 )
    return v20;
  SetLastError(v18);
  return -1;
}


// ==================== 0x180007c70: VmbusPipeServerOfferChannelEx ====================
__int64 __fastcall VmbusPipeServerOfferChannelEx(
        const struct _VMBUS_PIPE_SERVER_OFFER_EX *a1,
        unsigned int a2,
        int a3,
        void **a4)
{
  __int64 result; // rax

  result = VmbusPipeServerOfferChannelExInternal(a1, a2, a3, a4);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}


// ==================== 0x180007db0: _alloca_probe ====================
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


// ==================== 0x180007f08: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_180001594;
}


// ==================== 0x180007f47: `NotificationDispatcherCallback'::`1'::dtor$0 ====================
void __fastcall `NotificationDispatcherCallback'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>::~unique_ptr<ChannelNotificationContext,wistd::default_delete<ChannelNotificationContext>>((wistd::unique_ptr<ChannelNotificationContext, struct wistd::default_delete<ChannelNotificationContext>> *)(a2 + 40));
}


// ==================== 0x180007f59: `NotificationDispatcherCallback'::`1'::dtor$1 ====================
void __fastcall `NotificationDispatcherCallback'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>>> *)(a2 + 56));
}


// ==================== 0x180007f6b: `OnChannelNotification'::`1'::dtor$0 ====================
void __fastcall `OnChannelNotification'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>>> *)(a2 + 40));
}


// ==================== 0x180007f7d: `VmbusPipeClientEnumeratePipesInternal'::`1'::dtor$0 ====================
void __fastcall `VmbusPipeClientEnumeratePipesInternal'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int DevObjDestroyDeviceInfoList(void *)>>> *)(a2 + 96));
}


// ==================== 0x180007f8f: `VmbusPipeClientEnumeratePipesInternal'::`1'::dtor$1 ====================
void __fastcall `VmbusPipeClientEnumeratePipesInternal'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)(a2 + 112));
}


// ==================== 0x180007fa1: `VmbusPipeClientWaitChannelInternal'::`1'::dtor$0 ====================
void __fastcall `VmbusPipeClientWaitChannelInternal'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 104));
}


// ==================== 0x180007fb3: `VmbusPipeClientWaitChannelInternal'::`1'::dtor$1 ====================
void __fastcall `VmbusPipeClientWaitChannelInternal'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HCMNOTIFICATION__ *,unsigned long (*)(HCMNOTIFICATION__ *),&unsigned long CM_Unregister_Notification(HCMNOTIFICATION__ *),wistd::integral_constant<unsigned __int64,0>,HCMNOTIFICATION__ *,HCMNOTIFICATION__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct HCMNOTIFICATION__ *, unsigned long (*)(struct HCMNOTIFICATION__ *), &unsigned long CM_Unregister_Notification(struct HCMNOTIFICATION__ *), struct wistd::integral_constant<unsigned __int64, 0>, struct HCMNOTIFICATION__ *, struct HCMNOTIFICATION__ *, 0, std::nullptr_t>>> *)(a2 + 96));
}

