// Binary: vfpapi.dll
// Group:  vfpapi.c
// Functions: 327

// ==================== 0x180001090: `dynamic initializer for 'VmsIfHandleTypeName'' ====================
// Hidden C++ exception states: #wind=3
int `dynamic initializer for 'VmsIfHandleTypeName''()
{
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_1800242B0,
    L"UNKNOWN");
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_1800242D0,
    L"PORT");
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_1800242F0,
    L"SWITCH");
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_180024310,
    L"NIC");
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'VmsIfHandleTypeName'');
}


// ==================== 0x180001310: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001334: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001344: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001360: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001390: dllmain_crt_dispatch ====================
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


// ==================== 0x1800013e8: dllmain_crt_process_attach ====================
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


// ==================== 0x180001500: dllmain_crt_process_detach ====================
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


// ==================== 0x180001588: dllmain_dispatch ====================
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
      JUMPOUT(0x180001666LL);
  }
  return v7;
}


// ==================== 0x1800016c0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x1800017ec: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001800: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180001814: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180001838: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001878: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x1800018b4: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x1800018d0: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x180001900: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x18000191c: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180001984: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x1800019bc: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x1800019d8: __scrt_initialize_crt ====================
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


// ==================== 0x180001a18: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180001AA2LL);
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


// ==================== 0x180001aac: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180001b4c: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180001b78: __scrt_uninitialize_crt ====================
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


// ==================== 0x180001ba8: _onexit ====================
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


// ==================== 0x180001be8: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001c08: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180001c18: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180001c28: __scrt_fastfail ====================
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


// ==================== 0x180001e18: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180001f38: capture_previous_context ====================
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


// ==================== 0x180001fc4: __isa_available_init ====================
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


// ==================== 0x180002178: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002184: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x1800021b6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x1800021c2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x1800021ce: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x1800021da: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x1800021e6: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x1800021f2: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x1800021fe: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x18000220a: _o__callnewh_0 ====================
// attributes: thunk
__int64 o__callnewh_0()
{
  return _o__callnewh();
}


// ==================== 0x180002216: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002222: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x18000222e: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x18000223a: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002246: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002252: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x18000225e: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002270: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x18000227c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002288: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180002294: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x1800022a0: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x1800022ac: __std_terminate ====================
// attributes: thunk
void __noreturn _std_terminate()
{
  _o_terminate();
}


// ==================== 0x1800022c4: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}


// ==================== 0x1800022d0: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}


// ==================== 0x1800022e8: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x1800022f4: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180002338: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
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


// ==================== 0x1800023a8: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x180002410: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x18000244c: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180002472: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002480: _vsnwprintf ====================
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


// ==================== 0x1800024e8: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x1800024f4: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002500: VfcConditionCidrConvert ====================
__int64 __fastcall VfcConditionCidrConvert(unsigned int *a1, unsigned __int16 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned __int16 v5; // dx
  __int64 i; // rbp
  unsigned __int32 Src; // [rsp+48h] [rbp+10h] BYREF

  result = 0;
  v5 = a2 / 5u;
  if ( v5 != 0 )
  {
    for ( i = v5; i != 0; --i )
    {
      Src = _byteswap_ulong(*a1);
      MaskAddress(&Src, (void *)a3);
      result = MaskAddress(&Src, (void *)(a3 + 4));
      a3 += 8;
      a1 = (unsigned int *)((char *)a1 + 5);
    }
  }
  return result;
}


// ==================== 0x1800025b0: VfcConditionCidrGetLength ====================
__int64 __fastcall VfcConditionCidrGetLength(unsigned __int16 a1, _DWORD *a2)
{
  unsigned __int64 v3; // rdx

  v3 = a1 / 5uLL;
  if ( a1 != 5 * v3 )
    return 87;
  *a2 = 8 * v3;
  return 0;
}


// ==================== 0x1800025f0: VfcConditionIpv4RangeMerge ====================
__int64 __fastcall VfcConditionIpv4RangeMerge(unsigned int *a1, unsigned int a2, _WORD *a3)
{
  unsigned int v3; // edi
  unsigned int *v5; // rbx
  int v6; // edx
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  unsigned int *v9; // r10
  __int64 v10; // rdi
  unsigned __int32 v11; // r9d
  unsigned __int32 v12; // r11d
  unsigned int v13; // edx

  v3 = a2 >> 3;
  *a3 = 0;
  v5 = a1;
  if ( a2 >> 3 != 0 )
  {
    qsort(a1, v3, 8u, VfcIpv4RangeSort);
    v6 = 0;
    v7 = _byteswap_ulong(*v5);
    v8 = _byteswap_ulong(v5[1]);
    if ( v3 > 1 )
    {
      v9 = v5 + 2;
      v10 = v3 - 1;
      do
      {
        v11 = _byteswap_ulong(*v9);
        v12 = _byteswap_ulong(v9[1]);
        if ( v11 != 0 && v8 < v11 - 1 )
        {
          *v5 = _byteswap_ulong(v7);
          v6 += 8;
          v5[1] = _byteswap_ulong(v8);
          v7 = v11;
          v5 += 2;
          v8 = v12;
        }
        else if ( v8 <= v12 )
        {
          v8 = v12;
        }
        v9 += 2;
        --v10;
      }
      while ( v10 != 0 );
    }
    v13 = v6 + 8;
    *v5 = _byteswap_ulong(v7);
    v5[1] = _byteswap_ulong(v8);
    if ( v13 > 0xFFFF )
      return 111;
    *a3 = v13;
  }
  return 0;
}


// ==================== 0x1800026e0: VfcIpv4RangeSort ====================
int __fastcall VfcIpv4RangeSort(const void *a1, const void *a2)
{
  return memcmp_0(a1, a2, 4u);
}


// ==================== 0x180002700: VfcAddObject ====================
__int64 __fastcall VfcAddObject(int a1, int a2, __int64 a3)
{
  char v7; // [rsp+20h] [rbp-28h]

  if ( *(_BYTE *)(a3 + 2) == 3 )
  {
    if ( ((*(_WORD *)(a3 + 6) - 26) & 0xFFFD) == 0
      && RtlCompareMemory(L"SLB_NAT_LAYER", *(const void **)(a3 + 24), 0x1Au) == 26 )
    {
      *(_WORD *)(a3 + 4) |= 1u;
    }
    if ( ((*(_WORD *)(a3 + 6) - 30) & 0xFFFD) == 0
      && RtlCompareMemory(L"SLB_DECAP_LAYER", *(const void **)(a3 + 24), 0x1Eu) == 30 )
    {
      *(_WORD *)(a3 + 4) |= 1u;
    }
  }
  v7 = 0;
  return VfcAddReplaceObjectSet(a1, a2, a3, 1, v7, 0);
}


// ==================== 0x1800027e0: VfcAddObjectSet ====================
__int64 __fastcall VfcAddObjectSet(int a1, int a2, int a3, int a4)
{
  char v5; // [rsp+20h] [rbp-18h]

  v5 = 0;
  return VfcAddReplaceObjectSet(a1, a2, a3, a4, v5, 0);
}


// ==================== 0x180002800: VfcAddReplaceObjectSet ====================
__int64 __fastcall VfcAddReplaceObjectSet(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        __int16 a5,
        char a6)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned int v8; // ebx
  unsigned __int16 *v9; // rbp
  __int16 v11; // ax
  unsigned int v12; // esi
  unsigned int v13; // ebx
  unsigned int i; // r13d
  __int64 (__fastcall *v15)(unsigned int *, unsigned __int16 *); // rax
  HANDLE ProcessHeap; // rax
  void *v17; // rax
  HANDLE v18; // rax
  unsigned int v20; // [rsp+60h] [rbp-58h]
  unsigned int v21; // [rsp+68h] [rbp-50h] BYREF
  _DWORD dwBytes[19]; // [rsp+6Ch] [rbp-4Ch]
  __int16 v25; // [rsp+E0h] [rbp+28h]

  v6 = *((unsigned __int8 *)a3 + 2);
  v7 = 0;
  v8 = 0;
  v9 = a3;
  if ( (_BYTE)a5 != 0 )
  {
    v11 = *((_WORD *)&VfcObjectHandler + 12 * v6 + 5);
  }
  else if ( a6 != 0 )
  {
    v11 = *((_WORD *)&VfcObjectHandler + 12 * v6 + 6);
  }
  else
  {
    v11 = *((_WORD *)&VfcObjectHandler + 12 * v6 + 1);
  }
  v25 = v11;
  v12 = 0;
  while ( 1 )
  {
    v20 = v8;
    v21 = v8;
    dwBytes[0] = 0;
    *(_QWORD *)&dwBytes[1] = v7 & -(__int64)(v8 != 0);
    v13 = VfcBuildSpecifierItem(&v21);
    if ( v13 != 0 )
      break;
    for ( i = 0; i < a4; v9 = (unsigned __int16 *)((char *)v9 + *v9) )
    {
      v13 = VfcBuildObjectItem(&v21, v9);
      if ( v13 != 0 )
        goto LABEL_21;
      v15 = *((__int64 (__fastcall **)(unsigned int *, unsigned __int16 *))&VfcObjectHandler
            + 3 * *((unsigned __int8 *)v9 + 2)
            + 2);
      if ( v15 != nullptr )
      {
        v13 = v15(&v21, v9);
        if ( v13 != 0 )
          goto LABEL_21;
      }
      else if ( *v9 != 48 )
      {
        v13 = 87;
        goto LABEL_21;
      }
      ++i;
    }
    if ( v12 != 0 )
    {
      ++v12;
      v8 = v20;
      if ( v12 >= 2 )
      {
        v13 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, v25, v7, v20, 0, 0, 0);
        break;
      }
    }
    else
    {
      v8 = dwBytes[0];
      ProcessHeap = GetProcessHeap();
      v17 = HeapAlloc(ProcessHeap, 0, v8);
      v7 = (unsigned __int64)v17;
      if ( v17 == nullptr )
        return 8;
      memset_0(v17, 0, v8);
      v12 = 1;
    }
    v9 = a3;
  }
LABEL_21:
  if ( v7 != 0 )
  {
    v18 = GetProcessHeap();
    HeapFree(v18, 0, (LPVOID)v7);
  }
  return v13;
}


// ==================== 0x180002a20: VfcBlockLayerCreation ====================
__int64 __fastcall VfcBlockLayerCreation(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 8;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x180002a70: VfcBlockPort ====================
__int64 __fastcall VfcBlockPort(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 2;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x180002ac0: VfcBlockPortOnRestore ====================
__int64 __fastcall VfcBlockPortOnRestore(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 4;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x180002b0c: VfcBuildCondition ====================
__int64 __fastcall VfcBuildCondition(unsigned int *a1, __int64 a2)
{
  _DWORD *v2; // rsi
  _WORD *v3; // r14
  unsigned int v5; // r12d
  const void **v6; // rdi
  char *v7; // rcx
  __int64 v8; // rdx
  _BYTE *i; // r15
  unsigned int v10; // ebx
  unsigned int v11; // r13d
  unsigned int v12; // r8d
  __int64 v14; // [rsp+60h] [rbp+8h]
  char *v15; // [rsp+70h] [rbp+18h]

  v2 = *((_DWORD **)a1 + 1);
  v3 = (_WORD *)(a2 + 40);
  v5 = 0;
  v6 = (const void **)a2;
  v7 = (char *)v2 - a2;
  v8 = a2 - (_QWORD)v2;
  v15 = v7;
  v14 = v8;
  for ( i = v2 + 4; ; ++i )
  {
    if ( *v6 == nullptr )
      return 0;
    if ( *v3 != 0 )
      break;
LABEL_9:
    if ( v2 != nullptr )
    {
      *i = i[v8 + 34];
      *(_WORD *)((char *)v3 + (_QWORD)v7 - 34) = *v3;
    }
    ++v5;
    ++v3;
    ++v6;
    if ( v5 >= 5 )
      return 0;
  }
  v10 = ((unsigned __int16)*v3 + 3) & 0xFFFFFFFC;
  if ( v2 != nullptr )
  {
    v11 = *a1;
    if ( v10 > *a1 )
      return 111;
    memcpy_0((char *)v2 + a1[1], *v6, (unsigned __int16)*v3);
    v8 = v14;
    *v2 += v10;
    v12 = a1[1];
    *a1 = v11 - v10;
    goto LABEL_8;
  }
  v12 = a1[1];
  if ( v12 + v10 >= v12 )
  {
LABEL_8:
    v7 = v15;
    a1[1] = v12 + v10;
    goto LABEL_9;
  }
  return 223;
}


// ==================== 0x180002c0c: VfcBuildRegularTagCondition ====================
__int64 __fastcall VfcBuildRegularTagCondition(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  _WORD *v3; // rsi
  const void **v5; // r15
  __int64 v6; // rcx
  unsigned int v7; // r12d
  _BYTE *v8; // r14
  __int64 v9; // rbp
  unsigned int v10; // edi
  _DWORD *v11; // rax
  __int64 v13; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (_WORD *)(a2 + 88);
  v5 = (const void **)(a2 + 48);
  v6 = v2 - a2;
  v7 = 0;
  v13 = v2 - a2;
  v8 = (_BYTE *)(v2 + 34);
  v9 = a2 - v2;
  while ( 1 )
  {
    if ( *v5 == nullptr )
      return 0;
    if ( *v3 != 0 )
      break;
LABEL_9:
    if ( v2 != 0 )
    {
      *v8 = v8[v9 + 64];
      *(_WORD *)((char *)v3 + v6 - 64) = *v3;
    }
    ++v7;
    ++v5;
    ++v3;
    ++v8;
    if ( v7 >= 5 )
      return 0;
  }
  v10 = ((unsigned __int16)*v3 + 3) & 0xFFFFFFFC;
  if ( *(_QWORD *)(a1 + 8) != 0 )
  {
    if ( v10 > *(_DWORD *)a1 )
      return 111;
    memcpy_0((void *)(*(_QWORD *)(a1 + 8) + *(unsigned int *)(a1 + 4)), *v5, (unsigned __int16)*v3);
    v11 = *(_DWORD **)(a1 + 8);
    *(_DWORD *)a1 -= v10;
    *v11 += v10;
  }
  else if ( *(_DWORD *)(a1 + 4) + v10 < *(_DWORD *)(a1 + 4) )
  {
    return 223;
  }
  *(_DWORD *)(a1 + 4) += v10;
  v6 = v13;
  goto LABEL_9;
}


// ==================== 0x180002d00: VfcBuildGroupItem ====================
__int64 __fastcall VfcBuildGroupItem(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  _BYTE *v5; // rcx
  __int64 v6; // rbx
  __int64 i; // rdx

  v2 = *(_QWORD *)(a1 + 8);
  if ( *(_WORD *)a2 == 144 )
  {
    result = VfcBuildRegularTagCondition(a1, a2);
    if ( (_DWORD)result != 0 )
      return result;
    if ( v2 != 0 )
    {
      v5 = (_BYTE *)(v2 + 43);
      *(_BYTE *)(v2 + 42) = *(_BYTE *)(a2 + 103);
      v6 = a2 - v2;
      for ( i = 16; i != 0; --i )
      {
        *v5 = v5[v6 + 61];
        ++v5;
      }
    }
  }
  return 0;
}


// ==================== 0x180002d60: VfcBuildMapping ====================
__int64 __fastcall VfcBuildMapping(__int64 a1, __int64 a2)
{
  __int16 v5; // cx
  __int64 v6; // rbx
  __int16 v7; // ax
  const void *v8; // rdx
  unsigned int v9; // ebp
  _DWORD *v10; // rax

  switch ( *(_WORD *)a2 )
  {
    case 0x58:
      v5 = 0;
      break;
    case 0x70:
      v5 = 1;
      break;
    case 0x98:
      v5 = 2;
      break;
    default:
      return 87;
  }
  v6 = *(_QWORD *)(a1 + 8);
  if ( v6 != 0 )
  {
    *(__m128i *)(v6 + 40) = *(__m128i *)(a2 + 64);
    *(__m128i *)(v6 + 24) = *(__m128i *)(a2 + 48);
    *(_DWORD *)(v6 + 56) = *(_DWORD *)(a2 + 80);
    *(_WORD *)(v6 + 60) = *(_WORD *)(a2 + 84);
    if ( v5 != 0 )
    {
      *(_DWORD *)(v6 + 62) = *(_DWORD *)(a2 + 86);
      *(_WORD *)(v6 + 66) = *(_WORD *)(a2 + 90);
      *(_DWORD *)(v6 + 72) = *(_DWORD *)(a2 + 92);
      if ( (unsigned __int16)v5 < 2u )
      {
        *(_DWORD *)(v6 + 77) = 0;
        *(_OWORD *)(v6 + 97) = 0;
        v7 = 0;
        *(_OWORD *)(v6 + 81) = 0;
        *(_WORD *)(v6 + 115) = 0;
      }
      else
      {
        *(_WORD *)(v6 + 79) = *(_WORD *)(a2 + 106);
        *(_WORD *)(v6 + 77) = *(_WORD *)(a2 + 108);
        *(__m128i *)(v6 + 97) = *(__m128i *)(a2 + 126);
        *(__m128i *)(v6 + 81) = *(__m128i *)(a2 + 110);
        *(_WORD *)(v6 + 115) = *(_WORD *)(a2 + 142);
        v7 = *(_WORD *)(a2 + 144);
      }
      *(_WORD *)(v6 + 113) = v7;
    }
    else
    {
      *(_DWORD *)(v6 + 62) = 0;
      *(_WORD *)(v6 + 66) = 0;
      *(_DWORD *)(v6 + 72) = 0;
      *(_DWORD *)(v6 + 77) = 0;
      *(_OWORD *)(v6 + 97) = 0;
      *(_OWORD *)(v6 + 81) = 0;
      *(_DWORD *)(v6 + 113) = 0;
    }
  }
  v8 = *(const void **)(a2 + 96);
  if ( v8 == nullptr )
    return 0;
  if ( *(_WORD *)(a2 + 104) == 0 )
  {
LABEL_22:
    if ( v6 != 0 )
      *(_WORD *)(v6 + 70) = *(_WORD *)(a2 + 104);
    return 0;
  }
  v9 = (*(unsigned __int16 *)(a2 + 104) + 3) & 0xFFFFFFFC;
  if ( *(_QWORD *)(a1 + 8) != 0 )
  {
    if ( v9 > *(_DWORD *)a1 )
      return 111;
    memcpy_0((void *)(*(_QWORD *)(a1 + 8) + *(unsigned int *)(a1 + 4)), v8, *(unsigned __int16 *)(a2 + 104));
    v10 = *(_DWORD **)(a1 + 8);
    *(_DWORD *)a1 -= v9;
    *v10 += v9;
  }
  else if ( *(_DWORD *)(a1 + 4) + v9 < *(_DWORD *)(a1 + 4) )
  {
    return 223;
  }
  *(_DWORD *)(a1 + 4) += v9;
  goto LABEL_22;
}


// ==================== 0x180002f00: VfcBuildNatRange ====================
__int64 __fastcall VfcBuildNatRange(__int64 a1, __m128i *a2)
{
  __int64 v3; // rcx

  if ( a2->m128i_i16[0] != 72 )
    return 87;
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 != 0 )
  {
    *(__m128i *)(v3 + 24) = a2[3];
    *(_WORD *)(v3 + 40) = a2[4].m128i_i16[0];
    *(_WORD *)(v3 + 42) = a2[4].m128i_i16[1];
    *(_DWORD *)(v3 + 48) = a2[4].m128i_i32[1];
  }
  return 0;
}


// ==================== 0x180002f40: VfcBuildObjectItem ====================
__int64 __fastcall VfcBuildObjectItem(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  unsigned __int16 v5; // r15
  __int64 v6; // rcx
  unsigned int v7; // edi
  void *v9; // rcx
  unsigned int v10; // ebp
  const void *v11; // rdx
  _DWORD *v12; // rax
  unsigned int v13; // ecx
  unsigned int v14; // ebp
  const void *v15; // rdx
  _DWORD *v16; // rax
  unsigned int v17; // ebp
  const void *v18; // rdx
  _DWORD *v19; // rax
  __int64 v20; // rcx

  v2 = *(unsigned __int8 *)(a2 + 2);
  v5 = *((_WORD *)&VfcObjectHandler + 12 * v2);
  if ( (_BYTE)v2 == 4 && *(_WORD *)a2 == 48 )
    v5 = 40;
  v6 = *(_QWORD *)(a1 + 8);
  v7 = v5;
  if ( v6 != 0 )
  {
    if ( (unsigned int)v5 > *(_DWORD *)a1 )
      return 111;
    v9 = (void *)(*(unsigned int *)(a1 + 4) + v6);
    *(_QWORD *)(a1 + 8) = v9;
    memset_0(v9, 0, v5);
    **(_DWORD **)(a1 + 8) = v5;
    *(_BYTE *)(*(_QWORD *)(a1 + 8) + 4LL) = v2;
    *(_DWORD *)a1 -= v5;
  }
  else
  {
    v13 = *(_DWORD *)(a1 + 4);
    v7 = v5 + v13;
    if ( v7 < v13 )
      return 223;
  }
  *(_DWORD *)(a1 + 4) = v7;
  if ( *(_WORD *)(a2 + 6) != 0 )
  {
    v10 = (*(unsigned __int16 *)(a2 + 6) + 3) & 0xFFFFFFFC;
    if ( *(_QWORD *)(a1 + 8) != 0 )
    {
      if ( v10 > *(_DWORD *)a1 )
        return 111;
      v11 = *(const void **)(a2 + 24);
      if ( v11 != nullptr )
        memcpy_0((void *)(*(_QWORD *)(a1 + 8) + v7), v11, *(unsigned __int16 *)(a2 + 6));
      v12 = *(_DWORD **)(a1 + 8);
      *(_DWORD *)a1 -= v10;
      *v12 += v10;
    }
    else if ( v7 + v10 < v7 )
    {
      return 223;
    }
    *(_DWORD *)(a1 + 4) += v10;
    v7 = *(_DWORD *)(a1 + 4);
  }
  if ( *(_WORD *)(a2 + 8) != 0 )
  {
    v14 = (*(unsigned __int16 *)(a2 + 8) + 3) & 0xFFFFFFFC;
    if ( *(_QWORD *)(a1 + 8) != 0 )
    {
      if ( v14 > *(_DWORD *)a1 )
        return 111;
      v15 = *(const void **)(a2 + 32);
      if ( v15 != nullptr )
        memcpy_0((void *)(*(_QWORD *)(a1 + 8) + v7), v15, *(unsigned __int16 *)(a2 + 8));
      v16 = *(_DWORD **)(a1 + 8);
      *(_DWORD *)a1 -= v14;
      *v16 += v14;
    }
    else if ( v7 + v14 < v7 )
    {
      return 223;
    }
    *(_DWORD *)(a1 + 4) += v14;
    v7 = *(_DWORD *)(a1 + 4);
  }
  if ( *(_WORD *)(a2 + 10) != 0 )
  {
    v17 = (*(unsigned __int16 *)(a2 + 10) + 3) & 0xFFFFFFFC;
    if ( *(_QWORD *)(a1 + 8) != 0 )
    {
      if ( v17 > *(_DWORD *)a1 )
        return 111;
      v18 = *(const void **)(a2 + 40);
      if ( v18 != nullptr )
        memcpy_0((void *)(*(_QWORD *)(a1 + 8) + v7), v18, *(unsigned __int16 *)(a2 + 10));
      v19 = *(_DWORD **)(a1 + 8);
      *(_DWORD *)a1 -= v17;
      *v19 += v17;
    }
    else if ( v7 + v17 < v7 )
    {
      return 223;
    }
    *(_DWORD *)(a1 + 4) += v17;
  }
  v20 = *(_QWORD *)(a1 + 8);
  if ( v20 != 0 )
  {
    *(_BYTE *)(v20 + 5) = *(_BYTE *)(a2 + 3);
    *(_WORD *)(v20 + 6) = *(_WORD *)(a2 + 4);
    *(_WORD *)(v20 + 8) = *(_WORD *)(a2 + 6);
    *(_WORD *)(v20 + 10) = *(_WORD *)(a2 + 8);
    *(_WORD *)(v20 + 12) = *(_WORD *)(a2 + 10);
    *(_WORD *)(v20 + 14) = *(_WORD *)(a2 + 12);
    *(_WORD *)(v20 + 16) = v5;
  }
  return 0;
}


// ==================== 0x180003120: VfcBuildOptimizedRuleCondition ====================
__int64 __fastcall VfcBuildOptimizedRuleCondition(__int64 a1, __int64 a2)
{
  unsigned __int8 *v3; // rbp
  unsigned __int16 *v4; // r14
  _QWORD *v5; // rsi
  unsigned int v6; // edi
  unsigned int v7; // r13d
  unsigned int *v8; // rbx
  unsigned int v9; // r12d
  __int64 (__fastcall *v10)(_QWORD, unsigned int *); // rax
  unsigned int v11; // ecx
  HANDLE ProcessHeap; // rax
  void *v13; // rsi
  unsigned int *v14; // r9
  unsigned __int16 *v15; // r14
  const void **v16; // r12
  __int64 v17; // rax
  _BYTE *v18; // rdx
  const void *v19; // rcx
  __int64 v20; // rbx
  void (__fastcall *v21)(const void *, _QWORD, void *, _QWORD); // rax
  unsigned int (__fastcall *v22)(void *, _QWORD, unsigned __int16 *); // rax
  const void *v23; // rdx
  unsigned __int16 v24; // bp
  unsigned int v25; // ebx
  _DWORD *v26; // rax
  _BYTE *v27; // rdx
  HANDLE v28; // rax
  unsigned __int16 v30[2]; // [rsp+30h] [rbp-98h] BYREF
  unsigned int v31; // [rsp+34h] [rbp-94h]
  int v32; // [rsp+38h] [rbp-90h]
  unsigned int *v33; // [rsp+40h] [rbp-88h]
  _BYTE *v34; // [rsp+48h] [rbp-80h]
  __int64 v35; // [rsp+50h] [rbp-78h]
  __int64 v36; // [rsp+58h] [rbp-70h]
  __int64 v37; // [rsp+60h] [rbp-68h]
  _BYTE v38[24]; // [rsp+68h] [rbp-60h] BYREF

  v35 = a2;
  v3 = (unsigned __int8 *)(a2 + 98);
  v4 = (unsigned __int16 *)(a2 + 88);
  v30[0] = 0;
  v5 = (_QWORD *)(a2 + 48);
  v6 = 0;
  v7 = 0;
  v8 = (unsigned int *)v38;
  v9 = 0;
  do
  {
    if ( *v5 == 0 )
      break;
    v10 = (__int64 (__fastcall *)(_QWORD, unsigned int *))VfcConditionOptimizer[4 * *v3 + 1];
    if ( v10 != nullptr )
    {
      v6 = v10(*v4, v8);
      if ( v6 != 0 )
        return v6;
    }
    else
    {
      *v8 = 0;
      v6 = 0;
    }
    v11 = *v8;
    if ( *v8 <= v7 )
      v11 = v7;
    ++v9;
    ++v5;
    ++v4;
    ++v3;
    ++v8;
    v7 = v11;
  }
  while ( v9 < 5 );
  ProcessHeap = GetProcessHeap();
  v13 = HeapAlloc(ProcessHeap, 0, v7);
  if ( v13 != nullptr )
  {
    v14 = (unsigned int *)v38;
    v36 = *(_QWORD *)(a1 + 8);
    v31 = 0;
    v15 = (unsigned __int16 *)(v35 + 88);
    v33 = (unsigned int *)v38;
    v16 = (const void **)(v35 + 48);
    v37 = v36 - v35;
    v17 = v35 - v36;
    v18 = (_BYTE *)(v36 + 34);
    v35 -= v36;
    v34 = (_BYTE *)(v36 + 34);
    while ( 1 )
    {
      v19 = *v16;
      if ( *v16 == nullptr )
      {
LABEL_34:
        v28 = GetProcessHeap();
        HeapFree(v28, 0, v13);
        return v6;
      }
      v20 = 4LL * (unsigned __int8)v18[v17 + 64];
      v32 = VfcConditionOptimizer[v20];
      v21 = (void (__fastcall *)(const void *, _QWORD, void *, _QWORD))VfcConditionOptimizer[v20 + 2];
      if ( v21 != nullptr )
      {
        v21(v19, *v15, v13, v7);
        v14 = v33;
      }
      v22 = (unsigned int (__fastcall *)(void *, _QWORD, unsigned __int16 *))VfcConditionOptimizer[v20 + 3];
      if ( v22 == nullptr )
        break;
      if ( v22(v13, *v14, v30) != 0 )
        goto LABEL_18;
      v24 = v30[0];
      v23 = v13;
LABEL_20:
      if ( v24 != 0 )
      {
        v25 = (v24 + 3) & 0xFFFFFFFC;
        if ( *(_QWORD *)(a1 + 8) != 0 )
        {
          if ( v25 > *(_DWORD *)a1 )
          {
            v6 = 111;
            goto LABEL_34;
          }
          if ( v23 != nullptr )
            memcpy_0((void *)(*(_QWORD *)(a1 + 8) + *(unsigned int *)(a1 + 4)), v23, v24);
          v26 = *(_DWORD **)(a1 + 8);
          *(_DWORD *)a1 -= v25;
          *v26 += v25;
        }
        else if ( *(_DWORD *)(a1 + 4) + v25 < *(_DWORD *)(a1 + 4) )
        {
          v6 = 223;
          goto LABEL_34;
        }
        *(_DWORD *)(a1 + 4) += v25;
      }
      v6 = 0;
      v27 = v34;
      if ( v36 != 0 )
      {
        *v34 = v32;
        *(unsigned __int16 *)((char *)v15 + v37 - 64) = v24;
      }
      v18 = v27 + 1;
      v14 = v33 + 1;
      ++v31;
      ++v16;
      ++v33;
      ++v15;
      v34 = v18;
      if ( v31 >= 5 )
        goto LABEL_34;
      v17 = v35;
    }
    v30[0] = 0;
LABEL_18:
    v23 = *v16;
    v24 = *v15;
    goto LABEL_20;
  }
  return 8;
}


// ==================== 0x1800033e0: VfcBuildQosQueue ====================
__int64 __fastcall VfcBuildQosQueue(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  if ( a2 == 0 || a1 == 0 || *(_WORD *)a2 != 104 )
    return 87;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 != 0 )
  {
    *(_OWORD *)(v2 + 24) = *(_OWORD *)(a2 + 48);
    *(_OWORD *)(v2 + 40) = *(_OWORD *)(a2 + 64);
    *(_OWORD *)(v2 + 56) = *(_OWORD *)(a2 + 80);
    *(_QWORD *)(v2 + 72) = *(_QWORD *)(a2 + 96);
  }
  return 0;
}


// ==================== 0x18000342c: VfcBuildRegularTagExCondition ====================
__int64 __fastcall VfcBuildRegularTagExCondition(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  unsigned int *v3; // rsi
  const void **v5; // r15
  __int64 v6; // rcx
  unsigned int v7; // r12d
  _BYTE *v8; // r14
  __int64 v9; // rbp
  unsigned int v10; // eax
  unsigned int v11; // edi
  _DWORD *v12; // rax
  __int64 v14; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 8);
  v3 = (unsigned int *)(a2 + 88);
  v5 = (const void **)(a2 + 48);
  v6 = v2 - a2;
  v7 = 0;
  v14 = v2 - a2;
  v8 = (_BYTE *)(v2 + 44);
  v9 = a2 - v2;
  while ( 1 )
  {
    if ( *v5 == nullptr )
      return 0;
    v10 = *v3;
    if ( *v3 != 0 )
      break;
LABEL_9:
    if ( v2 != 0 )
    {
      *v8 = v8[v9 + 64];
      *(unsigned int *)((char *)v3 + v6 - 64) = *v3;
    }
    ++v7;
    ++v5;
    ++v3;
    ++v8;
    if ( v7 >= 5 )
      return 0;
  }
  v11 = (v10 + 3) & 0xFFFFFFFC;
  if ( *(_QWORD *)(a1 + 8) != 0 )
  {
    if ( v11 > *(_DWORD *)a1 )
      return 111;
    memcpy_0((void *)(*(_QWORD *)(a1 + 8) + *(unsigned int *)(a1 + 4)), *v5, v10);
    v12 = *(_DWORD **)(a1 + 8);
    *(_DWORD *)a1 -= v11;
    *v12 += v11;
  }
  else if ( *(_DWORD *)(a1 + 4) + v11 < *(_DWORD *)(a1 + 4) )
  {
    return 223;
  }
  *(_DWORD *)(a1 + 4) += v11;
  v6 = v14;
  goto LABEL_9;
}


// ==================== 0x180003520: VfcBuildRuleItem ====================
__int64 __fastcall VfcBuildRuleItem(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rsi
  unsigned int v6; // r12d
  _WORD *v7; // r14
  const void **v8; // r15
  unsigned int v9; // ebp
  _DWORD *v10; // rax
  const void *v11; // rdx
  unsigned int v12; // ebp
  _DWORD *v13; // rax

  if ( *(_WORD *)a2 != 152 )
    return 87;
  v5 = *(_QWORD *)(a1 + 8);
  if ( v5 != 0 )
  {
    *(_WORD *)(v5 + 44) = *(_WORD *)(a2 + 124);
    *(_BYTE *)(v5 + 46) = *(_BYTE *)(a2 + 126);
    *(_BYTE *)(v5 + 47) = *(_BYTE *)(a2 + 127);
    *(_QWORD *)(v5 + 48) = *(_QWORD *)(a2 + 128);
  }
  if ( *(char *)(a2 + 4) < 0 )
    result = VfcBuildOptimizedRuleCondition(a1, a2);
  else
    result = VfcBuildRegularTagCondition(a1, a2);
  if ( (_DWORD)result == 0 )
  {
    v6 = 0;
    v7 = (_WORD *)(a2 + 120);
    v8 = (const void **)(a2 + 104);
    do
    {
      if ( *v8 == nullptr )
        break;
      if ( *v7 != 0 )
      {
        v9 = ((unsigned __int16)*v7 + 3) & 0xFFFFFFFC;
        if ( *(_QWORD *)(a1 + 8) != 0 )
        {
          if ( v9 > *(_DWORD *)a1 )
            return 111;
          memcpy_0((void *)(*(_QWORD *)(a1 + 8) + *(unsigned int *)(a1 + 4)), *v8, (unsigned __int16)*v7);
          v10 = *(_DWORD **)(a1 + 8);
          *(_DWORD *)a1 -= v9;
          *v10 += v9;
        }
        else if ( *(_DWORD *)(a1 + 4) + v9 < *(_DWORD *)(a1 + 4) )
        {
          return 223;
        }
        *(_DWORD *)(a1 + 4) += v9;
      }
      if ( v5 != 0 )
        *(_WORD *)((char *)v7 + v5 - a2 - 80) = *v7;
      ++v6;
      ++v8;
      ++v7;
    }
    while ( v6 < 2 );
    v11 = *(const void **)(a2 + 136);
    if ( v11 != nullptr )
    {
      if ( *(_WORD *)(a2 + 144) != 0 )
      {
        v12 = (*(unsigned __int16 *)(a2 + 144) + 3) & 0xFFFFFFFC;
        if ( *(_QWORD *)(a1 + 8) != 0 )
        {
          if ( v12 > *(_DWORD *)a1 )
            return 111;
          memcpy_0((void *)(*(_QWORD *)(a1 + 8) + *(unsigned int *)(a1 + 4)), v11, *(unsigned __int16 *)(a2 + 144));
          v13 = *(_DWORD **)(a1 + 8);
          *(_DWORD *)a1 -= v12;
          *v13 += v12;
        }
        else if ( *(_DWORD *)(a1 + 4) + v12 < *(_DWORD *)(a1 + 4) )
        {
          return 223;
        }
        *(_DWORD *)(a1 + 4) += v12;
      }
      if ( v5 != 0 )
        *(_WORD *)(v5 + 56) = *(_WORD *)(a2 + 144);
    }
    return 0;
  }
  return result;
}


// ==================== 0x1800036a8: VfcBuildSpecifierItem ====================
__int64 __fastcall VfcBuildSpecifierItem(__int64 a1, int *a2)
{
  int v2; // r14d
  __int64 v3; // r11
  __int64 v6; // r12
  unsigned int v7; // r15d
  int v8; // ebp
  __int64 v9; // rcx
  int *v10; // rdi
  __int64 v11; // rcx
  int v12; // ecx
  unsigned int v13; // eax
  __int64 result; // rax
  __int64 v15; // r10
  unsigned __int16 v16; // cx
  const void *v17; // rdx
  unsigned int v18; // esi
  _DWORD *v19; // rax
  unsigned __int16 v20; // [rsp+58h] [rbp+10h] BYREF

  v2 = *a2;
  v3 = 0;
  v20 = 0;
  v6 = 0;
  v7 = 0;
  if ( v2 == 0 )
  {
    v8 = 1;
    v2 = 13;
    goto LABEL_5;
  }
  if ( v2 <= 36 )
  {
    v8 = 1;
    if ( v2 <= 1 )
      return 0;
    while ( 1 )
    {
LABEL_5:
      if ( *(_QWORD *)&a2[2 * v8] != v3 )
      {
        if ( v7 >= 6 )
          return 87;
        if ( v7 != 0 )
        {
          v10 = (int *)(a1 + 4);
        }
        else
        {
          v9 = *(_QWORD *)(a1 + 8);
          if ( v9 != 0 )
          {
            if ( *(_DWORD *)a1 < 0x18u )
              return 111;
            v10 = (int *)(a1 + 4);
            v11 = *(unsigned int *)(a1 + 4) + v9;
            *(_QWORD *)(a1 + 8) = v11;
            *(_OWORD *)v11 = 0;
            *(_QWORD *)(v11 + 16) = 0;
            v12 = 24;
            **(_DWORD **)(a1 + 8) = 24;
            *(_BYTE *)(*(_QWORD *)(a1 + 8) + 4LL) = 1;
            *(_DWORD *)a1 -= 24;
          }
          else
          {
            v10 = (int *)(a1 + 4);
            v13 = *(_DWORD *)(a1 + 4);
            v12 = v13 + 24;
            if ( v13 + 24 < v13 )
              return 223;
          }
          *v10 = v12;
          v6 = *(_QWORD *)(a1 + 8);
        }
        result = VfcGetStringParameterSize(*(_QWORD *)&a2[2 * v8], &v20);
        if ( (_DWORD)result != 0 )
          return result;
        v16 = v20;
        v17 = *(const void **)&a2[2 * v15];
        if ( v20 != 0 )
        {
          v18 = (v20 + 3) & 0xFFFFFFFC;
          if ( *(_QWORD *)(a1 + 8) == v3 )
          {
            if ( *v10 + v18 < *v10 )
              return 223;
          }
          else
          {
            if ( v18 > *(_DWORD *)a1 )
              return 111;
            if ( v17 != nullptr )
            {
              v10 = (int *)(a1 + 4);
              memcpy_0((void *)(*(_QWORD *)(a1 + 8) + *(unsigned int *)(a1 + 4)), v17, v20);
              v3 = 0;
            }
            v19 = *(_DWORD **)(a1 + 8);
            *(_DWORD *)a1 -= v18;
            *v19 += v18;
          }
          *v10 += v18;
          v16 = v20;
        }
        if ( v6 != 0 )
        {
          *(_WORD *)(v6 + 2LL * v7 + 12) = v16;
          *(_BYTE *)(v7 + v6 + 6) = v8;
        }
        ++v7;
      }
      if ( ++v8 >= v2 )
        return 0;
    }
  }
  return 87;
}


// ==================== 0x180003850: VfcBuildTagExItem ====================
__int64 __fastcall VfcBuildTagExItem(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 == 120 )
    return VfcBuildRegularTagExCondition(a1, a2);
  else
    return 87;
}


// ==================== 0x180003870: VfcBuildTagItem ====================
__int64 __fastcall VfcBuildTagItem(__int64 a1, __int64 a2)
{
  if ( *(_WORD *)a2 == 104 )
    return VfcBuildRegularTagCondition(a1, a2);
  else
    return 87;
}


// ==================== 0x180003890: VfcBuildVmContext ====================
__int64 __fastcall VfcBuildVmContext(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( a2 == 0 || a1 == 0 || *(_WORD *)a2 != 56 )
    return 87;
  v2 = *(_QWORD *)(a1 + 8);
  if ( v2 != 0 )
    *(_DWORD *)(v2 + 24) = *(_DWORD *)(a2 + 48);
  return 0;
}


// ==================== 0x1800038c0: VfcCleanNatRangeFlows ====================
__int64 __fastcall VfcCleanNatRangeFlows(_QWORD *a1, int *a2, __int128 *a3, __int16 a4, __int16 a5)
{
  __int64 result; // rax
  _BYTE *v10; // rdx
  unsigned int v11; // ecx
  __int128 v12; // xmm0
  unsigned int v13; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v14; // [rsp+64h] [rbp-9Ch]
  _BYTE *v15; // [rsp+68h] [rbp-98h]
  _BYTE v16[3136]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(v16, 0, 0xC38u);
  v14 = 0;
  v15 = v16;
  v13 = 3128;
  result = VfcBuildSpecifierItem((__int64)&v13, a2);
  if ( (_DWORD)result == 0 )
  {
    v10 = v15;
    if ( v15 != nullptr )
    {
      if ( v13 < 0x20 )
        return 111;
      v10 = &v15[v14];
      v11 = v13 - 32;
      *(_OWORD *)v10 = 0;
      *((_OWORD *)v10 + 1) = 0;
      *(_DWORD *)v10 = 32;
      v10[4] = 2;
    }
    else
    {
      if ( v14 + 32 < v14 )
        return 223;
      v11 = v13;
    }
    v12 = *a3;
    *((_WORD *)v10 + 13) = a5;
    *(__int128 *)(v10 + 8) = v12;
    *((_WORD *)v10 + 12) = a4;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 8708, v16, 3128 - v11, 0, 0, 0);
  }
  return result;
}


// ==================== 0x180003a20: VfcClearLayerActivePings ====================
__int64 __fastcall VfcClearLayerActivePings(_QWORD *a1, int *a2)
{
  __int64 result; // rax
  __int16 v4; // [rsp+20h] [rbp-C88h]
  __int16 v5; // [rsp+28h] [rbp-C80h]
  _DWORD v6[2]; // [rsp+60h] [rbp-C48h] BYREF
  _BYTE *v7; // [rsp+68h] [rbp-C40h]
  _BYTE v8[3104]; // [rsp+70h] [rbp-C38h] BYREF

  v6[1] = 0;
  v7 = v8;
  v6[0] = 3096;
  result = VfcBuildSpecifierItem((__int64)v6, a2);
  if ( (_DWORD)result == 0 )
  {
    v5 = 4530;
    v4 = 256;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v4, v5, v8, 3096 - v6[0], 0, 0, 0);
  }
  return result;
}


// ==================== 0x180003ae0: VfcDePreserveVlan ====================
__int64 __fastcall VfcDePreserveVlan(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 7;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x180003b30: VfcDeleteLayerMetadataKey ====================
__int64 __fastcall VfcDeleteLayerMetadataKey(_QWORD *a1, int *a2, _OWORD *a3)
{
  unsigned int v6; // ebx
  HANDLE ProcessHeap; // rax
  char *v8; // rax
  void *v9; // r15
  char *v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // esi
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int128 v15; // xmm1
  __int128 v16; // xmm1
  HANDLE v17; // rax
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  char *Src; // [rsp+68h] [rbp-98h]
  _OWORD Src_8[1009]; // [rsp+70h] [rbp-90h] BYREF
  _UNKNOWN *retaddr; // [rsp+3F98h] [rbp+3E98h] BYREF

  memset_0(Src_8, 0, (unsigned int)&retaddr - 124);
  if ( a3 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    v8 = (char *)HeapAlloc(ProcessHeap, 0, 0x4B1Cu);
    v9 = v8;
    if ( v8 == nullptr )
      return 8;
    Src = v8;
    v19 = 19228;
    v6 = VfcBuildSpecifierItem((__int64)&v19, a2);
    if ( v6 != 0 )
    {
LABEL_15:
      v17 = GetProcessHeap();
      HeapFree(v17, 0, v9);
      return v6;
    }
    v10 = Src;
    if ( Src != nullptr )
    {
      v11 = 8;
      if ( (unsigned int)v19 < 8 )
      {
LABEL_8:
        v6 = 111;
        goto LABEL_15;
      }
      v10 = &Src[HIDWORD(v19)];
      v12 = v19 - 8;
      *(_QWORD *)v10 = 0;
      *(_DWORD *)v10 = 8;
      v10[4] = 8;
    }
    else
    {
      v11 = HIDWORD(v19) + 8;
      if ( (unsigned int)(HIDWORD(v19) + 8) < HIDWORD(v19) )
      {
        v6 = 223;
        goto LABEL_15;
      }
      v12 = v19;
    }
    *((_WORD *)v10 + 3) = 16132;
    v13 = a3[1];
    Src_8[0] = *a3;
    Src_8[1] = v13;
    v14 = a3[3];
    Src_8[2] = a3[2];
    Src_8[3] = v14;
    v15 = a3[5];
    Src_8[4] = a3[4];
    Src_8[5] = v15;
    v16 = a3[7];
    Src_8[6] = a3[6];
    Src_8[7] = v16;
    if ( v12 >= 0x3F04 )
    {
      memcpy_0(&v10[v11], Src_8, 0x3F04u);
      *(_DWORD *)v10 += 16132;
      v6 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 4514, v9, 35360 - v12, 0, 0, 0);
      goto LABEL_15;
    }
    goto LABEL_8;
  }
  return 87;
}


// ==================== 0x180003d30: VfcDepositNatRange ====================
// attributes: thunk
__int64 __fastcall VfcDepositNatRange(int a1, int a2, __int64 a3)
{
  return VfcAddObject(a1, a2, a3);
}


// ==================== 0x180003d40: VfcDeregisterEvent ====================
__int64 __fastcall VfcDeregisterEvent(_QWORD *a1, int *a2)
{
  __int64 result; // rax
  __int16 v4; // [rsp+20h] [rbp-C88h]
  __int16 v5; // [rsp+28h] [rbp-C80h]
  _DWORD v6[2]; // [rsp+60h] [rbp-C48h] BYREF
  _BYTE *v7; // [rsp+68h] [rbp-C40h]
  _BYTE v8[3104]; // [rsp+70h] [rbp-C38h] BYREF

  v6[1] = 0;
  v7 = v8;
  v6[0] = 3096;
  result = VfcBuildSpecifierItem((__int64)v6, a2);
  if ( (_DWORD)result == 0 )
  {
    v5 = 68;
    v4 = 256;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v4, v5, v8, 3096 - v6[0], 0, 0, 0);
  }
  return result;
}


// ==================== 0x180003e00: VfcDeregisterEventEx ====================
__int64 __fastcall VfcDeregisterEventEx(_QWORD *a1, int *a2, int a3, int a4)
{
  __int64 result; // rax
  _DWORD v11[2]; // [rsp+60h] [rbp-A0h] BYREF
  int *v12; // [rsp+68h] [rbp-98h]
  int v13; // [rsp+70h] [rbp-90h] BYREF
  char v14; // [rsp+74h] [rbp-8Ch]
  char v15; // [rsp+76h] [rbp-8Ah]
  char v16; // [rsp+77h] [rbp-89h]
  char v17; // [rsp+78h] [rbp-88h]
  int v18; // [rsp+7Ch] [rbp-84h]
  _BYTE v19[3104]; // [rsp+C0h] [rbp-40h] BYREF

  memset_0(v19, 0, 0xC18u);
  v12 = &v13;
  memset_0(&v13, 0, 0x50u);
  v13 = 80;
  v14 = 2;
  v11[0] = 3096;
  v11[1] = 80;
  switch ( a3 )
  {
    case 1:
      v17 = 1;
      v18 = a4;
      break;
    case 2:
      v15 = 1;
      break;
    case 3:
      v16 = 1;
      break;
    default:
      return 87;
  }
  result = VfcBuildSpecifierItem((__int64)v11, a2);
  if ( (_DWORD)result == 0 )
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 72, &v13, 3176, 0, 0, 0);
  return result;
}


// ==================== 0x180003f34: VfcDeserializeObjects ====================
__int64 __fastcall VfcDeserializeObjects(_QWORD *a1, __int64 a2, __int16 a3, __int64 a4, unsigned int a5)
{
  __int64 result; // rax

  if ( a4 == 0 || a5 == 0 || a1 == nullptr )
    return 87;
  result = VmsFillControlBlock(a1[3], a3, a4);
  if ( (_DWORD)result == 0 )
  {
    if ( a2 != 0 )
    {
      *(_OWORD *)(a4 + 536) = *(_OWORD *)a2;
      *(_OWORD *)(a4 + 552) = *(_OWORD *)(a2 + 16);
      *(_QWORD *)(a4 + 568) = *(_QWORD *)(a2 + 32);
    }
    return VmsSendDeviceIoControl(*a1, 2244096, a4, a5, 0, 0, 0);
  }
  return result;
}


// ==================== 0x180003ff0: VfcDeserializeObjectsGlobal ====================
__int64 __fastcall VfcDeserializeObjectsGlobal(_QWORD *a1, __int64 a2, unsigned int a3)
{
  return VfcDeserializeObjects(a1, 0, 20490, a2, a3);
}


// ==================== 0x180004020: VfcDeserializeObjectsOnPort ====================
__int64 __fastcall VfcDeserializeObjectsOnPort(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  return VfcDeserializeObjects(a1, a2, 67, a3, a4);
}


// ==================== 0x180004050: VfcDeserializeObjectsOnSwitch ====================
__int64 __fastcall VfcDeserializeObjectsOnSwitch(_QWORD *a1, __int64 a2, unsigned int a3)
{
  return VfcDeserializeObjects(a1, 0, 16387, a2, a3);
}


// ==================== 0x180004080: VfcDisablePingResponder ====================
__int64 __fastcall VfcDisablePingResponder(_QWORD *a1, int *a2)
{
  __int64 result; // rax
  __int16 v4; // [rsp+20h] [rbp-C88h]
  __int16 v5; // [rsp+28h] [rbp-C80h]
  _DWORD v6[2]; // [rsp+60h] [rbp-C48h] BYREF
  _BYTE *v7; // [rsp+68h] [rbp-C40h]
  _BYTE v8[3104]; // [rsp+70h] [rbp-C38h] BYREF

  v6[1] = 0;
  v7 = v8;
  v6[0] = 3096;
  result = VfcBuildSpecifierItem((__int64)v6, a2);
  if ( (_DWORD)result == 0 )
  {
    v5 = 4533;
    v4 = 256;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v4, v5, v8, 3096 - v6[0], 0, 0, 0);
  }
  return result;
}


// ==================== 0x180004140: VfcDisablePort ====================
__int64 __fastcall VfcDisablePort(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 1;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x180004190: VfcEnablePingResponder ====================
__int64 __fastcall VfcEnablePingResponder(_QWORD *a1, int *a2)
{
  __int64 result; // rax
  __int16 v4; // [rsp+20h] [rbp-C88h]
  __int16 v5; // [rsp+28h] [rbp-C80h]
  _DWORD v6[2]; // [rsp+60h] [rbp-C48h] BYREF
  _BYTE *v7; // [rsp+68h] [rbp-C40h]
  _BYTE v8[3104]; // [rsp+70h] [rbp-C38h] BYREF

  v6[1] = 0;
  v7 = v8;
  v6[0] = 3096;
  result = VfcBuildSpecifierItem((__int64)v6, a2);
  if ( (_DWORD)result == 0 )
  {
    v5 = 4532;
    v4 = 256;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v4, v5, v8, 3096 - v6[0], 0, 0, 0);
  }
  return result;
}


// ==================== 0x180004250: VfcEnablePort ====================
__int64 __fastcall VfcEnablePort(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 0;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x1800042a0: VfcForceAddObjectSet ====================
__int64 __fastcall VfcForceAddObjectSet(_QWORD *a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 a4)
{
  __int16 v5; // [rsp+20h] [rbp-18h]

  LOBYTE(v5) = 0;
  return VfcAddReplaceObjectSet(a1, a2, a3, a4, v5, 1);
}


// ==================== 0x1800042c0: VfcGetInformation ====================
__int64 __fastcall VfcGetInformation(__int64 a1, __int64 a2, unsigned __int16 a3, __int64 a4, __int64 a5)
{
  return VfcGetItemList(a1, a2, 0, a3, a4, a5);
}


// ==================== 0x1800042ec: VfcGetItemList ====================
__int64 __fastcall VfcGetItemList(_QWORD *a1, int *a2, unsigned __int16 *a3, __int16 a4, _QWORD *a5, unsigned int *a6)
{
  _QWORD *v6; // r15
  LPVOID v8; // rbx
  __int64 result; // rax
  unsigned int v11; // edx
  _BYTE *v12; // r14
  unsigned int v13; // r15d
  unsigned int v14; // esi
  unsigned int v15; // esi
  unsigned int v16; // edi
  unsigned int v17; // ebx
  HANDLE ProcessHeap; // rax
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+28h] [rbp-D8h]
  char v21; // [rsp+60h] [rbp-A0h]
  unsigned int v23; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v24; // [rsp+6Ch] [rbp-94h]
  _BYTE *v25; // [rsp+70h] [rbp-90h]
  _QWORD *v26; // [rsp+78h] [rbp-88h]
  _BYTE v27[3104]; // [rsp+80h] [rbp-80h] BYREF

  v6 = a5;
  v8 = nullptr;
  v26 = a5;
  v24 = 0;
  v25 = v27;
  v23 = 3096;
  result = VfcBuildSpecifierItem((__int64)&v23, a2);
  if ( (_DWORD)result == 0 )
  {
    if ( a3 != nullptr )
    {
      v11 = *(_DWORD *)a3;
      if ( *(_DWORD *)a3 > 0xFFFFu )
        return 50;
      v12 = v25;
      v13 = *a3;
      v21 = *((_BYTE *)a3 + 4);
      if ( v25 != nullptr )
      {
        v14 = v23;
        if ( v13 > v23 )
          return 111;
        v12 = &v25[v24];
        memset_0(v12, 0, *a3);
        v15 = v14 - v13;
        *(_DWORD *)v12 = v13;
        v12[4] = v21;
        v11 = *(_DWORD *)a3;
      }
      else
      {
        if ( v13 + v24 < v24 )
          return 223;
        v15 = v23;
      }
      memcpy_0(v12, a3, v11);
      v6 = v26;
    }
    else
    {
      v15 = v23;
    }
    v16 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, a4, v27, 3096 - v15, 0, 0, a6);
    if ( v16 == 234 )
    {
      v17 = *a6;
      ProcessHeap = GetProcessHeap();
      v8 = HeapAlloc(ProcessHeap, 0, v17);
      if ( v8 == nullptr )
        return 8;
      LOWORD(v20) = a4;
      LOWORD(v19) = 256;
      v16 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v19, v20, v27, 3096 - v15, v8, *a6, a6);
    }
    if ( v16 != 0 )
    {
      if ( v8 != nullptr )
        VmsIfMemFree(v8);
    }
    else
    {
      *v6 = v8;
    }
    return v16;
  }
  return result;
}


// ==================== 0x180004520: VfcGetLayerMetadataValue ====================
__int64 __fastcall VfcGetLayerMetadataValue(_QWORD *a1, int *a2, _OWORD *a3, _QWORD *a4, _DWORD *a5)
{
  _QWORD *v8; // rdi
  void *v9; // rsi
  HANDLE ProcessHeap; // rax
  char *v11; // rax
  char *v12; // r12
  unsigned int v13; // ebx
  HANDLE v14; // rax
  void *v15; // rax
  char *v16; // rdi
  unsigned int v17; // ebx
  unsigned int v18; // r14d
  __int128 v19; // xmm1
  __int128 v20; // xmm1
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  HANDLE v23; // rax
  int v24; // eax
  HANDLE v25; // rax
  int v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  char *v29; // [rsp+70h] [rbp-90h]
  _OWORD Src[1009]; // [rsp+80h] [rbp-80h] BYREF

  v8 = a4;
  memset_0(Src, 0, 0x3F04u);
  v9 = nullptr;
  v27 = 0;
  ProcessHeap = GetProcessHeap();
  v11 = (char *)HeapAlloc(ProcessHeap, 0, 0x4B1Cu);
  v12 = v11;
  if ( v11 == nullptr )
    return 8;
  if ( a3 == nullptr )
  {
    v13 = 87;
    goto LABEL_18;
  }
  memset_0(v11, 0, 0x4B1Cu);
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 0, 0x4B1Cu);
  v9 = v15;
  if ( v15 == nullptr )
  {
    v13 = 8;
    goto LABEL_18;
  }
  memset_0(v15, 0, 0x4B1Cu);
  v29 = v12;
  v28 = 19228;
  v13 = VfcBuildSpecifierItem((__int64)&v28, a2);
  if ( v13 == 0 )
  {
    v16 = v29;
    if ( v29 != nullptr )
    {
      v17 = 8;
      if ( (unsigned int)v28 < 8 )
      {
LABEL_10:
        v13 = 111;
LABEL_17:
        v8 = a4;
        goto LABEL_18;
      }
      v16 = &v29[HIDWORD(v28)];
      v18 = v28 - 8;
      *(_QWORD *)v16 = 0;
      *(_DWORD *)v16 = 8;
      v16[4] = 8;
    }
    else
    {
      v17 = HIDWORD(v28) + 8;
      if ( (unsigned int)(HIDWORD(v28) + 8) < HIDWORD(v28) )
      {
        v13 = 223;
        goto LABEL_17;
      }
      v18 = v28;
    }
    *((_WORD *)v16 + 3) = 16132;
    v19 = a3[1];
    Src[0] = *a3;
    Src[1] = v19;
    v20 = a3[3];
    Src[2] = a3[2];
    Src[3] = v20;
    v21 = a3[5];
    Src[4] = a3[4];
    Src[5] = v21;
    v22 = a3[7];
    Src[6] = a3[6];
    Src[7] = v22;
    if ( v18 >= 0x3F04 )
    {
      memcpy_0(&v16[v17], Src, 0x3F04u);
      *(_DWORD *)v16 += 16132;
      v13 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 4512, v12, 35360 - v18, v9, 19228, &v27);
      goto LABEL_17;
    }
    goto LABEL_10;
  }
LABEL_18:
  v23 = GetProcessHeap();
  HeapFree(v23, 0, v12);
  if ( v13 != 0 )
  {
    if ( v9 != nullptr )
    {
      v25 = GetProcessHeap();
      HeapFree(v25, 0, v9);
    }
  }
  else
  {
    v24 = v27;
    *v8 = v9;
    *a5 = v24;
  }
  return v13;
}


// ==================== 0x1800047c4: VfcGetStringParameterSize ====================
__int64 __fastcall VfcGetStringParameterSize(__int64 a1, _WORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r8
  __int16 v5; // ax

  if ( a1 != 0 )
  {
    v2 = -1;
    v3 = -1;
    do
      ++v3;
    while ( *(_WORD *)(a1 + 2 * v3) != 0 );
    if ( (unsigned __int64)(2 * v3) > 0xFFFF )
      return 223;
    do
      ++v2;
    while ( *(_WORD *)(a1 + 2 * v2) != 0 );
    v5 = 2 * v2;
  }
  else
  {
    v5 = 0;
  }
  *a2 = v5;
  return 0;
}


// ==================== 0x180004810: VfcInitializeDescriptor ====================
__int64 __fastcall VfcInitializeDescriptor(unsigned __int16 *a1, unsigned __int16 a2, char a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax

  memset_0(a1, 0, a2);
  *a1 = a2;
  *((_BYTE *)a1 + 2) = a3;
  *((_QWORD *)a1 + 3) = a4;
  result = VfcGetStringParameterSize(a4, a1 + 3);
  if ( (_DWORD)result == 0 )
  {
    *((_QWORD *)a1 + 4) = a5;
    return VfcGetStringParameterSize(a5, a1 + 4);
  }
  return result;
}


// ==================== 0x180004890: VfcInjectPacket ====================
__int64 __fastcall VfcInjectPacket(_QWORD *a1, __int64 a2, int a3)
{
  __int16 v4; // [rsp+20h] [rbp-48h]
  __int16 v5; // [rsp+28h] [rbp-40h]

  v5 = 64;
  v4 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v4, v5, a2, a3, 0, 0, 0);
}


// ==================== 0x1800048e0: VfcInjectPacketEx ====================
__int64 __fastcall VfcInjectPacketEx(_QWORD *a1, unsigned int *a2)
{
  unsigned __int64 v2; // r8
  __int16 v4; // [rsp+20h] [rbp-48h]
  __int16 v5; // [rsp+28h] [rbp-40h]

  if ( (int)a2[3] >= 2 )
    return 87;
  v2 = *a2;
  if ( v2 < (unsigned __int64)a2[2] + 120 )
    return 87;
  v5 = 69;
  v4 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v4, v5, a2, v2, 0, 0, 0);
}


// ==================== 0x180004950: VfcInterceptEvent ====================
__int64 __fastcall VfcInterceptEvent(__int64 *a1, __int64 a2, int a3, _QWORD *a4, _DWORD *a5, _DWORD *a6)
{
  unsigned int v6; // edi
  __int64 v8; // r9
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 result; // rax
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  _DWORD *v16; // rdx
  unsigned int v17; // eax
  unsigned int v20; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0;
  v8 = a1[1];
  v10 = a1[4];
  v11 = a1[3];
  v12 = *a1;
  v20 = 0;
  result = VmsSendFilterIoControlEx(v12, v11, v10, v8, 256, 65, 0, 0, a2, a3, &v20);
  if ( (_DWORD)result == 0 )
  {
    if ( v20 != 0 )
    {
      if ( v20 >= 6
        && *(_BYTE *)(a2 + 4) == 12
        && (v14 = *(_DWORD *)a2, v20 >= *(_DWORD *)a2)
        && ((v14 + 3) & 0xFFFFFFFC) == v14
        && v14 >= 8 )
      {
        v15 = v20 - 8;
        v16 = a5;
        *a5 = *(unsigned __int16 *)(a2 + 6);
        *a6 = *(unsigned __int8 *)(a2 + 5);
        v17 = (*v16 + 3) & 0xFFFFFFFC;
        if ( v17 >= 0xFFFFFFF8 || v17 + 8 > *(_DWORD *)a2 || v17 > v15 )
          return 87;
        else
          *a4 = a2 + 8;
        return v6;
      }
      else
      {
        return 87;
      }
    }
    else
    {
      return 259;
    }
  }
  return result;
}


// ==================== 0x180004a50: VfcInterceptEventEx ====================
__int64 __fastcall VfcInterceptEventEx(
        __int64 *a1,
        unsigned int *a2,
        int a3,
        _QWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _QWORD *a7,
        _WORD *a8)
{
  unsigned int v8; // ebx
  __int64 v10; // r9
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 result; // rax
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  _DWORD *v18; // rdx
  unsigned int v19; // ecx
  unsigned int v20; // r9d
  __int64 v21; // rdx
  int v22; // r8d
  char *v23; // rdx
  unsigned int v24; // r8d
  unsigned int v25; // ecx
  int v26; // ecx
  unsigned int v27; // r8d
  unsigned int v28; // eax
  unsigned int v31; // [rsp+70h] [rbp+8h] BYREF

  v8 = 0;
  v10 = a1[1];
  v12 = a1[4];
  v13 = a1[3];
  v14 = *a1;
  v31 = 0;
  result = VmsSendFilterIoControlEx(v14, v13, v12, v10, 256, 65, 0, 0, a2, a3, &v31);
  if ( (_DWORD)result == 0 )
  {
    if ( v31 == 0 )
      return 259;
    if ( v31 < 6 )
      return 87;
    if ( *((_BYTE *)a2 + 4) != 12 )
      return 87;
    v16 = *a2;
    if ( v31 < *a2 )
      return 87;
    if ( ((v16 + 3) & 0xFFFFFFFC) != v16 )
      return 87;
    if ( v16 < 8 )
      return 87;
    v17 = v31 - 8;
    v18 = a5;
    *a5 = *((unsigned __int16 *)a2 + 3);
    *a6 = *((unsigned __int8 *)a2 + 5);
    v19 = (*v18 + 3) & 0xFFFFFFFC;
    v20 = v19 + 8;
    if ( v19 >= 0xFFFFFFF8 || v20 > *a2 || v19 > v17 )
      return 87;
    *a4 = a2 + 2;
    v21 = *a2;
    v22 = v17 - v19 - v21;
    v23 = (char *)a2 + v21;
    v24 = v20 + v22;
    if ( v24 == 0 )
      return 259;
    if ( v24 >= 6
      && v23[4] == 13
      && (v25 = *(_DWORD *)v23, v24 >= *(_DWORD *)v23)
      && ((v25 + 3) & 0xFFFFFFFC) == v25
      && v25 >= 8 )
    {
      v26 = *((unsigned __int16 *)v23 + 3);
      v27 = v24 - 8;
      *a8 = v26;
      v28 = (v26 + 3) & 0xFFFFFFFC;
      if ( v28 >= 0xFFFFFFF8 || v28 + 8 > *(_DWORD *)v23 || v28 > v27 )
        return 87;
      else
        *a7 = v23 + 8;
      return v8;
    }
    else
    {
      return 87;
    }
  }
  return result;
}


// ==================== 0x180004bf0: VfcInterceptEventEx2 ====================
__int64 __fastcall VfcInterceptEventEx2(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  return VfcInterceptEventWithMetadata(a1, 70, 0, a2, a3, a4, a5, a6, a7, a8, a9);
}


// ==================== 0x180004c60: VfcInterceptEventEx3 ====================
__int64 __fastcall VfcInterceptEventEx3(
        int a1,
        int a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  _DWORD v15[20]; // [rsp+60h] [rbp-58h] BYREF

  if ( (unsigned int)(a2 - 1) > 4 )
    return 87;
  memset_0(v15, 0, 0x44u);
  v15[0] = a2;
  return VfcInterceptEventWithMetadata(a1, 71, (unsigned int)v15, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ==================== 0x180004d2c: VfcInterceptEventWithMetadata ====================
__int64 __fastcall VfcInterceptEventWithMetadata(
        _QWORD *a1,
        __int16 a2,
        __int64 a3,
        unsigned int *a4,
        int a5,
        _QWORD *a6,
        _DWORD *a7,
        _DWORD *a8,
        _QWORD *a9,
        _WORD *a10,
        _OWORD *a11)
{
  unsigned int v11; // ebx
  __int64 result; // rax
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  _DWORD *v16; // rdx
  _OWORD *v17; // rax
  unsigned int v18; // r9d
  unsigned int v19; // r10d
  __int64 v20; // rdx
  int v21; // r8d
  char *v22; // rdx
  unsigned int v23; // r8d
  unsigned int v24; // ecx
  int v25; // ecx
  unsigned int v26; // r8d
  unsigned int v27; // eax
  unsigned int v28; // [rsp+70h] [rbp+8h] BYREF

  v11 = 0;
  v28 = 0;
  result = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, a2, a3, a3 != 0 ? 0x44 : 0, a4, a5, &v28);
  if ( (_DWORD)result == 0 )
  {
    if ( v28 == 0 )
      return 259;
    if ( v28 < 6 || *((_BYTE *)a4 + 4) != 12 )
      return 87;
    v14 = *a4;
    if ( v28 >= *a4 && ((v14 + 3) & 0xFFFFFFFC) == v14 && v14 >= 0x78 )
    {
      v15 = v28 - 120;
      v16 = a7;
      *a7 = a4[2];
      *a8 = a4[3];
      v17 = a11;
      *a11 = *((_OWORD *)a4 + 1);
      v17[1] = *((_OWORD *)a4 + 2);
      v17[2] = *((_OWORD *)a4 + 3);
      v17[3] = *((_OWORD *)a4 + 4);
      *((_QWORD *)v17 + 8) = *((_QWORD *)a4 + 10);
      v18 = (*v16 + 3) & 0xFFFFFFFC;
      v19 = v18 + 120;
      if ( v18 < 0xFFFFFF88 && v19 <= *a4 && v18 <= v15 )
      {
        *a6 = a4 + 30;
        v20 = *a4;
        v21 = v15 - v18 - v20;
        v22 = (char *)a4 + v20;
        v23 = v19 + v21;
        if ( v23 == 0 )
          return 259;
        if ( v23 >= 6 && v22[4] == 13 )
        {
          v24 = *(_DWORD *)v22;
          if ( v23 >= *(_DWORD *)v22 && ((v24 + 3) & 0xFFFFFFFC) == v24 && v24 >= 8 )
          {
            v25 = *((unsigned __int16 *)v22 + 3);
            v26 = v23 - 8;
            *a10 = v25;
            v27 = (v25 + 3) & 0xFFFFFFFC;
            if ( v27 < 0xFFFFFFF8 && v27 + 8 <= *(_DWORD *)v22 && v27 <= v26 )
            {
              *a9 = v22 + 8;
              return v11;
            }
          }
        }
        return 87;
      }
    }
    return 87;
  }
  return result;
}


// ==================== 0x180004f20: VfcListLayerActivePings ====================
__int64 __fastcall VfcListLayerActivePings(_QWORD *a1, int *a2, _QWORD *a3, unsigned int *a4)
{
  return VfcGetItemList(a1, a2, nullptr, 4531, a3, a4);
}


// ==================== 0x180004f50: VfcListLayerMetadataKeys ====================
__int64 __fastcall VfcListLayerMetadataKeys(_QWORD *a1, int *a2, _QWORD *a3, unsigned int *a4)
{
  return VfcGetItemList(a1, a2, nullptr, 4515, a3, a4);
}


// ==================== 0x180004f80: VfcListLayerMetadataValues ====================
__int64 __fastcall VfcListLayerMetadataValues(_QWORD *a1, int *a2, _QWORD *a3, unsigned int *a4)
{
  return VfcGetItemList(a1, a2, nullptr, 4516, a3, a4);
}


// ==================== 0x180004fb0: VfcListObject ====================
__int64 __fastcall VfcListObject(_QWORD *a1, int *a2, int a3, _QWORD *a4, unsigned int *a5)
{
  return VfcGetItemList(a1, a2, nullptr, *((_WORD *)&unk_180020206 + 12 * a3), a4, a5);
}


// ==================== 0x180004ff0: VfcMappingEvent ====================
__int64 __fastcall VfcMappingEvent(_QWORD *a1, int *a2, __int64 a3)
{
  __int64 result; // rax
  __int16 v6; // [rsp+20h] [rbp-C98h]
  __int16 v7; // [rsp+28h] [rbp-C90h]
  _DWORD v8[2]; // [rsp+60h] [rbp-C58h] BYREF
  _BYTE *v9; // [rsp+68h] [rbp-C50h]
  _BYTE v10[3104]; // [rsp+70h] [rbp-C48h] BYREF

  v8[1] = 0;
  v9 = v10;
  v8[0] = 3096;
  result = VfcBuildSpecifierItem((__int64)v8, a2);
  if ( (_DWORD)result == 0 )
  {
    v7 = 12547;
    v6 = 256;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v6, v7, v10, 3096 - v8[0], a3, 120, 0);
  }
  return result;
}


// ==================== 0x1800050b0: VfcMatchTupleAtLayer ====================
__int64 __fastcall VfcMatchTupleAtLayer(_QWORD *a1, int *a2, unsigned __int16 *a3, _QWORD *a4, unsigned int *a5)
{
  return VfcGetItemList(a1, a2, a3, 5122, a4, a5);
}


// ==================== 0x1800050e0: VfcMonitoringPing ====================
__int64 __fastcall VfcMonitoringPing(_QWORD *a1, int *a2, __int64 a3, __int64 a4)
{
  HANDLE ProcessHeap; // rax
  unsigned int *v9; // rdi
  unsigned int v10; // ebx
  _BYTE *v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  HANDLE v15; // rax
  unsigned int v17; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v18; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v19; // [rsp+6Ch] [rbp-94h]
  _BYTE *v20; // [rsp+70h] [rbp-90h]
  _BYTE v21[3104]; // [rsp+80h] [rbp-80h] BYREF

  v17 = 0;
  ProcessHeap = GetProcessHeap();
  v9 = (unsigned int *)HeapAlloc(ProcessHeap, 0, 0xC18u);
  memset_0(v9, 0, 0xC18u);
  v19 = 0;
  v20 = v21;
  v18 = 3096;
  v10 = VfcBuildSpecifierItem((__int64)&v18, a2);
  if ( v10 == 0 )
  {
    v11 = v20;
    if ( v20 != nullptr )
    {
      v12 = 8;
      if ( v18 < 8 )
      {
LABEL_4:
        v10 = 111;
        goto LABEL_21;
      }
      v11 = &v20[v19];
      v13 = v18 - 8;
      *(_QWORD *)v11 = 0;
      *(_DWORD *)v11 = 8;
      v11[4] = 8;
    }
    else
    {
      v12 = v19 + 8;
      if ( (unsigned int)v12 < v19 )
      {
        v10 = 223;
        goto LABEL_21;
      }
      v13 = v18;
    }
    *((_WORD *)v11 + 3) = 63;
    if ( v13 < 0x40 )
      goto LABEL_4;
    if ( a3 != 0 )
    {
      *(_OWORD *)&v11[v12] = *(_OWORD *)a3;
      *(_OWORD *)&v11[v12 + 16] = *(_OWORD *)(a3 + 16);
      *(_OWORD *)&v11[v12 + 32] = *(_OWORD *)(a3 + 32);
      *(_QWORD *)&v11[v12 + 48] = *(_QWORD *)(a3 + 48);
      *(_DWORD *)&v11[v12 + 56] = *(_DWORD *)(a3 + 56);
      *(_WORD *)&v11[v12 + 60] = *(_WORD *)(a3 + 60);
      v11[v12 + 62] = *(_BYTE *)(a3 + 62);
    }
    *(_DWORD *)v11 += 64;
    v10 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 4529, v21, 3160 - v13, v9, 3096, &v17);
    if ( v10 == 0 && v17 != 0 )
    {
      if ( v17 >= 6
        && *((_BYTE *)v9 + 4) == 24
        && (v14 = *v9, v17 >= *v9)
        && ((v14 + 3) & 0xFFFFFFFC) == v14
        && v14 >= 0x14 )
      {
        v10 = 0;
        *(_DWORD *)(a4 + 8) = v9[4];
        *(_QWORD *)a4 = *((_QWORD *)v9 + 1);
      }
      else
      {
        v10 = 87;
      }
    }
  }
LABEL_21:
  if ( v9 != nullptr )
  {
    v15 = GetProcessHeap();
    HeapFree(v15, 0, v9);
  }
  return v10;
}


// ==================== 0x180005300: VfcNatEvent ====================
__int64 __fastcall VfcNatEvent(_QWORD *a1, int *a2, _QWORD *a3)
{
  __int64 result; // rax
  _DWORD v6[2]; // [rsp+60h] [rbp-C78h] BYREF
  _BYTE *v7; // [rsp+68h] [rbp-C70h]
  _QWORD v8[4]; // [rsp+70h] [rbp-C68h] BYREF
  _BYTE v9[3104]; // [rsp+90h] [rbp-C48h] BYREF

  v6[1] = 0;
  v7 = v9;
  v6[0] = 3096;
  memset(v8, 0, 20);
  result = VfcBuildSpecifierItem((__int64)v6, a2);
  if ( (_DWORD)result == 0 )
  {
    result = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 8451, v9, 3096 - v6[0], v8, 20, 0);
    if ( (_DWORD)result == 0 )
    {
      *a3 = *(_QWORD *)((char *)&v8[1] + 4);
      return 0;
    }
  }
  return result;
}


// ==================== 0x1800053e0: VfcNatEventAsync ====================
__int64 __fastcall VfcNatEventAsync(__int64 a1, int *a2, void *a3, struct _OVERLAPPED *a4)
{
  __int64 result; // rax
  DWORD v8; // [rsp+20h] [rbp-CA8h]
  int v9; // [rsp+28h] [rbp-CA0h]
  size_t Size; // [rsp+38h] [rbp-C90h]
  int v11; // [rsp+48h] [rbp-C80h]
  int v12; // [rsp+50h] [rbp-C78h]
  _DWORD v13[2]; // [rsp+60h] [rbp-C68h] BYREF
  _BYTE *v14; // [rsp+68h] [rbp-C60h]
  _BYTE Src[3104]; // [rsp+70h] [rbp-C58h] BYREF

  v13[1] = 0;
  v14 = Src;
  v13[0] = 3096;
  result = VfcBuildSpecifierItem((__int64)v13, a2);
  if ( (_DWORD)result == 0 )
  {
    LODWORD(Size) = 3096 - v13[0];
    return VmsSendFilterIoControlAsync(*(HANDLE *)(a1 + 16), *(_QWORD *)(a1 + 24), v8, v9, Src, Size, a3, v11, v12, a4);
  }
  return result;
}


// ==================== 0x180005490: VfcOpenDevice ====================
__int64 __fastcall VfcOpenDevice(const WCHAR *a1, char a2, _QWORD *a3)
{
  unsigned int v4; // ebx
  HANDLE FileW; // rax

  v4 = 0;
  FileW = CreateFileW(a1, 0xC0000000, 3u, nullptr, 3u, a2 != 0 ? 1073741952 : 128, nullptr);
  if ( FileW == (HANDLE)-1LL )
    return GetLastError();
  else
    *a3 = FileW;
  return v4;
}


// ==================== 0x180005500: VfcSetGlobalGftMultiTenancy ====================
// Alternative name is 'VfcPersistHostState'
// Alternative name is 'VfcSetDirectInterfaceMode'
// Alternative name is 'VfcSetGlobalGftMultiTenancy'
// Alternative name is 'VfcSetHeuristicTimerUpdates'
// Alternative name is 'VfcSetPktMonState'
__int64 __fastcall VfcSetGlobalGftMultiTenancy(_QWORD *a1, __int16 a2)
{
  __int16 v3; // [rsp+20h] [rbp-48h]

  v3 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v3, a2, 0, 0, 0, 0, 0);
}


// ==================== 0x180005550: VfcPrepareForUninstall ====================
__int64 __fastcall VfcPrepareForUninstall(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 20486;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x1800055a0: VfcPreserveVlan ====================
__int64 __fastcall VfcPreserveVlan(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 6;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x1800055f0: VfcProcessTuples ====================
__int64 __fastcall VfcProcessTuples(_QWORD *a1, int *a2, unsigned __int16 *a3, _QWORD *a4, unsigned int *a5)
{
  return VfcGetItemList(a1, a2, a3, 5123, a4, a5);
}


// ==================== 0x180005620: VmsIfMemFree ====================
BOOL __fastcall VmsIfMemFree(void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapFree(ProcessHeap, 0, a1);
}


// ==================== 0x180005660: VfcRemoveAllObject ====================
__int64 __fastcall VfcRemoveAllObject(_QWORD *a1, int *a2, int a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int16 v6; // [rsp+20h] [rbp-C88h]
  __int16 v7; // [rsp+28h] [rbp-C80h]
  _DWORD v8[2]; // [rsp+60h] [rbp-C48h] BYREF
  _BYTE *v9; // [rsp+68h] [rbp-C40h]
  _BYTE v10[3104]; // [rsp+70h] [rbp-C38h] BYREF

  v8[1] = 0;
  v9 = v10;
  v4 = a3;
  v8[0] = 3096;
  result = VfcBuildSpecifierItem((__int64)v8, a2);
  if ( (_DWORD)result == 0 )
  {
    v7 = word_180020208[12 * v4];
    v6 = 256;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v6, v7, v10, 3096 - v8[0], 0, 0, 0);
  }
  return result;
}


// ==================== 0x180005730: VfcRemoveMapping ====================
__int64 __fastcall VfcRemoveMapping(_QWORD *a1, int *a2, char a3, __int128 *a4)
{
  __int64 result; // rax
  _BYTE *v8; // rdx
  unsigned int v9; // ecx
  __int128 v10; // xmm0
  unsigned int v11; // [rsp+60h] [rbp-C88h] BYREF
  unsigned int v12; // [rsp+64h] [rbp-C84h]
  _BYTE *v13; // [rsp+68h] [rbp-C80h]
  _BYTE v14[3152]; // [rsp+70h] [rbp-C78h] BYREF

  v12 = 0;
  v13 = v14;
  v11 = 3140;
  result = VfcBuildSpecifierItem((__int64)&v11, a2);
  if ( (_DWORD)result == 0 )
  {
    v8 = v13;
    if ( v13 != nullptr )
    {
      if ( v11 < 0x2C )
        return 111;
      v8 = &v13[v12];
      v9 = v11 - 44;
      *(_OWORD *)v8 = 0;
      *((_OWORD *)v8 + 1) = 0;
      *((_QWORD *)v8 + 4) = 0;
      *((_DWORD *)v8 + 10) = 0;
      *(_DWORD *)v8 = 44;
      v8[4] = 2;
    }
    else
    {
      if ( v12 + 44 < v12 )
        return 223;
      v9 = v11;
    }
    v10 = *a4;
    v8[6] = a3;
    v8[5] = 0;
    *(__int128 *)(v8 + 8) = v10;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 12801, v14, 3140 - v9, 0, 0, 0);
  }
  return result;
}


// ==================== 0x180005860: VfcRemoveMappingEx ====================
__int64 __fastcall VfcRemoveMappingEx(_QWORD *a1, int *a2, char a3, __int128 *a4, __int16 a5, __m128i *a6, __int16 a7)
{
  __int64 result; // rax
  _BYTE *v11; // rdx
  int v12; // ecx
  __int128 v13; // xmm0
  __int16 v14; // ax
  __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE *v16; // [rsp+68h] [rbp-98h]
  _BYTE v17[3152]; // [rsp+70h] [rbp-90h] BYREF

  v16 = v17;
  v15 = 3140;
  result = VfcBuildSpecifierItem((__int64)&v15, a2);
  if ( (_DWORD)result == 0 )
  {
    v11 = v16;
    if ( v16 != nullptr )
    {
      if ( (unsigned int)v15 < 0x2C )
        return 111;
      v11 = &v16[HIDWORD(v15)];
      v12 = v15 - 44;
      *(_OWORD *)v11 = 0;
      *((_OWORD *)v11 + 1) = 0;
      *((_QWORD *)v11 + 4) = 0;
      *((_DWORD *)v11 + 10) = 0;
      *(_DWORD *)v11 = 44;
      v11[4] = 2;
    }
    else
    {
      if ( (unsigned int)(HIDWORD(v15) + 44) < HIDWORD(v15) )
        return 223;
      v12 = v15;
    }
    v13 = *a4;
    v11[6] = a3;
    *(__int128 *)(v11 + 8) = v13;
    if ( a6 != nullptr )
    {
      v11[5] = 8;
      v14 = a5;
      *(__m128i *)(v11 + 26) = *a6;
    }
    else
    {
      v14 = a5;
      if ( a5 == 0 )
      {
        v11[5] = 0;
        return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 12801, v17, 3140 - v12, 0, 0, 0);
      }
      v11[5] = 4;
    }
    *((_WORD *)v11 + 12) = v14;
    *((_WORD *)v11 + 21) = a7;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 12801, v17, 3140 - v12, 0, 0, 0);
  }
  return result;
}


// ==================== 0x1800059e0: VfcRemoveNatRange ====================
__int64 __fastcall VfcRemoveNatRange(_QWORD *a1, int *a2, __int128 *a3, __int16 a4, __int16 a5)
{
  __int64 result; // rax
  _BYTE *v10; // rdx
  unsigned int v11; // ecx
  __int128 v12; // xmm0
  unsigned int v13; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v14; // [rsp+64h] [rbp-9Ch]
  _BYTE *v15; // [rsp+68h] [rbp-98h]
  _BYTE v16[3136]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(v16, 0, 0xC38u);
  v14 = 0;
  v15 = v16;
  v13 = 3128;
  result = VfcBuildSpecifierItem((__int64)&v13, a2);
  if ( (_DWORD)result == 0 )
  {
    v10 = v15;
    if ( v15 != nullptr )
    {
      if ( v13 < 0x20 )
        return 111;
      v10 = &v15[v14];
      v11 = v13 - 32;
      *(_OWORD *)v10 = 0;
      *((_OWORD *)v10 + 1) = 0;
      *(_DWORD *)v10 = 32;
      v10[4] = 2;
    }
    else
    {
      if ( v14 + 32 < v14 )
        return 223;
      v11 = v13;
    }
    v12 = *a3;
    *((_WORD *)v10 + 13) = a5;
    *(__int128 *)(v10 + 8) = v12;
    *((_WORD *)v10 + 12) = a4;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 8706, v16, 3128 - v11, 0, 0, 0);
  }
  return result;
}


// ==================== 0x180005b40: VfcRemoveObject ====================
__int64 __fastcall VfcRemoveObject(_QWORD *a1, int *a2, int a3)
{
  __int64 v4; // rsi
  __int64 result; // rax
  __int16 v6; // [rsp+20h] [rbp-C88h]
  __int16 v7; // [rsp+28h] [rbp-C80h]
  _DWORD v8[2]; // [rsp+60h] [rbp-C48h] BYREF
  _BYTE *v9; // [rsp+68h] [rbp-C40h]
  _BYTE v10[3104]; // [rsp+70h] [rbp-C38h] BYREF

  v8[1] = 0;
  v9 = v10;
  v4 = a3;
  v8[0] = 3096;
  result = VfcBuildSpecifierItem((__int64)v8, a2);
  if ( (_DWORD)result == 0 )
  {
    v7 = *((_WORD *)&unk_180020204 + 12 * v4);
    v6 = 256;
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v6, v7, v10, 3096 - v8[0], 0, 0, 0);
  }
  return result;
}


// ==================== 0x180005c10: VfcReplaceGroupAndRules ====================
__int64 __fastcall VfcReplaceGroupAndRules(_QWORD *a1, int *a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // r15d
  unsigned __int64 v6; // rbx
  unsigned int v7; // edi
  unsigned int v8; // esi
  unsigned int v9; // ebp
  unsigned int v10; // edi
  unsigned int v11; // r14d
  __int64 v12; // rcx
  unsigned __int16 *v13; // rbp
  __int64 v14; // r15
  unsigned int v15; // edi
  __int64 v16; // r15
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  void *v19; // rax
  HANDLE v20; // rax
  unsigned int v21; // [rsp+60h] [rbp-58h]
  unsigned int v22; // [rsp+68h] [rbp-50h] BYREF
  _DWORD dwBytes[19]; // [rsp+6Ch] [rbp-4Ch]
  int *v24; // [rsp+C8h] [rbp+10h]

  v24 = a2;
  v4 = a3;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    v21 = v7;
    v22 = v7;
    v9 = v7;
    dwBytes[0] = 0;
    *(_QWORD *)&dwBytes[1] = v6 & -(__int64)(v7 != 0);
    v10 = VfcBuildSpecifierItem((__int64)&v22, a2);
    if ( v10 != 0 )
      break;
    v11 = 0;
    if ( v4 != 0 )
    {
      v12 = a4;
      v13 = (unsigned __int16 *)(a4 + 144);
      while ( 1 )
      {
        v14 = v12 + 160LL * v11;
        v10 = VfcBuildObjectItem((__int64)&v22, v14);
        if ( v10 != 0 )
          goto LABEL_20;
        v10 = VfcBuildGroupItem((__int64)&v22, v14);
        if ( v10 != 0 )
          goto LABEL_20;
        v15 = 0;
        if ( *v13 != 0 )
        {
          do
          {
            v16 = *((_QWORD *)v13 + 1) + 152LL * v15;
            result = VfcBuildObjectItem((__int64)&v22, v16);
            if ( (_DWORD)result != 0 )
              return result;
            result = VfcBuildRuleItem((__int64)&v22, v16);
            if ( (_DWORD)result != 0 )
              return result;
          }
          while ( ++v15 < *v13 );
        }
        v4 = a3;
        ++v11;
        v12 = a4;
        v13 += 80;
        if ( v11 >= a3 )
        {
          v9 = v21;
          break;
        }
      }
    }
    if ( v8 != 0 )
    {
      ++v8;
      v7 = v9;
      if ( v8 >= 2 )
      {
        v10 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 4617, v6, v9, 0, 0, 0);
        break;
      }
      a2 = v24;
    }
    else
    {
      v7 = dwBytes[0];
      ProcessHeap = GetProcessHeap();
      v19 = HeapAlloc(ProcessHeap, 0, v7);
      v6 = (unsigned __int64)v19;
      if ( v19 == nullptr )
        return 8;
      memset_0(v19, 0, v7);
      a2 = v24;
      v8 = 1;
    }
  }
LABEL_20:
  if ( v6 != 0 )
  {
    v20 = GetProcessHeap();
    HeapFree(v20, 0, (LPVOID)v6);
  }
  return v10;
}


// ==================== 0x180005e40: VfcReplaceLayerFlowTableAddress ====================
__int64 __fastcall VfcReplaceLayerFlowTableAddress(_QWORD *a1, int *a2, const void *a3)
{
  HANDLE ProcessHeap; // rax
  char *v7; // rax
  char *v8; // rbp
  unsigned int v9; // ebx
  char *v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // esi
  HANDLE v13; // rax
  unsigned int v15; // [rsp+60h] [rbp-42D8h] BYREF
  unsigned int v16; // [rsp+64h] [rbp-42D4h]
  char *v17; // [rsp+68h] [rbp-42D0h]
  _BYTE Src[17072]; // [rsp+70h] [rbp-42C8h] BYREF

  ProcessHeap = GetProcessHeap();
  v7 = (char *)HeapAlloc(ProcessHeap, 0, 0x4EC0u);
  v8 = v7;
  if ( v7 != nullptr )
  {
    memset_0(v7, 0, 0x4EC0u);
    v16 = 0;
    v17 = v8;
    v15 = 20160;
    v9 = VfcBuildSpecifierItem((__int64)&v15, a2);
    if ( v9 != 0 )
    {
LABEL_13:
      v13 = GetProcessHeap();
      HeapFree(v13, 0, v8);
      return v9;
    }
    v10 = v17;
    if ( v17 != nullptr )
    {
      v11 = 8;
      if ( v15 < 8 )
      {
LABEL_6:
        v9 = 111;
        goto LABEL_13;
      }
      v10 = &v17[v16];
      v12 = v15 - 8;
      *(_QWORD *)v10 = 0;
      *(_DWORD *)v10 = 8;
      v10[4] = 8;
    }
    else
    {
      v11 = v16 + 8;
      if ( v16 + 8 < v16 )
      {
        v9 = 223;
        goto LABEL_13;
      }
      v12 = v15;
    }
    *((_WORD *)v10 + 3) = 17064;
    memcpy_0(Src, a3, 0x42A8u);
    if ( v12 >= 0x42A8 )
    {
      memcpy_0(&v10[v11], Src, 0x42A8u);
      *(_DWORD *)v10 += 17064;
      v9 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 4488, v8, 37224 - v12, 0, 0, 0);
      goto LABEL_13;
    }
    goto LABEL_6;
  }
  return 8;
}


// ==================== 0x180005ff0: VfcReplaceObjectSet ====================
__int64 __fastcall VfcReplaceObjectSet(_QWORD *a1, __int64 a2, unsigned __int16 *a3, unsigned __int16 a4)
{
  __int16 v5; // [rsp+20h] [rbp-18h]

  LOBYTE(v5) = 1;
  return VfcAddReplaceObjectSet(a1, a2, a3, a4, v5, 0);
}


// ==================== 0x180006010: VfcSampleFlowState ====================
__int64 __fastcall VfcSampleFlowState(
        _QWORD *a1,
        int *a2,
        int a3,
        char a4,
        char a5,
        __int16 a6,
        _QWORD *a7,
        unsigned int *a8)
{
  void *v9; // rbx
  __int64 result; // rax
  _DWORD *v11; // rdx
  int v12; // ecx
  int v13; // r15d
  unsigned int v14; // edi
  unsigned int v15; // ebx
  HANDLE ProcessHeap; // rax
  int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v20; // [rsp+68h] [rbp-98h]
  _DWORD v21[8]; // [rsp+70h] [rbp-90h]
  _BYTE v22[3136]; // [rsp+90h] [rbp-70h] BYREF

  HIBYTE(v21[1]) = a5;
  LOWORD(v21[1]) = 2;
  *(_QWORD *)&v21[3] = 0;
  v21[0] = 20;
  v9 = nullptr;
  v21[2] = a3;
  BYTE2(v21[1]) = a4;
  v20 = v22;
  v19 = 3124;
  result = VfcBuildSpecifierItem((__int64)&v19, a2);
  if ( (_DWORD)result == 0 )
  {
    v11 = v20;
    if ( v20 != nullptr )
    {
      if ( (unsigned int)v19 < 0x14 )
        return 111;
      v11 = (_DWORD *)((char *)v20 + HIDWORD(v19));
      v12 = v19 - 20;
      *(_OWORD *)v11 = 0;
      v11[4] = 0;
      *v11 = 20;
      *((_BYTE *)v11 + 4) = 2;
    }
    else
    {
      if ( (unsigned int)(HIDWORD(v19) + 20) < HIDWORD(v19) )
        return 223;
      v12 = v19;
    }
    v13 = 3124 - v12;
    qmemcpy(v11, v21, 20);
    v14 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, a6, v22, 3124 - v12, 0, 0, a8);
    if ( v14 == 234 )
    {
      v15 = *a8;
      ProcessHeap = GetProcessHeap();
      v9 = HeapAlloc(ProcessHeap, 0, v15);
      if ( v9 == nullptr )
        return 8;
      LOWORD(v18) = a6;
      LOWORD(v17) = 256;
      v14 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v17, v18, v22, v13, v9, *a8, a8);
    }
    if ( v14 != 0 )
    {
      if ( v9 != nullptr )
        VmsIfMemFree(v9);
    }
    else
    {
      *a7 = v9;
    }
    return v14;
  }
  return result;
}


// ==================== 0x180006214: VfcSerializeObjects ====================
__int64 __fastcall VfcSerializeObjects(
        _QWORD *a1,
        unsigned __int16 a2,
        __int16 a3,
        __int64 a4,
        int a5,
        _QWORD *a6,
        _DWORD *a7)
{
  void *v11; // rbx
  unsigned int v12; // esi
  unsigned int v13; // ebx
  HANDLE ProcessHeap; // rax
  char *v15; // rax
  HANDLE v16; // rax
  int v18; // [rsp+20h] [rbp-68h]
  int v19; // [rsp+28h] [rbp-60h]

  v11 = nullptr;
  if ( a6 != nullptr && a7 != nullptr && a1 != nullptr )
  {
    *a7 = 0;
    v12 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, a3, a4, a5, 0, 0, a7);
    if ( v12 == 234 )
    {
      a2 += 536;
      v13 = *a7 + a2;
      ProcessHeap = GetProcessHeap();
      v15 = (char *)HeapAlloc(ProcessHeap, 0, v13);
      v11 = v15;
      if ( v15 == nullptr )
      {
        v12 = 8;
        goto LABEL_7;
      }
      LOWORD(v19) = a3;
      LOWORD(v18) = 256;
      v12 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v18, v19, a4, a5, &v15[a2], *a7, a7);
    }
    if ( v12 == 0 )
    {
      *a6 = v11;
      *a7 += a2;
      return v12;
    }
LABEL_7:
    *a6 = 0;
    *a7 = 0;
    if ( v11 != nullptr )
    {
      v16 = GetProcessHeap();
      HeapFree(v16, 0, v11);
    }
    return v12;
  }
  return 87;
}


// ==================== 0x1800063a0: VfcSerializeObjectsGlobal ====================
__int64 __fastcall VfcSerializeObjectsGlobal(_QWORD *a1, _QWORD *a2, _DWORD *a3)
{
  return VfcSerializeObjects(a1, 0, 20489, 0, 0, a2, a3);
}


// ==================== 0x1800063e0: VfcSerializeObjectsOnPort ====================
__int64 __fastcall VfcSerializeObjectsOnPort(_QWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4)
{
  return VfcSerializeObjects(a1, 0x28u, 66, a2, 40, a3, a4);
}


// ==================== 0x180006420: VfcSerializeObjectsOnSwitch ====================
__int64 __fastcall VfcSerializeObjectsOnSwitch(_QWORD *a1, _QWORD *a2, _DWORD *a3)
{
  return VfcSerializeObjects(a1, 0, 16386, 0, 0, a2, a3);
}


// ==================== 0x180006460: VfcSetGroupCondition ====================
__int64 __fastcall VfcSetGroupCondition(_QWORD *a1, int *a2, __int64 a3)
{
  __int64 result; // rax
  _BYTE *v6; // rcx
  unsigned int v7; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v8; // [rsp+64h] [rbp-9Ch]
  _BYTE *v9; // [rsp+68h] [rbp-98h]
  _BYTE v10[3104]; // [rsp+70h] [rbp-90h] BYREF

  v8 = 0;
  v9 = v10;
  v7 = 3096;
  result = VfcBuildSpecifierItem((__int64)&v7, a2);
  if ( (_DWORD)result == 0 )
  {
    if ( v9 != nullptr )
    {
      if ( v7 < 0x18 )
        return 111;
      v6 = &v9[v8];
      v8 = 24;
      v9 = v6;
      v7 -= 24;
      *(_OWORD *)v6 = 0;
      *((_QWORD *)v6 + 2) = 0;
      *(_DWORD *)v6 = 24;
      v6[4] = 21;
    }
    else
    {
      if ( v8 + 24 < v8 )
        return 223;
      v8 += 24;
    }
    result = VfcBuildCondition(&v7, a3);
    if ( (_DWORD)result == 0 )
      return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 4614, v10, 3096 - v7, 0, 0, 0);
  }
  return result;
}


// ==================== 0x1800065a0: VfcSetGroupOption ====================
__int64 __fastcall VfcSetGroupOption(_QWORD *a1, int *a2, char a3, _BYTE *a4)
{
  __int64 result; // rax
  _BYTE *v8; // rbx
  unsigned int v9; // edi
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rbx
  unsigned int v13; // [rsp+60h] [rbp-C68h] BYREF
  unsigned int v14; // [rsp+64h] [rbp-C64h]
  _BYTE *v15; // [rsp+68h] [rbp-C60h]
  _BYTE v16[3104]; // [rsp+70h] [rbp-C58h] BYREF

  v14 = 0;
  v15 = v16;
  v13 = 3096;
  result = VfcBuildSpecifierItem((__int64)&v13, a2);
  if ( (_DWORD)result == 0 )
  {
    v8 = v15;
    if ( v15 != nullptr )
    {
      v9 = v13;
      if ( v13 < 0x48 )
        return 111;
      v8 = &v15[v14];
      memset_0(v8, 0, 0x48u);
      *(_DWORD *)v8 = 72;
      v10 = v9 - 72;
      v8[4] = 2;
    }
    else
    {
      if ( v14 + 72 < v14 )
        return 223;
      v10 = v13;
    }
    v8[6] = a3;
    v11 = 16;
    v12 = v8 - a4;
    do
    {
      a4[v12 + 7] = *a4;
      ++a4;
      --v11;
    }
    while ( v11 != 0 );
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 4616, v16, 3096 - v10, 0, 0, 0);
  }
  return result;
}


// ==================== 0x1800066e0: VfcSetInformation ====================
__int64 __fastcall VfcSetInformation(_QWORD *a1, int *a2, __int16 a3, const void *a4, unsigned __int16 a5)
{
  unsigned int v7; // r14d
  HANDLE ProcessHeap; // rax
  char *v9; // rax
  void *v10; // r15
  unsigned int v11; // ebx
  char *v12; // rdi
  unsigned int v13; // ebx
  unsigned int v14; // esi
  unsigned int v15; // ebp
  HANDLE v16; // rax
  unsigned int v18; // [rsp+60h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+64h] [rbp-44h]
  char *v20; // [rsp+68h] [rbp-40h]

  v7 = a5 + 3096;
  ProcessHeap = GetProcessHeap();
  v9 = (char *)HeapAlloc(ProcessHeap, 0, v7);
  v10 = v9;
  if ( v9 != nullptr )
  {
    v19 = 0;
    v20 = v9;
    v18 = a5 + 3096;
    v11 = VfcBuildSpecifierItem((__int64)&v18, a2);
    if ( v11 != 0 )
    {
LABEL_17:
      v16 = GetProcessHeap();
      HeapFree(v16, 0, v10);
      return v11;
    }
    v12 = v20;
    if ( v20 != nullptr )
    {
      v13 = 8;
      if ( v18 < 8 )
      {
LABEL_6:
        v11 = 111;
        goto LABEL_17;
      }
      v12 = &v20[v19];
      v14 = v18 - 8;
      *(_QWORD *)v12 = 0;
      *(_DWORD *)v12 = 8;
      v12[4] = 8;
    }
    else
    {
      v13 = v19 + 8;
      if ( v19 + 8 < v19 )
      {
        v11 = 223;
        goto LABEL_17;
      }
      v14 = v18;
    }
    *((_WORD *)v12 + 3) = a5;
    if ( a5 != 0 )
    {
      if ( a4 == nullptr )
      {
        v11 = 87;
        goto LABEL_17;
      }
      v15 = (a5 + 3) & 0xFFFFFFFC;
      if ( v15 > v14 )
        goto LABEL_6;
      memcpy_0(&v12[v13], a4, a5);
      *(_DWORD *)v12 += v15;
      v14 -= v15;
    }
    v11 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, a3, v10, v7 - v14, 0, 0, 0);
    goto LABEL_17;
  }
  return 8;
}


// ==================== 0x180006890: VfcSetLayerMetadataValue ====================
__int64 __fastcall VfcSetLayerMetadataValue(_QWORD *a1, int *a2, __int128 *a3, int a4, void *Src)
{
  HANDLE ProcessHeap; // rax
  char *v10; // rax
  void *v11; // r14
  unsigned int v12; // ebx
  char *v13; // rdi
  unsigned int v14; // ebx
  unsigned int v15; // esi
  unsigned int v16; // eax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  HANDLE v25; // rax
  unsigned int v27; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v28; // [rsp+64h] [rbp-9Ch]
  char *v29; // [rsp+68h] [rbp-98h]
  size_t Size; // [rsp+70h] [rbp-90h]
  _OWORD v31[8]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v32; // [rsp+100h] [rbp+0h]
  char v33[16012]; // [rsp+104h] [rbp+4h] BYREF

  LODWORD(Size) = a4;
  memset_0(v31, 0, 0x3F04u);
  if ( (unsigned int)(a4 - 1) > 0x3E7F || a3 == nullptr || Src == nullptr )
    return 87;
  ProcessHeap = GetProcessHeap();
  v10 = (char *)HeapAlloc(ProcessHeap, 0, 0x4B1Cu);
  v11 = v10;
  if ( v10 != nullptr )
  {
    v28 = 0;
    v29 = v10;
    v27 = 19228;
    v12 = VfcBuildSpecifierItem((__int64)&v27, a2);
    if ( v12 != 0 )
    {
LABEL_16:
      v25 = GetProcessHeap();
      HeapFree(v25, 0, v11);
      return v12;
    }
    v13 = v29;
    if ( v29 != nullptr )
    {
      v14 = 8;
      if ( v27 < 8 )
      {
LABEL_9:
        v12 = 111;
        goto LABEL_16;
      }
      v13 = &v29[v28];
      v15 = v27 - 8;
      *(_QWORD *)v13 = 0;
      *(_DWORD *)v13 = 8;
      v13[4] = 8;
    }
    else
    {
      v14 = v28 + 8;
      if ( v28 + 8 < v28 )
      {
        v12 = 223;
        goto LABEL_16;
      }
      v15 = v27;
    }
    v16 = Size;
    *((_WORD *)v13 + 3) = 16132;
    v17 = *a3;
    v32 = v16;
    v18 = a3[1];
    v31[0] = v17;
    v19 = a3[2];
    v31[1] = v18;
    v20 = a3[3];
    v31[2] = v19;
    v21 = a3[4];
    v31[3] = v20;
    v22 = a3[5];
    v31[4] = v21;
    v23 = a3[6];
    v31[5] = v22;
    v24 = a3[7];
    v31[6] = v23;
    v31[7] = v24;
    memcpy_0(v33, Src, v16);
    if ( v15 >= 0x3F04 )
    {
      memcpy_0(&v13[v14], v31, 0x3F04u);
      *(_DWORD *)v13 += 16132;
      v12 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 4513, v11, 35360 - v15, 0, 0, 0);
      goto LABEL_16;
    }
    goto LABEL_9;
  }
  return 8;
}


// ==================== 0x180006ae0: VfcSetPortTraceFilters ====================
__int64 __fastcall VfcSetPortTraceFilters(_QWORD *a1, int *a2, __int64 a3, int a4)
{
  __int64 result; // rax
  _BYTE *v8; // rcx
  _BYTE *v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // r8d
  __int64 v12; // r9
  __int64 v13; // rcx
  unsigned int v14; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v15; // [rsp+64h] [rbp-9Ch]
  _BYTE *v16; // [rsp+68h] [rbp-98h]
  _BYTE v17[3104]; // [rsp+70h] [rbp-90h] BYREF

  v15 = 0;
  v16 = v17;
  v14 = 3096;
  result = VfcBuildSpecifierItem((__int64)&v14, a2);
  if ( (_DWORD)result == 0 )
  {
    if ( v16 != nullptr )
    {
      if ( v14 < 0x18 )
        return 111;
      v8 = &v16[v15];
      v15 = 24;
      v16 = v8;
      v14 -= 24;
      *(_OWORD *)v8 = 0;
      *((_QWORD *)v8 + 2) = 0;
      *(_DWORD *)v8 = 24;
      v8[4] = 21;
    }
    else
    {
      if ( v15 + 24 < v15 )
        return 223;
      v15 += 24;
    }
    result = VfcBuildCondition(&v14, a3);
    if ( (_DWORD)result != 0 )
      return result;
    v9 = v16;
    if ( v16 != nullptr )
    {
      v10 = 8;
      if ( v14 < 8 )
        return 111;
      v9 = &v16[v15];
      v11 = v14 - 8;
      *(_QWORD *)v9 = 0;
      *(_DWORD *)v9 = 8;
      v9[4] = 2;
    }
    else
    {
      v10 = v15 + 8;
      if ( v15 + 8 < v15 )
        return 223;
      v11 = v14;
    }
    if ( v9 != nullptr )
    {
      if ( v11 < 4 )
        return 111;
      v11 -= 4;
      *(_DWORD *)&v9[v10] = a4;
      *(_DWORD *)v9 += 4;
    }
    else if ( v10 + 4 < v10 )
    {
      return 223;
    }
    if ( v9 != nullptr )
    {
      if ( v11 < 4 )
        return 111;
      if ( a3 != -56 )
        *(_WORD *)&v9[v10 + 4] = *(_WORD *)(a3 + 56);
      v11 -= 4;
      *(_DWORD *)v9 += 4;
    }
    else if ( v10 + 8 < v10 + 4 )
    {
      return 223;
    }
    if ( v9 != nullptr )
    {
      if ( v11 < 4 )
        return 111;
      if ( a3 != -60 )
        *(_DWORD *)&v9[v10 + 8] = *(_DWORD *)(a3 + 60);
      v11 -= 4;
      *(_DWORD *)v9 += 4;
    }
    else if ( v10 + 12 < v10 + 8 )
    {
      return 223;
    }
    v12 = v10 + 12;
    if ( v9 != nullptr )
    {
      if ( v11 < 4 )
        return 111;
      if ( a3 != -64 )
        *(_DWORD *)&v9[v12] = *(_DWORD *)(a3 + 64);
      v11 -= 4;
      *(_DWORD *)v9 += 4;
    }
    else if ( v10 + 16 < v10 + 12 )
    {
      return 223;
    }
    v13 = v10 + 16;
    if ( v9 != nullptr )
    {
      if ( v11 < 4 )
        return 111;
      if ( a3 != -68 )
        v9[v13] = *(_BYTE *)(a3 + 68);
      v11 -= 4;
      *(_DWORD *)v9 += 4;
    }
    else if ( (int)v12 + 8 < (unsigned int)v13 )
    {
      return 223;
    }
    return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 183, v17, 3096 - v11, 0, 0, 0);
  }
  return result;
}


// ==================== 0x180006d70: VfcUnblockLayerCreation ====================
__int64 __fastcall VfcUnblockLayerCreation(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 9;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x180006dc0: VfcUnblockPort ====================
__int64 __fastcall VfcUnblockPort(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 3;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x180006e10: VfcUnblockPortOnRestore ====================
__int64 __fastcall VfcUnblockPortOnRestore(_QWORD *a1)
{
  __int16 v2; // [rsp+20h] [rbp-48h]
  __int16 v3; // [rsp+28h] [rbp-40h]

  v3 = 5;
  v2 = 256;
  return VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v2, v3, 0, 0, 0, 0, 0);
}


// ==================== 0x180006e60: VfcWithdrawNatRange ====================
__int64 __fastcall VfcWithdrawNatRange(_QWORD *a1, int *a2, int a3, _QWORD *a4, unsigned int *a5)
{
  void *v9; // rdi
  __int64 result; // rax
  _BYTE *v11; // rdx
  unsigned int v12; // ecx
  unsigned int v13; // r15d
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  HANDLE ProcessHeap; // rax
  int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+28h] [rbp-D8h]
  unsigned int v19; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v20; // [rsp+64h] [rbp-9Ch]
  _BYTE *v21; // [rsp+68h] [rbp-98h]
  _BYTE v22[3120]; // [rsp+70h] [rbp-90h] BYREF

  v9 = nullptr;
  memset_0(v22, 0, 0xC24u);
  v20 = 0;
  v21 = v22;
  v19 = 3108;
  result = VfcBuildSpecifierItem((__int64)&v19, a2);
  if ( (_DWORD)result == 0 )
  {
    v11 = v21;
    if ( v21 != nullptr )
    {
      if ( v19 < 0xC )
        return 111;
      v11 = &v21[v20];
      v12 = v19 - 12;
      *(_QWORD *)v11 = 0;
      *((_DWORD *)v11 + 2) = 0;
      *(_DWORD *)v11 = 12;
      v11[4] = 2;
    }
    else
    {
      if ( v20 + 12 < v20 )
        return 223;
      v12 = v19;
    }
    v13 = 3108 - v12;
    *((_DWORD *)v11 + 2) = a3;
    v14 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], 256, 8705, v22, 3108 - v12, 0, 0, a5);
    if ( v14 == 234 )
    {
      v15 = *a5;
      ProcessHeap = GetProcessHeap();
      v9 = HeapAlloc(ProcessHeap, 0, v15);
      if ( v9 == nullptr )
        return 8;
      LOWORD(v18) = 8705;
      LOWORD(v17) = 256;
      v14 = VmsSendFilterIoControlEx(*a1, a1[3], a1[4], a1[1], v17, v18, v22, v13, v9, *a5, a5);
    }
    if ( v14 != 0 )
    {
      if ( v9 != nullptr )
        VmsIfMemFree(v9);
    }
    else
    {
      *a4 = v9;
    }
    return v14;
  }
  return result;
}


// ==================== 0x180007050: MaskAddress ====================
unsigned __int8 __fastcall MaskAddress(void *Src, unsigned __int8 a2, unsigned int a3, unsigned __int8 a4, void *a5)
{
  unsigned __int64 v7; // rbx
  char v8; // di
  size_t v9; // rbx
  unsigned __int8 result; // al
  char v11; // di
  char v12; // al
  char v13; // dl

  v7 = a2;
  memset_0(a5, a4, a3);
  v8 = v7;
  v9 = v7 >> 3;
  result = (unsigned __int8)memcpy_0(a5, Src, v9);
  v11 = v8 & 7;
  if ( v11 != 0 )
  {
    v12 = (1 << (8 - v11)) - 1;
    v13 = a4 & v12;
    result = ~v12;
    *((_BYTE *)a5 + v9) = v13 | result & *((_BYTE *)Src + v9);
  }
  return result;
}


// ==================== 0x1800070f0: VmsEnumeratePort ====================
__int64 __fastcall VmsEnumeratePort(const unsigned __int16 *a1, __int64 a2, __int64 a3, _SECURITY_ATTRIBUTES *a4)
{
  char *v4; // r12
  char *v5; // rbx
  unsigned __int16 *v6; // rdi
  unsigned int v7; // eax
  __int64 v8; // rdx
  struct _VMSIF_HANDLE *v9; // r15
  unsigned int v10; // esi
  unsigned int v11; // r14d
  unsigned int v12; // eax
  char *v13; // r12
  char *v14; // r14
  const unsigned __int16 *v15; // rbx
  unsigned __int16 *v16; // rcx
  __int64 v17; // r15
  unsigned __int16 *v18; // r13
  __int64 v19; // rdi
  __int64 v20; // r12
  unsigned int v22; // [rsp+20h] [rbp-59h]
  unsigned int v23; // [rsp+28h] [rbp-51h]
  void *v24; // [rsp+30h] [rbp-49h]
  __int64 v25; // [rsp+40h] [rbp-39h] BYREF
  char *v26; // [rsp+48h] [rbp-31h] BYREF
  char *v27; // [rsp+50h] [rbp-29h] BYREF
  HANDLE hObject; // [rsp+58h] [rbp-21h] BYREF
  const unsigned __int16 *v29; // [rsp+60h] [rbp-19h]
  unsigned __int16 *v30; // [rsp+68h] [rbp-11h]
  __int64 v31; // [rsp+70h] [rbp-9h]
  __int64 v32; // [rsp+78h] [rbp-1h]
  _DWORD v33[4]; // [rsp+80h] [rbp+7h] BYREF

  hObject = (HANDLE)-1LL;
  v4 = nullptr;
  v5 = nullptr;
  v27 = nullptr;
  v30 = nullptr;
  v6 = nullptr;
  v32 = a3;
  v31 = a2;
  v29 = a1;
  v7 = VmsIfDriverOpenRaw(a1, a2, a3, a4, v22, v23, v24, (struct _VMSIF_HANDLE **)&hObject);
  v9 = (struct _VMSIF_HANDLE *)hObject;
  v10 = v7;
  if ( v7 == 0 )
  {
    v26 = nullptr;
    v11 = 0;
    v33[0] = 0;
    *(_QWORD *)&v33[1] = 3640;
    LODWORD(v25) = 0;
    v12 = VmsIfIoEnumeratorPrepareEx(hObject, v8, &v26);
    if ( v12 == 0 )
    {
      v12 = VmsIfIoEnumeratorExecuteEx((_DWORD)v26, (unsigned int)&v25, (unsigned int)&v27, 3640, (__int64)v33);
      v4 = v27;
      v11 = v25;
    }
    v10 = VmsIfIoFinalize(v26, v12);
    if ( v10 == 0 )
    {
      v5 = v4;
      v26 = v4;
      if ( v11 != 0 )
      {
        v13 = (char *)v11;
        v14 = v5;
        v15 = v29;
        v27 = v13;
        do
        {
          LODWORD(v25) = 0;
          v10 = VmsIfPortEnumerate(v9, (__int64)&v25);
          if ( v10 == 0 )
          {
            v16 = v6;
            v6 = v30;
            v29 = v30;
            if ( v16 != nullptr )
              VmsIfMemFree(v16);
            if ( (_DWORD)v25 != 0 )
            {
              v17 = (unsigned int)v25;
              v18 = v6;
              v19 = v32;
              v20 = v31;
              do
              {
                ((void (__fastcall *)(char *, unsigned __int16 *, __int64, __int64))v15)(v14, v18, v20, v19);
                v18 += 4774;
                --v17;
              }
              while ( v17 != 0 );
              v6 = (unsigned __int16 *)v29;
              v9 = (struct _VMSIF_HANDLE *)hObject;
              v13 = v27;
            }
          }
          v14 += 3640;
          v27 = --v13;
        }
        while ( v13 != nullptr );
        v5 = v26;
      }
    }
  }
  if ( v9 != nullptr )
    VmsIfDriverClose(v9);
  if ( v6 != nullptr )
    VmsIfMemFree(v6);
  if ( v5 != nullptr )
    VmsIfMemFree(v5);
  return v10;
}


// ==================== 0x1800072c4: VmsFillControlBlock ====================
__int64 __fastcall VmsFillControlBlock(__int64 Val, __int64 a2, __int128 *a3, __int16 a4, __int16 a5, __int64 a6)
{
  unsigned int v8; // ebx
  __int64 v11; // rdi
  _WORD *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int16 v15; // ax
  _WORD *v16; // rax
  _WORD *v17; // rcx
  __int64 v18; // r14
  __int16 v19; // ax
  _WORD *v20; // rax
  __int128 v21; // xmm0

  v8 = 0;
  v11 = 128;
  v12 = (_WORD *)(a6 + 16);
  if ( Val != 0 )
  {
    v13 = 128;
    v14 = Val - (_QWORD)v12;
    do
    {
      if ( v13 == -2147483518 )
        break;
      v15 = *(_WORD *)((char *)v12 + v14);
      if ( v15 == 0 )
        break;
      *v12++ = v15;
      --v13;
    }
    while ( v13 != 0 );
    v16 = v12 - 1;
    if ( v13 != 0 )
      v16 = v12;
    *v16 = 0;
    if ( v13 == 0 )
      return 87;
  }
  else
  {
    memset_0(v12, 0, 0x100u);
  }
  v17 = (_WORD *)(a6 + 272);
  if ( a2 == 0 )
  {
    memset_0(v17, 0, 0x100u);
LABEL_21:
    v21 = *a3;
    *(_WORD *)(a6 + 528) = a4;
    *(__int128 *)a6 = v21;
    *(_WORD *)(a6 + 530) = a5;
    return v8;
  }
  v18 = a2 - (_QWORD)v17;
  do
  {
    if ( v11 == -2147483518 )
      break;
    v19 = *(_WORD *)((char *)v17 + v18);
    if ( v19 == 0 )
      break;
    *v17++ = v19;
    --v11;
  }
  while ( v11 != 0 );
  v20 = v17 - 1;
  if ( v11 != 0 )
    v20 = v17;
  *v20 = 0;
  if ( v11 != 0 )
    goto LABEL_21;
  return 87;
}


// ==================== 0x1800073e0: VmsSendDeviceIoControl ====================
__int64 __fastcall VmsSendDeviceIoControl(
        const WCHAR *a1,
        DWORD a2,
        void *a3,
        DWORD a4,
        void *lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD a7)
{
  DWORD LastError; // ebx
  HANDLE FileW; // rdi
  DWORD *lpBytesReturned; // rax
  int v14; // [rsp+40h] [rbp-18h] BYREF

  LastError = 0;
  v14 = 0;
  FileW = CreateFileW(a1, 0xC0000000, 3u, nullptr, 3u, 0x80u, nullptr);
  if ( FileW == (HANDLE)-1LL )
  {
    return GetLastError();
  }
  else
  {
    lpBytesReturned = (DWORD *)&v14;
    if ( a7 != nullptr )
      lpBytesReturned = a7;
    if ( !DeviceIoControl(FileW, a2, a3, a4, lpOutBuffer, nOutBufferSize, lpBytesReturned, nullptr) )
      LastError = GetLastError();
    CloseHandle(FileW);
  }
  return LastError;
}


// ==================== 0x1800074dc: VmsSendFilterIoControlAsync ====================
__int64 __fastcall VmsSendFilterIoControlAsync(
        HANDLE hDevice,
        __int64 Val,
        __int64 a3,
        __int128 *a4,
        DWORD BytesReturned,
        int a6,
        void *Src,
        size_t Size,
        LPVOID lpOutBuffer,
        int a10,
        int a11,
        LPOVERLAPPED lpOverlapped)
{
  size_t v12; // rdi
  unsigned int v17; // ebx
  unsigned int LastError; // ebx
  HANDLE ProcessHeap; // rax
  char *v20; // rax
  char *v21; // rsi
  HANDLE v22; // rax

  v12 = (unsigned int)Size;
  v17 = Size + 536;
  BytesReturned = Size + 536;
  if ( (int)Size + 536 > (unsigned int)Size )
  {
    ProcessHeap = GetProcessHeap();
    v20 = (char *)HeapAlloc(ProcessHeap, 0, v17);
    v21 = v20;
    if ( v20 != nullptr )
    {
      LastError = VmsFillControlBlock(Val, a3, a4, 256, 8451, (__int64)v20);
      if ( LastError == 0 )
      {
        if ( (_DWORD)v12 != 0 )
          memcpy_0(v21 + 536, Src, v12);
        if ( !DeviceIoControl(hDevice, 0x223E00u, v21, BytesReturned, lpOutBuffer, 0x14u, &BytesReturned, lpOverlapped) )
          LastError = GetLastError();
      }
      v22 = GetProcessHeap();
      HeapFree(v22, 0, v21);
    }
    else
    {
      return 8;
    }
  }
  else
  {
    return 87;
  }
  return LastError;
}


// ==================== 0x180007640: VmsSendFilterIoControlEx ====================
__int64 __fastcall VmsSendFilterIoControlEx(
        const WCHAR *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int16 a5,
        __int16 a6,
        void *Src,
        unsigned int Size,
        void *a9,
        DWORD a10,
        DWORD *a11)
{
  DWORD v15; // ebp
  unsigned int v16; // ebx
  HANDLE ProcessHeap; // rax
  char *v18; // rsi
  HANDLE v19; // rax

  v15 = Size + 536;
  if ( Size + 536 > Size )
  {
    ProcessHeap = GetProcessHeap();
    v18 = (char *)HeapAlloc(ProcessHeap, 0, v15);
    if ( v18 != nullptr )
    {
      v16 = VmsFillControlBlock(a2, a3, a4, a5, a6, (__int64)v18);
      if ( v16 == 0 )
      {
        if ( Size != 0 )
          memcpy_0(v18 + 536, Src, Size);
        v16 = VmsSendDeviceIoControl(a1, 0x223E00u, v18, v15, a9, a10, a11);
      }
      v19 = GetProcessHeap();
      HeapFree(v19, 0, v18);
    }
    else
    {
      return 8;
    }
  }
  else
  {
    return 87;
  }
  return v16;
}


// ==================== 0x180007780: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  BOOL v3; // ebx
  int v4; // edi
  REGHANDLE v5; // rcx

  v3 = false;
  v4 = 0;
  if ( fdwReason != 0 )
  {
    if ( fdwReason == 1 )
      v4 = VmsIfLiteInitialize(hinstDLL, fdwReason, lpvReserved);
  }
  else
  {
    if ( g_VmsIfCapabilitiesBlob != nullptr )
    {
      VmsIfMemFree(g_VmsIfCapabilitiesBlob);
      g_VmsIfCapabilitiesBlob = nullptr;
    }
    DeleteCriticalSection(&g_VmsIfHandleCountLock);
    v5 = RegHandle;
    RegHandle = 0;
    dword_1800217A0 = 0;
    EventUnregister(v5);
  }
  LOBYTE(v3) = v4 == 0;
  return v3;
}


// ==================== 0x180007810: ?VmsIfIoctlMemAlloc@@YAPEAX_K@Z ====================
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


// ==================== 0x180007844: ?VmsIfpMemAlloc@@YAK_KPEAPEAX@Z ====================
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


// ==================== 0x1800078b0: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x1800078e0: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180007910: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180007990: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180007a30: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180007a3c: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180007a80: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180007aac: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180007b2c: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x180007bec: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180007c40: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180007ca0: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180007cfc: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180007f84: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180008240: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000835c: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180008fb0: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x18000915c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
// Hidden C++ exception states: #wind=1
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
  unsigned __int64 v14; // r8
  unsigned int v15; // esi
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const char *v19; // r9
  unsigned int v20; // r8d
  const char *v21; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v22; // rcx
  HANDLE v23; // rbx
  _DWORD *v24; // rax
  unsigned int v25; // r8d
  _DWORD *v26; // r14
  unsigned int v27; // r8d
  int v28; // eax
  unsigned int v29; // r8d
  HANDLE ProcessHeap; // rax
  unsigned int v31; // r8d
  const char *v32; // r9
  unsigned int v33; // r8d
  const char *v34; // r9
  unsigned int v35; // r8d
  const char *v36; // r9
  unsigned int v37; // r8d
  const char *v38; // r9
  int v39; // [rsp+28h] [rbp-E0h]
  int v40; // [rsp+28h] [rbp-E0h]
  int v41; // [rsp+28h] [rbp-E0h]
  HANDLE hHandle; // [rsp+38h] [rbp-D0h] BYREF
  __m128i hHandle_8; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v44[2]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v44[1] = -2;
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
  v44[0] = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, v44, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal, 120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15, v39);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15, v40);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v44[0]);
  if ( 4 * v44[0] != 0 )
  {
    *a2 = v22;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    v23 = hHandle;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v24 = wil::details::ProcessHeapAlloc(8u, 0x78u, v14);
  v26 = v24;
  if ( v24 == nullptr )
  {
    v15 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v25, (const char *)0x8007000ELL, 120);
    goto LABEL_18;
  }
  hHandle_8 = 0;
  v28 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&hHandle_8, Name, v24);
  v15 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v29, (const char *)(unsigned int)v28, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&hHandle_8);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v27, (const char *)v15, v41);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v31, v32);
    if ( v6 != nullptr && !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
    return v15;
  }
  *v26 = 1;
  *((_QWORD *)v26 + 1) = v6;
  v23 = nullptr;
  hHandle = nullptr;
  *((_QWORD *)v26 + 2) = hHandle_8.m128i_i64[0];
  hHandle_8.m128i_i64[0] = 0;
  *((_QWORD *)v26 + 3) = hHandle_8.m128i_i64[1];
  hHandle_8.m128i_i64[1] = 0;
  memset_0((char *)v26 + 34, 0, 0x56u);
  *((_WORD *)v26 + 16) = 88;
  v26[9] = 1;
  memset_0(v26 + 10, 0, 0x50u);
  *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v26;
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&hHandle_8);
LABEL_24:
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v35, v36);
  if ( v23 != nullptr && !CloseHandle(v23) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v37, v38);
  return 0;
}


// ==================== 0x180009530: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
// Hidden C++ exception states: #wind=1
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
  void *v12; // rsi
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
  _DWORD *v24; // rax
  unsigned int v25; // r8d
  _DWORD *v26; // r14
  unsigned int v27; // r8d
  int v28; // eax
  unsigned int v29; // r8d
  HANDLE ProcessHeap; // rax
  unsigned int v31; // r8d
  const char *v32; // r9
  unsigned int v33; // r8d
  const char *v34; // r9
  unsigned int v35; // r8d
  const char *v36; // r9
  unsigned int v37; // r8d
  const char *v38; // r9
  int v39; // [rsp+28h] [rbp-E0h]
  int v40; // [rsp+28h] [rbp-E0h]
  int v41; // [rsp+28h] [rbp-E0h]
  HANDLE hHandle; // [rsp+38h] [rbp-D0h] BYREF
  __m128i hHandle_8; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v44[2]; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  v44[1] = -2;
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
  v44[0] = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, v44, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal, 304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15, v39);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15, v40);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v44[0]);
  if ( 4 * v44[0] != 0 )
  {
    *a2 = v22;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    v23 = hHandle;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v24 = wil::details::ProcessHeapAlloc(8u, 0x130u, v14);
  v26 = v24;
  if ( v24 == nullptr )
  {
    v15 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v25, (const char *)0x8007000ELL, 304);
    goto LABEL_18;
  }
  hHandle_8 = 0;
  v28 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&hHandle_8, Name, v24);
  v15 = v28;
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v29, (const char *)(unsigned int)v28, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&hHandle_8);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
LABEL_18:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v27, (const char *)v15, v41);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v31, v32);
    if ( v6 != nullptr && !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
    return v15;
  }
  *v26 = 1;
  *((_QWORD *)v26 + 1) = v6;
  v23 = nullptr;
  *((_QWORD *)v26 + 2) = hHandle_8.m128i_i64[0];
  hHandle_8.m128i_i64[0] = 0;
  *((_QWORD *)v26 + 3) = hHandle_8.m128i_i64[1];
  hHandle_8.m128i_i64[1] = 0;
  memset_0(v26 + 10, 0, 0x108u);
  *((_QWORD *)v26 + 4) = 0;
  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v26 + 10));
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v26 + 58), 0, 0);
  *((_QWORD *)v26 + 34) = 0;
  *((_QWORD *)v26 + 35) = 0;
  *((_QWORD *)v26 + 36) = 0;
  *((_QWORD *)v26 + 37) = 0;
  *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v26;
  wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&hHandle_8);
LABEL_24:
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v35, v36);
  if ( v23 != nullptr && !CloseHandle(v23) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v37, v38);
  return 0;
}


// ==================== 0x18000991c: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x180009ae0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180009af4: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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


// ==================== 0x180009bd4: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x180009c84: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180009cb4: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x180009f90: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x18000a010: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x18000a040: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x18000a1c0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x18000a204: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_1800149AA;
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


// ==================== 0x18000a4d8: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x18000a550: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x18000a5b4: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x18000a6f8: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x18000a7f0: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x18000a8bc: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x18000aa34: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x18000ac04: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x18000af1c: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x18000afa0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x18000b0cc: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x18000b134: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x18000b260: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x18000b328: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x18000b3b8: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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


// ==================== 0x18000b508: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x18000b634: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x18000b744: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x18000b770: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x18000b784: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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


// ==================== 0x18000b8d8: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x18000b8f8: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x18000b918: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x18000b950: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x18000b988: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x18000ba34: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
// Hidden C++ exception states: #wind=1
bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  unsigned __int64 v11; // r8
  void *v12; // rdi
  void *v13; // rsi
  HANDLE ProcessHeap; // rax
  HANDLE v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  void *v18[2]; // [rsp+38h] [rbp-50h] BYREF
  __m128i v19; // [rsp+48h] [rbp-40h]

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
      v12 = nullptr;
      v13 = *((void **)this + 6);
      *((_QWORD *)this + 6) = v19.m128i_i64[1];
      if ( v13 != nullptr )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v13);
      }
      *((_BYTE *)this + 58) = 1;
    }
    else
    {
      v12 = (void *)v19.m128i_i64[1];
    }
    if ( v12 != nullptr )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v12);
    }
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, Buf1, Size, a4, a5, a6);
}


// ==================== 0x18000bbb4: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x18000bfa8: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
// Hidden C++ exception states: #wind=3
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


// ==================== 0x18000c37c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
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
    if ( --*(_DWORD *)this == 0 )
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
      v2 = nullptr;
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 40));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    if ( v2 != nullptr && !ReleaseMutex(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
  }
}


// ==================== 0x18000c528: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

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
    if ( --*(_DWORD *)this == 0 )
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
      v2 = nullptr;
      wil::details_abi::FeatureStateData::~FeatureStateData((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    if ( v2 != nullptr && !ReleaseMutex(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
  }
}


// ==================== 0x18000c6e0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x18000c6f4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x18000c720: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-38h]
  wil::details *v5; // [rsp+30h] [rbp-28h]
  char *retaddr; // [rsp+58h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000c750: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x18000c7d0: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x18000c85c: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x18000ca70: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
// Hidden C++ exception states: #wind=1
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
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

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


// ==================== 0x18000cba0: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  __int64 v6; // r15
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
  unsigned __int64 v34; // r15
  void **v35; // rsi
  volatile signed __int32 *v36; // rcx
  void *v37; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v39; // rcx
  wil::details *v40; // rsi
  wil::details *v41; // rbx
  wil::details **v42; // r12
  _BYTE *v43; // r8
  __int64 v44; // r15
  rsize_t v45; // r15
  wil::details **v46; // r12
  _BYTE *v47; // r8
  __int64 v48; // r15
  rsize_t v49; // r15
  wil::details **v50; // r12
  _BYTE *v51; // r8
  __int64 v52; // r15
  rsize_t v53; // r15
  wil::details **v54; // r12
  _BYTE *v55; // r8
  __int64 v56; // r15
  rsize_t v57; // r15
  wil::details **v58; // r12
  _BYTE *v59; // r8
  __int64 v60; // r15
  rsize_t v61; // r15
  wil::details **v62; // r12
  _BYTE *v63; // r8
  __int64 v64; // r15
  rsize_t v65; // r15
  wil::details *v66; // rax
  wil::details *v67; // rbx
  wil::details **v68; // r15
  _BYTE *v69; // r8
  rsize_t v70; // rdi
  wil::details *v71; // rax
  __int64 v72; // [rsp+60h] [rbp+8h]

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
  v4 = *((_QWORD *)a2 + 3);
  v5 = -1;
  v6 = 2;
  if ( v4 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_WORD *)(v4 + 2 * v7) != 0 );
    v72 = 2 * v7 + 2;
  }
  else
  {
    v72 = 2;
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
    v6 = 2 * v33 + 2;
  }
  v34 = v72 + v9 + v12 + v15 + v18 + v21 + v24 + v27 + v30 + v6;
  v35 = (void **)((char *)this + 152);
  v36 = *((volatile signed __int32 **)this + 19);
  if ( v36 == nullptr || *v36 != 1 || *((_QWORD *)this + 20) < v34 )
  {
    if ( v36 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v36, 0xFFFFFFFF) == 1 )
      {
        v37 = *v35;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v37);
      }
      *v35 = nullptr;
      *((_QWORD *)this + 20) = 0;
    }
    wil::details::shared_buffer::create((wil::StoredFailureInfo *)((char *)this + 152), v34);
  }
  v39 = (wil::details *)(((unsigned __int64)*v35 + 4) & -(__int64)(*v35 != nullptr));
  if ( v39 != nullptr )
  {
    v40 = (wil::details *)((char *)v39 + *((_QWORD *)this + 20));
    v41 = wil::details::WriteResultString<unsigned short const *>(
            v39,
            v40,
            *((unsigned __int8 **)a2 + 3),
            (unsigned __int16 *)this + 12);
    v42 = (wil::details **)((char *)this + 40);
    v43 = *((_BYTE **)a2 + 5);
    if ( v41 == v40 )
      goto LABEL_68;
    if ( v43 == nullptr )
      goto LABEL_68;
    if ( *v43 == 0 )
      goto LABEL_68;
    v44 = -1;
    do
      ++v44;
    while ( v43[v44] != 0 );
    v45 = v44 + 1;
    if ( v40 - v41 >= v45 )
    {
      memcpy_s(v41, v40 - v41, v43, v45);
      if ( this != (wil::StoredFailureInfo *)-40LL )
        *v42 = v41;
      v41 = (wil::details *)((char *)v41 + v45);
    }
    else
    {
LABEL_68:
      if ( this != (wil::StoredFailureInfo *)-40LL )
        *v42 = nullptr;
    }
    v46 = (wil::details **)((char *)this + 48);
    v47 = *((_BYTE **)a2 + 6);
    if ( v41 == v40 )
      goto LABEL_79;
    if ( v47 == nullptr )
      goto LABEL_79;
    if ( *v47 == 0 )
      goto LABEL_79;
    v48 = -1;
    do
      ++v48;
    while ( v47[v48] != 0 );
    v49 = v48 + 1;
    if ( v40 - v41 >= v49 )
    {
      memcpy_s(v41, v40 - v41, v47, v49);
      if ( this != (wil::StoredFailureInfo *)-48LL )
        *v46 = v41;
      v41 = (wil::details *)((char *)v41 + v49);
    }
    else
    {
LABEL_79:
      if ( this != (wil::StoredFailureInfo *)-48LL )
        *v46 = nullptr;
    }
    v50 = (wil::details **)((char *)this + 56);
    v51 = *((_BYTE **)a2 + 7);
    if ( v41 == v40 )
      goto LABEL_90;
    if ( v51 == nullptr )
      goto LABEL_90;
    if ( *v51 == 0 )
      goto LABEL_90;
    v52 = -1;
    do
      ++v52;
    while ( v51[v52] != 0 );
    v53 = v52 + 1;
    if ( v40 - v41 >= v53 )
    {
      memcpy_s(v41, v40 - v41, v51, v53);
      if ( this != (wil::StoredFailureInfo *)-56LL )
        *v50 = v41;
      v41 = (wil::details *)((char *)v41 + v53);
    }
    else
    {
LABEL_90:
      if ( this != (wil::StoredFailureInfo *)-56LL )
        *v50 = nullptr;
    }
    v54 = (wil::details **)((char *)this + 72);
    v55 = *((_BYTE **)a2 + 9);
    if ( v41 == v40 )
      goto LABEL_101;
    if ( v55 == nullptr )
      goto LABEL_101;
    if ( *v55 == 0 )
      goto LABEL_101;
    v56 = -1;
    do
      ++v56;
    while ( v55[v56] != 0 );
    v57 = v56 + 1;
    if ( v40 - v41 >= v57 )
    {
      memcpy_s(v41, v40 - v41, v55, v57);
      if ( this != (wil::StoredFailureInfo *)-72LL )
        *v54 = v41;
      v41 = (wil::details *)((char *)v41 + v57);
    }
    else
    {
LABEL_101:
      if ( this != (wil::StoredFailureInfo *)-72LL )
        *v54 = nullptr;
    }
    v58 = (wil::details **)((char *)this + 128);
    v59 = *((_BYTE **)a2 + 16);
    if ( v41 == v40 )
      goto LABEL_112;
    if ( v59 == nullptr )
      goto LABEL_112;
    if ( *v59 == 0 )
      goto LABEL_112;
    v60 = -1;
    do
      ++v60;
    while ( v59[v60] != 0 );
    v61 = v60 + 1;
    if ( v40 - v41 >= v61 )
    {
      memcpy_s(v41, v40 - v41, v59, v61);
      if ( this != (wil::StoredFailureInfo *)-128LL )
        *v58 = v41;
      v41 = (wil::details *)((char *)v41 + v61);
    }
    else
    {
LABEL_112:
      if ( this != (wil::StoredFailureInfo *)-128LL )
        *v58 = nullptr;
    }
    v62 = (wil::details **)((char *)this + 112);
    v63 = *((_BYTE **)a2 + 14);
    if ( v41 == v40 )
      goto LABEL_123;
    if ( v63 == nullptr )
      goto LABEL_123;
    if ( *v63 == 0 )
      goto LABEL_123;
    v64 = -1;
    do
      ++v64;
    while ( v63[v64] != 0 );
    v65 = v64 + 1;
    if ( v40 - v41 >= v65 )
    {
      memcpy_s(v41, v40 - v41, v63, v65);
      if ( this != (wil::StoredFailureInfo *)-112LL )
        *v62 = v41;
      v41 = (wil::details *)((char *)v41 + v65);
    }
    else
    {
LABEL_123:
      if ( this != (wil::StoredFailureInfo *)-112LL )
        *v62 = nullptr;
    }
    v66 = wil::details::WriteResultString<unsigned short const *>(
            v41,
            v40,
            *((unsigned __int8 **)a2 + 15),
            (unsigned __int16 *)this + 60);
    v67 = v66;
    v68 = (wil::details **)((char *)this + 88);
    v69 = *((_BYTE **)a2 + 11);
    if ( v66 == v40 || v69 == nullptr || *v69 == 0 )
      goto LABEL_133;
    do
      ++v5;
    while ( v69[v5] != 0 );
    v70 = v5 + 1;
    if ( v40 - v66 >= v70 )
    {
      memcpy_s(v66, v40 - v66, v69, v70);
      if ( this != (wil::StoredFailureInfo *)-88LL )
        *v68 = v67;
      v67 = (wil::details *)((char *)v67 + v70);
    }
    else
    {
LABEL_133:
      if ( this != (wil::StoredFailureInfo *)-88LL )
        *v68 = nullptr;
    }
    v71 = wil::details::WriteResultString<unsigned short const *>(
            v67,
            v40,
            *((unsigned __int8 **)a2 + 12),
            (unsigned __int16 *)this + 48);
    memset_0(v71, 0, v40 - v71);
  }
}


// ==================== 0x18000d0d8: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x18000d1dc: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x18000d284: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x18000d2f8: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000d408: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x18000d52c: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000d5c4: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
// Hidden C++ exception states: #wind=1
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
  char v11; // cl
  __int128 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+50h] [rbp+8h]

  v12 = *(_OWORD *)((char *)this + 24);
  v13 = *((_QWORD *)this + 5);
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
  *(_OWORD *)((char *)a2 + 24) = v12;
  *((_QWORD *)a2 + 5) = v13;
  v8 = *((void **)a2 + 6);
  *((_QWORD *)a2 + 6) = v4;
  if ( v8 != nullptr )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v8);
  }
  v10 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  *((_BYTE *)a2 + 56) = v10;
  v11 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 57) = v11;
}


// ==================== 0x18000d6c0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x18000d6ec: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x18000d9b4: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x18000da28: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x18000dac8: ?VmsIfDriverOpenRaw@@YAKPEBGKKPEAU_SECURITY_ATTRIBUTES@@KKPEAXPEAPEAU_VMSIF_HANDLE@@@Z ====================
__int64 __fastcall VmsIfDriverOpenRaw(
        const unsigned __int16 *a1,
        __int64 a2,
        int a3,
        _SECURITY_ATTRIBUTES *a4,
        unsigned int a5,
        unsigned int a6,
        void *a7,
        struct _VMSIF_HANDLE **a8)
{
  __int64 v8; // rbx
  __int64 FileW; // rsi
  DWORD LastError; // edi
  __int64 v11; // rbx
  int OutBuffer; // [rsp+60h] [rbp+18h] BYREF

  OutBuffer = a3;
  v8 = -1;
  FileW = -1;
  EnterCriticalSection(&g_VmsIfHandleCountLock);
  LastError = 0;
  if ( dword_180024428 == 0 )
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
      LastError = 3;
      goto LABEL_9;
    }
    VmsIfpInitialQueryVmswitchCapabilities((struct _VMSIF_HANDLE *)FileW);
  }
  v8 = (__int64)CreateFileW(L"\\\\.\\VmSwitch", 0xC0000000, 3u, nullptr, 3u, 0x80100080, nullptr);
  if ( v8 == -1 )
    goto LABEL_3;
  ++dword_180024428;
LABEL_9:
  LeaveCriticalSection(&g_VmsIfHandleCountLock);
  if ( FileW != -1 )
    CloseHandle((HANDLE)FileW);
  if ( (unsigned __int64)(v8 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    v11 = -1;
  else
    v11 = v8 | 3;
  *a8 = (struct _VMSIF_HANDLE *)v11;
  return LastError;
}


// ==================== 0x18000dc60: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x18000dc6c: ?VmsIfpCoreQueryVmswitchCapabilities@@YAKPEAU_VMSIF_HANDLE@@@Z ====================
__int64 __fastcall VmsIfpCoreQueryVmswitchCapabilities(HANDLE hDevice)
{
  void *v2; // rdi
  unsigned int LastError; // ebx
  __int64 v4; // rcx
  DWORD OutBuffer; // [rsp+68h] [rbp+28h] BYREF
  DWORD BytesReturned; // [rsp+70h] [rbp+30h] BYREF
  LPVOID lpOutBuffer; // [rsp+78h] [rbp+38h] BYREF

  if ( g_VmsIfCapabilitiesBlob != nullptr )
  {
    VmsIfMemFree(g_VmsIfCapabilitiesBlob);
    g_VmsIfCapabilitiesBlob = nullptr;
  }
  OutBuffer = 0;
  BytesReturned = 0;
  v2 = nullptr;
  lpOutBuffer = nullptr;
  LastError = 232;
  if ( DeviceIoControl(hDevice, 0x223050u, nullptr, 0, &OutBuffer, 4u, &BytesReturned, nullptr) )
    goto LABEL_18;
  LastError = GetLastError();
  if ( LastError == 234 )
  {
    if ( BytesReturned != 4 || OutBuffer == 0 )
      goto LABEL_18;
    LastError = VmsIfpMemAlloc(OutBuffer, &lpOutBuffer);
    if ( LastError != 0 )
    {
      v2 = lpOutBuffer;
LABEL_11:
      if ( v2 != nullptr )
        VmsIfMemFree(v2);
      goto LABEL_18;
    }
    v2 = lpOutBuffer;
    if ( DeviceIoControl(hDevice, 0x223050u, nullptr, 0, lpOutBuffer, OutBuffer, &BytesReturned, nullptr) )
    {
      g_VmsIfCapabilitiesSize = OutBuffer;
      g_VmsIfCapabilitiesBlob = v2;
      goto LABEL_14;
    }
    LastError = GetLastError();
  }
  if ( LastError != 0 )
    goto LABEL_11;
LABEL_14:
  LastError = VmsIfCapsInitializeLibrary();
  if ( LastError != 0 )
  {
LABEL_18:
    VmsIfCoreTrace(
      3u,
      L"Failed to query vmswitch capabilities, expected for TH, non-AZURE RS1, or RS2..RS3 vmswitch. Initializing VMSIF wi"
       "th no vmswitch capabilities. Status=0x%x",
      LastError);
    v4 = 0;
    goto LABEL_19;
  }
  VmsIfCoreTrace(3u, L"Successfully query vmswitch capabilities. Initializing VMSIF with those capabilities.");
  LOBYTE(v4) = 1;
LABEL_19:
  ((void (__fastcall *)(__int64, HANDLE))VmsIfCoreCapabilitiesChanged)(v4, hDevice);
  return LastError;
}


// ==================== 0x18000de04: ?VmsIfpInitialQueryVmswitchCapabilities@@YAXPEAU_VMSIF_HANDLE@@@Z ====================
void __fastcall VmsIfpInitialQueryVmswitchCapabilities(struct _VMSIF_HANDLE *a1)
{
  char IsFeaturePresent; // si
  __int64 (__fastcall *v3)(); // rbx
  unsigned int v4; // edi
  unsigned __int8 v5; // [rsp+38h] [rbp+10h] BYREF
  void *v6; // [rsp+40h] [rbp+18h] BYREF

  IsFeaturePresent = 0;
  if ( (unsigned int)VmsIfpCoreQueryVmswitchCapabilities(a1) == 0 && VmsIfpIsValidHandle(a1, &v6, &v5) == 0 )
    IsFeaturePresent = NvLibCapsIsFeaturePresent(8);
  v3 = (__int64 (__fastcall *)())VmsIfCoreTrace;
  v4 = 0;
  while ( (unsigned __int8)LibIoctlValidateLegacyInfo((char *)&g_VmsIoctlLegacyInfo + 100 * v4) != 0 )
  {
    if ( ++v4 >= 0x54 )
    {
      g_VmsIoctlDispatchTable = 1;
      qword_180024518 = (__int64)VmsIfIoctlMemAlloc;
      qword_180024520 = (__int64)VmsIfMemFree;
      qword_180024530 = (__int64)VmsIoctlGetLegacyInfo;
      off_180021798 = &g_VmsIoctlDispatchTable;
      qword_180024528 = (__int64)v3;
      if ( v3 == nullptr )
      {
        v3 = LibIoctlHelperStubLog;
        qword_180024528 = (__int64)LibIoctlHelperStubLog;
      }
      byte_1800244B8 = 1;
      byte_180024488 = 0;
      g_LibIoctlLibraryContext = 1;
      byte_180021791 = IsFeaturePresent == 0;
      ((void (*)(__int64, const wchar_t *, ...))v3)(
        3,
        L"Initialize library context, IsLegacy=%d",
        IsFeaturePresent == 0);
      return;
    }
  }
}


// ==================== 0x18000df1c: ?VmsIfpIsValidHandle@@YAKPEAU_VMSIF_HANDLE@@PEAPEAXPEAE@Z ====================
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


// ==================== 0x18000df60: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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


// ==================== 0x18000e0a0: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000e0e0: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_180021870;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_1800217F8, v2);
}


// ==================== 0x18000e140: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000e1ac: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000e25c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x18000e288: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x18000e394: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x18000e3a4: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18000e3c8: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18000e3f8: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x18000e420: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string(const char *a1)
{
  std::_Xlength_error(a1);
}


// ==================== 0x18000e430: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x18000e454: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
// Hidden C++ exception states: #wind=2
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


// ==================== 0x18000e558: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x18000e5fc: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  DWORD LastError; // ebp
  unsigned __int64 v5; // rdi
  char *v6; // rax
  char *v7; // rsi
  rsize_t v9; // r14
  void *v10; // r15
  HANDLE ProcessHeap; // rax

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    LastError = GetLastError();
    v5 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v6 = (char *)wil::details::ProcessHeapAlloc(0, v5);
    v7 = v6;
    if ( v6 == nullptr )
    {
      SetLastError(LastError);
      return 0;
    }
    v9 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v6, v5, *(const void *const *)this, v9);
    v10 = *((void **)this + 3);
    *((_QWORD *)this + 3) = v7;
    if ( v10 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v10);
    }
    *(_QWORD *)this = v7;
    *((_QWORD *)this + 1) = &v7[v9];
    *((_QWORD *)this + 2) = &v7[v5];
    SetLastError(LastError);
  }
  return 1;
}


// ==================== 0x18000e6f8: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x18000e790: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x18000e810: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x18000e920: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x18000e93c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x18000eb30: VmsIfDriverClose ====================
void __fastcall VmsIfDriverClose(char *hObject)
{
  bool v1; // bl
  int v3; // eax

  v1 = false;
  if ( (unsigned __int64)(hObject - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    EnterCriticalSection(&g_VmsIfHandleCountLock);
    v3 = dword_180024428;
    if ( dword_180024428 != 0 )
    {
      --dword_180024428;
      v1 = v3 == 1;
    }
    else
    {
      VmsIfCoreTrace(1u, L"Underflow VmsIfOutstanding handle count!");
    }
    CloseHandle(hObject);
    if ( v1 )
      ((void (__fastcall *)(_QWORD, _QWORD))VmsIfCoreCapabilitiesChanged)(0, 0);
    LeaveCriticalSection(&g_VmsIfHandleCountLock);
  }
}


// ==================== 0x18000ec70: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x18000ed18: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000ede0: LibIoctlHelperStubLog ====================
void LibIoctlHelperStubLog()
{
  ;
}


// ==================== 0x18000edf4: VmsIfIoFinalize ====================
__int64 __fastcall VmsIfIoFinalize(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx

  v2 = a2;
  if ( a1 != 0 && *(_BYTE *)(a1 + 17) != 0 && *(_BYTE *)(*(_QWORD *)(a1 + 80) + 16LL) != 0 && a2 == 0 )
    v2 = 0;
  LibIoctlDeinitializeOperation();
  return v2;
}


// ==================== 0x18000ee34: VmsIfCapsInitializeLibrary ====================
__int64 VmsIfCapsInitializeLibrary()
{
  __int64 v0; // rdi
  void *v1; // rbx
  BOOL Version; // eax
  unsigned __int64 v3; // rsi
  _DWORD *Capability; // rax
  _DWORD *v5; // rbx
  int *v6; // rcx
  bool v7; // di
  _DWORD *v8; // rax
  _DWORD *v9; // r11
  bool v10; // zf
  int *v11; // rcx
  _DWORD *v12; // rcx
  __int64 v13; // rax
  unsigned __int16 v14; // cx
  int v15; // eax
  unsigned int v16; // edx
  int *v17; // r8
  int v18; // eax
  int v19; // ecx
  struct _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF

  v0 = g_VmsIfCapabilitiesSize;
  v1 = g_VmsIfCapabilitiesBlob;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x110u);
  VersionInformation.dwOSVersionInfoSize = 276;
  Version = GetVersionExW(&VersionInformation);
  qword_180024508 = (__int64)v1;
  qword_180024500 = v0;
  v3 = (unsigned __int64)&VersionInformation & -(__int64)Version;
  Capability = (_DWORD *)NvLibCapsFindCapability(1);
  v5 = Capability;
  if ( Capability != nullptr )
  {
    if ( *Capability < 0x14u )
    {
      v5 = nullptr;
    }
    else
    {
      v6 = Capability + 4;
      if ( Capability[1] != 0 )
        v6 = nullptr;
      g_Version = *v6;
    }
  }
  v7 = v5 != nullptr;
  g_VersionIsPresent = v5 != nullptr;
  v8 = (_DWORD *)NvLibCapsFindCapability(6);
  v10 = v8 == nullptr;
  if ( v8 != nullptr )
  {
    if ( *v8 < 0x14u )
    {
      v8 = v9;
    }
    else
    {
      v11 = v8 + 4;
      if ( v8[1] != (_DWORD)v9 )
        v11 = v9;
      g_SynthVDevVersion = *v11;
    }
    v10 = v8 == nullptr;
  }
  g_SynthVDevVersionIsPresent = !v10;
  if ( v5 == nullptr && v3 != 0 && *(_DWORD *)(v3 + 4) == 10 )
  {
    v12 = dword_180021AC0;
    v13 = (unsigned int)v9;
    while ( *(_DWORD *)(v3 + 12) > *v12 )
    {
      v13 = (unsigned int)(v13 + 1);
      v12 += 2;
      if ( (unsigned int)v13 >= 0xB )
      {
        v14 = 19;
        g_Version = 19;
        goto LABEL_22;
      }
    }
    v15 = dword_180021AC0[2 * v13 + 1];
    v14 = v15;
    g_Version = v15;
LABEL_22:
    v7 = true;
    g_VersionIsPresent = 1;
  }
  else
  {
    v14 = g_Version;
  }
  if ( v10 )
  {
    if ( !v7 )
    {
LABEL_34:
      LODWORD(v9) = 13;
      return (unsigned int)v9;
    }
    v16 = (unsigned int)v9;
    v17 = dword_180021AA8;
    while ( 1 )
    {
      v18 = *v17;
      if ( v14 <= (unsigned __int16)*v17 && (v14 != (_WORD)v18 || HIWORD(g_Version) < HIWORD(v18)) )
        break;
      ++v16;
      v17 += 2;
      if ( v16 >= 3 )
      {
        v19 = 768;
        goto LABEL_32;
      }
    }
    v19 = dword_180021AA8[2 * v16 + 1];
LABEL_32:
    g_SynthVDevVersion = v19;
    g_SynthVDevVersionIsPresent = 1;
  }
  if ( !v7 )
    goto LABEL_34;
  return (unsigned int)v9;
}


// ==================== 0x18000f014: NvLibCapsFindCapability ====================
unsigned int *__fastcall NvLibCapsFindCapability(int a1)
{
  unsigned int *v1; // rdx
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // r9
  unsigned int *v4; // rax

  v1 = (unsigned int *)qword_180024508;
  v2 = qword_180024500;
  if ( qword_180024508 != 0 && qword_180024500 != 0 )
  {
    v3 = *(unsigned int *)qword_180024508;
    if ( qword_180024500 >= v3 )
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


// ==================== 0x18000f078: NvLibCapsIsFeatureDeprecated ====================
unsigned __int8 __fastcall NvLibCapsIsFeatureDeprecated(unsigned int a1)
{
  int v2; // edx
  char IsPresentInInferenceDb; // bl
  unsigned int *Capability; // rax
  const signed __int64 *v5; // rcx

  IsPresentInInferenceDb = NvLibCapsIsPresentInInferenceDb(&unk_180021050, 3, a1);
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


// ==================== 0x18000f104: NvLibCapsIsFeaturePresent ====================
char __fastcall NvLibCapsIsFeaturePresent(unsigned int a1)
{
  unsigned __int8 IsPresentInInferenceDb; // al
  int v3; // edx
  int v4; // ebx
  unsigned __int8 v5; // si
  unsigned int *Capability; // rax
  const signed __int64 *v7; // rcx
  unsigned __int8 IsFeatureDeprecated; // al

  IsPresentInInferenceDb = NvLibCapsIsPresentInInferenceDb(&unk_1800210B0, 55, a1);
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


// ==================== 0x18000f1b0: NvLibCapsIsPresentInInferenceDb ====================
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


// ==================== 0x18000f224: LibIoctlAddArrayRecordEx ====================
__int64 __fastcall LibIoctlAddArrayRecordEx(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  unsigned int v7; // ebx

  if ( a1 != 0 && a2 != 0 )
  {
    v7 = LibIoctlHelperAddArrayRecord();
    if ( v7 == 0 )
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
        4,
        L"LibIoctlAddArrayRecordEx: RecordType=%d, RecordVersion=%d, FixedSize=%d",
        a2,
        a3,
        a4);
  }
  else
  {
    v7 = 87;
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
      1,
      L"LibIoctlAddArrayRecordEx: Invalid parameter. OperationContext=%p, RecordType=%d. error=%d",
      a1,
      a2,
      87);
  }
  return v7;
}


// ==================== 0x18000f2c4: LibIoctlAddRecordEx ====================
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
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
          4,
          L"LibIoctlAddArrayRecordElement: VariableBufferSize=%d",
          v13);
        v15 = (void (**)(__int64, const wchar_t *, ...))off_180021798;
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
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x18000f408: LibIoctlDeinitializeOperation ====================
__int64 __fastcall LibIoctlDeinitializeOperation(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp-28h]
  int v4; // [rsp+40h] [rbp-18h]

  if ( a1 != 0 )
  {
    v4 = *(_DWORD *)(a1 + 76);
    v3 = *(_DWORD *)(a1 + 72);
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
      4,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      v3,
      *(_QWORD *)(a1 + 64),
      v4);
    (*((void (__fastcall **)(__int64, const wchar_t *))off_180021798 + 3))(3, L"<===== DeInitializing IOCTL operation");
    if ( *(_QWORD *)(a1 + 64) != 0 )
    {
      (*((void (**)(void))off_180021798 + 2))();
      *(_QWORD *)(a1 + 64) = 0;
      *(_DWORD *)(a1 + 76) = 0;
    }
    return LibIoctlHelperDeinitializeOperation(a1);
  }
  return result;
}


// ==================== 0x18000f4c4: LibIoctlDeviceIoControl ====================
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
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
          1,
          L"LibIoctlDeviceIoControl: legacy output buffer size is specified as LIB_IOCTL_LEGACY_REQUESTED_SIZE, and user f"
           "ailed to call SetOutputBufferSizeIfLegacy() before calling this function. error=%d",
          4317);
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
          (*((void (**)(void))off_180021798 + 2))();
          *(_QWORD *)(a1 + 64) = 0;
        }
        v3 = (*((__int64 (__fastcall **)(_QWORD))off_180021798 + 1))(*(unsigned int *)(a1 + 76));
        *(_QWORD *)(a1 + 64) = v3;
        if ( v3 != 0 )
        {
          return (unsigned int)LibIoctlPrivSendIoctl(a1);
        }
        else
        {
          v2 = 14;
          (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
            1,
            L"LibIoctlDeviceIoControl: Fail to allocate initial output buffer of size %d, error=%d",
            *(unsigned int *)(a1 + 76),
            14);
          (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
    (*((void (__fastcall **)(__int64, const wchar_t *))off_180021798 + 3))(
      1,
      L"LibIoctlDeviceIoControl: Invalid parameter: NULL OperationContext");
  }
  return v2;
}


// ==================== 0x18000f674: LibIoctlGetRecordEx ====================
__int64 __fastcall LibIoctlGetRecordEx(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        _DWORD *a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // rbp
  _DWORD *v10; // r15
  int v12; // edx
  unsigned int ArrayRecordInfo; // ebx
  __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+20h] [rbp-48h]
  __int64 v18; // [rsp+28h] [rbp-40h]
  unsigned int v19; // [rsp+78h] [rbp+10h] BYREF

  v19 = 0;
  v8 = a7;
  v10 = a5;
  if ( a1 != 0 && a3 != 0 && a5 != nullptr && a7 != 0 )
  {
    ArrayRecordInfo = LibIoctlGetArrayRecordInfoEx(a1, a2, a3, (_DWORD)a4, (__int64)a5, (__int64)&v19);
    if ( ArrayRecordInfo == 0 )
    {
      if ( v19 == 1 )
      {
        ArrayRecordInfo = LibIoctlGetArrayRecordElementEx(a1, v12, a3, 0, v16, v8);
        if ( ArrayRecordInfo == 0 )
        {
          if ( a4 != nullptr )
            v14 = *a4;
          else
            v14 = 0;
          LODWORD(v18) = 0;
          LODWORD(v17) = *v10;
          (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
            4,
            L"LibIoctlGetRecordEx: RecordType=%d. Got record with info: RecordVersion=%d, FixedSize=%d, VariableBufferSize=%d, Record=%p",
            a3,
            v14,
            v17,
            v18,
            v8);
        }
      }
      else
      {
        ArrayRecordInfo = 2;
        LODWORD(v16) = 2;
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
          1,
          L"LibIoctlGetRecordEx: Found more than 1 element (%d) for the record RecordType=%d, error=%d",
          v19,
          a3,
          v16);
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x18000f82c: LibIoctlPrivAllocateLegacyInputBuffer ====================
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
    v4 = *((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3);
    if ( *(_DWORD *)(a1 + 72) == 0 )
    {
      InputBuffer = 4317;
      v4(
        1,
        L"LibIoctlPrivAllocateLegacyInputBuffer: legacy input buffer size is specified as LIB_IOCTL_LEGACY_REQUESTED_SIZE,"
         " and user failed to call SetInputBufferSizeIfLegacy() before calling LibIoctlDeviceIoControl. error=%d",
        4317);
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
    v4 = *((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3);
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
  (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
    1,
    L"LibIoctlHelperCalculateSizeInLegacyBuffer does not return actual value for buffer size. legacy fixedSize=%d, legacy "
     "variableBufferSize=%d. error=%d",
    v12,
    v11,
    v9);
  (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
  (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
    1,
    L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
    *((unsigned int *)v6 + 2),
    *((unsigned int *)v6 + 3),
    v10);
  (*((void (__fastcall **)(__int64, const wchar_t *))off_180021798 + 3))(1, L"ElementVariableBufferSize=%d");
  return InputBuffer;
}


// ==================== 0x18000fa68: LibIoctlPrivConstructInputBuffer ====================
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
    (*((void (__fastcall **)(__int64, const wchar_t *))off_180021798 + 3))(4, v3);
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x18000fb50: LibIoctlPrivInitializeLegacyInfo ====================
__int64 __fastcall LibIoctlPrivInitializeLegacyInfo(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  unsigned int v4; // ebx
  unsigned int *v5; // rsi
  void (*v6)(__int64, const wchar_t *, ...); // rax

  v2 = a2;
  LOBYTE(a2) = 1;
  v4 = 0;
  if ( (*((__int64 (__fastcall **)(_QWORD, __int64))off_180021798 + 4))(v2, a2) == 0 )
  {
    if ( byte_180021791 != 0 )
    {
      v5 = (unsigned int *)(*((__int64 (__fastcall **)(_QWORD, _QWORD))off_180021798 + 4))(v2, 0);
      v6 = *((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3);
      if ( v5 == nullptr )
      {
        v4 = 13;
        v6(
          1,
          L"LibIoctlInitializeOperation: Unable to find legacy IOCTL code for %x to communicate with legacy driver. error=%d",
          (v2 >> 2) & 0xFFF,
          13);
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
  (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
    1,
    L"LibIoctlInitializeOperation: Called with legacy IOCTL code 0x%x error=%d",
    (v2 >> 2) & 0xFFF,
    87);
  return v4;
}


// ==================== 0x18000fca4: LibIoctlPrivInitializeOperation ====================
__int64 __fastcall LibIoctlPrivInitializeOperation(
        __int64 a1,
        __int64 *a2,
        unsigned int a3,
        char a4,
        unsigned __int8 a5,
        int a6,
        int a7,
        __int64 a8)
{
  unsigned __int8 v9; // r15
  int v13; // r8d
  int v14; // r9d
  unsigned int v15; // edi
  const wchar_t *v16; // rdx
  unsigned int v17; // eax
  __int64 v18; // rbx
  int v20; // [rsp+20h] [rbp-48h]
  __int64 *v21; // [rsp+78h] [rbp+10h] BYREF

  v9 = a5;
  v21 = nullptr;
  v20 = a5;
  (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
    3,
    L"=====> Initialized IOCTL 0x%x, DriverHandle=0x%p, IsOverlappedHandle=%d",
    (a3 >> 2) & 0xFFF,
    a1);
  if ( g_LibIoctlLibraryContext == 0 )
  {
    v15 = 604;
    v16 = L"LibIoctlInitializeOperation: IOCTL library either failed, or has not been initialized.";
LABEL_3:
    (*((void (__fastcall **)(__int64, const wchar_t *))off_180021798 + 3))(1, v16);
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
  LOBYTE(v13) = byte_180021791;
  LOBYTE(v14) = a4;
  v17 = LibIoctlHelperInitializeOperation((unsigned int)&v21, a3, v13, v14, v20, a8);
  v18 = (__int64)v21;
  v15 = v17;
  if ( v17 != 0
    || (*v21 = a1,
        *(_BYTE *)(v18 + 16) = v9,
        *(_QWORD *)(v18 + 8) = 0,
        (v15 = LibIoctlPrivInitializeLegacyInfo(v18, a3)) != 0)
    || (v15 = LibIoctlPrivSetInitialOutputBuffer(v18)) != 0 )
  {
    if ( v18 != 0 )
      LibIoctlHelperDeinitializeOperation(v18);
    goto LABEL_12;
  }
  (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x18000fe2c: LibIoctlPrivReAllocateInputBuffer ====================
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
      (*((void (**)(void))off_180021798 + 2))();
      *(_DWORD *)(a1 + 72) = 0;
      *(_QWORD *)(a1 + 56) = 0;
    }
    if ( (_DWORD)v3 != 0 )
    {
      v5 = (__int64 (__fastcall **)(_QWORD))off_180021798;
      *(_DWORD *)(a1 + 72) = v3;
      v6 = v5[1](v3);
      *(_QWORD *)(a1 + 56) = v6;
      if ( v6 == 0 )
      {
        *(_DWORD *)(a1 + 72) = 0;
        v2 = 14;
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
          1,
          L"Failed to allocate memory for input buffer with size %d",
          (unsigned int)v3);
        v9 = *(_DWORD *)(a1 + 76);
        v8 = *(_DWORD *)(a1 + 72);
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x18000ff2c: LibIoctlPrivSendIoctl ====================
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

  v1 = (void (**)(void))off_180021798;
  LODWORD(LastError) = 0;
  BytesReturned = 0;
  memset(&Overlapped, 0, sizeof(Overlapped));
  v4 = nullptr;
  (*((void (__fastcall **)(__int64, const wchar_t *))off_180021798 + 3))(3, L"LibIoctlPrivSendIoctl");
  (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
      4,
      L"LibIoctlPrivSendIoctl: First IOCTL returns output buffersize needed=%d",
      nOutBufferSize);
    if ( lpOutBuffer == nullptr )
    {
      *(_DWORD *)(a1 + 76) = 0;
      *(_QWORD *)(a1 + 64) = 0;
      LODWORD(LastError) = 14;
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
          4,
          L"LibIoctlPrivSendIoctl: Second IOCTL returns with error=%d",
          (unsigned int)LastError);
        goto LABEL_31;
      }
      LODWORD(LastError) = GetLastError();
    }
    if ( (_DWORD)LastError != 0 )
    {
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
        2,
        L"IOCTL returned from kernel with error %d",
        (unsigned int)LastError);
      LODWORD(v16) = *(_DWORD *)(a1 + 76);
      LODWORD(lpBytesReturned) = *(_DWORD *)(a1 + 72);
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
  (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
    3,
    L"LibIoctlPrivSendIoctl: IOCTL returns with error=%d",
    (unsigned int)LastError);
  *(_DWORD *)(a1 + 76) = BytesReturned;
LABEL_32:
  if ( v4 != nullptr )
    CloseHandle(v4);
  return (unsigned int)LastError;
}


// ==================== 0x180010368: LibIoctlPrivSetInitialOutputBuffer ====================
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
        1,
        L"Invalid legacy output buffer size specified: LIB_IOCTL_LEGACY_BUFFER_SIZE. error=%d");
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
  v5 = (void (**)(__int64, const wchar_t *, ...))off_180021798;
  *(_DWORD *)(a1 + 76) = v4;
  v5[3](4, L"LibIoctlPrivSetInitialOutputBuffer with size=%d", v4);
  return v2;
}


// ==================== 0x180010454: LibIoctlReInitializeOperation ====================
__int64 __fastcall LibIoctlReInitializeOperation(__int64 a1, unsigned int a2, char a3)
{
  void (*v6)(__int64, const wchar_t *, ...); // rax
  unsigned int v7; // edi
  void (**v8)(void); // rax
  unsigned int v9; // edi
  __int64 v10; // rcx

  v6 = *((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3);
  if ( a1 != 0 )
  {
    v6(
      3,
      L"=====> ReInitialize IOCTL 0x%x, DriverHandle=0x%p, IsOverlappedHandle=%d",
      (a2 >> 2) & 0xFFF,
      *(_QWORD *)a1,
      *(unsigned __int8 *)(a1 + 16));
    v8 = (void (**)(void))off_180021798;
    if ( g_LibIoctlLibraryContext != 0 )
    {
      if ( byte_180021791 == 0 || *((_QWORD *)off_180021798 + 4) != 0 )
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
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
            (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
      (*((void (__fastcall **)(__int64, const wchar_t *))off_180021798 + 3))(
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


// ==================== 0x1800105cc: LibIoctlGetArrayRecordElementEx ====================
__int64 __fastcall LibIoctlGetArrayRecordElementEx(__int64 a1, int a2, int a3, unsigned int a4, int a5, _QWORD *a6)
{
  __int64 v7; // rdi
  _QWORD *v8; // r14
  bool v9; // zf
  unsigned int VersionedArrayRecordInfo; // esi
  __int64 v11; // rdx
  int *v12; // r8
  __int64 i; // rcx
  int v14; // eax
  __int64 v16; // [rsp+30h] [rbp-40h]
  char v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h] BYREF
  __int64 v19; // [rsp+60h] [rbp-10h] BYREF
  int v20; // [rsp+A0h] [rbp+30h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+38h] BYREF

  v19 = 0;
  a5 = 0;
  v20 = 0;
  v21 = 0;
  v7 = a4;
  if ( a1 == 0 || a3 == 0 || (v8 = a6, a6 == nullptr) )
  {
    VersionedArrayRecordInfo = 3;
    return LibIoctlHelperPrivConvertError(VersionedArrayRecordInfo);
  }
  v9 = *(_QWORD *)(a1 + 24) == 0;
  v18 = *(_QWORD *)(a1 + 64);
  if ( v9 )
  {
    VersionedArrayRecordInfo = LibIoctlHelperPrivGetVersionedArrayRecordInfo(
                                 a1,
                                 a2,
                                 a3,
                                 (unsigned int)&v17,
                                 (__int64)&v20,
                                 (__int64)&v21,
                                 (__int64)&v19);
    if ( VersionedArrayRecordInfo != 0 )
      return LibIoctlHelperPrivConvertError(VersionedArrayRecordInfo);
    if ( (unsigned int)v7 >= v21 )
      goto LABEL_8;
    v11 = v19 + *(unsigned int *)(v19 + 8);
    v12 = (int *)(v19 + *(unsigned int *)(v19 + 32));
    if ( (_DWORD)v7 != 0 )
    {
      for ( i = v7; i != 0; --i )
      {
        v14 = *v12++;
        v11 += (unsigned int)(v20 + v14);
      }
    }
    *v8 = v11;
  }
  else
  {
    VersionedArrayRecordInfo = LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer(
                                 a1,
                                 a2,
                                 a3,
                                 (unsigned int)&v17,
                                 (__int64)&v20,
                                 (__int64)&v21,
                                 (__int64)&a5,
                                 (__int64)&v18);
    if ( VersionedArrayRecordInfo == 0 )
    {
      if ( (unsigned int)v7 < v21 )
      {
        *v8 = v18 + (unsigned int)(v7 * (a5 + v20));
        return LibIoctlHelperPrivConvertError(VersionedArrayRecordInfo);
      }
LABEL_8:
      VersionedArrayRecordInfo = 1;
      (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_180021798 + 3))(
        1,
        L"LibIoctlGetArrayRecordElementEx: request for element index (%d) exceeding numElements(%d) for RecordType=%d, error=%d",
        (unsigned int)v7);
      LODWORD(v16) = *(_DWORD *)(a1 + 72);
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 20) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        v16,
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
    }
  }
  return LibIoctlHelperPrivConvertError(VersionedArrayRecordInfo);
}


// ==================== 0x1800107e8: LibIoctlGetArrayRecordInfoEx ====================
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
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x180010898: LibIoctlHelperAddArrayRecord ====================
__int64 __fastcall LibIoctlHelperAddArrayRecord(__int64 a1, unsigned int a2, int a3, int a4)
{
  unsigned int v5; // ebx
  __int64 v9; // rax
  int v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+40h] [rbp-18h]

  v5 = 0;
  v9 = (*((__int64 (__fastcall **)(__int64))off_180021798 + 1))(40);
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
    (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_180021798 + 3))(
      1,
      L"LibIoctlHelperAddArrayRecord: Fail to allocate memory for temp record for RecordType=%d, error=%d",
      a2);
    v12 = *(_DWORD *)(a1 + 76);
    v11 = *(_DWORD *)(a1 + 72);
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x1800109b0: LibIoctlHelperAddArrayRecordElement ====================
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
    v10 = (_DWORD *)(*((__int64 (__fastcall **)(_QWORD))off_180021798 + 1))(v9);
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
        1,
        L"LibIoctlHelperAddArrayRecordElement: Failed to allocate memory for array element, size=%d, RecordType=%d, error=%d",
        v9,
        *(unsigned int *)(v11 + 8),
        2);
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
      1,
      L"LibIoctlHelperAddArrayRecordElement: Failed to find in-progress array operation. error=%d",
      1);
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x180010b48: LibIoctlHelperCalculateSizeInLegacyBuffer ====================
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
        1,
        L"LibIoctlHelperCalculateSizeInLegacyBuffer: element (%p) does not exist in record. error=%d",
        a3,
        1);
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
    (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_180021798 + 3))(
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
    (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_180021798 + 3))(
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
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
        1,
        L"LibIoctlHelperCalculateSizeInLegacyBuffer: invalid legacy database. fixedSize=%d, variableBufferSize=%d, error=%d",
        v9,
        v10,
        4);
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
        1,
        L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
        *(unsigned int *)(a2 + 8),
        *(unsigned int *)(a2 + 12),
        v26);
      v22 = v31;
LABEL_26:
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(1, L"ElementVariableBufferSize=%d", *v22);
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
      (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_180021798 + 3))(
        1,
        L"LibIoctlHelperCalculateSizeInLegacyBuffer: invalid legacy database. fixedSize=LIB_IOCTL_LEGACY_BUFFER_SIZE, vari"
         "ableBufferSize=%d, error=%d",
        v10);
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
      1,
      L"LibIoctlHelperCalculateSizeInLegacyBuffer: invalid legacy database. Record with LIB_IOCTL_LEGACY_BUFFER_SIZE is no"
       "t last record. error=%d");
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x180011030: LibIoctlHelperCopyRecordToLegacyBuffer ====================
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
            (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
              1,
              L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. Record with LIB_IOCTL_LEGACY_BUFFER_SIZE "
               "is not last record. error=%d");
            (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
            (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
              1,
              L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
              *(unsigned int *)(v8 + 8),
              *(unsigned int *)(v8 + 12),
              v27);
            (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
              (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
              (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
                1,
                L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. fixedSize(%d) > maxElementSize(%d), error=%d",
                v14,
                v18,
                v26);
LABEL_50:
              (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
            (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
              2,
              L"LibIoctlHelperCopyRecordToLegacyBuffer: legacy fixedSize (%d) is not same as record fixedSize (%d)",
              v14,
              *v12);
          if ( v15 != *(_DWORD *)(v9 + 8) )
            (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_180021798 + 3))(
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
              (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
                1,
                L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. fixedSize exceeds buffer size. OffsetFr"
                 "omStart=%d, fixedSize=%d, bufferSize=%d, error=%d",
                v5,
                v14,
                v26,
                4);
              (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
              (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x18001153c: LibIoctlHelperCopyRecordToVersionedBuffer ====================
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
  (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
    1,
    L"LibIoctlHelperCopyRecordToVersionedBuffer: Failed to copy data to buffer (buffer too small). BufferSize=%d",
    v12);
}


// ==================== 0x180011684: LibIoctlHelperDeinitializeOperation ====================
__int64 __fastcall LibIoctlHelperDeinitializeOperation(__int64 a1)
{
  void (*v2)(void); // rsi
  __int64 **v3; // rcx
  __int64 *v4; // rbp
  __int64 v5; // rbx

  v2 = *((void (**)(void))off_180021798 + 2);
  if ( *(_QWORD *)(a1 + 56) != 0 )
  {
    (*((void (**)(void))off_180021798 + 2))();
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


// ==================== 0x180011728: LibIoctlHelperInitializeOperation ====================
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
  v12 = (_DWORD *)(*((__int64 (__fastcall **)(size_t))off_180021798 + 1))(v11);
  v13 = v12;
  if ( v12 != nullptr )
  {
    memset_0(v12, 0, v11);
    v13[5] = a2;
    *((_QWORD *)v13 + 5) = v13 + 8;
    *((_BYTE *)v13 + 19) = a4;
    if ( a3 == 0 || *((_QWORD *)off_180021798 + 4) != 0 )
    {
      if ( v10 != 0 )
      {
        *((_BYTE *)v13 + 17) = 1;
        *a6 = v13 + 20;
      }
    }
    else
    {
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
        1,
        L"LibIoctlHelperInitializeOperation: IsLegacy specified, but DispatchTable->GetLegacyInfo is NULL. error=%d",
        4);
      (*((void (__fastcall **)(_DWORD *))off_180021798 + 2))(v13);
      v13 = nullptr;
      v6 = 4;
    }
  }
  else
  {
    v6 = 2;
    (*((void (__fastcall **)(__int64, const wchar_t *, __int64))off_180021798 + 3))(
      1,
      L"LibIoctlHelperInitializeOperation: Fail to allocate memory for operation context (size=%d). error=%d",
      80);
  }
  *a1 = v13;
  return LibIoctlHelperPrivConvertError(v6);
}


// ==================== 0x180011858: LibIoctlHelperPrivConvertError ====================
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


// ==================== 0x1800118ac: LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer ====================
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
      2,
      L"LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer: RecordType=%d not found in legacy database",
      v13);
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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


// ==================== 0x180011bd8: LibIoctlHelperPrivGetVersionedArrayRecordInfo ====================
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
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
          2,
          L"LibIoctlHelperPrivGetVersionedArrayRecordInfo: RecordType=%d not found in buffer",
          a3);
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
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
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
          1,
          L"LibIoctlHelperPrivGetRecordSize: Invalid record header format. HeaderSize=%d, VariableBufferSizeArrayOffset=%d"
           ", NumElements=%d",
          v15,
          (unsigned int)v14,
          v13);
LABEL_21:
        (*((void (__fastcall **)(__int64, const wchar_t *))off_180021798 + 3))(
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


// ==================== 0x180011da0: LibIoctlHelperPrivValidateLegacyBufferInfo ====================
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
      (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
        1,
        L"LibIoctlHelperPrivValidateLegacyBufferInfo: overflow fixedSize=%d, variableBufferSize=%d");
  }
  else
  {
    (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
      1,
      L"LibIoctlHelperPrivValidateLegacyBufferInfo: Index=%d. Legacy info contains 0 element",
      a2);
  }
  return v2;
}


// ==================== 0x180011e2c: LibIoctlValidateLegacyInfo ====================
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
      (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD))off_180021798 + 3))(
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
            (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD, _DWORD, _DWORD))off_180021798 + 3))(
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
            v12 = *((void (__fastcall **)(__int64, const wchar_t *, __int64, _QWORD))off_180021798 + 3);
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
          (*((void (__fastcall **)(__int64, const wchar_t *))off_180021798 + 3))(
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
              v12 = *((void (__fastcall **)(__int64, const wchar_t *, __int64, _QWORD))off_180021798 + 3);
              goto LABEL_27;
            }
            if ( ++v8 >= 2 )
              return 1;
          }
          (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD, unsigned int, unsigned int))off_180021798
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
        (*((void (**)(__int64, const wchar_t *, ...))off_180021798 + 3))(
          1,
          L"LibIoctlValidateLegacyInfo: Invalid legacy database inputBuffer size != 0 or LIB_IOCTL_LEGACY_REQUESTED_SIZE for IOCTL 0x%x",
          (v3 >> 2) & 0xFFF);
      }
    }
  }
  return v1;
}


// ==================== 0x180012060: VmsIoctlGetLegacyInfo ====================
char *__fastcall VmsIoctlGetLegacyInfo(int a1, char a2)
{
  unsigned int v2; // r8d
  _DWORD *i; // rax

  v2 = 0;
  for ( i = &unk_180021B24; !(a2 != 0 ? *(i - 1) == a1 : *i == a1); i += 25 )
  {
    if ( ++v2 >= 0x54 )
      return nullptr;
  }
  return (char *)&g_VmsIoctlLegacyInfo + 100 * v2;
}


// ==================== 0x1800120a4: VmsIfPortEnumerate ====================
__int64 __fastcall VmsIfPortEnumerate(struct _VMSIF_HANDLE *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // r9d
  __int64 v9; // r8
  __int64 v10; // r14
  _WORD *v11; // rcx
  struct _LIB_IOCTL_CONTEXT *v12; // rbx
  __int16 v13; // ax
  _WORD *v14; // rax
  unsigned int v16; // eax
  void **v17; // [rsp+38h] [rbp-C8h]
  struct _LIB_IOCTL_CONTEXT *v18; // [rsp+40h] [rbp-C0h] BYREF
  int v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+4Ch] [rbp-B4h]
  _DWORD v21[6]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE Src[256]; // [rsp+70h] [rbp-90h] BYREF

  memset_0(Src, 0, sizeof(Src));
  v9 = 128;
  v10 = a2 - (_QWORD)Src;
  v11 = Src;
  v12 = nullptr;
  do
  {
    if ( v9 == -2147483518 )
      break;
    v13 = *(_WORD *)((char *)v11 + v10);
    if ( v13 == 0 )
      break;
    *v11++ = v13;
    --v9;
  }
  while ( v9 != 0 );
  v14 = v11 - 1;
  if ( v9 != 0 )
    v14 = v11;
  *v14 = 0;
  if ( v9 == 0 )
    return 87;
  v19 = 1;
  v21[0] = 0;
  *(_QWORD *)&v21[1] = 9548;
  v20 = 256;
  v18 = nullptr;
  if ( a3 != 0 && a5 != 0 )
  {
    v16 = VmsIfpIoEnumeratorPrepareEx2(
            a1,
            (const struct _VMSIFP_ENUMERATOR_PROFILE *)3,
            &v18,
            v8,
            (enum _VMS_IOCTL_RECORD_TYPE)19,
            (const struct _VMSIF_IOCTL_INFO *)&v19,
            Src,
            v17);
    v12 = v18;
    if ( v16 == 0 )
      v16 = VmsIfIoEnumeratorExecuteEx((_DWORD)v18, a5, a3, 9548, (__int64)v21);
  }
  else
  {
    v16 = 87;
  }
  return VmsIfIoFinalize((__int64)v12, v16);
}


// ==================== 0x180012210: VmsIfLiteCapabilitiesChangeNotify ====================
__int64 (__fastcall *__fastcall VmsIfLiteCapabilitiesChangeNotify(__int64 a1, unsigned __int64 a2))(_QWORD, _QWORD)
{
  char v3; // bl
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax
  unsigned __int8 v5; // [rsp+30h] [rbp+8h] BYREF
  void *v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1;
  if ( (_BYTE)a1 != 0 && (unsigned int)VmsIfpIsValidHandle(a2, &v6, (bool *)&v5) == 0 )
    NvLibCapsIsFeaturePresent(0xAu);
  result = qword_180024538;
  if ( qword_180024538 != nullptr )
  {
    LOBYTE(a1) = v3;
    return (__int64 (__fastcall *)(_QWORD, _QWORD))qword_180024538(a1, a2);
  }
  return result;
}


// ==================== 0x18001226c: VmsIfLiteInitialize ====================
__int64 VmsIfLiteInitialize()
{
  __int64 v0; // rdx
  const unsigned __int16 *v1; // rcx
  int v2; // r8d
  _SECURITY_ATTRIBUTES *v3; // r9
  unsigned int v5; // [rsp+20h] [rbp-48h]
  unsigned int v6; // [rsp+28h] [rbp-40h]
  void *v7; // [rsp+30h] [rbp-38h]
  HANDLE hObject; // [rsp+40h] [rbp-28h] BYREF
  GUID ProviderId; // [rsp+48h] [rbp-20h] BYREF

  hObject = nullptr;
  ProviderId = *((GUID *)off_1800217A8 - 1);
  if ( RegHandle != 0 )
    __fastfail(5u);
  xmmword_1800217C8 = 0;
  if ( EventRegister(&ProviderId, tlgEnableCallback, &dword_1800217A0, &RegHandle) == 0 )
    EventSetInformation(RegHandle, 2, off_1800217A8, *(unsigned __int16 *)off_1800217A8);
  qword_180024538 = nullptr;
  VmsIfCoreCapabilitiesChanged = (void (*)(unsigned __int8, struct _VMSIF_HANDLE *))VmsIfLiteCapabilitiesChangeNotify;
  InitializeCriticalSection(&g_VmsIfHandleCountLock);
  if ( (unsigned int)VmsIfDriverOpenRaw(v1, v0, v2, v3, v5, v6, v7, (struct _VMSIF_HANDLE **)&hObject) == 0 )
    VmsIfDriverClose((char *)hObject);
  return 0;
}


// ==================== 0x180012480: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a2);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x1800124a8: ?VmsIfpIoEnumeratorPrepareEx2@@YAKPEAU_VMSIF_HANDLE@@PEBU_VMSIFP_ENUMERATOR_PROFILE@@PEAPEAU_LIB_IOCTL_CONTEXT@@KW4_VMS_IOCTL_RECORD_TYPE@@PEBU_VMSIF_IOCTL_INFO@@PEBXPEAPEAX@Z ====================
__int64 __fastcall VmsIfpIoEnumeratorPrepareEx2(
        struct _VMSIF_HANDLE *a1,
        unsigned __int64 a2,
        struct _LIB_IOCTL_CONTEXT **a3,
        int a4,
        enum _VMS_IOCTL_RECORD_TYPE a5,
        const struct _VMSIF_IOCTL_INFO *a6,
        void *Src,
        void **a8)
{
  const struct _VMSIFP_ENUMERATOR_PROFILE *v9; // rbx
  __int64 result; // rax
  __int64 v12; // r11
  const struct _VMSIF_IOCTL_INFO *v13; // rdi
  unsigned int v14; // r15d
  unsigned int v15; // r8d
  _DWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r12
  __int64 *v19; // rax
  const void *v20; // rbx
  int v21; // [rsp+28h] [rbp-18h]
  int v22; // [rsp+30h] [rbp-10h]
  void *v23; // [rsp+88h] [rbp+48h] BYREF
  __int64 *v24; // [rsp+90h] [rbp+50h] BYREF
  int v25; // [rsp+98h] [rbp+58h] BYREF

  v25 = a4;
  v24 = nullptr;
  v23 = nullptr;
  a8 = nullptr;
  v9 = (const struct _VMSIFP_ENUMERATOR_PROFILE *)a2;
  *a3 = nullptr;
  LOBYTE(v25) = 0;
  if ( a2 < 0xD )
    v9 = (const struct _VMSIFP_ENUMERATOR_PROFILE *)((char *)&unk_18001BBF0 + 20 * a2);
  result = VmsIfpIsValidHandle((unsigned __int64)a1, &v23, (bool *)&v25);
  if ( (_DWORD)result == 0 )
  {
    v13 = a6;
    v14 = *((_DWORD *)a6 + 1) + *((_DWORD *)a6 + 2);
    if ( v14 < *((_DWORD *)a6 + 1) )
    {
      return 87;
    }
    else
    {
      v15 = *((_DWORD *)v9 + 1);
      v16 = &unk_1800205A4;
      v17 = 0;
      while ( *(v16 - 1) != v15 && *v16 != v15 )
      {
        v17 = (unsigned int)(v17 + 1);
        v16 += 6;
        if ( (unsigned int)v17 >= 0x72 )
          return 117;
      }
      v18 = v12 + 132512 + 24 * v17;
      result = LibIoctlPrivInitializeOperation((__int64)v23, (__int64 *)a3, v15, 0, v25, v21, v22, (__int64)&v24);
      if ( (_DWORD)result == 0 )
      {
        v19 = v24;
        *v24 = v18;
        *((_DWORD *)v19 + 2) = 1;
        v19[2] = (__int64)a1;
        v19[3] = (__int64)v9;
        v20 = Src;
        if ( Src != nullptr )
        {
          result = LibIoctlAddRecordEx(
                     (__int64)*a3,
                     a5,
                     *(_DWORD *)v13,
                     *((_DWORD *)v13 + 1),
                     *((_DWORD *)v13 + 2),
                     &a8);
          if ( (_DWORD)result != 0 )
            return result;
          memcpy_0(a8, v20, v14);
        }
        return 0;
      }
    }
  }
  return result;
}


// ==================== 0x1800125f8: VmsIfIoEnumeratorExecuteEx ====================
__int64 __fastcall VmsIfIoEnumeratorExecuteEx(__int64 a1, unsigned int *a2, _QWORD *a3, unsigned int a4, __int64 a5)
{
  void *v5; // r14
  unsigned int v6; // r15d
  unsigned int Record; // ebx
  unsigned int *v11; // rax
  __int64 v12; // rdi
  int v13; // edx
  unsigned int v14; // ecx
  unsigned int *v15; // r12
  int v16; // ecx
  unsigned int v17; // ecx
  void (**v18)(__int64, const wchar_t *, ...); // rax
  __int64 v19; // rdx
  unsigned int ArrayRecordInfo; // eax
  int v21; // edx
  unsigned int v22; // eax
  unsigned int v23; // r12d
  unsigned int v24; // ecx
  char *v25; // r13
  int v27; // [rsp+20h] [rbp-50h]
  int v28; // [rsp+28h] [rbp-48h]
  size_t Size; // [rsp+40h] [rbp-30h] BYREF
  void *Src; // [rsp+48h] [rbp-28h] BYREF
  unsigned int *v31; // [rsp+50h] [rbp-20h]
  void *v32; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v33; // [rsp+60h] [rbp-10h]
  unsigned int v34; // [rsp+B0h] [rbp+40h] BYREF
  unsigned int *v35; // [rsp+B8h] [rbp+48h]
  _QWORD *v36; // [rsp+C0h] [rbp+50h]

  v36 = a3;
  v35 = a2;
  v34 = 0;
  v5 = nullptr;
  v6 = a4;
  v33 = 0;
  Src = nullptr;
  Size = 0;
  v32 = nullptr;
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
  v31 = v11;
  if ( a3 != nullptr )
  {
    v12 = a5;
    if ( a5 == 0 )
      return 87;
    if ( a4 < *v11 )
    {
      Record = 1462;
LABEL_48:
      *(_QWORD *)v12 = v33;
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
    Record = LibIoctlGetRecordEx(a1, v13, v31[2], (unsigned int *)&Size + 1, &Size, v28, (__int64)&Src);
    if ( Record == 0 )
    {
      if ( (_DWORD)Size != 4 )
      {
LABEL_18:
        Record = 13;
        goto LABEL_47;
      }
      v14 = *(_DWORD *)Src;
      v34 = *(_DWORD *)Src;
      if ( a3 != nullptr && v14 != 0 )
      {
        v15 = v31;
        Record = LibIoctlReInitializeOperation(a1, v31[3], (_DWORD)a5 != 0);
        if ( Record != 0 )
          goto LABEL_47;
        v16 = v34;
        do
        {
          v17 = v6 * v16;
          if ( *(_QWORD *)(a1 + 24) != 0 )
          {
            v18 = (void (**)(__int64, const wchar_t *, ...))off_180021798;
            *(_DWORD *)(a1 + 76) = v17;
            v18[3](3, L"LibIoctlSetOutputBufferSizeIfLegacy: OutputBufferSize=%d", v17);
          }
          Record = LibIoctlDeviceIoControl(a1);
          v16 = 2 * v34;
          v34 *= 2;
        }
        while ( Record == 122 || Record == 234 );
        if ( Record != 0 )
          goto LABEL_47;
        ArrayRecordInfo = LibIoctlGetArrayRecordInfoEx(
                            a1,
                            v19,
                            v15[4],
                            (__int64)&Size + 4,
                            (__int64)&Size,
                            (__int64)&v34);
        if ( ArrayRecordInfo != 0 )
        {
          if ( ArrayRecordInfo != 2 )
            Record = ArrayRecordInfo;
          goto LABEL_47;
        }
        if ( (unsigned int)Size < *v15 )
          goto LABEL_18;
        if ( v34 != 0 )
        {
          Record = VmsIfpMemAlloc(v6 * v34, &v32);
          if ( Record != 0 )
          {
            v5 = v32;
            goto LABEL_47;
          }
          v22 = Size;
          if ( (unsigned int)Size >= v6 )
          {
            v22 = v6;
            LODWORD(Size) = v6;
          }
          v5 = v32;
          v23 = 0;
          v24 = v34;
          v25 = (char *)v32;
          if ( v34 != 0 )
          {
            while ( 1 )
            {
              Record = LibIoctlGetArrayRecordElementEx(a1, v21, v31[4], v23, v27, &Src);
              if ( Record != 0 )
                goto LABEL_47;
              memcpy_0(v25, Src, (unsigned int)Size);
              v24 = v34;
              ++v23;
              v25 += v6;
              if ( v23 >= v34 )
              {
                v22 = Size;
                break;
              }
            }
          }
          v33 = __PAIR64__(v22, HIDWORD(Size));
          *v36 = v5;
          *v35 = v24;
        }
      }
      else
      {
        *a2 = v14;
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


// ==================== 0x1800128c8: VmsIfIoEnumeratorPrepareEx ====================
__int64 __fastcall VmsIfIoEnumeratorPrepareEx(
        struct _VMSIF_HANDLE *a1,
        __int64 a2,
        struct _LIB_IOCTL_CONTEXT **a3,
        int a4)
{
  void **v5; // [rsp+38h] [rbp-20h]
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v6[0] = 0;
  LODWORD(v6[1]) = 0;
  return VmsIfpIoEnumeratorPrepareEx2(
           a1,
           1u,
           a3,
           a4,
           (enum _VMS_IOCTL_RECORD_TYPE)0,
           (const struct _VMSIF_IOCTL_INFO *)v6,
           nullptr,
           v5);
}


// ==================== 0x180012a20: _alloca_probe ====================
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


// ==================== 0x180012a74: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x180012c4d: ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$0 ====================
void ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$0()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_1800242B0);
}


// ==================== 0x180012c5f: ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$1 ====================
void ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$1()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_1800242D0);
}


// ==================== 0x180012c71: ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$2 ====================
void ``dynamic initializer for 'VmsIfHandleTypeName'''::`1'::dtor$2()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_1800242F0);
}


// ==================== 0x180012c83: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 48));
}


// ==================== 0x180012c95: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 128));
}


// ==================== 0x180012ca7: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$5 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 280));
}


// ==================== 0x180012cb9: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$0 ====================
__int64 __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  return ??1?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___wil__QEAA_XZ(a2 + 72);
}


// ==================== 0x180012cd0: `dynamic atexit destructor for 'VmsIfHandleTypeName'' ====================
void `dynamic atexit destructor for 'VmsIfHandleTypeName''()
{
  `eh vector destructor iterator'(byte_1800242B0, 32, 4, (void (__fastcall *)(char *))std::wstring::~wstring);
}

