// Binary: hvhostsvc.dll
// Group:  hvhostsvc.c
// Functions: 325

// ==================== 0x180001010: `dynamic initializer for 'g_HypervisorStatsPanel'' ====================
int `dynamic initializer for 'g_HypervisorStatsPanel''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_HypervisorStatsPanel'');
}


// ==================== 0x180001030: `dynamic atexit destructor for 'staticInstance'' ====================
int `dynamic atexit destructor for 'staticInstance''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'staticInstance''_2);
}


// ==================== 0x180001050: `dynamic initializer for 'g_HypervisorStatsPanel_L1VH_2409'' ====================
int `dynamic initializer for 'g_HypervisorStatsPanel_L1VH_2409''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_HypervisorStatsPanel_L1VH_2409'');
}


// ==================== 0x180001240: `dynamic atexit destructor for 'staticInstance''_0 ====================
int `dynamic atexit destructor for 'staticInstance''_0()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'staticInstance''_1);
}


// ==================== 0x180001260: ?GetGroupTrait@details@HvStatsPageUtil@@YA@W4_HV_STATS_OBJECT_TYPE@@G@Z ====================
__int64 __fastcall HvStatsPageUtil::details::GetGroupTrait(HvStatsPageUtil::details *this, _HV_STATS_OBJECT_TYPE a2)
{
  __int64 v2; // r8
  _DWORD *v3; // r9
  __int64 v4; // rax
  __int64 v5; // r8
  _WORD *v6; // rcx

  v2 = 4;
  v3 = &unk_18000DAA0;
  v4 = 4;
  do
  {
    if ( *v3 == (_DWORD)this )
      break;
    --v2;
    v3 -= 16;
  }
  while ( v3 > &dword_18000D9A0 );
  v5 = v2 << 6;
  v6 = (_WORD *)((char *)&unk_18000D9D4 + v5);
  do
  {
    if ( *v6 == (_WORD)a2 )
      break;
    v6 -= 6;
    --v4;
  }
  while ( v4 != 0 );
  return (__int64)&unk_18000D9A4 + 12 * v4 + v5;
}


// ==================== 0x1800012e0: ?HvHostControlHandler@@YAKKKPEAX0@Z ====================
DWORD __fastcall HvHostControlHandler(DWORD dwControl, DWORD dwEventType, LPVOID lpEventData, LPVOID lpContext)
{
  if ( dwControl == 4 )
    return 0;
  if ( dwControl != 1 && dwControl != 5 )
    return 120;
  if ( SetEvent(g_ServiceStopEvent) )
    return 0;
  return GetLastError();
}


// ==================== 0x180001330: ?_Decref@_Ref_count_base@std@@QEAAXXZ ====================
void __fastcall std::_Ref_count_base::_Decref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))this)(this);
    std::_Ref_count_base::_Decwref(this);
  }
}


// ==================== 0x180001370: ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z ====================
_QWORD *__fastcall std::_Allocate<16,std::_Default_allocate_traits,0>(size_t a1)
{
  void *v1; // rax
  void *v2; // rcx
  _QWORD *result; // rax

  if ( a1 < 0x1000 )
  {
    if ( a1 != 0 )
      return operator new(a1);
    else
      return nullptr;
  }
  else
  {
    if ( a1 + 39 < a1 )
      std::_Throw_bad_array_new_length();
    v1 = operator new(a1 + 39);
    v2 = v1;
    if ( v1 == nullptr )
    {
      _o__invalid_parameter_noinfo_noreturn();
      __debugbreak();
    }
    result = (_QWORD *)(((unsigned __int64)v1 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(result - 1) = v2;
  }
  return result;
}


// ==================== 0x1800013e0: ?_Throw_bad_array_new_length@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_bad_array_new_length()
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  pExceptionObject[2] = 0;
  pExceptionObject[1] = "bad array new length";
  pExceptionObject[0] = &std::bad_array_new_length::`vftable';
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180001420: ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z ====================
void __fastcall std::_Deallocate<16,0>(char *a1, unsigned __int64 a2)
{
  char *v2; // r8
  char *v3; // rcx

  if ( a2 >= 0x1000 )
  {
    v2 = *((char **)a1 - 1);
    a2 += 39LL;
    v3 = (char *)(a1 - v2);
    if ( (unsigned __int64)(v3 - 8) > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v3, a2);
      __debugbreak();
    }
    a1 = v2;
  }
  operator delete(a1, a2);
}


// ==================== 0x1800014c0: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x1800014e4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800014f4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001510: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001540: dllmain_crt_dispatch ====================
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


// ==================== 0x180001598: dllmain_crt_process_attach ====================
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


// ==================== 0x1800016b0: dllmain_crt_process_detach ====================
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


// ==================== 0x180001738: dllmain_dispatch ====================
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
      JUMPOUT(0x180001816LL);
  }
  return v7;
}


// ==================== 0x180001870: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x1800018e4: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001924: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180001960: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x18000197c: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x1800019ac: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x1800019c8: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180001a30: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180001a68: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001a84: __scrt_initialize_crt ====================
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


// ==================== 0x180001ac4: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180001B4ELL);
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


// ==================== 0x180001b58: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180001bf8: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180001c24: __scrt_uninitialize_crt ====================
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


// ==================== 0x180001c54: _onexit ====================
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


// ==================== 0x180001c94: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180001cb4: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x180001da4: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    DisableThreadLibraryCalls(hinstDLL);
  return true;
}


// ==================== 0x180001dd0: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180001de4: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180001df8: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180001e1c: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180001e2c: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180001e3c: __scrt_fastfail ====================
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


// ==================== 0x180002038: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002158: capture_previous_context ====================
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


// ==================== 0x1800021e4: __isa_available_init ====================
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


// ==================== 0x180002398: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x1800023a4: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x1800023b8: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x1800023e6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x1800023f2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x1800023fe: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x18000240a: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002416: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002422: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x18000242e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x18000243a: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002446: __stdio_common_vswprintf_s ====================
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


// ==================== 0x180002452: _o__callnewh_0 ====================
// attributes: thunk
__int64 o__callnewh_0()
{
  return _o__callnewh();
}


// ==================== 0x18000245e: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x18000246a: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002476: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002482: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x18000248e: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x18000249a: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1800024a6: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1800024c0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x1800024cc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x1800024d8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800024e4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x1800024f0: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x1800024fc: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0()
{
  return _o_terminate();
}


// ==================== 0x180002514: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}


// ==================== 0x180002520: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}


// ==================== 0x180002538: _vsnwprintf ====================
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


// ==================== 0x1800025a0: swprintf_s ====================
int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v6, Buffer, BufferCount, Format, nullptr, va);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x1800025f8: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x18000263c: ??_L@YAXPEAX_K1P6AX0@Z2@Z ====================
void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}


// ==================== 0x1800026b0: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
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


// ==================== 0x180002720: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x180002788: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1800027b0: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x1800027d6: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x1800027e4: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x1800027f0: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002800: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002830: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002860: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  char *v4; // rbx
  char *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( *Context != 0 )
  {
    v4 = Context + 40;
    AcquireSRWLockExclusive((PSRWLOCK)Context + 5);
    v5 = v4;
    if ( *((_QWORD *)Context + 30) - *((_QWORD *)Context + 29) >= 0xCu )
    {
      wil_details_WriteSRUMWnfUsageBuffer((struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *)(Context + 232));
      *((_QWORD *)Context + 30) = *((_QWORD *)Context + 29);
    }
    Context[64] = 0;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v5);
  }
}


// ==================== 0x1800028d0: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v5; // [rsp+38h] [rbp+10h] BYREF

  if ( LOBYTE(Context->Ptr) != 0 )
  {
    v4 = Context + 4;
    AcquireSRWLockExclusive(Context + 4);
    v5 = v4;
    BYTE1(Context[8].Ptr) = 0;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v5);
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)Context);
  }
}


// ==================== 0x180002924: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002930: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002974: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800029a0: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180002a14: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  int LastErrorFail; // eax
  int v9; // edx
  unsigned int v10; // ebx
  const char *v11; // r9
  const char *v13; // [rsp+20h] [rbp-48h]
  const char *v14; // [rsp+20h] [rbp-48h]
  void *v15; // [rsp+30h] [rbp-38h]
  const struct wil::details::ResultStatus *v16; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-28h]
  enum wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-20h]
  _DWORD v19[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, (unsigned int)"wil", a4, v13, a6, v15);
  v10 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v10 = (unsigned __int16)LastErrorFail | 0x80070000;
  v19[0] = v10;
  v19[2] = 0;
  v19[1] = wil::details::HrToNtStatus((wil::details *)v10, v9);
  wil::details::ReportFailure_Base<1,0>(this, (void *)v6, (unsigned int)"wil", v11, v14, a6, v19, v16, v17, v18);
  return v10;
}


// ==================== 0x180002aa8: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-28h]
  enum wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = (_DWORD)a7;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v9, (void *)(unsigned int)v7, v8, v7, v10, a6, v14, v11, v12, v13);
}


// ==================== 0x180002afc: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002b5c: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002ba8: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002c54: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7)
{
  unsigned int v8; // esi
  const struct wil::FailureInfo *v10; // rdx
  void *v11; // [rsp+30h] [rbp-1518h]
  const unsigned __int16 *v12; // [rsp+48h] [rbp-1500h]
  unsigned __int16 *v13; // [rsp+58h] [rbp-14F0h]
  char *v14; // [rsp+68h] [rbp-14E0h]
  struct wil::FailureInfo *v15; // [rsp+78h] [rbp-14D0h]
  _BYTE v16[160]; // [rsp+80h] [rbp-14C8h] BYREF
  unsigned __int64 v17[128]; // [rsp+120h] [rbp-1428h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1028h] BYREF

  v8 = (unsigned int)a2;
  memset_0(v16, 0, 0x98u);
  LODWORD(v11) = 1;
  wil::details::LogFailure(
    this,
    (void *)v8,
    a3,
    nullptr,
    nullptr,
    a6,
    v11,
    (enum wil::FailureType)a7,
    nullptr,
    v12,
    OutputString,
    v13,
    (unsigned __int64)v17,
    v14,
    (unsigned __int64)v16,
    v15);
  if ( (v16[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v16, v10);
}


// ==================== 0x180002d40: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002e5c: ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z ====================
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


// ==================== 0x180002ed0: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180003714: ??4?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAAAEAV01@$$QEAV01@@Z ====================
wil::details **__fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(
        wil::details **this,
        wil::details **a2)
{
  wil::details *v2; // rax
  wil::details *v4; // rcx

  v2 = *a2;
  *a2 = nullptr;
  v4 = *this;
  *this = v2;
  if ( v4 != nullptr )
    wil::details::FreeProcessHeap(v4, a2);
  return this;
}


// ==================== 0x180003750: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
char __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        unsigned __int64 *a3,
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


// ==================== 0x1800038cc: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  unsigned int LastErrorFailHr; // ebx
  int Pointer; // eax
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-C8h] BYREF
  void *v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  v11 = 0;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &v11,
    Mutex);
  if ( v11 != 0 )
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      &v11,
      v12);
    v13 = nullptr;
    Pointer = wil::details_abi::SemaphoreValue::TryGetPointer(Name, &v13);
    LastErrorFailHr = Pointer;
    if ( Pointer < 0 )
    {
      v8 = 299;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"wil",
        (const char *)(unsigned int)Pointer,
        120);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v12);
      goto LABEL_9;
    }
    v9 = v13;
    if ( v13 != nullptr )
    {
      *a2 = (wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v13;
      *(_DWORD *)*a2 = *v9 + 1;
    }
    else
    {
      Pointer = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(Name);
      LastErrorFailHr = Pointer;
      if ( Pointer < 0 )
      {
        v8 = 308;
        goto LABEL_5;
      }
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v12);
    LastErrorFailHr = 0;
    goto LABEL_9;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
LABEL_9:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v11);
  return LastErrorFailHr;
}


// ==================== 0x180003a40: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  unsigned int LastErrorFailHr; // ebx
  int Pointer; // eax
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v12[8]; // [rsp+38h] [rbp-C8h] BYREF
  void *v13; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  v11 = 0;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &v11,
    Mutex);
  if ( v11 != 0 )
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      &v11,
      v12);
    v13 = nullptr;
    Pointer = wil::details_abi::SemaphoreValue::TryGetPointer(Name, &v13);
    LastErrorFailHr = Pointer;
    if ( Pointer < 0 )
    {
      v8 = 299;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"wil",
        (const char *)(unsigned int)Pointer,
        304);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v12);
      goto LABEL_9;
    }
    v9 = v13;
    if ( v13 != nullptr )
    {
      *a2 = (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v13;
      *(_DWORD *)*a2 = *v9 + 1;
    }
    else
    {
      Pointer = wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(Name);
      LastErrorFailHr = Pointer;
      if ( Pointer < 0 )
      {
        v8 = 308;
        goto LABEL_5;
      }
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v12);
    LastErrorFailHr = 0;
    goto LABEL_9;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
LABEL_9:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v11);
  return LastErrorFailHr;
}


// ==================== 0x180003bb4: ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ThreadLocalData::Clear(wil::details_abi::ThreadLocalData *this)
{
  __int64 v1; // rdi
  __int64 v3; // rsi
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


// ==================== 0x180003c74: ?CloseHandle@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::CloseHandle(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CloseHandle(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v2, v3);
}


// ==================== 0x180003ca4: ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z ====================
__int64 __fastcall wil::details_abi::UsageIndexProperty::Compare(const void **this, void *a2, size_t a3)
{
  __int64 v3; // rax

  v3 = *((unsigned __int16 *)this + 4);
  if ( a3 == v3 )
    return (unsigned int)memcmp_0(a2, *(this + 3), a3);
  else
    return (unsigned int)(a3 - v3);
}


// ==================== 0x180003cd8: ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z ====================
__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        const unsigned __int16 *a2,
        __int64 a3,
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
  int v15; // [rsp+20h] [rbp-258h]
  unsigned __int16 v16[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  StringCchCopyW(v16, (unsigned __int64)a2, a2);
  StringCchCatW(v16, v6, L"_p0");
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
          v16);
  if ( v12 < 0 )
  {
    v13 = 136;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v13, (unsigned int)"wil", (const char *)(unsigned int)v12, v15);
    return (unsigned int)v12;
  }
  StringCchCatW(v16, v11, L"h");
  if ( (_DWORD)v7 != 0 )
    v8 = v7;
  v12 = ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          (char *)this + 8,
          (unsigned int)v7,
          v8,
          v16);
  if ( v12 < 0 )
  {
    v13 = 141;
    goto LABEL_7;
  }
  return 0;
}


// ==================== 0x180003df0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180003e04: ?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z ====================
static void __fastcall wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(
        PTP_TIMER pti)
{
  SetThreadpoolTimer(pti, nullptr, 0, 0);
  WaitForThreadpoolTimerCallbacks(pti, true);
  CloseThreadpoolTimer(pti);
}


// ==================== 0x180003e50: ?Destroy@SemaphoreValue@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::SemaphoreValue::Destroy(wil::details_abi::SemaphoreValue *this)
{
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    this,
    0);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    (char *)this + 8,
    0);
}


// ==================== 0x180003e78: ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z ====================
void __fastcall wil::details::EnsureCoalescedTimer_SetTimer(
        struct _TP_TIMER **this,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *a2,
        bool *a3)
{
  struct _TP_TIMER *v3; // rcx
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v3 = *this;
  if ( v3 != nullptr )
  {
    pftDueTime = (struct _FILETIME)(-10000LL * (_QWORD)a3);
    SetThreadpoolTimer(v3, &pftDueTime, 0, (unsigned int)a3 >> 2);
    *(_BYTE *)a2 = 1;
  }
}


// ==================== 0x180003ec0: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
bool __fastcall wil::details::FeatureStateManager::EnsureStateData(RTL_SRWLOCK *this)
{
  __int64 v2; // rsi
  const char *v3; // rcx
  bool v4; // zf
  wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v6; // [rsp+30h] [rbp+8h] BYREF
  char v7; // [rsp+38h] [rbp+10h] BYREF

  if ( *((_QWORD *)this + 3) == 0 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v7);
    if ( *((_QWORD *)this + 3) != 0 )
    {
      v2 = 0;
    }
    else
    {
      if ( *((_QWORD *)this + 2) == 0 )
      {
        v3 = *((const char **)this + 1);
        v6 = nullptr;
        if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(v3, &v6) >= 0
          && *((_QWORD *)this + 2) == 0 )
        {
          *((_QWORD *)this + 2) = v6;
        }
      }
      v2 = (*((_QWORD *)this + 2) + 32LL) & -(__int64)(*((_QWORD *)this + 2) != 0);
    }
    AcquireSRWLockExclusive(this + 4);
    v4 = *((_QWORD *)this + 3) == 0;
    v6 = (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(this + 4);
    if ( v4 )
      *((_QWORD *)this + 3) = v2;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v7);
  }
  return *((_QWORD *)this + 3) != 0;
}


// ==================== 0x180003f88: ?EnsureSubscribedToProcessWideUsageFlushUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::EnsureSubscribedToProcessWideUsageFlushUnderLock(
        wil::details::FeatureStateManager *this)
{
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ **v1; // rsi
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)((char *)this + 224);
  if ( *((_QWORD *)this + 28) == 0 )
  {
    v3 = *((RTL_SRWLOCK **)this + 3);
    if ( v3 != nullptr )
    {
      *v1 = nullptr;
      AcquireSRWLockExclusive(v3);
      v4 = v3;
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)&v3[25],
        v1,
        (void (*)(void *))<lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>,
        this);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v4);
    }
  }
}


// ==================== 0x180004004: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180004034: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  char v6; // di
  int v7; // r12d
  unsigned __int8 *v9; // r14
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // r8
  size_t v14; // r15
  unsigned __int8 *v15; // rbx
  unsigned __int8 *v16; // rax
  unsigned __int8 *v17; // r8
  unsigned int v18; // r15d
  unsigned __int8 *v19; // r8
  char *v21; // rax
  const void *v22; // [rsp+30h] [rbp-20h] BYREF
  __int16 v23; // [rsp+38h] [rbp-18h]
  __m128i v24; // [rsp+40h] [rbp-10h]
  unsigned __int8 *v25; // [rsp+80h] [rbp+30h] BYREF

  v6 = 0;
  LOWORD(v22) = *((_WORD *)this + 3);
  v7 = -1;
  BYTE2(v22) = *((_BYTE *)this + 8);
  v9 = a3;
  HIDWORD(v22) = 0;
  v23 = 0;
  v24 = 0;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v12 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v12);
    v13 = *((unsigned int *)a2 + 1);
    v14 = a5;
    v15 = &v9[*((_QWORD *)this + 2) * v13];
    v16 = wil::details_abi::RawUsageIndex::LowerBound(this, v9, v13, a4, a5);
    v9 = v16;
    if ( v16 >= v15 )
      return v9;
    v17 = *((unsigned __int8 **)this + 4);
    v25 = v16;
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v22, &v25, v17);
    v7 = wil::details_abi::UsageIndexProperty::Compare(&v22, a4, v14);
  }
  else
  {
    v18 = 0;
    if ( *((_DWORD *)a2 + 1) == 0 )
      return v9;
    while ( 1 )
    {
      v19 = *((unsigned __int8 **)this + 4);
      v25 = v9;
      if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v22, &v25, v19) )
        break;
      v7 = wil::details_abi::UsageIndexProperty::Compare(&v22, a4, a5);
      if ( v7 <= 0 )
        goto LABEL_12;
      v9 = v25;
      if ( ++v18 >= *((_DWORD *)a2 + 1) )
        return v9;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v18);
  }
LABEL_12:
  if ( v7 != 0 )
    return v9;
  if ( BYTE2(v22) != 0 )
  {
    wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v22, a6 + HIDWORD(v22));
    v21 = (char *)this + 56;
LABEL_16:
    v6 = 1;
    goto LABEL_17;
  }
  v21 = (char *)this + 56;
  if ( *((_BYTE *)this + 56) != 0 )
    goto LABEL_16;
LABEL_17:
  *v21 = v6;
  return nullptr;
}


// ==================== 0x1800041ac: ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::FlushUsage(wil::details::FeatureStateManager *this)
{
  if ( !wil::ProcessShutdownInProgress(this) && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)this) )
  {
    wil::details_abi::SubscriptionList::OnSignaled(
      (LPCRITICAL_SECTION)(*((_QWORD *)this + 3) + 200LL),
      *((PSRWLOCK *)this + 3));
    wil::details_abi::FeatureStateData::RecordUsage(*((wil::details_abi::FeatureStateData **)this + 3));
  }
}


// ==================== 0x180004200: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HINSTANCE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  FormatMessageW(0x1A00u, NtDllModuleHandle, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x180004260: ?FreeProcessHeap@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::FreeProcessHeap(wil::details *this, void *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
}


// ==================== 0x180004294: ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z ====================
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


// ==================== 0x180004370: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x1800043f0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180004434: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_18000DB32;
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


// ==================== 0x1800046fc: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180004768: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x18000479c: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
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


// ==================== 0x1800047fc: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
char __fastcall wil::details::GetModuleInformation(LPCWSTR lpModuleName, _DWORD *a2, char *a3, char *a4)
{
  HMODULE v6; // rcx
  size_t v9; // r8
  __int64 v11; // rax
  CHAR *i; // r9
  size_t *v13; // r8
  const char *v14; // r9
  size_t v15; // [rsp+20h] [rbp-168h]
  HMODULE phModule; // [rsp+30h] [rbp-158h] BYREF
  CHAR Filename[272]; // [rsp+40h] [rbp-148h] BYREF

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
    v11 = -1;
    do
      ++v11;
    while ( Filename[v11] != 0 );
    for ( i = &Filename[v11]; i > Filename && *(i - 1) != 92; --i )
      ;
    if ( StringValidateDestW((STRSAFE_PCNZWCH)Filename, (size_t)a4, v9) < 0 )
    {
      if ( a4 != nullptr )
        *a3 = 0;
    }
    else
    {
      StringCopyWorkerA(a3, (size_t)a4, v13, v14, v15);
    }
  }
  return 1;
}


// ==================== 0x180004908: ?GetSize@UsageIndexProperty@details_abi@wil@@QEBA_KXZ ====================
__int64 __fastcall wil::details_abi::UsageIndexProperty::GetSize(wil::details_abi::UsageIndexProperty *this)
{
  __int64 result; // rax
  char v2; // dl

  if ( *(_WORD *)this != 0 )
    result = *(unsigned __int16 *)this;
  else
    result = *((unsigned __int16 *)this + 4) + 2LL;
  v2 = *((_BYTE *)this + 2);
  if ( v2 == 1 )
  {
    result += 2;
  }
  else if ( v2 == 2 )
  {
    result += 4;
  }
  return result;
}


// ==================== 0x18000493c: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180004a34: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  wil::details_abi::ProcessLocalStorage<struct wil::details_abi::ProcessLocalData> *v1; // rbx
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


// ==================== 0x180004b00: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x180004c80: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180004e50: ?HvHostInitializeService@@YAHXZ ====================
__int64 __fastcall HvHostInitializeService()
{
  bool v0; // di
  HvStatsPanel_L1VH_2409 *v1; // rcx
  unsigned int v2; // ebx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  HviGetHypervisorFeatures(&v4);
  v0 = true;
  g_IsCpuManager = (v4 & 0x100000000000LL) != 0;
  v4 = 0;
  HviGetHypervisorFeatures(&v4);
  v2 = 0;
  g_IsVmManager = BYTE4(v4) & 1;
  if ( g_IsCpuManager != 0 )
    goto LABEL_4;
  if ( (BYTE4(v4) & 1) != 0 )
  {
    v0 = false;
LABEL_4:
    LOBYTE(v2) = HvStatsPanel_L1VH_2409::Initialize(v1, v0) >= 0;
    return v2;
  }
  return 1;
}


// ==================== 0x180004efc: ?HvHostSetStatus@@YAXKK@Z ====================
void __fastcall HvHostSetStatus(DWORD a1, DWORD a2)
{
  struct _SERVICE_STATUS ServiceStatus; // [rsp+20h] [rbp-38h] BYREF

  ServiceStatus.dwServiceType = 32;
  ServiceStatus.dwControlsAccepted = 0;
  ServiceStatus.dwServiceSpecificExitCode = 0u;
  ServiceStatus.dwCheckPoint = 0u;
  ServiceStatus.dwWaitHint = 0;
  ServiceStatus.dwCurrentState = a1;
  ServiceStatus.dwWin32ExitCode = a2;
  if ( a1 == 2 )
  {
    ServiceStatus.dwWaitHint = 120000;
  }
  else if ( a1 == 4 )
  {
    ServiceStatus.dwControlsAccepted = 5;
  }
  SetServiceStatus(hServiceStatus, &ServiceStatus);
}


// ==================== 0x180004f80: ?HvHostStopCallback@@YAXPEAXE@Z ====================
void __fastcall HvHostStopCallback(void *a1)
{
  HvHostTeardownService();
  HvHostSetStatus(1u, 0);
}


// ==================== 0x180004fa0: ?HvHostTeardownService@@YAXXZ ====================
void __fastcall HvHostTeardownService(HvStatsPanel_L1VH_2409 *a1)
{
  if ( g_IsCpuManager != 0 || g_IsVmManager != 0 )
    HvStatsPanel_L1VH_2409::Teardown(a1);
  if ( g_SvcHostStopWaitHandle != (HANDLE)-1LL )
  {
    UnregisterWaitEx(g_SvcHostStopWaitHandle, nullptr);
    g_SvcHostStopWaitHandle = (HANDLE)-1LL;
  }
  if ( g_ServiceStopEvent != (HANDLE)-1LL )
  {
    CloseHandle(g_ServiceStopEvent);
    g_ServiceStopEvent = (HANDLE)-1LL;
  }
}


// ==================== 0x18000500c: ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall wil::details_abi::RawUsageIndex::Iterate(
        __int64 a1,
        wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  char v4; // r8
  char v5; // cl
  int v6; // ebx
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v10; // [rsp+40h] [rbp-39h] BYREF
  __int64 v11; // [rsp+48h] [rbp-31h] BYREF
  __int64 v12; // [rsp+50h] [rbp-29h] BYREF
  __int16 v13; // [rsp+58h] [rbp-21h] BYREF
  char v14; // [rsp+5Ah] [rbp-1Fh]
  unsigned int v15; // [rsp+5Ch] [rbp-1Dh]
  unsigned __int16 v16; // [rsp+60h] [rbp-19h]
  __m128i v17; // [rsp+68h] [rbp-11h]
  __int16 v18; // [rsp+78h] [rbp-1h] BYREF
  char v19; // [rsp+7Ah] [rbp+1h]
  int v20; // [rsp+7Ch] [rbp+3h]
  unsigned __int16 v21; // [rsp+80h] [rbp+7h]
  __m128i v22; // [rsp+88h] [rbp+Fh]
  int v23; // [rsp+E0h] [rbp+67h] BYREF
  wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *v24; // [rsp+E8h] [rbp+6Fh]
  unsigned __int8 *v25; // [rsp+F0h] [rbp+77h] BYREF
  __int64 v26; // [rsp+F8h] [rbp+7Fh] BYREF

  v24 = a2;
  v25 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v4 = *(_BYTE *)(a1 + 4);
  v13 = *(_WORD *)(a1 + 2);
  v14 = v4;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v5 = *(_BYTE *)(a1 + 8);
  v18 = *(_WORD *)(a1 + 6);
  v19 = v5;
  v20 = 0;
  v21 = 0;
  v22 = 0;
LABEL_8:
  while ( wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v13,
            &v25,
            *(unsigned __int8 **)(a1 + 32)) )
  {
    v6 = 0;
    if ( v15 != 0 )
    {
      v7 = v17.m128i_i64[1];
      while ( wil::details_abi::UsageIndexProperty::Read(
                (wil::details_abi::UsageIndexProperty *)&v18,
                &v25,
                *(unsigned __int8 **)(a1 + 32)) )
      {
        v23 = v20;
        v26 = v21;
        v10 = v22.m128i_i64[1];
        v11 = v16;
        v12 = v7;
        v8 = *((_QWORD *)a2 + 14);
        if ( v8 == 0 )
          wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *, int *))(*(_QWORD *)v8 + 32LL))(
               v8,
               &v12,
               &v11,
               &v10,
               &v26,
               &v23) == 0 )
        {
          wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
          return 0;
        }
        if ( ++v6 >= v15 )
          goto LABEL_8;
      }
    }
  }
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(a2);
  return 1;
}


// ==================== 0x180005150: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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
  int IsDebuggerPresent; // ecx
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
  if ( (wil::g_fIsDebuggerPresent
     || (wil::g_pfnIsDebuggerPresent == nullptr
       ? (IsDebuggerPresent = ::IsDebuggerPresent())
       : (IsDebuggerPresent = (unsigned __int8)wil::g_pfnIsDebuggerPresent()),
         IsDebuggerPresent != 0))
    && (*(_BYTE *)(a15 + 4) & 2) == 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048, v22);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a15, 0, 0, v22);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak();
}


// ==================== 0x180005464: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x1800054b8: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        size_t a5)
{
  unsigned __int64 v6; // rbx
  unsigned __int8 *v9; // r8
  const void *v11; // [rsp+20h] [rbp-38h] BYREF
  __int16 v12; // [rsp+28h] [rbp-30h]
  __m128i v13; // [rsp+30h] [rbp-28h]
  unsigned __int8 *v14; // [rsp+60h] [rbp+8h] BYREF

  LOWORD(v11) = *((_WORD *)this + 3);
  BYTE2(v11) = *((_BYTE *)this + 8);
  v6 = a3;
  HIDWORD(v11) = 0;
  v12 = 0;
  v13 = 0;
  while ( v6 != 0 )
  {
    v9 = *((unsigned __int8 **)this + 4);
    v14 = &a2[*((_QWORD *)this + 2) * (v6 >> 1)];
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v11, &v14, v9);
    if ( (int)wil::details_abi::UsageIndexProperty::Compare(&v11, a4, a5) <= 0 )
    {
      v6 >>= 1;
    }
    else
    {
      a2 = v14;
      v6 += -1LL - (v6 >> 1);
    }
  }
  return a2;
}


// ==================== 0x180005584: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rbx
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // rdx
  __int64 v14; // rax
  __int64 v15; // rax
  __m128i v16; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  v9 = (_QWORD *)v6;
  if ( v6 != 0 )
  {
    v16 = 0;
    if ( (v6 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)&v16,
            a1,
            v8,
            v6 >> 2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *(_DWORD *)v9 = 1;
      v9[1] = *a2;
      v14 = v16.m128i_i64[0];
      *a2 = 0;
      v16.m128i_i64[0] = 0;
      v9[2] = v14;
      v15 = v16.m128i_i64[1];
      v16.m128i_i64[1] = 0;
      v9[3] = v15;
      memset_0((char *)v9 + 34, 0, 0x56u);
      *((_WORD *)v9 + 16) = 88;
      *((_DWORD *)v9 + 9) = 1;
      memset_0(v9 + 5, 0, 0x50u);
      *a3 = v9;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v16);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"wil",
        (const char *)(unsigned int)v11,
        v16.m128i_i32[0]);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v16);
      wil::details::FreeProcessHeap((wil::details *)v9, v13);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x148,
      (unsigned int)"wil",
      (const char *)0x8007000ELL,
      v16.m128i_i32[0]);
    return 2147942414LL;
  }
}


// ==================== 0x1800056c0: ?MakeAndInitialize@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::MakeAndInitialize(
        unsigned __int16 *a1,
        __int64 a2,
        wil::details **a3)
{
  wil::details *v6; // rax
  wil::details::in1diag3 *v7; // rcx
  __int64 v8; // r8
  wil::details *v9; // rbx
  int v11; // eax
  unsigned int v12; // edi
  void *v13; // rdx
  int v14[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = nullptr;
  v6 = (wil::details *)wil::details::ProcessHeapAlloc(8u, 0x130u, (unsigned __int64)a3);
  v9 = v6;
  if ( v6 != nullptr )
  {
    *(__m128i *)v14 = 0;
    if ( ((unsigned __int8)v6 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v11 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)v14,
            a1,
            v8,
            (unsigned __int64)v6 >> 2);
    v12 = v11;
    if ( v11 >= 0 )
    {
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::ProcessLocalStorageData<wil::details_abi::FeatureStateData>(
        v9,
        a2,
        v14);
      *a3 = v9;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)v14);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"wil",
        (const char *)(unsigned int)v11,
        v14[0]);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)v14);
      wil::details::FreeProcessHeap(v9, v13);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, v14[0]);
    return 2147942414LL;
  }
}


// ==================== 0x1800057b4: ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z ====================
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const wil::ResultException *a2,
        unsigned __int16 *a3)
{
  if ( a2 != nullptr )
    wil::GetFailureLogString(a2, a3, (__int64)this + 24, (const struct wil::FailureInfo *)a3);
}


// ==================== 0x1800057e0: ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEAG_K@Z ====================
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const std::exception *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rax

  if ( a2 != nullptr )
  {
    v5 = (*(__int64 (__fastcall **)(wil::details *))(*(_QWORD *)this + 8LL))(this);
    StringCchPrintfW((unsigned __int16 *)a2, (unsigned __int64)a3, L"std::exception: %hs", v5);
  }
}


// ==================== 0x180005830: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  __int64 (*KernelBaseProcAddress)(); // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v5; // [rsp+28h] [rbp-28h]
  char v6; // [rsp+30h] [rbp-20h]
  char v7; // [rsp+31h] [rbp-1Fh]
  __int16 v8; // [rsp+32h] [rbp-1Eh]
  int v9; // [rsp+34h] [rbp-1Ch]
  __int16 v10; // [rsp+38h] [rbp-18h]
  __int16 v11; // [rsp+3Ah] [rbp-16h]
  int v12; // [rsp+3Ch] [rbp-14h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  __int64 v14; // [rsp+48h] [rbp-8h]
  __int64 v15; // [rsp+60h] [rbp+10h] BYREF

  v4[1] = 0;
  v7 = 0;
  v9 = 0;
  v11 = 0;
  v4[0] = *((_DWORD *)this + 2);
  v5 = *((_QWORD *)this + 3);
  v6 = *(_BYTE *)this;
  v8 = wil::g_moduleFailureReportFlags;
  v10 = *((_WORD *)this + 32);
  v12 = 0;
  v13 = *((_QWORD *)this + 7);
  v14 = *((_QWORD *)this + 16);
  v15 = 0;
  KernelBaseProcAddress = (__int64 (*)())`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers != 0
    || (KernelBaseProcAddress = wil_details_GetKernelBaseProcAddress("WilFailureNotifyWatchers"),
        `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers = (__int64)KernelBaseProcAddress,
        KernelBaseProcAddress != nullptr) )
  {
    ((void (__fastcall *)(_QWORD, _DWORD *, __int64 *))KernelBaseProcAddress)(0, v4, &v15);
  }
  *((_DWORD *)this + 4) = v15;
  switch ( BYTE4(v15) )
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


// ==================== 0x18000590c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180005968: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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
  PSRWLOCK v12; // [rsp+50h] [rbp+8h] BYREF
  LPCRITICAL_SECTION v13; // [rsp+58h] [rbp+10h] BYREF

  AcquireSRWLockShared(SRWLock);
  v12 = SRWLock;
  v4 = (*(_QWORD *)&lpCriticalSection[1].LockCount - (unsigned __int64)lpCriticalSection[1].DebugInfo) >> 4;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v12);
  v5 = 0;
  if ( v4 != 0 )
  {
    v13 = lpCriticalSection;
    v12 = SRWLock;
    do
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
            goto LABEL_9;
        }
        v11 = *((__m128i *)&DebugInfo->Type + v5++);
        v7 = _mm_srli_si128(v11, 8).m128i_u64[0];
        v6 = (void (__fastcall *)(unsigned __int64))v11.m128i_i64[0];
      }
LABEL_9:
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v12);
      if ( v6 != nullptr )
        v6(v7);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v13);
    }
    while ( v5 < v4 );
  }
}


// ==================== 0x180005a70: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180005b30: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  _BYTE v2[200]; // [rsp+20h] [rbp-C8h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(this, (wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v2);
}


// ==================== 0x180005b7c: ?ProcessShutdownInProgress@wil@@YA_NXZ ====================
char __fastcall wil::ProcessShutdownInProgress(wil *this)
{
  char v1; // bl

  v1 = 0;
  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress(this) != 0 )
  {
    return 1;
  }
  return v1;
}


// ==================== 0x180005bb4: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
void __fastcall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        char *pv,
        int a2,
        __int16 a3,
        int a4)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  char *v9; // [rsp+20h] [rbp-38h] BYREF
  int v10; // [rsp+28h] [rbp-30h] BYREF
  __int16 v11; // [rsp+2Ch] [rbp-2Ch]
  __int16 v12; // [rsp+2Eh] [rbp-2Ah]
  int v13; // [rsp+30h] [rbp-28h]
  char v14; // [rsp+60h] [rbp+8h] BYREF

  if ( *pv != 0 && wil::ProcessShutdownInProgress((wil *)pv) == 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)pv + 5);
    v9 = pv + 40;
    v12 = 0;
    v10 = a2;
    v11 = a3;
    v13 = a4;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)(pv + 232), &v10, 0xCu);
    if ( pv[64] == 0 )
    {
      if ( *((_QWORD *)pv + 7) == 0 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v14);
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)<lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>,
                            pv,
                            nullptr);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)(pv + 56),
          ThreadpoolTimer);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v14);
      }
      wil::details::EnsureCoalescedTimer_SetTimer(
        (struct _TP_TIMER **)pv + 7,
        (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)(pv + 64),
        (bool *)0x1388);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v9);
  }
}


// ==================== 0x180005cb8: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char *v5; // r8
  char *v7; // rbp
  __int16 v8; // ax
  char *v9; // rbp
  unsigned __int8 *v10; // rcx
  unsigned __int16 v12; // [rsp+50h] [rbp+8h] BYREF

  v5 = (char *)*a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v5;
    v12 = 0;
    memcpy_s(&v12, 2u, v5, 2u);
    *((_DWORD *)this + 1) = v12;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_8;
    v7 = v5 + 4;
    if ( v5 + 4 > (char *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v5;
    memcpy_s((char *)this + 4, 4u, v5, 4u);
  }
  v5 = v7;
LABEL_8:
  v8 = *(_WORD *)this;
  *((_WORD *)this + 4) = *(_WORD *)this;
  if ( v8 == 0 )
  {
    v9 = v5 + 2;
    if ( v5 + 2 > (char *)a3 )
      return 0;
    memcpy_s((char *)this + 8, 2u, v5, 2u);
    v5 = v9;
  }
  v10 = (unsigned __int8 *)&v5[*((unsigned __int16 *)this + 4)];
  if ( v10 > a3 )
    return 0;
  *((_QWORD *)this + 3) = v5;
  *a2 = v10;
  return 1;
}


// ==================== 0x180005da4: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
__int64 __fastcall wil::details::RecognizeCaughtExceptionFromCallback(wil::details *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 *v4; // rbp
  int v5; // eax
  int v6; // ecx
  __int64 *v7; // rdx
  __int64 v8; // [rsp+0h] [rbp-38h] BYREF
  std::exception *v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h]

  result = wil::g_pfnResultFromCaughtException();
  if ( (int)result >= 0 )
    goto LABEL_7;
  while ( this != nullptr )
  {
LABEL_7:
    try
    {
      throw;
    }
    catch ( std::exception *v9 )
    {
      v7 = &v8;
      v4 = v7;
      wil::details::MaybeGetExceptionString(
        (wil::details *)v7[4],
        (const std::exception *)v7[8],
        (unsigned __int16 *)v7[9]);
      v5 = *((_DWORD *)v4 + 20);
      v6 = -2147024322;
      if ( v5 >= 0 )
        v5 = v6;
      *((_DWORD *)v4 + 20) = v5;
      return v10;
    }
    catch ( ... )
    {
      return v10;
    }
  }
  return result;
}


// ==================== 0x180005dec: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180005efc: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180005f20: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180005f34: ?RecordFeatureUsage@FeatureStateData@details_abi@wil@@QEAA_NIW4wil_details_ServiceReportingKind@@_K@Z ====================
char __fastcall wil::details_abi::FeatureStateData::RecordFeatureUsage(
        wil::details_abi::FeatureStateData *this,
        unsigned int a2,
        enum wil_details_ServiceReportingKind a3,
        unsigned int a4)
{
  unsigned int v9; // r9d
  int v10; // eax
  char v11; // bl
  wil::details_abi::FeatureStateData *v12; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage(this);
    return 1;
  }
  else if ( (unsigned int)a3 < 0xC8 || a3 >= 256 && (unsigned int)a3 < 0x200 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this);
    v12 = this;
    if ( (unsigned int)a3 <= 7 && (v10 = 204, _bittest(&v10, (unsigned __int8)a3)) || (unsigned int)(a3 - 256) <= 0x7F )
    {
      wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        (wil::details_abi::FeatureStateData *)((char *)this + 8),
        a3,
        a2,
        v9);
      v11 = *((_BYTE *)this + 64);
    }
    else
    {
      v11 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
              (wil::details_abi::FeatureStateData *)((char *)this + 72),
              a3,
              a2,
              a4);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v12);
    return v11;
  }
  else
  {
    return 0;
  }
}


// ==================== 0x180005ffc: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
void __fastcall wil::details::FeatureStateManager::RecordFeatureUsage(
        char *pv,
        unsigned int a2,
        wil_details_ServiceReportingKind a3,
        unsigned int a4)
{
  wil *v8; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  char *v10; // [rsp+20h] [rbp-18h] BYREF
  char v11; // [rsp+40h] [rbp+8h] BYREF

  if ( *pv != 0
    && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)pv)
    && wil::details_abi::FeatureStateData::RecordFeatureUsage(
         *((wil::details_abi::FeatureStateData **)pv + 3),
         a2,
         a3,
         a4) != 0
    && wil::ProcessShutdownInProgress(v8) == 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)pv + 4);
    v10 = pv + 32;
    if ( pv[65] == 0 )
    {
      if ( *((_QWORD *)pv + 6) == 0 )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)&v11);
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)<lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>,
                            pv,
                            nullptr);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)(pv + 48),
          ThreadpoolTimer);
        wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
      }
      wil::details::EnsureCoalescedTimer_SetTimer(
        (struct _TP_TIMER **)pv + 6,
        (struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>>> *)(pv + 65),
        (bool *)0x493E0);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v10);
  }
}


// ==================== 0x1800060ec: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x18000610c: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x18000612c: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180006164: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x18000619c: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(RTL_SRWLOCK *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[200]; // [rsp+20h] [rbp-C8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+F0h] [rbp+8h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v5);
  AcquireSRWLockExclusive(this);
  v6 = this;
  wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
    (wil::details_abi::FeatureStateData *)this,
    (wil::details_abi::UsageIndexes *)v5);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v5, v2, v3, v4);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v5);
}


// ==================== 0x18000620c: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details **this,
        void *a2,
        unsigned __int64 a3,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  unsigned __int64 v11; // rdx
  void *v12; // rdx
  void *v13[2]; // [rsp+30h] [rbp-38h] BYREF
  wil::details *v14[2]; // [rsp+40h] [rbp-28h] BYREF

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal((wil::details_abi::RawUsageIndex *)this, a2, a3, a4, a5, a6) )
    return true;
  v11 = a3 + a5 + 32;
  if ( *(this + 3) != nullptr )
  {
    if ( *((_BYTE *)this + 58) != 0 )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(this + 3), v11);
  }
  else
  {
    *(__m128i *)v13 = 0;
    *(__m128i *)v14 = 0;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v13, v11 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)this,
        v13[0],
        0,
        (char *)v14[0] - (char *)v13[0]);
      wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(this + 6, &v14[1]);
      *((_BYTE *)this + 58) = 1;
    }
    if ( v14[1] != nullptr )
      wil::details::FreeProcessHeap(v14[1], v12);
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(
           (wil::details_abi::RawUsageIndex *)this,
           a2,
           a3,
           a4,
           a5,
           a6);
}


// ==================== 0x180006310: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *a2,
        size_t a3,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  unsigned __int8 *v11; // rdi
  char v12; // r15
  int v13; // eax
  char v14; // si
  int v15; // esi
  __int16 v17; // ax
  __int64 Size; // rax
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r9
  __int64 v21; // r8
  __int64 v22; // r14
  unsigned __int8 *v23; // r8
  const void *v24; // [rsp+30h] [rbp-40h] BYREF
  __int16 v25; // [rsp+38h] [rbp-38h]
  __m128i v26; // [rsp+40h] [rbp-30h]
  __int16 v27; // [rsp+50h] [rbp-20h] BYREF
  char v28; // [rsp+52h] [rbp-1Eh]
  unsigned int v29; // [rsp+54h] [rbp-1Ch]
  __int16 v30; // [rsp+58h] [rbp-18h]
  __int64 v31; // [rsp+60h] [rbp-10h]
  void *v32; // [rsp+68h] [rbp-8h]
  void *Source; // [rsp+A0h] [rbp+30h] BYREF

  v6 = *((_QWORD *)this + 3);
  if ( v6 != 0 )
  {
    v11 = (unsigned __int8 *)(v6 + 10);
    LOWORD(v24) = *((_WORD *)this + 1);
    v12 = 0;
    BYTE2(v24) = *((_BYTE *)this + 4);
    Source = v11;
    HIDWORD(v24) = 0;
    v25 = 0;
    v26 = 0;
    while ( 1 )
    {
      v14 = wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v24,
              (unsigned __int8 **)&Source,
              *((unsigned __int8 **)this + 4));
      if ( v14 == 0 )
      {
        v11 = (unsigned __int8 *)Source;
        *((_QWORD *)this + 4) = Source;
        goto LABEL_8;
      }
      v13 = wil::details_abi::UsageIndexProperty::Compare(&v24, a2, a3);
      if ( v13 < 0 )
      {
        Source = v11;
        goto LABEL_8;
      }
      if ( v13 == 0 )
        break;
      v11 = wil::details_abi::RawUsageIndex::SkipValues(
              this,
              (wil::details_abi::UsageIndexProperty *)&v24,
              (unsigned __int8 *)Source);
      Source = v11;
    }
    Source = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
               this,
               (wil::details_abi::UsageIndexProperty *)&v24,
               (unsigned __int8 *)Source,
               a4,
               a5,
               a6);
    v11 = (unsigned __int8 *)Source;
    if ( Source == nullptr )
      return 1;
    v12 = 1;
LABEL_8:
    if ( v12 != 0 )
    {
      v15 = HIDWORD(v24);
    }
    else
    {
      v26.m128i_i64[0] = 0;
      v15 = 1;
      HIDWORD(v24) = 1;
      v25 = a3;
      v26.m128i_i64[1] = (__int64)a2;
      wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v24);
    }
    v17 = *((_WORD *)this + 3);
    v31 = 0;
    v27 = v17;
    v28 = *((_BYTE *)this + 8);
    v29 = a6;
    v30 = a5;
    v32 = a4;
    Size = wil::details_abi::UsageIndexProperty::GetSize((wil::details_abi::UsageIndexProperty *)&v27);
    v19 = *((_QWORD *)this + 5);
    v20 = *((_QWORD *)this + 4);
    v22 = v21 + Size;
    if ( ((v19 - v20) & -(__int64)(v20 < v19)) >= v21 + Size )
    {
      memmove_s(&v11[v22], v19 - v22 - (_QWORD)v11, v11, v20 - (_QWORD)v11);
      v23 = (unsigned __int8 *)(v22 + *((_QWORD *)this + 4));
      *((_QWORD *)this + 4) = v23;
      if ( v12 != 0 )
      {
        if ( BYTE2(v24) != 0 )
          wil::details_abi::UsageIndexProperty::UpdateCount((wil::details_abi::UsageIndexProperty *)&v24, v15 + 1);
      }
      else
      {
        wil::details_abi::UsageIndexProperty::Write(
          (wil::details_abi::UsageIndexProperty *)&v24,
          (unsigned __int8 **)&Source,
          v23);
      }
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v27,
        (unsigned __int8 **)&Source,
        *((unsigned __int8 **)this + 4));
      *((_BYTE *)this + 56) = 1;
      return 1;
    }
  }
  return 0;
}


// ==================== 0x180006504: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  wil::details_abi *v5; // rdi
  wil::details_abi *v6; // r15
  unsigned __int64 v7; // rsi
  int v8; // edx
  int v9; // r8d
  unsigned int WnfStateData; // ebx
  unsigned int v11; // eax
  void *v12; // rdx
  void *v13; // rdx
  char v14; // bl
  int updated; // eax
  wil::details *v16; // rcx
  wil::details *v17; // rcx
  int v18; // [rsp+20h] [rbp-E0h]
  int v19; // [rsp+20h] [rbp-E0h]
  enum wil::details_abi::CountSize v20; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  int v22; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v24; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A0h]
  _BYTE *v26; // [rsp+70h] [rbp-90h]
  _BYTE v27[24]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+98h] [rbp-68h]
  int v29; // [rsp+A0h] [rbp-60h]
  wil::details *v30; // [rsp+B0h] [rbp-50h]
  char v31; // [rsp+B8h] [rbp-48h]
  char v32; // [rsp+B9h] [rbp-47h]
  _BYTE v33[8]; // [rsp+C0h] [rbp-40h] BYREF
  void **v34; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-30h]
  _BYTE *v36; // [rsp+E0h] [rbp-20h]
  void ***v37; // [rsp+130h] [rbp+30h]
  _BYTE v38[4096]; // [rsp+140h] [rbp+40h] BYREF

  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0;
  v24 = 0;
  while ( 1 )
  {
    LOBYTE(v20) = *(_BYTE *)(a3 + 8);
    LOBYTE(a4) = *(_BYTE *)(a3 + 4);
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      (wil::details_abi::RawUsageIndex *)v27,
      *(_WORD *)a3,
      *(_WORD *)(a3 + 2),
      (enum wil::details_abi::CountSize)a4,
      *(_WORD *)(a3 + 6),
      v20);
    v21 = 0;
    v22 = 4096;
    WnfStateData = wil_details_NtQueryWnfStateData((_DWORD)v5, v8, v9, (unsigned int)&v21, (__int64)v38, (__int64)&v22);
    wil::details::NtStatusToHr((wil::details *)WnfStateData);
    if ( WnfStateData != 0 )
    {
      v11 = 0;
      v22 = 0;
      v21 = 0;
    }
    else
    {
      v11 = v22;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v27, v38, v11, 0x1000u);
    if ( v32 != 0 )
      break;
    v23 = 0;
    *(_QWORD *)&v25 = &v23;
    *((_QWORD *)&v25 + 1) = &v24;
    v26 = v27;
    v34 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v35 = v25;
    v36 = v27;
    v37 = &v34;
    v14 = wil::details_abi::RawUsageIndex::Iterate(
            a3,
            (wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *)v33);
    if ( v31 == 0 )
      goto LABEL_11;
    updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v28, v29 - (int)v28, (_DWORD)a4, v18, v21, 1);
    if ( updated != -1073741823 )
    {
      if ( updated != 0 )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v28, v29 - v28, (_DWORD)a4, v19, 0, 0);
LABEL_11:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v24 = v23;
      goto LABEL_12;
    }
    ++v7;
    v14 = 0;
LABEL_12:
    v16 = v30;
    v30 = nullptr;
    if ( v16 != nullptr )
      wil::details::FreeProcessHeap(v16, v13);
    if ( v14 != 0 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v17 = v30;
  v30 = nullptr;
  if ( v17 != nullptr )
    wil::details::FreeProcessHeap(v17, v12);
}


// ==================== 0x180006700: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  HANDLE ProcessHeap; // rax
  char v3; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::ProcessShutdownInProgress(this) != 0 )
  {
    --*(_DWORD *)this;
  }
  else
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      (char *)this + 8,
      &v3);
    if ( --*(_DWORD *)this == 0 )
    {
      wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v3,
        0);
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(this);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v3);
  }
}


// ==================== 0x18000678c: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *this)
{
  HANDLE ProcessHeap; // rax
  char v3; // [rsp+48h] [rbp+10h] BYREF

  if ( wil::ProcessShutdownInProgress(this) != 0 )
  {
    if ( --*(_DWORD *)this == 0 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
  }
  else
  {
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      (char *)this + 8,
      &v3);
    if ( --*(_DWORD *)this == 0 )
    {
      wil::details_abi::SemaphoreValue::Destroy((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 16));
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v3,
        0);
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::~ProcessLocalStorageData<wil::details_abi::FeatureStateData>(this);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v3);
  }
}


// ==================== 0x180006828: ?ReleaseMutex@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::ReleaseMutex(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ReleaseMutex(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v2, v3);
}


// ==================== 0x180006860: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
int *__fastcall wil::details::ResultFromCaughtExceptionInternal(int *a1, _WORD *a2, __int64 a3, _BYTE *a4)
{
  int v8; // eax
  int v10; // eax
  __int64 v11; // r8
  const wil::ResultException *v12; // rbx
  __int64 *v13; // rbp
  int v14; // eax
  const wil::ResultException *v15; // rbx
  __int64 *v16; // rdx
  __int64 v17; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v18; // [rsp+20h] [rbp-68h] BYREF
  const std::bad_alloc *v19; // [rsp+28h] [rbp-60h] BYREF
  const wil::ResultException *v20; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v21; // [rsp+38h] [rbp-50h] BYREF
  std::exception *v22; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23; // [rsp+48h] [rbp-40h]
  BOOL v24; // [rsp+50h] [rbp-38h]
  __int64 v25; // [rsp+90h] [rbp+8h]
  _DWORD *v26; // [rsp+90h] [rbp+8h]
  const wil::ResultException *v27; // [rsp+98h] [rbp+10h]
  const std::exception *v28; // [rsp+98h] [rbp+10h]
  const wil::ResultException *v29; // [rsp+98h] [rbp+10h]
  const std::exception *v30; // [rsp+98h] [rbp+10h]
  const std::exception *v31; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v32; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v33; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v34; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v35; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v36; // [rsp+A0h] [rbp+18h]
  _BYTE *v37; // [rsp+A8h] [rbp+20h]
  _BYTE *v38; // [rsp+A8h] [rbp+20h]

  if ( a2 != nullptr )
    *a2 = 0;
  *a4 = 0;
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
  if ( wil::g_pfnResultFromCaughtException != nullptr )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v18 )
    {
      *v37 = 1;
      v12 = v18;
      wil::details::MaybeGetExceptionString(v18, v27, v32);
      v23 = *((_QWORD *)v12 + 4);
      v24 = (*((_BYTE *)v12 + 28) & 8) != 0;
      *(_QWORD *)v25 = v23;
      *(_DWORD *)(v25 + 8) = v24;
      return (int *)v25;
    }
    catch ( const std::bad_alloc *v19 )
    {
      wil::details::MaybeGetExceptionString(v19, v28, v33);
      LODWORD(v23) = -2147024882;
      HIDWORD(v23) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
      v24 = false;
      *(_QWORD *)v25 = v23;
      *(_DWORD *)(v25 + 8) = v24;
      return (int *)v25;
    }
    catch ( ... )
    {
      v16 = &v17;
      v13 = v16;
      v14 = wil::details::RecognizeCaughtExceptionFromCallback((wil::details *)v16[19], (unsigned __int16 *)v16[20]);
      if ( v14 < 0 )
      {
        *((_DWORD *)v13 + 18) = v14;
        *((_DWORD *)v13 + 19) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v14);
        *((_DWORD *)v13 + 20) = 0;
        *(_QWORD *)v25 = v23;
        *(_DWORD *)(v25 + 8) = v24;
        return (int *)v25;
      }
      goto LABEL_10;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v20 )
  {
    *v38 = 1;
    v15 = v20;
    wil::details::MaybeGetExceptionString(v20, v29, v34);
    v23 = *((_QWORD *)v15 + 4);
    v24 = (*((_BYTE *)v15 + 28) & 8) != 0;
    *(_QWORD *)v25 = v23;
    *(_DWORD *)(v25 + 8) = v24;
    return (int *)v25;
  }
  catch ( const std::bad_alloc *v21 )
  {
    wil::details::MaybeGetExceptionString(v21, v30, v35);
    LODWORD(v23) = -2147024882;
    HIDWORD(v23) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    v24 = false;
    *(_QWORD *)v25 = v23;
    *(_DWORD *)(v25 + 8) = v24;
    return (int *)v25;
  }
  catch ( std::exception *v22 )
  {
    wil::details::MaybeGetExceptionString(v22, v31, v36);
    LODWORD(v23) = -2147024322;
    HIDWORD(v23) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v24 = false;
    *(_QWORD *)v25 = v23;
    *(_DWORD *)(v25 + 8) = v24;
    return (int *)v25;
  }
  catch ( ... )
  {
LABEL_10:
    *v26 = 0;
    v10 = wil::details::HrToNtStatus(nullptr);
    *(_DWORD *)(v11 + 4) = v10;
    *(_DWORD *)(v11 + 8) = 0;
    return (int *)v11;
  }
}


// ==================== 0x18000695c: ?ResultStringSize@details@wil@@YA_KPEBD@Z ====================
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


// ==================== 0x180006988: ?ResultStringSize@details@wil@@YA_KPEBG@Z ====================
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


// ==================== 0x1800069c0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x1800069d4: ?RetrieveUsageUnderLock@FeatureStateData@details_abi@wil@@AEAAXAEAUUsageIndexes@23@@Z ====================
void __fastcall wil::details_abi::FeatureStateData::RetrieveUsageUnderLock(
        wil::details_abi::FeatureStateData *this,
        wil::details_abi::UsageIndexes *a2)
{
  if ( *((_BYTE *)this + 64) != 0 )
    wil::details_abi::RawUsageIndex::Swap(a2, (wil::details_abi::FeatureStateData *)((char *)this + 8));
  if ( *((_BYTE *)this + 128) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::UsageIndexes *)((char *)a2 + 64),
      (wil::details_abi::FeatureStateData *)((char *)this + 72));
  if ( *((_BYTE *)this + 192) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::UsageIndexes *)((char *)a2 + 128),
      (wil::details_abi::FeatureStateData *)((char *)this + 136));
}


// ==================== 0x180006a3c: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180006a5c: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180006a90: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180006ae0: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x180006b30: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180006c88: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  wil::details *v8; // rcx
  _WORD *v9; // rcx
  char v10; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned __int64)a4 < 0xA )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, a2, a3, a4);
  v8 = *((wil::details **)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v8 != nullptr )
    wil::details::FreeProcessHeap(v8, a2);
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = &a2[a3];
  *((_QWORD *)this + 5) = &a4[(_QWORD)a2];
  *((_BYTE *)this + 57) = 0;
  if ( a3 < 0xA )
    goto LABEL_14;
  v9 = a2 + 2;
  if ( *(_WORD *)a2 != 0 || (v10 = 0, *v9 > *(_WORD *)this) )
    v10 = 1;
  *((_BYTE *)this + 57) = v10;
  if ( *(_WORD *)a2 != 0
    || *v9 != *(_WORD *)this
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


// ==================== 0x180006d98: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180007008: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x180007108: ?SkipValues@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAE@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::SkipValues(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3)
{
  unsigned __int8 *v3; // rbx
  unsigned __int64 v6; // rax
  unsigned int v7; // esi
  __int16 v9; // [rsp+20h] [rbp-38h] BYREF
  char v10; // [rsp+22h] [rbp-36h]
  int v11; // [rsp+24h] [rbp-34h]
  __int16 v12; // [rsp+28h] [rbp-30h]
  __m128i v13; // [rsp+30h] [rbp-28h]
  unsigned __int8 *v14; // [rsp+70h] [rbp+18h] BYREF

  v14 = a3;
  v3 = a3;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v6 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
    if ( *((unsigned int *)a2 + 1) > v6 )
      wil::details_abi::UsageIndexProperty::UpdateCount(a2, v6);
    v3 += *((_QWORD *)this + 2) * *((unsigned int *)a2 + 1);
  }
  else
  {
    v7 = 0;
    v9 = *((_WORD *)this + 3);
    v10 = *((_BYTE *)this + 8);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    if ( *((_DWORD *)a2 + 1) != 0 )
    {
      do
      {
        if ( wil::details_abi::UsageIndexProperty::Read(
               (wil::details_abi::UsageIndexProperty *)&v9,
               &v14,
               *((unsigned __int8 **)this + 4)) == 0 )
          break;
        ++v7;
      }
      while ( v7 < *((_DWORD *)a2 + 1) );
      v3 = v14;
    }
    wil::details_abi::UsageIndexProperty::UpdateCount(a2, v7);
  }
  return v3;
}


// ==================== 0x1800071d8: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
int __fastcall StringCchCatW(unsigned __int16 *a1, size_t a2, const unsigned __int16 *a3, size_t a4)
{
  int result; // eax
  size_t *v6; // r8
  __int64 v7; // r11
  size_t v8; // [rsp+20h] [rbp-18h]
  size_t pcchDestLength; // [rsp+48h] [rbp+10h] BYREF

  pcchDestLength = 0;
  result = StringValidateDestAndLengthW(a1, a2, &pcchDestLength, a4);
  if ( result >= 0 )
    return StringCopyWorkerW((STRSAFE_LPWSTR)(v7 + 2 * pcchDestLength), 260 - pcchDestLength, v6, a3, v8);
  return result;
}


// ==================== 0x180007224: ?StringCchCopyW@@YAJPEAG_KPEBG@Z ====================
int __fastcall StringCchCopyW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  int result; // eax
  size_t *v4; // r8
  wchar_t *v5; // r10
  unsigned int v6; // r11d
  size_t v7; // [rsp+20h] [rbp-18h]

  result = StringValidateDestW(a1, 0x104u, (const size_t)a3);
  if ( result >= 0 )
    return StringCopyWorkerW(v5, v6, v4, (STRSAFE_PCNZWCH)v4, v7);
  *v5 = 0;
  return result;
}


// ==================== 0x180007260: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
int StringCchPrintfW(unsigned __int16 *a1, size_t a2, const unsigned __int16 *a3, ...)
{
  int result; // eax
  size_t *v4; // r8
  size_t v5; // r10
  wchar_t *v6; // r11
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  result = StringValidateDestW(a1, a2, (const size_t)a3);
  if ( result >= 0 )
    return StringVPrintfWorkerW(v6, v5, v4, (STRSAFE_LPCWSTR)v4, va);
  if ( v5 != 0 )
    *v6 = 0;
  return result;
}


// ==================== 0x1800072b0: ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z ====================
int __fastcall StringCchVPrintfW(unsigned __int16 *a1, size_t a2, const unsigned __int16 *a3, char *a4)
{
  int result; // eax
  size_t *v5; // r8
  va_list argList; // r9
  size_t v7; // r10
  wchar_t *v8; // r11

  result = StringValidateDestW(a1, a2, (const size_t)a3);
  if ( result >= 0 )
    return StringVPrintfWorkerW(v8, v7, v5, (STRSAFE_LPCWSTR)v5, argList);
  if ( v7 != 0 )
    *v8 = 0;
  return result;
}


// ==================== 0x1800072f0: StringCopyWorkerA ====================
static HRESULT __stdcall StringCopyWorkerA(
        STRSAFE_LPSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZCH pszSrc,
        size_t cchToCopy)
{
  STRSAFE_LPSTR v5; // r8
  __int64 v6; // rax
  signed __int64 v7; // r9
  char v8; // cl
  STRSAFE_LPSTR v9; // rcx
  HRESULT result; // eax

  v5 = pszDest;
  if ( cchDest != 0 )
  {
    v6 = 2147483646;
    v7 = pszSrc - pszDest;
    do
    {
      if ( v6 == 0 )
        break;
      v8 = v5[v7];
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


// ==================== 0x180007344: StringCopyWorkerW ====================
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


// ==================== 0x1800073a0: StringVPrintfWorkerW ====================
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


// ==================== 0x180007400: StringValidateDestW ====================
static HRESULT __stdcall StringValidateDestW(STRSAFE_PCNZWCH pszDest, size_t cchDest, const size_t cchMax)
{
  HRESULT result; // eax

  result = 0;
  if ( cchDest - 1 > 0x7FFFFFFE )
    return -2147024809;
  return result;
}


// ==================== 0x180007420: StringValidateDestAndLengthW ====================
static HRESULT __stdcall StringValidateDestAndLengthW(
        STRSAFE_LPCWSTR pszDest,
        size_t cchDest,
        size_t *pcchDestLength,
        const size_t cchMax)
{
  __int64 i; // rdx
  HRESULT result; // eax

  for ( i = 260; i != 0; --i )
  {
    if ( *pszDest == 0 )
      break;
    ++pszDest;
  }
  result = i == 0 ? 0x80070057 : 0;
  if ( pcchDestLength != nullptr )
  {
    if ( i != 0 )
      *pcchDestLength = 260 - i;
    else
      *pcchDestLength = 0;
  }
  return result;
}


// ==================== 0x180007468: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        RTL_SRWLOCK *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  char *v8; // rbx
  char *v9; // [rsp+40h] [rbp+8h] BYREF

  *a2 = nullptr;
  if ( LOBYTE(this->Ptr) != 0 )
  {
    v8 = (char *)(this + 4);
    AcquireSRWLockExclusive(this + 4);
    v9 = v8;
    if ( *((_QWORD *)this + 18) != 0
      || (*((_QWORD *)this + 18) = 0,
          (unsigned int)wil_details_RtlRegisterFeatureConfigurationChangeNotification(
                          <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>,
                          this) == 0) )
    {
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)(this + 9),
        a2,
        a3,
        a4);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v9);
  }
}


// ==================== 0x180007504: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        RTL_SRWLOCK *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  char *v6; // [rsp+30h] [rbp+8h] BYREF

  *a2 = nullptr;
  if ( LOBYTE(this->Ptr) != 0
    && wil::ProcessShutdownInProgress((wil *)this) == 0
    && wil::details::FeatureStateManager::EnsureStateData(this) )
  {
    AcquireSRWLockExclusive(this + 4);
    v6 = (char *)(this + 4);
    wil::details::FeatureStateManager::EnsureSubscribedToProcessWideUsageFlushUnderLock((wil::details::FeatureStateManager *)this);
    wil::details_abi::SubscriptionList::SubscribeUnderLock(
      (wil::details_abi::SubscriptionList *)(this + 19),
      a2,
      a3,
      nullptr);
    if ( *a2 != nullptr )
      *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v6);
  }
}


// ==================== 0x1800075b0: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF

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
    v13[0] = a3;
    v13[1] = a4;
    if ( wil::details_abi::heap_buffer::push_back(v4, v13, 0x10u) )
      *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 4);
  }
}


// ==================== 0x180007648: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *a2)
{
  __int64 v4; // xmm0_8
  wil::details **v5; // rcx
  wil::details *v6; // rax
  __int128 v7; // xmm0
  void *v8; // rdx
  char v9; // cl
  char v10; // al
  char v11; // cl
  __int128 v12; // [rsp+20h] [rbp-38h]
  wil::details *v13; // [rsp+48h] [rbp-10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h]

  v12 = *(_OWORD *)((char *)this + 24);
  v4 = *((_QWORD *)this + 5);
  v5 = (wil::details **)((char *)this + 48);
  v14 = v4;
  v6 = *v5;
  *v5 = nullptr;
  v7 = *(_OWORD *)((char *)a2 + 24);
  v13 = v6;
  *(_OWORD *)((char *)this + 24) = v7;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=(v5, (wil::details **)a2 + 6);
  *(_OWORD *)((char *)a2 + 24) = v12;
  *((_QWORD *)a2 + 5) = v14;
  wistd::unique_ptr<void,wil::process_heap_deleter>::operator=((wil::details **)a2 + 6, &v13);
  if ( v13 != nullptr )
    wil::details::FreeProcessHeap(v13, v8);
  v9 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  v10 = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 56) = v9;
  v11 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = v10;
  *((_BYTE *)a2 + 57) = v11;
}


// ==================== 0x180007704: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180007730: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180007788: ?TryGetPointer@SemaphoreValue@details_abi@wil@@SAJPEBGPEAPEAX@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetPointer(
        const unsigned __int16 *a1,
        void **a2,
        __int64 a3,
        bool *a4)
{
  int ValueInternal; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = nullptr;
  v9 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(a1, (bool)a2, &v9, a4);
  v6 = ValueInternal;
  if ( ValueInternal >= 0 )
  {
    *a2 = (void *)(4 * v9);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, (__int64)"wil", (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (__int64)"wil", (const char *)v6);
    return v6;
  }
}


// ==================== 0x180007808: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        const unsigned __int16 *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // ebx
  size_t v6; // rdx
  size_t v7; // r9
  HANDLE v8; // rax
  __int64 v9; // r8
  const char *v10; // r9
  int ValueFromSemaphore; // eax
  size_t v12; // rdx
  size_t v13; // r9
  int v14; // edi
  HANDLE v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  int v18; // eax
  int v20[2]; // [rsp+28h] [rbp-E0h] BYREF
  HANDLE v21; // [rsp+30h] [rbp-D8h] BYREF
  HANDLE v22[2]; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  LastError = 0;
  *a3 = 0;
  StringCchCopyW(Name, a2, a1);
  StringCchCatW(Name, v6, L"_p0", v7);
  v8 = OpenSemaphoreW(0x1F0003u, false, Name);
  v22[0] = v8;
  if ( v8 != nullptr )
  {
    v20[1] = 0;
    v20[0] = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v8, &v20[1]);
    v14 = ValueFromSemaphore;
    if ( ValueFromSemaphore >= 0 )
    {
      StringCchCatW(Name, v12, L"h", v13);
      v15 = OpenSemaphoreW(0x1F0003u, false, Name);
      v21 = v15;
      if ( v15 == nullptr )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, v16, v17);
        ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v21);
        goto LABEL_12;
      }
      v18 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v15, v20);
      v14 = v18;
      if ( v18 >= 0 )
      {
        ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v21);
        *a3 = v20[1] | (unsigned __int64)((__int64)v20[0] << 31);
        goto LABEL_12;
      }
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (__int64)"wil", (const char *)(unsigned int)v18);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v21);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (__int64)"wil",
        (const char *)(unsigned int)ValueFromSemaphore);
    }
    LastError = v14;
  }
  else if ( GetLastError() != 2 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, v9, v10);
  }
LABEL_12:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v22);
  return LastError;
}


// ==================== 0x1800079d4: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details_abi::SubscriptionList::Unsubscribe(
        struct _RTL_CRITICAL_SECTION *this,
        RTL_SRWLOCK *a2,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a3)
{
  __int64 v6; // rcx
  unsigned __int64 v7; // rax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF
  struct _RTL_CRITICAL_SECTION *v9; // [rsp+48h] [rbp+20h] BYREF

  if ( a3 != nullptr )
  {
    EnterCriticalSection(this);
    v9 = this;
    AcquireSRWLockExclusive(a2);
    v6 = *((_QWORD *)this + 5);
    v7 = *((_QWORD *)this + 6) - v6;
    v8 = a2;
    if ( (unsigned __int64)a3 - 1 < v7 >> 4 )
      *(__m128i *)(v6 + 16LL * ((_QWORD)a3 - 1)) = (__m128i)0LL;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v8);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_CRITICAL_SECTION *, void (*)(_RTL_CRITICAL_SECTION *), &void LeaveCriticalSection(_RTL_CRITICAL_SECTION *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_CRITICAL_SECTION *, _RTL_CRITICAL_SECTION *, 0, std::nullptr_t>> *)&v9);
  }
}


// ==================== 0x180007a68: ?UnsubscribeProcessWideUsageFlush@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details::UnsubscribeProcessWideUsageFlush(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  if ( this != nullptr && qword_180011018 != nullptr )
    wil::details_abi::SubscriptionList::Unsubscribe(
      (struct _RTL_CRITICAL_SECTION *)qword_180011018 + 5,
      (RTL_SRWLOCK *)qword_180011018,
      this);
}


// ==================== 0x180007a98: ?UpdateCount@UsageIndexProperty@details_abi@wil@@QEAAXI@Z ====================
void __fastcall wil::details_abi::UsageIndexProperty::UpdateCount(wil::details_abi::UsageIndexProperty *this, int a2)
{
  __int16 *v2; // r8
  char v3; // al
  rsize_t v4; // r9
  rsize_t v5; // rdx
  __int16 v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = (__int16 *)((char *)this + 4);
  if ( *((_DWORD *)this + 1) != a2 )
  {
    v3 = *((_BYTE *)this + 2);
    *(_DWORD *)v2 = a2;
    if ( v3 == 1 )
    {
      v4 = 2;
      v6 = a2;
      v2 = &v6;
      v5 = 2;
    }
    else
    {
      if ( v3 != 2 )
        return;
      v5 = 4;
      v4 = 4;
    }
    memcpy_s(*((void *const *)this + 2), v5, v2, v4);
  }
}


// ==================== 0x180007af0: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  unsigned int v4; // eax

  v3 = a2;
  LODWORD(a2) = a2 & 0x7FFFFFFF;
  v4 = v3 >> 31;
  if ( (_DWORD)this != 0 || a3 != 0 || (_DWORD)a2 != 0 )
  {
    if ( (a2 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        &wil::details::g_featureStateManager,
        (int)this,
        a2,
        a3);
    }
    else if ( a3 != 0 || (_DWORD)a2 == 254 )
    {
      wil::details::FeatureStateManager::RecordFeatureUsage(
        &wil::details::g_featureStateManager,
        (unsigned int)this,
        (wil_details_ServiceReportingKind)a2,
        a3);
    }
    else
    {
      wil_RtlStagingConfig_RecordFeatureUsage(this, a2, v4);
    }
  }
  else
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
  }
}


// ==================== 0x180007b60: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  if ( a3 == (void (*)(void *))-1LL )
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
  else
    wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
      (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2,
      a3);
}


// ==================== 0x180007ba0: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = (struct _RTL_CRITICAL_SECTION *)&unk_180011098;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = (struct _RTL_CRITICAL_SECTION *)&unk_180011048;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, (RTL_SRWLOCK *)&unk_180011020, v2);
}


// ==================== 0x180007c00: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x180007c6c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180007d1c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180007d48: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        char **a2,
        char *a3)
{
  char *v4; // rbx
  char *v7; // r14
  char *v8; // r8
  rsize_t v9; // r9
  rsize_t v10; // rdx
  unsigned __int16 *v11; // r14
  rsize_t v12; // r9
  __int16 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a2;
  if ( *((_BYTE *)this + 2) == 1 )
  {
    v7 = v4 + 2;
    if ( v4 + 2 > a3 )
      return 0;
    v8 = (char *)&v14;
    v9 = 2;
    v14 = *((_WORD *)this + 2);
    v10 = 2;
  }
  else
  {
    if ( *((_BYTE *)this + 2) != 2 )
      goto LABEL_8;
    v7 = v4 + 4;
    if ( v4 + 4 > a3 )
      return 0;
    v10 = 4;
    v8 = (char *)this + 4;
    v9 = 4;
  }
  memcpy_s(v4, v10, v8, v9);
  v4 = v7;
LABEL_8:
  if ( *(_WORD *)this == 0 )
  {
    if ( v4 + 2 <= a3 )
    {
      v11 = (unsigned __int16 *)((char *)this + 8);
      memcpy_s(v4, a3 - v4, (char *)this + 8, 2u);
      v4 += 2;
      goto LABEL_12;
    }
    return 0;
  }
  v11 = (unsigned __int16 *)((char *)this + 8);
LABEL_12:
  v12 = *v11;
  if ( &v4[v12] > a3 )
    return 0;
  memcpy_s(v4, a3 - v4, *((const void *const *)this + 3), v12);
  *a2 = &v4[*v11];
  return 1;
}


// ==================== 0x180007e40: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180007e50: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180007e6c: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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
    (void *)0x148A,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x180007ea0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x180007ec4: ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z ====================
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


// ==================== 0x180007f1c: ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z ====================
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


// ==================== 0x180007f60: ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z ====================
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


// ==================== 0x180007fd0: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x180007fdc: ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
bool __fastcall wil::details_abi::heap_buffer::ensure(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( a2 + *((_QWORD *)this + 1) - *(_QWORD *)this < v2 )
    return true;
  if ( a2 < 2 * v2 )
    a2 = 2 * v2;
  return wil::details_abi::heap_buffer::reserve(this, a2);
}


// ==================== 0x18000800c: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
bool __fastcall wil::details_abi::heap_buffer::push_back(void **this, const void *a2, unsigned __int64 a3)
{
  bool result; // al

  result = wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)this, a3);
  if ( result )
  {
    memcpy_s(*(this + 1), ((_BYTE *)*(this + 2) - (_BYTE *)*(this + 1)) & -(__int64)(*(this + 1) < *(this + 2)), a2, a3);
    *(this + 1) = (char *)*(this + 1) + a3;
    return true;
  }
  return result;
}


// ==================== 0x180008070: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  char *v5; // rax
  char *v6; // rsi
  rsize_t v8; // r14
  void *v9; // rdx
  wil::details *v10; // rcx
  char v11; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v11);
    v4 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    v5 = (char *)wil::details::ProcessHeapAlloc(0, v4);
    v6 = v5;
    if ( v5 == nullptr )
    {
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
      return 0;
    }
    v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v5, v4, *(const void *const *)this, v8);
    v10 = *((wil::details **)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v10 != nullptr )
      wil::details::FreeProcessHeap(v10, v9);
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = &v6[v8];
    *((_QWORD *)this + 2) = &v6[v4];
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v11);
  }
  return 1;
}


// ==================== 0x180008130: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        struct _TP_TIMER **this,
        _TP_TIMER *a2)
{
  struct _TP_TIMER *v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *this;
  if ( *this != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *this = a2;
}


// ==================== 0x180008184: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x1800081d8: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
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
    wil::details::ReleaseMutex(v2, v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = a2;
}


// ==================== 0x18000822c: ?reset@shared_buffer@details@wil@@QEAAXXZ ====================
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


// ==================== 0x180008290: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x1800083f0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x18000840c: ?wil_details_GetKernelBaseProcAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetKernelBaseProcAddress(LPCSTR lpProcName)
{
  HMODULE ModuleHandleW; // rax
  __int64 v2; // rbx

  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  v2 = 0;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr )
    return GetProcAddress(ModuleHandleW, lpProcName);
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW;
  if ( ModuleHandleW != nullptr )
    return GetProcAddress(ModuleHandleW, lpProcName);
  return (FARPROC)v2;
}


// ==================== 0x180008470: ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ ====================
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


// ==================== 0x1800084a8: ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetNtDllProcedureAddress(const char *a1)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return GetProcAddress(NtDllModuleHandle, a1);
}


// ==================== 0x1800084d4: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x1800086d0: ServiceMain ====================
void ServiceMain()
{
  DWORD v0; // edi
  DWORD LastError; // eax
  HvStatsPanel_L1VH_2409 *v2; // rcx
  int v3; // ebx
  DWORD v4; // ecx

  v0 = 0;
  hServiceStatus = RegisterServiceCtrlHandlerExW(ServiceName, (LPHANDLER_FUNCTION_EX)HvHostControlHandler, nullptr);
  if ( hServiceStatus == nullptr )
    goto LABEL_2;
  HvHostSetStatus(2u, 0);
  if ( (unsigned int)HvHostInitializeService() == 0 )
  {
    if ( GetLastError() == 0 )
    {
LABEL_5:
      v3 = 31;
      goto LABEL_6;
    }
    goto LABEL_2;
  }
  if ( g_SvcHostGlobals == nullptr )
    goto LABEL_5;
  g_ServiceStopEvent = CreateEventW(nullptr, false, false, nullptr);
  if ( g_ServiceStopEvent == nullptr )
  {
LABEL_2:
    LastError = GetLastError();
    goto LABEL_11;
  }
  LastError = (*((__int64 (__fastcall **)(HANDLE *, WCHAR *, HANDLE, void (__fastcall *)(void *), _QWORD, int))g_SvcHostGlobals
               + 24))(
                &g_SvcHostStopWaitHandle,
                ServiceName,
                g_ServiceStopEvent,
                HvHostStopCallback,
                0,
                24);
LABEL_11:
  v3 = LastError;
  if ( LastError == 0 )
  {
    v4 = 4;
    goto LABEL_7;
  }
LABEL_6:
  HvHostTeardownService(v2);
  v4 = 1;
  v0 = v3;
LABEL_7:
  HvHostSetStatus(v4, v0);
}


// ==================== 0x1800087e0: SvchostPushServiceGlobals ====================
void __fastcall SvchostPushServiceGlobals(struct _SVCHOST_GLOBAL_DATA *a1)
{
  g_SvcHostGlobals = a1;
}


// ==================== 0x1800088f4: wil_RtlStagingConfig_RecordFeatureUsage ====================
__int64 __fastcall wil_RtlStagingConfig_RecordFeatureUsage(int a1, __int16 a2, int a3)
{
  FARPROC NtDllProcedureAddress; // rax
  _WORD v5[3]; // [rsp+48h] [rbp+20h] BYREF
  __int16 v6; // [rsp+4Eh] [rbp+26h]

  v6 = 0;
  *(_DWORD *)v5 = a1;
  v5[2] = a2;
  if ( a3 != 0 )
    v6 |= 1u;
  NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
  if ( g_wil_details_pfnRtlNotifyFeatureUsage != 0 )
    return ((__int64 (__fastcall *)(_WORD *))NtDllProcedureAddress)(v5);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlNotifyFeatureUsage");
  g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(_WORD *))NtDllProcedureAddress)(v5);
  else
    return 3221225785LL;
}


// ==================== 0x180008954: wil_details_NtQueryWnfStateData ====================
__int64 __fastcall wil_details_NtQueryWnfStateData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, __int64, __int64, __int64); // r10

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  g_wil_details_pfnNtQueryWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtQueryWnfStateData");
  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  else
    return 3221225785LL;
}


// ==================== 0x1800089cc: wil_details_NtUpdateWnfStateData ====================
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

  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  g_wil_details_pfnNtUpdateWnfStateData = (__int64)wil_details_GetNtDllProcedureAddress("NtUpdateWnfStateData");
  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  else
    return 3221225785LL;
}


// ==================== 0x180008a58: wil_details_RtlRegisterFeatureConfigurationChangeNotification ====================
__int64 __fastcall wil_details_RtlRegisterFeatureConfigurationChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  FARPROC NtDllProcedureAddress; // rax

  NtDllProcedureAddress = (FARPROC)g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification != 0 )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))NtDllProcedureAddress)(a1, a2, 0, a4);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlRegisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, __int64))NtDllProcedureAddress)(a1, a2, 0, a4);
  else
    return 3221225785LL;
}


// ==================== 0x180008ac4: HviGetHypervisorFeatures ====================
__int64 HviGetHypervisorFeatures()
{
  __int64 result; // rax
  _DWORD *v1; // r10

  result = HviIsHypervisorMicrosoftCompatible();
  if ( (_BYTE)result != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    *v1 = result;
    v1[1] = _RBX;
    v1[2] = _RCX;
    v1[3] = _RDX;
  }
  else
  {
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
  }
  return result;
}


// ==================== 0x180008b04: HviIsAnyHypervisorPresent ====================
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


// ==================== 0x180008b60: HviIsHypervisorMicrosoftCompatible ====================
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


// ==================== 0x180008bb8: HviIsHypervisorVendorMicrosoft ====================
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


// ==================== 0x180008c18: ??$?4U?$default_delete@U_VM_PERF_COUNTERSET_INSTANCE@@@std@@$0A@@?$unique_ptr@U_VM_PERF_COUNTERSET_INSTANCE@@U?$default_delete@U_VM_PERF_COUNTERSET_INSTANCE@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
struct std::unique_ptr<struct _VM_PERF_COUNTERSET_INSTANCE, struct std::default_delete<struct _VM_PERF_COUNTERSET_INSTANCE>> *__fastcall std::unique_ptr<_VM_PERF_COUNTERSET_INSTANCE>::operator=<std::default_delete<_VM_PERF_COUNTERSET_INSTANCE>,0>(
        std::unique_ptr<struct _VM_PERF_COUNTERSET_INSTANCE, struct std::default_delete<struct _VM_PERF_COUNTERSET_INSTANCE>> *this,
        struct std::unique_ptr<struct _VM_PERF_COUNTERSET_INSTANCE, struct std::default_delete<struct _VM_PERF_COUNTERSET_INSTANCE>> *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx

  v2 = *(_QWORD *)a2;
  *(_QWORD *)a2 = 0;
  v4 = *(_QWORD *)this;
  *(_QWORD *)this = v2;
  if ( v4 != 0 )
    std::default_delete<_VM_PERF_COUNTERSET_INSTANCE>::operator()();
  return this;
}


// ==================== 0x180008c48: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<0,0>(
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
  const unsigned __int16 *v11; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, (enum wil::FailureType)a7, a8, v11, v12);
}


// ==================== 0x180008c80: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // edi
  signed int LastErrorFail; // eax
  const char *v11; // r9
  const char *v12; // [rsp+20h] [rbp-48h]
  const char *v13; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-20h]
  _DWORD v16[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = a3;
  v8 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v12, a6);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v16[0] = LastErrorFail;
  v16[2] = 0;
  v16[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)LastErrorFail);
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, v7, v11, v13, a6, v16, nullptr, v14, v15);
}


// ==================== 0x180008cf8: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<0>(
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
  wil::details *v9; // r10
  const char *v10; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::ReportFailure_Base<0,0>(
    v9,
    (void *)(unsigned int)v8,
    (unsigned int)"onecore\\hv\\hvhostsvc\\lib\\hvstatspanel_l1vh_2409.cpp",
    v8,
    v10,
    a6,
    v13,
    nullptr,
    v11,
    v12);
}


// ==================== 0x180008d54: ??$ReportFailure_HrMsg@$0A@@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_HrMsg<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        wil::details *a7,
        struct wil::details::ResultStatus *a8,
        const char *a9,
        char *a10)
{
  const char *v10; // r9
  unsigned int v11; // r8d
  wil::details *v12; // r10
  const char *v13; // [rsp+20h] [rbp-48h]
  char *v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v15[0] = (_DWORD)a7;
  v15[2] = 0;
  v15[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::ReportFailure_Msg<0>(v12, (void *)(unsigned int)v10, v11, v10, v13, a6, v15, a8, a9, v14);
}


// ==================== 0x180008dbc: ??$ReportFailure_Msg@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Msg<0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        char *a9,
        char *a10)
{
  const char *v10; // r9
  unsigned int v12; // ebp
  const char *v14; // [rsp+20h] [rbp-2068h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-2048h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-2040h]
  unsigned __int16 v17[2048]; // [rsp+50h] [rbp-2038h] BYREF
  unsigned __int16 v18[2048]; // [rsp+1050h] [rbp-1038h] BYREF

  v10 = (const char *)a8;
  v12 = (unsigned int)a2;
  if ( a8 != nullptr )
  {
    if ( a9 != nullptr )
    {
      StringCchPrintfW(v18, 0x800u, L"%hs");
      StringCchVPrintfW(v17, 0x800u, v18, a9);
    }
    else
    {
      StringCchPrintfW(v17, 0x800u, L"%hs");
    }
  }
  else
  {
    v17[0] = 0;
  }
  wil::details::ReportFailure_Base<0,0>(
    this,
    (void *)v12,
    a3,
    v10,
    v14,
    a6,
    a7,
    (const struct wil::details::ResultStatus *)v17,
    v15,
    v16);
}


// ==================== 0x180008e88: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        unsigned int *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  unsigned int v11; // esi
  bool v12; // r14
  const struct wil::FailureInfo *v14; // rdx
  const struct wil::FailureInfo *v15; // rdx
  void *v16; // [rsp+30h] [rbp-1518h]
  const unsigned __int16 *v17; // [rsp+48h] [rbp-1500h]
  unsigned __int16 *v18; // [rsp+58h] [rbp-14F0h]
  char *v19; // [rsp+68h] [rbp-14E0h]
  _BYTE v20[160]; // [rsp+80h] [rbp-14C8h] BYREF
  unsigned __int64 v21[128]; // [rsp+120h] [rbp-1428h] BYREF
  WCHAR OutputString[2068]; // [rsp+520h] [rbp-1028h] BYREF

  v11 = (unsigned int)a2;
  v12 = g_pfnThrowPlatformException != 0;
  memset_0(v20, 0, 0x98u);
  LODWORD(v16) = 0;
  wil::details::LogFailure(
    this,
    (void *)v11,
    a3,
    nullptr,
    nullptr,
    a6,
    v16,
    a7,
    a8,
    v17,
    (wil *)OutputString,
    v18,
    v21,
    v19,
    (unsigned __int64)v20);
  if ( (v20[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v20, v14);
  if ( v12 )
    ((void (__fastcall *)(_BYTE *, WCHAR *))g_pfnThrowPlatformException)(v20, OutputString);
  wil::ThrowResultException((wil *)v20, v14);
  wil::details::WilFailFast((wil::details *)v20, v15);
}


// ==================== 0x180008f88: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Win32<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        unsigned int a8)
{
  unsigned __int64 v8; // rcx
  const char *v9; // r9
  wil::details *v10; // r10
  const char *v11; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v8 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v8 = (unsigned __int16)a7 | 0x80070000;
  v14[0] = v8;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)v8);
  wil::details::ReportFailure_Base<0,0>(
    v10,
    (void *)(unsigned int)v9,
    (unsigned int)"onecore\\hv\\hvhostsvc\\lib\\hvstatspanel_l1vh_2409.cpp",
    v9,
    v11,
    a6,
    v14,
    nullptr,
    v12,
    v13);
}


// ==================== 0x180008ff0: ??$ReportFailure_Win32Msg@$0A@@details@wil@@YAJPEAXIPEBD110K1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Win32Msg<0>(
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
  unsigned __int64 v10; // rcx
  const char *v11; // r9
  unsigned int v12; // r8d
  wil::details *v13; // r10
  const char *v14; // [rsp+20h] [rbp-48h]
  char *v15; // [rsp+48h] [rbp-20h]
  _DWORD v16[6]; // [rsp+50h] [rbp-18h] BYREF

  v10 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v10 = (unsigned __int16)a7 | 0x80070000;
  v16[0] = v10;
  v16[2] = 0;
  v16[1] = wil::details::HrToNtStatus((wil::details *)v10);
  wil::details::ReportFailure_Msg<0>(v13, (void *)(unsigned int)v11, v12, v11, v14, a6, v16, a8, a9, v15);
}


// ==================== 0x180009064: ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z ====================
void __fastcall std::wstring::_Construct<0,unsigned short>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2,
        unsigned __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rdi
  unsigned __int64 j; // rcx
  unsigned __int64 v7; // rdi
  _QWORD *v8; // rdx
  _WORD *v9; // rdi
  unsigned __int64 i; // rcx

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  *((_QWORD *)this + 3) = 7;
  if ( a3 > 7 )
  {
    v7 = std::wstring::_Calculate_growth(this, a3);
    if ( v7 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      std::_Throw_bad_array_new_length();
    v8 = std::_Allocate<16,std::_Default_allocate_traits,0>(2 * (v7 + 1));
    *(_QWORD *)this = v8;
    *((_QWORD *)this + 3) = v7;
    *((_QWORD *)this + 2) = a3;
    v9 = v8;
    for ( i = a3; i != 0; --i )
      *v9++ = 0;
    *((_WORD *)v8 + a3) = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    if ( a3 != 0 )
    {
      v5 = this;
      for ( j = a3; j != 0; --j )
      {
        *(_WORD *)v5 = 0;
        v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v5 + 2);
      }
    }
    *((_WORD *)this + a3) = 0;
  }
}


// ==================== 0x18000912c: ??$_Destroy_range@V?$allocator@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@@std@@@std@@YAXPEAV?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@0@QEAV10@AEAV?$allocator@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>>(
        struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *a1,
        struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const a2,
        std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>> *a3)
{
  std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *v4; // rbx

  if ( a1 != a2 )
  {
    v4 = a1;
    do
    {
      std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>::~unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>(v4);
      v4 = (std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *)((char *)v4 + 8);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x180009164: ??$_Emplace_reallocate@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@@?$vector@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@V?$allocator@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@@2@@std@@AEAAPEAV?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@1@QEAV21@$$QEAV21@@Z ====================
struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *__fastcall std::vector<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>::_Emplace_reallocate<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>(
        std::vector<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>, class std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>>> *this,
        struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const a2,
        struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *a3)
{
  __int64 v5; // r14
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  size_t size_of; // rax
  struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *v12; // rax
  std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>> *v13; // r9
  std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *v14; // rdi
  char *v15; // r14
  __int64 v16; // rcx
  struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *v17; // rdx
  struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *v18; // r8
  struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *v19; // rcx
  std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>> *v20; // r8
  struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *result; // rax
  std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>> *v22; // rcx
  struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *v23; // [rsp+20h] [rbp-48h]
  struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *v24; // [rsp+70h] [rbp+8h]

  v5 = ((__int64)a2 - *(_QWORD *)this) >> 3;
  v6 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3;
  v7 = 0x1FFFFFFFFFFFFFFFLL;
  if ( v6 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>::_Xlength();
  v8 = v6 + 1;
  v9 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3;
  v10 = v9 >> 1;
  if ( v9 <= 0x1FFFFFFFFFFFFFFFLL - (v9 >> 1) )
  {
    v7 = v10 + v9;
    if ( v10 + v9 < v8 )
      v7 = v6 + 1;
  }
  size_of = std::_Get_size_of_n<8>(v7);
  v12 = (struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v12;
  v23 = v12;
  v15 = (char *)v12 + 8 * v5;
  try
  {
    v16 = *(_QWORD *)a3;
    *(_QWORD *)a3 = 0;
    *(_QWORD *)v15 = v16;
    v24 = (struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *)v15;
    v17 = *((struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> **)this
          + 1);
    v18 = v12;
    v19 = *(struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> **)this;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj> *,std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>>(
        v19,
        a2,
        v12,
        v13);
      v24 = v14;
      v18 = (struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *)(v15 + 8);
      v17 = *((struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> **)this
            + 1);
      v19 = a2;
    }
    std::_Uninitialized_move<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj> *,std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>>(
      v19,
      v17,
      v18,
      v13);
    std::vector<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>::_Change_array(this, v14, v8, v7);
    result = (struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *)v15;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>>(
      v24,
      (struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const)(v15 + 8),
      v20);
    std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>::deallocate(v22, v23, v7);
    throw;
  }
  return result;
}


// ==================== 0x180009274: ??$_Get_size_of_n@$07@std@@YA_K_K@Z ====================
__int64 __fastcall std::_Get_size_of_n<8>(unsigned __int64 a1)
{
  if ( a1 > 0x1FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  return 8 * a1;
}


// ==================== 0x1800092a4: ??$_Uninitialized_move@PEAV?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@V?$allocator@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@@0@@Z ====================
struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *__fastcall std::_Uninitialized_move<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj> *,std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>>(
        struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const a1,
        struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const a2,
        struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *a3,
        std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>> *a4)
{
  struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *v4; // rbx

  v4 = a3;
  while ( a1 != a2 )
  {
    a3 = *(struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> **)a1;
    *(_QWORD *)a1 = 0;
    *(_QWORD *)v4 = a3;
    v4 = (struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *)((char *)v4 + 8);
    a1 = (struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const)((char *)a1 + 8);
  }
  std::_Destroy_range<std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>>(v4, v4, a3);
  return v4;
}


// ==================== 0x1800092e4: ??$invoke@P6AKPEAX@ZAEAPEAX@wistd@@YAK$$QEAP6AKPEAX@ZAEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
unsigned int __fastcall wistd::invoke<unsigned long (*)(void *),void * &>(
        wistd *this,
        unsigned int (**a2)(void *),
        void **a3)
{
  return (*(unsigned int (__fastcall **)(_QWORD))this)(*a2);
}


// ==================== 0x180009300: ??$make_unique@U_VM_PERF_COUNTERSET_INSTANCE@@$$V$0A@@std@@YA?AV?$unique_ptr@U_VM_PERF_COUNTERSET_INSTANCE@@U?$default_delete@U_VM_PERF_COUNTERSET_INSTANCE@@@std@@@0@XZ ====================
_QWORD *__fastcall std::make_unique<_VM_PERF_COUNTERSET_INSTANCE,,0>(_QWORD *a1)
{
  char *v2; // rax

  v2 = (char *)operator new(0x30u);
  *(_QWORD *)v2 = 0;
  *((_QWORD *)v2 + 5) = 0;
  *(_OWORD *)(v2 + 8) = 0;
  *((_QWORD *)v2 + 3) = 0;
  *((_QWORD *)v2 + 4) = 7;
  *((_WORD *)v2 + 4) = 0;
  *a1 = v2;
  return a1;
}


// ==================== 0x180009ad0: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  if ( this != a2 )
  {
    std::wstring::_Tidy_deallocate(this);
    *(_OWORD *)this = *(_OWORD *)a2;
    *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 7;
    *(_WORD *)a2 = 0;
  }
  return this;
}


// ==================== 0x180009b20: ??R?$default_delete@U_VM_PERF_COUNTERSET_INSTANCE@@@std@@QEBAXPEAU_VM_PERF_COUNTERSET_INSTANCE@@@Z ====================
void __fastcall std::default_delete<_VM_PERF_COUNTERSET_INSTANCE>::operator()(__int64 a1, __int64 a2)
{
  if ( a2 != 0 )
  {
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 8));
    operator delete((void *)a2);
  }
}


// ==================== 0x180009b84: ?CollectData@Impl@HvStatsPanel_L1VH_2409@@QEAAXXZ ====================
void __fastcall HvStatsPanel_L1VH_2409::Impl::CollectData(RTL_SRWLOCK *this)
{
  __int64 v2; // r14
  const _PERF_COUNTERSET_INFO **v3; // rdi
  __int64 v4; // rax
  __int64 **v5; // r15
  __int64 **i; // rsi
  __int64 v7; // rax
  struct _VM_PERF_COUNTERSET_INSTANCE *v8; // r9
  const _PERF_COUNTERSET_INFO *v9; // r8
  _HV_STATS_OBJECT_TYPE v10; // edx
  bool v11; // zf
  __int64 GroupTrait; // rax
  ULONGLONG *PointerToCounterInternal_L1VH_2409; // rax
  struct std::array<struct _HV_STATS_PAGE const *, 2> *v14; // [rsp+20h] [rbp-60h]
  struct _FILETIME FileTime; // [rsp+30h] [rbp-50h] BYREF
  RTL_SRWLOCK *v16; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v18[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h]
  struct _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-20h] BYREF

  AcquireSRWLockExclusive(this);
  v16 = this;
  if ( (int)HvStatsPanel_L1VH_2409::Impl::MapCounters((HvStatsPanel_L1VH_2409::Impl *)this) >= 0 )
  {
    FileTime = 0;
    SystemTime = 0;
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    v2 = 0;
    *((struct _FILETIME *)this + 29) = FileTime;
    if ( *((_BYTE *)this + 242) != 0 )
      v2 = ***((_QWORD ***)this + 9);
    v3 = (const _PERF_COUNTERSET_INFO **)&off_18000D138;
    do
    {
      if ( *((_BYTE *)this + 242) != 0 || *((_BYTE *)v3 + 24) != 0 )
      {
        v4 = *((unsigned __int8 *)v3 - 24) + 1LL;
        v5 = *((__int64 ***)this + 3 * v4 + 1);
        for ( i = *((__int64 ***)&this->Ptr + 3 * v4); i != v5; ++i )
        {
          v7 = **i;
          if ( v7 != 0 )
          {
            v8 = (struct _VM_PERF_COUNTERSET_INSTANCE *)(*i)[2];
            v9 = *v3;
            v10 = *((_DWORD *)v3 - 4);
            v17[1] = 0;
            v17[0] = v7;
            HvStatsPanel_L1VH_2409::Impl::UpdateCounterSet(
              (HvStatsPanel_L1VH_2409::Impl *)this,
              v10,
              v9,
              v8,
              (const struct std::array<struct _HV_STATS_PAGE const *, 2> *)v17);
            if ( *((_DWORD *)v3 - 5) == 7 && v2 != 0 )
            {
              v19 = 0;
              v11 = *((_QWORD *)this + 2) == 0;
              *(_QWORD *)v18 = v2;
              if ( !v11 )
              {
                GroupTrait = HvStatsPageUtil::details::GetGroupTrait(
                               (HvStatsPageUtil::details *)2,
                               (_HV_STATS_OBJECT_TYPE)2);
                PointerToCounterInternal_L1VH_2409 = HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                                                       (HvStatsPageUtil::details *)2,
                                                       (_HV_STATS_OBJECT_TYPE)2,
                                                       1 - *(_WORD *)(GroupTrait + 2),
                                                       (unsigned int)v18,
                                                       v14);
                PerfSetULongLongCounterValue(
                  *((HANDLE *)this + 2),
                  *(PPERF_COUNTERSET_INSTANCE *)(*i)[2],
                  0x1E11u,
                  *PointerToCounterInternal_L1VH_2409);
              }
            }
          }
        }
      }
      v3 += 7;
    }
    while ( v3 - 3 != (const _PERF_COUNTERSET_INFO **)&load_config_used );
  }
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v16);
}


// ==================== 0x180009d50: ?GetHvLogicalProcessorCount@HvServiceUtil@@QEBAIXZ ====================
__int64 __fastcall HvServiceUtil::GetHvLogicalProcessorCount(HvServiceUtil *this)
{
  unsigned int v2; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  HvServiceUtil::Ioctl(this, 0x223FF4u, nullptr, 0, &v2, 4u);
  return v2;
}


// ==================== 0x180009d8c: ?GetLpCalculatedCounter@Impl@HvStatsPanel_L1VH_2409@@AEAAPEA_KI_K00PEBU_HV_STATS_PAGE@@PEA_K@Z ====================
unsigned __int64 *__fastcall HvStatsPanel_L1VH_2409::Impl::GetLpCalculatedCounter(
        HvStatsPanel_L1VH_2409::Impl *this,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        const struct _HV_STATS_PAGE *a6,
        unsigned __int64 *a7)
{
  unsigned __int64 v7; // rdi
  _WORD *v15; // rsi
  __int64 i; // rbp
  __int64 GroupTrait; // rax
  _HV_STATS_OBJECT_TYPE v18; // edx
  unsigned __int64 *PointerToCounterInternal_L1VH_2409; // rax
  const struct std::array<struct _HV_STATS_PAGE const *, 2> *v20[3]; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0;
  v20[0] = a6;
  v20[1] = nullptr;
  *a7 = 0;
  if ( a2 != 1 )
  {
    switch ( a2 )
    {
      case 2:
LABEL_13:
        *a7 = a5 - a3;
        return a7;
      case 3:
LABEL_15:
        *a7 = a3;
        return a7;
      case 4:
        *a7 = a4;
        return a7;
      default:
        break;
    }
    if ( a2 != 5 )
    {
      if ( a2 == 6 )
        goto LABEL_13;
      if ( a2 != 7 )
        return nullptr;
      v15 = &unk_18000E2E8;
      for ( i = 4; i != 0; --i )
      {
        GroupTrait = HvStatsPageUtil::details::GetGroupTrait((HvStatsPageUtil::details *)2, (_HV_STATS_OBJECT_TYPE)2);
        PointerToCounterInternal_L1VH_2409 = HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                                               (HvStatsPageUtil::details *)(unsigned int)v18,
                                               v18,
                                               *v15 - *(_WORD *)(GroupTrait + 2),
                                               (unsigned int)v20,
                                               v20[0]);
        v15 += 2;
        v7 += *PointerToCounterInternal_L1VH_2409;
        *a7 = v7;
      }
      return a7;
    }
  }
  a3 -= a4;
  goto LABEL_15;
}


// ==================== 0x180009e58: ?GetPointerToCounterFromStatsPage@details@HvStatsPageUtil@@YAPEA_KW4_HV_STATS_OBJECT_TYPE@@PEBU_HV_STATS_PAGE@@GI@Z ====================
char *__fastcall HvStatsPageUtil::details::GetPointerToCounterFromStatsPage(
        HvStatsPageUtil::details *this,
        char *a2,
        const struct _HV_STATS_PAGE *a3,
        unsigned int a4)
{
  __int64 v5; // rbx
  __int16 v6; // di
  __int64 GroupTrait; // rax
  __int64 v8; // r11
  char *v9; // rcx

  v5 = a4;
  v6 = (__int16)a3;
  GroupTrait = HvStatsPageUtil::details::GetGroupTrait(this, (_HV_STATS_OBJECT_TYPE)(unsigned __int16)a3);
  v9 = a2;
  while ( *(_WORD *)v9 >= 2u )
  {
    if ( *((_WORD *)v9 + 3) != (_WORD)v8 && *(_WORD *)v9 == v6 )
    {
      if ( *(_WORD *)(GroupTrait + 6) == *((_WORD *)v9 + 2) && (unsigned int)v5 < *((unsigned __int16 *)v9 + 3) >> 3 )
        return &v9[8 * v5 + 8];
      return (char *)v8;
    }
    v9 += *((unsigned __int16 *)v9 + 3) + 8;
    if ( (unsigned __int64)(v9 - a2) >= 0x1000 )
      return (char *)v8;
  }
  return (char *)v8;
}


// ==================== 0x180009ee4: ?GetPointerToCounterInternal_L1VH_2409@details@HvStatsPageUtil@@YAPEA_KW4_HV_STATS_OBJECT_TYPE@@GIAEBV?$array@PEBU_HV_STATS_PAGE@@$01@std@@@Z ====================
char *__fastcall HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
        HvStatsPageUtil::details *this,
        _HV_STATS_OBJECT_TYPE a2,
        unsigned int a3,
        char **a4)
{
  unsigned __int16 v4; // si
  char *result; // rax
  unsigned int v8; // ebp
  char *v9; // rdx

  v4 = a2;
  result = nullptr;
  v8 = (unsigned int)this;
  if ( *a4 == nullptr
    || (result = HvStatsPageUtil::details::GetPointerToCounterFromStatsPage(
                   this,
                   *a4,
                   (const struct _HV_STATS_PAGE *)(unsigned __int16)a2,
                   a3)) == nullptr
    || *(_QWORD *)result == 0 )
  {
    v9 = a4[1];
    if ( v9 != nullptr )
      return HvStatsPageUtil::details::GetPointerToCounterFromStatsPage(
               (HvStatsPageUtil::details *)v8,
               v9,
               (const struct _HV_STATS_PAGE *)v4,
               a3);
  }
  return result;
}


// ==================== 0x180009f58: ?GetVpCalculatedCounter@Impl@HvStatsPanel_L1VH_2409@@AEAAPEA_KI_K00AEBV?$array@PEBU_HV_STATS_PAGE@@$01@std@@PEA_K@Z ====================
unsigned __int64 *__fastcall HvStatsPanel_L1VH_2409::Impl::GetVpCalculatedCounter(
        HvStatsPanel_L1VH_2409::Impl *this,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        char **a6,
        unsigned __int64 *a7)
{
  unsigned __int64 v7; // r14
  __int64 v15; // rbp
  _DWORD *v16; // r15
  __int64 v17; // rax
  _HV_STATS_OBJECT_TYPE v18; // edx
  char *v19; // rax
  __int64 v20; // rbp
  _DWORD *v21; // r15
  __int64 v22; // rax
  _HV_STATS_OBJECT_TYPE v23; // edx
  char *v24; // rax
  unsigned int v25; // edx
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  __int64 v32; // rbp
  const char *v33; // r15
  __int64 v34; // rax
  _HV_STATS_OBJECT_TYPE v35; // edx
  char *v36; // rax
  __int64 v37; // rbp
  _DWORD *v38; // r15
  __int64 v39; // rax
  _HV_STATS_OBJECT_TYPE v40; // edx
  char *v41; // rax
  unsigned int v42; // r8d
  _HV_STATS_OBJECT_TYPE v43; // edx
  __int64 v44; // rax
  int v45; // r8d
  __int64 v46; // rbp
  _DWORD *v47; // r15
  __int64 GroupTrait; // rax
  _HV_STATS_OBJECT_TYPE v49; // edx
  char *PointerToCounterInternal_L1VH_2409; // rax

  v7 = 0;
  *a7 = 0;
  if ( a2 > 9 )
  {
    v25 = a2 - 10;
    if ( a2 == 10 )
    {
      v46 = 46;
      v47 = &unk_18000E160;
      do
      {
        GroupTrait = HvStatsPageUtil::details::GetGroupTrait(
                       (HvStatsPageUtil::details *)0x10002,
                       (_HV_STATS_OBJECT_TYPE)3);
        PointerToCounterInternal_L1VH_2409 = HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                                               (HvStatsPageUtil::details *)0x10002,
                                               v49,
                                               *v47++ - (unsigned int)*(unsigned __int16 *)(GroupTrait + 2),
                                               a6);
        v7 += *(_QWORD *)PointerToCounterInternal_L1VH_2409;
        *a7 = v7;
        --v46;
      }
      while ( v46 != 0 );
      return a7;
    }
    v26 = v25 - 1;
    if ( a2 != 11 )
    {
      v27 = v26 - 1;
      if ( a2 != 12 )
      {
        v28 = v27 - 1;
        if ( a2 != 13 )
        {
          v29 = v28 - 1;
          if ( a2 == 14 || (v30 = v29 - 1, a2 == 15) )
          {
            v37 = 16;
            v38 = &unk_18000E120;
            do
            {
              v39 = HvStatsPageUtil::details::GetGroupTrait(
                      (HvStatsPageUtil::details *)0x10002,
                      (_HV_STATS_OBJECT_TYPE)3);
              v41 = HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                      (HvStatsPageUtil::details *)0x10002,
                      v40,
                      *v38++ - (unsigned int)*(unsigned __int16 *)(v39 + 2),
                      a6);
              v7 += *(_QWORD *)v41;
              *a7 = v7;
              --v37;
            }
            while ( v37 != 0 );
            return a7;
          }
          if ( a2 == 16 )
          {
            v32 = 16;
            v33 = "q";
            do
            {
              v34 = HvStatsPageUtil::details::GetGroupTrait(
                      (HvStatsPageUtil::details *)0x10002,
                      (_HV_STATS_OBJECT_TYPE)3);
              v36 = HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                      (HvStatsPageUtil::details *)0x10002,
                      v35,
                      *(_DWORD *)v33 - (unsigned int)*(unsigned __int16 *)(v34 + 2),
                      a6);
              v33 += 4;
              v7 += *(_QWORD *)v36;
              *a7 = v7;
              --v32;
            }
            while ( v32 != 0 );
            return a7;
          }
          return nullptr;
        }
        v42 = 192
            - *(unsigned __int16 *)(HvStatsPageUtil::details::GetGroupTrait(
                                      (HvStatsPageUtil::details *)0x10002,
                                      (_HV_STATS_OBJECT_TYPE)3)
                                  + 2);
        v43 = 3;
        goto LABEL_38;
      }
      v44 = HvStatsPageUtil::details::GetGroupTrait((HvStatsPageUtil::details *)0x10002, (_HV_STATS_OBJECT_TYPE)3);
      v45 = 191;
    }
    else
    {
      v44 = HvStatsPageUtil::details::GetGroupTrait((HvStatsPageUtil::details *)0x10002, (_HV_STATS_OBJECT_TYPE)2);
      v45 = v43 + 1;
    }
    v42 = v45 - *(unsigned __int16 *)(v44 + 2);
LABEL_38:
    *a7 = *(_QWORD *)HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                       (HvStatsPageUtil::details *)0x10002,
                       v43,
                       v42,
                       a6);
    return a7;
  }
  if ( a2 == 9 )
  {
LABEL_11:
    v15 = 46;
    v16 = &unk_18000E220;
    do
    {
      v17 = HvStatsPageUtil::details::GetGroupTrait((HvStatsPageUtil::details *)0x10002, (_HV_STATS_OBJECT_TYPE)3);
      v19 = HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
              (HvStatsPageUtil::details *)0x10002,
              v18,
              *v16++ - (unsigned int)*(unsigned __int16 *)(v17 + 2),
              a6);
      v7 += *(_QWORD *)v19;
      *a7 = v7;
      --v15;
    }
    while ( v15 != 0 );
    return a7;
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
LABEL_20:
      *a7 = a3;
      return a7;
    }
    if ( a2 == 3 )
    {
      *a7 = a4;
      return a7;
    }
    if ( a2 != 4 )
    {
      switch ( a2 )
      {
        case 5u:
          goto LABEL_20;
        case 6u:
          *a7 = a5;
          return a7;
        case 7u:
          v20 = 4;
          v21 = &unk_18000E2D8;
          do
          {
            v22 = HvStatsPageUtil::details::GetGroupTrait((HvStatsPageUtil::details *)0x10002, (_HV_STATS_OBJECT_TYPE)3);
            v24 = HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                    (HvStatsPageUtil::details *)0x10002,
                    v23,
                    *v21++ - (unsigned int)*(unsigned __int16 *)(v22 + 2),
                    a6);
            v7 += *(_QWORD *)v24;
            *a7 = v7;
            --v20;
          }
          while ( v20 != 0 );
          return a7;
        case 8u:
          goto LABEL_11;
        default:
          return nullptr;
      }
    }
  }
  a3 -= a4;
  goto LABEL_20;
}


// ==================== 0x18000a220: ?Initialize@HvStatsPanel_L1VH_2409@@QEAAJ_N@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall HvStatsPanel_L1VH_2409::Initialize(HvStatsPanel_L1VH_2409 *this, bool a2)
{
  char *v3; // rbx
  std::_Ref_count_base *v4; // rcx
  std::_Ref_count_base *v5; // rcx
  __int64 result; // rax
  const wil::ResultException *v7; // [rsp+30h] [rbp-28h] BYREF
  __m128i v8; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x41D,
      (unsigned int)"onecore\\hv\\hvhostsvc\\lib\\hvstatspanel_l1vh_2409.cpp",
      (const char *)0x80004005LL,
      (_QWORD)g_HypervisorStatsPanel_L1VH_2409 != 0,
      (bool)"Object already initialized.",
      (const char *)v7);
    v3 = (char *)operator new(0x108u);
    *((_DWORD *)v3 + 2) = 1;
    *((_DWORD *)v3 + 3) = 1;
    *(_QWORD *)v3 = &std::_Ref_count_obj2<HvStatsPanel_L1VH_2409::Impl>::`vftable';
    HvStatsPanel_L1VH_2409::Impl::Impl(
      (HvStatsPanel_L1VH_2409::Impl *)(v3 + 16),
      (PERFLIBREQUEST)HvStatsPanel_L1VH_2409::ProviderCallback,
      a2);
    *(_QWORD *)&g_HypervisorStatsPanel_L1VH_2409 = v3 + 16;
    v4 = *((std::_Ref_count_base **)&g_HypervisorStatsPanel_L1VH_2409 + 1);
    *((_QWORD *)&g_HypervisorStatsPanel_L1VH_2409 + 1) = v3;
    if ( v4 != nullptr )
    {
      std::_Ref_count_base::_Decref(v4);
      v3 = *((char **)&g_HypervisorStatsPanel_L1VH_2409 + 1);
    }
    v8 = 0;
    if ( v3 != nullptr )
    {
      v8 = (__m128i)g_HypervisorStatsPanel_L1VH_2409;
      _InterlockedIncrement((volatile signed __int32 *)v3 + 3);
    }
    v5 = *(&staticInstance + 1);
    *(__m128i *)&staticInstance = v8;
    if ( v5 != nullptr )
      std::_Ref_count_base::_Decwref(v5);
    result = 0;
  }
  catch ( const wil::ResultException *v7 )
  {
    return *((unsigned int *)v7 + 8);
  }
  return result;
}


// ==================== 0x18000a33c: ?Ioctl@HvServiceUtil@@AEBAXKPEBXKPEAXK@Z ====================
void __fastcall HvServiceUtil::Ioctl(
        HANDLE *this,
        DWORD a2,
        void *a3,
        DWORD a4,
        void *lpOutBuffer,
        DWORD nOutBufferSize)
{
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !DeviceIoControl(*this, a2, a3, a4, lpOutBuffer, nOutBufferSize, nullptr, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x28,
      (unsigned int)"onecore\\hv\\common\\inc\\HvServiceUtil.h",
      v6);
}


// ==================== 0x18000a394: ?MapCounters@Impl@HvStatsPanel_L1VH_2409@@AEAAJXZ ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall HvStatsPanel_L1VH_2409::Impl::MapCounters(HvStatsPanel_L1VH_2409::Impl *this)
{
  unsigned int v2; // ebx
  int *i; // rsi
  __int64 v5; // rax
  _QWORD **v6; // r14
  _QWORD **v7; // r12
  _QWORD *v8; // r15
  struct _FILETIME FileTime; // [rsp+28h] [rbp-50h] BYREF
  HvStatsPanel_L1VH_2409::Impl *v10; // [rsp+30h] [rbp-48h]
  struct _SYSTEMTIME SystemTime; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v10 = this;
  SystemTime = 0;
  v2 = 0;
  FileTime = 0;
  if ( *((_BYTE *)this + 240) != 0 )
    return 0;
  if ( *((_BYTE *)this + 241) != 0 )
  {
    v2 = 0x80004005;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BB,
      (__int64)"onecore\\hv\\hvhostsvc\\lib\\hvstatspanel_l1vh_2409.cpp",
      (const char *)0x80004005LL);
  }
  else
  {
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    if ( *(_QWORD *)&FileTime - *((_QWORD *)this + 28) < 0x5F5E100u )
      return 1;
    *((struct _FILETIME *)this + 28) = FileTime;
    for ( i = (int *)&HvStatsPanel_L1VH_2409::Impl::m_traits; i != &load_config_used; i += 14 )
    {
      if ( *((_BYTE *)this + 242) != 0 || *((_BYTE *)i + 48) != 0 )
      {
        v5 = *(unsigned __int8 *)i;
        v6 = *((_QWORD ***)this + 3 * v5 + 3);
        v7 = *((_QWORD ***)this + 3 * v5 + 4);
        while ( v6 != v7 )
        {
          if ( **v6 == 0 )
          {
            v8 = *v6;
            *v8 = HvServiceUtil::MapHvStatsPage(
                    (HvServiceUtil *)(v8[3] + 8LL),
                    (enum _HV_STATS_TYPE)*((_DWORD *)&HvStatsPanel_L1VH_2409::Impl::m_traits
                                         + 14 * *((unsigned __int8 *)v8 + 8)
                                         + 1),
                    *((_DWORD *)v8 + 3));
          }
          ++v6;
        }
      }
    }
    *((_BYTE *)this + 240) = 1;
  }
  return v2;
}


// ==================== 0x18000a514: ?MapHvStatsPage@HvServiceUtil@@QEBAPEAU_HV_STATS_PAGE@@W4_HV_STATS_TYPE@@I@Z ====================
struct _HV_STATS_PAGE *__fastcall HvServiceUtil::MapHvStatsPage(HANDLE *this, enum _HV_STATS_TYPE a2, int a3)
{
  const char *v4; // [rsp+28h] [rbp-30h]
  int v5; // [rsp+30h] [rbp-28h]
  int v6; // [rsp+38h] [rbp-20h]
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  enum _HV_STATS_TYPE v9; // [rsp+78h] [rbp+20h] BYREF
  int v10; // [rsp+7Ch] [rbp+24h]

  if ( (unsigned int)(a2 - 1) > 7 )
  {
    v6 = 8;
    v5 = 1;
    LODWORD(v4) = a2;
    wil::details::in1diag3::Throw_Win32Msg(
      retaddr,
      (void *)0x4F,
      (unsigned int)"onecore\\hv\\common\\inc\\HvServiceUtil.h",
      (const char *)0x57,
      (unsigned int)"Invalid stats type %d. (expected between %d and %d)",
      v4,
      v5,
      v6);
  }
  v7[0] = 0;
  v9 = a2;
  v10 = a3;
  HvServiceUtil::Ioctl(this, 0x223FFCu, &v9, 8u, v7, 8u);
  return (struct _HV_STATS_PAGE *)v7[0];
}


// ==================== 0x18000a5b0: ?ProviderCallback@HvStatsPanel_L1VH_2409@@CAKKPEAXK@Z ====================
static __int64 __fastcall HvStatsPanel_L1VH_2409::ProviderCallback(int a1, void *a2)
{
  __int64 v2; // rdx
  signed __int32 v3; // eax
  signed __int32 v4; // ett
  std::_Ref_count_base *v5; // rbx

  if ( a1 == 5 )
  {
    v2 = (__int64)*(&staticInstance + 1);
    if ( *(&staticInstance + 1) != nullptr )
    {
      v3 = *((_DWORD *)*(&staticInstance + 1) + 2);
      while ( v3 != 0 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 8), v3 + 1, v3);
        if ( v4 == v3 )
        {
          v5 = *(&staticInstance + 1);
          if ( staticInstance != nullptr )
            HvStatsPanel_L1VH_2409::Impl::CollectData((RTL_SRWLOCK *)staticInstance);
          if ( v5 != nullptr )
            std::_Ref_count_base::_Decref(v5);
          return 0;
        }
      }
    }
  }
  return 0;
}


// ==================== 0x18000a610: ?ResultFromCaughtException@wil@@YAJXZ ====================
__int64 __fastcall wil::ResultFromCaughtException(wil *this, void *a2, unsigned int a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-28h]
  _BYTE v5[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v7; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (int)(result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v5, 0, 0, &v7)) >= 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, a2, a3, (const char *)0x8007023ELL, v4);
  }
  return result;
}


// ==================== 0x18000a65c: ?Teardown@HvStatsPanel_L1VH_2409@@QEAAXXZ ====================
void __fastcall HvStatsPanel_L1VH_2409::Teardown(HvStatsPanel_L1VH_2409 *this)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *((std::_Ref_count_base **)&g_HypervisorStatsPanel_L1VH_2409 + 1);
  g_HypervisorStatsPanel_L1VH_2409 = 0u;
  if ( v1 != nullptr )
    std::_Ref_count_base::_Decref(v1);
}


// ==================== 0x18000a690: ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ ====================
bool wil::details::in1diag3::Throw_HrIfMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char a5,
        struct wil::details::ResultStatus *a6,
        const char *a7,
        ...)
{
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  char *v10; // [rsp+48h] [rbp-20h]
  const char *retaddr; // [rsp+68h] [rbp+0h]

  if ( a5 != 0 )
  {
    LODWORD(v9) = (_DWORD)a4;
    wil::details::ReportFailure_HrMsg<0>(this, a2, a3, a4, v8, retaddr, v9, a6, (const char *)&a7, v10);
  }
  return false;
}


// ==================== 0x18000a6d4: ?Throw_Win32Msg@in1diag3@details@wil@@YAXPEAXIPEBDK1ZZ ====================
void __noreturn wil::details::in1diag3::Throw_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        struct wil::details::ResultStatus *a5,
        const char *a6,
        ...)
{
  const char *v6; // [rsp+20h] [rbp-48h]
  void *v7; // [rsp+30h] [rbp-38h]
  char *v8; // [rsp+48h] [rbp-20h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v7) = (_DWORD)a4;
  wil::details::ReportFailure_Win32Msg<0>(this, a2, a3, a4, v6, retaddr, v7, a5, (char *)&a6, v8);
}


// ==================== 0x18000a704: ?UnmapHvStatsPage@HvServiceUtil@@QEBAXW4_HV_STATS_TYPE@@I@Z ====================
void __fastcall HvServiceUtil::UnmapHvStatsPage(HANDLE *this, _HV_STATS_TYPE a2, int a3)
{
  char *v3; // [rsp+28h] [rbp-20h]
  int v4; // [rsp+30h] [rbp-18h]
  int v5; // [rsp+38h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _HV_STATS_TYPE v7; // [rsp+68h] [rbp+20h] BYREF
  int v8; // [rsp+6Ch] [rbp+24h]

  if ( (unsigned int)(a2 - 1) > 7 )
  {
    v5 = 8;
    v4 = 1;
    LODWORD(v3) = a2;
    wil::details::in1diag3::Throw_Win32Msg(
      retaddr,
      (void *)0x5E,
      (__int64)"onecore\\hv\\common\\inc\\HvServiceUtil.h",
      (const char *)0x57,
      (struct wil::details::ResultStatus *)"Invalid stats type %d. (expected between %d and %d)",
      v3,
      v4,
      v5);
  }
  v7 = a2;
  v8 = a3;
  HvServiceUtil::Ioctl(this, 0x223FF8u, &v7, 8u, nullptr, 0);
}


// ==================== 0x18000a784: ?UpdateCounterSet@Impl@HvStatsPanel_L1VH_2409@@AEAAXW4_HV_STATS_OBJECT_TYPE@@PEBU_PERF_COUNTERSET_INFO@@PEAU_VM_PERF_COUNTERSET_INSTANCE@@AEBV?$array@PEBU_HV_STATS_PAGE@@$01@std@@@Z ====================
void __fastcall HvStatsPanel_L1VH_2409::Impl::UpdateCounterSet(
        HvStatsPanel_L1VH_2409::Impl *this,
        unsigned int a2,
        const _PERF_COUNTERSET_INFO *a3,
        PPERF_COUNTERSET_INSTANCE *a4,
        char **a5)
{
  unsigned __int64 v5; // rbp
  const _PERF_COUNTERSET_INFO *v6; // r15
  unsigned __int16 v9; // r14
  unsigned __int16 v10; // bx
  ULONGLONG *v11; // rdi
  _HV_STATS_OBJECT_TYPE v12; // edx
  int v13; // ecx
  __int16 v14; // r11
  int v15; // ecx
  int v16; // ecx
  int v17; // ebx
  _HV_STATS_OBJECT_TYPE v18; // edx
  unsigned __int64 v19; // rbx
  ULONGLONG *LpCalculatedCounter; // rax
  int v21; // ebx
  _HV_STATS_OBJECT_TYPE v22; // edx
  unsigned __int64 v23; // rbx
  __int64 GroupTrait; // rax
  _HV_STATS_OBJECT_TYPE v25; // edx
  unsigned __int64 v26; // rax
  void *v27; // rcx
  unsigned __int64 v28; // [rsp+40h] [rbp-58h]
  unsigned __int64 v29; // [rsp+48h] [rbp-50h]
  unsigned __int64 v30[9]; // [rsp+50h] [rbp-48h] BYREF
  int v32; // [rsp+B0h] [rbp+18h]

  v5 = 0;
  v6 = a3 + 1;
  v28 = 0;
  v29 = 0;
  v32 = 0;
  if ( a3->NumCounters != 0 )
  {
    while ( 1 )
    {
      v9 = v6->CounterSetGuid.Data1 & 0x1FF;
      v10 = (v6->CounterSetGuid.Data1 >> 9) & 0xF;
      if ( v10 == 15 && v9 == 17 )
        goto LABEL_24;
      v30[0] = 0;
      v11 = nullptr;
      v13 = *(_DWORD *)(HvStatsPageUtil::details::GetGroupTrait(
                          (HvStatsPageUtil::details *)a2,
                          (_HV_STATS_OBJECT_TYPE)v10)
                      + 8);
      if ( v13 == 0 )
        goto LABEL_24;
      v15 = v13 - 1;
      if ( v15 == 0 )
        break;
      v16 = v15 - 1;
      if ( v16 != 0 )
      {
        if ( v16 != 1 )
          goto LABEL_21;
        if ( a2 == 2 )
        {
          if ( v5 != 0 )
          {
            v19 = v28;
          }
          else
          {
            v17 = *(unsigned __int16 *)(HvStatsPageUtil::details::GetGroupTrait(
                                          (HvStatsPageUtil::details *)2,
                                          (_HV_STATS_OBJECT_TYPE)2)
                                      + 2);
            v5 = *(_QWORD *)HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                              (HvStatsPageUtil::details *)2,
                              v18,
                              2 - v17,
                              a5);
            v19 = *(_QWORD *)HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                               (HvStatsPageUtil::details *)2,
                               (_HV_STATS_OBJECT_TYPE)2,
                               3 - v17,
                               a5);
            v28 = v19;
          }
          LpCalculatedCounter = HvStatsPanel_L1VH_2409::Impl::GetLpCalculatedCounter(
                                  (HvStatsPanel_L1VH_2409::Impl *)*a5,
                                  v9,
                                  v5,
                                  v19,
                                  *((_QWORD *)this + 29) - *((_QWORD *)this + 27),
                                  (const struct _HV_STATS_PAGE *)*a5,
                                  v30);
          goto LABEL_20;
        }
        if ( a2 == 65538 )
        {
          if ( v5 != 0 )
          {
            v23 = v28;
            v26 = v29;
          }
          else
          {
            v21 = *(unsigned __int16 *)(HvStatsPageUtil::details::GetGroupTrait(
                                          (HvStatsPageUtil::details *)0x10002,
                                          (_HV_STATS_OBJECT_TYPE)2)
                                      + 2);
            v5 = *(_QWORD *)HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                              (HvStatsPageUtil::details *)0x10002,
                              v22,
                              1 - v21,
                              a5);
            v23 = *(_QWORD *)HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                               (HvStatsPageUtil::details *)0x10002,
                               (_HV_STATS_OBJECT_TYPE)2,
                               2 - v21,
                               a5);
            v28 = v23;
            GroupTrait = HvStatsPageUtil::details::GetGroupTrait(
                           (HvStatsPageUtil::details *)0x10002,
                           (_HV_STATS_OBJECT_TYPE)3);
            v26 = *(_QWORD *)HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                               (HvStatsPageUtil::details *)0x10002,
                               v25,
                               148 - (unsigned int)*(unsigned __int16 *)(GroupTrait + 2),
                               a5);
            v29 = v26;
          }
          LpCalculatedCounter = HvStatsPanel_L1VH_2409::Impl::GetVpCalculatedCounter(
                                  (HvStatsPanel_L1VH_2409::Impl *)v30,
                                  v9,
                                  v5,
                                  v23,
                                  v26,
                                  a5,
                                  v30);
          goto LABEL_20;
        }
      }
      else if ( *a5 != nullptr )
      {
        break;
      }
LABEL_24:
      v6 = (const _PERF_COUNTERSET_INFO *)((char *)v6 + 32);
      if ( ++v32 >= a3->NumCounters )
        return;
    }
    LpCalculatedCounter = (ULONGLONG *)HvStatsPageUtil::details::GetPointerToCounterInternal_L1VH_2409(
                                         (HvStatsPageUtil::details *)a2,
                                         v12,
                                         (v14 & 0x1FFu) - 1,
                                         a5);
LABEL_20:
    v11 = LpCalculatedCounter;
LABEL_21:
    if ( v11 != nullptr )
    {
      v27 = *((void **)this + 2);
      if ( v27 != nullptr )
        PerfSetULongLongCounterValue(v27, *a4, v6->CounterSetGuid.Data1, *v11);
    }
    goto LABEL_24;
  }
}


// ==================== 0x18000aa10: VmPerfCreateInstance ====================
// Hidden C++ exception states: #wind=3
_QWORD *__fastcall VmPerfCreateInstance(_QWORD *a1, void *a2, const GUID *a3, __int64 a4)
{
  __int64 v8; // rdi
  PCWSTR *v9; // rcx
  const WCHAR *v10; // r8
  PPERF_COUNTERSET_INSTANCE Instance; // rdi
  const char *v12; // r9
  PCWSTR Name[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v15; // [rsp+48h] [rbp-38h]
  __int128 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v16 = 0;
  v18 = 7;
  v17 = 0;
  LOWORD(v16) = 0;
  v8 = -1;
  do
    ++v8;
  while ( *(_WORD *)(a4 + 2 * v8) != 0 );
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Name,
    v8 + 1,
    (unsigned __int16)a3);
  v9 = Name;
  if ( v15 > 7 )
    v9 = (PCWSTR *)Name[0];
  _o_wcscpy_s(v9, v8 + 1, a4);
  VmPerfpCleanNameString(Name);
  std::make_unique<_VM_PERF_COUNTERSET_INSTANCE,,0>(a1);
  v10 = (const WCHAR *)Name;
  if ( v15 > 7 )
    v10 = Name[0];
  Instance = PerfCreateInstance(a2, a3, v10, 0);
  if ( Instance == nullptr )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xC4,
      (unsigned int)"onecore\\hv\\hvhostsvc\\lib\\hvstatspanel_l1vh_2409.cpp",
      v12);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*a1 + 8LL),
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Name);
  *(_QWORD *)*a1 = Instance;
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Name);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
  return a1;
}


// ==================== 0x18000ab4c: VmPerfpCleanNameString ====================
void __fastcall VmPerfpCleanNameString(_QWORD *a1)
{
  unsigned __int64 i; // r8
  unsigned __int64 v2; // r9
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  _QWORD *v7; // rax

  for ( i = 0; i < a1[2]; ++i )
  {
    v2 = a1[3];
    v3 = a1;
    if ( v2 > 7 )
      v3 = (_QWORD *)*a1;
    switch ( *((_WORD *)v3 + i) )
    {
      case '#':
      case '*':
        v7 = a1;
        if ( v2 > 7 )
          v7 = (_QWORD *)*a1;
        *((_WORD *)v7 + i) = 95;
        break;
      case '(':
        v6 = a1;
        if ( v2 > 7 )
          v6 = (_QWORD *)*a1;
        *((_WORD *)v6 + i) = 91;
        continue;
      case ')':
        v5 = a1;
        if ( v2 > 7 )
          v5 = (_QWORD *)*a1;
        *((_WORD *)v5 + i) = 93;
        continue;
      case '/':
      case '\\':
        v4 = a1;
        if ( v2 > 7 )
          v4 = (_QWORD *)*a1;
        *((_WORD *)v4 + i) = 45;
        break;
      default:
        break;
    }
  }
}


// ==================== 0x18000abf8: ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z ====================
unsigned __int64 __fastcall std::wstring::_Calculate_growth(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  v2 = *((_QWORD *)this + 3);
  v3 = a2 | 7;
  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( (a2 | 7uLL) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v5 = v2 >> 1;
    if ( v2 <= 0x7FFFFFFFFFFFFFFELL - (v2 >> 1) )
    {
      v4 = v5 + v2;
      if ( v3 >= v5 + v2 )
        return v3;
    }
  }
  return v4;
}


// ==================== 0x18000ac3c: ?_Change_array@?$vector@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@V?$allocator@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@2@_K1@Z ====================
void __fastcall std::vector<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>::_Change_array(
        struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> **this,
        std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const a2,
        std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>> *a3,
        __int64 a4)
{
  struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *v6; // rcx

  v6 = *this;
  if ( v6 != nullptr )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>>(v6, *(this + 1), a3);
    std::_Deallocate<16,0>((char *)*this, (*(this + 2) - *this) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  *this = a2;
  *(this + 1) = (std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const)((char *)a2 + 8 * (_QWORD)a3);
  *(this + 2) = (std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const)((char *)a2 + 8 * a4);
}


// ==================== 0x18000acb0: ?_Decwref@_Ref_count_base@std@@QEAAXXZ ====================
void __fastcall std::_Ref_count_base::_Decwref(std::_Ref_count_base *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this + 3, 0xFFFFFFFF) == 1 )
    (*(void (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)this + 8LL))(this);
}


// ==================== 0x18000ace0: ?_Delete_this@?$_Ref_count_obj2@VImpl@HvStatsPanel_L1VH_2409@@@std@@EEAAXXZ ====================
void __fastcall std::_Ref_count_obj2<HvStatsPanel_L1VH_2409::Impl>::_Delete_this(
        std::_Ref_count_obj2<HvStatsPanel_L1VH_2409::Impl> *this)
{
  if ( this != nullptr )
    (*(void (__fastcall **)(std::_Ref_count_obj2<HvStatsPanel_L1VH_2409::Impl> *, __int64))(*(_QWORD *)this + 16LL))(
      this,
      1);
}


// ==================== 0x18000ad10: ?_Destroy@?$_Ref_count_obj2@VImpl@HvStatsPanel_L1VH_2409@@@std@@EEAAXXZ ====================
void __fastcall std::_Ref_count_obj2<HvStatsPanel_L1VH_2409::Impl>::_Destroy(
        std::_Ref_count_obj2<HvStatsPanel_L1VH_2409::Impl> *this)
{
  HvStatsPanel_L1VH_2409::Impl::~Impl((std::_Ref_count_obj2<HvStatsPanel_L1VH_2409::Impl> *)((char *)this + 16));
}


// ==================== 0x18000ad20: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
  wil::details::ReportFailure_Hr<3>(this, (void *)0xDC1, (__int64)"wil", a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000ad50: ?_Get_deleter@_Ref_count_base@std@@UEBAPEAXAEBVtype_info@@@Z ====================
void *__fastcall std::_Ref_count_base::_Get_deleter(std::_Ref_count_base *this, const type_info *a2)
{
  return nullptr;
}


// ==================== 0x18000ad5c: ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<0>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000ad78: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_Hr(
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
  wil::details::ReportFailure_Hr<0>(this, (void *)0x174, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000ad9c: ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        unsigned int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  void *v6; // [rsp+30h] [rbp-18h]
  unsigned int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Win32<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000adbc: ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ ====================
void __fastcall std::wstring::_Tidy_deallocate(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  unsigned __int64 v1; // rdx

  v1 = *((_QWORD *)this + 3);
  if ( v1 > 7 )
    std::_Deallocate<16,0>(*(char **)this, 2 * v1 + 2);
  *((_QWORD *)this + 3) = 7;
  *((_QWORD *)this + 2) = 0;
  *(_WORD *)this = 0;
}


// ==================== 0x18000ae00: ?_Xlength@?$vector@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@V?$allocator@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@@2@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x18000ae18: ?deallocate@?$allocator@V?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@std@@@std@@QEAAXQEAV?$unique_ptr@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@U?$default_delete@UHvPerfObj@Impl@HvStatsPanel_L1VH_2409@@@std@@@2@_K@Z ====================
void __fastcall std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>::deallocate(
        std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>> *this,
        struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const a2,
        __int64 a3)
{
  std::_Deallocate<16,0>((char *)a2, 8 * a3);
}


// ==================== 0x18000af24: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  std::logic_error::logic_error((std::logic_error *)pExceptionObject, a1);
  pExceptionObject[0] = &std::length_error::`vftable';
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18000b080: _alloca_probe ====================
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


// ==================== 0x18000b0d4: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x18000b2df: `wil::details_abi::RawUsageIndex::Iterate'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RawUsageIndex::Iterate'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 232));
}


// ==================== 0x18000b2f1: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x18000b303: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0(__int64 a1, __int64 a2)
{
  int v3; // eax

  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 32),
    *(const std::exception **)(a2 + 64),
    *(unsigned __int16 **)(a2 + 72));
  v3 = *(_DWORD *)(a2 + 80);
  if ( v3 >= 0 )
    v3 = -2147024322;
  *(_DWORD *)(a2 + 80) = v3;
  return 0;
}


// ==================== 0x18000b348: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x18000b36c: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 128));
}


// ==================== 0x18000b37e: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  **(_BYTE **)(a2 + 168) = 1;
  v3 = *(_QWORD *)(a2 + 32);
  wil::details::MaybeGetExceptionString(
    (wil::details *)v3,
    *(const wil::ResultException **)(a2 + 152),
    *(unsigned __int16 **)(a2 + 160));
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(v3 + 32);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(v3 + 36);
  *(_DWORD *)(a2 + 80) = (*(_BYTE *)(v3 + 28) & 8) != 0;
  return 0;
}


// ==================== 0x18000b3e1: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 40),
    *(const std::exception **)(a2 + 152),
    *(unsigned __int16 **)(a2 + 160));
  *(_DWORD *)(a2 + 72) = -2147024882;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x18000b434: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x18000b48c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  **(_BYTE **)(a2 + 168) = 1;
  v3 = *(_QWORD *)(a2 + 48);
  wil::details::MaybeGetExceptionString(
    (wil::details *)v3,
    *(const wil::ResultException **)(a2 + 152),
    *(unsigned __int16 **)(a2 + 160));
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(v3 + 32);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(v3 + 36);
  *(_DWORD *)(a2 + 80) = (*(_BYTE *)(v3 + 28) & 8) != 0;
  return 0;
}


// ==================== 0x18000b4ef: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 56),
    *(const std::exception **)(a2 + 152),
    *(unsigned __int16 **)(a2 + 160));
  *(_DWORD *)(a2 + 72) = -2147024882;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x18000b542: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 64),
    *(const std::exception **)(a2 + 152),
    *(unsigned __int16 **)(a2 + 160));
  *(_DWORD *)(a2 + 72) = -2147024322;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x18000b595: `HvStatsPanel_L1VH_2409::Teardown'::`1'::catch$1 ====================
__int64 `HvStatsPanel_L1VH_2409::Teardown'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x18000b5b9: `std::vector<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj,std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj> >,std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj,std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj> > > >::_Emplace_reallocate<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj,std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj> > >'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj,std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj> >,std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj,std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj> > > >::_Emplace_reallocate<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj,std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj> > >'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>> *a3)
{
  std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>>(
    *(struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> **)(a2 + 112),
    *(struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const *)(a2 + 136),
    a3);
  std::allocator<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>::deallocate(
    v4,
    *(struct std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *const *)(a2 + 32),
    *(_QWORD *)(a2 + 120));
  throw;
}


// ==================== 0x18000b5f3: `HvStatsPanel_L1VH_2409::Impl::HvPerfObj::HvPerfObj'::`1'::dtor$0 ====================
void __fastcall `HvStatsPanel_L1VH_2409::Impl::HvPerfObj::HvPerfObj'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<_VM_PERF_COUNTERSET_INSTANCE>::~unique_ptr<_VM_PERF_COUNTERSET_INSTANCE>((std::unique_ptr<struct _VM_PERF_COUNTERSET_INSTANCE, struct std::default_delete<struct _VM_PERF_COUNTERSET_INSTANCE>> *)(*(_QWORD *)(a2 + 56) + 16LL));
}


// ==================== 0x18000b609: `HvServiceUtil::HvServiceUtil'::`1'::dtor$0 ====================
void __fastcall `HvServiceUtil::HvServiceUtil'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> **)(a2 + 96));
}


// ==================== 0x18000b61b: `HvStatsPanel_L1VH_2409::Impl::Impl'::`1'::dtor$0 ====================
void __fastcall `HvStatsPanel_L1VH_2409::Impl::Impl'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(*(_QWORD *)(a2 + 80) + 8LL));
}


// ==================== 0x18000b631: `HvStatsPanel_L1VH_2409::Impl::Impl'::`1'::dtor$1 ====================
void __fastcall `HvStatsPanel_L1VH_2409::Impl::Impl'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfStopProvider(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PerfStopProvider(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<void *, unsigned long (void *), &unsigned long PerfStopProvider(void *), struct wistd::integral_constant<unsigned __int64, 0>, void *, void *, 0, std::nullptr_t>>> *)(*(_QWORD *)(a2 + 80) + 16LL));
}


// ==================== 0x18000b647: `HvStatsPanel_L1VH_2409::Impl::Impl'::`1'::dtor$2 ====================
void __fastcall `HvStatsPanel_L1VH_2409::Impl::Impl'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::array<std::vector<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>,8>::~array<std::vector<std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>,8>((std::array<class std::vector<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>, class std::allocator<class std::unique_ptr<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<struct HvStatsPanel_L1VH_2409::Impl::HvPerfObj>>>>, 8> *)(*(_QWORD *)(a2 + 80) + 24LL));
}


// ==================== 0x18000b65d: `HvStatsPanel_L1VH_2409::Impl::Impl'::`1'::dtor$3 ====================
void __fastcall `HvStatsPanel_L1VH_2409::Impl::Impl'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>::~unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>((std::unique_ptr<HvStatsPanel_L1VH_2409::Impl::HvPerfObj, struct std::default_delete<HvStatsPanel_L1VH_2409::Impl::HvPerfObj>> *)(a2 + 48));
}


// ==================== 0x18000b66f: `HvStatsPanel_L1VH_2409::Impl::Impl'::`1'::dtor$7 ====================
void __fastcall `HvStatsPanel_L1VH_2409::Impl::Impl'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 56));
}


// ==================== 0x18000b693: `HvStatsPanel_L1VH_2409::Initialize'::`1'::dtor$1 ====================
void __fastcall `HvStatsPanel_L1VH_2409::Initialize'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 96));
}


// ==================== 0x18000b6b7: `HvStatsPanel_L1VH_2409::Initialize'::`1'::catch$5 ====================
__int64 __fastcall `HvStatsPanel_L1VH_2409::Initialize'::`1'::catch$5(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 96) = *(_DWORD *)(*(_QWORD *)(a2 + 48) + 32LL);
  return 0;
}


// ==================== 0x18000b6e5: `HvStatsPanel_L1VH_2409::Impl::MapCounters'::`1'::catch$0 ====================
__int64 __fastcall `HvStatsPanel_L1VH_2409::Impl::MapCounters'::`1'::catch$0(wil *a1, __int64 a2, unsigned int a3)
{
  if ( (unsigned int)wil::ResultFromCaughtException(a1, (void *)a2, a3) != -2147023446 )
  {
    *(_BYTE *)(*(_QWORD *)(a2 + 48) + 241LL) = 1;
    *(_DWORD *)(a2 + 32) = -2147467259;
  }
  return 0;
}


// ==================== 0x18000b727: `VmPerfCreateInstance'::`1'::dtor$0 ====================
void __fastcall `VmPerfCreateInstance'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x18000b739: `VmPerfCreateInstance'::`1'::dtor$1 ====================
void __fastcall `VmPerfCreateInstance'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48));
}


// ==================== 0x18000b74b: `VmPerfCreateInstance'::`1'::dtor$2 ====================
void __fastcall `VmPerfCreateInstance'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::unique_ptr<_VM_PERF_COUNTERSET_INSTANCE>::~unique_ptr<_VM_PERF_COUNTERSET_INSTANCE>(*(std::unique_ptr<struct _VM_PERF_COUNTERSET_INSTANCE, struct std::default_delete<struct _VM_PERF_COUNTERSET_INSTANCE>> **)(a2 + 40));
  }
}


// ==================== 0x18000b780: `dynamic atexit destructor for 'g_HypervisorStatsPanel'' ====================
void `dynamic atexit destructor for 'g_HypervisorStatsPanel''()
{
  if ( qword_180014B90 != nullptr )
    std::_Ref_count_base::_Decref(qword_180014B90);
}


// ==================== 0x18000b7a0: `dynamic atexit destructor for 'g_HypervisorStatsPanel_L1VH_2409'' ====================
void `dynamic atexit destructor for 'g_HypervisorStatsPanel_L1VH_2409''()
{
  if ( *((_QWORD *)&g_HypervisorStatsPanel_L1VH_2409 + 1) != 0 )
    std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&g_HypervisorStatsPanel_L1VH_2409 + 1));
}


// ==================== 0x18000b850: `dynamic atexit destructor for 'staticInstance''_1 ====================
void `dynamic atexit destructor for 'staticInstance''_1()
{
  if ( *(&staticInstance + 1) != nullptr )
    std::_Ref_count_base::_Decwref(*(&staticInstance + 1));
}


// ==================== 0x18000b880: `dynamic atexit destructor for 'staticInstance''_2 ====================
void `dynamic atexit destructor for 'staticInstance''_2()
{
  if ( qword_180014BB0 != nullptr )
    std::_Ref_count_base::_Decwref(qword_180014BB0);
}

