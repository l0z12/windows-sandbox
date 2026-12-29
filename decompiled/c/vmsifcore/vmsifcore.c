// Binary: vmsifcore.dll
// Group:  vmsifcore.c
// Functions: 249

// ==================== 0x180001010: `dynamic initializer for 'VmsIfHandleTypeName'' ====================
// Hidden C++ exception states: #wind=3
int `dynamic initializer for 'VmsIfHandleTypeName''()
{
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_18001EF80,
    L"UNKNOWN");
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_18001EFA0,
    L"PORT");
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_18001EFC0,
    L"SWITCH");
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_18001EFE0,
    L"NIC");
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'VmsIfHandleTypeName'');
}


// ==================== 0x180001290: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x1800012b4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800012c4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800012e0: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001310: dllmain_crt_dispatch ====================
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


// ==================== 0x180001368: dllmain_crt_process_attach ====================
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


// ==================== 0x180001480: dllmain_crt_process_detach ====================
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


// ==================== 0x180001508: dllmain_dispatch ====================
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
      JUMPOUT(0x1800015E6LL);
  }
  return v7;
}


// ==================== 0x180001640: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001684: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x1800016c4: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180001708: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *i; // rdi
  __int64 v8; // rax

  v5 = a3;
  for ( i = &a1[a3 * a2]; ; a4(i) )
  {
    v8 = v5--;
    if ( v8 == 0 )
      break;
    i -= a2;
  }
}


// ==================== 0x180001778: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x1800017e0: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001820: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x18000185c: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180001878: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x1800018a8: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x1800018c4: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x18000192c: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180001964: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001980: __scrt_initialize_crt ====================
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


// ==================== 0x1800019c0: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180001A4ALL);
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


// ==================== 0x180001a54: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180001af4: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180001b20: __scrt_uninitialize_crt ====================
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


// ==================== 0x180001b50: _onexit ====================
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


// ==================== 0x180001b90: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001bb0: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x180001ca4: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    DisableThreadLibraryCalls(hinstDLL);
  return true;
}


// ==================== 0x180001cd0: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001ce4: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180001cf8: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180001d1c: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180001d2c: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180001d3c: __scrt_fastfail ====================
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


// ==================== 0x180001f38: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002058: capture_previous_context ====================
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


// ==================== 0x1800020e4: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x18000210c: __isa_available_init ====================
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


// ==================== 0x1800022c0: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x1800022cc: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x1800022f6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002302: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x18000230e: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x18000231a: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002326: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x180002332: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x18000233e: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x18000234a: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180002356: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002362: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x18000236e: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x18000237a: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002386: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002392: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x18000239e: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1800023b0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x1800023bc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x1800023c8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800023d4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x1800023e0: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x1800023ec: __std_terminate ====================
// attributes: thunk
void __noreturn _std_terminate()
{
  _o_terminate();
}


// ==================== 0x180002404: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}


// ==================== 0x180002410: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}


// ==================== 0x180002428: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002434: _vsnwprintf ====================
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


// ==================== 0x18000249c: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x1800024a8: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x1800024c0: ?VmsIfIoctlMemAlloc@@YAPEAX_K@Z ====================
void *__fastcall VmsIfIoctlMemAlloc(SIZE_T a1)
{
  unsigned int v1; // eax
  void *v2; // rcx
  void *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = nullptr;
  v1 = VmsIfpMemAlloc(a1, &v4);
  v2 = v4;
  if ( v1 != 0 )
    return nullptr;
  return v2;
}


// ==================== 0x1800024f4: ?VmsIfpMemAlloc@@YAK_KPEAPEAX@Z ====================
__int64 __fastcall VmsIfpMemAlloc(SIZE_T dwBytes, void **a2)
{
  unsigned int v4; // edi
  HANDLE ProcessHeap; // rax
  void *v6; // rax

  v4 = 0;
  ProcessHeap = GetProcessHeap();
  v6 = HeapAlloc(ProcessHeap, 8u, dwBytes);
  if ( v6 != nullptr )
    *a2 = v6;
  else
    return 8;
  return v4;
}


// ==================== 0x180002560: VmsIfMemFree ====================
BOOL __fastcall VmsIfMemFree(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}


// ==================== 0x1800025a0: VmsIfCapsFindCapability ====================
__int64 __fastcall VmsIfCapsFindCapability(struct _VMSIF_HANDLE *a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned int v4; // ebx
  unsigned int v5; // r11d
  unsigned __int64 v6; // rdi
  _DWORD *Capability; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 InferredSize; // rax
  void *v12; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int8 v13; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( VmsIfpIsValidHandle(a1, &v12, &v13) == 0 )
  {
    v6 = 0;
    Capability = (_DWORD *)NvLibCapsFindCapability(v5);
    if ( Capability != nullptr )
    {
      LOBYTE(v8) = 1;
      if ( Capability[1] == 0 )
        v6 = (unsigned int)(*Capability - 16);
    }
    else
    {
      LOBYTE(v8) = 0;
    }
    InferredSize = NvLibGetInferredSize(v9, v8);
    if ( v6 <= InferredSize )
      v6 = InferredSize;
    if ( a3 != nullptr )
      *a3 = v6;
    LOBYTE(v4) = v6 != 0;
  }
  return v4;
}


// ==================== 0x180002620: VmsIfCapsGetCapability ====================
__int64 __fastcall VmsIfCapsGetCapability(struct _VMSIF_HANDLE *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v7; // r11d
  unsigned __int8 v9[8]; // [rsp+20h] [rbp-18h] BYREF
  void *v10; // [rsp+28h] [rbp-10h] BYREF

  if ( VmsIfpIsValidHandle(a1, &v10, v9) == 0 )
    return (unsigned __int8)NvLibCapsGetEffectiveCapability(a2, a3, a4);
  return v7;
}


// ==================== 0x180002680: VmsIfCapsInitializeLibrary ====================
__int64 __fastcall VmsIfCapsInitializeLibrary(__int64 a1, __int64 a2)
{
  BOOL Version; // eax
  unsigned __int64 v5; // rsi
  _DWORD *Capability; // rax
  _DWORD *v7; // rbx
  int *v8; // rcx
  bool v9; // di
  _DWORD *v10; // rax
  _DWORD *v11; // r11
  bool v12; // zf
  int *v13; // rcx
  _DWORD *v14; // rcx
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  int v17; // eax
  unsigned int v18; // edx
  int *v19; // r8
  int v20; // eax
  int v21; // ecx
  struct _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110u);
  VersionInformation.dwOSVersionInfoSize = 276;
  Version = GetVersionExW(&VersionInformation);
  qword_18001F1C0 = a1;
  qword_18001F1B8 = a2;
  v5 = (unsigned __int64)&VersionInformation & -(__int64)Version;
  Capability = (_DWORD *)NvLibCapsFindCapability(1);
  v7 = Capability;
  if ( Capability != nullptr )
  {
    if ( *Capability < 0x14u )
    {
      v7 = nullptr;
    }
    else
    {
      v8 = Capability + 4;
      if ( Capability[1] != 0 )
        v8 = nullptr;
      g_Version = *v8;
    }
  }
  v9 = v7 != nullptr;
  g_VersionIsPresent = v7 != nullptr;
  v10 = (_DWORD *)NvLibCapsFindCapability(6);
  v12 = v10 == nullptr;
  if ( v10 != nullptr )
  {
    if ( *v10 < 0x14u )
    {
      v10 = v11;
    }
    else
    {
      v13 = v10 + 4;
      if ( v10[1] != (_DWORD)v11 )
        v13 = v11;
      g_SynthVDevVersion = *v13;
    }
    v12 = v10 == nullptr;
  }
  g_SynthVDevVersionIsPresent = !v12;
  if ( v7 == nullptr && v5 != 0 && *(_DWORD *)(v5 + 4) == 10 )
  {
    v14 = dword_18001C780;
    v15 = (unsigned int)v11;
    while ( *(_DWORD *)(v5 + 12) > *v14 )
    {
      v15 = (unsigned int)(v15 + 1);
      v14 += 2;
      if ( (unsigned int)v15 >= 0xB )
      {
        v16 = 19;
        g_Version = 19;
        goto LABEL_22;
      }
    }
    v17 = dword_18001C780[2 * v15 + 1];
    v16 = v17;
    g_Version = v17;
LABEL_22:
    v9 = true;
    g_VersionIsPresent = 1;
  }
  else
  {
    v16 = g_Version;
  }
  if ( v12 )
  {
    if ( !v9 )
    {
LABEL_34:
      LODWORD(v11) = 13;
      return (unsigned int)v11;
    }
    v18 = (unsigned int)v11;
    v19 = dword_18001C768;
    while ( 1 )
    {
      v20 = *v19;
      if ( v16 <= (unsigned __int16)*v19 && (v16 != (_WORD)v20 || HIWORD(g_Version) < HIWORD(v20)) )
        break;
      ++v18;
      v19 += 2;
      if ( v18 >= 3 )
      {
        v21 = 768;
        goto LABEL_32;
      }
    }
    v21 = dword_18001C768[2 * v18 + 1];
LABEL_32:
    g_SynthVDevVersion = v21;
    g_SynthVDevVersionIsPresent = 1;
  }
  if ( !v9 )
    goto LABEL_34;
  return (unsigned int)v11;
}


// ==================== 0x180002860: VmsIfCapsIsFeaturePresent ====================
__int64 __fastcall VmsIfCapsIsFeaturePresent(struct _VMSIF_HANDLE *a1, unsigned int a2)
{
  unsigned int v3; // r11d
  unsigned __int8 v5; // [rsp+40h] [rbp+18h] BYREF
  void *v6; // [rsp+48h] [rbp+20h] BYREF

  if ( VmsIfpIsValidHandle(a1, &v6, &v5) == 0 )
    return (unsigned __int8)NvLibCapsIsFeaturePresent(a2);
  return v3;
}


// ==================== 0x1800028a0: VmsIfCapsIsFixPresent ====================
__int64 __fastcall VmsIfCapsIsFixPresent(struct _VMSIF_HANDLE *a1, unsigned int a2)
{
  unsigned int v3; // r11d
  unsigned __int8 v5; // [rsp+40h] [rbp+18h] BYREF
  void *v6; // [rsp+48h] [rbp+20h] BYREF

  if ( VmsIfpIsValidHandle(a1, &v6, &v5) == 0 )
    return (unsigned __int8)NvLibCapsIsFixPresent(a2);
  return v3;
}


// ==================== 0x1800028e0: VmsIfCapsQueryCapabilities ====================
__int64 __fastcall VmsIfCapsQueryCapabilities(HANDLE hDevice, _QWORD *a2, _QWORD *a3)
{
  void *v3; // rdi
  unsigned int LastError; // ebx
  __int64 v9; // rax
  DWORD BytesReturned; // [rsp+40h] [rbp-10h] BYREF
  LPVOID v11; // [rsp+48h] [rbp-8h] BYREF
  DWORD lpOutBuffer; // [rsp+88h] [rbp+38h] BYREF

  lpOutBuffer = 0;
  BytesReturned = 0;
  v3 = nullptr;
  v11 = nullptr;
  LastError = 232;
  if ( DeviceIoControl(hDevice, 0x223050u, nullptr, 0, &lpOutBuffer, 4u, &BytesReturned, nullptr) )
    return LastError;
  LastError = GetLastError();
  if ( LastError != 234 )
    goto LABEL_8;
  if ( BytesReturned != 4 || lpOutBuffer == 0 )
    return LastError;
  LastError = VmsIfpMemAlloc(lpOutBuffer, &v11);
  if ( LastError == 0 )
  {
    v3 = v11;
    if ( DeviceIoControl(hDevice, 0x223050u, nullptr, 0, v11, lpOutBuffer, &BytesReturned, nullptr) )
    {
      v9 = lpOutBuffer;
      LastError = 0;
      *a2 = v3;
      *a3 = v9;
      return LastError;
    }
    LastError = GetLastError();
LABEL_8:
    if ( LastError == 0 )
      return LastError;
    goto LABEL_9;
  }
  v3 = v11;
LABEL_9:
  if ( v3 != nullptr )
    VmsIfMemFree(v3);
  return LastError;
}


// ==================== 0x180002a20: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002a50: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002a80: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180002b00: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 v5; // rcx

  if ( *Context != 0 )
  {
    v4 = (RTL_SRWLOCK *)(Context + 32);
    AcquireSRWLockExclusive((PSRWLOCK)Context + 4);
    Context[65] = 0;
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    if ( !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v5) == 0)
      && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)Context) )
    {
      wil::details_abi::SubscriptionList::OnSignaled(
        (LPCRITICAL_SECTION)(*((_QWORD *)Context + 3) + 200LL),
        *((PSRWLOCK *)Context + 3));
      wil::details_abi::FeatureStateData::RecordUsage(*((PSRWLOCK *)Context + 3));
    }
  }
}


// ==================== 0x180002ba0: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002bac: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002bf0: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  enum wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x180002c1c: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  const struct wil::details::ResultStatus *v16; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h]
  _BYTE v21[24]; // [rsp+60h] [rbp-18h] BYREF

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
  v10 = wil::details::ResultStatus::FromResult(v21, (unsigned int)LastErrorFail);
  v11 = *(_QWORD *)v10;
  v20 = *(_DWORD *)(v10 + 8);
  v19 = v11;
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v7,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v12,
    v14,
    a6,
    &v19,
    v16,
    v17,
    v18);
}


// ==================== 0x180002c9c: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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
  unsigned int v10; // r8d
  const char *v11; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  wil::details *v14; // [rsp+30h] [rbp-48h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  _DWORD v18[6]; // [rsp+58h] [rbp-20h] BYREF

  v6 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v14) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v6, (unsigned int)"wil", nullptr, nullptr, a6, v14, (int)v15);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v18[0] = LastError;
  v18[1] = wil::details::HrToNtStatus((wil::details *)LastError, v8);
  v18[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v6, v10, v11, v13, a6, v18, v15, v16, v17);
  return LastError;
}


// ==================== 0x180002d5c: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r8d
  wil::details *v8; // r9
  const char *v9; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v10; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v8, (void *)v7, v7, (const char *)v8, v9, a6, v13, v10, v11, v12);
}


// ==================== 0x180002db0: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002e10: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, 2147549183LL);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x180002e6c: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  int v11; // r14d
  int v13; // edx
  int v14; // edi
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
  __int64 v25; // [rsp+38h] [rbp-C8h]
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
  __int64 v40; // [rsp+C0h] [rbp-40h]
  char v41[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2072]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v40 = -2;
  v11 = (int)a2;
  memset_0(&v20, 0, 0x98u);
  OutputString[0] = 0;
  v41[0] = 0;
  v22 = *a7;
  v23 = a7[1];
  v14 = wil::details::RecordFailFast((wil::details *)(unsigned int)v22, v13);
  v20 = 3;
  v15 = 0;
  if ( a7[2] == 1 )
    v15 = 8;
  v21 = v15;
  v24 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v25 = 0;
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
    wil::details::g_pfnGetContextAndNotifyFailure(&v20, v41, 1024);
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


// ==================== 0x1800030f4: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7)
{
  int v7; // esi
  int v9; // ebx
  int v10; // ecx
  __int64 v11; // rdx
  const struct wil::FailureInfo *v12; // rdx
  wil::details::in1diag3 *v13; // rcx
  const struct wil::FailureInfo *v14; // r9
  bool v15; // zf
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+24h] [rbp-DCh]
  int v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  const char *v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+64h] [rbp-9Ch]
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v34; // [rsp+A8h] [rbp-58h]
  wil::details *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-40h]
  char v37[1024]; // [rsp+D0h] [rbp-30h] BYREF
  WCHAR OutputString[2048]; // [rsp+4D0h] [rbp+3D0h] BYREF

  v36 = -2;
  v7 = (int)a2;
  memset_0(&v16, 0, 0x98u);
  OutputString[0] = 0;
  v37[0] = 0;
  v18 = *a7;
  v19 = a7[1];
  v9 = wil::details::RecordReturn((wil::details *)(unsigned int)v18, (int)a7);
  v16 = 1;
  v10 = 0;
  if ( *(_DWORD *)(v11 + 8) == 1 )
    v10 = 8;
  v17 = v10;
  v20 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v21 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v25 = "wil";
  v26 = v7;
  v27 = v9;
  v23 = 0;
  v24 = 0;
  v34 = a6;
  v35 = this;
  v28 = 0;
  v31 = 0;
  v32 = 0;
  v29 = 0;
  v30 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v13);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v16);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v16, v37, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v16);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v17 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v16);
  if ( v18 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v13);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v15 = !IsDebuggerPresent())
      : (v15 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v13) == 0),
        v15)
    || (v17 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v16, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v16, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v16, v14);
    OutputDebugStringW(OutputString);
  }
  if ( ((v17 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v13);
  if ( (v17 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v16, v12);
}


// ==================== 0x1800033b0: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800034cc: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180003554: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
_QWORD *__fastcall std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned __int64 v8; // r15
  __int64 v9; // r12
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  size_t v12; // rcx
  void *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD *v16; // rbx
  size_t v17; // r8
  __int64 v18; // r14
  char *v19; // r13
  size_t v20; // r12
  _QWORD *v21; // rdi

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - v5 < a2 )
    std::_Xlen_string();
  v8 = Src[3];
  v9 = v5 + a2;
  v10 = (v5 + a2) | 7;
  if ( v10 <= 0x7FFFFFFFFFFFFFFELL && (v11 = v8 >> 1, v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
  {
    v6 = v11 + v8;
    if ( v10 >= v11 + v8 )
      v6 = v10;
    if ( (unsigned __int64)(v6 + 1) > 0x7FFFFFFFFFFFFFFFLL )
LABEL_24:
      __scrt_throw_std_bad_array_new_length();
    v12 = 2 * (v6 + 1);
    if ( v12 < 0x1000 )
    {
      if ( v12 != 0 )
        v16 = operator new(v12);
      else
        v16 = nullptr;
      goto LABEL_15;
    }
  }
  else
  {
    v12 = -2;
  }
  if ( v12 + 39 < v12 )
    goto LABEL_24;
  v13 = operator new(v12 + 39);
  if ( v13 == nullptr )
    goto LABEL_20;
  v16 = (_QWORD *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v16 - 1) = v13;
LABEL_15:
  v17 = 2 * v5;
  v18 = a5 + v5;
  Src[2] = v9;
  Src[3] = v6;
  v19 = (char *)v16 + v17;
  v20 = 2 * a5;
  if ( v8 <= 7 )
  {
    memcpy_0(v16, Src, v17);
    memcpy_0(v19, a4, v20);
    *((_WORD *)v16 + v18) = 0;
    goto LABEL_22;
  }
  v21 = (_QWORD *)*Src;
  memcpy_0(v16, (const void *)*Src, v17);
  memcpy_0(v19, a4, v20);
  *((_WORD *)v16 + v18) = 0;
  if ( 2 * v8 + 2 >= 0x1000 )
  {
    v15 = *(v21 - 1);
    v14 = 2 * v8 + 41;
    if ( (unsigned __int64)v21 - v15 - 8 <= 0x1F )
    {
      v21 = (_QWORD *)*(v21 - 1);
      goto LABEL_19;
    }
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v15, v14);
    __debugbreak();
  }
LABEL_19:
  operator delete(v21);
LABEL_22:
  *Src = v16;
  return Src;
}


// ==================== 0x1800042c0: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x180004328: ??Y?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator+=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // cc
  __int64 v8; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rdi

  v4 = this;
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  v6 = *((_QWORD *)this + 2);
  if ( v5 > *((_QWORD *)v4 + 3) - v6 )
    return (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(v4, v5, a3, a2, v5);
  v7 = *((_QWORD *)v4 + 3) <= 7u;
  v8 = v6 + v5;
  *((_QWORD *)v4 + 2) = v6 + v5;
  v9 = v4;
  if ( !v7 )
    v9 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4;
  memmove_0((char *)v9 + 2 * v6, a2, 2 * v5);
  *((_WORD *)v9 + v8) = 0;
  return v4;
}


// ==================== 0x1800044cc: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v46; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v47; // [rsp+48h] [rbp-B8h] BYREF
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
  v47 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v47, (bool *)v11);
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
  v22 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v47);
  if ( 4 * v47 != 0 )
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
    v46 = 0;
    v29 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v46, Name, v24);
    v27 = v29;
    if ( v29 >= 0 )
    {
      v36 = v46.m128i_i64[0];
      v26[1] = v6;
      v23 = nullptr;
      v26[2] = v36;
      v37 = v46.m128i_i64[1];
      v46 = 0u;
      *(_DWORD *)v26 = 1;
      hHandle = nullptr;
      v26[3] = v37;
      memset_0((char *)v26 + 34, 0, 0x56u);
      *((_WORD *)v26 + 16) = 88;
      *((_DWORD *)v26 + 9) = 1;
      memset_0(v26 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v26;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v46);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v38, v39);
      if ( v23 != nullptr && !CloseHandle(v23) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v40, v41);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v30, (const char *)(unsigned int)v29, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v46);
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


// ==================== 0x180004890: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v45; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v46; // [rsp+48h] [rbp-B8h] BYREF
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
  v46 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v46, (bool *)v11);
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
  v22 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v46);
  if ( 4 * v46 != 0 )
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
    v45 = 0;
    v29 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v45, Name, v24);
    v27 = v29;
    if ( v29 >= 0 )
    {
      *((_QWORD *)v26 + 2) = v45.m128i_i64[0];
      v36 = v45.m128i_i64[1];
      *((_QWORD *)v26 + 1) = v6;
      v23 = nullptr;
      v45 = 0u;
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
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v45);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v37, v38);
      if ( v23 != nullptr && !CloseHandle(v23) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v30, (const char *)(unsigned int)v29, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v45);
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


// ==================== 0x180004c68: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x180004e30: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180004e44: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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


// ==================== 0x180004f24: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x180004fd4: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  void *v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  char *retaddr; // [rsp+58h] [rbp+0h]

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


// ==================== 0x180005004: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x1800052e0: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x180005360: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x180005390: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x180005510: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180005554: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  LPWSTR lpBuffer; // [rsp+20h] [rbp-268h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-268h]
  DWORD nSize[2]; // [rsp+28h] [rbp-260h]
  va_list *Arguments; // [rsp+30h] [rbp-258h]
  WCHAR Buffer[256]; // [rsp+50h] [rbp-238h] BYREF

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
  v7 = (const char *)&word_1800107E4;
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
                          Buffer,
                          -2);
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


// ==================== 0x180005828: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  wil::details *v10; // [rsp+30h] [rbp-28h]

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


// ==================== 0x1800058a0: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
// Hidden C++ exception states: #wind=1
signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed int result; // eax
  wil::details *v2; // [rsp+30h] [rbp-28h]
  char *retaddr; // [rsp+58h] [rbp+0h]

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


// ==================== 0x180005904: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180005a48: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180005b40: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180005c0c: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, v5, (const char *)0x8000FFFFLL, v11);
  return 2147549183LL;
}


// ==================== 0x180005d84: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180005f54: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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
  wil::details *v25; // [rsp+30h] [rbp-58h]
  int v27; // [rsp+98h] [rbp+10h]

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
    ModuleName = wil::details::g_pfnGetModuleName(v21);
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
      : (v24 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v21) == 0),
        v24)
    || (*(_BYTE *)(a15 + 4) & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v21);
}


// ==================== 0x18000626c: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x1800062f0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  _DWORD v5[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v6; // [rsp+30h] [rbp-30h]
  char v7; // [rsp+38h] [rbp-28h]
  char v8; // [rsp+39h] [rbp-27h]
  __int16 v9; // [rsp+3Ah] [rbp-26h]
  int v10; // [rsp+3Ch] [rbp-24h]
  __int16 v11; // [rsp+40h] [rbp-20h]
  __int16 v12; // [rsp+42h] [rbp-1Eh]
  int v13; // [rsp+44h] [rbp-1Ch]
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+70h] [rbp+10h] BYREF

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


// ==================== 0x18000641c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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
  result = wil::details::g_pfnRtlNtStatusToDosErrorNoTeb(this);
  if ( (_DWORD)result == 0 || (_DWORD)result == 317 )
    return v1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180006484: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x1800065b0: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180006678: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  _BYTE v2[64]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v3[64]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v4[72]; // [rsp+B0h] [rbp-48h] BYREF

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


// ==================== 0x180006708: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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
  int Source; // [rsp+28h] [rbp-30h] BYREF
  __int16 v13; // [rsp+2Ch] [rbp-2Ch]
  __int16 v14; // [rsp+2Eh] [rbp-2Ah]
  int v15; // [rsp+30h] [rbp-28h]
  struct _FILETIME pftDueTime; // [rsp+60h] [rbp+8h] BYREF

  if ( LOBYTE(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(pv) == 0) )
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


// ==================== 0x180006858: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180006984: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180006a94: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180006ac0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180006ad4: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
void __fastcall wil::details::FeatureStateManager::RecordFeatureUsage(
        PVOID pv,
        unsigned int a2,
        wil_details_ServiceReportingKind a3,
        unsigned int a4)
{
  __int64 v8; // rdi
  unsigned int v9; // r9d
  int v10; // eax
  __int64 v11; // rcx
  char v12; // bl

  if ( *(_BYTE *)pv == 0 || !wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)pv) )
    return;
  v8 = *((_QWORD *)pv + 3);
  if ( a3 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage(*((PSRWLOCK *)pv + 3));
LABEL_17:
    if ( !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(v11) == 0) )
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
      v12 = *(_BYTE *)(v8 + 64);
    }
    else
    {
      v12 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
              (wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind, unsigned int, 2> *)(v8 + 72),
              a3,
              a2,
              a4);
    }
    if ( v8 != 0 )
      ReleaseSRWLockExclusive((PSRWLOCK)v8);
    if ( v12 != 0 )
      goto LABEL_17;
  }
}


// ==================== 0x180006c28: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180006c48: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180006c68: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind, unsigned int, 2> *this,
        enum wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  enum wil_details_ServiceReportingKind v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v5, 4u, &v6, 4u, a4);
}


// ==================== 0x180006ca0: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180006cd8: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[64]; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE v6[64]; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v7[72]; // [rsp+B0h] [rbp-48h] BYREF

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


// ==================== 0x180006d84: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x180006efc: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x1800072f0: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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
  _QWORD v53[3]; // [rsp+108h] [rbp+8h] BYREF
  char v54; // [rsp+120h] [rbp+20h] BYREF
  void **v55; // [rsp+128h] [rbp+28h] BYREF
  __int128 v56; // [rsp+130h] [rbp+30h]
  _WORD *v57; // [rsp+140h] [rbp+40h]
  wil::details::in1diag3 *v58; // [rsp+190h] [rbp+90h]
  _BYTE v59[4096]; // [rsp+1A0h] [rbp+A0h] BYREF

  v53[1] = -2;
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
    v53[2] = &v54;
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


// ==================== 0x1800076c0: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) != 0 )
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


// ==================== 0x180007850: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) != 0 )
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


// ==================== 0x1800079f0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180007a04: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x180007a30: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  wil::details *v5; // [rsp+30h] [rbp-28h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180007a60: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180007ae0: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x180007b6c: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180007d80: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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


// ==================== 0x180007ea8: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800083d8: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x1800084dc: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x180008584: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x1800085f8: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180008708: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) == 0)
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


// ==================== 0x18000882c: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x1800088c4: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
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


// ==================== 0x1800089c0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x1800089ec: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x180008cb4: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x180008d28: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x180008dc8: ?VmsIfDriverOpenRaw@@YAKPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXPEAPEAU_VMSIF_HANDLE@@@Z ====================
__int64 __fastcall VmsIfDriverOpenRaw(
        LPCWSTR lpFileName,
        __int64 a2,
        int a3,
        _SECURITY_ATTRIBUTES *a4,
        DWORD dwCreationDisposition,
        unsigned int a6,
        void *a7,
        struct _VMSIF_HANDLE **a8)
{
  unsigned __int64 v9; // rbx
  __int64 v10; // rbp
  __int64 FileW; // rdi
  DWORD LastError; // esi
  unsigned int v13; // r14d
  int OutBuffer; // [rsp+70h] [rbp+18h] BYREF

  OutBuffer = a3;
  v9 = -1;
  v10 = -1;
  FileW = -1;
  EnterCriticalSection(&g_VmsIfHandleCountLock);
  LastError = 3;
  v13 = a6;
  if ( dword_18001F0F8 == 0 )
  {
    FileW = (__int64)CreateFileW(L"\\\\.\\VmSwitch", 0xC0000000, 3u, nullptr, 3u, 0x80000080, nullptr);
    if ( FileW == -1 )
    {
LABEL_3:
      LastError = GetLastError();
      goto LABEL_9;
    }
    OutBuffer = 0;
    if ( !DeviceIoControl((HANDLE)FileW, 0x22207Cu, nullptr, 0, &OutBuffer, 4u, nullptr, nullptr) )
    {
      CloseHandle((HANDLE)FileW);
      FileW = -1;
      goto LABEL_9;
    }
    VmsIfpInitialQueryVmswitchCapabilities((struct _VMSIF_HANDLE *)FileW);
  }
  v10 = (__int64)CreateFileW(lpFileName, 0xC0000000, 3u, nullptr, dwCreationDisposition, v13 | 0x80000000, nullptr);
  if ( v10 == -1 )
    goto LABEL_3;
  ++dword_18001F0F8;
  LastError = 0;
LABEL_9:
  LeaveCriticalSection(&g_VmsIfHandleCountLock);
  if ( FileW != -1 )
    CloseHandle((HANDLE)FileW);
  if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    v9 = v10 & 0xFFFFFFFFFFFFFFFEuLL | ((~v13 | 0x80000000uLL) >> 30);
  *a8 = (struct _VMSIF_HANDLE *)v9;
  return LastError;
}


// ==================== 0x180008f90: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x180008f9c: ?VmsIfpCoreQueryVmswitchCapabilities@@YAKPEAU_VMSIF_HANDLE@@@Z ====================
__int64 __fastcall VmsIfpCoreQueryVmswitchCapabilities(HANDLE hDevice)
{
  unsigned int Capabilities; // ebx
  __int64 v3; // rcx

  if ( g_VmsIfCapabilitiesBlob != nullptr )
  {
    VmsIfMemFree(g_VmsIfCapabilitiesBlob);
    g_VmsIfCapabilitiesBlob = nullptr;
  }
  Capabilities = VmsIfCapsQueryCapabilities(hDevice, &g_VmsIfCapabilitiesBlob, &g_VmsIfCapabilitiesSize);
  if ( Capabilities == 0 )
    Capabilities = VmsIfCapsInitializeLibrary((__int64)g_VmsIfCapabilitiesBlob, g_VmsIfCapabilitiesSize);
  VmsIfCoreTrace();
  if ( Capabilities != 0 )
    v3 = 0;
  else
    LOBYTE(v3) = 1;
  ((void (__fastcall *)(__int64, HANDLE))VmsIfCoreCapabilitiesChanged)(v3, hDevice);
  return Capabilities;
}


// ==================== 0x180009048: ?VmsIfpInitialQueryVmswitchCapabilities@@YAXPEAU_VMSIF_HANDLE@@@Z ====================
void __fastcall VmsIfpInitialQueryVmswitchCapabilities(struct _VMSIF_HANDLE *a1)
{
  char IsFeaturePresent; // si
  __int64 (__fastcall *v3)(); // rbx
  unsigned int v4; // edi

  if ( (unsigned int)VmsIfpCoreQueryVmswitchCapabilities(a1) != 0 )
    IsFeaturePresent = 0;
  else
    IsFeaturePresent = VmsIfCapsIsFeaturePresent(a1, 8u);
  v3 = VmsIfCoreTrace;
  v4 = 0;
  while ( (unsigned __int8)LibIoctlValidateLegacyInfo((char *)&g_VmsIoctlLegacyInfo + 100 * v4) != 0 )
  {
    if ( ++v4 >= 0x54 )
    {
      g_VmsIoctlDispatchTable = 1;
      qword_18001F1D0 = (__int64)VmsIfIoctlMemAlloc;
      qword_18001F1D8 = (__int64)VmsIfMemFree;
      qword_18001F1E8 = (__int64)VmsIoctlGetLegacyInfo;
      off_18001C498 = &g_VmsIoctlDispatchTable;
      qword_18001F1E0 = (__int64)v3;
      if ( v3 == nullptr )
      {
        v3 = LibIoctlHelperStubLog;
        qword_18001F1E0 = (__int64)LibIoctlHelperStubLog;
      }
      byte_18001F188 = 1;
      byte_18001F158 = 0;
      g_LibIoctlLibraryContext = 1;
      byte_18001C491 = IsFeaturePresent == 0;
      ((void (*)(__int64, const wchar_t *, ...))v3)(
        3,
        L"Initialize library context, IsLegacy=%d",
        IsFeaturePresent == 0);
      return;
    }
  }
}


// ==================== 0x180009150: ?VmsIfpIsValidHandle@@YAKPEAU_VMSIF_HANDLE@@PEAPEAXPEAE@Z ====================
__int64 __fastcall VmsIfpIsValidHandle(unsigned __int64 a1, void **a2, bool *a3)
{
  unsigned int v4; // edx

  if ( ((a1 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v4 = 0;
    *a3 = false;
    if ( (a1 & 2) != 0 )
      *a3 = (a1 & 1) == 0;
    *a2 = (void *)(a1 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  else
  {
    return 6;
  }
  return v4;
}


// ==================== 0x180009190: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  wil_details_ServiceReportingKind v4; // edx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h]
  __int64 v9; // [rsp+28h] [rbp-10h]

  v9 = -2;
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
          || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) == 0)
         && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&SRWLock[25], SRWLock);
    wil::details_abi::FeatureStateData::RecordUsage(SRWLock);
  }
}


// ==================== 0x1800092d0: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180009310: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_18001C538;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_18001C4C0, v2);
}


// ==================== 0x180009370: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x1800093dc: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000948c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x1800094b8: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x1800095c4: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x1800095d4: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<3>(this, a2, a3, a4, v4, retaddr, (void *)0xFFFFFFFFFFFFFFFELL);
}


// ==================== 0x1800095f8: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  void *v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  char *retaddr; // [rsp+58h] [rbp+0h]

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


// ==================== 0x180009628: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180009650: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string(const char *a1)
{
  std::_Xlength_error(a1);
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


// ==================== 0x180009780: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x180009824: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009914: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x1800099ac: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180009a30: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180009b40: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180009b5c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x180009d50: VmsIfDriverClose ====================
void __fastcall VmsIfDriverClose(char *hObject)
{
  bool v1; // bl
  int v3; // eax

  v1 = false;
  if ( (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    EnterCriticalSection(&g_VmsIfHandleCountLock);
    v3 = dword_18001F0F8;
    if ( dword_18001F0F8 != 0 )
    {
      --dword_18001F0F8;
      v1 = v3 == 1;
    }
    else
    {
      ((void (__fastcall *)(__int64, const wchar_t *))VmsIfCoreTrace)(1, L"Underflow VmsIfOutstanding handle count!");
    }
    CloseHandle(hObject);
    if ( v1 )
      ((void (__fastcall *)(_QWORD, _QWORD))VmsIfCoreCapabilitiesChanged)(0, 0);
    LeaveCriticalSection(&g_VmsIfHandleCountLock);
  }
}


// ==================== 0x180009e00: VmsIfDriverOpen ====================
__int64 __fastcall VmsIfDriverOpen(struct _VMSIF_HANDLE **a1, __int64 a2, int a3, _SECURITY_ATTRIBUTES *a4)
{
  void *v5; // [rsp+30h] [rbp-18h]

  return VmsIfDriverOpenRaw(L"\\\\.\\VmSwitch", a2, a3, a4, 3u, 0x100080u, v5, a1);
}


// ==================== 0x180009e40: VmsIfDriverOpenWithFileName ====================
__int64 __fastcall VmsIfDriverOpenWithFileName(struct _VMSIF_HANDLE **a1, int a2, const unsigned __int16 *a3, char a4)
{
  __int64 v4; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  _SECURITY_ATTRIBUTES *v10; // r9
  __int64 v11; // r8
  _QWORD *v12; // r9
  unsigned __int64 v13; // rdi
  __int64 v14; // rsi
  _WORD *v15; // rbx
  __int64 v16; // r8
  __int64 v17; // r8
  const WCHAR *v18; // rcx
  unsigned int v19; // ebx
  void *v21; // [rsp+30h] [rbp-40h]
  _QWORD Src[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v23; // [rsp+50h] [rbp-20h]
  unsigned __int64 v24; // [rsp+58h] [rbp-18h]

  v4 = a2;
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
    L"\\\\.\\VmSwitch");
  if ( (unsigned int)(v4 - 1) <= 2 )
  {
    std::wstring::operator+=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
      L"\\",
      v9);
    v12 = (_QWORD *)((char *)&unk_18001EF80 + 32 * v4);
    v13 = v12[2];
    if ( v12[3] > 7u )
      v12 = (_QWORD *)*v12;
    v14 = v23;
    if ( v13 > v24 - v23 )
    {
      std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
        Src,
        v13,
        v11,
        v12,
        v13);
    }
    else
    {
      v15 = Src;
      v23 += v13;
      if ( v24 > 7 )
        v15 = (_WORD *)Src[0];
      memmove_0(&v15[v14], v12, 2 * v13);
      v15[v13 + v14] = 0;
    }
    std::wstring::operator+=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
      L"\\",
      v16);
    std::wstring::operator+=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
      a3,
      v17);
  }
  v18 = (const WCHAR *)Src;
  if ( v24 > 7 )
    v18 = (const WCHAR *)Src[0];
  v19 = VmsIfDriverOpenRaw(v18, v8, v9, v10, a4 != 0 ? 3 : 1, 0x80u, v21, a1);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
  return v19;
}


// ==================== 0x180009f90: VmsIfRegisterHandle ====================
__int64 __fastcall VmsIfRegisterHandle(__int64 a1, unsigned __int64 *a2)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rbx

  if ( a1 == -1 )
  {
    v4 = 6;
  }
  else
  {
    v4 = 0;
    if ( a2 != nullptr )
    {
      *a2 = -1;
      EnterCriticalSection(&g_VmsIfHandleCountLock);
      if ( a1 != 0 )
        v5 = a1 & 0xFFFFFFFFFFFFFFFCuLL | 2;
      else
        v5 = -1;
      ++dword_18001F0F8;
      *a2 = v5;
    }
    else
    {
      v4 = 87;
    }
  }
  LeaveCriticalSection(&g_VmsIfHandleCountLock);
  return v4;
}


// ==================== 0x18000a0b8: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x18000a160: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000a220: LibIoctlHelperStubLog ====================
void LibIoctlHelperStubLog()
{
  ;
}


// ==================== 0x18000a234: ?VmsIfpIoPrepareEx2@@YAKPEAU_VMSIF_HANDLE@@PEAPEAU_LIB_IOCTL_CONTEXT@@KKPEAU_OVERLAPPED@@W4_VMS_IOCTL_RECORD_TYPE@@PEBU_VMSIF_IOCTL_INFO@@PEBXPEAPEAX@Z ====================
__int64 __fastcall VmsIfpIoPrepareEx2(
        struct _VMSIF_HANDLE *a1,
        struct _LIB_IOCTL_CONTEXT **a2,
        unsigned int a3,
        __int64 a4,
        _OVERLAPPED *a5,
        enum _VMS_IOCTL_RECORD_TYPE a6,
        const struct _VMSIF_IOCTL_INFO *a7,
        void *a8,
        void **a9)
{
  void **v9; // rbx
  unsigned int IsValidHandle; // r8d
  int v14; // r11d
  const struct _VMSIF_IOCTL_INFO *v15; // rdi
  char v16; // r14
  unsigned int v17; // ecx
  _DWORD *v18; // rax
  char *v19; // rsi
  unsigned int v20; // r9d
  void *v22; // [rsp+48h] [rbp-8h] BYREF
  unsigned __int8 v23; // [rsp+88h] [rbp+38h] BYREF

  v9 = a9;
  v23 = 0;
  a8 = nullptr;
  v22 = nullptr;
  *a2 = nullptr;
  if ( v9 != nullptr )
    *v9 = nullptr;
  IsValidHandle = VmsIfpIsValidHandle((unsigned __int64)a1, &a8, (bool *)&v23);
  if ( IsValidHandle == 0 )
  {
    v15 = a7;
    if ( v9 != nullptr )
    {
      v16 = 1;
      if ( a7 == nullptr || (unsigned int)(*((_DWORD *)a7 + 1) + *((_DWORD *)a7 + 2)) < *((_DWORD *)a7 + 1) )
        return 87;
    }
    else
    {
      v16 = 0;
    }
    v17 = 0;
    v18 = &unk_18001B044;
    IsValidHandle = 114;
    while ( *(v18 - 1) != v14 && *v18 != v14 )
    {
      ++v17;
      v18 += 6;
      if ( v17 >= 0x72 )
        return 117;
    }
    v19 = (char *)&unk_18001B040 + 24 * v17;
    if ( v19[18] == 0 || v23 != 0 )
    {
      if ( v19[16] != 0 || (a3 & 1) != 0 )
      {
        v20 = a3 >> 2;
        LOBYTE(v20) = (a3 & 4) != 0;
        IsValidHandle = LibIoctlPrivInitializeOperation((_DWORD)a8, (_DWORD)a2, v14, v20, v23, (__int64)a5);
        if ( IsValidHandle == 0 )
        {
          MEMORY[0] = v19;
          MEMORY[8] = a3;
          MEMORY[0x10] = a1;
          if ( v16 != 0 )
          {
            IsValidHandle = LibIoctlAddRecordEx(
                              (unsigned int)*a2,
                              a6,
                              *(_DWORD *)v15,
                              *((_DWORD *)v15 + 1),
                              *((_DWORD *)v15 + 2),
                              (__int64)&v22);
            if ( IsValidHandle != 0 )
              return IsValidHandle;
            if ( v9 != nullptr )
              *v9 = v22;
          }
          return 0;
        }
      }
      else
      {
        return 1004;
      }
    }
  }
  return IsValidHandle;
}


// ==================== 0x18000a3e0: VmsIfCoreDeinitialize ====================
void VmsIfCoreDeinitialize()
{
  if ( g_VmsIfCapabilitiesBlob != nullptr )
  {
    VmsIfMemFree(g_VmsIfCapabilitiesBlob);
    g_VmsIfCapabilitiesBlob = nullptr;
  }
  DeleteCriticalSection(&g_VmsIfHandleCountLock);
}


// ==================== 0x18000a420: VmsIfCoreInitialize ====================
__int64 __fastcall VmsIfCoreInitialize(__int64 (__fastcall *a1)(), void (*a2)(unsigned __int8, struct _VMSIF_HANDLE *))
{
  if ( a1 != nullptr )
    VmsIfCoreTrace = a1;
  if ( a2 != nullptr )
    VmsIfCoreCapabilitiesChanged = a2;
  InitializeCriticalSection(&g_VmsIfHandleCountLock);
  return 0;
}


// ==================== 0x18000a460: VmsIfIoExecuteEx ====================
__int64 __fastcall VmsIfIoExecuteEx(__int64 a1, int a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  __int64 v9; // r14
  bool v10; // di
  unsigned int v11; // eax
  int v12; // edx
  unsigned int Record; // ebx
  int v14; // eax
  __int64 v16; // [rsp+40h] [rbp-58h] BYREF
  int v17; // [rsp+48h] [rbp-50h] BYREF

  v9 = 0;
  v10 = true;
  if ( a1 != 0 && *(_BYTE *)(a1 + 17) != 0 )
  {
    v9 = a1 + 80;
    v10 = (*(_BYTE *)(a1 + 88) & 2) == 0;
  }
  v16 = 0;
  v17 = 0;
  if ( a5 != nullptr )
    *a5 = 0;
  do
  {
    do
    {
      v11 = LibIoctlDeviceIoControl(a1);
      Record = v11;
    }
    while ( v11 == 122 );
  }
  while ( v10 && v11 == 234 );
  if ( v11 == 6854 )
  {
    EnterCriticalSection(&g_VmsIfHandleCountLock);
    VmsIfpCoreQueryVmswitchCapabilities(*(HANDLE *)(v9 + 16));
    LeaveCriticalSection(&g_VmsIfHandleCountLock);
  }
  else if ( v11 == 0 && a5 != nullptr )
  {
    Record = LibIoctlGetRecordEx(a1, v12, a2, (unsigned int)&v16, (__int64)&v16 + 4, (__int64)&v17, (__int64)a5);
    if ( Record == 0 && HIDWORD(v16) < a3 )
      Record = 13;
  }
  if ( a4 != 0 )
  {
    v14 = v17;
    *(_QWORD *)a4 = v16;
    *(_DWORD *)(a4 + 8) = v14;
  }
  return Record;
}


// ==================== 0x18000a5b0: VmsIfIoFinalize ====================
__int64 __fastcall VmsIfIoFinalize(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( a1 != 0 && *(_BYTE *)(a1 + 17) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 80) + 16LL) != 0 && a2 == 0 )
    v2 = 0;
  LibIoctlDeinitializeOperation();
  return v2;
}


// ==================== 0x18000a5f0: VmsIfIoPrepareEx ====================
__int64 __fastcall VmsIfIoPrepareEx(
        struct _VMSIF_HANDLE *a1,
        struct _LIB_IOCTL_CONTEXT **a2,
        unsigned int a3,
        __int64 a4,
        _OVERLAPPED *a5,
        enum _VMS_IOCTL_RECORD_TYPE a6,
        int a7,
        int a8,
        int a9,
        void **a10)
{
  void *v11; // [rsp+38h] [rbp-30h]
  _DWORD v12[6]; // [rsp+50h] [rbp-18h] BYREF

  v12[0] = a7;
  v12[1] = a8;
  v12[2] = a9;
  return VmsIfpIoPrepareEx2(a1, a2, a3, a4, a5, a6, (const struct _VMSIF_IOCTL_INFO *)v12, v11, a10);
}


// ==================== 0x18000a660: VmsIfIoEnumeratorExecuteEx ====================
__int64 __fastcall VmsIfIoEnumeratorExecuteEx(__int64 a1, unsigned int *a2, _QWORD *a3, unsigned int a4, __int64 a5)
{
  void *v5; // r14
  unsigned int v6; // r15d
  unsigned int Record; // ebx
  unsigned int *v11; // rax
  __int64 v12; // rdi
  int v13; // edx
  __int64 v14; // r8
  unsigned int v15; // ecx
  unsigned int *v16; // r12
  int v17; // ecx
  unsigned int v18; // ecx
  void (**v19)(__int64, const wchar_t *, ...); // rax
  int v20; // edx
  unsigned int ArrayRecordInfo; // eax
  int v22; // edx
  unsigned int v23; // eax
  unsigned int v24; // r12d
  unsigned int v25; // ecx
  char *v26; // r13
  size_t Size; // [rsp+40h] [rbp-30h] BYREF
  void *Src; // [rsp+48h] [rbp-28h] BYREF
  unsigned int *v30; // [rsp+50h] [rbp-20h]
  void *v31; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-10h]
  unsigned int v33; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int *v34; // [rsp+B8h] [rbp+48h]
  _QWORD *v35; // [rsp+C0h] [rbp+50h]

  v35 = a3;
  v34 = a2;
  v33 = 0;
  v5 = nullptr;
  v6 = a4;
  v32 = 0;
  Src = nullptr;
  Size = 0;
  v31 = nullptr;
  if ( a2 != nullptr )
    *a2 = 0;
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a1 == 0 || a2 == nullptr )
  {
    Record = 87;
LABEL_46:
    v12 = a5;
    goto LABEL_47;
  }
  if ( *(_BYTE *)(a1 + 17) == 0 )
  {
    Record = 1359;
    goto LABEL_46;
  }
  v11 = *(unsigned int **)(a1 + 104);
  v30 = v11;
  if ( a3 != nullptr )
  {
    v12 = a5;
    if ( a5 == 0 )
      return 87;
    if ( a4 < *v11 )
    {
      Record = 1462;
LABEL_48:
      *(_QWORD *)v12 = v32;
      *(_DWORD *)(v12 + 8) = 0;
      goto LABEL_49;
    }
  }
  else
  {
    v12 = 0;
    v6 = 0;
  }
  LODWORD(a5) = *(_DWORD *)(a1 + 88) & 4;
  Record = LibIoctlDeviceIoControl(a1);
  if ( Record == 0 )
  {
    Record = LibIoctlGetRecordEx(a1, v13, v30[2], (unsigned int)&Size + 4, (__int64)&Size, 0, (__int64)&Src);
    if ( Record == 0 )
    {
      if ( (_DWORD)Size != 4 )
      {
LABEL_18:
        Record = 13;
        goto LABEL_47;
      }
      v15 = *(_DWORD *)Src;
      v33 = *(_DWORD *)Src;
      if ( a3 != nullptr && v15 != 0 )
      {
        v16 = v30;
        LOBYTE(v14) = (_DWORD)a5 != 0;
        Record = LibIoctlReInitializeOperation(a1, v30[3], v14);
        if ( Record != 0 )
          goto LABEL_47;
        v17 = v33;
        do
        {
          v18 = v6 * v17;
          if ( *(_QWORD *)(a1 + 24) != 0 )
          {
            v19 = (void (**)(__int64, const wchar_t *, ...))off_18001C498;
            *(_DWORD *)(a1 + 76) = v18;
            v19[3](3, L"LibIoctlSetOutputBufferSizeIfLegacy: OutputBufferSize=%d", v18);
          }
          Record = LibIoctlDeviceIoControl(a1);
          v17 = 2 * v33;
          v33 *= 2;
        }
        while ( Record == 122 || Record == 234 );
        if ( Record != 0 )
          goto LABEL_47;
        ArrayRecordInfo = LibIoctlGetArrayRecordInfoEx(
                            a1,
                            v20,
                            v16[4],
                            (unsigned int)&Size + 4,
                            (__int64)&Size,
                            (__int64)&v33);
        if ( ArrayRecordInfo != 0 )
        {
          if ( ArrayRecordInfo != 2 )
            Record = ArrayRecordInfo;
          goto LABEL_47;
        }
        if ( (unsigned int)Size < *v16 )
          goto LABEL_18;
        if ( v33 != 0 )
        {
          Record = VmsIfpMemAlloc(v6 * v33, &v31);
          if ( Record != 0 )
          {
            v5 = v31;
            goto LABEL_47;
          }
          v23 = Size;
          if ( (unsigned int)Size >= v6 )
          {
            v23 = v6;
            LODWORD(Size) = v6;
          }
          v5 = v31;
          v24 = 0;
          v25 = v33;
          v26 = (char *)v31;
          if ( v33 != 0 )
          {
            while ( 1 )
            {
              Record = LibIoctlGetArrayRecordElementEx(a1, v22, v30[4], v24, 0, (__int64)&Src);
              if ( Record != 0 )
                goto LABEL_47;
              memcpy_0(v26, Src, (unsigned int)Size);
              v25 = v33;
              ++v24;
              v26 += v6;
              if ( v24 >= v33 )
              {
                v23 = Size;
                break;
              }
            }
          }
          v32 = __PAIR64__(v23, HIDWORD(Size));
          *v35 = v5;
          *v34 = v25;
        }
      }
      else
      {
        *a2 = v15;
      }
      Record = 0;
    }
  }
LABEL_47:
  if ( v12 != 0 )
    goto LABEL_48;
LABEL_49:
  if ( Record != 0 && v5 != nullptr )
    VmsIfMemFree(v5);
  return Record;
}


// ==================== 0x18000a940: VmsIfIoEnumeratorPrepareEx ====================
__int64 __fastcall VmsIfIoEnumeratorPrepareEx(
        unsigned __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8)
{
  char *v10; // rbx
  _QWORD *v12; // rdi
  __int64 result; // rax
  __int64 v14; // r11
  int v15; // r8d
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r14
  unsigned int v19; // r9d
  __int64 v20; // [rsp+48h] [rbp-8h] BYREF
  unsigned __int8 v21; // [rsp+88h] [rbp+38h] BYREF
  void *v22; // [rsp+90h] [rbp+40h] BYREF

  v22 = nullptr;
  v20 = 0;
  v10 = (char *)a2;
  *a3 = 0;
  v12 = a8;
  v21 = 0;
  if ( a8 != nullptr )
    *a8 = 0;
  if ( a2 < 0xD )
    v10 = (char *)&unk_1800128A0 + 20 * a2;
  result = VmsIfpIsValidHandle(a1, &v22, (bool *)&v21);
  if ( (_DWORD)result == 0 )
  {
    v15 = *((_DWORD *)v10 + 1);
    v16 = &unk_18001B044;
    v17 = 0;
    while ( *(v16 - 1) != v15 && *v16 != v15 )
    {
      v17 = (unsigned int)(v17 + 1);
      v16 += 6;
      if ( (unsigned int)v17 >= 0x72 )
        return 117;
    }
    v18 = v14 + 110656 + 24 * v17;
    if ( *(_BYTE *)(v18 + 16) == 0 && (a4 & 1) == 0 )
      return 1004;
    v19 = a4 >> 2;
    LOBYTE(v19) = (a4 & 4) != 0;
    result = LibIoctlPrivInitializeOperation((_DWORD)v22, (_DWORD)a3, v15, v19, v21, 0);
    if ( (_DWORD)result == 0 )
    {
      MEMORY[0] = v18;
      MEMORY[8] = a4;
      MEMORY[0x10] = a1;
      MEMORY[0x18] = v10;
      if ( v12 != nullptr )
      {
        result = LibIoctlAddRecordEx(*a3, a5, a6, a7, 0, (__int64)&v20);
        if ( (_DWORD)result != 0 )
          return result;
        *v12 = v20;
      }
      return 0;
    }
  }
  return result;
}


// ==================== 0x18000abb4: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a2);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18000abdc: NvLibCapsFillFromInferenceDb ====================
char __fastcall NvLibCapsFillFromInferenceDb(int a1, __int64 a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  unsigned __int64 v5; // rbx
  char v6; // r11
  _DWORD *v7; // r9
  __int64 i; // r10
  int v9; // eax
  bool v10; // al
  unsigned __int64 v11; // rdx

  v5 = a4 >> 3;
  v6 = 1;
  if ( a3 != 0 )
  {
    v7 = (_DWORD *)(a2 + 6);
    for ( i = a3; i != 0; --i )
    {
      v9 = *v7;
      if ( *((_BYTE *)v7 - 2) != 0 )
        v10 = a1 == v9;
      else
        v10 = (unsigned __int16)a1 > (unsigned __int16)v9 || (_WORD)a1 == (_WORD)v9 && HIWORD(a1) >= HIWORD(v9);
      if ( v10 )
      {
        v11 = (unsigned __int64)*(unsigned int *)((char *)v7 - 6) >> 6;
        v6 = v11 < v5 ? v6 : 0;
        _bittestandset64((signed __int64 *)(a5 + 8 * v11), *(_DWORD *)((char *)v7 - 6) & 0x3F);
      }
      v7 += 8;
    }
  }
  return v6;
}


// ==================== 0x18000ac74: NvLibCapsFindCapability ====================
unsigned int *__fastcall NvLibCapsFindCapability(int a1)
{
  unsigned int *v1; // rdx
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r9
  unsigned int *v4; // rax

  v1 = (unsigned int *)qword_18001F1C0;
  v2 = qword_18001F1B8;
  if ( qword_18001F1C0 != 0 && qword_18001F1B8 != 0 )
  {
    v3 = *(unsigned int *)qword_18001F1C0;
    if ( qword_18001F1B8 >= v3 )
    {
      while ( (unsigned int)v3 >= 0x10 )
      {
        if ( *((_QWORD *)v1 + 1) == a1 )
        {
          v4 = v1 + 4;
          if ( v1[1] != 0 )
            v4 = nullptr;
          if ( v4 != nullptr )
            return v1;
        }
        v1 = (unsigned int *)((char *)v1 + (unsigned int)v3);
        v2 -= (unsigned int)v3;
        LODWORD(v3) = *v1;
        if ( v2 < *v1 )
          return nullptr;
      }
    }
  }
  return nullptr;
}


// ==================== 0x18000acd8: NvLibCapsGetEffectiveCapability ====================
char __fastcall NvLibCapsGetEffectiveCapability(int a1, size_t a2, int *a3)
{
  unsigned int *Capability; // rax
  char v7; // bl
  char v8; // bp
  size_t v9; // r8
  const void *v10; // rdx
  int v16; // eax
  unsigned int v17; // r8d
  void *v18; // rdx

  memset_0(a3, 0, a2);
  Capability = NvLibCapsFindCapability(a1);
  v7 = 0;
  if ( Capability != nullptr )
  {
    v8 = 1;
    v9 = 0;
    if ( Capability[1] == 0 )
      v9 = *Capability - 16;
    v10 = Capability + 4;
    if ( Capability[1] != 0 )
      v10 = nullptr;
    memcpy_0(a3, v10, v9);
  }
  else
  {
    v8 = 0;
  }
  if ( g_VersionIsPresent == 0 || a2 == 0 )
    return v8 | v7;
  if ( a1 != 1 )
  {
    if ( a1 != 2 )
    {
      if ( a1 != 3 )
      {
        if ( a1 != 4 )
        {
          if ( a1 != 5 )
          {
            if ( a1 == 6 && v8 == 0 && g_SynthVDevVersionIsPresent != 0 && a2 >= 4 )
            {
              v16 = g_SynthVDevVersion;
LABEL_28:
              v7 = 1;
              *a3 = v16;
              return v8 | v7;
            }
            return v8 | v7;
          }
          v17 = 3;
          v18 = &unk_18001BAF0;
        }
        else
        {
          v17 = 2;
          v18 = &unk_18001C230;
        }
      }
      else
      {
        v17 = 55;
        v18 = &unk_18001BB50;
      }
    }
    else
    {
      v17 = 17;
      v18 = &unk_18001C270;
    }
    v7 = NvLibCapsFillFromInferenceDb(g_Version, (__int64)v18, v17, a2, (__int64)a3);
    return v8 | v7;
  }
  if ( v8 == 0 && a2 >= 4 )
  {
    v16 = g_Version;
    goto LABEL_28;
  }
  return v8 | v7;
}


// ==================== 0x18000ae24: NvLibCapsGetMaxIdFromInferenceDb ====================
char __fastcall NvLibCapsGetMaxIdFromInferenceDb(int a1, __int64 a2, __int64 i, unsigned int *a4)
{
  unsigned int v4; // r10d
  char v5; // r11
  _DWORD *v6; // rdx
  int v7; // eax
  bool v8; // al

  v4 = 0;
  v5 = 0;
  if ( (_DWORD)i != 0 )
  {
    v6 = (_DWORD *)(a2 + 6);
    for ( i = (unsigned int)i; i != 0; --i )
    {
      v7 = *v6;
      if ( *((_BYTE *)v6 - 2) != 0 )
        v8 = a1 == v7;
      else
        v8 = (unsigned __int16)a1 > (unsigned __int16)v7 || (_WORD)a1 == (_WORD)v7 && HIWORD(a1) >= HIWORD(v7);
      if ( v8 )
      {
        v5 = 1;
        if ( v4 < *(_DWORD *)((char *)v6 - 6) )
          v4 = *(_DWORD *)((char *)v6 - 6);
      }
      v6 += 8;
    }
    if ( v5 != 0 )
      *a4 = v4;
  }
  return v5;
}


// ==================== 0x18000ae98: NvLibCapsIsFeatureDeprecated ====================
unsigned __int8 __fastcall NvLibCapsIsFeatureDeprecated(unsigned int a1)
{
  int v2; // edx
  char IsPresentInInferenceDb; // bl
  unsigned int *Capability; // rax
  const signed __int64 *v5; // rcx

  IsPresentInInferenceDb = NvLibCapsIsPresentInInferenceDb(&unk_18001BAF0, 3, a1);
  if ( IsPresentInInferenceDb == 0 )
  {
    Capability = NvLibCapsFindCapability(v2 + 2);
    if ( Capability != nullptr && *Capability >= (unsigned __int64)(8LL * ((int)a1 / 64 + 1)) )
    {
      v5 = (const signed __int64 *)(Capability + 4);
      if ( Capability[1] != 0 )
        v5 = nullptr;
      return _bittest64(v5, a1 & 0x3F);
    }
  }
  return IsPresentInInferenceDb;
}


// ==================== 0x18000af24: NvLibCapsIsFeaturePresent ====================
char __fastcall NvLibCapsIsFeaturePresent(unsigned int a1)
{
  unsigned __int8 IsPresentInInferenceDb; // al
  int v3; // edx
  int v4; // ebx
  unsigned __int8 v5; // si
  unsigned int *Capability; // rax
  const signed __int64 *v7; // rcx
  unsigned __int8 IsFeatureDeprecated; // al

  IsPresentInInferenceDb = NvLibCapsIsPresentInInferenceDb(&unk_18001BB50, 55, a1);
  v4 = v3 - 54;
  v5 = IsPresentInInferenceDb;
  if ( IsPresentInInferenceDb == 0 )
  {
    Capability = NvLibCapsFindCapability(v3 - 52);
    if ( Capability != nullptr && *Capability >= (unsigned __int64)(8LL * (v4 + (int)a1 / 64)) )
    {
      v7 = (const signed __int64 *)(Capability + 4);
      if ( Capability[1] != 0 )
        v7 = nullptr;
      v5 = _bittest64(v7, a1 & 0x3F);
    }
  }
  IsFeatureDeprecated = NvLibCapsIsFeatureDeprecated(a1);
  if ( v5 == 0 || IsFeatureDeprecated != 0 )
    LOBYTE(v4) = 0;
  return v4;
}


// ==================== 0x18000afd0: NvLibCapsIsFixDeprecated ====================
unsigned __int8 __fastcall NvLibCapsIsFixDeprecated(unsigned int a1)
{
  int v2; // edx
  char IsPresentInInferenceDb; // bl
  unsigned int *Capability; // rax
  const signed __int64 *v5; // rcx

  IsPresentInInferenceDb = NvLibCapsIsPresentInInferenceDb(&unk_18001C230, 2, a1);
  if ( IsPresentInInferenceDb == 0 )
  {
    Capability = NvLibCapsFindCapability(v2 + 2);
    if ( Capability != nullptr && *Capability >= (unsigned __int64)(8LL * ((int)a1 / 64 + 1)) )
    {
      v5 = (const signed __int64 *)(Capability + 4);
      if ( Capability[1] != 0 )
        v5 = nullptr;
      return _bittest64(v5, a1 & 0x3F);
    }
  }
  return IsPresentInInferenceDb;
}


// ==================== 0x18000b05c: NvLibCapsIsFixPresent ====================
char __fastcall NvLibCapsIsFixPresent(unsigned int a1)
{
  unsigned __int8 IsPresentInInferenceDb; // al
  int v3; // edx
  int v4; // ebx
  unsigned __int8 v5; // si
  unsigned int *Capability; // rax
  const signed __int64 *v7; // rcx
  unsigned __int8 IsFixDeprecated; // al

  IsPresentInInferenceDb = NvLibCapsIsPresentInInferenceDb(&unk_18001C270, 17, a1);
  v4 = v3 - 16;
  v5 = IsPresentInInferenceDb;
  if ( IsPresentInInferenceDb == 0 )
  {
    Capability = NvLibCapsFindCapability(v3 - 15);
    if ( Capability != nullptr && *Capability >= (unsigned __int64)(8LL * (v4 + (int)a1 / 64)) )
    {
      v7 = (const signed __int64 *)(Capability + 4);
      if ( Capability[1] != 0 )
        v7 = nullptr;
      v5 = _bittest64(v7, a1 & 0x3F);
    }
  }
  IsFixDeprecated = NvLibCapsIsFixDeprecated(a1);
  if ( v5 == 0 || IsFixDeprecated != 0 )
    LOBYTE(v4) = 0;
  return v4;
}


// ==================== 0x18000b108: NvLibCapsIsPresentInInferenceDb ====================
char __fastcall NvLibCapsIsPresentInInferenceDb(__int64 a1, unsigned int a2, int a3)
{
  char result; // al
  int v4; // r10d
  _DWORD *i; // r9
  int v6; // eax

  result = 0;
  if ( g_VersionIsPresent != 0 )
  {
    v4 = 0;
    if ( a2 != 0 )
    {
      for ( i = (_DWORD *)(a1 + 6); *(_DWORD *)((char *)i - 6) != a3; i += 8 )
      {
LABEL_13:
        if ( ++v4 >= a2 )
          return result;
      }
      v6 = *i;
      if ( *((_BYTE *)i - 2) != 0 )
      {
        if ( g_Version != v6 )
        {
LABEL_7:
          result = 0;
          goto LABEL_12;
        }
      }
      else if ( (unsigned __int16)g_Version <= (unsigned __int16)v6
             && ((_WORD)g_Version != (_WORD)v6 || HIWORD(g_Version) < HIWORD(v6)) )
      {
        goto LABEL_7;
      }
      result = 1;
LABEL_12:
      if ( result != 0 )
        return result;
      goto LABEL_13;
    }
  }
  return result;
}


// ==================== 0x18000b17c: NvLibGetInferredSize ====================
__int64 __fastcall NvLibGetInferredSize(int a1, char a2)
{
  __int64 v2; // rbx
  __int64 v8; // r8
  void *v9; // rdx
  unsigned int v11; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v11 = 0;
  if ( g_VersionIsPresent == 0 )
    return v2;
  if ( a1 != 1 )
  {
    if ( a1 != 2 )
    {
      if ( a1 != 3 )
      {
        if ( a1 != 4 )
        {
          if ( a1 != 5 )
          {
            if ( a1 == 6 && a2 == 0 && g_SynthVDevVersionIsPresent != 0 )
              return 4;
            return v2;
          }
          v8 = 3;
          v9 = &unk_18001BAF0;
        }
        else
        {
          v8 = 2;
          v9 = &unk_18001C230;
        }
      }
      else
      {
        v8 = 55;
        v9 = &unk_18001BB50;
      }
    }
    else
    {
      v8 = 17;
      v9 = &unk_18001C270;
    }
    if ( NvLibCapsGetMaxIdFromInferenceDb(g_Version, (__int64)v9, v8, &v11) != 0 )
      return 8LL * ((v11 >> 6) + 1);
  }
  else if ( a2 == 0 )
  {
    return 4;
  }
  return v2;
}


// ==================== 0x18000b240: LibIoctlAddArrayRecordEx ====================
__int64 __fastcall LibIoctlAddArrayRecordEx(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int v7; // ebx

  if ( a1 != 0 && a2 != 0 )
  {
    v7 = LibIoctlHelperAddArrayRecord();
    if ( v7 == 0 )
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        4,
        L"LibIoctlAddArrayRecordEx: RecordType=%d, RecordVersion=%d, FixedSize=%d",
        a2,
        a3,
        a4);
  }
  else
  {
    v7 = 87;
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"LibIoctlAddArrayRecordEx: Invalid parameter. OperationContext=%p, RecordType=%d. error=%d",
      a1,
      a2,
      87);
  }
  return v7;
}


// ==================== 0x18000b2e0: LibIoctlAddRecordEx ====================
__int64 __fastcall LibIoctlAddRecordEx(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        _QWORD *a6)
{
  _QWORD *v6; // r14
  __int64 v7; // r15
  _QWORD *v11; // rsi
  unsigned int v12; // edi
  unsigned int v13; // r12d
  __int64 v14; // rbx
  void (**v15)(__int64, const wchar_t *, ...); // rax
  __int64 v16; // r9
  __int64 v18; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+A0h] [rbp+18h]

  v19 = a3;
  v6 = a6;
  v7 = 0;
  if ( a1 != 0 && a2 != 0 && a6 != nullptr )
  {
    v11 = (_QWORD *)(a1 + 48);
    v7 = *(_QWORD *)(a1 + 48);
    v12 = LibIoctlAddArrayRecordEx(a1, a2, a3, a4);
    if ( v12 == 0 )
    {
      v13 = a5;
      v18 = 0;
      v12 = LibIoctlHelperAddArrayRecordElement(a1, a5, &v18);
      if ( v12 == 0 )
      {
        v14 = v18 + 12;
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          4,
          L"LibIoctlAddArrayRecordElement: VariableBufferSize=%d",
          v13);
        v15 = (void (**)(__int64, const wchar_t *, ...))off_18001C498;
        v16 = v19;
        *v6 = v14;
        v15[3](
          4,
          L"LibIoctlAddRecordEx: RecordType=%d, RecordVersion=%d, FixedSize=%d, VariableBufferSize=%d",
          a2,
          v16,
          a4,
          v13);
      }
      goto LABEL_9;
    }
  }
  else
  {
    v12 = 87;
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"LibIoctlAddRecordEx: Invalid parameter. OperationContext=%p, RecordType=%d, Record=%p, error=%d",
      a1,
      a2,
      a6,
      87);
    v11 = (_QWORD *)(a1 + 48);
  }
  if ( a1 != 0 )
LABEL_9:
    *v11 = v7;
  return v12;
}


// ==================== 0x18000b424: LibIoctlDeinitializeOperation ====================
__int64 __fastcall LibIoctlDeinitializeOperation(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp-28h]
  int v4; // [rsp+40h] [rbp-18h]

  if ( a1 != 0 )
  {
    v4 = *(_DWORD *)(a1 + 76);
    v3 = *(_DWORD *)(a1 + 72);
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      4,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      v3,
      *(_QWORD *)(a1 + 64),
      v4);
    (*((void (__fastcall **)(__int64, const wchar_t *))off_18001C498 + 3))(3, L"<===== DeInitializing IOCTL operation");
    if ( *(_QWORD *)(a1 + 64) != 0 )
    {
      (*((void (**)(void))off_18001C498 + 2))();
      *(_QWORD *)(a1 + 64) = 0;
      *(_DWORD *)(a1 + 76) = 0;
    }
    return LibIoctlHelperDeinitializeOperation(a1);
  }
  return result;
}


// ==================== 0x18000b4e0: LibIoctlDeviceIoControl ====================
__int64 __fastcall LibIoctlDeviceIoControl(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rax

  if ( a1 != 0 )
  {
    v2 = LibIoctlPrivConstructInputBuffer();
    if ( v2 == 0 )
    {
      if ( *(_DWORD *)(a1 + 76) == -1 )
      {
        v2 = 4317;
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          1,
          L"LibIoctlDeviceIoControl: legacy output buffer size is specified as LIB_IOCTL_LEGACY_REQUESTED_SIZE, and user f"
           "ailed to call SetOutputBufferSizeIfLegacy() before calling this function. error=%d",
          4317);
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          1,
          L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
          a1,
          (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 56),
          *(_DWORD *)(a1 + 72),
          *(_QWORD *)(a1 + 64),
          *(_DWORD *)(a1 + 76));
      }
      else
      {
        if ( *(_DWORD *)(a1 + 76) == 0 )
          return (unsigned int)LibIoctlPrivSendIoctl(a1);
        if ( *(_QWORD *)(a1 + 64) != 0 )
        {
          (*((void (**)(void))off_18001C498 + 2))();
          *(_QWORD *)(a1 + 64) = 0;
        }
        v3 = (*((__int64 (__fastcall **)(_QWORD))off_18001C498 + 1))(*(unsigned int *)(a1 + 76));
        *(_QWORD *)(a1 + 64) = v3;
        if ( v3 != 0 )
        {
          return (unsigned int)LibIoctlPrivSendIoctl(a1);
        }
        else
        {
          v2 = 14;
          (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
            1,
            L"LibIoctlDeviceIoControl: Fail to allocate initial output buffer of size %d, error=%d",
            *(unsigned int *)(a1 + 76),
            14);
          (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
            1,
            L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
            a1,
            (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(a1 + 56),
            *(_DWORD *)(a1 + 72),
            *(_QWORD *)(a1 + 64),
            *(_DWORD *)(a1 + 76));
          *(_DWORD *)(a1 + 76) = 0;
        }
      }
    }
  }
  else
  {
    v2 = 87;
    (*((void (__fastcall **)(__int64, const wchar_t *))off_18001C498 + 3))(
      1,
      L"LibIoctlDeviceIoControl: Invalid parameter: NULL OperationContext");
  }
  return v2;
}


// ==================== 0x18000b690: LibIoctlGetRecordEx ====================
__int64 __fastcall LibIoctlGetRecordEx(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        _DWORD *a5,
        int *a6,
        __int64 a7)
{
  __int64 v7; // r15
  unsigned int v8; // ebx
  _DWORD *v9; // r12
  int v13; // edx
  unsigned int ArrayRecordInfo; // edi
  int *v15; // r13
  int v16; // ecx
  __int64 v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  unsigned int v21; // [rsp+88h] [rbp+10h] BYREF

  v7 = a7;
  v8 = 0;
  v9 = a5;
  v21 = 0;
  if ( a1 != 0 && a3 != 0 && a5 != nullptr && a7 != 0 )
  {
    ArrayRecordInfo = LibIoctlGetArrayRecordInfoEx(a1, a2, a3, (_DWORD)a4, (__int64)a5, (__int64)&v21);
    if ( ArrayRecordInfo == 0 )
    {
      if ( v21 == 1 )
      {
        v15 = a6;
        ArrayRecordInfo = LibIoctlGetArrayRecordElementEx(a1, v13, a3, 0, (__int64)a6, v7);
        if ( ArrayRecordInfo == 0 )
        {
          if ( v15 != nullptr )
            v16 = *v15;
          else
            v16 = 0;
          if ( a4 != nullptr )
            v8 = *a4;
          LODWORD(v20) = v16;
          LODWORD(v19) = *v9;
          (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
            4,
            L"LibIoctlGetRecordEx: RecordType=%d. Got record with info: RecordVersion=%d, FixedSize=%d, VariableBufferSize=%d, Record=%p",
            a3,
            v8,
            v19,
            v20,
            v7);
        }
      }
      else
      {
        ArrayRecordInfo = 2;
        LODWORD(v18) = 2;
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          1,
          L"LibIoctlGetRecordEx: Found more than 1 element (%d) for the record RecordType=%d, error=%d",
          v21,
          a3,
          v18);
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          1,
          L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
          a1,
          (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 56),
          *(_DWORD *)(a1 + 72),
          *(_QWORD *)(a1 + 64),
          *(_DWORD *)(a1 + 76));
      }
    }
  }
  else
  {
    ArrayRecordInfo = 87;
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"LibIoctlGetRecordEx: Invalid parameter. OperationContext=%p, RecordType=%d, RecordVersion=%p, FixedSize=%p, Record=%p, error=%d",
      a1,
      a3,
      a4,
      a5,
      a7,
      87);
  }
  return ArrayRecordInfo;
}


// ==================== 0x18000b870: LibIoctlPrivAllocateLegacyInputBuffer ====================
__int64 __fastcall LibIoctlPrivAllocateLegacyInputBuffer(__int64 a1)
{
  unsigned int InputBuffer; // esi
  unsigned int v2; // ebp
  void (*v4)(__int64, const wchar_t *, ...); // rax
  const wchar_t *v5; // rdx
  __int64 *v6; // rdi
  _QWORD *v7; // r14
  __int64 v9; // [rsp+20h] [rbp-48h]
  __int64 v10; // [rsp+20h] [rbp-48h]
  unsigned int v11; // [rsp+70h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+10h] BYREF

  InputBuffer = 0;
  v2 = 0;
  v12 = 0;
  v11 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 24) + 12LL) == -1 )
  {
    v4 = *((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3);
    if ( *(_DWORD *)(a1 + 72) == 0 )
    {
      InputBuffer = 4317;
      v4(
        1,
        L"LibIoctlPrivAllocateLegacyInputBuffer: legacy input buffer size is specified as LIB_IOCTL_LEGACY_REQUESTED_SIZE,"
         " and user failed to call SetInputBufferSizeIfLegacy() before calling LibIoctlDeviceIoControl. error=%d",
        4317);
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
      return InputBuffer;
    }
    v5 = L"LibIoctlPrivAllocateLegacyInputBuffer: Using user-requested size for input buffer: %d";
LABEL_18:
    v4(4, v5);
    return InputBuffer;
  }
  v6 = *(__int64 **)(a1 + 32);
LABEL_15:
  if ( v6 == nullptr )
  {
    InputBuffer = LibIoctlPrivReAllocateInputBuffer(a1, v2);
    if ( InputBuffer != 0 )
      return InputBuffer;
    v5 = L"LibIoctlPrivAllocateLegacyInputBuffer size=%d";
    v4 = *((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3);
    goto LABEL_18;
  }
  v7 = (_QWORD *)v6[3];
  while ( 1 )
  {
    if ( v7 == nullptr )
    {
      v6 = (__int64 *)*v6;
      goto LABEL_15;
    }
    InputBuffer = LibIoctlHelperCalculateSizeInLegacyBuffer(
                    a1,
                    (_DWORD)v6,
                    (_DWORD)v7,
                    (unsigned int)&v12,
                    (__int64)&v11);
    if ( InputBuffer != 0 )
      return InputBuffer;
    if ( v12 == -2 || v11 == -2 || v12 == -1 || v11 == -1 )
      break;
    v7 = (_QWORD *)*v7;
    v2 += v11 + v12;
  }
  InputBuffer = 1359;
  LODWORD(v9) = 1359;
  (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
    1,
    L"LibIoctlHelperCalculateSizeInLegacyBuffer does not return actual value for buffer size. legacy fixedSize=%d, legacy "
     "variableBufferSize=%d. error=%d",
    v12,
    v11,
    v9);
  (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
    1,
    L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
    a1,
    (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
    *(_QWORD *)(a1 + 24),
    *(_QWORD *)(a1 + 56),
    *(_DWORD *)(a1 + 72),
    *(_QWORD *)(a1 + 64),
    *(_DWORD *)(a1 + 76));
  LODWORD(v10) = *((_DWORD *)v6 + 4);
  (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
    1,
    L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
    *((unsigned int *)v6 + 2),
    *((unsigned int *)v6 + 3),
    v10);
  (*((void (__fastcall **)(__int64, const wchar_t *))off_18001C498 + 3))(1, L"ElementVariableBufferSize=%d");
  return InputBuffer;
}


// ==================== 0x18000baac: LibIoctlPrivConstructInputBuffer ====================
__int64 __fastcall LibIoctlPrivConstructInputBuffer(__int64 a1)
{
  unsigned int LegacyInputBuffer; // edi
  const wchar_t *v3; // rdx
  __int64 *v4; // rcx
  unsigned int i; // esi
  __int64 *v6; // rdx
  unsigned int v7; // eax
  int v8; // eax

  LegacyInputBuffer = 0;
  if ( *(_BYTE *)(a1 + 18) != 0 )
  {
    v3 = L"LibIoctlPrivConstructInputBuffer - input bufer was already constructed";
LABEL_19:
    (*((void (__fastcall **)(__int64, const wchar_t *))off_18001C498 + 3))(4, v3);
    return LegacyInputBuffer;
  }
  if ( *(_QWORD *)(a1 + 24) != 0 )
  {
    LegacyInputBuffer = LibIoctlPrivAllocateLegacyInputBuffer(a1);
  }
  else
  {
    v4 = *(__int64 **)(a1 + 32);
    i = 0;
    while ( v4 != nullptr )
    {
      v6 = (__int64 *)v4[3];
      v7 = i + 36;
      if ( v6 == nullptr )
        v7 = i;
      for ( i = v7; v6 != nullptr; i += v8 + 4 )
      {
        v8 = *((_DWORD *)v4 + 4) + *((_DWORD *)v6 + 2);
        v6 = (__int64 *)*v6;
      }
      v4 = (__int64 *)*v4;
    }
    LegacyInputBuffer = LibIoctlPrivReAllocateInputBuffer(a1, i);
    if ( LegacyInputBuffer == 0 )
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        4,
        L"LibIoctlPrivAllocateVersionedInputBuffer, size=%d",
        i);
  }
  if ( LegacyInputBuffer == 0 )
  {
    if ( *(_QWORD *)(a1 + 24) != 0 )
      LegacyInputBuffer = LibIoctlHelperCopyRecordToLegacyBuffer(a1);
    else
      LibIoctlHelperCopyRecordToVersionedBuffer(a1);
    v3 = L"LibIoctlPrivConstructInputBuffer - input buffer constructed";
    goto LABEL_19;
  }
  return LegacyInputBuffer;
}


// ==================== 0x18000bb94: LibIoctlPrivInitializeLegacyInfo ====================
__int64 __fastcall LibIoctlPrivInitializeLegacyInfo(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v4; // ebx
  unsigned int *v5; // rsi
  void (*v6)(__int64, const wchar_t *, ...); // rax

  v2 = a2;
  LOBYTE(a2) = 1;
  v4 = 0;
  if ( (*((__int64 (__fastcall **)(_QWORD, __int64))off_18001C498 + 4))(v2, a2) == 0 )
  {
    if ( byte_18001C491 != 0 )
    {
      v5 = (unsigned int *)(*((__int64 (__fastcall **)(_QWORD, _QWORD))off_18001C498 + 4))(v2, 0);
      v6 = *((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3);
      if ( v5 == nullptr )
      {
        v4 = 13;
        v6(
          1,
          L"LibIoctlInitializeOperation: Unable to find legacy IOCTL code for %x to communicate with legacy driver. error=%d",
          (v2 >> 2) & 0xFFF,
          13);
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          1,
          L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
          a1,
          (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 56),
          *(_DWORD *)(a1 + 72),
          *(_QWORD *)(a1 + 64),
          *(_DWORD *)(a1 + 76));
        return v4;
      }
      v6(3, L"LibIoctlInitializeOperation: Use legacy IOCTL (0x%x) instead of IOCTL (0x%x)", *v5, v2);
      *(_DWORD *)(a1 + 20) = *v5;
    }
    else
    {
      v5 = nullptr;
    }
    *(_QWORD *)(a1 + 24) = v5;
    return v4;
  }
  v4 = 87;
  (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
    1,
    L"LibIoctlInitializeOperation: Called with legacy IOCTL code 0x%x error=%d",
    (v2 >> 2) & 0xFFF,
    87);
  return v4;
}


// ==================== 0x18000bce8: LibIoctlPrivInitializeOperation ====================
__int64 __fastcall LibIoctlPrivInitializeOperation(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        char a4,
        unsigned __int8 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  unsigned __int8 v9; // r15
  int v13; // r8d
  int v14; // r9d
  unsigned int v15; // edi
  const wchar_t *v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // rax
  int v21; // [rsp+20h] [rbp-48h]
  __int64 *v22; // [rsp+78h] [rbp+10h] BYREF

  v9 = a5;
  v22 = nullptr;
  v21 = a5;
  (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
    3,
    L"=====> Initialized IOCTL 0x%x, DriverHandle=0x%p, IsOverlappedHandle=%d",
    (a3 >> 2) & 0xFFF,
    a1);
  if ( g_LibIoctlLibraryContext == 0 )
  {
    v15 = 604;
    v16 = L"LibIoctlInitializeOperation: IOCTL library either failed, or has not been initialized.";
LABEL_3:
    (*((void (__fastcall **)(__int64, const wchar_t *))off_18001C498 + 3))(1, v16);
LABEL_12:
    v18 = 0;
    goto LABEL_13;
  }
  if ( a2 == nullptr )
  {
    v15 = 87;
    v16 = L"LibIoctlInitializeOperation: OperationContext is NULL";
    goto LABEL_3;
  }
  LOBYTE(v13) = byte_18001C491;
  LOBYTE(v14) = a4;
  v17 = LibIoctlHelperInitializeOperation((unsigned int)&v22, a3, v13, v14, v21, a8);
  v18 = (__int64)v22;
  v15 = v17;
  if ( v17 != 0
    || (v19 = a6,
        *v22 = a1,
        *(_BYTE *)(v18 + 16) = v9,
        *(_QWORD *)(v18 + 8) = v19,
        (v15 = LibIoctlPrivInitializeLegacyInfo(v18, a3)) != 0)
    || (v15 = LibIoctlPrivSetInitialOutputBuffer(v18)) != 0 )
  {
    if ( v18 != 0 )
      LibIoctlHelperDeinitializeOperation(v18);
    goto LABEL_12;
  }
  (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
    4,
    L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
    v18,
    (*(_DWORD *)(v18 + 20) >> 2) & 0xFFF,
    *(_QWORD *)(v18 + 24),
    *(_QWORD *)(v18 + 56),
    *(_DWORD *)(v18 + 72),
    *(_QWORD *)(v18 + 64),
    *(_DWORD *)(v18 + 76));
LABEL_13:
  *a2 = v18;
  return v15;
}


// ==================== 0x18000be78: LibIoctlPrivReAllocateInputBuffer ====================
__int64 __fastcall LibIoctlPrivReAllocateInputBuffer(__int64 a1, unsigned int a2)
{
  unsigned int v2; // edi
  __int64 v3; // rsi
  __int64 (__fastcall **v5)(_QWORD); // rax
  __int64 v6; // rax
  int v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+40h] [rbp-18h]

  v2 = 0;
  v3 = a2;
  if ( a2 != *(_DWORD *)(a1 + 72) )
  {
    *(_BYTE *)(a1 + 18) = 0;
    if ( *(_QWORD *)(a1 + 56) != 0 )
    {
      (*((void (**)(void))off_18001C498 + 2))();
      *(_DWORD *)(a1 + 72) = 0;
      *(_QWORD *)(a1 + 56) = 0;
    }
    if ( (_DWORD)v3 != 0 )
    {
      v5 = (__int64 (__fastcall **)(_QWORD))off_18001C498;
      *(_DWORD *)(a1 + 72) = v3;
      v6 = v5[1](v3);
      *(_QWORD *)(a1 + 56) = v6;
      if ( v6 == 0 )
      {
        *(_DWORD *)(a1 + 72) = 0;
        v2 = 14;
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          1,
          L"Failed to allocate memory for input buffer with size %d",
          (unsigned int)v3);
        v9 = *(_DWORD *)(a1 + 76);
        v8 = *(_DWORD *)(a1 + 72);
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          1,
          L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
          a1,
          (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 56),
          v8,
          *(_QWORD *)(a1 + 64),
          v9);
      }
    }
  }
  return v2;
}


// ==================== 0x18000bf78: LibIoctlPrivSendIoctl ====================
__int64 __fastcall LibIoctlPrivSendIoctl(__int64 a1)
{
  void (**v1)(void); // r15
  __int64 LastError; // rdi
  void *v4; // rsi
  DWORD v5; // r12d
  unsigned __int64 EventA; // rax
  DWORD v7; // eax
  DWORD nOutBufferSize; // r14d
  void *lpOutBuffer; // r15
  DWORD v10; // r9d
  void *v11; // r8
  __int64 v12; // rcx
  DWORD v13; // eax
  LPDWORD lpBytesReturned; // [rsp+30h] [rbp-40h]
  __int64 v16; // [rsp+40h] [rbp-30h]
  struct _OVERLAPPED Overlapped; // [rsp+50h] [rbp-20h] BYREF
  DWORD BytesReturned; // [rsp+A0h] [rbp+30h] BYREF

  v1 = (void (**)(void))off_18001C498;
  LODWORD(LastError) = 0;
  BytesReturned = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  v4 = nullptr;
  (*((void (__fastcall **)(__int64, const wchar_t *))off_18001C498 + 3))(3, L"LibIoctlPrivSendIoctl");
  (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
    4,
    L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
    a1,
    (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
    *(_QWORD *)(a1 + 24),
    *(_QWORD *)(a1 + 56),
    *(_DWORD *)(a1 + 72),
    *(_QWORD *)(a1 + 64),
    *(_DWORD *)(a1 + 76));
  v5 = *(_DWORD *)(a1 + 20) & 0xFFFFDFFF;
  if ( *(_BYTE *)(a1 + 19) == 0 )
    v5 = *(_DWORD *)(a1 + 20);
  if ( *(_QWORD *)(a1 + 8) != 0 )
  {
    if ( !DeviceIoControl(
            *(HANDLE *)a1,
            v5,
            *(LPVOID *)(a1 + 56),
            *(_DWORD *)(a1 + 72),
            *(LPVOID *)(a1 + 64),
            *(_DWORD *)(a1 + 76),
            nullptr,
            *(LPOVERLAPPED *)(a1 + 8)) )
      LODWORD(LastError) = GetLastError();
    return (unsigned int)LastError;
  }
  if ( *(_BYTE *)(a1 + 16) != 0 )
  {
    EventA = (unsigned __int64)CreateEventA(nullptr, false, false, nullptr);
    v4 = (void *)EventA;
    if ( EventA == 0 )
    {
      LastError = GetLastError();
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"Failed to create event for overlapped object. error=%d",
        LastError);
      return (unsigned int)LastError;
    }
    *(__m128i *)&Overlapped.InternalHigh = 0;
    Overlapped.hEvent = (HANDLE)(EventA | 1);
  }
  if ( DeviceIoControl(
         *(HANDLE *)a1,
         v5,
         *(LPVOID *)(a1 + 56),
         *(_DWORD *)(a1 + 72),
         *(LPVOID *)(a1 + 64),
         *(_DWORD *)(a1 + 76),
         &BytesReturned,
         (LPOVERLAPPED)((unsigned __int64)&Overlapped & -(__int64)(*(_BYTE *)(a1 + 16) != 0))) )
  {
    goto LABEL_31;
  }
  v7 = GetLastError();
  if ( *(_BYTE *)(a1 + 16) == 0 || v7 != 997 )
  {
LABEL_16:
    LODWORD(LastError) = v7;
    if ( v7 == 234 )
      goto LABEL_19;
    goto LABEL_17;
  }
  if ( !GetOverlappedResult(*(HANDLE *)a1, &Overlapped, &BytesReturned, true) )
  {
    v7 = GetLastError();
    goto LABEL_16;
  }
  v7 = 0;
LABEL_17:
  if ( *(_QWORD *)(a1 + 24) == 0 || v7 != 122 )
    goto LABEL_31;
LABEL_19:
  if ( BytesReturned == 4 )
  {
    LODWORD(LastError) = 0;
    nOutBufferSize = **(_DWORD **)(a1 + 64);
    v1[2]();
    lpOutBuffer = (void *)((__int64 (__fastcall *)(_QWORD))v1[1])(nOutBufferSize);
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      4,
      L"LibIoctlPrivSendIoctl: First IOCTL returns output buffersize needed=%d",
      nOutBufferSize);
    if ( lpOutBuffer == nullptr )
    {
      *(_DWORD *)(a1 + 76) = 0;
      *(_QWORD *)(a1 + 64) = 0;
      LODWORD(LastError) = 14;
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"LibIoctlPrivSendIoctl: Failed to allocate IOCTL output buffer with size %d",
        nOutBufferSize);
      goto LABEL_32;
    }
    v10 = *(_DWORD *)(a1 + 72);
    v11 = *(void **)(a1 + 56);
    v12 = -(__int64)(*(_BYTE *)(a1 + 16) != 0);
    *(_QWORD *)(a1 + 64) = lpOutBuffer;
    *(_DWORD *)(a1 + 76) = nOutBufferSize;
    if ( DeviceIoControl(
           *(HANDLE *)a1,
           v5,
           v11,
           v10,
           lpOutBuffer,
           nOutBufferSize,
           &BytesReturned,
           (LPOVERLAPPED)((unsigned __int64)&Overlapped & v12)) )
    {
      goto LABEL_30;
    }
    v13 = GetLastError();
    LODWORD(LastError) = v13;
    if ( *(_BYTE *)(a1 + 16) != 0 && v13 == 997 )
    {
      if ( GetOverlappedResult(*(HANDLE *)a1, &Overlapped, &BytesReturned, true) )
      {
        LODWORD(LastError) = 0;
LABEL_30:
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          4,
          L"LibIoctlPrivSendIoctl: Second IOCTL returns with error=%d",
          (unsigned int)LastError);
        goto LABEL_31;
      }
      LODWORD(LastError) = GetLastError();
    }
    if ( (_DWORD)LastError != 0 )
    {
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        2,
        L"IOCTL returned from kernel with error %d",
        (unsigned int)LastError);
      LODWORD(v16) = *(_DWORD *)(a1 + 76);
      LODWORD(lpBytesReturned) = *(_DWORD *)(a1 + 72);
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        2,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        lpBytesReturned,
        *(_QWORD *)(a1 + 64),
        v16);
    }
    goto LABEL_30;
  }
LABEL_31:
  (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
    3,
    L"LibIoctlPrivSendIoctl: IOCTL returns with error=%d",
    (unsigned int)LastError);
  *(_DWORD *)(a1 + 76) = BytesReturned;
LABEL_32:
  if ( v4 != nullptr )
    CloseHandle(v4);
  return (unsigned int)LastError;
}


// ==================== 0x18000c3b4: LibIoctlPrivSetInitialOutputBuffer ====================
__int64 __fastcall LibIoctlPrivSetInitialOutputBuffer(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int v2; // esi
  unsigned int v4; // ebx
  void (**v5)(__int64, const wchar_t *, ...); // rdx

  v1 = *(_QWORD *)(a1 + 24);
  v2 = 0;
  if ( v1 != 0 )
  {
    v4 = *(_DWORD *)(v1 + 56);
    if ( v4 == -2 )
    {
      v2 = 13;
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"Invalid legacy output buffer size specified: LIB_IOCTL_LEGACY_BUFFER_SIZE. error=%d");
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
    }
  }
  else
  {
    v4 = 4;
  }
  v5 = (void (**)(__int64, const wchar_t *, ...))off_18001C498;
  *(_DWORD *)(a1 + 76) = v4;
  v5[3](4, L"LibIoctlPrivSetInitialOutputBuffer with size=%d", v4);
  return v2;
}


// ==================== 0x18000c4a0: LibIoctlReInitializeOperation ====================
__int64 __fastcall LibIoctlReInitializeOperation(__int64 a1, unsigned int a2, char a3)
{
  void (*v6)(__int64, const wchar_t *, ...); // rax
  unsigned int v7; // edi
  void (**v8)(void); // rax
  unsigned int v9; // edi
  __int64 v10; // rcx

  v6 = *((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3);
  if ( a1 != 0 )
  {
    v6(
      3,
      L"=====> ReInitialize IOCTL 0x%x, DriverHandle=0x%p, IsOverlappedHandle=%d",
      (a2 >> 2) & 0xFFF,
      *(_QWORD *)a1,
      *(unsigned __int8 *)(a1 + 16));
    v8 = (void (**)(void))off_18001C498;
    if ( g_LibIoctlLibraryContext != 0 )
    {
      if ( byte_18001C491 == 0 || *((_QWORD *)off_18001C498 + 4) != 0 )
      {
        *(_DWORD *)(a1 + 76) = 0;
        v10 = *(_QWORD *)(a1 + 64);
        *(_DWORD *)(a1 + 20) = a2;
        *(_BYTE *)(a1 + 19) = a3;
        if ( v10 != 0 )
        {
          v8[2]();
          *(_QWORD *)(a1 + 64) = 0;
        }
        v9 = 0;
      }
      else
      {
        v9 = 4;
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          1,
          L"LibIoctlHelperInitializeOperation: IsLegacy specified, but DispatchTable->GetLegacyInfo is NULL. error=%d",
          4);
      }
      v7 = LibIoctlHelperPrivConvertError(v9);
      if ( v7 == 0 )
      {
        v7 = LibIoctlPrivInitializeLegacyInfo(a1, a2);
        if ( v7 == 0 )
        {
          v7 = LibIoctlPrivSetInitialOutputBuffer(a1);
          if ( v7 == 0 )
            (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
              4,
              L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
              a1,
              (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
              *(_QWORD *)(a1 + 24),
              *(_QWORD *)(a1 + 56),
              *(_DWORD *)(a1 + 72),
              *(_QWORD *)(a1 + 64),
              *(_DWORD *)(a1 + 76));
        }
      }
    }
    else
    {
      v7 = 604;
      (*((void (__fastcall **)(__int64, const wchar_t *))off_18001C498 + 3))(
        1,
        L"LibIoctlInitializeOperation: IOCTL library either failed, or has not been initialized.");
    }
  }
  else
  {
    v7 = 87;
    v6(1, L"LibIoctlInitializeOperation: OperationContext is NULL");
  }
  return v7;
}


// ==================== 0x18000c618: LibIoctlGetArrayRecordElementEx ====================
__int64 __fastcall LibIoctlGetArrayRecordElementEx(__int64 a1, int a2, int a3, unsigned int a4, _DWORD *a5, _QWORD *a6)
{
  __int64 v7; // rdi
  _QWORD *v8; // r15
  bool v9; // zf
  unsigned int VersionedArrayRecordInfo; // esi
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int *v14; // r9
  __int64 i; // r10
  int v16; // eax
  __int64 v18; // [rsp+30h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-40h]
  int v20; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v21[4]; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v22; // [rsp+58h] [rbp-18h] BYREF
  __int64 v23; // [rsp+60h] [rbp-10h] BYREF
  int v24; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+A8h] [rbp+38h] BYREF

  v23 = 0;
  v20 = 0;
  v24 = 0;
  v25 = 0;
  v7 = a4;
  if ( a1 != 0 && a3 != 0 && (v8 = a6, a6 != nullptr) )
  {
    v9 = *(_QWORD *)(a1 + 24) == 0;
    v22 = *(_QWORD *)(a1 + 64);
    if ( v9 )
    {
      VersionedArrayRecordInfo = LibIoctlHelperPrivGetVersionedArrayRecordInfo(
                                   a1,
                                   a2,
                                   a3,
                                   (unsigned int)v21,
                                   (__int64)&v24,
                                   (__int64)&v25,
                                   (__int64)&v23);
      if ( VersionedArrayRecordInfo == 0 )
      {
        if ( (unsigned int)v7 >= v25 )
        {
          VersionedArrayRecordInfo = 1;
          (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_18001C498 + 3))(
            1,
            L"LibIoctlGetArrayRecordElementEx: request for element index (%d) exceeding numElements(%d) for RecordType=%d, error=%d",
            (unsigned int)v7);
          LODWORD(v19) = *(_DWORD *)(a1 + 72);
          (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
            1,
            L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
            a1,
            (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(a1 + 56),
            v19,
            *(_QWORD *)(a1 + 64),
            *(_DWORD *)(a1 + 76));
        }
        else
        {
          v12 = v23 + *(unsigned int *)(v23 + 8);
          v13 = v23 + *(unsigned int *)(v23 + 32);
          if ( (_DWORD)v7 != 0 )
          {
            v14 = (int *)(v23 + *(unsigned int *)(v23 + 32));
            for ( i = v7; i != 0; --i )
            {
              v16 = *v14++;
              v12 += (unsigned int)(v24 + v16);
            }
          }
          *v8 = v12;
          if ( a5 != nullptr )
            *a5 = *(_DWORD *)(v13 + 4 * v7);
        }
      }
    }
    else
    {
      VersionedArrayRecordInfo = LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer(
                                   a1,
                                   a2,
                                   a3,
                                   (unsigned int)v21,
                                   (__int64)&v24,
                                   (__int64)&v25,
                                   (__int64)&v20,
                                   (__int64)&v22);
      if ( VersionedArrayRecordInfo == 0 )
      {
        if ( (unsigned int)v7 >= v25 )
        {
          VersionedArrayRecordInfo = 1;
          (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_18001C498 + 3))(
            1,
            L"LibIoctlGetArrayRecordElementEx: request for element index (%d) exceeding numElements(%d) for RecordType=%d, error=%d",
            (unsigned int)v7);
          LODWORD(v18) = *(_DWORD *)(a1 + 72);
          (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
            1,
            L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
            a1,
            (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(a1 + 56),
            v18,
            *(_QWORD *)(a1 + 64),
            *(_DWORD *)(a1 + 76));
        }
        else
        {
          v11 = v20;
          *v8 = v22 + (unsigned int)(v7 * (v20 + v24));
          if ( a5 != nullptr )
            *a5 = v11;
        }
      }
    }
  }
  else
  {
    VersionedArrayRecordInfo = 3;
  }
  return LibIoctlHelperPrivConvertError(VersionedArrayRecordInfo);
}


// ==================== 0x18000c858: LibIoctlGetArrayRecordInfoEx ====================
__int64 __fastcall LibIoctlGetArrayRecordInfoEx(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int RecordInfoFromLegacyBuffer; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+38h] [rbp-20h]

  if ( a1 != 0 && a3 != 0 && a5 != 0 && a6 != 0 )
  {
    if ( *(_QWORD *)(a1 + 24) != 0 )
      RecordInfoFromLegacyBuffer = LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer(a1, a6, a3, a4, a5, a6, 0, 0);
    else
      RecordInfoFromLegacyBuffer = LibIoctlHelperPrivGetVersionedArrayRecordInfo(a1, a6, a3, a4, a5, a6, 0);
    v7 = RecordInfoFromLegacyBuffer;
  }
  else
  {
    v7 = 3;
    v9 = 3;
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"LibIoctlGetArrayRecordInfoEx: Invalid parameter. OperationContext=%p, RecordType=%d, RecordVersion=%p, FixedSize=%"
       "p, NumElements=%p, error=%d",
      a1,
      a3,
      a4,
      a5,
      a6,
      v9);
  }
  return LibIoctlHelperPrivConvertError(v7);
}


// ==================== 0x18000c908: LibIoctlHelperAddArrayRecord ====================
__int64 __fastcall LibIoctlHelperAddArrayRecord(__int64 a1, unsigned int a2, int a3, int a4)
{
  unsigned int v5; // ebx
  __int64 v9; // rax
  int v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+40h] [rbp-18h]

  v5 = 0;
  v9 = (*((__int64 (__fastcall **)(__int64))off_18001C498 + 1))(40);
  if ( v9 != 0 )
  {
    *(_QWORD *)v9 = 0;
    *(_QWORD *)(v9 + 20) = 0;
    *(_DWORD *)(v9 + 28) = 0;
    *(_DWORD *)(v9 + 8) = a2;
    *(_DWORD *)(v9 + 12) = a3;
    *(_DWORD *)(v9 + 16) = a4;
    *(_QWORD *)(v9 + 32) = v9 + 24;
    **(_QWORD **)(a1 + 40) = v9;
    *(_QWORD *)(a1 + 40) = v9;
    *(_QWORD *)v9 = 0;
    *(_QWORD *)(a1 + 48) = v9;
    *(_BYTE *)(a1 + 18) = 0;
  }
  else
  {
    v5 = 2;
    (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_18001C498 + 3))(
      1,
      L"LibIoctlHelperAddArrayRecord: Fail to allocate memory for temp record for RecordType=%d, error=%d",
      a2);
    v12 = *(_DWORD *)(a1 + 76);
    v11 = *(_DWORD *)(a1 + 72);
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      v11,
      *(_QWORD *)(a1 + 64),
      v12);
  }
  return LibIoctlHelperPrivConvertError(v5);
}


// ==================== 0x18000ca20: LibIoctlHelperAddArrayRecordElement ====================
__int64 __fastcall LibIoctlHelperAddArrayRecordElement(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  _DWORD *v8; // rdi
  unsigned int v9; // r12d
  _DWORD *v10; // rax
  __int64 v11; // rdx

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0;
  v8 = nullptr;
  if ( v3 != 0 )
  {
    v9 = a2 + *(_DWORD *)(v3 + 16) + 16;
    v10 = (_DWORD *)(*((__int64 (__fastcall **)(_QWORD))off_18001C498 + 1))(v9);
    v11 = *(_QWORD *)(a1 + 48);
    v8 = v10;
    if ( v10 != nullptr )
    {
      **(_QWORD **)(v11 + 32) = v10;
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL) = v10;
      memset_0(v10, 0, v9);
      v8[2] = a2;
      *(_BYTE *)(a1 + 18) = 0;
    }
    else
    {
      v4 = 2;
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"LibIoctlHelperAddArrayRecordElement: Failed to allocate memory for array element, size=%d, RecordType=%d, error=%d",
        v9,
        *(unsigned int *)(v11 + 8),
        2);
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
    }
  }
  else
  {
    v4 = 1;
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"LibIoctlHelperAddArrayRecordElement: Failed to find in-progress array operation. error=%d",
      1);
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 72),
      *(_QWORD *)(a1 + 64),
      *(_DWORD *)(a1 + 76));
  }
  *a3 = v8;
  return LibIoctlHelperPrivConvertError(v4);
}


// ==================== 0x18000cbb8: LibIoctlHelperCalculateSizeInLegacyBuffer ====================
__int64 __fastcall LibIoctlHelperCalculateSizeInLegacyBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v5; // rbp
  unsigned int v6; // ebx
  unsigned int v9; // esi
  unsigned int v10; // edi
  unsigned int v11; // r12d
  _DWORD *v12; // rax
  _QWORD *v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // edx
  __int64 v17; // rax
  _DWORD *v18; // r15
  unsigned int *v19; // rcx
  _DWORD *v20; // rax
  unsigned int *v21; // rdx
  unsigned int *v22; // r8
  _DWORD *v23; // r15
  __int64 v24; // r12
  __int64 v25; // [rsp+20h] [rbp-88h]
  __int64 v26; // [rsp+20h] [rbp-88h]
  __int64 v27; // [rsp+20h] [rbp-88h]
  __int64 v28; // [rsp+20h] [rbp-88h]
  unsigned int *v29; // [rsp+50h] [rbp-58h]
  unsigned int *v30; // [rsp+58h] [rbp-50h]
  unsigned int *v31; // [rsp+60h] [rbp-48h]
  _DWORD *v32; // [rsp+B0h] [rbp+8h]
  __int64 v33; // [rsp+C0h] [rbp+18h]

  v33 = a3;
  v5 = *(_QWORD *)(a1 + 24);
  v6 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = (_DWORD *)(v5 + 20);
  while ( 1 )
  {
    if ( *v12 == 0 )
      goto LABEL_11;
    if ( *v12 == *(_DWORD *)(a2 + 8) )
      break;
    ++v11;
    v12 += 5;
    if ( v11 >= 2 )
      goto LABEL_11;
  }
  v13 = *(_QWORD **)(a2 + 24);
  v14 = 0;
  while ( 1 )
  {
    if ( v13 == nullptr )
    {
      v6 = 1;
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"LibIoctlHelperCalculateSizeInLegacyBuffer: element (%p) does not exist in record. error=%d",
        a3,
        1);
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
      LODWORD(v25) = *(_DWORD *)(a2 + 16);
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
        *(unsigned int *)(a2 + 8),
        *(unsigned int *)(a2 + 12),
        v25);
      goto LABEL_11;
    }
    v15 = v14++;
    if ( v13 == (_QWORD *)a3 )
      break;
    v13 = (_QWORD *)*v13;
  }
  v17 = 5LL * v11;
  if ( v14 > *(_DWORD *)(v5 + 20LL * v11 + 32) )
  {
    (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_18001C498 + 3))(
      2,
      L"LibIoctlHelperCalculateSizeInLegacyBuffer: element index (%d)exceeds num elements specified in legacy database (%d"
       "). Element not added.",
      v15);
    goto LABEL_11;
  }
  v9 = *(_DWORD *)(v5 + 20LL * v11 + 24);
  v18 = (_DWORD *)(a2 + 16);
  if ( v9 == -1 )
  {
    v9 = *(_DWORD *)(a2 + 16);
  }
  else if ( v9 != *(_DWORD *)(a2 + 16) )
  {
    (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_18001C498 + 3))(
      2,
      L"LibIoctlHelperCalculateSizeInLegacyBuffer: legacy fixedSize (%d) is not same as record's size (%d)",
      v9);
    a3 = v33;
    v18 = (_DWORD *)(a2 + 16);
    v17 = 5LL * v11;
  }
  v10 = *(_DWORD *)(v5 + 4 * v17 + 28);
  v19 = (unsigned int *)(a3 + 8);
  v31 = (unsigned int *)(a3 + 8);
  v20 = v18;
  v32 = v18;
  v21 = (unsigned int *)(a3 + 8);
  v29 = (unsigned int *)(a3 + 8);
  if ( v10 == -1 )
  {
    v10 = *v19;
  }
  else if ( v10 != *v19 )
  {
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      2,
      L"LibIoctlHelperCalculateSizeInLegacyBuffer: legacy variableBufferSize (%d) is not same as element's size (%d)",
      v10,
      *v19);
    a3 = v33;
    v20 = (_DWORD *)(a2 + 16);
    v32 = (_DWORD *)(a2 + 16);
    v21 = (unsigned int *)(v33 + 8);
    v29 = (unsigned int *)(v33 + 8);
  }
  if ( v9 == -2 || (v30 = v21, v10 == -2) )
  {
    if ( *(_DWORD *)(v5 + 12) != -1 )
    {
      v6 = 4;
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"LibIoctlHelperCalculateSizeInLegacyBuffer: invalid legacy database. fixedSize=%d, variableBufferSize=%d, error=%d",
        v9,
        v10,
        4);
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
      LODWORD(v26) = *v18;
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
        *(unsigned int *)(a2 + 8),
        *(unsigned int *)(a2 + 12),
        v26);
      v22 = v31;
LABEL_26:
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(1, L"ElementVariableBufferSize=%d", *v22);
      goto LABEL_11;
    }
    v30 = (unsigned int *)(a3 + 8);
    v23 = (_DWORD *)(a2 + 16);
  }
  else
  {
    v23 = v20;
  }
  if ( v9 == -2 )
  {
    if ( v10 != 0 )
    {
      v6 = 4;
      (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_18001C498 + 3))(
        1,
        L"LibIoctlHelperCalculateSizeInLegacyBuffer: invalid legacy database. fixedSize=LIB_IOCTL_LEGACY_BUFFER_SIZE, vari"
         "ableBufferSize=%d, error=%d",
        v10);
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
      LODWORD(v27) = *v32;
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
        *(unsigned int *)(a2 + 8),
        *(unsigned int *)(a2 + 12),
        v27);
      v22 = v29;
      goto LABEL_26;
    }
  }
  else if ( v10 != -2 )
  {
    goto LABEL_11;
  }
  v24 = v11 + 1;
  if ( (unsigned int)v24 < 2 && *(_DWORD *)(v5 + 20 * v24 + 20) != 0 )
  {
    v6 = 4;
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"LibIoctlHelperCalculateSizeInLegacyBuffer: invalid legacy database. Record with LIB_IOCTL_LEGACY_BUFFER_SIZE is no"
       "t last record. error=%d");
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 72),
      *(_QWORD *)(a1 + 64),
      *(_DWORD *)(a1 + 76));
    LODWORD(v28) = *v23;
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
      *(unsigned int *)(a2 + 8),
      *(unsigned int *)(a2 + 12),
      v28);
    v22 = v30;
    goto LABEL_26;
  }
LABEL_11:
  *a4 = v9;
  *a5 = v10;
  return LibIoctlHelperPrivConvertError(v6);
}


// ==================== 0x18000d0a0: LibIoctlHelperCopyRecordToLegacyBuffer ====================
__int64 __fastcall LibIoctlHelperCopyRecordToLegacyBuffer(__int64 a1)
{
  unsigned int v1; // edi
  __int64 v3; // rbx
  char *v4; // rcx
  unsigned int v5; // r15d
  unsigned int *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rsi
  __int64 v9; // r14
  unsigned int v10; // ebx
  _QWORD *v11; // rax
  unsigned int *v12; // r13
  unsigned int v13; // r12d
  unsigned int v14; // edi
  unsigned int v15; // ebx
  __int64 v16; // rcx
  unsigned int v17; // ecx
  unsigned int v18; // ebx
  char *v19; // rdx
  unsigned int v20; // eax
  unsigned int v21; // r15d
  char *v22; // rdx
  unsigned int v23; // eax
  unsigned int v25; // ecx
  __int64 v26; // [rsp+20h] [rbp-A8h]
  __int64 v27; // [rsp+20h] [rbp-A8h]
  unsigned int v28; // [rsp+50h] [rbp-78h]
  unsigned int v29; // [rsp+54h] [rbp-74h]
  unsigned int *v30; // [rsp+58h] [rbp-70h]
  char *v31; // [rsp+60h] [rbp-68h]
  __int64 v32; // [rsp+68h] [rbp-60h]
  unsigned int v33; // [rsp+D0h] [rbp+8h]
  size_t Size; // [rsp+D8h] [rbp+10h] BYREF
  size_t v35; // [rsp+E0h] [rbp+18h] BYREF
  unsigned int v36; // [rsp+E8h] [rbp+20h]

  v1 = *(_DWORD *)(a1 + 72);
  v3 = *(_QWORD *)(a1 + 24);
  LODWORD(Size) = 0;
  LODWORD(v35) = 0;
  v33 = 0;
  v4 = *(char **)(a1 + 56);
  v32 = v3 + 12;
  v36 = v1;
  v31 = v4;
  memset_0(v4, 0, v1);
  v5 = 0;
  v6 = (unsigned int *)(v3 + 32);
  v7 = 0;
  v30 = (unsigned int *)(v3 + 32);
  v29 = 0;
  while ( *(v6 - 3) != 0 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    if ( v8 != 0 )
    {
      while ( *(_DWORD *)(v8 + 8) != *(v6 - 3) )
      {
        v8 = *(_QWORD *)v8;
        if ( v8 == 0 )
          goto LABEL_42;
      }
      v9 = *(_QWORD *)(v8 + 24);
      v10 = 0;
      v11 = (_QWORD *)v9;
      if ( v9 != 0 )
      {
        do
        {
          v11 = (_QWORD *)*v11;
          ++v10;
        }
        while ( v11 != nullptr );
        v28 = v10;
        v12 = (unsigned int *)(v8 + 16);
        v13 = v10;
        while ( 1 )
        {
          v33 = LibIoctlHelperCalculateSizeInLegacyBuffer(a1, v8, v9, (unsigned int *)&Size, (unsigned int *)&v35);
          if ( v33 != 0 )
            return LibIoctlHelperPrivConvertError(v33);
          v14 = Size;
          if ( (_DWORD)Size != -2 )
          {
            v15 = v35;
            if ( (_DWORD)v35 != -2 )
              goto LABEL_30;
            v10 = v28;
          }
          v16 = v29 + 1;
          if ( (unsigned int)v16 < 2 && *(_DWORD *)(v32 + 20 * v16 + 8) != 0 )
          {
            v33 = 4;
            (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
              1,
              L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. Record with LIB_IOCTL_LEGACY_BUFFER_SIZE "
               "is not last record. error=%d");
            (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
              1,
              L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
              a1,
              (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
              *(_QWORD *)(a1 + 24),
              *(_QWORD *)(a1 + 56),
              *(_DWORD *)(a1 + 72),
              *(_QWORD *)(a1 + 64),
              *(_DWORD *)(a1 + 76));
            LODWORD(v27) = *(_DWORD *)(v8 + 16);
LABEL_46:
            (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
              1,
              L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
              *(unsigned int *)(v8 + 8),
              *(unsigned int *)(v8 + 12),
              v27);
            (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
              1,
              L"ElementVariableBufferSize=%d",
              *(unsigned int *)(v9 + 8));
            return LibIoctlHelperPrivConvertError(v33);
          }
          v17 = *v30;
          if ( *v30 != -1 )
          {
            if ( v10 != v17 )
            {
              (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
                2,
                L"LibIoctlHelperCopyRecordToLegacyBuffer: legacy numElements (%d) is not same as record info (%d)",
                v17,
                v10);
              v17 = *v30;
              v28 = *v30;
            }
            if ( v13 >= v17 )
              v13 = v17;
          }
          v18 = (v36 - v5) / v13;
          if ( v14 == -2 )
          {
            v14 = (v36 - v5) / v13;
            LODWORD(Size) = v14;
            v15 = 0;
          }
          else
          {
            if ( v14 > v18 )
            {
              v33 = 4;
              LODWORD(v26) = 4;
              (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
                1,
                L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. fixedSize(%d) > maxElementSize(%d), error=%d",
                v14,
                v18,
                v26);
LABEL_50:
              (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
                1,
                L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
                a1,
                (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
                *(_QWORD *)(a1 + 24),
                *(_QWORD *)(a1 + 56),
                *(_DWORD *)(a1 + 72),
                *(_QWORD *)(a1 + 64),
                *(_DWORD *)(a1 + 76));
              v25 = *(_DWORD *)(v8 + 16);
LABEL_51:
              LODWORD(v27) = v25;
              goto LABEL_46;
            }
            v15 = v18 - v14;
          }
          v12 = (unsigned int *)(v8 + 16);
          LODWORD(v35) = v15;
          if ( v14 != *(_DWORD *)(v8 + 16) )
            (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
              2,
              L"LibIoctlHelperCopyRecordToLegacyBuffer: legacy fixedSize (%d) is not same as record fixedSize (%d)",
              v14,
              *v12);
          if ( v15 != *(_DWORD *)(v9 + 8) )
            (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_18001C498 + 3))(
              2,
              L"LibIoctlHelperCopyRecordToLegacyBuffer: legacy variableBufferSize (%d) is not same as element's variableBufferSize (%d)",
              v15);
          --v13;
LABEL_30:
          v19 = (char *)(v9 + 12);
          if ( v14 != 0 )
          {
            if ( v5 + v14 > v36 )
            {
              v33 = 4;
              LODWORD(v26) = v36;
              (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
                1,
                L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. fixedSize exceeds buffer size. OffsetFr"
                 "omStart=%d, fixedSize=%d, bufferSize=%d, error=%d",
                v5,
                v14,
                v26,
                4);
              (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
                1,
                L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
                a1,
                (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
                *(_QWORD *)(a1 + 24),
                *(_QWORD *)(a1 + 56),
                *(_DWORD *)(a1 + 72),
                *(_QWORD *)(a1 + 64),
                *(_DWORD *)(a1 + 76));
              v25 = *v12;
              goto LABEL_51;
            }
            v20 = *v12;
            if ( v14 < *v12 )
              v20 = v14;
            memcpy_0(&v31[v5], v19, v20);
            v19 = (char *)(v9 + 12);
          }
          v21 = v14 + v5;
          v22 = &v19[*v12];
          if ( v15 != 0 )
          {
            if ( v21 + v15 > v36 )
            {
              v33 = 4;
              LODWORD(v26) = v36;
              (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
                1,
                L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. variableBufferSize exceeds buffer size."
                 " OffsetFromStart=%d, variableBufferSize=%d, bufferSize=%d, error=%d",
                v21,
                v15,
                v26,
                4);
              goto LABEL_50;
            }
            v23 = *(_DWORD *)(v9 + 8);
            if ( v15 < v23 )
              v23 = v15;
            memcpy_0(&v31[v21], v22, v23);
          }
          v9 = *(_QWORD *)v9;
          v5 = v15 + v21;
          v10 = v28;
          if ( v9 == 0 )
          {
            v6 = v30;
            v7 = v29;
            break;
          }
        }
      }
    }
LABEL_42:
    ++v7;
    v6 += 5;
    v29 = v7;
    v30 = v6;
    if ( v7 >= 2 )
      break;
  }
  *(_BYTE *)(a1 + 18) = 1;
  return LibIoctlHelperPrivConvertError(v33);
}


// ==================== 0x18000d5ac: LibIoctlHelperCopyRecordToVersionedBuffer ====================
void __fastcall LibIoctlHelperCopyRecordToVersionedBuffer(__int64 a1)
{
  __int64 *v2; // rdi
  unsigned int v3; // r15d
  _DWORD *v4; // rsi
  _QWORD *v5; // rax
  int v6; // ecx
  unsigned int v7; // edx
  _DWORD *v8; // r8
  __int64 *v9; // r14
  __int64 v10; // r13
  unsigned int v11; // r12d
  unsigned int v12; // [rsp+60h] [rbp+8h]
  _DWORD *v13; // [rsp+68h] [rbp+10h]

  v2 = *(__int64 **)(a1 + 32);
  v3 = *(_DWORD *)(a1 + 72);
  v4 = *(_DWORD **)(a1 + 56);
  v12 = v3;
  while ( 1 )
  {
    if ( v2 == nullptr )
    {
      *(_BYTE *)(a1 + 18) = 1;
      return;
    }
    if ( v3 < 0x24 )
      break;
    v5 = (_QWORD *)v2[3];
    if ( v5 != nullptr )
    {
      v6 = 0;
      do
      {
        v5 = (_QWORD *)*v5;
        ++v6;
      }
      while ( v5 != nullptr );
      *v4 = 281497261;
      v7 = 4 * v6 + 36;
      v4[2] = v7;
      v8 = v4;
      v4[1] = 1;
      v4[3] = 1;
      v4[4] = *((_DWORD *)v2 + 2);
      v4[5] = *((_DWORD *)v2 + 3);
      v4[6] = *((_DWORD *)v2 + 4);
      v4[7] = v6;
      v4[8] = 36;
      v13 = v4;
      if ( v3 < v7 )
        break;
      v9 = (__int64 *)v2[3];
      v3 -= v7;
      v4 = (_DWORD *)((char *)v4 + v7);
      v10 = 0;
      while ( v9 != nullptr )
      {
        v8[v10 + 9] = *((_DWORD *)v9 + 2);
        v11 = *((_DWORD *)v2 + 4) + *((_DWORD *)v9 + 2);
        if ( v3 < v11 )
          goto LABEL_16;
        if ( v11 != 0 )
        {
          memcpy_0(v4, (char *)v9 + 12, v11);
          v8 = v13;
          v4 = (_DWORD *)((char *)v4 + v11);
          v3 -= v11;
        }
        v9 = (__int64 *)*v9;
        v10 = (unsigned int)(v10 + 1);
      }
    }
    v2 = (__int64 *)*v2;
  }
LABEL_16:
  (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
    1,
    L"LibIoctlHelperCopyRecordToVersionedBuffer: Failed to copy data to buffer (buffer too small). BufferSize=%d",
    v12);
}


// ==================== 0x18000d6f4: LibIoctlHelperDeinitializeOperation ====================
__int64 __fastcall LibIoctlHelperDeinitializeOperation(__int64 a1)
{
  void (*v2)(void); // rsi
  __int64 **v3; // rcx
  __int64 *v4; // rbp
  __int64 v5; // rbx

  v2 = *((void (**)(void))off_18001C498 + 2);
  if ( *(_QWORD *)(a1 + 56) != 0 )
  {
    (*((void (**)(void))off_18001C498 + 2))();
    *(_QWORD *)(a1 + 56) = 0;
    *(_DWORD *)(a1 + 72) = 0;
  }
  v3 = *(__int64 ***)(a1 + 32);
  if ( v3 != nullptr )
  {
    do
    {
      v4 = *v3;
      while ( v3[3] != nullptr )
      {
        v5 = *v3[3];
        v2();
        *(_QWORD *)(*(_QWORD *)(a1 + 32) + 24LL) = v5;
        v3 = *(__int64 ***)(a1 + 32);
      }
      v2();
      *(_QWORD *)(a1 + 32) = v4;
      v3 = (__int64 **)v4;
    }
    while ( v4 != nullptr );
  }
  return ((__int64 (__fastcall *)(__int64))v2)(a1);
}


// ==================== 0x18000d798: LibIoctlHelperInitializeOperation ====================
__int64 __fastcall LibIoctlHelperInitializeOperation(_QWORD *a1, int a2, char a3, char a4, int a5, _QWORD *a6)
{
  unsigned int v6; // ebx
  char v10; // r14
  size_t v11; // rbp
  _DWORD *v12; // rax
  _DWORD *v13; // rdi

  v6 = 0;
  if ( a6 != nullptr )
  {
    v10 = 1;
    *a6 = 0;
    v11 = 112;
  }
  else
  {
    v10 = 0;
    v11 = 80;
  }
  v12 = (_DWORD *)(*((__int64 (__fastcall **)(size_t))off_18001C498 + 1))(v11);
  v13 = v12;
  if ( v12 != nullptr )
  {
    memset_0(v12, 0, v11);
    v13[5] = a2;
    *((_QWORD *)v13 + 5) = v13 + 8;
    *((_BYTE *)v13 + 19) = a4;
    if ( a3 == 0 || *((_QWORD *)off_18001C498 + 4) != 0 )
    {
      if ( v10 != 0 )
      {
        *((_BYTE *)v13 + 17) = 1;
        *a6 = v13 + 20;
      }
    }
    else
    {
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"LibIoctlHelperInitializeOperation: IsLegacy specified, but DispatchTable->GetLegacyInfo is NULL. error=%d",
        4);
      (*((void (__fastcall **)(_DWORD *))off_18001C498 + 2))(v13);
      v13 = nullptr;
      v6 = 4;
    }
  }
  else
  {
    v6 = 2;
    (*((void (__fastcall **)(__int64, const wchar_t *, __int64))off_18001C498 + 3))(
      1,
      L"LibIoctlHelperInitializeOperation: Fail to allocate memory for operation context (size=%d). error=%d",
      80);
  }
  *a1 = v13;
  return LibIoctlHelperPrivConvertError(v6);
}


// ==================== 0x18000d8c8: LibIoctlHelperPrivConvertError ====================
__int64 __fastcall LibIoctlHelperPrivConvertError(int a1)
{
  switch ( a1 )
  {
    case 0:
      return 0;
    case 1:
      return 2;
    case 2:
      return 14;
    case 3:
      return 87;
    case 4:
      return 13;
    case 5:
      return 4317;
    default:
      return 31;
  }
}


// ==================== 0x18000d91c: LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer ====================
__int64 __fastcall LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned int *a7,
        _QWORD *a8)
{
  unsigned int v8; // ebx
  unsigned int v9; // r10d
  __int64 v11; // rbp
  int v12; // r13d
  unsigned int v13; // edx
  int *v14; // r14
  unsigned int v15; // r11d
  unsigned int v16; // r15d
  int v17; // ecx
  int v18; // eax
  unsigned int v19; // r9d
  unsigned int v20; // r8d
  unsigned int v21; // ecx
  unsigned int v22; // eax
  unsigned int v24; // edx
  unsigned int v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // [rsp+30h] [rbp-58h]
  __int64 v28; // [rsp+90h] [rbp+8h]

  v8 = 0;
  v9 = *(_DWORD *)(a1 + 76);
  v11 = *(_QWORD *)(a1 + 24);
  v28 = *(_QWORD *)(a1 + 64);
  if ( v9 == -1 )
  {
    v9 = 0xFFFFFFFF;
    v12 = -1;
  }
  else
  {
    v12 = *(_DWORD *)(a1 + 76);
    if ( v9 == 0 )
      return 1;
  }
  v13 = a3;
  v14 = (int *)(v11 + 68);
  v15 = 0;
  v16 = 0;
  while ( 1 )
  {
    if ( *(v14 - 1) == 0 )
      goto LABEL_20;
    if ( v15 > v9 )
    {
      v8 = 4;
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer: error in legacy database. RecordType=%d, record offset (%d) exc"
         "eeds bufferSize (%d). error=%d",
        v13,
        v15,
        v9,
        4);
      goto LABEL_41;
    }
    v17 = *v14;
    if ( *v14 == -1 || (v18 = v14[1]) == -1 || (v19 = v14[2]) == -1 )
    {
LABEL_40:
      v8 = 4;
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer: invalid legacy info for RecordType=%d. FixedSize=%d, VariableBu"
         "fferSize=%d, NumElements=%d, error=%d",
        v13,
        *(unsigned int *)(v11 + 20LL * v16 + 68),
        *(_DWORD *)(v11 + 20LL * v16 + 72),
        *(_DWORD *)(v11 + 20LL * v16 + 76),
        4);
LABEL_41:
      LODWORD(v27) = *(_DWORD *)(a1 + 72);
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        v27,
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
      return v8;
    }
    if ( v17 == -2 || v18 == -2 )
    {
      if ( v19 == -2 )
        goto LABEL_40;
      v19 = 1;
      v20 = v9 - v15;
      v21 = v9 - v15;
    }
    else
    {
      v20 = v18 + v17;
      if ( v19 == -2 )
      {
        v21 = v9 - v15;
        v13 = a3;
        v19 = (v9 - v15) / v20;
      }
      else
      {
        v21 = v12 - v15;
      }
    }
    v22 = v20 * v19;
    if ( *(v14 - 1) == v13 )
      break;
    v15 += v22;
    ++v16;
    v14 += 5;
    if ( v16 >= 2 )
      goto LABEL_20;
  }
  if ( v22 < v21 )
    v21 = v20 * v19;
  if ( v20 >= v21 )
    v20 = v21;
  if ( v19 != 0 )
  {
    v13 = a3;
    v20 = v21 / v19;
  }
  if ( v21 == 0 )
  {
LABEL_20:
    v8 = 1;
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      2,
      L"LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer: RecordType=%d not found in legacy database",
      v13);
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      2,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 72),
      *(_QWORD *)(a1 + 64),
      *(_DWORD *)(a1 + 76));
    return v8;
  }
  if ( a4 != nullptr )
    *a4 = *(_DWORD *)(v11 + 20LL * v16 + 60);
  *a6 = v19;
  v24 = *(_DWORD *)(v11 + 20LL * v16 + 68);
  if ( v24 == -2 )
  {
    v25 = 0;
  }
  else
  {
    v26 = v20;
    if ( v24 < v20 )
      v26 = *(_DWORD *)(v11 + 20LL * v16 + 68);
    v25 = v20 - v26;
    v20 = v26;
  }
  *a5 = v20;
  if ( a8 != nullptr )
    *a8 = v28 + v15;
  if ( a7 != nullptr )
    *a7 = v25;
  return v8;
}


// ==================== 0x18000dc48: LibIoctlHelperPrivGetVersionedArrayRecordInfo ====================
__int64 __fastcall LibIoctlHelperPrivGetVersionedArrayRecordInfo(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        unsigned int **a7)
{
  unsigned int *v7; // rdx
  unsigned int v9; // r9d
  unsigned int v10; // ebx
  __int64 v13; // r10
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  int *v16; // r11
  int v17; // eax

  v7 = *(unsigned int **)(a1 + 64);
  v9 = 0xFFFFFFFF;
  v10 = 0;
  if ( *(_DWORD *)(a1 + 76) == -1 )
    goto LABEL_4;
  v9 = *(_DWORD *)(a1 + 76);
  if ( v9 != 0 )
  {
    while ( 1 )
    {
      if ( v9 <= 0x24 )
      {
LABEL_14:
        v10 = 1;
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          2,
          L"LibIoctlHelperPrivGetVersionedArrayRecordInfo: RecordType=%d not found in buffer",
          a3);
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          2,
          L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
          a1,
          (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 56),
          *(_DWORD *)(a1 + 72),
          *(_QWORD *)(a1 + 64),
          *(_DWORD *)(a1 + 76));
        return v10;
      }
LABEL_4:
      v13 = v7[7];
      if ( v9 < (unsigned __int64)(4 * v13 + 36) )
        goto LABEL_14;
      v14 = v7[8];
      v15 = v7[2];
      if ( v14 + 4 * v13 > v15 )
      {
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          1,
          L"LibIoctlHelperPrivGetRecordSize: Invalid record header format. HeaderSize=%d, VariableBufferSizeArrayOffset=%d"
           ", NumElements=%d",
          v15,
          (unsigned int)v14,
          v13);
LABEL_21:
        (*((void (__fastcall **)(__int64, const wchar_t *))off_18001C498 + 3))(
          1,
          L"LibIoctlHelperPrivGetVersionedArrayRecordInfo: Buffer contains record of size 0");
        return 4;
      }
      v16 = (int *)((char *)v7 + v14);
      if ( (_DWORD)v13 != 0 )
      {
        do
        {
          v17 = *v16++;
          LODWORD(v15) = v7[6] + v17 + v15;
          --v13;
        }
        while ( v13 != 0 );
      }
      if ( (_DWORD)v15 == 0 )
        goto LABEL_21;
      if ( v9 < (unsigned int)v15 )
        goto LABEL_14;
      if ( v7[3] == 1 && v7[4] == a3 )
        break;
      v7 = (unsigned int *)((char *)v7 + (unsigned int)v15);
      v9 -= v15;
    }
    if ( a4 != nullptr )
      *a4 = v7[5];
    *a5 = v7[6];
    *a6 = v7[7];
    if ( a7 != nullptr )
      *a7 = v7;
  }
  else
  {
    return 1;
  }
  return v10;
}


// ==================== 0x18000de10: LibIoctlHelperPrivValidateLegacyBufferInfo ====================
char __fastcall LibIoctlHelperPrivValidateLegacyBufferInfo(__int64 a1, unsigned int a2)
{
  char v2; // bl
  unsigned int v3; // r8d
  unsigned int v4; // r9d

  v2 = 0;
  if ( *(_DWORD *)(a1 + 20LL * a2 + 8) == 0 || *(_DWORD *)(a1 + 20LL * a2 + 20) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 20LL * a2 + 12);
    if ( v3 > 0xFFFFFFFD )
      return 1;
    v4 = *(_DWORD *)(a1 + 20LL * a2 + 16);
    if ( v4 > 0xFFFFFFFD || v4 + v3 >= v3 )
      return 1;
    else
      (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
        1,
        L"LibIoctlHelperPrivValidateLegacyBufferInfo: overflow fixedSize=%d, variableBufferSize=%d");
  }
  else
  {
    (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
      1,
      L"LibIoctlHelperPrivValidateLegacyBufferInfo: Index=%d. Legacy info contains 0 element",
      a2);
  }
  return v2;
}


// ==================== 0x18000de9c: LibIoctlValidateLegacyInfo ====================
char __fastcall LibIoctlValidateLegacyInfo(unsigned int *a1)
{
  char v1; // si
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  _DWORD *v5; // r14
  unsigned int v6; // r15d
  _DWORD *v7; // rbp
  unsigned int v8; // r14d
  _DWORD *i; // rbp
  const wchar_t *v10; // rdx
  __int64 v11; // r8
  void (__fastcall *v12)(__int64, const wchar_t *, __int64, _QWORD); // rax

  v1 = 0;
  if ( a1 != nullptr )
  {
    v3 = *a1;
    v4 = a1[1];
    if ( *a1 == v4 )
    {
      (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))off_18001C498 + 3))(
        1,
        L"LibIoctlValidateLegacyInfo: Invalid legacy database LegacyIoct(0x%x) = NewIoctl(0x%x)",
        (v3 >> 2) & 0xFFF,
        (v4 >> 2) & 0xFFF);
    }
    else
    {
      v5 = a1 + 3;
      if ( a1[3] - 1 > 0xFFFFFFFD )
      {
        v6 = 0;
        v7 = a1 + 7;
        do
        {
          if ( *v5 != -1 && (*(v7 - 1) == -2 || *v7 == -2 || v7[1] == -2) )
          {
            (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD, _DWORD, _DWORD))off_18001C498 + 3))(
              1,
              L"LibIoctlValidateLegacyInfo: Invalid legacy input info for IOCTL 0x%x, FixedSize=%d, VariableBufferSize=%d, NumElements=%d",
              (*a1 >> 2) & 0xFFF,
              (unsigned int)v5[5 * v6 + 3],
              v5[5 * v6 + 4],
              v5[5 * v6 + 5]);
            return v1;
          }
          if ( LibIoctlHelperPrivValidateLegacyBufferInfo((__int64)v5, v6) == 0 )
          {
            v10 = L"LibIoctlValidateLegacyInfo: validation for index %d failed for input info for IOCTL 0x%x";
            v11 = v6;
            v12 = *((void (__fastcall **)(__int64, const wchar_t *, __int64, _QWORD))off_18001C498 + 3);
LABEL_27:
            v12(1, v10, v11, (*a1 >> 2) & 0xFFF);
            return v1;
          }
          ++v6;
          v7 += 5;
        }
        while ( v6 < 2 );
        if ( a1[14] == -2 )
        {
          (*((void (__fastcall **)(__int64, const wchar_t *))off_18001C498 + 3))(
            1,
            L"LibIoctlValidateLegacyInfo: Invalid legacy output buffersize (LIB_IOCTL_LEGACY_BUFFER_SIZE)");
        }
        else
        {
          v8 = 0;
          for ( i = a1 + 18; *(i - 1) != -1 && *i != -1 && i[1] != -1; i += 5 )
          {
            if ( LibIoctlHelperPrivValidateLegacyBufferInfo((__int64)(a1 + 14), v8) == 0 )
            {
              v10 = L"LibIoctlValidateLegacyInfo: validation for index %d failed for output info for IOCTL 0x%x";
              v11 = v8;
              v12 = *((void (__fastcall **)(__int64, const wchar_t *, __int64, _QWORD))off_18001C498 + 3);
              goto LABEL_27;
            }
            if ( ++v8 >= 2 )
              return 1;
          }
          (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD, unsigned int, unsigned int))off_18001C498
           + 3))(
            1,
            L"LibIoctlValidateLegacyInfo: Invalid legacy output info for IOCTL 0x%x, FixedSize=%d, VariableBufferSize=%d, NumElements=%d",
            (*a1 >> 2) & 0xFFF,
            a1[5 * v8 + 17],
            a1[5 * v8 + 18],
            a1[5 * v8 + 19]);
        }
      }
      else
      {
        (*((void (**)(__int64, const wchar_t *, ...))off_18001C498 + 3))(
          1,
          L"LibIoctlValidateLegacyInfo: Invalid legacy database inputBuffer size != 0 or LIB_IOCTL_LEGACY_REQUESTED_SIZE for IOCTL 0x%x",
          (v3 >> 2) & 0xFFF);
      }
    }
  }
  return v1;
}


// ==================== 0x18000e0d0: VmsIoctlGetLegacyInfo ====================
char *__fastcall VmsIoctlGetLegacyInfo(int a1, char a2)
{
  unsigned int v2; // r8d
  _DWORD *i; // rax

  v2 = 0;
  for ( i = &unk_18001C7E4; !(a2 != 0 ? *(i - 1) == a1 : *i == a1); i += 25 )
  {
    if ( ++v2 >= 0x54 )
      return nullptr;
  }
  return (char *)&g_VmsIoctlLegacyInfo + 100 * v2;
}


// ==================== 0x18000e230: _alloca_probe ====================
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


// ==================== 0x18000e284: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x18000e45d: ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$0 ====================
void ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$0()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_18001EF80);
}


// ==================== 0x18000e46f: ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$1 ====================
void ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$1()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_18001EFA0);
}


// ==================== 0x18000e481: ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$2 ====================
void ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$2()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_18001EFC0);
}


// ==================== 0x18000e493: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 48));
}


// ==================== 0x18000e4a5: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 128));
}


// ==================== 0x18000e4b7: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 280));
}


// ==================== 0x18000e4d0: `dynamic atexit destructor for 'VmsIfHandleTypeName'' ====================
void `dynamic atexit destructor for 'VmsIfHandleTypeName''()
{
  `eh vector destructor iterator'(byte_18001EF80, 32, 4, (void (__fastcall *)(char *))std::wstring::~wstring);
}

