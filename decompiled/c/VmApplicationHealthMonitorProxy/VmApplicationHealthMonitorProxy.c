// Binary: VmApplicationHealthMonitorProxy.dll
// Group:  VmApplicationHealthMonitorProxy.c
// Functions: 99

// ==================== 0x180001010: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001034: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001044: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001060: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001090: dllmain_crt_dispatch ====================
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


// ==================== 0x1800010e8: dllmain_crt_process_attach ====================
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


// ==================== 0x180001200: dllmain_crt_process_detach ====================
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


// ==================== 0x180001288: dllmain_dispatch ====================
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
      JUMPOUT(0x180001366LL);
  }
  return v7;
}


// ==================== 0x1800013c0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x1800014ec: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001500: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180001514: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180001538: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001578: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x1800015b4: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x1800015d0: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x180001600: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x18000161c: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180001684: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x1800016bc: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x1800016d8: __scrt_initialize_crt ====================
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


// ==================== 0x180001718: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x1800017A2LL);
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


// ==================== 0x1800017ac: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( _ImageBase != 23117 )
    return false;
  v2 = (_DWORD *)((char *)&_ImageBase + (int)off_18000003C);
  if ( *v2 != 17744 || *(__int16 *)((char *)&word_180000018 + (int)off_18000003C) != 523 )
    return false;
  v3 = a1 - (_QWORD)&_ImageBase;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)((char *)&word_180000014 + (int)off_18000003C) + 24);
  v5 = &v4[10 * *(unsigned __int16 *)((char *)&word_180000006 + (int)off_18000003C)];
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


// ==================== 0x18000184c: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180001878: __scrt_uninitialize_crt ====================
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


// ==================== 0x1800018a8: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x1800018b8: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x1800018c8: __scrt_fastfail ====================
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


// ==================== 0x180001ab8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180001bd8: capture_previous_context ====================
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


// ==================== 0x180001c64: __isa_available_init ====================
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


// ==================== 0x180001e18: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180001e24: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180001e56: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180001e62: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x180001e6e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180001e7a: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180001e86: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180001e92: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180001e9e: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180001eaa: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x180001eb6: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180001ee0: BSTR_UserSize_0 ====================
// attributes: thunk
unsigned int __stdcall BSTR_UserSize_0(unsigned int *a1, unsigned int a2, BSTR *a3)
{
  return BSTR_UserSize(a1, a2, a3);
}


// ==================== 0x180001ee6: __tailMerge_oleaut32_dll ====================
__int64 __fastcall _tailMerge_oleaut32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_oleaut32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180001f65: __imp_load_BSTR_UserSize ====================
__int64 __fastcall load_BSTR_UserSize(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_oleaut32_dll(a1, a2, a3, a4);
}


// ==================== 0x180001f80: NdrStubForwardingFunction_0 ====================
// attributes: thunk
void __stdcall NdrStubForwardingFunction_0(
        IRpcStubBuffer *This,
        IRpcChannelBuffer *pChannel,
        PRPC_MESSAGE pmsg,
        DWORD *pdwStubPhase)
{
  NdrStubForwardingFunction(This, pChannel, pmsg, pdwStubPhase);
}


// ==================== 0x180001f86: __tailMerge_rpcrt4_dll ====================
__int64 __fastcall _tailMerge_rpcrt4_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_rpcrt4_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180002005: __imp_load_NdrStubForwardingFunction ====================
__int64 __fastcall load_NdrStubForwardingFunction(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180002020: BSTR_UserFree_0 ====================
// attributes: thunk
void __stdcall BSTR_UserFree_0(unsigned int *a1, BSTR *a2)
{
  BSTR_UserFree(a1, a2);
}


// ==================== 0x18000202c: __imp_load_BSTR_UserFree ====================
__int64 __fastcall load_BSTR_UserFree(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_oleaut32_dll(a1, a2, a3, a4);
}


// ==================== 0x180002040: IUnknown_AddRef_Proxy_0 ====================
// attributes: thunk
ULONG __stdcall IUnknown_AddRef_Proxy_0(IUnknown *This)
{
  return IUnknown_AddRef_Proxy(This);
}


// ==================== 0x18000204c: __imp_load_IUnknown_AddRef_Proxy ====================
__int64 __fastcall load_IUnknown_AddRef_Proxy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180002060: BSTR_UserUnmarshal64_0 ====================
// attributes: thunk
unsigned __int8 *__stdcall BSTR_UserUnmarshal64_0(unsigned int *a1, unsigned __int8 *a2, BSTR *a3)
{
  return BSTR_UserUnmarshal64(a1, a2, a3);
}


// ==================== 0x18000206c: __imp_load_BSTR_UserUnmarshal64 ====================
__int64 __fastcall load_BSTR_UserUnmarshal64(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_oleaut32_dll(a1, a2, a3, a4);
}


// ==================== 0x180002080: NdrProxyForwardingFunction6_0 ====================
// attributes: thunk
void __stdcall NdrProxyForwardingFunction6_0()
{
  NdrProxyForwardingFunction6();
}


// ==================== 0x180002086: __tailMerge_api_ms_win_core_com_midlproxystub_l1_1_0_dll ====================
__int64 __fastcall _tailMerge_api_ms_win_core_com_midlproxystub_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_core_com_midlproxystub_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}


// ==================== 0x180002105: __imp_load_NdrProxyForwardingFunction6 ====================
__int64 __fastcall load_NdrProxyForwardingFunction6(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_api_ms_win_core_com_midlproxystub_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x180002120: ObjectStublessClient7_0 ====================
// attributes: thunk
void ObjectStublessClient7_0(void)
{
  ObjectStublessClient7();
}


// ==================== 0x18000212c: __imp_load_ObjectStublessClient7 ====================
__int64 __fastcall load_ObjectStublessClient7(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_api_ms_win_core_com_midlproxystub_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x180002140: NdrOleFree_0 ====================
// attributes: thunk
void __stdcall NdrOleFree_0(void *NodeToFree)
{
  NdrOleFree(NodeToFree);
}


// ==================== 0x18000214c: __imp_load_NdrOleFree ====================
__int64 __fastcall load_NdrOleFree(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180002160: IUnknown_Release_Proxy_0 ====================
// attributes: thunk
ULONG __stdcall IUnknown_Release_Proxy_0(IUnknown *This)
{
  return IUnknown_Release_Proxy(This);
}


// ==================== 0x18000216c: __imp_load_IUnknown_Release_Proxy ====================
__int64 __fastcall load_IUnknown_Release_Proxy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180002180: NdrProxyForwardingFunction4_0 ====================
// attributes: thunk
void __stdcall NdrProxyForwardingFunction4_0()
{
  NdrProxyForwardingFunction4();
}


// ==================== 0x18000218c: __imp_load_NdrProxyForwardingFunction4 ====================
__int64 __fastcall load_NdrProxyForwardingFunction4(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_api_ms_win_core_com_midlproxystub_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x1800021a0: BSTR_UserUnmarshal_0 ====================
// attributes: thunk
unsigned __int8 *__stdcall BSTR_UserUnmarshal_0(unsigned int *a1, unsigned __int8 *a2, BSTR *a3)
{
  return BSTR_UserUnmarshal(a1, a2, a3);
}


// ==================== 0x1800021ac: __imp_load_BSTR_UserUnmarshal ====================
__int64 __fastcall load_BSTR_UserUnmarshal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_oleaut32_dll(a1, a2, a3, a4);
}


// ==================== 0x1800021c0: NdrProxyForwardingFunction5_0 ====================
// attributes: thunk
void __stdcall NdrProxyForwardingFunction5_0()
{
  NdrProxyForwardingFunction5();
}


// ==================== 0x1800021cc: __imp_load_NdrProxyForwardingFunction5 ====================
__int64 __fastcall load_NdrProxyForwardingFunction5(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_api_ms_win_core_com_midlproxystub_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x1800021e0: ObjectStublessClient8_0 ====================
// attributes: thunk
void ObjectStublessClient8_0(void)
{
  ObjectStublessClient8();
}


// ==================== 0x1800021ec: __imp_load_ObjectStublessClient8 ====================
__int64 __fastcall load_ObjectStublessClient8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_api_ms_win_core_com_midlproxystub_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x180002200: BSTR_UserMarshal_0 ====================
// attributes: thunk
unsigned __int8 *__stdcall BSTR_UserMarshal_0(unsigned int *a1, unsigned __int8 *a2, BSTR *a3)
{
  return BSTR_UserMarshal(a1, a2, a3);
}


// ==================== 0x18000220c: __imp_load_BSTR_UserMarshal ====================
__int64 __fastcall load_BSTR_UserMarshal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_oleaut32_dll(a1, a2, a3, a4);
}


// ==================== 0x180002220: NdrOleAllocate_0 ====================
// attributes: thunk
void *__stdcall NdrOleAllocate_0(size_t Size)
{
  return NdrOleAllocate(Size);
}


// ==================== 0x18000222c: __imp_load_NdrOleAllocate ====================
__int64 __fastcall load_NdrOleAllocate(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180002240: BSTR_UserFree64_0 ====================
// attributes: thunk
void __stdcall BSTR_UserFree64_0(unsigned int *a1, BSTR *a2)
{
  BSTR_UserFree64(a1, a2);
}


// ==================== 0x18000224c: __imp_load_BSTR_UserFree64 ====================
__int64 __fastcall load_BSTR_UserFree64(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_oleaut32_dll(a1, a2, a3, a4);
}


// ==================== 0x180002260: BSTR_UserSize64_0 ====================
// attributes: thunk
unsigned int __stdcall BSTR_UserSize64_0(unsigned int *a1, unsigned int a2, BSTR *a3)
{
  return BSTR_UserSize64(a1, a2, a3);
}


// ==================== 0x18000226c: __imp_load_BSTR_UserSize64 ====================
__int64 __fastcall load_BSTR_UserSize64(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_oleaut32_dll(a1, a2, a3, a4);
}


// ==================== 0x180002280: NdrProxyForwardingFunction3_0 ====================
// attributes: thunk
void __stdcall NdrProxyForwardingFunction3_0()
{
  NdrProxyForwardingFunction3();
}


// ==================== 0x18000228c: __imp_load_NdrProxyForwardingFunction3 ====================
__int64 __fastcall load_NdrProxyForwardingFunction3(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_api_ms_win_core_com_midlproxystub_l1_1_0_dll(a1, a2, a3, a4);
}


// ==================== 0x1800022a0: IUnknown_QueryInterface_Proxy_0 ====================
// attributes: thunk
HRESULT __stdcall IUnknown_QueryInterface_Proxy_0(IUnknown *This, const IID *const riid, void **ppvObject)
{
  return IUnknown_QueryInterface_Proxy(This, riid, ppvObject);
}


// ==================== 0x1800022ac: __imp_load_IUnknown_QueryInterface_Proxy ====================
__int64 __fastcall load_IUnknown_QueryInterface_Proxy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x1800022c0: NdrStubCall3_0 ====================
// attributes: thunk
int __stdcall NdrStubCall3_0(void *pThis, void *pChannel, PRPC_MESSAGE pRpcMsg, unsigned int *pdwStubPhase)
{
  return NdrStubCall3(pThis, pChannel, pRpcMsg, pdwStubPhase);
}


// ==================== 0x1800022cc: __imp_load_NdrStubCall3 ====================
__int64 __fastcall load_NdrStubCall3(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x1800022e0: BSTR_UserMarshal64_0 ====================
// attributes: thunk
unsigned __int8 *__stdcall BSTR_UserMarshal64_0(unsigned int *a1, unsigned __int8 *a2, BSTR *a3)
{
  return BSTR_UserMarshal64(a1, a2, a3);
}


// ==================== 0x1800022ec: __imp_load_BSTR_UserMarshal64 ====================
__int64 __fastcall load_BSTR_UserMarshal64(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_oleaut32_dll(a1, a2, a3, a4);
}


// ==================== 0x1800022fe: __imp_load_NdrDllUnregisterProxy ====================
__int64 __fastcall load_NdrDllUnregisterProxy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180002310: __imp_load_NdrDllRegisterProxy ====================
__int64 __fastcall load_NdrDllRegisterProxy(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180002322: __imp_load_NdrDllGetClassObject ====================
__int64 __fastcall load_NdrDllGetClassObject(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180002334: __imp_load_NdrDllCanUnloadNow ====================
__int64 __fastcall load_NdrDllCanUnloadNow(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return _tailMerge_rpcrt4_dll(a1, a2, a3, a4);
}


// ==================== 0x180002348: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002354: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002360: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  return NdrDllCanUnloadNow(&gPFactory);
}


// ==================== 0x180002380: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  return NdrDllGetClassObject(
           rclsid,
           riid,
           ppv,
           (const ProxyFileInfo **)&aProxyFileList,
           &CLSID_ComApplicationHealthMonitorPS,
           &gPFactory);
}


// ==================== 0x1800023bc: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
  {
    hProxyDll = (__int64)hinstDLL;
    DisableThreadLibraryCalls(hinstDLL);
  }
  return true;
}


// ==================== 0x1800023f0: DllRegisterServer ====================
HRESULT __stdcall DllRegisterServer()
{
  return NdrDllRegisterProxy(
           (HMODULE)hProxyDll,
           (const ProxyFileInfo **)&aProxyFileList,
           &CLSID_ComApplicationHealthMonitorPS);
}


// ==================== 0x180002420: DllUnregisterServer ====================
HRESULT __stdcall DllUnregisterServer()
{
  return NdrDllUnregisterProxy(
           (HMODULE)hProxyDll,
           (const ProxyFileInfo **)&aProxyFileList,
           &CLSID_ComApplicationHealthMonitorPS);
}


// ==================== 0x180002450: __delayLoadHelper2 ====================
__int64 __fastcall _delayLoadHelper2(__int64 a1, __int64 a2)
{
  return ResolveDelayLoadedAPI(&_ImageBase, a1, 0, DelayLoadFailureHook, a2, 0);
}

